// Written by tools/decomp (decomp.h): the decomp's C at 0x2C0000 to 0x2CFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/002c0038.c

// func_002C0038
template <class Env>
bool f2C0038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x270u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t worldTime{};
    int32_t gold{};
    int32_t emList{};
    int32_t stateBits{};
    int32_t paper{};
    int32_t soundOut{};
    int32_t worldActive{};
    float angle{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t s_{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    worldTime = c.s32(c.u32(0x569B70u));
    c.call(0x1FA710u, 0x2C008Cu, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    gold = t1;
    c.copy(sp, (c.u32(0x569B70u) + 0x14u), 0x8u);
    c.copy((sp + 0x10u), (c.u32(0x569B70u) + 0xB98u), 0x10u);
    emList = c.s32((c.u32(0x569B70u) + 0xBA8u));
    c.copy((sp + 0x20u), (c.u32(0x569B70u) + 0x1B0u), 0xD8u);
    c.copy((sp + 0x100u), (c.u32(0x569B70u) + 0xB0u), 0x80u);
    c.copy((sp + 0x180u), (c.u32(0x569B70u) + 0x98u), 0xAu);
    soundOut = c.s32((c.u32(0x569B70u) + 0x170u));
    worldActive = c.s32((c.u32(0x569B70u) + 0x174u));
    stateBits = static_cast<int32_t>(c.u16((c.u32(0x569B70u) + 0xBBAu)));
    c.call(0x2DB6B0u, 0x2C0164u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    paper = static_cast<int32_t>(c.u32((t2 + 0x6A8u)) != 0x0u);
    s_ = 0x747A60u;
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x190u), vf4);
    angle = c.f32(0x747A70u);
    c.call(0x2C06D0u, 0x2C0188u, {I(self), I(0)}); // cSaveManager_getCheckPoint
    c.put32(c.u32(0x569B70u), worldTime);
    c.call(0x1FA6F8u, 0x2C01A0u, {I(0x569B70u), I(gold)}); // cCoreSave_setGold
    t3 = c.u32(0x569B70u);
    c.copy((t3 + 0x14u), sp, 0x8u);
    t4 = c.u32(0x569B70u);
    c.copy((t4 + 0xB98u), (sp + 0x10u), 0x10u);
    c.put32((c.u32(0x569B70u) + 0xBA8u), emList);
    t5 = c.u32(0x569B70u);
    c.copy((t5 + 0x1B0u), (sp + 0x20u), 0xD8u);
    t6 = c.u32(0x569B70u);
    c.copy((t6 + 0xB0u), (sp + 0x100u), 0x80u);
    t7 = c.u32(0x569B70u);
    c.copy((t7 + 0x98u), (sp + 0x180u), 0xAu);
    c.put32((c.u32(0x569B70u) + 0x170u), soundOut);
    c.put32((c.u32(0x569B70u) + 0x174u), worldActive);
    c.put8((c.u32(0x569B70u) + 0x157u), static_cast<uint8_t>(paper));
    c.put16((c.u32(0x569B70u) + 0xBBAu), static_cast<uint16_t>(stateBits));
    d = 0x747A60u;
    s = (sp + 0x190u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF(0x747A70u, angle);
    c.call(0x1434A8u, 0x2C02A8u, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar_initData
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ours/2C02E8.c

// func_002C02E8
template <class Env>
bool f2C02E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x250u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t soundOut{};
    int32_t worldActive{};
    int32_t vital{};
    uint16_t stateBits{};
    int32_t paper{};
    uint32_t pl{};
    uint32_t now{};
    uint32_t t1{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t s__3{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.copy(sp, (c.u32(0x569B70u) + 0x1B0u), 0xD8u);
    c.copy((sp + 0xE0u), (c.u32(0x569B70u) + 0xB0u), 0x80u);
    c.copy((sp + 0x160u), (c.u32(0x569B70u) + 0x98u), 0xAu);
    stateBits = c.u16((c.u32(0x569B70u) + 0xBBAu));
    soundOut = c.s32((c.u32(0x569B70u) + 0x170u));
    worldActive = c.s32((c.u32(0x569B70u) + 0x174u));
    c.call(0x2DB6B0u, 0x2C03D4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    paper = static_cast<int32_t>(c.u32((pl + 0x6A8u)) != 0x0u);
    s_ = c.u32((pl + 0xF0u));
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x170u), vf4);
    s__2 = (pl + 0x490u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x180u), vf4);
    s__3 = (pl + 0x100u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x190u), vf4);
    c.call(0x2C06D0u, 0x2C0410u, {I(self), I(0)}); // cSaveManager_getCheckPoint
    t2 = c.u32(0x569B70u);
    c.copy((t2 + 0x1B0u), sp, 0xD8u);
    t3 = c.u32(0x569B70u);
    c.copy((t3 + 0xB0u), (sp + 0xE0u), 0x80u);
    t4 = c.u32(0x569B70u);
    c.copy((t4 + 0x98u), (sp + 0x160u), 0xAu);
    c.put32((c.u32(0x569B70u) + 0x170u), soundOut);
    c.put32((c.u32(0x569B70u) + 0x174u), worldActive);
    c.put8((c.u32(0x569B70u) + 0x157u), static_cast<uint8_t>(paper));
    c.put16((c.u32(0x569B70u) + 0xBBAu), stateBits);
    if (!(((c.u32(0x568240u) >> 4) & 1u) != 0))
    {
        c.call(0x1FAC98u, 0x2C04D4u, {I(0x569B70u), I(1)}); // cCoreSave_setVital
    }
    c.call(0x2DB6B0u, 0x2C04DCu, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    now = t5;
    c.call(0x1FAC68u, 0x2C04E8u, {I(0x569B70u)}); // cCoreSave_getVital
    t6 = static_cast<int32_t>(c.v0());
    vital = t6;
    if (vital < static_cast<int32_t>(c.s16((now + 0x548u))))
    {
        c.put16((now + 0x54Au), static_cast<int16_t>(vital));
    }
    else
    {
        c.put16((now + 0x54Au), c.s16((now + 0x548u)));
    }
    d = c.u32((pl + 0xF0u));
    s = (sp + 0x170u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (pl + 0x490u);
    s_2 = (sp + 0x180u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    d_3 = (pl + 0x100u);
    s_3 = (sp + 0x190u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.call(0x1434A8u, 0x2C057Cu, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar_initData
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/system/cSaveManager.c

// cSaveManager_setCheckPoint
template <class Env>
bool f2C05B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    dst = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x1F9B88u, 0x2C05E0u, {I(0x569B70u), I(a1)}); // cCoreSave_snapshot
    c.call(0x31C350u, 0x2C05ECu, {I(a2), I(a3)}); // func_0031C350
    c.copy(dst, c.u32(0x569B70u), 0x14A0u);
    c.copy((dst + 0x14A0u), 0x5E9CB8u, 0x9C30u);
    c.copy((dst + 0xB0D0u), 0x755880u, 0x20u);
done:
    return c.leave();
}

// ---- src/cod/001be068.c

// cSaveManager_getCheckPoint
template <class Env>
bool f2C06D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    int32_t flag{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    src = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    t1 = c.u32(0x569B70u);
    c.copy(t1, src, 0x14A0u);
    c.copy(0x5E9CB8u, (src + 0x14A0u), 0x9C30u);
    c.copy(0x755880u, (src + 0xB0D0u), 0x20u);
    c.call(0x31C438u, 0x2C07C4u, {}); // func_0031C438
    c.call(0x2DB6B0u, 0x2C07CCu, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    c.putF(0x747A60u, c.f32(c.u32((t2 + 0xF0u))));
    c.call(0x2DB6B0u, 0x2C07DCu, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    c.putF(0x747A64u, c.f32((c.u32((t3 + 0xF0u)) + 0x4u)));
    c.call(0x2DB6B0u, 0x2C07ECu, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    c.putF(0x747A68u, c.f32((c.u32((t4 + 0xF0u)) + 0x8u)));
    c.call(0x2DB6B0u, 0x2C07FCu, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    c.putF(0x747A70u, c.f32((t5 + 0x104u)));
    c.call(0x1F9CB0u, 0x2C0810u, {I(0x569B70u), I(flag)}); // cCoreSave_loadStageState
    if (flag != 0)
    {
        c.call(0x1F6CF8u, 0x2C0824u, {I(0x568240u)}); // Obj0000_Clear_Fields_00_08_0C_0E_10_12_1F6CF8
    }
done:
    return c.leave();
}

// ---- src/cod/002c0840.c

// func_002C0840
template <class Env>
bool f2C0840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1500u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t t{};
    uint32_t u{};
    int32_t i{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    t = sp;
    c.putQuad((sp + 0x190u), vf0);
    p = (sp + 0x28Au);
    i = 127;
    for (;;)
    {
        {
            c.put8((p + 0x4u), 0);
            p = p + static_cast<uint32_t>(16);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    c.put32((t + 0xB8Cu), 0);
    c.call(0x3A52F0u, 0x2C08ACu, {I(sp), I(0), I(0x14A0)}); // func_003A52F0
    c.put16((sp + 0x10u), c.u16((self + 0x10u)));
    c.put8((sp + 0x1Fu), c.s8((self + 0x1Fu)));
    c.put32((sp + 0xB90u), c.s32((self + 0xB90u)));
    c.put32((sp + 0x170u), c.s32((self + 0x170u)));
    c.put32((sp + 0x174u), c.s32((self + 0x174u)));
    c.put32((sp + 0x178u), c.s32((self + 0x178u)));
    c.call(0x1F9848u, 0x2C08E8u, {I(0x569B70u)}); // cCoreSave_systemInit
    c.call(0x1FA658u, 0x2C08F4u, {I(0x569B70u), I(static_cast<int32_t>(c.s8((sp + 0x1Fu))))}); // cCoreSave_setGameDifficulty
    c.call(0x1F98D0u, 0x2C08FCu, {I(0x569B70u)}); // cCoreSave_gameInit
    c.call(0x2D9BC0u, 0x2C0908u, {I(0x61A990u)}); // cWorldTime_gameInit
    t2 = c.u32(0x569B70u);
    c.put32((t2 + 0xB8Cu), c.s32((t2 + 0xB8Cu)) | 1);
    c.call(0x2C05B0u, 0x2C092Cu, {I(self), I(0), I(0), I(0)}); // cSaveManager_setCheckPoint
    c.call(0x2A9908u, 0x2C0938u, {I(0x5CB000u)}); // cHeatSys_Initialize
    c.put16((self + 0xCu), 256);
    c.put16((self + 0x10u), c.u16((sp + 0x10u)));
    c.put8((self + 0x1Fu), c.s8((sp + 0x1Fu)));
    c.put32((self + 0xB90u), c.s32((sp + 0xB90u)));
    c.put32((self + 0x170u), c.s32((sp + 0x170u)));
    c.put32((self + 0x174u), c.s32((sp + 0x174u)));
    c.put32((self + 0x178u), c.s32((sp + 0x178u)));
    t3 = c.u32(0x569B70u);
    c.copy(t3, self, 0x14A0u);
    u = sp;
    q_ = (sp + 0xA8Au);
    once1 = 0u;
    for (;;)
    {
        if (!((u + 0x28Au) != q_)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            q_ = q_ - static_cast<uint32_t>(16);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002C09E8
template <class Env>
bool f2C09E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2AE740u, 0x2C09F8u, {I(2)}); // cMc_startLoadRunRelease
done:
    return c.leave();
}

// func_002C0A08
template <class Env>
bool f2C0A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2AE7F0u, 0x2C0A18u, {I(2)}); // cMc_startLoadRunReleaseB
done:
    return c.leave();
}

// ---- src/cod/00134650.c

// func_002C0A28
template <class Env>
bool f2C0A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t base{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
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
    base = 0x5F3970u;
    c.putQuad((base + 0x190u), vf0);
    p = (base + 0x28Au);
    i = 127;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((p + 0x4u), 0u);
            p = p + static_cast<uint32_t>(16);
        }
        i = sub(i, 1);
    }
    c.put32((base + 0xB8Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002C0A78
template <class Env>
bool f2C0A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2C0A28u, 0x2C0A8Cu, {I(1), I(0xFFFF)}); // func_002C0A28
done:
    return c.leave();
}

// ---- src/cod/001731b8.c

// HitNode_dispatchByKind
template <class Env>
bool f2C0A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t arg{};
    int32_t mode{};
    int32_t kind{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    node = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    if (mode == 1)
    {
        if (((static_cast<int32_t>(c.u8((node + 0x29u))) ^ 1) & 1) != 0)
        {
            result = 0;
            goto done;
        }
    }
    kind = (static_cast<int32_t>(c.u8((node + 0x29u))) & 6);
    switch (kind)
    {
        case 0:;
        c.call(0x2C0B38u, 0x2C0B00u, {I(node), I(arg)}); // HitNode_containsQuadPoint
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
        case 2:;
        c.call(0x2C0C28u, 0x2C0B10u, {I(node), I(arg)}); // func_002C0C28
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
        case 4:;
        c.call(0x2C0CB0u, 0x2C0B20u, {I(node), I(arg)}); // func_002C0CB0
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015fcb8.c

// HitNode_containsQuadPoint
template <class Env>
bool f2C0B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t pt{};
    float ox{};
    float oz{};
    float px{};
    float pz{};
    float bx{};
    float bz{};
    float dx{};
    float dz{};
    float cx{};
    float cz{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    if (flt(c.f32((pt + 0x4u)), c.f32((node + 0x20u))))
    {
        L1_out:;
        result = 0;
        goto done;
    }
    if (flt(c.f32((node + 0x24u)), c.f32((pt + 0x4u))))
    {
        c.loop();
        goto L1_out;
    }
    ox = c.f32(node);
    oz = c.f32((node + 0x4u));
    px = (fsub(c.f32(pt), ox));
    pz = (fsub(c.f32((pt + 0x8u)), oz));
    bx = (fsub(c.f32((node + 0x8u)), ox));
    bz = (fsub(c.f32((node + 0xCu)), oz));
    dx = (fsub(c.f32((node + 0x18u)), ox));
    dz = (fsub(c.f32((node + 0x1Cu)), oz));
    if ((flt((fmul(bz, px)), (fmul(bx, pz))) || flt((fmul(dx, pz)), (fmul(dz, px)))))
    {
        c.loop();
        goto L1_out;
    }
    cx = (fsub(c.f32((node + 0x10u)), ox));
    cz = (fsub(c.f32((node + 0x14u)), oz));
    px = fsub(px, cx);
    pz = fsub(pz, cz);
    bx = fsub(bx, cx);
    bz = fsub(bz, cz);
    dx = fsub(dx, cx);
    dz = fsub(dz, cz);
    if ((flt((fmul(bx, pz)), (fmul(bz, px))) || flt((fmul(dz, px)), (fmul(dx, pz)))))
    {
        c.loop();
        goto L1_out;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c0c28.c

// func_002C0C28
template <class Env>
bool f2C0C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t pt{};
    float dx{};
    float dz{};
    float r{};
    float dist{};
    int32_t result{};
    float t1{};
    float t2{};
    node = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    if (flt(c.f32((pt + 0x4u)), c.f32((node + 0x20u))))
    {
        result = 0;
        goto done;
    }
    if (flt(c.f32((node + 0x24u)), c.f32((pt + 0x4u))))
    {
        result = 0;
        goto done;
    }
    dx = (fsub(c.f32(pt), c.f32(node)));
    dz = (fsub(c.f32((pt + 0x8u)), c.f32((node + 0x4u))));
    r = c.f32((node + 0x8u));
    t2 = (fadd((fmul(dx, dx)), (fmul(dz, dz))));
    t1 = fsqrt(t2);
    dist = t1;
    if (flt(r, dist))
    {
        result = 0;
        goto done;
    }
    else
    {
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c0cb0.c

// func_002C0CB0
template <class Env>
bool f2C0CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float dx{};
    float dy{};
    float dz{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    dx = (fsub(c.f32(a1), c.f32(a0)));
    dy = (fsub(c.f32((a1 + 0x4u)), c.f32((a0 + 0x20u))));
    dz = (fsub(c.f32((a1 + 0x8u)), c.f32((a0 + 0x4u))));
    if (flt(c.f32((a0 + 0x8u)), fsqrt((fadd((fadd((fmul(dx, dx)), (fmul(dy, dy)))), (fmul(dz, dz)))))))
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

// ---- src/cod/event/cSceAtUnit.c

// cSceAtUnit_AtInit
template <class Env>
bool f2C0D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    int32_t param38{};
    int32_t param3B{};
    int32_t actType{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    param38 = static_cast<int32_t>(c.arg(2));
    param3B = static_cast<int32_t>(c.arg(3));
    actType = static_cast<int32_t>(c.arg(4));
    param3B = add(param3B, 1);
    param3B = sub(param3B, 1);
    c.call(0x3A52F0u, 0x2C0D54u, {I(self), I(0), I(0x9Cu)}); // func_003A52F0
    c.put8((self + 0x35u), static_cast<uint8_t>(type));
    c.put8((self + 0x3Bu), static_cast<uint8_t>(param3B));
    c.put8((self + 0x38u), static_cast<uint8_t>(param38));
    c.put8((self + 0x3Au), static_cast<uint8_t>(actType));
    c.put8((self + 0x34u), 3u);
    c.put8((self + 0x39u), 8u);
    c.put8((self + 0x54u), 0x31u);
    c.put16((self + 0x36u), 0xFFFFu);
done:
    return c.leave();
}

// ---- src/cod/002c0da8.c

// cSceAtUnit_AreaSet
template <class Env>
bool f2C0DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t kind{};
    float sx{};
    float sz{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    sx = c.argF(0);
    sz = c.argF(1);
    c.call(0x1F88A8u, 0x2C0DC4u, {I((self + 0x4u)), I(pos), I8(static_cast<uint8_t>(kind))}, {sx, sx, sz}); // func_001F88A8
done:
    return c.leave();
}

// ---- src/cod/event/cSceAtUnit.c

// cSceAtUnit_ActTypeSet
template <class Env>
bool f2C0DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t actType{};
    int32_t actArg{};
    self = static_cast<uint32_t>(c.arg(0));
    actType = static_cast<int32_t>(c.arg(1));
    actArg = static_cast<int32_t>(c.arg(2));
    c.put8((self + 0x3Au), static_cast<uint8_t>(actType));
    c.put8((self + 0x54u), static_cast<uint8_t>(actArg));
done:
    return c.leave();
}

// ---- src/cod/csceatunit_setenable.c

// cSceAtUnit_SetEnable
template <class Env>
bool f2C0DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x34u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x34u))) | 1));
    if (static_cast<int32_t>(c.u8((self + 0x35u))) == 9)
    {
        c.call(0x2C0E20u, 0x2C0E14u, {I(self)}); // func_002C0E20
    }
done:
    return c.leave();
}

// ---- src/cod/002c0e20.c

// func_002C0E20
template <class Env>
bool f2C0E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/csceatunit_setdisable.c

// cSceAtUnit_SetDisable
template <class Env>
bool f2C0E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x34u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x34u))) & (-2)));
    if (static_cast<int32_t>(c.u8((self + 0x35u))) == 9)
    {
        c.call(0x2C0E60u, 0x2C0E54u, {I(self)}); // func_002C0E60
    }
done:
    return c.leave();
}

// ---- src/cod/002c0e60.c

// func_002C0E60
template <class Env>
bool f2C0E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002af638.c

// func_002C0E68
template <class Env>
bool f2C0E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (static_cast<int32_t>(c.u8((a0 + 0x34u))) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a4f38.c

// cSceAtUnit_getCenterPos
template <class Env>
bool f2C0E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    if (((static_cast<int32_t>(c.u8((self + 0x34u))) ^ 1) & 1) == 0)
    {
        c.call(0x1F89A8u, 0x2C0EA0u, {I((self + 0x4u)), I(pos)}); // cArea_AreaGetCenterPos
        c.putF((pos + 0x4u), fadd(c.f32((pos + 0x4u)), 0.4f));
    }
done:
    return c.leave();
}

// ---- ours/2C0ED0.c

// func_002C0ED0
template <class Env>
bool f2C0ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t base{};
    uint32_t sel{};
    uint32_t p{};
    int32_t f{};
    int32_t mask{};
    int32_t zero{};
    int32_t result{};
    int32_t f_2{};
    int32_t mask_2{};
    int32_t zero_2{};
    int32_t f_3{};
    int32_t mask_3{};
    int32_t r{};
    base = static_cast<int32_t>(c.arg(0));
    sel = static_cast<uint32_t>(c.arg(1));
    p = static_cast<uint32_t>((add(base, 80)));
    switch (sel)
    {
        case 0u:;
        zero = 0;
        result = static_cast<int32_t>(c.s32(p) < zero);
        goto done;
        case 1u:;
        f = c.s32(p);
        mask = 0x20000000;
        L1_test:;
        result = static_cast<int32_t>((f & mask) != 0);
        goto done;
        case 2u:;
        f = c.s32(p);
        mask = 0x10000000;
        c.loop();
        goto L1_test;
        case 3u:;
        f_2 = c.s32(p);
        mask_2 = 0x40000000;
        zero_2 = 0;
        result = (static_cast<int32_t>(f_2 < zero_2) ^ static_cast<int32_t>((f_2 & mask_2) != 0));
        goto done;
        case 4u:;
        f = c.s32(p);
        mask = 0x8000000;
        c.loop();
        goto L1_test;
        case 5u:;
        f_3 = c.s32(p);
        mask_3 = 0x8000000;
        r = 0;
        if (f_3 < 0)
        {
            r = static_cast<int32_t>((f_3 & mask_3) != 0);
        }
        result = r;
        goto done;
        case 6u:;
        f = c.s32(p);
        mask = 0x4000000;
        c.loop();
        goto L1_test;
        case 7u:;
        f = c.s32(p);
        mask = 0x2000000;
        c.loop();
        goto L1_test;
        default:;
        result = 0;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c0f90.c

// func_002C0F90
template <class Env>
bool f2C0F90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t h{};
    int32_t i{};
    int32_t j{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t5{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.call(0x2C3000u, 0x2C0FE0u, {I(self), I((self + 0x20u)), I(16)}); // cSceAtManager_initFreeList
    c.call(0x31CCF0u, 0x2C0FF8u, {I(c.u32(0x747A4Cu)), I(0x44C210u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    h = t1;
    c.put32(self, h);
    if (((h != 0x0u) && (static_cast<int32_t>(c.u16((h + 0x4u))) == 256)))
    {
        c.put32((self + 0x4u), (h + 0x10u));
        i = (sub(static_cast<int32_t>(c.u16((h + 0x6u))), 1));
        once0 = 0u;
        for (;;)
        {
            if (!(i >= 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2C3040u, 0x2C105Cu, {I(self), I(((self + c.u8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 156u) + 0x39u)) * 4u) + 0x20u)), I((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 156u))}); // cSceAtManager_linkUnit
            }
            i = sub(i, 1);
        }
    }
    c.call(0x31CCF0u, 0x2C1078u, {I(c.u32(0x747A4Cu)), I(0x44C218u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    h = t2;
    c.put32((self + 0x8u), h);
    if (((h != 0x0u) && (static_cast<int32_t>(c.u16((h + 0x4u))) == 256)))
    {
        c.put32((self + 0xCu), (h + 0x10u));
        j = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(j < static_cast<int32_t>(c.u16((c.u32((self + 0x8u)) + 0x6u))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                t3 = (c.u32((self + 0xCu)) + static_cast<uint32_t>(j) * 156u);
                c.put16((t3 + 0x36u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((t3 + 0x36u))), 128)));
                c.call(0x2C3040u, 0x2C10E8u, {I(self), I(((self + c.u8(((c.u32((self + 0xCu)) + static_cast<uint32_t>(j) * 156u) + 0x39u)) * 4u) + 0x20u)), I((c.u32((self + 0xCu)) + static_cast<uint32_t>(j) * 156u))}); // cSceAtManager_linkUnit
            }
            j = add(j, 1);
        }
    }
    c.call(0x31CCF0u, 0x2C1110u, {I(c.u32(0x747A4Cu)), I(0x44C220u), I(0)}); // SearchData
    t4 = static_cast<uint32_t>(c.v0());
    h = t4;
    c.put32((self + 0x10u), h);
    if (((h != 0x0u) && (static_cast<int32_t>(c.u16((h + 0x4u))) == 256)))
    {
        c.put32((self + 0x14u), (h + 0x10u));
        j = (sub(static_cast<int32_t>(c.u16((h + 0x6u))), 1));
        once2 = 0u;
        for (;;)
        {
            if (!(j >= 0)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                t5 = (c.u32((self + 0x14u)) + static_cast<uint32_t>(j) * 156u);
                c.put16((t5 + 0x36u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((t5 + 0x36u))), 256)));
                c.call(0x2C3040u, 0x2C1188u, {I(self), I(((self + c.u8(((c.u32((self + 0x14u)) + static_cast<uint32_t>(j) * 156u) + 0x39u)) * 4u) + 0x20u)), I((c.u32((self + 0x14u)) + static_cast<uint32_t>(j) * 156u))}); // cSceAtManager_linkUnit
            }
            j = sub(j, 1);
        }
    }
    c.call(0x31CCF0u, 0x2C11A4u, {I(c.u32(0x747A4Cu)), I(0x44C228u), I(0)}); // SearchData
    t6 = static_cast<uint32_t>(c.v0());
    h = t6;
    c.put32((self + 0x18u), h);
    if (((h != 0x0u) && (static_cast<int32_t>(c.u16((h + 0x4u))) == 256)))
    {
        c.put32((self + 0x1Cu), (h + 0x10u));
        j = (sub(static_cast<int32_t>(c.u16((h + 0x6u))), 1));
        once3 = 0u;
        for (;;)
        {
            if (!(j >= 0)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                t7 = (c.u32((self + 0x1Cu)) + static_cast<uint32_t>(j) * 156u);
                c.put16((t7 + 0x36u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((t7 + 0x36u))), 384)));
                c.call(0x2C3040u, 0x2C1218u, {I(self), I(((self + c.u8(((c.u32((self + 0x1Cu)) + static_cast<uint32_t>(j) * 156u) + 0x39u)) * 4u) + 0x20u)), I((c.u32((self + 0x1Cu)) + static_cast<uint32_t>(j) * 156u))}); // cSceAtManager_linkUnit
            }
            j = sub(j, 1);
        }
    }
    c.call(0x2C12C8u, 0x2C1228u, {I(self)}); // func_002C12C8
    c.call(0x2C2D20u, 0x2C1230u, {I(self)}); // cSceAtManager_initUnitStates
    c.put32((self + 0x60u), 0);
    c.put32((self + 0x68u), 0);
    c.put32((self + 0x6Cu), 0);
    c.put32((self + 0x70u), 0);
    c.put8((self + 0x64u), 0);
done:
    return c.leave();
}

// ---- src/cod/0012b2e0.c

// SlotOwner_freeSlots
template <class Env>
bool f2C1270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x74u)) != 0x0u)
            {
                c.call(0x30F5A0u, 0x2C12A0u, {I(c.u32(((self + i * 4u) + 0x74u)))}); // __builtin_delete
                c.put32(((self + i * 4u) + 0x74u), 0x0u);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/002c12c8.c

// func_002C12C8
template <class Env>
bool f2C12C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slots{};
    uint32_t r{};
    uint32_t i{};
    uint32_t tbl{};
    uint32_t s{};
    uint32_t j{};
    uint32_t n{};
    uint32_t g{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t u{};
    uint32_t g2_{};
    int32_t t{};
    uint32_t e{};
    int16_t a{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    self = static_cast<uint32_t>(c.arg(0));
    slots = (self + 0x74u);
    r = slots;
    i = 0u;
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
    g = 0x7474A0u;
    c.call(0x31CCF0u, 0x2C1338u, {I(c.u32((g + 0x5ACu))), I(0x44C230u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    tbl = t1;
    if (tbl == 0x0u)
    {
        goto done;
    }
    n = 0u;
    j = 0u;
    if (c.u32(tbl) == 0u)
    {
        goto done;
    }
    s = slots;
    for (;;)
    {
        {
            if (n >= 8u)
            {
                goto done;
            }
            c.call(0x2C2AE0u, 0x2C1380u, {I(self), I(static_cast<int32_t>(j))}); // cSceAtManager_getJumpPointAt
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                goto L3_next;
            }
            c.call(0x30F550u, 0x2C1390u, {I(0x9Cu)}); // func_0030F550
            t3 = static_cast<uint32_t>(c.v0());
            u = t3;
            c.put32(s, u);
            if (u == 0x0u)
            {
                goto done;
            }
            e = ((tbl + j * 20u) + 0x4u);
            g2_ = 0x7474A0u;
            t = static_cast<int32_t>(c.u16((g2_ + 0x5B0u)));
            if (((static_cast<int32_t>(c.s16((e + 0x8u))) == t) && (static_cast<uint32_t>(c.s8((e + 0xAu))) == j)))
            {
                goto L3_next;
            }
            c.call(0x2C0D18u, 0x2C13E0u, {I(u), I(1), I(3), I(2), I(49)}); // cSceAtUnit_AtInit
            a = static_cast<int16_t>((add(static_cast<int32_t>(c.u16((e + 0x12u))), 180)));
            if (static_cast<int32_t>(a) > 180)
            {
                a = static_cast<int16_t>((sub(static_cast<int32_t>(a), 360)));
            }
            c.put8((c.u32(s) + 0x45u), static_cast<int8_t>((quotient(static_cast<int32_t>(a), 2))));
            n = n + 1u;
            c.put8((c.u32(s) + 0x46u), 40);
            d = sp;
            x = (fmul(toFloat(static_cast<int32_t>(c.s16((e + 0xCu)))), 0.01f));
            y = (fmul(toFloat(static_cast<int32_t>(c.s16((e + 0xEu)))), 0.01f));
            z = (fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), 0.01f));
            {
                c.putF(d, x);
                c.putF((d + 0x4u), y);
                c.putF((d + 0x8u), z);
                c.putF((d + 0xCu), 1.0f);
            }
            c.call(0x2C0DA8u, 0x2C1498u, {I(c.u32(s)), I(sp), I(1)}, {3.0f, 3.0f}); // cSceAtUnit_AreaSet
            c.put8((c.u32(s) + 0x79u), static_cast<int8_t>(j));
            c.call(0x2C3040u, 0x2C14B4u, {I(self), I((self + 0x30u)), I(c.u32(s))}); // cSceAtManager_linkUnit
            s = s + 4u;
            L3_next:;
            j = j + 1u;
        }
        if (!(j < c.u32(tbl))) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001678b8.c

// cSceAtManager_clearCursor
template <class Env>
bool f2C14F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x100000) == 0)
    {
        c.put32((self + 0x60u), 0x0u);
        c.put32((self + 0x68u), 0x0u);
        c.put32((self + 0x6Cu), 0x0u);
        c.put32((self + 0x70u), 0x0u);
        c.put8((self + 0x64u), 0u);
        c.call(0x2C1618u, 0x2C1530u, {I(self)}); // func_002C1618
    }
done:
    return c.leave();
}

// ---- src/cod/002c1540.c

// func_002C1540
template <class Env>
bool f2C1540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t u{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C30C0u, 0x2C1588u, {I(self)}); // cSceAtManager_getUnitList
    t1 = static_cast<uint32_t>(c.v0());
    u = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C15E0u, {I(self), I(u)}); // cSceAtManager_getNextUnit
        t2 = static_cast<uint32_t>(c.v0());
        u = t2;
        if (!(t2 != 0x0u)) break;
        c.loop();
        {
            c.put32((u + 0x50u), c.u32((u + 0x50u)) & 0xBFFFFFFFu);
            if ((c.u32((u + 0x50u)) & 0x80000000u) != 0)
            {
                c.put32((u + 0x50u), c.u32((u + 0x50u)) | 0x40000000u);
            }
            c.put32((u + 0x50u), c.u32((u + 0x50u)) & 0x7FFFFFFFu);
            c.put32((u + 0x50u), c.u32((u + 0x50u)) & 0xF7FFFFFFu);
            c.put32((u + 0x50u), c.u32((u + 0x50u)) & 0xFBFFFFFFu);
            c.put32((u + 0x50u), c.u32((u + 0x50u)) & 0xFDFFFFFFu);
        }
    }
done:
    return c.leave();
}

// ---- ours/2C1618.c

// func_002C1618
template <class Env>
bool f2C1618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t unit{};
    uint32_t flags{};
    int32_t events{};
    int32_t kind{};
    int32_t done_{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t t2{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t10{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2C1650u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    c.putQuad((sp + 0x30u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.4f);
    c.putF((sp + 0x38u), 1.0f);
    done_ = 0;
    c.call(0x1508D8u, 0x2C1694u, {I((sp + 0x30u)), I((pl + 0x80u)), I((sp + 0x30u))}); // Tramp_func_0030A2B0_001508D8
    d = (sp + 0x40u);
    s = c.u32((pl + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 0.4f));
    c.putQuad((sp + 0x50u), vf0);
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2C170Cu, {I((sp + 0x40u)), I((sp + 0x30u)), I((sp + 0x50u)), I(0x0u), I(7), I(16), I(0x0u), I(0)}, {}, 5); // ChkLine
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        d_2 = (sp + 0x30u);
        s_2 = (sp + 0x50u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
    }
    events = 1;
    if ((c.s64(0x747640u) & INT64_C(1)) != 0)
    {
        events = events | 2;
    }
    if ((c.s64(0x747618u) & INT64_C(1)) != 0)
    {
        events = events | 4;
    }
    c.call(0x2C30C0u, 0x2C1768u, {I(self)}); // cSceAtManager_getUnitList
    t3 = static_cast<uint32_t>(c.v0());
    unit = t3;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C19FCu, {I(self), I(unit)}); // cSceAtManager_getNextUnit
        t4 = static_cast<uint32_t>(c.v0());
        unit = t4;
        if (!(t4 != 0x0u)) break;
        c.loop();
        {
            c.put32((unit + 0x50u), c.u32((unit + 0x50u)) & 0xCFFFFFFFu);
            c.call(0x2C0E68u, 0x2C179Cu, {I(unit)}); // func_002C0E68
            t5 = static_cast<int32_t>(c.v0());
            if (t5 == 0)
            {
                c.put32((unit + 0x50u), c.u32((unit + 0x50u)) & 0xBFFFFFFFu);
                goto cont3;
            }
            c.call(0x2C1AE0u, 0x2C17CCu, {I(self), I(unit), I((sp + 0x30u)), I((sp + 0x40u))}); // func_002C1AE0
            t6 = static_cast<int32_t>(c.v0());
            if (t6 == 0)
            {
                c.put32((unit + 0x50u), c.u32((unit + 0x50u)) & 0x7FFFFFFFu);
                if (!((c.u32((unit + 0x50u)) & 0x40000000u) != 0))
                {
                    goto cont3;
                }
                events = events | 32;
                c.put32((unit + 0x50u), c.u32((unit + 0x50u)) | 0x10000000u);
            }
            else
            {
                c.put32((unit + 0x50u), c.u32((unit + 0x50u)) | 0x80000000u);
                if ((events & 2) != 0)
                {
                    c.put32((unit + 0x50u), c.u32((unit + 0x50u)) | 0x8000000u);
                }
                if (!((c.u32((unit + 0x50u)) & 0x40000000u) != 0))
                {
                    events = events | 16;
                    c.put32((unit + 0x50u), c.u32((unit + 0x50u)) | 0x20000000u);
                }
                if ((c.u32((unit + 0x50u)) & 0x4000000u) != 0)
                {
                    events = events | 64;
                }
            }
            if (((static_cast<int32_t>(c.u8((unit + 0x35u))) == 2) && (c.s32((unit + 0x3Cu)) == 0)))
            {
                goto cont3;
            }
            if ((((c.s32(0x747A84u) & 0x40000000) != 0) && ((static_cast<int32_t>(c.u8((unit + 0x35u))) >= 9) || (static_cast<int32_t>(c.u8((unit + 0x35u))) < 7))))
            {
                goto cont3;
            }
            kind = (c.s32((unit + 0x3Cu)) != 0 ? 2 : static_cast<int32_t>(c.u8((unit + 0x35u))));
            if ((static_cast<int32_t>(c.u8((unit + 0x3Bu))) & 8) != 0)
            {
                c.call(0x2C1CC8u, 0x2C18F0u, {I(self), I(unit)}); // func_002C1CC8
                t7 = static_cast<int32_t>(c.v0());
                if (t7 != 1)
                {
                    goto cont3;
                }
                if (kind == 6)
                {
                    c.call(0x1F7858u, 0x2C1924u, {I(0x568288u), I(static_cast<int32_t>(c.u8((unit + 0x39u)))), I(static_cast<int32_t>(c.u8((unit + 0x3Au)))), I(0), I(c.u32((unit + 0x5Cu))), I(c.u32((unit + 0x64u))), I(0)}); // cActionButton_set
                }
                else
                {
                    c.call(0x1F7858u, 0x2C1954u, {I(0x568288u), I(static_cast<int32_t>(c.u8((unit + 0x39u)))), I(static_cast<int32_t>(c.u8((unit + 0x3Au)))), I(0), I(c.u32((0x3C2650u + static_cast<uint32_t>(kind) * 8u))), I(unit), I(2)}); // cActionButton_set
                }
                goto cont3;
            }
            if (((!((static_cast<int32_t>(c.u8((unit + 0x3Bu))) & events) != 0)) || (kind >= 14)))
            {
                goto cont3;
            }
            if (((done_ != 0) && (static_cast<int32_t>(c.u8(((0x3C2650u + static_cast<uint32_t>(kind) * 8u) + 0x4u))) != 1)))
            {
                goto cont3;
            }
            c.put32((unit + 0x50u), c.u32((unit + 0x50u)) | 0x2000000u);
            c.callAt(c.u32((0x3C2650u + static_cast<uint32_t>(kind) * 8u)), 0x2C19B0u, {I(unit), I(events)});
            t8 = static_cast<int32_t>(c.v0());
            if (t8 == 1)
            {
                done_ = 1;
            }
            if ((((static_cast<int32_t>(c.u8((unit + 0x3Bu))) & 128) != 0) && ((static_cast<int32_t>(c.u8((unit + 0x35u))) != 2) || (c.s32((unit + 0x3Cu)) != 0))))
            {
                c.call(0x2C0E28u, 0x2C19E4u, {I(unit), I(0)}); // cSceAtUnit_SetDisable
            }
        }
        cont3:;
        events = events & (-113);
    }
    c.call(0x2C30C0u, 0x2C1A14u, {I(self)}); // cSceAtManager_getUnitList
    t9 = static_cast<uint32_t>(c.v0());
    unit = t9;
    once1 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C1A98u, {I(self), I(unit)}); // cSceAtManager_getNextUnit
        t10 = static_cast<uint32_t>(c.v0());
        unit = t10;
        if (!(t10 != 0x0u)) break;
        c.loop();
        {
            flags = c.u32((unit + 0x50u));
            if (((((flags & 0x80000000u) != 0 ? 1 : 0) ^ ((flags & 0x40000000u) != 0 ? 1 : 0)) & ((flags & 0x80000000u) != 0 ? 1 : 0)) != 0)
            {
                c.put32((unit + 0x50u), (flags | 0x20000000u));
            }
            else
            {
                c.put32((unit + 0x50u), (flags & 0xDFFFFFFFu));
            }
            if (((((flags & 0x40000000u) != 0 ? 1 : 0) ^ ((flags & 0x80000000u) != 0 ? 1 : 0)) & ((flags & 0x40000000u) != 0 ? 1 : 0)) != 0)
            {
                c.put32((unit + 0x50u), c.u32((unit + 0x50u)) | 0x10000000u);
            }
            else
            {
                c.put32((unit + 0x50u), c.u32((unit + 0x50u)) & 0xEFFFFFFFu);
            }
        }
    }
    result = done_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c1ae0.c

// func_002C1AE0
template <class Env>
bool f2C1AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    uint32_t areaA{};
    uint32_t areaB{};
    uint32_t pl{};
    float ang{};
    float yaw{};
    float d{};
    int32_t hit{};
    uint32_t t1{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    float t4{};
    float t5{};
    int32_t t6{};
    int32_t t7{};
    float t8{};
    float t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    areaA = static_cast<uint32_t>(c.arg(2));
    areaB = static_cast<uint32_t>(c.arg(3));
    c.call(0x2DB6B0u, 0x2C1B14u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    ang = (fmul(toFloat((mul(static_cast<int32_t>(c.s8((unit + 0x45u))), 2))), 0.017453292f));
    c.call(0x2C1D68u, 0x2C1B4Cu, {I(self), I(sp), I(unit)}); // func_002C1D68
    if (c.u32((unit + 0x48u)) != 0x0u)
    {
        if (static_cast<int32_t>(c.s16((unit + 0x4Cu))) < 0)
        {
            yaw = c.f32((c.u32((unit + 0x48u)) + 0x104u));
        }
        else
        {
            b = c.u32((unit + 0x48u));
            frame = (sp + 0x30u);
            idx = static_cast<int32_t>(c.s16((unit + 0x4Cu)));
            {
                t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t3;
                c.put32(frame, t3);
                if (((idx >= 0) && (idx < n)))
                {
                    t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end1;
                }
                t2 = 0x0u;
                goto end1;
            }
        end1:;
            yaw = c.f32((t2 + 0x104u));
        }
        if (!((static_cast<int32_t>(c.u8((unit + 0x34u))) & 16) != 0))
        {
            c.call(0x2C31D0u, 0x2C1BB0u, {I(self)}, {(fadd(ang, yaw))}); // func_002C31D0
            t4 = c.f0();
            ang = t4;
        }
        if ((static_cast<int32_t>(c.u8((unit + 0x34u))) & 32) != 0)
        {
            c.call(0x2C31D0u, 0x2C1BF0u, {I(self)}, {(fadd(ang, (fmul(toFloat((mul(static_cast<int32_t>(c.s8((unit + 0x47u))), 2))), 0.017453292f))))}); // func_002C31D0
            t5 = c.f0();
            ang = t5;
        }
    }
    if (c.u8((unit + 0x38u)) != 0)
    {
        c.call(0x1F83E8u, 0x2C1C0Cu, {I(sp), I(areaA)}); // cArea_HitCheck_1F83E8
        t6 = static_cast<int32_t>(c.v0());
        hit = t6;
    }
    else
    {
        c.call(0x1F83E8u, 0x2C1C0Cu, {I(sp), I(areaB)}); // cArea_HitCheck_1F83E8
        t7 = static_cast<int32_t>(c.v0());
        hit = t7;
    }
    if (((hit == 1) && ((static_cast<int32_t>(c.u8((unit + 0x38u))) & 2) != 0)))
    {
        t9 = (fsub(ang, c.f32((pl + 0x104u))));
        t8 = fabsF(t9);
        d = t8;
        if (flt(3.1415927f, d))
        {
            d = (fsub(6.2831855f, d));
        }
        if (flt((fmul(toFloat((mul(static_cast<int32_t>(c.s8((unit + 0x46u))), 2))), 0.017453292f)), d))
        {
            hit = 0;
        }
    }
    result = hit;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c1cc8.c

// func_002C1CC8
template <class Env>
bool f2C1CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t src{};
    uint32_t p{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    c.call(0x2DB6B0u, 0x2C1CD8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    p = sp;
    i = 1;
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
    if ((c.s32(0x747A78u) & 0x2000000) != 0)
    {
        result = 0;
        goto done;
    }
    src = c.u32((obj + 0xF0u));
    if (sp != src)
    {
        c.putF(sp, c.f32(src));
        c.putF((sp + 0x4u), c.f32((src + 0x4u)));
        c.putF((sp + 0x8u), c.f32((src + 0x8u)));
    }
    c.putF((sp + 0x4u), (fadd(c.f32((sp + 0x4u)), 1.0f)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2C1D68.c

// func_002C1D68
template <class Env>
bool f2C1D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint32_t e{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    float t3{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    e = static_cast<uint32_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = (sp + static_cast<uint32_t>(i) * 16u);
            {
                c.putQuad(v, vf0);
            }
        }
        i = add(i, 1);
    }
    c.copy(out, (e + 0x4u), 0x30u);
    if (c.u32((e + 0x48u)) == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((e + 0x4Cu))) < 0)
    {
        c.call(0x147528u, 0x2C1E3Cu, {I((sp + 0x80u)), I((c.u32((e + 0x48u)) + 0x80u))}); // MtxCopy
    }
    else
    {
        b = c.u32((e + 0x48u));
        frame = (sp + 0xC0u);
        idx = static_cast<int32_t>(c.s16((e + 0x4Cu)));
        {
            t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t2;
            c.put32(frame, t2);
            if (((idx >= 0) && (idx < n)))
            {
                t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end3;
            }
            t1 = 0x0u;
            goto end3;
        }
    end3:;
        c.call(0x147528u, 0x2C1E78u, {I((sp + 0x80u)), I((t1 + 0x80u))}); // MtxCopy
    }
    if ((static_cast<int32_t>(c.u8((e + 0x34u))) & 16) != 0)
    {
        c.call(0x147988u, 0x2C1EE8u, {I((sp + 0x40u))}, {0.0f}); // MtxInitRotY
        d = (sp + 0x70u);
        s = (sp + 0xB0u);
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
        if ((static_cast<int32_t>(c.u8((e + 0x34u))) & 32) != 0)
        {
            c.call(0x2C31D0u, 0x2C1ED4u, {I(self)}, {(fadd(c.f32((c.u32((e + 0x48u)) + 0x104u)), (fmul(toFloat((mul(static_cast<int32_t>(c.s8((e + 0x47u))), 2))), 0.017453292f))))}); // func_002C31D0
            t3 = c.f0();
            c.call(0x147988u, 0x2C1EE8u, {I((sp + 0x40u))}, {t3}); // MtxInitRotY
            d_2 = (sp + 0x70u);
            s_2 = (sp + 0xB0u);
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        else
        {
            c.call(0x147528u, 0x2C1F14u, {I((sp + 0x40u)), I((sp + 0x80u))}); // MtxCopy
        }
    }
    switch (static_cast<int32_t>(c.u8((out + 0x1u))))
    {
        case 1:;
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            {
                c.putF((sp + static_cast<uint32_t>(i) * 16u), c.f32(((out + static_cast<uint32_t>(i) * 8u) + 0x10u)));
                c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0x4u), c.f32((out + 0x4u)));
                c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0x8u), c.f32(((out + static_cast<uint32_t>(i) * 8u) + 0x14u)));
            }
            i = add(i, 1);
        }
        c.call(0x1508D8u, 0x2C1F98u, {I(sp), I((sp + 0x40u)), I(sp)}); // Tramp_func_0030A2B0_001508D8
        c.call(0x1508D8u, 0x2C1FA8u, {I((sp + 0x10u)), I((sp + 0x40u)), I((sp + 0x10u))}); // Tramp_func_0030A2B0_001508D8
        c.call(0x1508D8u, 0x2C1FB8u, {I((sp + 0x20u)), I((sp + 0x40u)), I((sp + 0x20u))}); // Tramp_func_0030A2B0_001508D8
        c.call(0x1508D8u, 0x2C1FC8u, {I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x30u))}); // Tramp_func_0030A2B0_001508D8
        c.putF((out + 0x4u), c.f32((sp + 0x4u)));
        i = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            {
                c.putF(((out + static_cast<uint32_t>(i) * 8u) + 0x10u), c.f32((sp + static_cast<uint32_t>(i) * 16u)));
                c.putF(((out + static_cast<uint32_t>(i) * 8u) + 0x14u), c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0x8u)));
            }
            i = add(i, 1);
        }
        break;
        case 2:;
        c.putF(sp, c.f32((out + 0x10u)));
        c.putF((sp + 0x4u), c.f32((out + 0x4u)));
        c.putF((sp + 0x8u), c.f32((out + 0x14u)));
        c.call(0x1508D8u, 0x2C2038u, {I(sp), I((sp + 0x40u)), I(sp)}); // Tramp_func_0030A2B0_001508D8
        c.putF((out + 0x10u), c.f32(sp));
        c.putF((out + 0x14u), c.f32((sp + 0x8u)));
        c.putF((out + 0x4u), c.f32((sp + 0x4u)));
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002c2070.c

// func_002C2070
template <class Env>
bool f2C2070(Env &env, R5900Context *ctx)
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

// ---- src/cod/002c2078.c

// func_002C2078
template <class Env>
bool f2C2078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t info{};
    int64_t flags{};
    uint32_t jd{};
    int32_t result{};
    int32_t t1{};
    obj = static_cast<uint32_t>(c.arg(0));
    info = (obj + 0x5Cu);
    flags = static_cast<int64_t>(c.s32(0x747A24u));
    if (((static_cast<uint64_t>(flags) >> 3) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        result = 0;
        goto done;
    }
    jd = 0x583EC0u;
    c.call(0x2004C8u, 0x2C20CCu, {I(jd), I8(c.u8((info + 0x1Du))), I8(c.u8((info + 0x2u))), I8(2u), I(0), I8(0u)}); // cDoor_getJumpData
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((info + 0x1Eu))))
    {
        case 0:;
        break;
        case 1:;
        result = 0;
        goto done;
    }
    if (c.u32((info + 0x18u)) != 0x0u)
    {
        c.call(0x2C4DD0u, 0x2C2100u, {I(c.u32(0x3C2F84u)), I(c.u32((info + 0x18u))), I(c.u32((info + 0x14u)))}); // cScenario_SetExitFunc
        if (static_cast<int32_t>(c.u16((jd + 0x14u))) != 0xFFFF)
        {
            c.put32((info + 0x18u), 0x0u);
        }
    }
    c.call(0x1FFF80u, 0x2C2118u, {I(0x583EC0u)}); // cDoor_setDoorJump
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c2138.c

// SetNodeCallback_2C2138
template <class Env>
bool f2C2138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t t{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (c.s32((a0 + 0x3Cu)) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C38D8u, 0x2C216Cu, {I(c.u32(0x3C2F84u)), I(c.u32((a0 + 0x3Cu))), I(c.u32((a0 + 0x40u))), I(static_cast<int32_t>(c.s8((a0 + 0x44u))))}); // cScenario_taskExec_2C38D8
    t1 = static_cast<int32_t>(c.v0());
    t = t1;
    c.put32(((c.u32(0x3C2F84u) + static_cast<uint32_t>(t) * 8u) + 0x58u), a1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c21a0.c

// func_002C21A0
template <class Env>
bool f2C21A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unit{};
    int32_t arg{};
    uint32_t cmd{};
    uint32_t row{};
    int32_t bit{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t bit_2{};
    uint32_t words{};
    uint32_t t4{};
    int32_t bit_3{};
    uint32_t words_2{};
    uint32_t t5{};
    int32_t result{};
    unit = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    cmd = (unit + 0x5Cu);
    switch (static_cast<int32_t>(c.u8(cmd)))
    {
        case 0:;
        bit = static_cast<int32_t>(c.u16((cmd + 0x2u)));
        if (static_cast<int32_t>(c.u8((cmd + 0x1u))) == 1)
        {
            if (bit < 64)
            {
                t1 = (0x747A8Cu + (static_cast<uint32_t>(bit) >> 5) * 4u);
                c.put32(t1, c.u32(t1) | (0x80000000u >> (static_cast<uint32_t>((bit & 31)) & 31u)));
            }
        }
        else
        {
            if (bit < 64)
            {
                t2 = (0x747A8Cu + (static_cast<uint32_t>(bit) >> 5) * 4u);
                c.put32(t2, c.u32(t2) & (~(0x80000000u >> (static_cast<uint32_t>((bit & 31)) & 31u))));
            }
        }
        break;
        case 1:;
        break;
        case 2:;
        c.call(0x2C5028u, 0x2C2278u, {I(c.u32(0x3C2F84u)), I16(c.u16(0x747A50u))}); // func_002C5028
        t3 = static_cast<uint32_t>(c.v0());
        row = t3;
        if (row == 0x0u)
        {
            break;
        }
        if (static_cast<int32_t>(c.u16((row + 0x2u))) == 0xFFFF)
        {
            break;
        }
        if (static_cast<int32_t>(c.u8((cmd + 0x1u))) == 1)
        {
            bit_2 = static_cast<int32_t>(c.u16((cmd + 0x2u)));
            if (bit_2 < 64)
            {
                words = (c.u32(0x569B70u) + 0x14u);
                t4 = (words + (static_cast<uint32_t>(bit_2) >> 5) * 4u);
                c.put32(t4, c.u32(t4) | (0x80000000u >> (static_cast<uint32_t>((bit_2 & 31)) & 31u)));
            }
        }
        else
        {
            bit_3 = static_cast<int32_t>(c.u16((cmd + 0x2u)));
            if (bit_3 < 64)
            {
                words_2 = (c.u32(0x569B70u) + 0x14u);
                t5 = (words_2 + (static_cast<uint32_t>(bit_3) >> 5) * 4u);
                c.put32(t5, c.u32(t5) & (~(0x80000000u >> (static_cast<uint32_t>((bit_3 & 31)) & 31u))));
            }
        }
        break;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c2330.c

// func_002C2330
template <class Env>
bool f2C2330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C3920u, 0x2C2354u, {I(c.u32(0x3C2F84u)), I(0x2C2368u), I(p), I(1)}); // cScenario_taskExec
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c2138.c

// ForwardEntityAndExit_2C2368
template <class Env>
bool f2C2368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t v1{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = (a0 + 0x5Cu);
    v1 = static_cast<int32_t>(c.u16((s1 + 0x2u)));
    if (static_cast<uint32_t>(v1) < 0x1000u)
    {
        c.call(0x2AEB50u, 0x2C239Cu, {I(c.u32(0x3C23A4u)), I(static_cast<int32_t>(c.u16((a0 + 0x5Cu)))), I(v1)}); // func_002AEB50
        t1 = static_cast<int32_t>(c.v0());
        v1 = t1;
    }
    c.call(0x2C4150u, 0x2C23C0u, {I(c.u32(0x3C2F84u)), I(v1), I(c.s32((s1 + 0xCu))), I(0), I8(0u), I(1)}); // cScenario_execUpCutData
    c.call(0x2D5A48u, 0x2C23CCu, {I(c.u32((c.u32(0x3C2F84u) + 0x20u)))}); // cTaskWork_exit
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_005FEAC0_2C23E0
template <class Env>
bool f2C23E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unit{};
    int32_t result{};
    unit = static_cast<uint32_t>(c.arg(0));
    c.put32(0x5FEAC0u, unit);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c23f0.c

// func_002C23F0
template <class Env>
bool f2C23F0(Env &env, R5900Context *ctx)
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

// ---- src/cod/002c23f8.c

// func_002C23F8
template <class Env>
bool f2C23F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unit{};
    int32_t result{};
    unit = static_cast<uint32_t>(c.arg(0));
    c.put32(0x5FEAC8u, (unit + 0x5Cu));
    c.put32(0x5FEACCu, (unit + 0x7Cu));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c2418.c

// func_002C2418
template <class Env>
bool f2C2418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unit{};
    int32_t flags{};
    int32_t result{};
    unit = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    if (c.u32(0x5FEAD0u) == 0x0u)
    {
        if ((flags & 16) != 0)
        {
            c.put32(0x5FEAD0u, (unit + 0x5Cu));
            c.put8(0x5FEAC4u, c.u8((unit + 0x7Cu)));
        }
        else
        {
            if ((flags & 32) != 0)
            {
                c.put8(0x5FEAC4u, c.u8((unit + 0x7Du)));
            }
            else
            {
                c.put32(0x5FEAD0u, (unit + 0x5Cu));
            }
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c2468.c

// func_002C2468
template <class Env>
bool f2C2468(Env &env, R5900Context *ctx)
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

// ---- src/cod/002c2470.c

// func_002C2470
template <class Env>
bool f2C2470(Env &env, R5900Context *ctx)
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

// ---- src/cod/002c2478.c

// func_002C2478
template <class Env>
bool f2C2478(Env &env, R5900Context *ctx)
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

// ---- src/cod/002c2480.c

// func_002C2480
template <class Env>
bool f2C2480(Env &env, R5900Context *ctx)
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

// ---- src/cod/002c2488.c

// func_002C2488
template <class Env>
bool f2C2488(Env &env, R5900Context *ctx)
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

// ---- src/cod/002c2138.c

// FindNodeByHit_2C2490
template <class Env>
bool f2C2490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t out{};
    uint32_t e{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    c.call(0x2C30C0u, 0x2C24C8u, {I(self)}); // cSceAtManager_getUnitList
    t1 = static_cast<uint32_t>(c.v0());
    e = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2530u, {I(self), I(e)}); // cSceAtManager_getNextUnit
        t2 = static_cast<uint32_t>(c.v0());
        e = t2;
        if (!(t2 != 0x0u)) break;
        c.loop();
        {
            if ((c.s32((e + 0x34u)) & 0xFF01) == 2817)
            {
                c.call(0x2C1D68u, 0x2C24ECu, {I(self), I(sp), I(e)}); // func_002C1D68
                c.call(0x1F83E8u, 0x2C24F8u, {I(sp), I(pos)}); // cArea_HitCheck_1F83E8
                t3 = static_cast<int32_t>(c.v0());
                if (t3 == 1)
                {
                    if (out != 0x0u)
                    {
                        c.putF(out, c.f32((e + 0x5Cu)));
                        c.putF((out + 0x4u), c.f32((e + 0x60u)));
                        c.putF((out + 0x8u), c.f32((e + 0x64u)));
                    }
                    result = 1;
                    goto done;
                }
            }
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FindNodeByType_2C2568
template <class Env>
bool f2C2568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t shape{};
    uint32_t out{};
    uint32_t e{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    shape = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    c.call(0x2C30C0u, 0x2C25A0u, {I(self)}); // cSceAtManager_getUnitList
    t1 = static_cast<uint32_t>(c.v0());
    e = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2604u, {I(self), I(e)}); // cSceAtManager_getNextUnit
        t2 = static_cast<uint32_t>(c.v0());
        e = t2;
        if (!(t2 != 0x0u)) break;
        c.loop();
        {
            if (static_cast<int32_t>(c.u8((e + 0x35u))) == 13)
            {
                c.call(0x2C1D68u, 0x2C25C0u, {I(self), I(sp), I(e)}); // func_002C1D68
                c.call(0x1F83E8u, 0x2C25CCu, {I(sp), I(shape)}); // cArea_HitCheck_1F83E8
                t3 = static_cast<int32_t>(c.v0());
                if (t3 == 1)
                {
                    if (out != 0x0u)
                    {
                        c.putF(out, c.f32((e + 0x5Cu)));
                        c.putF((out + 0x4u), c.f32((e + 0x60u)));
                        c.putF((out + 0x8u), c.f32((e + 0x64u)));
                    }
                    result = 1;
                    goto done;
                }
            }
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FindEntityAtPosition_2C2638
template <class Env>
bool f2C2638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t shape{};
    uint32_t centerOut{};
    uint32_t extentOut{};
    uint32_t e{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    shape = static_cast<uint32_t>(c.arg(1));
    centerOut = static_cast<uint32_t>(c.arg(2));
    extentOut = static_cast<uint32_t>(c.arg(3));
    c.call(0x2C30C0u, 0x2C2678u, {I(self)}); // cSceAtManager_getUnitList
    t1 = static_cast<uint32_t>(c.v0());
    e = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C26ECu, {I(self), I(e)}); // cSceAtManager_getNextUnit
        t2 = static_cast<uint32_t>(c.v0());
        e = t2;
        if (!(t2 != 0x0u)) break;
        c.loop();
        {
            if (((static_cast<int32_t>(c.u8((e + 0x34u))) ^ 1) & 1) != 0)
            {
                continue;
            }
            if (static_cast<int32_t>(c.u8((e + 0x35u))) != 12)
            {
                continue;
            }
            c.call(0x2C1D68u, 0x2C26A8u, {I(self), I(sp), I(e)}); // func_002C1D68
            c.call(0x1F83E8u, 0x2C26B4u, {I(sp), I(shape)}); // cArea_HitCheck_1F83E8
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 1)
            {
                continue;
            }
            if (centerOut != 0x0u)
            {
                c.call(0x2C0E78u, 0x2C26CCu, {I(e), I(centerOut)}); // cSceAtUnit_getCenterPos
            }
            if (extentOut != 0x0u)
            {
                c.putF(extentOut, c.f32((e + 0x10u)));
            }
            result = 1;
            goto done;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002751c8.c

// cSceAtManager_SetDoorFunc
template <class Env>
bool f2C2728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t u{};
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    u = static_cast<int32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    a = static_cast<int32_t>(c.arg(2));
    b = static_cast<int32_t>(c.arg(3));
    if (p != 0x0u)
    {
        if (static_cast<int32_t>(c.u8((p + 0x35u))) == 1)
        {
            c.put32((p + 0x74u), a);
            c.put32((p + 0x70u), b);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001f38a0.c

// cSceAtManager_AtDataSetExec
template <class Env>
bool f2C2750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    int32_t a5{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<int32_t>(c.arg(5));
    if (unit != 0x0u)
    {
        if (a5 != 0)
        {
            if (static_cast<int32_t>(c.u8((unit + 0x4Eu))) == 0)
            {
                c.put8((unit + 0x4Eu), c.u8((unit + 0x3Bu)));
            }
            c.put8((unit + 0x3Bu), static_cast<uint8_t>(a5));
        }
        c.put8((unit + 0x44u), static_cast<int8_t>(a2));
        c.put32((unit + 0x3Cu), a3);
        c.put32((unit + 0x40u), a4);
    }
done:
    return c.leave();
}

// ---- src/cod/event/cSceAtManager.c

// cSceAtManager_AtDataSet_exec
template <class Env>
bool f2C2790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    int32_t a5{};
    uint32_t unit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<int32_t>(c.arg(5));
    c.call(0x2C3118u, 0x2C27C8u, {I(self), I(static_cast<int32_t>(id))}); // cSceAtManager_getUnit
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    if (unit != 0)
    {
        c.call(0x2C2750u, 0x2C27E8u, {I(self), I(unit), I(a2), I(a3), I(a4), I(a5)}); // cSceAtManager_AtDataSetExec
    }
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// cSceAtManager_AtDataReset
template <class Env>
bool f2C2808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    uint8_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    if (unit != 0x0u)
    {
        v = c.u8((unit + 0x4Eu));
        if (static_cast<int32_t>(v) != 0)
        {
            c.put8((unit + 0x3Bu), v);
            c.put8((unit + 0x4Eu), 0u);
        }
        c.put8((unit + 0x44u), 0);
        c.put32((unit + 0x3Cu), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/csceatmanager_atdatareset_2c2838.c

// cSceAtManager_AtDataReset_2C2838
template <class Env>
bool f2C2838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t unit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    c.call(0x2C3118u, 0x2C2850u, {I(self), I((id & 0xFFFF))}); // cSceAtManager_getUnit
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    if (unit != 0)
    {
        c.call(0x2C2808u, 0x2C2860u, {I(self), I(unit)}); // cSceAtManager_AtDataReset
    }
done:
    return c.leave();
}

// ---- src/cod/event/cSceAtManager.c

// cSceAtManager_AtExecuteUnit
template <class Env>
bool f2C2870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    if (unit != 0x0u)
    {
        c.callAt(c.u32((0x3C2650u + c.u8((unit + 0x35u)) * 8u)), 0x2C28A0u, {I(unit), I(255)});
    }
done:
    return c.leave();
}

// cSceAtManager_AtExecuteById
template <class Env>
bool f2C28B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t unit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    c.call(0x2C3118u, 0x2C28C0u, {I(self), I(static_cast<int32_t>(id))}); // cSceAtManager_getUnit
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    if (unit != 0x0u)
    {
        c.callAt(c.u32((0x3C2650u + c.u8((unit + 0x35u)) * 8u)), 0x2C28E8u, {I(unit), I(255)});
    }
done:
    return c.leave();
}

// cSceAtManager_SetEnable_2C28F8
template <class Env>
bool f2C28F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    if (c.s32(self) == 0)
    {
        result = 0;
        goto done;
    }
    if (unit == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C0E68u, 0x2C2928u, {I(unit)}); // func_002C0E68
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2C0DE8u, 0x2C293Cu, {I(unit), I(0)}); // cSceAtUnit_SetEnable
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager_SetEnable_2C2950
template <class Env>
bool f2C2950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t unit{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    if (c.s32(self) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C3118u, 0x2C2974u, {I(self), I(static_cast<int32_t>(id))}); // cSceAtManager_getUnit
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    if (unit == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C28F8u, 0x2C2984u, {I(self), I(unit)}); // cSceAtManager_SetEnable_2C28F8
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager_SetDisable
template <class Env>
bool f2C29A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    if (c.s32(self) == 0)
    {
        result = 0;
        goto done;
    }
    if (unit == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C0E68u, 0x2C29D0u, {I(unit)}); // func_002C0E68
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2C0E28u, 0x2C29E0u, {I(unit), I(0)}); // cSceAtUnit_SetDisable
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c2138.c

// cSceAtManager_SetDisableById
template <class Env>
bool f2C29F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t unit{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (c.s32(self) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C3118u, 0x2C2A1Cu, {I(self), I((id & 0xFFFF))}); // cSceAtManager_getUnit
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    if (unit == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C29A0u, 0x2C2A2Cu, {I(self), I(unit)}); // cSceAtManager_SetDisable
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/event/cSceAtManager.c

// cSceAtManager_getCenterPos
template <class Env>
bool f2C2A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    int32_t out{};
    uint32_t unit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    out = static_cast<int32_t>(c.arg(2));
    if (c.s32(self) != 0)
    {
        c.call(0x2C3118u, 0x2C2A6Cu, {I(self), I(static_cast<int32_t>(id))}); // cSceAtManager_getUnit
        t1 = static_cast<uint32_t>(c.v0());
        unit = t1;
        if (unit != 0)
        {
            c.call(0x2C0E78u, 0x2C2A7Cu, {I(unit), I(out)}); // cSceAtUnit_getCenterPos
        }
    }
done:
    return c.leave();
}

// cSceAtManager_isHit
template <class Env>
bool f2C2A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t arg{};
    uint32_t unit{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    c.call(0x2C3118u, 0x2C2AACu, {I(self), I(id)}); // cSceAtManager_getUnit
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    if (unit == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x2C0ED0u, 0x2C2ABCu, {I(unit), I(arg)}); // func_002C0ED0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c2138.c

// cSceAtManager_getJumpPointAt
template <class Env>
bool f2C2AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    uint32_t e{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    c.call(0x2C30C0u, 0x2C2B00u, {I(self)}); // cSceAtManager_getUnitList
    t1 = static_cast<uint32_t>(c.v0());
    e = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2B2Cu, {I(self), I(e)}); // cSceAtManager_getNextUnit
        t2 = static_cast<uint32_t>(c.v0());
        e = t2;
        if (!(t2 != 0x0u)) break;
        c.loop();
        {
            if (static_cast<int32_t>(c.u8((e + 0x35u))) == 1)
            {
                if (static_cast<int32_t>(c.u8((e + 0x79u))) == idx)
                {
                    result = e;
                    goto done;
                }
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

// ---- src/cod/002c2b58.c

// cSceAtManager_findJumpPoint
template <class Env>
bool f2C2B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t point{};
    uint32_t heading{};
    uint32_t u{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t tbl{};
    uint32_t e{};
    uint32_t s_{};
    int32_t t3{};
    uint32_t t4{};
    int32_t result{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    point = static_cast<uint32_t>(c.arg(2));
    heading = static_cast<uint32_t>(c.arg(3));
    c.call(0x2C30C0u, 0x2C2BACu, {I(self)}); // cSceAtManager_getUnitList
    t1 = static_cast<uint32_t>(c.v0());
    u = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2CD8u, {I(self), I(u)}); // cSceAtManager_getNextUnit
        t2 = static_cast<uint32_t>(c.v0());
        u = t2;
        if (!(t2 != 0x0u)) break;
        c.loop();
        {
            if (static_cast<int32_t>(c.u8((u + 0x35u))) != 1)
            {
                continue;
            }
            if (static_cast<int32_t>(c.u8((u + 0x7Au))) != 1)
            {
                continue;
            }
            s_ = pos;
            vf4 = c.quad(s_);
            c.putQuad(sp, vf4);
            c.call(0x2C1D68u, 0x2C2BFCu, {I(self), I((sp + 0x10u)), I(u)}); // func_002C1D68
            c.call(0x1F83E8u, 0x2C2C08u, {I((sp + 0x10u)), I(sp)}); // cArea_HitCheck_1F83E8
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 1)
            {
                continue;
            }
            c.call(0x31CCF0u, 0x2C2C24u, {I(c.u32(0x747A4Cu)), I(0x44C230u), I(0)}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            tbl = t4;
            if (tbl == 0x0u)
            {
                result = 0;
                goto done;
            }
            if (static_cast<uint32_t>(c.u8((u + 0x79u))) >= c.u32(tbl))
            {
                result = 0;
                goto done;
            }
            e = ((tbl + c.u8((u + 0x79u)) * 20u) + 0x4u);
            if (static_cast<int32_t>(c.s16((e + 0x8u))) != static_cast<int32_t>(c.u16(0x747A50u)))
            {
                break;
            }
            v = point;
            x = (fmul(toFloat(static_cast<int32_t>(c.s16(e))), 0.01f));
            y = (fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x2u)))), 0.01f));
            z = (fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x4u)))), 0.01f));
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
            }
            c.putF(heading, (fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x6u)))), 0.017453292f)));
            result = 1;
            goto done;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c2d20.c

// cSceAtManager_initUnitStates
template <class Env>
bool f2C2D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t p{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    uint32_t f{};
    int32_t t3{};
    uint32_t f_2{};
    uint32_t g{};
    uint32_t f_3{};
    o = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C30C0u, 0x2C2D38u, {I(o)}); // cSceAtManager_getUnitList
    t1 = static_cast<int32_t>(c.v0());
    p = static_cast<uint32_t>(t1);
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2E94u, {I(o), I(p)}); // cSceAtManager_getNextUnit
        t2 = static_cast<int32_t>(c.v0());
        p = static_cast<uint32_t>(t2);
        if (!(static_cast<uint32_t>(t2) != 0x0u)) break;
        c.loop();
        {
            switch (static_cast<int32_t>(c.u8((p + 0x35u))))
            {
                case 4:;
                f = static_cast<uint32_t>(c.u8((p + 0x3Bu)));
                if ((f & 8u) != 0)
                {
                    break;
                }
                c.put8((p + 0x3Bu), static_cast<uint8_t>(((f & 0x80u) | 8u)));
                c.put8((p + 0x3Au), 2u);
                c.put8((p + 0x39u), 1u);
                if (static_cast<int32_t>(c.u16((p + 0x64u))) != 0)
                {
                    c.call(0x3A6C58u, 0x2C2DB4u, {I(sp), I(0x44C238u), I((sub(static_cast<int32_t>(c.u16((p + 0x64u))), 1)))}); // func_003A6C58
                    c.call(0x31CE38u, 0x2C2DBCu, {I(sp)}); // SearchCameraData
                    t3 = static_cast<int32_t>(c.v0());
                    c.put32((p + 0x68u), t3);
                }
                else
                {
                    c.put32((p + 0x68u), 0);
                }
                break;
                case 5:;
                c.put8((p + 0x3Bu), 1u);
                break;
                case 1:;
                f_2 = static_cast<uint32_t>(c.u8((p + 0x3Bu)));
                g = static_cast<uint32_t>(c.u8((p + 0x7Au)));
                if ((f_2 & 8u) == 0u)
                {
                    switch (g)
                    {
                        case 1u:;
                        break;
                        case 0u:;
                        default:;
                        c.put8((p + 0x3Bu), static_cast<uint8_t>(((f_2 & 0x80u) | 8u)));
                        c.put8((p + 0x3Au), 0x20u);
                        c.put8((p + 0x39u), 4u);
                        goto L1_next;
                    }
                }
                else
                {
                    if (g != 1u)
                    {
                        break;
                    }
                }
                c.put8((p + 0x3Bu), 0u);
                c.put8((p + 0x3Au), 0x31u);
                c.put8((p + 0x39u), 0u);
                break;
                case 9:;
                c.call(0x2C2EB8u, 0x2C2E38u, {I(o), I(p)}); // cSceAtManager_refreshUnit
                break;
                case 10:;
                f_3 = static_cast<uint32_t>(c.u8((p + 0x3Bu)));
                if ((f_3 & 8u) != 0)
                {
                    break;
                }
                c.put8((p + 0x3Bu), static_cast<uint8_t>(((f_3 & 0x80u) | 8u)));
                c.put8((p + 0x3Au), 2u);
                c.put8((p + 0x39u), 4u);
                break;
                case 8:;
                c.put8((p + 0x3Bu), 0x31u);
                break;
                case 11:;
                c.call(0x2C2EF8u, 0x2C2E88u, {I(o), I(p)}); // func_002C2EF8
                break;
            }
            L1_next:;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002ace48.c

// cSceAtManager_refreshUnit
template <class Env>
bool f2C2EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    if (((static_cast<int32_t>(c.u8((unit + 0x5u))) == 1) && ((static_cast<int32_t>(c.u8((unit + 0x34u))) & 1) != 0)))
    {
        c.call(0x2C0E20u, 0x2C2EECu, {I(unit)}); // func_002C0E20
    }
done:
    return c.leave();
}

// ---- src/cod/002c2ef8.c

// func_002C2EF8
template <class Env>
bool f2C2EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/001467e8.c

// cSceAtManager_AtHitCheckNo
template <class Env>
bool f2C2F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t id{};
    uint32_t u{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    c.call(0x2C3118u, 0x2C2F28u, {I(self), I(id)}); // cSceAtManager_getUnit
    t1 = static_cast<uint32_t>(c.v0());
    u = t1;
    c.putF(sp, c.f32(pt));
    c.putF((sp + 0x4u), c.f32((pt + 0x4u)));
    c.putF((sp + 0x8u), c.f32((pt + 0x8u)));
    c.putF((sp + 0xCu), 1.0f);
    if (u == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C1D68u, 0x2C2F64u, {I(self), I((sp + 0x10u)), I(u)}); // func_002C1D68
    c.call(0x1F83E8u, 0x2C2F70u, {I((sp + 0x10u)), I(sp)}); // cArea_HitCheck_1F83E8
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/csceatmanager_addunitdata.c

// cSceAtManager_addUnitData
template <class Env>
bool f2C2F90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int16_t t0_{};
    int32_t off{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int16_t>(c.arg(4));
    if (!(a1 != 0))
    {
        goto done;
    }
    c.put32((a1 + 0x48u), a3);
    c.put16((a1 + 0x4Cu), t0_);
    c.put8((a1 + 0x39u), static_cast<int8_t>(a2));
    off = (add((mul(a2, 4)), 32));
    c.call(0x2C3040u, 0x2C2FCCu, {I(a0), I((a0 + static_cast<uint32_t>(off))), I(a1)}); // cSceAtManager_linkUnit
done:
    return c.leave();
}

// ---- src/cod/event/cSceAtManager.c

// cSceAtManager_delUnitData
template <class Env>
bool f2C2FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    if (unit != 0)
    {
        c.call(0x2C3058u, 0x2C2FF0u, {I(self), I((self + 0x5Cu)), I(unit)}); // cSceAtManager_unlinkUnit
    }
done:
    return c.leave();
}

// ---- src/cod/00155d60.c

// cSceAtManager_initFreeList
template <class Env>
bool f2C3000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t arr{};
    int32_t count{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    unused = static_cast<uint32_t>(c.arg(0));
    arr = static_cast<uint32_t>(c.arg(1));
    count = static_cast<int32_t>(c.arg(2));
    c.put32(arr, 0xFFFFFFFFu);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (sub(count, 1)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((arr + static_cast<uint32_t>((add(i, 1))) * 4u), ((arr + static_cast<uint32_t>(i) * 4u) & 0x7FFFFFFFu));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002abc18.c

// cSceAtManager_linkUnit
template <class Env>
bool f2C3040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t v1{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    v1 = c.s32(a1);
    v0 = static_cast<int32_t>((static_cast<uint32_t>(static_cast<int32_t>(a2)) | 0x80000000u));
    c.put32(a2, v1);
    c.put32(a1, v0);
done:
    return c.leave();
}

// ---- src/cod/002c3058.c

// cSceAtManager_unlinkUnit
template <class Env>
bool f2C3058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t link{};
    uint32_t unit{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    link = static_cast<uint32_t>(c.arg(1));
    unit = static_cast<uint32_t>(c.arg(2));
    once0 = 0u;
    for (;;)
    {
        if (!(c.u32(link) != 0xFFFFFFFFu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((c.u32(link) & 0x80000000u) != 0) && ((c.u32(link) & 0x7FFFFFFFu) == unit)))
            {
                c.put32(link, c.u32(unit));
                goto done;
            }
            link = (c.u32(link) & 0x7FFFFFFFu);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002af628.c

// cSceAtManager_getUnitList
template <class Env>
bool f2C30C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (self + 0x5Cu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b4f98.c

// cSceAtManager_getNextUnit
template <class Env>
bool f2C30C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t e{};
    uint32_t x{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t u{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    e = static_cast<uint32_t>(c.arg(1));
    x = c.u32(e);
    once0 = 0u;
    for (;;)
    {
        if (!(x != 0xFFFFFFFFu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            u = (x & 0x7FFFFFFFu);
            if ((x & 0x80000000u) != 0u)
            {
                result = u;
                goto done;
            }
            x = c.u32(u);
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/event/cSceAtManager.c

// cSceAtManager_getUnit
template <class Env>
bool f2C3118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t e{};
    uint32_t result{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id == 0xFFFFF)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x2C30C0u, 0x2C314Cu, {I(self)}); // cSceAtManager_getUnitList
    t1 = static_cast<uint32_t>(c.v0());
    e = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C3168u, {I(self), I(e)}); // cSceAtManager_getNextUnit
        t2 = static_cast<uint32_t>(c.v0());
        e = t2;
        if (!(t2 != 0x0u)) break;
        c.loop();
        {
            if (static_cast<int32_t>(c.u16((e + 0x36u))) == id)
            {
                result = e;
                goto done;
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

// ---- src/cod/002919c0.c

// func_002C3190
template <class Env>
bool f2C3190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t bit{};
    uint32_t m{};
    int32_t r{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    bit = static_cast<uint8_t>(c.arg(1));
    m = c.u32((p + 0x68u));
    r = 1;
    if (m != 0x0u)
    {
        if ((static_cast<uint32_t>(c.s32((m + static_cast<uint32_t>((static_cast<int32_t>(bit) >> 5)) * 4u))) & (0x80000000u >> (static_cast<uint32_t>((static_cast<int32_t>(bit) & 31)) & 31u))) != 0u)
        {
            r = 0;
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2C31D0.c

// func_002C31D0
template <class Env>
bool f2C31D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float ang{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    ang = c.argF(0);
    if (fle(3.1415927f, ang))
    {
        for (;;)
        {
            {
                ang = fsub(ang, 6.2831855f);
            }
            if (!fle(3.1415927f, ang)) break;
            c.loop();
        }
    }
    else
    {
        if (flt(ang, (-3.1415927f)))
        {
            for (;;)
            {
                {
                    ang = fadd(ang, 6.2831855f);
                }
                if (!flt(ang, (-3.1415927f))) break;
                c.loop();
            }
        }
    }
    result = ang;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitSubBufferPool_2C3280
template <class Env>
bool f2C3280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x1Cu);
    c.call(0x2D50E8u, 0x2C32A4u, {I(p), I(16), I(0x1800), I(48)}); // EntTable_init
    c.call(0x2D51F0u, 0x2C32ACu, {I(p)}); // TaskPool_runAll
done:
    return c.leave();
}

// ---- src/cod/002c2138.c

// ClearActorList_2C32C0
template <class Env>
bool f2C32C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D56A8u, 0x2C32D8u, {I((a0 + 0x1Cu))}); // cTaskPool_killAll
    c.put8((a0 + 0x14u), 0);
done:
    return c.leave();
}

// ---- edits/2C32F0.c

// func_002C32F0
template <class Env>
bool f2C32F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    o = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D56A8u, 0x2C3308u, {I((o + 0x1Cu))}); // cTaskPool_killAll
    km_new_room(c);
    c.put32(0x747A84u, c.u32(0x747A84u) & 0xBFFFFFFFu);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x10u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(i) >= 0)
            {
                t1 = (c.u32((o + 0x1Cu)) + i * 88u);
                c.put8((t1 + 0x50u), static_cast<int8_t>(static_cast<int32_t>(c.s8((t1 + 0x50u))) & (-2)));
            }
        }
        i = i + 1u;
    }
    c.put32((o + 0xD4u), 0x3C26C0u);
    once1 = 0u;
    for (;;)
    {
        if (!((static_cast<int32_t>(c.u16(c.u32((o + 0xD4u)))) != 0xFFFF) && (static_cast<int32_t>(c.u16(c.u32((o + 0xD4u)))) != static_cast<int32_t>(c.u16(0x747A50u))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32((o + 0xD4u), c.u32((o + 0xD4u)) + 20u);
        }
    }
    c.call(0x2BEBC8u, 0x2C33C4u, {I(0x5E8658u), I(static_cast<int32_t>(c.u16(0x747A50u)))}); // func_002BEBC8
done:
    return c.leave();
}

// ---- src/cod/002bb1f0.c

// ClearInputState_2C33D8
template <class Env>
bool f2C33D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t v0{};
    uint64_t v1{};
    uint64_t b6{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.put8(0x586AB0u, 0u);
    v0 = c.u32((c.u32((s0 + 0xD4u)) + 0x4u));
    if (v0 != 0x0u)
    {
        c.callAt(v0, 0x2C3408u, {});
    }
    v1 = static_cast<uint64_t>(c.s32(0x747A24u));
    b6 = ((v1 >> 6) & UINT64_C(0x1));
    if (b6 != 0)
    {
        c.put8((s0 + 0x14u), 0u);
    }
    else
    {
        if ((v1 & UINT64_C(0x200)) != 0)
        {
            c.put8((s0 + 0x14u), 0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002c3500.c

// cScenario_moveFrame
template <class Env>
bool f2C3500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    uint32_t t1{};
    int64_t t{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t o{};
    uint64_t w8{};
    int32_t t4{};
    int64_t t2_{};
    uint32_t fp{};
    self = static_cast<uint32_t>(c.arg(0));
    g = 0x7474A0u;
    if (static_cast<int32_t>(c.u16((g + 0x5B0u))) != 32)
    {
        c.call(0x2DB6B0u, 0x2C3530u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        if (t1 != 0x0u)
        {
            t = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x48u))));
            if (((t >> 1) & INT64_C(1)) == INT64_C(0))
            {
                c.call(0x2DB6B0u, 0x2C3554u, {}); // Getplayer
                t2 = static_cast<uint32_t>(c.v0());
                if (static_cast<int32_t>(c.s16((t2 + 0x54Au))) <= 0)
                {
                    c.put32((self + 0x48u), (c.s32((self + 0x48u)) | 2));
                    c.call(0x2C4390u, 0x2C3578u, {I(c.u32(0x3C2F84u))}); // cScenario_endMess
                    c.put32((g + 0x5E0u), (c.s32((g + 0x5E0u)) | 0x100000));
                }
            }
            else
            {
                c.call(0x2DB6B0u, 0x2C3590u, {}); // Getplayer
                t3 = static_cast<uint32_t>(c.v0());
                if (static_cast<int32_t>(c.s16((t3 + 0x54Au))) > 0)
                {
                    c.put32((self + 0x48u), (c.s32((self + 0x48u)) & (-3)));
                    c.put32((g + 0x5E0u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((g + 0x5E0u))) & 0xFFEFFFFFu)));
                }
            }
        }
    }
    if (c.s32(0x747A2Cu) >= 0)
    {
        o = 0x747A2Cu;
        t4 = (c.s32((o + 0x58u)) & 0x8000000) == 0;
        if (t4 != 0)
        {
            w8 = static_cast<uint64_t>(c.s32((o - 0x8u)));
            t4 = ((w8 >> 3) & UINT64_C(0x1)) == UINT64_C(0x0);
        }
        if ((((t4 != 0) && ((c.s32((o + 0x4Cu)) & 0x10000) == 0)) && ((c.s32((o + 0x4u)) & 1) == 0)))
        {
            c.put32((o + 0x84u), 0xFFFF);
            t2_ = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x48u))));
            if (((t2_ >> 1) & INT64_C(1)) == INT64_C(0))
            {
                c.call(0x2C1540u, 0x2C3640u, {I(0x5FEA60u)}); // func_002C1540
            }
            fp = c.u32((self + 0x104u));
            if (fp != 0)
            {
                c.callAt(fp, 0x2C3654u, {});
            }
            c.call(0x1F7360u, 0x2C3660u, {I(0x568288u)}); // func_001F7360
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002c3678.c

// cScenario_move
template <class Env>
bool f2C3678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    uint32_t t1{};
    int64_t t{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t o{};
    uint64_t w8{};
    int32_t t4{};
    uint32_t p{};
    int64_t t2_{};
    uint32_t fp{};
    uint32_t fp_2{};
    self = static_cast<uint32_t>(c.arg(0));
    g = 0x7474A0u;
    if (static_cast<int32_t>(c.u16((g + 0x5B0u))) != 32)
    {
        c.call(0x2DB6B0u, 0x2C36A8u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        if (t1 != 0x0u)
        {
            t = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x48u))));
            if (((t >> 1) & INT64_C(1)) == INT64_C(0))
            {
                c.call(0x2DB6B0u, 0x2C36CCu, {}); // Getplayer
                t2 = static_cast<uint32_t>(c.v0());
                if (static_cast<int32_t>(c.s16((t2 + 0x54Au))) <= 0)
                {
                    c.put32((self + 0x48u), (c.s32((self + 0x48u)) | 2));
                    c.call(0x2C4390u, 0x2C36F0u, {I(c.u32(0x3C2F84u))}); // cScenario_endMess
                    c.put32((g + 0x5E0u), (c.s32((g + 0x5E0u)) | 0x100000));
                }
            }
            else
            {
                c.call(0x2DB6B0u, 0x2C3708u, {}); // Getplayer
                t3 = static_cast<uint32_t>(c.v0());
                if (static_cast<int32_t>(c.s16((t3 + 0x54Au))) > 0)
                {
                    c.put32((self + 0x48u), (c.s32((self + 0x48u)) & (-3)));
                    c.put32((g + 0x5E0u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((g + 0x5E0u))) & 0xFFEFFFFFu)));
                }
            }
        }
    }
    if (c.s32(0x747A2Cu) >= 0)
    {
        o = 0x747A2Cu;
        t4 = (c.s32((o + 0x58u)) & 0x8000000) == 0;
        if (t4 != 0)
        {
            w8 = static_cast<uint64_t>(c.s32((o - 0x8u)));
            t4 = ((w8 >> 3) & UINT64_C(0x1)) == UINT64_C(0x0);
        }
        if ((((t4 != 0) && ((c.s32((o + 0x4Cu)) & 0x10000) == 0)) && ((c.s32((o + 0x4u)) & 1) == 0)))
        {
            p = (self + 0x1Cu);
            t2_ = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x48u))));
            if (((t2_ >> 1) & INT64_C(1)) == INT64_C(0))
            {
                c.call(0x2C14F8u, 0x2C37B0u, {I(0x5FEA60u)}); // cSceAtManager_clearCursor
                fp = c.u32((c.u32((self + 0xD4u)) + 0xCu));
                if (fp != 0)
                {
                    c.callAt(fp, 0x2C37C8u, {});
                }
                c.call(0x2D5358u, 0x2C37D0u, {I(p)}); // cTaskManager_runTasksWithWait
                c.call(0x2C4E18u, 0x2C37D8u, {I(self)}); // cScenario_checkEnd
            }
            else
            {
                fp_2 = c.u32((c.u32((self + 0xD4u)) + 0xCu));
                if (fp_2 != 0)
                {
                    c.callAt(fp_2, 0x2C37F8u, {});
                }
                c.call(0x2D5358u, 0x2C3800u, {I(p)}); // cTaskManager_runTasksWithWait
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002c3818.c

// func_002C3818
template <class Env>
bool f2C3818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002c2138.c

// cScenario_runRoomExitFunc
template <class Env>
bool f2C3820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    self = static_cast<uint32_t>(c.arg(0));
    f = c.u32((self + 0xECu));
    if (f != 0x0u)
    {
        c.callAt(f, 0x2C3844u, {I(c.u32((self + 0xF0u)))});
        c.put32((self + 0xECu), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/002c3858.c

// cScenario_release
template <class Env>
bool f2C3858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C4DE0u, 0x2C386Cu, {I(self)}); // cScenario_runExitFunc
    c.call(0x2C3820u, 0x2C3874u, {I(self)}); // cScenario_runRoomExitFunc
    c.call(0x2D56A8u, 0x2C387Cu, {I((self + 0x1Cu))}); // cTaskPool_killAll
done:
    return c.leave();
}

// ---- src/cod/cscenario_taskexec_2c3890.c

// cScenario_taskExec_2C3890
template <class Env>
bool f2C3890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t entry_{};
    int32_t slot{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    entry_ = static_cast<uint32_t>(c.arg(1));
    slot = static_cast<int32_t>(c.arg(2));
    c.call(0x2D5470u, 0x2C38ACu, {I((self + 0x1Cu)), I(entry_), I(slot)}); // cTaskManager_execute
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    for (;;)
    {
        {
            c.call(0x2C3968u, 0x2C38BCu, {I(self), I(no)}); // cScenario_clearTaskData
            result = no;
            goto done;
        }
        break;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028b148.c

// cScenario_taskExec_2C38D8
template <class Env>
bool f2C38D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t entry_{};
    uint32_t arg{};
    int32_t slot{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    entry_ = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    slot = static_cast<int32_t>(c.arg(3));
    c.call(0x2D54F0u, 0x2C38F4u, {I((self + 0x1Cu)), I(entry_), I(arg), I(slot)}); // cTaskManager_execute_2D54F0
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    for (;;)
    {
        {
            c.call(0x2C3968u, 0x2C3904u, {I(self), I(no)}); // cScenario_clearTaskData
            result = no;
            goto done;
        }
        break;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/event/cScenario.c

// cScenario_taskExec
template <class Env>
bool f2C3920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t entry_{};
    uint32_t arg{};
    int32_t slot{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    entry_ = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    slot = static_cast<int32_t>(c.arg(3));
    c.call(0x2D5580u, 0x2C393Cu, {I((self + 0x1Cu)), I(entry_), I(arg), I(slot)}); // func_002D5580
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    for (;;)
    {
        {
            c.call(0x2C3968u, 0x2C394Cu, {I(self), I(no)}); // cScenario_clearTaskData
            result = no;
            goto done;
        }
        break;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c3968.c

// cScenario_clearTaskData
template <class Env>
bool f2C3968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t scenario{};
    int32_t index{};
    scenario = static_cast<uint32_t>(c.arg(0));
    index = static_cast<int32_t>(c.arg(1));
    if (index >= 0)
    {
        c.call(0x3A52F0u, 0x2C3990u, {I(((scenario + static_cast<uint32_t>(index) * 8u) + 0x54u)), I(0), I(8u)}); // func_003A52F0
    }
done:
    return c.leave();
}

// ---- src/cod/002c39b0.c

// cScenario_startSoftEvent
template <class Env>
bool f2C39B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    int32_t t{};
    int32_t v{};
    uint32_t g{};
    uint32_t t1{};
    uint32_t g2_{};
    uint32_t p{};
    uint32_t vt{};
    uint32_t t2{};
    uint32_t g3_{};
    uint32_t e{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    t = (add(static_cast<int32_t>(static_cast<uint16_t>(c.s16((self + 0xE8u)))), 1));
    c.put16((self + 0xE8u), static_cast<int16_t>(t));
    if (static_cast<int32_t>(static_cast<int16_t>(t)) >= 2)
    {
        goto done;
    }
    c.put32((self + 0xE0u), type);
    if (type == 5)
    {
        c.call(0x308A38u, 0x2C3A00u, {I(0x747B20u)}); // HideModelMgr_ResetHiddenModels
        c.call(0x308D40u, 0x2C3A08u, {I(0x747B20u)}); // HideModelMgr_ClearHiddenModelList
    }
    else
    {
        g = 0x747A84u;
        c.put32(0x747A84u, (c.s32(0x747A84u) | 0x40000040));
        c.call(0x31AFA0u, 0x2C3A30u, {}); // KeyStop
        c.put32((g - 0xCu), (c.s32((g - 0xCu)) | 0x400000));
        c.put32((g - 0x4u), (c.s32((g - 0x4u)) | 0x100000));
        c.put32((g - 0xCu), (c.s32((g - 0xCu)) | 0x100000));
        c.put32((g - 0x4u), (c.s32((g - 0x4u)) | 0x2000000));
        c.call(0x2DB6B0u, 0x2C3A60u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x126770u, 0x2C3A68u, {I(t1)}); // func_00126770
        switch (c.s32((self + 0xE0u)))
        {
            case 0:;
            case 1:;
            case 3:;
            g2_ = 0x747A78u;
            c.put32(0x747A78u, (c.s32(0x747A78u) | 0x40000));
            c.put32((g2_ + 0xCu), (c.s32((g2_ + 0xCu)) | 0x10000));
            c.put32((g2_ + 0xCu), (c.s32((g2_ + 0xCu)) | 0x4000000));
            c.call(0x308A38u, 0x2C3AD0u, {I(0x747B20u)}); // HideModelMgr_ResetHiddenModels
            c.call(0x308D40u, 0x2C3AD8u, {I(0x747B20u)}); // HideModelMgr_ClearHiddenModelList
            c.call(0x2948E8u, 0x2C3AE8u, {I(0x5864F0u), I(1)}); // cEmManage_suspendRange
            c.call(0x2C5068u, 0x2C3AF4u, {I(self), I(1)}); // cScenario_setOmSuspend
            c.call(0x2FA470u, 0x2C3AFCu, {I(1)}); // func_002FA470
            c.call(0x2DB6B0u, 0x2C3B04u, {}); // Getplayer
            t2 = static_cast<uint32_t>(c.v0());
            p = t2;
            vt = c.u32((p + 0x214u));
            c.callAt(c.u32((vt + 0x64u)), 0x2C3B1Cu, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x60u)))))), I(1)});
            c.put32((g2_ + 0xCu), (c.s32((g2_ + 0xCu)) | 0x1000000));
            break;
            case 2:;
            c.put32(0x747A78u, (c.s32(0x747A78u) | 0x40000));
            c.put32(0x747A78u, static_cast<int32_t>((static_cast<uint32_t>(c.s32(0x747A78u)) | 0x80000000u)));
            c.put32(0x747A78u, (c.s32(0x747A78u) | 0x40000000));
            c.put32(0x747A78u, (c.s32(0x747A78u) | 0x20000000));
            c.put32(0x747A78u, (c.s32(0x747A78u) | 0x10000000));
            c.put32(0x747A78u, (c.s32(0x747A78u) | 0x8000000));
            c.put32(0x747A78u, (c.s32(0x747A78u) | 0x4000000));
            c.put32(0x747A78u, (c.s32(0x747A78u) | 0x800000));
            break;
            case 4:;
            g3_ = 0x747A84u;
            c.put32(0x747A84u, (c.s32(0x747A84u) | 0x80000));
            c.put32((g3_ - 0xCu), (c.s32((g3_ - 0xCu)) | 0x40000000));
            c.put32((g3_ - 0xCu), static_cast<int32_t>((static_cast<uint32_t>(c.s32((g3_ - 0xCu))) | 0x80000000u)));
            c.put32((g3_ - 0xCu), (c.s32((g3_ - 0xCu)) | 0x20000000));
            c.put32((g3_ - 0xCu), (c.s32((g3_ - 0xCu)) | 0x10000000));
            c.put32((g3_ - 0xCu), (c.s32((g3_ - 0xCu)) | 0x4000000));
            break;
            case 5:;
            break;
        }
    }
    v = c.s32((self + 0x24u));
    if (v >= 0)
    {
        e = static_cast<uint32_t>((add((mul(v, 88)), static_cast<int32_t>(c.u32((self + 0x1Cu))))));
        c.put8((e + 0x50u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((e + 0x50u))) | 1)));
    }
    c.put32((self + 0x48u), (c.s32((self + 0x48u)) | 1));
done:
    return c.leave();
}

// ---- src/cod/002c3c10.c

// cScenario__endSoftEvent
template <class Env>
bool f2C3C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t{};
    int32_t c_{};
    int32_t v{};
    uint32_t g{};
    uint32_t t1{};
    uint32_t p{};
    uint32_t t2{};
    uint32_t vt{};
    uint32_t e{};
    self = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<int32_t>(static_cast<uint16_t>(c.s16((self + 0xE8u))));
    if (static_cast<int32_t>(c.s16((self + 0xE8u))) <= 0)
    {
        goto done;
    }
    t = (sub(c_, 1));
    c.put16((self + 0xE8u), static_cast<int16_t>(t));
    if (static_cast<int32_t>(static_cast<int16_t>(t)) > 0)
    {
        goto done;
    }
    g = 0x747A84u;
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-33554433)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-4194305)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-1048577)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-262145)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & 0x7FFFFFFF));
    c.put32(0x747A84u, (c.s32(0x747A84u) & (-1073741825)));
    c.put32(0x747A84u, (c.s32(0x747A84u) & (-65)));
    c.put32(0x747A84u, (c.s32(0x747A84u) & (-65537)));
    c.put32(0x747A84u, (c.s32(0x747A84u) & (-67108865)));
    c.put32(0x747A84u, (c.s32(0x747A84u) & (-16777217)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-1073741825)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-536870913)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-268435457)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-134217729)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-67108865)));
    c.put32((g - 0x4u), (c.s32((g - 0x4u)) & (-1048577)));
    c.put32((g - 0xCu), (c.s32((g - 0xCu)) & (-8388609)));
    switch (c.s32((self + 0xE0u)))
    {
        case 0:;
        case 1:;
        case 3:;
        c.put32(0x747A80u, (c.s32(0x747A80u) & (-33554433)));
        c.call(0x2FA470u, 0x2C3D58u, {I(0)}); // func_002FA470
        c.call(0x2C3FC0u, 0x2C3DB0u, {I(self)}); // cScenario_resetCam
        break;
        case 2:;
        c.put32(0x747A80u, (c.s32(0x747A80u) & (-33554433)));
        c.call(0x2FA470u, 0x2C3D80u, {I(0)}); // func_002FA470
        break;
        case 4:;
        c.put32(0x747A84u, (c.s32(0x747A84u) & (-524289)));
        c.call(0x2DB6B0u, 0x2C3DA0u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x12C418u, 0x2C3DA8u, {I(t1)}); // pl00_reset
        c.call(0x2C3FC0u, 0x2C3DB0u, {I(self)}); // cScenario_resetCam
        break;
        case 5:;
        c.call(0x2C3FC0u, 0x2C3DC0u, {I(self)}); // cScenario_resetCam
        break;
    }
    c.call(0x2948E8u, 0x2C3DD0u, {I(0x5864F0u), I(0)}); // cEmManage_suspendRange
    c.call(0x2C5068u, 0x2C3DDCu, {I(self), I(0)}); // cScenario_setOmSuspend
    c.call(0x2DB6B0u, 0x2C3DE4u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    p = t2;
    vt = c.u32((p + 0x214u));
    c.callAt(c.u32((vt + 0x64u)), 0x2C3DFCu, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x60u)))))), I(0)});
    v = c.s32((self + 0x24u));
    if (v >= 0)
    {
        e = static_cast<uint32_t>((add((mul(v, 88)), static_cast<int32_t>(c.u32((self + 0x1Cu))))));
        c.put8((e + 0x50u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((e + 0x50u))) & (-2))));
    }
    c.put32((self + 0x48u), (c.s32((self + 0x48u)) & (-2)));
done:
    return c.leave();
}

// ---- src/cod/event/cScenario.c

// cScenario_isEventStartOk
template <class Env>
bool f2C3E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A84u) & 0x40000000) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2DB6B0u, 0x2C3E64u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x12BAF0u, 0x2C3E6Cu, {I(t1)}); // pl00_CkSubScreenOrForced
    t2 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t2 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cScenario_setCam
template <class Env>
bool f2C3ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    c.call(0x31CE38u, 0x2C3EF0u, {I(name)}); // SearchCameraData
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x2C3F10u, 0x2C3EFCu, {I(self), I(t1)}); // cScenario_startCamMotion
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c3858.c

// cScenario_startCamMotion
template <class Env>
bool f2C3F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t camData{};
    uint32_t s0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    camData = static_cast<int32_t>(c.arg(1));
    if (camData == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(0x747A78u, (c.s32(0x747A78u) | 0x200000));
    c.call(0x138DB8u, 0x2C3F64u, {I(0x463050u), I(0)}); // cCamManager_setMotCamera
    s0 = 0x463580u;
    c.call(0x1390B8u, 0x2C3F84u, {I(s0), I(camData), I(0), I(0), I(0), I(0)}, {0.0f}); // cMotCamera_setMotion
    c.putF((s0 + 0x3A8u), 0.0f);
    c.call(0x138600u, 0x2C3F90u, {I(s0)}); // cCamera_move
    c.put8((self + 0x111u), 1u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cScenario_resetCam
template <class Env>
bool f2C3FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(0x747A78u, static_cast<int32_t>((static_cast<uint32_t>(c.s32(0x747A78u)) & 0xFFDFFFFFu)));
    s0 = 0x463050u;
    if (s0 != 0)
    {
        c.call(0x13B9B8u, 0x2C4004u, {I(s0), I(0)}); // cPlCamera_setCamUpdate
    }
    c.call(0x138D40u, 0x2C4010u, {I(s0), I8(0u)}); // cCamManager_setPlCamera
    c.call(0x2DB6B0u, 0x2C4018u, {}); // Getplayer
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x124F60u, 0x2C4028u, {I(static_cast<uint32_t>(t1)), I(0), I(1)}); // pl00_clearMotionCam
    c.put8((self + 0x111u), 0u);
done:
    return c.leave();
}

// ---- src/cod/001f7798.c

// cScenario_isCamEnd
template <class Env>
bool f2C4040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x111u))) == 0)
    {
        result = 1;
        goto done;
    }
    if ((c.s32(0x463964u) & 2) == 0)
    {
        result = 0;
        goto done;
    }
    c.put8((self + 0x111u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c3858.c

// cScenario_setMess
template <class Env>
bool f2C42E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mess{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    mess = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u16((self + 0x112u))) != 0xFFFF)
    {
        c.call(0x2C4390u, 0x2C4310u, {I(self)}); // cScenario_endMess
    }
    c.call(0x2AEB68u, 0x2C432Cu, {I(c.s32(0x3C23A4u)), I(mess), I(0), I(0), I(0)}); // cMessage_create
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0xFFFF)
    {
        c.put16((self + 0x112u), static_cast<uint16_t>(mess));
    }
done:
    return c.leave();
}

// ---- src/cod/002c4350.c

// cScenario_isMessOn
template <class Env>
bool f2C4350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x112u))) == 0xFFFF)
    {
        result = 0;
        goto done;
    }
    c.call(0x2AEDA0u, 0x2C4374u, {I(c.s32(0x3C23A4u)), I(static_cast<int32_t>(c.u16((self + 0x112u))))}); // cMessage_ckMessage
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c3858.c

// cScenario_endMess
template <class Env>
bool f2C4390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x112u))) != 0xFFFF)
    {
        c.call(0x2AEC40u, 0x2C43C0u, {I(c.s32(0x3C23A4u)), I(static_cast<int32_t>(c.u16((self + 0x112u))))}); // cMessage_deleteMessNo
        c.put16((self + 0x112u), 0xFFFFu);
    }
done:
    return c.leave();
}

// cScenario_moveObjPos
template <class Env>
bool f2C4440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t gameObj{};
    float x{};
    float y{};
    float z{};
    float angle{};
    uint32_t obj{};
    uint32_t vt{};
    uint32_t q_{};
    uint32_t vt2{};
    uint32_t fp2{};
    uint32_t arg2{};
    self = static_cast<uint32_t>(c.arg(0));
    gameObj = static_cast<uint32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    angle = c.argF(3);
    obj = gameObj;
    if ((static_cast<int32_t>(c.u16((obj + 0x2FEu))) ^ 256) != 0)
    {
        c.putF((sp + 0xCu), 1.0f);
        vt = c.u32((obj + 0x214u));
        c.putF(sp, x);
        c.putF((sp + 0x4u), y);
        c.putF((sp + 0x8u), z);
        c.callAt(c.u32((vt + 0x74u)), 0x2C449Cu, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x70u)))))), I(sp)});
        q_ = (sp + 0x10u);
        vt2 = c.u32((obj + 0x214u));
        arg2 = (obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt2 + 0x78u)))));
        c.putF((sp + 0x14u), angle);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x18u), 0.0f);
        c.putF((q_ + 0xCu), 1.0f);
        fp2 = c.u32((vt2 + 0x7Cu));
        c.callAt(fp2, 0x2C44C8u, {I(arg2), I(q_)});
    }
    else
    {
        c.putF(sp, x);
        c.putF((sp + 0x4u), y);
        c.putF((sp + 0x8u), z);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x31C7E0u, 0x2C44F4u, {I(sp)}, {angle}); // setPlayerPos
    }
done:
    return c.leave();
}

// ---- src/cod/event/cScenario.c

// cScenario_beginRoomJump
template <class Env>
bool f2C4510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint8_t a1{};
    uint8_t a2{};
    int32_t a3{};
    uint8_t a4{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    a2 = static_cast<uint8_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<uint8_t>(c.arg(4));
    c.call(0x1FFE60u, 0x2C4530u, {I(0x583EC0u), I(static_cast<int32_t>(a1)), I(static_cast<int32_t>(a2)), I(a3), I(static_cast<int32_t>(a4))}); // SetColorRgba_1FFE60
done:
    return c.leave();
}

// ---- src/cod/00150830.c

// cScenario_beginRoomJump_2C4548
template <class Env>
bool f2C4548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint16_t a1{};
    int32_t a2{};
    uint8_t a3{};
    int32_t a4{};
    uint8_t a5{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<uint8_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<uint8_t>(c.arg(5));
    c.call(0x1FFEB8u, 0x2C4568u, {I(0x583EC0u), I(static_cast<int32_t>(a1)), I(a2), I(static_cast<int32_t>(a3)), I(a4), I(static_cast<int32_t>(a5))}); // cDoor_aimJump
done:
    return c.leave();
}

// cScenario_beginRoomJumpForce
template <class Env>
bool f2C4578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint16_t a1{};
    int32_t a2{};
    uint8_t a3{};
    int32_t a4{};
    uint8_t a5{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<uint8_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<uint8_t>(c.arg(5));
    c.call(0x1FFF30u, 0x2C4598u, {I(0x583EC0u), I(static_cast<int32_t>(a1)), I(a2), I(static_cast<int32_t>(a3)), I(a4), I(static_cast<int32_t>(a5))}); // func_001FFF30
done:
    return c.leave();
}

// ---- src/cod/002c45a8.c

// cScenario_beginExtraGame
template <class Env>
bool f2C45A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pos{};
    float angle{};
    uint32_t g{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t4{};
    uint32_t o_2{};
    uint32_t t5{};
    uint32_t t6{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    angle = c.argF(0);
    if (static_cast<int32_t>(c.u8((self + 0x14u))) != 0)
    {
        goto done;
    }
    c.call(0x2908C0u, 0x2C45E8u, {I(0x5864F0u)}); // cEmManage_ReleaseEmAll
    c.put8((self + 0x14u), 1u);
    g = 0x7474A0u;
    c.put16((self + 0x16u), c.u16((g + 0x5B0u)));
    for (;;)
    {
        {
            c.call(0x2DB6B0u, 0x2C4604u, {}); // Getplayer
            t1 = static_cast<uint32_t>(c.v0());
            o = t1;
            {
                c.callAt(c.u32((c.u32((o + 0x214u)) + 0x84u)), 0x2C4618u, {I((o + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((o + 0x214u)) + 0x80u))))))});
                t3 = static_cast<uint32_t>(c.v0());
                t2 = t3;
                goto end2;
            }
        end2:;
            d = self;
            s = t2;
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            c.call(0x2DB6B0u, 0x2C4640u, {}); // Getplayer
            t4 = static_cast<uint32_t>(c.v0());
            o_2 = t4;
            {
                c.callAt(c.u32((c.u32((o_2 + 0x214u)) + 0x8Cu)), 0x2C4654u, {I((o_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((o_2 + 0x214u)) + 0x88u))))))});
                t6 = static_cast<uint32_t>(c.v0());
                t5 = t6;
                goto end4;
            }
        end4:;
            c.putF((self + 0x10u), c.f32((t5 + 0x4u)));
            c.call(0x2C3820u, 0x2C4664u, {I(self)}); // cScenario_runRoomExitFunc
            c.call(0x2C05B0u, 0x2C467Cu, {I(c.u32(0x3C264Cu)), I(0), I(0), I(0)}); // cSaveManager_setCheckPoint
            c.put32((g + 0x584u), c.s32((g + 0x584u)) | 0x8000000);
            vf4 = c.quad(pos);
            c.putQuad(sp, vf4);
            switch (static_cast<int32_t>(c.u16((g + 0x5B0u))))
            {
                case 261:;
                no = 0x42u;
                c.putF(sp, 0.0f);
                c.putF((sp + 0x4u), 1.05f);
                c.putF((sp + 0x8u), 5.5f);
                angle = 3.1415927f;
                break;
                case 258:;
                no = 0x44u;
                c.putF(sp, 4.8f);
                c.putF((sp + 0x4u), 1.6f);
                c.putF((sp + 0x8u), 0.0f);
                angle = (-1.5707964f);
                break;
                case 768:;
                no = 0x41u;
                c.putF(sp, 0.0f);
                c.putF((sp + 0x4u), 0.0f);
                c.putF((sp + 0x8u), 2.0f);
                angle = 3.1415927f;
                break;
                case 1028:;
                no = 0x4Cu;
                c.putF(sp, 4.8f);
                c.putF((sp + 0x4u), 1.6f);
                c.putF((sp + 0x8u), 0.0f);
                angle = (-1.5707964f);
                break;
                case 1283:;
                no = 0x43u;
                c.putF(sp, 0.0f);
                c.putF((sp + 0x4u), 1.6f);
                c.putF((sp + 0x8u), 5.5f);
                angle = 3.1415927f;
                break;
                case 1543:;
                no = 0x40u;
                c.putF(sp, 0.0f);
                c.putF((sp + 0x4u), 1.05f);
                c.putF((sp + 0x8u), 5.5f);
                angle = 3.1415927f;
                break;
                case 1793:;
                no = 0x4Du;
                c.putF(sp, 4.8f);
                c.putF((sp + 0x4u), 1.6f);
                c.putF((sp + 0x8u), 0.0f);
                angle = (-1.5707964f);
                break;
                case 516:;
                case 2050:;
                no = 0x45u;
                c.putF(sp, 0.0f);
                c.putF((sp + 0x4u), 41.66f);
                c.putF((sp + 0x8u), 5.0f);
                angle = 3.1415927f;
                break;
                default:;
                break;
            }
        }
        break;
    }
    c.call(0x2C4548u, 0x2C4848u, {I(self), I(static_cast<int32_t>(no)), I(sp), I(0), I(0u), I(1)}, {angle}); // cScenario_beginRoomJump_2C4548
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0017d6b0.c

// cScenario_endExtraGame
template <class Env>
bool f2C4868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t target{};
    uint16_t room{};
    float angle{};
    int32_t dead{};
    uint32_t t1{};
    __m128 vf4 = c.vf(4);
    target = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((target + 0x14u))) == 1)
    {
        c.put8((target + 0x14u), 0u);
        room = c.u16((target + 0x16u));
        vf4 = c.quad(target);
        c.putQuad(sp, vf4);
        angle = c.f32((target + 0x10u));
        c.call(0x2DB6B0u, 0x2C48A4u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        dead = static_cast<int32_t>(static_cast<int32_t>(c.s16((t1 + 0x54Au))) == 0);
        c.call(0x2BFC80u, 0x2C48B8u, {I(c.u32(0x3C264Cu))}); // func_002BFC80
        if (dead == 0)
        {
            c.call(0x2C4548u, 0x2C48E0u, {I(c.u32(0x3C2F84u)), I(static_cast<int32_t>(room)), I(sp), I(0), I(2u), I(1)}, {angle}); // cScenario_beginRoomJump_2C4548
        }
        else
        {
            c.call(0x2C4548u, 0x2C4908u, {I(c.u32(0x3C2F84u)), I(static_cast<int32_t>(room)), I(sp), I(0), I(0u), I(1)}, {angle}); // cScenario_beginRoomJump_2C4548
        }
        c.put32(0x747A24u, static_cast<int32_t>((static_cast<uint32_t>((c.s32(0x747A24u) | 0x1000000)) & 0xF7FFFFFFu)));
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/event/cScenario.c

// cScenario_beginCasinoBattle
template <class Env>
bool f2C4940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t flags{};
    uint32_t t1{};
    uint32_t pl{};
    uint32_t t2{};
    uint32_t vt{};
    uint32_t self{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t pl_2{};
    uint32_t t6{};
    uint32_t vt_2{};
    uint32_t self_2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf4 = c.vf(4);
    flags = (c.u32(0x569B70u) + 0x14u);
    c.put32(flags, (c.s32(flags) | 0x4000000));
    c.call(0x2DB6B0u, 0x2C4964u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    {
        self = pl;
        {
            t3 = c.u32((self + 0x214u));
            goto end2;
        }
    end2:;
        vt = t3;
        c.callAt(c.u32((vt + 0x84u)), 0x2C4978u, {I((pl + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x80u))))))});
        t4 = static_cast<uint32_t>(c.v0());
        t2 = t4;
        goto end1;
    }
end1:;
    v = t2;
    vf4 = c.quad(v);
    c.putQuad(sp, vf4);
    c.call(0x2DB6B0u, 0x2C4988u, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    pl_2 = t5;
    {
        self_2 = pl_2;
        {
            t7 = c.u32((self_2 + 0x214u));
            goto end4;
        }
    end4:;
        vt_2 = t7;
        c.callAt(c.u32((vt_2 + 0x8Cu)), 0x2C499Cu, {I((pl_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x88u))))))});
        t8 = static_cast<uint32_t>(c.v0());
        t6 = t8;
        goto end3;
    }
end3:;
    v = t6;
    vf4 = c.quad(v);
    c.putQuad((sp + 0x10u), vf4);
    c.put16((c.u32(0x3C2F84u) + 0x16u), 0);
    d = c.u32(0x3C2F84u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((c.u32(0x3C2F84u) + 0x10u), c.f32((sp + 0x14u)));
    c.call(0x2C05B0u, 0x2C49F4u, {I(c.u32(0x3C264Cu)), I(0), I(0), I(0)}); // cSaveManager_setCheckPoint
    c.put32(0x747A24u, (c.s32(0x747A24u) | 0x8000000));
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cScenario_endCasinoBattle
template <class Env>
bool f2C4A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t flags{};
    c.call(0x2C0038u, 0x2C4A30u, {I(c.u32(0x3C264Cu))}); // func_002C0038
    c.put32(0x747A24u, static_cast<int32_t>((static_cast<uint32_t>(c.s32(0x747A24u)) & 0xF7FFFFFFu)));
    flags = (c.u32(0x569B70u) + 0x14u);
    c.put32(flags, (c.s32(flags) & (-67108865)));
done:
    return c.leave();
}

// cScenario_beginKurohukuBattle
template <class Env>
bool f2C4A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    float one{};
    uint32_t d_2{};
    uint32_t s{};
    c.put32(0x568240u, (c.u32(0x568240u) | 8u));
    c.putF(sp, 4.2f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), (-44.2f));
    one = 1.0f;
    c.putF((sp + 0xCu), one);
    c.put16((c.u32(0x3C2F84u) + 0x16u), 0);
    d_2 = c.u32(0x3C2F84u);
    s = sp;
    {
        if (d_2 != s)
        {
            c.putF(d_2, c.f32(s));
            c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((c.u32(0x3C2F84u) + 0x10u), (-1.5707964f));
    c.call(0x2C05B0u, 0x2C4B18u, {I(c.u32(0x3C264Cu)), I(0), I(0), I(0)}); // cSaveManager_setCheckPoint
    c.put32(0x747A24u, (c.s32(0x747A24u) | 0x8000000));
    d = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((d + 0xCu), one);
    c.call(0x2C4548u, 0x2C4B60u, {I(c.u32(0x3C2F84u)), I(79), I(d), I(0), I(0x80000000u), I(1)}, {0.0f}); // cScenario_beginRoomJump_2C4548
done:
    return c.leave();
}

// cScenario_endKurohukuBattle
template <class Env>
bool f2C4B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t target{};
    uint16_t room{};
    float angle{};
    int64_t t{};
    int64_t x{};
    int32_t v{};
    __m128 vf4 = c.vf(4);
    target = static_cast<uint32_t>(c.arg(0));
    room = c.u16((target + 0x16u));
    vf4 = c.quad(target);
    c.putQuad(sp, vf4);
    angle = c.f32((target + 0x10u));
    c.call(0x2C02E8u, 0x2C4BA8u, {I(c.u32(0x3C264Cu))}); // func_002C02E8
    x = static_cast<int64_t>(c.u32(0x568240u));
    t = ((x >> 4) & INT64_C(1));
    if (t != INT64_C(0))
    {
        c.call(0x2C4548u, 0x2C4BE4u, {I(c.u32(0x3C2F84u)), I(static_cast<int32_t>(room)), I(sp), I(0), I(2u), I(1)}, {angle}); // cScenario_beginRoomJump_2C4548
    }
    else
    {
        c.call(0x2C4548u, 0x2C4C10u, {I(c.u32(0x3C2F84u)), I(static_cast<int32_t>(room)), I(sp), I(0), I(0u), I(1)}, {angle}); // cScenario_beginRoomJump_2C4548
    }
    c.put32(0x747A24u, static_cast<int32_t>((static_cast<uint32_t>(c.s32(0x747A24u)) & 0xF7FFFFFFu)));
    v = static_cast<int32_t>(c.u32(0x568240u));
    v = (v & (-9));
    v = (v & (-17));
    c.put32(0x568240u, static_cast<uint32_t>(v));
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00169258.c

// cScenario_getObjIdFromStr
template <class Env>
bool f2C4C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t thiz{};
    uint32_t s{};
    int32_t id{};
    int32_t result{};
    thiz = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    if (((static_cast<int32_t>(c.s8(s)) == 112) && (static_cast<int32_t>(c.s8((s + 0x1u))) == 108)))
    {
        id = 256;
    }
    else
    {
        if (((static_cast<int32_t>(c.s8(s)) == 101) && (static_cast<int32_t>(c.s8((s + 0x1u))) == 109)))
        {
            id = 512;
        }
        else
        {
            if (((static_cast<int32_t>(c.s8(s)) == 111) && (static_cast<int32_t>(c.s8((s + 0x1u))) == 109)))
            {
                id = 768;
            }
            else
            {
                if (((static_cast<int32_t>(c.s8(s)) == 111) && (static_cast<int32_t>(c.s8((s + 0x1u))) == 108)))
                {
                    id = 1024;
                }
                else
                {
                    if (((static_cast<int32_t>(c.s8(s)) == 101) && (static_cast<int32_t>(c.s8((s + 0x1u))) == 102)))
                    {
                        id = 1280;
                    }
                    else
                    {
                        if (((static_cast<int32_t>(c.s8(s)) == 101) && (static_cast<int32_t>(c.s8((s + 0x1u))) == 108)))
                        {
                            id = 1536;
                        }
                        else
                        {
                            result = 0xFFFF;
                            goto done;
                        }
                    }
                }
            }
        }
    }
    if (static_cast<int32_t>(c.s8((s + 0x2u))) < 97)
    {
        id = add(id, (shl((sub(static_cast<int32_t>(c.s8((s + 0x2u))), 48)), 4)));
    }
    else
    {
        id = add(id, (shl((sub(static_cast<int32_t>(c.s8((s + 0x2u))), 87)), 4)));
    }
    if (static_cast<int32_t>(c.s8((s + 0x3u))) >= 97)
    {
        id = add(id, (sub(static_cast<int32_t>(c.s8((s + 0x3u))), 87)));
    }
    else
    {
        id = add(id, (sub(static_cast<int32_t>(c.s8((s + 0x3u))), 48)));
    }
    result = id;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017c3a0.c

// cScenario_getStrFromObjId
template <class Env>
bool f2C4D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t buf{};
    int32_t objId{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    objId = static_cast<int32_t>(c.arg(2));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((objId & 0xFF00) == c.s32(((0x3C2F88u + i * 8u) + 0x4u)))
            {
                c.call(0x3A6C58u, 0x2C4D90u, {I(buf), I(0x44C2B8u), I((0x3C2F88u + i * 8u)), I((objId & 255))}); // func_003A6C58
                t1 = static_cast<int32_t>(c.v0());
                result = t1;
                goto done;
            }
        }
        i = i + 1u;
    }
    c.call(0x3A6C58u, 0x2C4DB4u, {I(buf), I(0x44C2C0u)}); // func_003A6C58
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a80f8.c

// cScenario_SetRoomExitFunc
template <class Env>
bool f2C4DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    uint32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0xECu), func);
    c.put32((self + 0xF0u), arg);
done:
    return c.leave();
}

// ---- src/cod/002af638.c

// cScenario_SetExitFunc
template <class Env>
bool f2C4DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    uint32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0xF4u), func);
    c.put32((self + 0xF8u), arg);
done:
    return c.leave();
}

// ---- src/cod/002c4de0.c

// cScenario_runExitFunc
template <class Env>
bool f2C4DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t fp{};
    self = static_cast<uint32_t>(c.arg(0));
    fp = c.u32((self + 0xF4u));
    if (fp != 0x0u)
    {
        c.callAt(fp, 0x2C4E04u, {I(c.u32((self + 0xF8u)))});
        c.put32((self + 0xF4u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/002c4e18.c

// cScenario_checkEnd
template <class Env>
bool f2C4E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flags{};
    uint32_t flagsp{};
    int64_t v{};
    int64_t fading{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = c.u32(0x747A84u);
    flagsp = 0x747A84u;
    if ((flags & 0x20000000u) != 0)
    {
        result = 0;
        goto done;
    }
    v = static_cast<int64_t>(flags);
    fading = ((v >> 4) & INT64_C(1));
    if (fading != INT64_C(0))
    {
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x108u))) == 0)
    {
        result = 0;
        goto done;
    }
    if ((c.s64((flagsp - 0x444u)) & INT64_C(8388608)) == INT64_C(0))
    {
        result = 0;
        goto done;
    }
    c.put32(0x747A84u, (flags | 0x10u));
    c.call(0x307208u, 0x2C4E98u, {I(0x747470u), I(0), I(8), I(0), I(0u), I(0xFF000000u), I(15)}); // classFADE_start
    c.call(0x2C3890u, 0x2C4EACu, {I(self), I(0x2C4EF0u), I(0)}); // cScenario_taskExec_2C3890
    c.call(0x2D59F0u, 0x2C4ECCu, {I((c.u32((c.u32(0x3C2F84u) + 0x1Cu)) + static_cast<uint32_t>((mul(c.s32((c.u32(0x3C2F84u) + 0x10Cu)), 88)))))}); // cTaskWork_kill
    c.put8((self + 0x108u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002C5028
template <class Env>
bool f2C5028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint16_t room{};
    uint32_t row{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    unused = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    row = 0x3C26C0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.u16(row)) != 0xFFFF)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(row)) == static_cast<int32_t>(room))
            {
                result = row;
                goto done;
            }
            row = row + 20u;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002aa480.c

// cScenario_setOmSuspend
template <class Env>
bool f2C5068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t suspend{};
    uint32_t cur{};
    uint32_t o{};
    int64_t ok{};
    int32_t tmp{};
    int32_t st1{};
    int32_t st2{};
    int64_t t{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    suspend = static_cast<int32_t>(c.arg(1));
    cur = c.u32((c.u32(0x754C58u) + 0x4u));
    once0 = 0u;
    for (;;)
    {
        if (!(cur < c.u32((c.u32(0x754C58u) + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            o = c.u32(cur);
            st1 = static_cast<int32_t>(c.u16((o + 0x2FEu)));
            st2 = static_cast<int32_t>(c.u16((o + 0x2FEu)));
            ok = INT64_C(0);
            if (st1 >= 768)
            {
                tmp = static_cast<int32_t>(st2 < 1280);
                ok = static_cast<int64_t>(tmp);
            }
            if ((ok & INT64_C(255)) != 0)
            {
                if (suspend == 1)
                {
                    t = static_cast<int64_t>(c.u32((o + 0x5B8u)));
                    if (((t >> 6) & INT64_C(1)) == INT64_C(0))
                    {
                        c.put32((o + 0x250u), (c.s32((o + 0x250u)) | 0x8000));
                    }
                }
                else
                {
                    c.put32((o + 0x250u), (c.s32((o + 0x250u)) & (-32769)));
                }
            }
            cur = cur + 4u;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// cScenario_isOmBreak
template <class Env>
bool f2C5110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t om{};
    int64_t v{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    om = static_cast<uint32_t>(c.arg(1));
    if (om == 0x0u)
    {
        result = 1;
        goto done;
    }
    c.call(0x2BED08u, 0x2C5134u, {I(0x5E8658u), I(c.s64((om + 0x538u)))}); // func_002BED08
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 1;
        goto done;
    }
    r = 0;
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((om + 0x5B0u))));
    if (((v >> 1) & INT64_C(1)) != 0)
    {
        r = 1;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/event/cScenario.c

// cScenario_isOmBreak_2C5168
template <class Env>
bool f2C5168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t arr{};
    int64_t acc_{};
    int32_t i{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    arr = 0x754C58u;
    acc_ = INT64_C(0);
    i = 0;
    if (static_cast<int32_t>(c.s8(name)) != 0)
    {
        for (;;)
        {
            {
                acc_ = acc_ | (shl(static_cast<int64_t>(c.s8(name)), (static_cast<uint32_t>((mul(i, 8))) & 63u)));
                i = add(i, 1);
                name = name + 1u;
                if (i >= 8)
                {
                    break;
                }
            }
            if (!(static_cast<int32_t>(c.s8(name)) != 0)) break;
            c.loop();
        }
    }
    c.call(0x14FD98u, 0x2C51CCu, {I(arr), I(acc_)}); // cObjBaseArray_SearchOM
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2C5110u, 0x2C51D8u, {I(self), I(t1)}); // cScenario_isOmBreak
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c4de0.c

// cScenario_isOmBreak_2C51E8
template <class Env>
bool f2C51E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t name{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<int64_t>(c.arg(1));
    c.call(0x14FD98u, 0x2C5204u, {I(0x754C58u), I(name)}); // cObjBaseArray_SearchOM
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2C5110u, 0x2C5210u, {I(self), I(t1)}); // cScenario_isOmBreak
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/event/cScenario.c

// cScenario_isOmBreak_2C5220
template <class Env>
bool f2C5220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t name{};
    uint32_t arr{};
    int64_t acc_{};
    int32_t i{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    arr = 0x5E8658u;
    acc_ = INT64_C(0);
    i = 0;
    if (static_cast<int32_t>(c.s8(name)) != 0)
    {
        for (;;)
        {
            {
                acc_ = acc_ | (shl(static_cast<int64_t>(c.s8(name)), (static_cast<uint32_t>((mul(i, 8))) & 63u)));
                i = add(i, 1);
                name = name + 1u;
                if (i >= 8)
                {
                    break;
                }
            }
            if (!(static_cast<int32_t>(c.s8(name)) != 0)) break;
            c.loop();
        }
    }
    c.call(0x2BED60u, 0x2C527Cu, {I(arr), I(static_cast<int32_t>(no)), I(acc_)}); // ForwardCheckedRequest_2BED60
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cScenario_isOmBreak_2C5288
template <class Env>
bool f2C5288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    int64_t name{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    name = static_cast<int64_t>(c.arg(2));
    c.call(0x2BED60u, 0x2C52A0u, {I(0x5E8658u), I(static_cast<int32_t>(no)), I(name)}); // ForwardCheckedRequest_2BED60
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015fba8.c

// cScenario_setOmBreak
template <class Env>
bool f2C52B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t p{};
    int64_t acc_{};
    int32_t i{};
    int64_t c_{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    p = 0x5E8658u;
    acc_ = INT64_C(0);
    i = 0;
    if (static_cast<int32_t>(c.s8(name)) != 0)
    {
        for (;;)
        {
            {
                c_ = static_cast<int64_t>(c.s8(name));
                acc_ = acc_ | (shl(c_, (static_cast<uint32_t>((mul(i, 8))) & 63u)));
                i = add(i, 1);
                name = name + 1u;
            }
            if (!((i < 8) && (static_cast<int32_t>(c.s8(name)) != 0))) break;
            c.loop();
        }
    }
    c.call(0x2BECB0u, 0x2C530Cu, {I(p), I(acc_)}); // func_002BECB0
done:
    return c.leave();
}

// ---- src/cod/cscenario_setombreak_2c5318.c

// cScenario_setOmBreak_2C5318
template <class Env>
bool f2C5318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t name{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<int64_t>(c.arg(1));
    c.call(0x2BECB0u, 0x2C532Cu, {I(0x5E8658u), I(name)}); // func_002BECB0
done:
    return c.leave();
}

// ---- src/cod/002c5338.c

// func_002C5338
template <class Env>
bool f2C5338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t initialize{};
    int32_t priority{};
    uint32_t self{};
    uint32_t v{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    initialize = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (initialize != 0)))
    {
        self = 0x5FEB00u;
        {
            v = self;
            {
                c.putQuad(v, vf0);
            }
            self_2 = (self + 0x1Cu);
            {
                c.call(0x2D50C0u, 0x2C5368u, {I(self_2)}); // func_002D50C0
                c.put32((self_2 + 0x30u), 0x44D1A8u);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002C5388
template <class Env>
bool f2C5388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2C5338u, 0x2C539Cu, {I(1), I(0xFFFF)}); // func_002C5338
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// func_002C53A8
template <class Env>
bool f2C53A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.putF((self + 0x10u), 1.0f);
    c.put8((self + 0x4u), 0u);
    c.put8((self + 0x5u), 0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b4f98.c

// cScrArray_move
template <class Env>
bool f2C53C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    n = c.s32((self + 0x8u));
    if (n <= 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x4u))) != 0)
    {
        i = (add(c.s32((self + 0xCu)), 1));
        c.put32((self + 0xCu), i);
        if (i < n)
        {
            goto done;
        }
        c.put32((self + 0xCu), 0);
    }
    else
    {
        i = (sub(c.s32((self + 0xCu)), 1));
        c.put32((self + 0xCu), i);
        if (i >= 0)
        {
            goto done;
        }
        c.put32((self + 0xCu), 0);
    }
    c.put32((self + 0x8u), 0);
done:
    return c.leave();
}

// ---- src/cod/002c5420.c

// cScrArray_SearchScroll
template <class Env>
bool f2C5420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t key{};
    uint32_t end{};
    uint32_t p{};
    uint32_t lim{};
    uint32_t s{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int64_t>(c.arg(1));
    end = c.u32((c.u32(0x754C38u) + 0x8u));
    p = c.u32((c.u32(0x754C38u) + 0x4u));
    if (p < end)
    {
        lim = end;
        for (;;)
        {
            {
                s = c.u32(p);
                p = p + 4u;
                if (c.s64((c.u32((s + 0x320u)) + 0x8u)) == key)
                {
                    result = s;
                    goto done;
                }
            }
            if (!(p < lim)) break;
            c.loop();
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c4de0.c

// ForwardListEntries_2C5470
template <class Env>
bool f2C5470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x8000000) != 0)
    {
        goto done;
    }
    s0 = static_cast<uint32_t>(c.s32((c.u32(a0) + 0x4u)));
    once0 = 0u;
    for (;;)
    {
        if (!(s0 < static_cast<uint32_t>(c.s32((c.u32(a0) + 0x8u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x319520u, 0x2C54C0u, {I(c.s32(s0))}); // func_00319520
        }
        s0 = s0 + 4u;
    }
done:
    return c.leave();
}

// ---- src/cod/002c54e8.c

// cScrSpriteDraw_drawInit
template <class Env>
bool f2C54E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t five{};
    int32_t six{};
    uint32_t u{};
    self = static_cast<uint32_t>(c.arg(0));
    five = 5;
    six = 6;
    u = 0xFFFFu;
    c.put16((self + 0x30u), static_cast<uint16_t>(u));
    c.put32((self + 0x2Cu), five);
    c.put32((self + 0x28u), six);
    c.putF((self + 0x24u), 1.0f);
    c.putF((self + 0x20u), 1.0f);
    c.putF((self + 0x1Cu), 1.0f);
    c.putF((self + 0x18u), 1.0f);
    c.putF((self + 0x14u), 1.0f);
    c.putF((self + 0x10u), 1.0f);
    c.putF((self + 0xCu), 1.0f);
    c.putF((self + 0x8u), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/002c5548.c

// func_002C5548
template <class Env>
bool f2C5548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x170u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t color{};
    uint32_t mode{};
    float x{};
    float y{};
    float angle{};
    float scale{};
    uint32_t sp_{};
    float px{};
    float py{};
    float c_{};
    float t1{};
    float s{};
    float t2{};
    float hw{};
    float hh{};
    float wc{};
    float ws{};
    float hs{};
    float hc{};
    uint32_t a{};
    uint32_t b{};
    uint32_t g{};
    uint32_t r{};
    uint32_t tex{};
    uint32_t pkt{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    mode = static_cast<uint32_t>(c.arg(3));
    x = c.argF(0);
    y = c.argF(1);
    angle = c.argF(2);
    scale = c.argF(3);
    sp_ = (c.u32(self) + static_cast<uint32_t>(no) * 28u);
    px = (fadd(x, c.f32((self + 0x8u))));
    py = (fadd(y, c.f32((self + 0xCu))));
    c.call(0x1F7FB8u, 0x2C55C4u, {}, {angle}); // capVu0Cos
    t1 = c.f0();
    c_ = t1;
    c.call(0x1F7EF0u, 0x2C55D0u, {}, {angle}); // capVu0Sin
    t2 = c.f0();
    s = t2;
    hw = (fmul(c.f32((sp_ + 0x14u)), c.f32((self + 0x10u))));
    hh = (fmul(c.f32((sp_ + 0x18u)), c.f32((self + 0x14u))));
    wc = (fmul(hw, c_));
    ws = (fmul(fneg(hw), s));
    hs = (fmul(hh, s));
    hc = (fmul(hh, c_));
    switch (mode)
    {
        case 0u:;
        hw = (fmul((fmul(c.f32((sp_ + 0x14u)), c.f32((self + 0x10u)))), 0.5f));
        hh = (fmul((fmul(c.f32((sp_ + 0x18u)), c.f32((self + 0x14u)))), 0.5f));
        wc = (fmul(hw, c_));
        ws = (fmul(fneg(hw), s));
        hs = (fmul(hh, s));
        hc = (fmul(hh, c_));
        c.putF((sp + 0x10u), (fsub((fsub(px, wc)), hs)));
        c.putF((sp + 0x14u), (fsub((fsub(py, ws)), hc)));
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fsub((fadd(px, wc)), hs)));
        c.putF((sp + 0x24u), (fsub((fadd(py, ws)), hc)));
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fadd((fsub(px, wc)), hs)));
        c.putF((sp + 0x34u), (fadd((fsub(py, ws)), hc)));
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fadd((fadd(px, wc)), hs)));
        c.putF((sp + 0x44u), (fadd((fadd(py, ws)), hc)));
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 1u:;
        c.putF((sp + 0x10u), px);
        c.putF((sp + 0x14u), py);
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd(px, wc)));
        c.putF((sp + 0x24u), (fsub(py, ws)));
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub(px, hs)));
        c.putF((sp + 0x34u), (fadd(py, hc)));
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fsub((fadd(px, wc)), hs)));
        c.putF((sp + 0x44u), (fadd((fsub(py, ws)), hc)));
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 3u:;
        c.putF((sp + 0x10u), (fadd(px, hs)));
        c.putF((sp + 0x14u), (fsub(py, hc)));
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd((fadd(px, wc)), hs)));
        c.putF((sp + 0x24u), (fsub((fsub(py, ws)), hc)));
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), px);
        c.putF((sp + 0x34u), py);
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fadd(px, wc)));
        c.putF((sp + 0x44u), (fsub(py, ws)));
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 2u:;
        c.putF((sp + 0x10u), (fsub(px, wc)));
        c.putF((sp + 0x14u), (fadd(py, ws)));
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), px);
        c.putF((sp + 0x24u), py);
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub((fsub(px, wc)), hs)));
        c.putF((sp + 0x34u), (fadd((fadd(py, ws)), hc)));
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fsub(px, hs)));
        c.putF((sp + 0x44u), (fadd(py, hc)));
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 4u:;
        c.putF((sp + 0x10u), (fadd((fsub(px, wc)), hs)));
        c.putF((sp + 0x14u), (fsub((fadd(py, ws)), hc)));
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd(px, hs)));
        c.putF((sp + 0x24u), (fsub(py, hc)));
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub(px, wc)));
        c.putF((sp + 0x34u), (fadd(py, ws)));
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), px);
        c.putF((sp + 0x44u), py);
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0x10u), (fadd((fmul(c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0x10u)), scale)), (fmul((fmul(c.f32(0x3C1184u), (fsub(1.0f, scale)))), 0.5f)))));
        }
        i = add(i, 1);
    }
    c.put32((sp + 0x50u), 1);
    c.putF((sp + 0x54u), c.f32((sp_ + 0x4u)));
    c.putF((sp + 0x58u), c.f32((sp_ + 0x8u)));
    c.putF((sp + 0x5Cu), c.f32((sp_ + 0xCu)));
    c.putF((sp + 0x60u), c.f32((sp_ + 0x10u)));
    c.call(0x31ED08u, 0x2C5A50u, {}, {(fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))))}); // fptoui
    t3 = static_cast<uint32_t>(c.v0());
    a = t3;
    c.call(0x31ED08u, 0x2C5A98u, {}, {(fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    b = t4;
    c.call(0x31ED08u, 0x2C5AE0u, {}, {(fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))))}); // fptoui
    t5 = static_cast<uint32_t>(c.v0());
    g = t5;
    c.call(0x31ED08u, 0x2C5B24u, {}, {(fmul(unsignedToFloat(((color >> 0) & 0xFFu)), c.f32((self + 0x1Cu))))}); // fptoui
    t6 = static_cast<uint32_t>(c.v0());
    r = t6;
    tex = static_cast<uint32_t>((add(c.s32((c.u32((self + 0x4u)) + c.u8(sp_) * 4u)), static_cast<int32_t>(c.u32((self + 0x4u))))));
    c.put32(sp, c.s32((self + 0x2Cu)));
    c.call(0x15BCF0u, 0x2C5B7Cu, {I((sp + 0x10u)), I(((((a << 24) | (b << 16)) | (g << 8)) | r)), I(1), I(tex), I(static_cast<uint32_t>(c.s32(0x3C11B0u))), I(0x1CF0), I((sp + 0x50u)), I(c.s32((self + 0x28u)))}, {}, 1); // Gp_draw_polyFT4
    t7 = static_cast<uint32_t>(c.v0());
    pkt = t7;
    if (pkt != 0x0u)
    {
        c.put64((pkt + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- src/cod/002c5bd8.c

// cScrSpriteDraw_drawTex
template <class Env>
bool f2C5BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    float x{};
    float y{};
    float w{};
    float h{};
    float u0{};
    float v0{};
    float u1{};
    float v1{};
    uint32_t color{};
    uint32_t a{};
    uint32_t b{};
    uint32_t g{};
    uint32_t r{};
    uint32_t pkt{};
    float k{};
    float x0{};
    float y0{};
    float y1{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    tex = static_cast<uint32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    u0 = c.argF(4);
    v0 = c.argF(5);
    u1 = c.argF(6);
    v1 = c.argF(7);
    color = static_cast<uint32_t>(c.arg(2));
    k = (fdiv(toFloat(c.s32(0x3C118Cu)), 448.0f));
    x0 = (fadd(x, c.f32((self + 0x8u))));
    y0 = (fmul((fadd(y, c.f32((self + 0xCu)))), k));
    y1 = (fadd(y0, (fmul((fmul(h, c.f32((self + 0x14u)))), k))));
    c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), (fadd(x0, (fmul(w, c.f32((self + 0x10u)))))));
    c.putF((sp + 0x24u), y1);
    c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
    c.putF((sp + 0x2Cu), 1.0f);
    c.put32((sp + 0x30u), 1);
    c.putF((sp + 0x34u), u0);
    c.putF((sp + 0x38u), v0);
    c.putF((sp + 0x3Cu), u1);
    c.putF((sp + 0x40u), v1);
    c.putF((sp + 0x10u), x0);
    c.putF((sp + 0x14u), y0);
    c.call(0x31ED08u, 0x2C5CFCu, {}, {(fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))))}); // fptoui
    t1 = static_cast<uint32_t>(c.v0());
    a = t1;
    c.call(0x31ED08u, 0x2C5D48u, {}, {(fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))))}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    b = t2;
    c.call(0x31ED08u, 0x2C5D94u, {}, {(fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))))}); // fptoui
    t3 = static_cast<uint32_t>(c.v0());
    g = t3;
    c.call(0x31ED08u, 0x2C5DDCu, {}, {(fmul(unsignedToFloat(((color >> 0) & 0xFFu)), c.f32((self + 0x1Cu))))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    r = t4;
    color = ((((a << 24) | (b << 16)) | (g << 8)) | r);
    if (c.s32(tex) == 0x324D4954)
    {
        c.put32(sp, c.s32((self + 0x2Cu)));
        c.call(0x15D6E8u, 0x2C5E34u, {I((sp + 0x10u)), I(color), I(0), I(tex), I(c.s32(0x3C11B0u)), I(0x1CF0), I((sp + 0x30u)), I(c.s32((self + 0x28u)))}, {}, 1); // func_0015D6E8
        t5 = static_cast<int32_t>(c.v0());
        pkt = static_cast<uint32_t>(t5);
    }
    else
    {
        c.put32(sp, c.s32((self + 0x2Cu)));
        c.call(0x15D168u, 0x2C5E6Cu, {I((sp + 0x10u)), I(color), I(0), I(tex), I(c.s32(0x3C11B0u)), I(0x1CF0), I((sp + 0x30u)), I(c.s32((self + 0x28u)))}, {}, 1); // func_0015D168
        t6 = static_cast<uint32_t>(c.v0());
        pkt = t6;
    }
    if (pkt != 0x0u)
    {
        c.put64((pkt + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- src/cod/002c5ea8.c

// func_002C5EA8
template <class Env>
bool f2C5EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    float x{};
    float y{};
    float w{};
    float h{};
    float angle{};
    float u0{};
    float v0{};
    float u1{};
    float v1{};
    uint32_t color{};
    uint32_t mode{};
    float scale{};
    float c_{};
    float s{};
    float hw{};
    float hh{};
    float wc{};
    float ws{};
    float hc{};
    float hs{};
    uint32_t a{};
    uint32_t b{};
    uint32_t g{};
    uint32_t r{};
    uint32_t pkt{};
    int32_t i{};
    float t1{};
    float t2{};
    [[maybe_unused]] uint32_t once0{};
    float f{};
    uint32_t t3{};
    uint32_t r_2{};
    float t4{};
    uint32_t t5{};
    float f_2{};
    uint32_t t6{};
    uint32_t r_3{};
    float t7{};
    uint32_t t8{};
    float f_3{};
    uint32_t t9{};
    uint32_t r_4{};
    float t10{};
    uint32_t t11{};
    float f_4{};
    uint32_t t12{};
    uint32_t r_5{};
    float t13{};
    uint32_t t14{};
    uint32_t t15{};
    self = static_cast<uint32_t>(c.arg(0));
    tex = static_cast<uint32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    angle = c.argF(4);
    u0 = c.argF(5);
    v0 = c.argF(6);
    u1 = c.argF(7);
    v1 = c.f32(c.frame.entrySp);
    color = static_cast<uint32_t>(c.arg(2));
    mode = static_cast<uint32_t>(c.arg(3));
    scale = c.f32((c.frame.entrySp + 0x8u));
    if (tex == 0x0u)
    {
        goto done;
    }
    x = fadd(x, c.f32((self + 0x8u)));
    y = fadd(y, c.f32((self + 0xCu)));
    c.call(0x1F7FB8u, 0x2C5F38u, {}, {angle}); // capVu0Cos
    t1 = c.f0();
    c_ = t1;
    c.call(0x1F7EF0u, 0x2C5F44u, {}, {angle}); // capVu0Sin
    t2 = c.f0();
    s = t2;
    hw = (fmul(w, c.f32((self + 0x10u))));
    hh = (fmul(h, c.f32((self + 0x14u))));
    wc = (fmul(hw, c_));
    ws = (fmul(fneg(hw), s));
    hs = (fmul(hh, s));
    hc = (fmul(hh, c_));
    switch (mode)
    {
        case 0u:;
        wc = fmul(wc, 0.5f);
        ws = fmul(ws, 0.5f);
        hs = fmul(hs, 0.5f);
        hc = fmul(hc, 0.5f);
        c.putF((sp + 0x10u), (fadd((fsub(x, wc)), hs)));
        c.putF((sp + 0x14u), (fsub((fadd(y, ws)), hc)));
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd((fadd(x, wc)), hs)));
        c.putF((sp + 0x24u), (fsub((fsub(y, ws)), hc)));
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub((fsub(x, wc)), hs)));
        c.putF((sp + 0x34u), (fadd((fadd(y, ws)), hc)));
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fsub((fadd(x, wc)), hs)));
        c.putF((sp + 0x44u), (fadd((fsub(y, ws)), hc)));
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 1u:;
        c.putF((sp + 0x10u), x);
        c.putF((sp + 0x14u), y);
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd(x, wc)));
        c.putF((sp + 0x24u), (fsub(y, ws)));
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub(x, hs)));
        c.putF((sp + 0x34u), (fadd(y, hc)));
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fsub((fadd(x, wc)), hs)));
        c.putF((sp + 0x44u), (fadd((fsub(y, ws)), hc)));
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 3u:;
        c.putF((sp + 0x10u), (fadd(x, hs)));
        c.putF((sp + 0x14u), (fsub(y, hc)));
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd((fadd(x, wc)), hs)));
        c.putF((sp + 0x24u), (fsub((fsub(y, ws)), hc)));
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), x);
        c.putF((sp + 0x34u), y);
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fadd(x, wc)));
        c.putF((sp + 0x44u), (fsub(y, ws)));
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 2u:;
        c.putF((sp + 0x10u), (fsub(x, wc)));
        c.putF((sp + 0x14u), (fadd(y, ws)));
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), x);
        c.putF((sp + 0x24u), y);
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub((fsub(x, wc)), hs)));
        c.putF((sp + 0x34u), (fadd((fadd(y, ws)), hc)));
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fsub(x, hs)));
        c.putF((sp + 0x44u), (fadd(y, hc)));
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 4u:;
        c.putF((sp + 0x10u), (fadd((fsub(x, wc)), hs)));
        c.putF((sp + 0x14u), (fsub((fadd(y, ws)), hc)));
        c.putF((sp + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd(x, hs)));
        c.putF((sp + 0x24u), (fsub(y, hc)));
        c.putF((sp + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub(x, wc)));
        c.putF((sp + 0x34u), (fadd(y, ws)));
        c.putF((sp + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), x);
        c.putF((sp + 0x44u), y);
        c.putF((sp + 0x48u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((sp + 0x4Cu), 1.0f);
        break;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0x10u), (fadd((fmul(c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0x10u)), scale)), (fmul((fmul(c.f32(0x3C1184u), (fsub(1.0f, scale)))), 0.5f)))));
        }
        i = add(i, 1);
    }
    c.put32((sp + 0x50u), 1);
    c.putF((sp + 0x54u), u0);
    c.putF((sp + 0x58u), v0);
    c.putF((sp + 0x5Cu), u1);
    c.putF((sp + 0x60u), v1);
    f = (fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))));
    {
        if (flt(f, 0.0f))
        {
            t3 = 0u;
            goto end2;
        }
        t4 = bitsF(static_cast<uint32_t>(toInt(f)));
        f = t4;
        t5 = static_cast<uint32_t>(bitsOf(f));
        r_2 = t5;
        t3 = r_2;
        goto end2;
    }
end2:;
    a = t3;
    f_2 = (fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))));
    {
        if (flt(f_2, 0.0f))
        {
            t6 = 0u;
            goto end3;
        }
        t7 = bitsF(static_cast<uint32_t>(toInt(f_2)));
        f_2 = t7;
        t8 = static_cast<uint32_t>(bitsOf(f_2));
        r_3 = t8;
        t6 = r_3;
        goto end3;
    }
end3:;
    b = t6;
    f_3 = (fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))));
    {
        if (flt(f_3, 0.0f))
        {
            t9 = 0u;
            goto end4;
        }
        t10 = bitsF(static_cast<uint32_t>(toInt(f_3)));
        f_3 = t10;
        t11 = static_cast<uint32_t>(bitsOf(f_3));
        r_4 = t11;
        t9 = r_4;
        goto end4;
    }
end4:;
    g = t9;
    f_4 = (fmul(unsignedToFloat((color & 0xFFu)), c.f32((self + 0x1Cu))));
    {
        if (flt(f_4, 0.0f))
        {
            t12 = 0u;
            goto end5;
        }
        t13 = bitsF(static_cast<uint32_t>(toInt(f_4)));
        f_4 = t13;
        t14 = static_cast<uint32_t>(bitsOf(f_4));
        r_5 = t14;
        t12 = r_5;
        goto end5;
    }
end5:;
    r = t12;
    c.put32(sp, c.s32((self + 0x2Cu)));
    c.call(0x15BCF0u, 0x2C64F4u, {I((sp + 0x10u)), I(((((a << 24) | (b << 16)) | (g << 8)) | r)), I(1), I(tex), I(static_cast<uint32_t>(c.s32(0x3C11B0u))), I(0x1CF0), I((sp + 0x50u)), I(c.s32((self + 0x28u)))}, {}, 1); // Gp_draw_polyFT4
    t15 = static_cast<uint32_t>(c.v0());
    pkt = t15;
    if (pkt != 0x0u)
    {
        c.put64((pkt + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- src/cod/002c6550.c

// cScrSpriteDraw_drawTexCentered
template <class Env>
bool f2C6550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    float x{};
    float y{};
    float w{};
    float h{};
    float u0{};
    float v0{};
    float u1{};
    float v1{};
    uint32_t color{};
    self = static_cast<uint32_t>(c.arg(0));
    tex = static_cast<uint32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    u0 = c.argF(4);
    v0 = c.argF(5);
    u1 = c.argF(6);
    v1 = c.argF(7);
    color = static_cast<uint32_t>(c.arg(2));
    c.call(0x2C5BD8u, 0x2C6584u, {I(self), I(tex), I(color)}, {(fsub(x, (fmul((fmul(w, c.f32((self + 0x10u)))), 0.5f)))), (fsub(y, (fmul((fmul(h, c.f32((self + 0x14u)))), 0.5f)))), w, h, u0, v0, u1, v1}); // cScrSpriteDraw_drawTex
done:
    return c.leave();
}

// ---- src/cod/002c5bd8.c

// cScrSpriteDraw_drawPolyF
template <class Env>
bool f2C6590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    float w{};
    float h{};
    uint32_t color{};
    uint32_t a{};
    uint32_t b{};
    uint32_t g{};
    uint32_t r{};
    uint32_t pkt{};
    float k{};
    float x0{};
    float y0{};
    float y1{};
    uint32_t v{};
    float x_2{};
    float y_2{};
    int32_t z{};
    uint32_t v_2{};
    float x_3{};
    float y_3{};
    int32_t z_2{};
    uint32_t v_3{};
    float x_4{};
    float y_4{};
    int32_t z_3{};
    uint32_t v_4{};
    float x_5{};
    float y_5{};
    int32_t z_4{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    color = static_cast<uint32_t>(c.arg(1));
    k = (fdiv(toFloat(c.s32(0x3C118Cu)), 448.0f));
    x0 = (fadd(x, c.f32((self + 0x8u))));
    y0 = (fmul((fadd(y, c.f32((self + 0xCu)))), k));
    y1 = (fadd(y0, (fmul(h, (fdiv((fmul(c.f32((self + 0x14u)), toFloat(c.s32(0x3C118Cu)))), 448.0f))))));
    v = sp;
    x_2 = x0;
    y_2 = y0;
    z = static_cast<int32_t>(c.u16((self + 0x30u)));
    {
        c.putF(v, x_2);
        c.putF((v + 0x4u), y_2);
        c.putF((v + 0x8u), toFloat(z));
        c.putF((v + 0xCu), 1.0f);
    }
    v_2 = (sp + 0x10u);
    x_3 = x0;
    y_3 = y1;
    z_2 = static_cast<int32_t>(c.u16((self + 0x30u)));
    {
        c.putF(v_2, x_3);
        c.putF((v_2 + 0x4u), y_3);
        c.putF((v_2 + 0x8u), toFloat(z_2));
        c.putF((v_2 + 0xCu), 1.0f);
    }
    v_3 = (sp + 0x20u);
    x_4 = (fadd(x0, (fmul(w, c.f32((self + 0x10u))))));
    y_4 = y0;
    z_3 = static_cast<int32_t>(c.u16((self + 0x30u)));
    {
        c.putF(v_3, x_4);
        c.putF((v_3 + 0x4u), y_4);
        c.putF((v_3 + 0x8u), toFloat(z_3));
        c.putF((v_3 + 0xCu), 1.0f);
    }
    v_4 = (sp + 0x30u);
    x_5 = (fadd(x0, (fmul(w, c.f32((self + 0x10u))))));
    y_5 = y1;
    z_4 = static_cast<int32_t>(c.u16((self + 0x30u)));
    {
        c.putF(v_4, x_5);
        c.putF((v_4 + 0x4u), y_5);
        c.putF((v_4 + 0x8u), toFloat(z_4));
        c.putF((v_4 + 0xCu), 1.0f);
    }
    c.call(0x31ED08u, 0x2C66E0u, {}, {(fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))))}); // fptoui
    t1 = static_cast<uint32_t>(c.v0());
    a = t1;
    c.call(0x31ED08u, 0x2C672Cu, {}, {(fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))))}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    b = t2;
    c.call(0x31ED08u, 0x2C6778u, {}, {(fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))))}); // fptoui
    t3 = static_cast<uint32_t>(c.v0());
    g = t3;
    c.call(0x31ED08u, 0x2C67C0u, {}, {(fmul(unsignedToFloat(((color >> 0) & 0xFFu)), c.f32((self + 0x1Cu))))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    r = t4;
    color = ((((a << 24) | (b << 16)) | (g << 8)) | r);
    c.put32((sp + 0x4Cu), color);
    c.put32((sp + 0x48u), color);
    c.put32((sp + 0x44u), color);
    c.put32((sp + 0x40u), color);
    c.call(0x15CD20u, 0x2C6800u, {I(sp), I((sp + 0x40u)), I(1), I(c.s32((self + 0x28u))), I(c.s32((self + 0x2Cu)))}); // Gp_draw_polyG4
    t5 = static_cast<uint32_t>(c.v0());
    pkt = t5;
    if (pkt != 0x0u)
    {
        c.put64((pkt + 0x40u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- src/cod/002c6840.c

// cScrSpriteDraw_drawRectLine
template <class Env>
bool f2C6840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    float w{};
    float h{};
    float angle{};
    uint32_t color{};
    float scale{};
    int32_t mode{};
    float px{};
    float py{};
    float c_{};
    float t1{};
    float s{};
    float t2{};
    float wc{};
    float ws{};
    float hs{};
    float hc{};
    uint32_t a{};
    uint32_t b{};
    uint32_t g{};
    uint32_t r{};
    uint32_t dst{};
    uint32_t src{};
    int32_t n{};
    int32_t i{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    angle = c.argF(4);
    color = static_cast<uint32_t>(c.arg(1));
    scale = c.argF(5);
    mode = static_cast<int32_t>(c.arg(2));
    px = (fadd(x, c.f32((self + 0x8u))));
    py = (fadd(y, c.f32((self + 0xCu))));
    c.call(0x1F7FB8u, 0x2C68B4u, {}, {angle}); // capVu0Cos
    t1 = c.f0();
    c_ = t1;
    c.call(0x1F7EF0u, 0x2C68C0u, {}, {angle}); // capVu0Sin
    t2 = c.f0();
    s = t2;
    wc = (fmul(w, c_));
    ws = (fmul(fneg(w), s));
    hs = (fmul(h, s));
    hc = (fmul(h, c_));
    switch (mode)
    {
        case 0:;
        wc = fmul(wc, 0.5f);
        ws = fmul(ws, 0.5f);
        hs = fmul(hs, 0.5f);
        hc = fmul(hc, 0.5f);
        c.putF(sp, (fadd((fsub(px, wc)), hs)));
        c.putF((sp + 0x4u), (fsub((fadd(py, ws)), hc)));
        c.putF((sp + 0x8u), 65535.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.putF((sp + 0x10u), (fadd((fadd(px, wc)), hs)));
        c.putF((sp + 0x14u), (fsub((fsub(py, ws)), hc)));
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub((fsub(px, wc)), hs)));
        c.putF((sp + 0x34u), (fadd((fadd(py, ws)), hc)));
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x20u), (fsub((fadd(px, wc)), hs)));
        c.putF((sp + 0x24u), (fadd((fsub(py, ws)), hc)));
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        break;
        case 1:;
        c.putF(sp, px);
        c.putF((sp + 0x4u), py);
        c.putF((sp + 0x8u), 65535.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.putF((sp + 0x10u), (fadd(px, wc)));
        c.putF((sp + 0x14u), (fsub(py, ws)));
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub(px, hs)));
        c.putF((sp + 0x34u), (fadd(py, hc)));
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x20u), (fsub((fadd(px, wc)), hs)));
        c.putF((sp + 0x24u), (fadd((fsub(py, ws)), hc)));
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        break;
        case 3:;
        c.putF(sp, (fadd(px, hs)));
        c.putF((sp + 0x4u), (fsub(py, hc)));
        c.putF((sp + 0x8u), 65535.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.putF((sp + 0x10u), (fadd((fadd(px, wc)), hs)));
        c.putF((sp + 0x14u), (fsub((fsub(py, ws)), hc)));
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x30u), px);
        c.putF((sp + 0x34u), py);
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd(px, wc)));
        c.putF((sp + 0x24u), (fsub(py, ws)));
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        break;
        case 2:;
        c.putF(sp, (fsub(px, wc)));
        c.putF((sp + 0x4u), (fadd(py, ws)));
        c.putF((sp + 0x8u), 65535.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.putF((sp + 0x10u), px);
        c.putF((sp + 0x14u), py);
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub((fsub(px, wc)), hs)));
        c.putF((sp + 0x34u), (fadd((fadd(py, ws)), hc)));
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x20u), (fsub(px, hs)));
        c.putF((sp + 0x24u), (fadd(py, hc)));
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        break;
        case 4:;
        c.putF(sp, (fadd((fsub(px, wc)), hs)));
        c.putF((sp + 0x4u), (fsub((fadd(py, ws)), hc)));
        c.putF((sp + 0x8u), 65535.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.putF((sp + 0x10u), (fadd(px, hs)));
        c.putF((sp + 0x14u), (fsub(py, hc)));
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub(px, wc)));
        c.putF((sp + 0x34u), (fadd(py, ws)));
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x20u), px);
        c.putF((sp + 0x24u), py);
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        break;
    }
    dst = (sp + 0x40u);
    n = 3;
    src = sp;
    for (;;)
    {
        {
            c.putF(dst, c.f32(src));
            src = src + 4u;
            dst = dst + 4u;
        }
        t3 = sub(n, 1);
        n = t3;
        if (!(t3 != (-1))) break;
        c.loop();
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.putF((sp + static_cast<uint32_t>(i) * 16u), (fadd((fmul(c.f32((sp + static_cast<uint32_t>(i) * 16u)), scale)), (fmul((fmul(c.f32(0x3C1184u), (fsub(1.0f, scale)))), 0.5f)))));
        }
        i = add(i, 1);
    }
    c.call(0x31ED08u, 0x2C6C00u, {}, {(fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    a = t4;
    c.call(0x31ED08u, 0x2C6C48u, {}, {(fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))))}); // fptoui
    t5 = static_cast<uint32_t>(c.v0());
    b = t5;
    c.call(0x31ED08u, 0x2C6C90u, {}, {(fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))))}); // fptoui
    t6 = static_cast<uint32_t>(c.v0());
    g = t6;
    c.call(0x31ED08u, 0x2C6CD4u, {}, {(fmul(unsignedToFloat(((color >> 0) & 0xFFu)), c.f32((self + 0x1Cu))))}); // fptoui
    t7 = static_cast<uint32_t>(c.v0());
    r = t7;
    c.call(0x15F0B8u, 0x2C6CFCu, {I(sp), I(4u), I(((((a << 24) | (b << 16)) | (g << 8)) | r)), I(1)}); // Draw_Line_sc
done:
    return c.leave();
}

// ---- src/cod/002c6d48.c

// func_002C6D48
template <class Env>
bool f2C6D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t draw{};
    int32_t cell{};
    uint32_t color{};
    int16_t no{};
    float x{};
    float y{};
    float w{};
    float h{};
    int32_t slot{};
    uint32_t tex{};
    int32_t m{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    draw = static_cast<uint32_t>(c.arg(0));
    cell = static_cast<int32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int16_t>(c.arg(3));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    slot = static_cast<int32_t>(c.arg(4));
    m = static_cast<int32_t>(static_cast<uint16_t>(slot));
    if (static_cast<int32_t>(no) == 0)
    {
        c.call(0x2ACDC8u, 0x2C6DC4u, {I(c.u32(0x3C2388u)), I(1), I(0x1Cu)}); // cIDManager_getTexAddr
        t1 = static_cast<uint32_t>(c.v0());
        tex = t1;
    }
    else
    {
        c.call(0x2ACDC8u, 0x2C6DC4u, {I(c.u32(0x3C2388u)), I(m), I(static_cast<uint32_t>((add(static_cast<int32_t>(no), 1))))}); // cIDManager_getTexAddr
        t2 = static_cast<uint32_t>(c.v0());
        tex = t2;
    }
    if (tex == 0u)
    {
        c.call(0x2ACDC8u, 0x2C6DE0u, {I(c.u32(0x3C2388u)), I(1), I(0x1Cu)}); // cIDManager_getTexAddr
        t3 = static_cast<uint32_t>(c.v0());
        tex = t3;
    }
    switch (cell)
    {
        case 0:;
        c.call(0x2C6550u, 0x2C6FFCu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.0f, 0.0f, 0.25f, 0.25f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 1:;
        c.call(0x2C6550u, 0x2C703Cu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.25f, 0.0f, 0.5f, 0.25f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 2:;
        c.call(0x2C6550u, 0x2C6F5Cu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.5f, 0.0f, 0.75f, 0.25f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 3:;
        c.call(0x2C6550u, 0x2C6F5Cu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.75f, 0.0f, 1.0f, 0.25f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 4:;
        c.call(0x2C6550u, 0x2C6FC0u, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.0f, 0.25f, 0.25f, 0.5f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 5:;
        c.call(0x2C6550u, 0x2C6FFCu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.25f, 0.25f, 0.5f, 0.5f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 6:;
        c.call(0x2C6550u, 0x2C703Cu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.5f, 0.25f, 0.75f, 0.5f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 7:;
        c.call(0x2C6550u, 0x2C6F5Cu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.75f, 0.25f, 1.0f, 0.5f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 8:;
        c.call(0x2C6550u, 0x2C6F5Cu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.0f, 0.5f, 0.25f, 0.75f}); // cScrSpriteDraw_drawTexCentered
        break;
        case 9:;
        c.call(0x2C6550u, 0x2C6FC0u, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.25f, 0.5f, 0.5f, 0.75f}); // cScrSpriteDraw_drawTexCentered
        break;
        case (-1):;
        c.call(0x2C6550u, 0x2C6FC0u, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.5f, 0.75f, 0.75f, 1.0f}); // cScrSpriteDraw_drawTexCentered
        break;
        case (-2):;
        c.call(0x2C6550u, 0x2C6FFCu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.5f, 0.5f, 0.75f, 0.75f}); // cScrSpriteDraw_drawTexCentered
        break;
        case (-3):;
        c.call(0x2C6550u, 0x2C703Cu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.75f, 0.5f, 1.0f, 0.75f}); // cScrSpriteDraw_drawTexCentered
        break;
        default:;
        c.call(0x2C6550u, 0x2C707Cu, {I(draw), I(tex), I(color)}, {x, y, w, h, 0.75f, 0.5f, 1.0f, 0.75f}); // cScrSpriteDraw_drawTexCentered
        break;
    }
done:
    return c.leave();
}

// ---- ours/2C70A8.c

// func_002C70A8
template <class Env>
bool f2C70A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t digits{};
    int32_t value{};
    float x{};
    float y{};
    float w{};
    float h{};
    uint32_t color{};
    int32_t fill{};
    uint32_t anchor{};
    int16_t texNo{};
    uint16_t slot{};
    float gap{};
    uint32_t most{};
    uint32_t i{};
    uint32_t count{};
    int32_t limit{};
    int32_t minus{};
    int32_t at{};
    int32_t d1{};
    int32_t d2{};
    int32_t d3{};
    int32_t d4{};
    int32_t d5{};
    int32_t d6{};
    int32_t d7{};
    int32_t d8{};
    int32_t d9{};
    float px{};
    float py{};
    float step{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    digits = static_cast<uint32_t>(c.arg(1));
    value = static_cast<int32_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    color = static_cast<uint32_t>(c.arg(3));
    fill = static_cast<int32_t>(c.arg(4));
    anchor = static_cast<uint32_t>(c.arg(5));
    texNo = static_cast<int16_t>(c.arg(6));
    slot = static_cast<uint16_t>(c.arg(7));
    gap = c.argF(4);
    most = (digits == 0u ? 1u : (digits < 0xAu ? digits : 9u));
    limit = 1;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < most)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            limit = mul(limit, 10);
        }
        i = i + 1u;
    }
    if (value >= limit)
    {
        value = (sub(limit, 1));
    }
    minus = 0;
    if (value < 0)
    {
        minus = 1;
        value = sub(int32_t{0}, value);
    }
    d9 = 0;
    d8 = 0;
    d7 = 0;
    d6 = 0;
    d5 = 0;
    d4 = 0;
    d3 = 0;
    d2 = 0;
    d1 = 0;
    count = 0u;
    if (value >= 0)
    {
        d9 = (quotient(value, 0x5F5E100));
        d8 = (quotient((remainder(value, 0x5F5E100)), 0x989680));
        d7 = (quotient((remainder(value, 0x989680)), 0xF4240));
        d6 = (quotient((remainder(value, 0xF4240)), 0x186A0));
        d5 = (quotient((remainder(value, 0x186A0)), 0x2710));
        d4 = (quotient((remainder(value, 0x2710)), 1000));
        d3 = (quotient((remainder(value, 1000)), 100));
        d2 = (quotient((remainder(value, 100)), 10));
        d1 = (remainder(value, 10));
        d9 = static_cast<int32_t>(static_cast<int8_t>(d9));
        if (fill != 0)
        {
            count = most;
        }
        else
        {
            count = static_cast<uint32_t>((d9 != 0 ? 9 : (d8 != 0 ? 8 : (d7 != 0 ? 7 : (d6 != 0 ? 6 : (d5 != 0 ? 5 : (d4 != 0 ? 4 : (d3 != 0 ? 3 : (d2 != 0 ? 2 : 1)))))))));
        }
    }
    px = x;
    py = y;
    if (anchor <= 4u)
    {
        km_dispatch(c);
    }
    switch (anchor)
    {
        case 0u:;
        px = (fsub(x, (fmul(w, (fsub((fmul(unsignedToFloat(count), 0.5f)), 0.5f))))));
        break;
        case 4u:;
        py = (fsub(y, (fmul(h, 0.5f))));
        px = (fsub(x, (fmul((fadd(w, gap)), (fsub(unsignedToFloat(count), 0.5f))))));
        break;
        case 2u:;
        py = (fadd(y, (fmul(h, 0.5f))));
        px = (fsub(x, (fmul((fadd(w, gap)), (fsub(unsignedToFloat(count), 0.5f))))));
        break;
        case 3u:;
        py = (fsub(y, (fmul(h, 0.5f))));
        px = (fadd(x, (fmul(w, 0.5f))));
        break;
        case 1u:;
        py = (fadd(y, (fmul(h, 0.5f))));
        px = (fadd(x, (fmul(w, 0.5f))));
        break;
    }
    if (minus != 0)
    {
        c.call(0x2C6D48u, 0x2C74ECu, {I(self), I((-1)), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, fneg((fadd(w, gap))))), py, w, h}); // func_002C6D48
    }
    step = (fadd(w, gap));
    at = 0;
    switch (count)
    {
        case 9u:;
        c.call(0x2C6D48u, 0x2C756Cu, {I(self), I(d9), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        case 8u:;
        c.call(0x2C6D48u, 0x2C75C8u, {I(self), I(d8), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        case 7u:;
        c.call(0x2C6D48u, 0x2C7624u, {I(self), I(d7), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        case 6u:;
        c.call(0x2C6D48u, 0x2C7680u, {I(self), I(d6), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        case 5u:;
        c.call(0x2C6D48u, 0x2C76D4u, {I(self), I(d5), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        case 4u:;
        c.call(0x2C6D48u, 0x2C7728u, {I(self), I(d4), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        case 3u:;
        c.call(0x2C6D48u, 0x2C777Cu, {I(self), I(d3), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        case 2u:;
        c.call(0x2C6D48u, 0x2C77D0u, {I(self), I(d2), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        case 1u:;
        c.call(0x2C6D48u, 0x2C7808u, {I(self), I(d1), I(color), I16(texNo), I(static_cast<int32_t>(slot))}, {(fadd(px, (fmul(step, toFloat(at))))), py, w, h}); // func_002C6D48
        at = add(at, 1);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001de7c8.c

// Gp_drawGreyScreenQuad
template <class Env>
bool f2C7850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    int32_t arg5{};
    int32_t arg6{};
    unused = static_cast<uint32_t>(c.arg(0));
    arg5 = static_cast<int32_t>(c.arg(1));
    arg6 = static_cast<int32_t>(c.arg(2));
    c.put32(sp, 32);
    c.put64((sp + 0x30u), INT64_C(204801));
    c.putF((sp + 0x50u), 0.0f);
    c.putF((sp + 0x54u), 0.0f);
    c.putF((sp + 0x58u), 0.0f);
    c.putF((sp + 0x5Cu), 1.0f);
    c.putF((sp + 0x60u), 512.0f);
    c.putF((sp + 0x64u), 0.0f);
    c.putF((sp + 0x68u), 0.0f);
    c.putF((sp + 0x6Cu), 1.0f);
    c.putF((sp + 0x70u), 0.0f);
    c.putF((sp + 0x74u), 448.0f);
    c.putF((sp + 0x78u), 0.0f);
    c.putF((sp + 0x7Cu), 1.0f);
    c.putF((sp + 0x80u), 512.0f);
    c.putF((sp + 0x84u), 448.0f);
    c.putF((sp + 0x88u), 0.0f);
    c.putF((sp + 0x8Cu), 1.0f);
    c.call(0x15B880u, 0x2C78E4u, {I((sp + 0x50u)), I((-2139062144)), I(1), I(sp), I(arg5), I(arg6)}); // Gp_draw_poly4
done:
    return c.leave();
}

// ---- ours/2C78F0.c

// func_002C78F0
template <class Env>
bool f2C78F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tex{};
    uint32_t color{};
    uint32_t mode{};
    int32_t colorNo{};
    int32_t fontNo{};
    float x{};
    float y{};
    float w{};
    float h{};
    float angle{};
    float u0{};
    float v0{};
    float u1{};
    float v1{};
    float scale{};
    float c_{};
    float s{};
    float wc{};
    float ws{};
    float hc{};
    float hs{};
    float middle{};
    uint32_t pkt{};
    int32_t i{};
    float t1{};
    float t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    tex = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<uint32_t>(c.arg(2));
    colorNo = static_cast<int32_t>(c.arg(3));
    fontNo = static_cast<int32_t>(c.arg(4));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    angle = c.argF(4);
    u0 = c.argF(5);
    v0 = c.argF(6);
    u1 = c.argF(7);
    v1 = c.f32(c.frame.entrySp);
    scale = c.f32((c.frame.entrySp + 0x8u));
    c.call(0x1F7FB8u, 0x2C7974u, {}, {angle}); // capVu0Cos
    t1 = c.f0();
    c_ = t1;
    c.call(0x1F7EF0u, 0x2C7980u, {}, {angle}); // capVu0Sin
    t2 = c.f0();
    s = t2;
    wc = (fmul(w, c_));
    ws = (fmul(fneg(w), s));
    hs = (fmul(h, s));
    hc = (fmul(h, c_));
    switch (mode)
    {
        case 0u:;
        wc = fmul(wc, 0.5f);
        ws = fmul(ws, 0.5f);
        hs = fmul(hs, 0.5f);
        hc = fmul(hc, 0.5f);
        c.putF((sp + 0x10u), (fadd((fsub(x, wc)), hs)));
        c.putF((sp + 0x14u), (fsub((fadd(y, ws)), hc)));
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd((fadd(x, wc)), hs)));
        c.putF((sp + 0x24u), (fsub((fsub(y, ws)), hc)));
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub((fsub(x, wc)), hs)));
        c.putF((sp + 0x34u), (fadd((fadd(y, ws)), hc)));
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fsub((fadd(x, wc)), hs)));
        c.putF((sp + 0x44u), (fadd((fsub(y, ws)), hc)));
        c.putF((sp + 0x48u), 65535.0f);
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 1u:;
        c.putF((sp + 0x10u), x);
        c.putF((sp + 0x14u), y);
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd(x, wc)));
        c.putF((sp + 0x24u), (fsub(y, ws)));
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub(x, hs)));
        c.putF((sp + 0x34u), (fadd(y, hc)));
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fsub((fadd(x, wc)), hs)));
        c.putF((sp + 0x44u), (fadd((fsub(y, ws)), hc)));
        c.putF((sp + 0x48u), 65535.0f);
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 2u:;
        c.putF((sp + 0x10u), (fsub(x, wc)));
        c.putF((sp + 0x14u), (fadd(y, ws)));
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), x);
        c.putF((sp + 0x24u), y);
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub((fsub(x, wc)), hs)));
        c.putF((sp + 0x34u), (fadd((fadd(y, ws)), hc)));
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fsub(x, hs)));
        c.putF((sp + 0x44u), (fadd(y, hc)));
        c.putF((sp + 0x48u), 65535.0f);
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 3u:;
        c.putF((sp + 0x10u), (fadd(x, hs)));
        c.putF((sp + 0x14u), (fsub(y, hc)));
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd((fadd(x, wc)), hs)));
        c.putF((sp + 0x24u), (fsub((fsub(y, ws)), hc)));
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), x);
        c.putF((sp + 0x34u), y);
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), (fadd(x, wc)));
        c.putF((sp + 0x44u), (fsub(y, ws)));
        c.putF((sp + 0x48u), 65535.0f);
        c.putF((sp + 0x4Cu), 1.0f);
        break;
        case 4u:;
        c.putF((sp + 0x10u), (fadd((fsub(x, wc)), hs)));
        c.putF((sp + 0x14u), (fsub((fadd(y, ws)), hc)));
        c.putF((sp + 0x18u), 65535.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), (fadd(x, hs)));
        c.putF((sp + 0x24u), (fsub(y, hc)));
        c.putF((sp + 0x28u), 65535.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), (fsub(x, wc)));
        c.putF((sp + 0x34u), (fadd(y, ws)));
        c.putF((sp + 0x38u), 65535.0f);
        c.putF((sp + 0x3Cu), 1.0f);
        c.putF((sp + 0x40u), x);
        c.putF((sp + 0x44u), y);
        c.putF((sp + 0x48u), 65535.0f);
        c.putF((sp + 0x4Cu), 1.0f);
        break;
    }
    middle = (fmul((fmul(c.f32(0x3C1184u), (fsub(1.0f, scale)))), 0.5f));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0x10u), (fadd((fmul(c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0x10u)), scale)), middle)));
        }
        i = add(i, 1);
    }
    c.put32((sp + 0x50u), 1);
    c.putF((sp + 0x54u), u0);
    c.putF((sp + 0x58u), v0);
    c.putF((sp + 0x5Cu), u1);
    c.putF((sp + 0x60u), v1);
    c.put32(sp, fontNo);
    c.call(0x15BCF0u, 0x2C7C88u, {I((sp + 0x10u)), I(color), I(1), I(tex), I(static_cast<uint32_t>(c.s32(0x3C11B0u))), I(0x1CF0), I((sp + 0x50u)), I(colorNo)}, {}, 1); // Gp_draw_polyFT4
    t3 = static_cast<uint32_t>(c.v0());
    pkt = t3;
    if (pkt != 0x0u)
    {
        c.put64((pkt + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- ours/2C7D18.c

// Motion_seq_readSpdData
template <class Env>
bool f2C7D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t data{};
    uint8_t kind{};
    uint64_t result{};
    data = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint8_t>(c.arg(1));
    c.call(0x3A52F0u, 0x2C7D40u, {I(sp), I(0), I(8u)}); // func_003A52F0
    if (static_cast<int32_t>(kind) == 1)
    {
        c.call(0x3A5148u, 0x2C7D58u, {I(sp), I(data), I(8u)}); // func_003A5148
    }
    c.copy(0xE0000000u, sp, 0x8u);
    result = c.u64(0xE0000000u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2C7DA8.c

// Motion_seq_readSeData
template <class Env>
bool f2C7DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t src{};
    uint8_t valid{};
    uint32_t result{};
    out = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    valid = static_cast<uint8_t>(c.arg(2));
    c.call(0x3A52F0u, 0x2C7DD8u, {I(sp), I(0), I(0xCu)}); // func_003A52F0
    if (static_cast<int32_t>(valid) == 1)
    {
        c.call(0x3A5148u, 0x2C7DF0u, {I(sp), I(src), I(0xCu)}); // func_003A5148
    }
    c.copy(out, sp, 0xCu);
    result = out;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2C7E30.c

// Motion_seq_readQuadData
template <class Env>
bool f2C7E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t data{};
    uint8_t kind{};
    uint64_t result{};
    data = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint8_t>(c.arg(1));
    c.call(0x3A52F0u, 0x2C7E58u, {I(sp), I(0), I(8u)}); // func_003A52F0
    if (static_cast<int32_t>(kind) == 1)
    {
        c.call(0x3A5148u, 0x2C7E70u, {I(sp), I(data), I(8u)}); // func_003A5148
    }
    c.copy(0xE0000000u, sp, 0x8u);
    result = c.u64(0xE0000000u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2C7F00.c

// Motion_seq_readEffectData
template <class Env>
bool f2C7F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t src{};
    uint8_t valid{};
    uint32_t result{};
    out = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    valid = static_cast<uint8_t>(c.arg(2));
    c.call(0x3A52F0u, 0x2C7F30u, {I(sp), I(0), I(0xCu)}); // func_003A52F0
    if (static_cast<int32_t>(valid) == 1)
    {
        c.call(0x3A5148u, 0x2C7F48u, {I(sp), I(src), I(0xCu)}); // func_003A5148
    }
    c.copy(out, sp, 0xCu);
    result = out;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c7f88.c

// func_002C7F88
template <class Env>
bool f2C7F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t v{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    v = static_cast<uint32_t>((((static_cast<int32_t>(c.u8(p)) | (shl(static_cast<int32_t>(c.u8((p + 0x1u))), 8))) | (shl(static_cast<int32_t>(c.u8((p + 0x2u))), 16))) | (shl(static_cast<int32_t>(c.u8((p + 0x3u))), 24))));
    result = static_cast<int32_t>((v ^ 0x514553u) == 0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2C7FD0.c

// Motion_seq_ctr
template <class Env>
bool f2C7FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t seq{};
    float share{};
    uint32_t entry_{};
    uint32_t n{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint64_t got{};
    uint64_t t1{};
    float now{};
    float now_2{};
    float at{};
    int32_t t2{};
    int32_t t3{};
    int32_t key{};
    int32_t slot{};
    uint32_t part{};
    int32_t costume{};
    uint32_t self_2{};
    int32_t t4{};
    int32_t kind{};
    int32_t n_2{};
    uint8_t t5{};
    uint32_t self_3{};
    int32_t t6{};
    int32_t kind_2{};
    int32_t n_3{};
    uint8_t t7{};
    int32_t t8{};
    uint32_t self_4{};
    int32_t t9{};
    int32_t kind_3{};
    int32_t n_4{};
    int32_t emNo{};
    int32_t t10{};
    uint32_t self_5{};
    int32_t t11{};
    int32_t kind_4{};
    int32_t n_5{};
    int32_t emNo_2{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    uint32_t self_6{};
    int32_t i_2{};
    uint32_t box{};
    uint32_t t15{};
    int32_t t16{};
    uint32_t self_7{};
    int32_t i_3{};
    uint32_t box_2{};
    uint32_t t17{};
    uint32_t self_8{};
    int32_t i_4{};
    uint32_t box_3{};
    uint32_t t18{};
    int32_t roll{};
    int32_t t19{};
    uint64_t got_2{};
    uint64_t t20{};
    float now_3{};
    float from{};
    float to{};
    float now_4{};
    float at_2{};
    uint32_t to_2{};
    uint32_t t21{};
    self = static_cast<uint32_t>(c.arg(0));
    seq = static_cast<uint32_t>(c.arg(1));
    share = c.f32(0x747A14u);
    if (static_cast<int32_t>(c.u8(0x747A09u)) == 1)
    {
        share = (fmul(share, 0.5f));
    }
    if (seq == 0x0u)
    {
        goto done;
    }
    if (!((static_cast<int32_t>(c.u16((self + 0x434u))) & 32) != 0))
    {
        entry_ = (seq + static_cast<uint32_t>(static_cast<int32_t>(c.u16((seq + 0x8u)))));
        if (c.u32((self + 0x418u)) != entry_)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 8)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.put8(((self + static_cast<uint32_t>(i)) + 0x410u), 0u);
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.put32((self + 0x418u), entry_);
        }
        num = static_cast<int32_t>(c.u16((seq + 0xAu)));
        if (num != 0)
        {
            c.putF((self + 0x440u), 1.0f);
            for (;;)
            {
                {
                    c.call(0x2C7D18u, 0x2C80ACu, {I(entry_), I(static_cast<int32_t>(c.u8((seq + 0x19u))))}); // Motion_seq_readSpdData
                    t1 = static_cast<uint64_t>(c.v0());
                    got = t1;
                    now = c.f32((self + 0x430u));
                    c.put32((sp + 0x10u), static_cast<uint32_t>(got));
                    c.put32((sp + 0x14u), static_cast<uint32_t>((got >> 32)));
                    c.put32(sp, c.u32((sp + 0x10u)));
                    c.put32((sp + 0x4u), c.u32((sp + 0x14u)));
                    if ((fle(toFloat(static_cast<int32_t>(c.u16(sp))), now) && flt(now, toFloat(static_cast<int32_t>(c.u16((sp + 0x2u)))))))
                    {
                        c.putF((self + 0x440u), c.f32((sp + 0x4u)));
                    }
                    num = sub(num, 1);
                    entry_ = entry_ + static_cast<uint32_t>(8);
                }
                if (!(num != 0)) break;
                c.loop();
            }
        }
    }
    num = static_cast<int32_t>(c.u16((seq + 0xEu)));
    entry_ = (seq + static_cast<uint32_t>(static_cast<int32_t>(c.u16((seq + 0xCu)))));
    if (num != 0)
    {
        c.put16((self + 0x3A2u), 0u);
        c.put16((self + 0x3A0u), 0u);
        c.put16((self + 0x3A4u), 0u);
        for (;;)
        {
            {
                c.call(0x2C7DA8u, 0x2C8154u, {I((sp + 0x20u)), I(entry_), I(static_cast<int32_t>(c.u8((seq + 0x1Au))))}); // Motion_seq_readSeData
                now_2 = c.f32((self + 0x430u));
                c.put32(sp, c.u32((sp + 0x20u)));
                c.put32((sp + 0x4u), c.u32((sp + 0x24u)));
                c.put32((sp + 0x8u), c.u32((sp + 0x28u)));
                at = toFloat(static_cast<int32_t>(c.u16(sp)));
                t3 = (fle(at, now_2) && flt(now_2, (fadd(at, (fmul((fmul(c.f32((self + 0x444u)), c.f32((self + 0x3A8u)))), share))))));
                if (t3 != 0)
                {
                    t2 = km_same_frame(c, c.f32((self + 0x41Cu)), now_2);
                    t3 = !(t2 != 0);
                }
                if ((t3 != 0))
                {
                    key = ((add(static_cast<int32_t>(c.u16((sp + 0x2u))), (shl((static_cast<int32_t>(c.u8((sp + 0x8u))) & 48), 4)))) & 0xFFFF);
                    part = 0x0u;
                    c.put16((self + 0x3A2u), static_cast<uint16_t>(c.u8((sp + 0x8u))));
                    c.put16((self + 0x3A4u), c.u16((sp + 0x4u)));
                    c.put16((self + 0x3A0u), c.u16((sp + 0x2u)));
                    slot = static_cast<int32_t>(static_cast<uint8_t>(c.u16((self + 0x3A2u))));
                    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 256)
                    {
                        switch (key)
                        {
                            case 30:;
                            case 70:;
                            self_2 = self;
                            {
                                kind = c.s32((self_2 + 0x474u));
                                n_2 = static_cast<int32_t>(kind == 2);
                                if (kind == 3)
                                {
                                    n_2 = 2;
                                }
                                if (kind == 4)
                                {
                                    n_2 = 3;
                                }
                                if (kind == 6)
                                {
                                    n_2 = 4;
                                }
                                t4 = n_2;
                                goto end4;
                            }
                        end4:;
                            switch (t4)
                            {
                                case 1:;
                                key = 72;
                                break;
                                case 2:;
                                key = 85;
                                break;
                                case 3:;
                                key = 82;
                                break;
                                case 4:;
                                key = 76;
                                break;
                            }
                            c.call(0x1FC0A8u, 0x2C82CCu, {I(0x569B70u)}); // cCoreSave_getCostumeNo
                            t5 = static_cast<uint8_t>(c.v0());
                            costume = static_cast<int32_t>(t5);
                            if (((costume < 6) && (costume >= 4)))
                            {
                                key = 265;
                            }
                            break;
                            case 74:;
                            self_3 = self;
                            {
                                kind_2 = c.s32((self_3 + 0x474u));
                                n_3 = static_cast<int32_t>(kind_2 == 2);
                                if (kind_2 == 3)
                                {
                                    n_3 = 2;
                                }
                                if (kind_2 == 4)
                                {
                                    n_3 = 3;
                                }
                                if (kind_2 == 6)
                                {
                                    n_3 = 4;
                                }
                                t6 = n_3;
                                goto end5;
                            }
                        end5:;
                            switch (t6)
                            {
                                case 1:;
                                key = 75;
                                break;
                                case 2:;
                                key = 87;
                                break;
                                case 3:;
                                key = 84;
                                break;
                                case 4:;
                                key = 78;
                                break;
                            }
                            c.call(0x1FC0A8u, 0x2C8364u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
                            t7 = static_cast<uint8_t>(c.v0());
                            costume = static_cast<int32_t>(t7);
                            if (((costume < 6) && (costume >= 4)))
                            {
                                key = 267;
                            }
                            break;
                            case 275:;
                            case 276:;
                            c.call(0x3A5678u, 0x2C838Cu, {I(0x44C400u), I(c.u32((self + 0x4ACu)))}); // func_003A5678
                            t8 = static_cast<int32_t>(c.v0());
                            if (((t8 == 0) && (c.u32((self + 0x698u)) != 0x0u)))
                            {
                                switch (static_cast<int32_t>(c.u16((c.u32((self + 0x698u)) + 0x2FEu))))
                                {
                                    case 896:;
                                    key = 23;
                                    break;
                                    case 866:;
                                    case 889:;
                                    key = 276;
                                    break;
                                    case 951:;
                                    slot = 2;
                                    key = 35;
                                    break;
                                    case 943:;
                                    slot = 2;
                                    key = 213;
                                    break;
                                    case 885:;
                                    case 887:;
                                    case 888:;
                                    key = 325;
                                    break;
                                    default:;
                                    key = 275;
                                    break;
                                }
                            }
                            break;
                        }
                    }
                    if (((static_cast<int32_t>(c.u16((self + 0x2FEu))) >= 512) && (static_cast<int32_t>(c.u16((self + 0x2FEu))) < 768)))
                    {
                        switch (key)
                        {
                            case 170:;
                            self_4 = self;
                            {
                                kind_3 = c.s32((self_4 + 0x474u));
                                n_4 = static_cast<int32_t>(kind_3 == 2);
                                if (kind_3 == 3)
                                {
                                    n_4 = 2;
                                }
                                if (kind_3 == 4)
                                {
                                    n_4 = 3;
                                }
                                if (kind_3 == 6)
                                {
                                    n_4 = 4;
                                }
                                t9 = n_4;
                                goto end6;
                            }
                        end6:;
                            switch (t9)
                            {
                                case 1:;
                                key = 172;
                                break;
                                case 2:;
                                key = 185;
                                break;
                                case 3:;
                                key = 182;
                                break;
                                case 4:;
                                key = 176;
                                break;
                            }
                            emNo = c.s32((self + 0x564u));
                            {
                                switch (emNo)
                                {
                                    case 522:;
                                    case 523:;
                                    case 524:;
                                    case 525:;
                                    case 526:;
                                    case 536:;
                                    case 544:;
                                    case 545:;
                                    case 546:;
                                    case 547:;
                                    case 571:;
                                    case 581:;
                                    case 582:;
                                    case 583:;
                                    case 592:;
                                    case 593:;
                                    case 608:;
                                    case 612:;
                                    case 613:;
                                    case 629:;
                                    case 630:;
                                    case 632:;
                                    case 633:;
                                    t10 = 1;
                                    goto end7;
                                }
                                t10 = 0;
                                goto end7;
                            }
                        end7:;
                            if (t10 != 0)
                            {
                                slot = 1;
                                key = ((add(static_cast<int32_t>(c.u16((self + 0x424u))), 17)) & 0xFFFF);
                            }
                            break;
                            case 174:;
                            self_5 = self;
                            {
                                kind_4 = c.s32((self_5 + 0x474u));
                                n_5 = static_cast<int32_t>(kind_4 == 2);
                                if (kind_4 == 3)
                                {
                                    n_5 = 2;
                                }
                                if (kind_4 == 4)
                                {
                                    n_5 = 3;
                                }
                                if (kind_4 == 6)
                                {
                                    n_5 = 4;
                                }
                                t11 = n_5;
                                goto end8;
                            }
                        end8:;
                            switch (t11)
                            {
                                case 1:;
                                key = 175;
                                break;
                                case 2:;
                                key = 187;
                                break;
                                case 3:;
                                key = 184;
                                break;
                                case 4:;
                                key = 178;
                                break;
                            }
                            emNo_2 = c.s32((self + 0x564u));
                            {
                                switch (emNo_2)
                                {
                                    case 522:;
                                    case 523:;
                                    case 524:;
                                    case 525:;
                                    case 526:;
                                    case 536:;
                                    case 544:;
                                    case 545:;
                                    case 546:;
                                    case 547:;
                                    case 571:;
                                    case 581:;
                                    case 582:;
                                    case 583:;
                                    case 592:;
                                    case 593:;
                                    case 608:;
                                    case 612:;
                                    case 613:;
                                    case 629:;
                                    case 630:;
                                    case 632:;
                                    case 633:;
                                    t12 = 1;
                                    goto end9;
                                }
                                t12 = 0;
                                goto end9;
                            }
                        end9:;
                            if (t12 != 0)
                            {
                                slot = 1;
                                key = ((add(static_cast<int32_t>(c.u16((self + 0x424u))), 17)) & 0xFFFF);
                            }
                            break;
                            case 275:;
                            case 276:;
                            c.call(0x3A5678u, 0x2C85C4u, {I(0x44C408u), I(c.u32((self + 0x4ACu)))}); // func_003A5678
                            t13 = static_cast<int32_t>(c.v0());
                            if (((t13 == 0) && (c.u32((self + 0x6ECu)) != 0x0u)))
                            {
                                switch (static_cast<int32_t>(c.u16((c.u32((self + 0x6ECu)) + 0x2FEu))))
                                {
                                    case 896:;
                                    key = 131;
                                    break;
                                    case 866:;
                                    case 889:;
                                    key = 276;
                                    break;
                                    case 951:;
                                    slot = 2;
                                    key = 35;
                                    break;
                                    default:;
                                    key = 275;
                                    break;
                                }
                            }
                            break;
                            case 273:;
                            case 274:;
                            case 285:;
                            c.call(0x3A5678u, 0x2C8638u, {I(0x44C408u), I(c.u32((self + 0x4ACu)))}); // func_003A5678
                            t14 = static_cast<int32_t>(c.v0());
                            if (((t14 == 0) && (c.u32((self + 0x6ECu)) != 0x0u)))
                            {
                                switch (static_cast<int32_t>(c.u16((c.u32((self + 0x6ECu)) + 0x2FEu))))
                                {
                                    case 866:;
                                    key = 274;
                                    break;
                                    case 867:;
                                    case 951:;
                                    key = 285;
                                    break;
                                    case 896:;
                                    key = 234;
                                    break;
                                    default:;
                                    key = 273;
                                    break;
                                }
                            }
                            break;
                        }
                    }
                    if (((!((static_cast<int32_t>(c.u8((sp + 0x6u))) & 1) != 0)) || (static_cast<int32_t>(c.u8((self + 0x436u))) == 0)))
                    {
                        if (((static_cast<int32_t>(c.u16((self + 0x2FEu))) >= 512) && (static_cast<int32_t>(c.u16((self + 0x2FEu))) < 768)))
                        {
                            if (c.s32((self + 0x564u)) == 618)
                            {
                                self_6 = self;
                                i_2 = 16;
                                box = (sp + 0x20u);
                                {
                                    c.put32(box, static_cast<int32_t>(c.u8((self_6 + 0x2B4u))));
                                    t15 = (i_2 < c.s32(box) ? c.u32((c.u32((self_6 + 0x278u)) + static_cast<uint32_t>(i_2) * 4u)) : 0x0u);
                                    goto end10;
                                }
                            end10:;
                                part = t15;
                            }
                            if (((slot != 0) && (slot != 2)))
                            {
                                c.call(0x2CB418u, 0x2C8738u, {I(0x5FEE00u), I(c.s32((self + 0x564u)))}); // cSnd_EmSeCheck
                                t16 = static_cast<int32_t>(c.v0());
                                slot = t16;
                            }
                            if (slot != (-1))
                            {
                                c.call(0x2CBA48u, 0x2C8768u, {I(0x5FEE00u), I(slot), I16(static_cast<int16_t>(key)), I(self), I(0x0u), I(part), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                            }
                        }
                        else
                        {
                            if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 848)
                            {
                                self_7 = self;
                                i_3 = 1;
                                box_2 = (sp + 0x20u);
                                {
                                    c.put32(box_2, static_cast<int32_t>(c.u8((self_7 + 0x2B4u))));
                                    t17 = (i_3 < c.s32(box_2) ? c.u32((c.u32((self_7 + 0x278u)) + static_cast<uint32_t>(i_3) * 4u)) : 0x0u);
                                    goto end11;
                                }
                            end11:;
                                part = t17;
                            }
                            else
                            {
                                if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 857)
                                {
                                    self_8 = self;
                                    i_4 = 5;
                                    box_3 = (sp + 0x20u);
                                    {
                                        c.put32(box_3, static_cast<int32_t>(c.u8((self_8 + 0x2B4u))));
                                        t18 = (i_4 < c.s32(box_3) ? c.u32((c.u32((self_8 + 0x278u)) + static_cast<uint32_t>(i_4) * 4u)) : 0x0u);
                                        goto end12;
                                    }
                                end12:;
                                    part = t18;
                                }
                            }
                            if (static_cast<int32_t>(c.u16((self + 0x3A4u))) != 0)
                            {
                                c.call(0x31CEF8u, 0x2C87E0u, {}); // Rnd
                                t19 = static_cast<int32_t>(c.v0());
                                roll = t19;
                                c.call(0x2CBA48u, 0x2C8820u, {I(0x5FEE00u), I(slot), I16(static_cast<int16_t>((add(key, (remainder(roll, static_cast<int32_t>(c.u16((self + 0x3A4u))))))))), I(self), I(0x0u), I(part), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                            }
                            else
                            {
                                c.call(0x2CBA48u, 0x2C8854u, {I(0x5FEE00u), I(slot), I16(static_cast<int16_t>(key)), I(self), I(0x0u), I(part), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                            }
                        }
                    }
                }
                num = sub(num, 1);
                entry_ = entry_ + static_cast<uint32_t>(12);
            }
            if (!(num != 0)) break;
            c.loop();
        }
    }
    entry_ = (seq + static_cast<uint32_t>(static_cast<int32_t>(c.u16((seq + 0x10u)))));
    c.put16((self + 0x3ACu), 0u);
    num = static_cast<int32_t>(c.u16((seq + 0x12u)));
    if (num != 0)
    {
        for (;;)
        {
            {
                c.call(0x2C7E30u, 0x2C8884u, {I(entry_), I(static_cast<int32_t>(c.u8((seq + 0x1Bu))))}); // Motion_seq_readQuadData
                t20 = static_cast<uint64_t>(c.v0());
                got_2 = t20;
                now_3 = c.f32((self + 0x430u));
                c.put32((sp + 0x30u), static_cast<uint32_t>(got_2));
                c.put32((sp + 0x34u), static_cast<uint32_t>((got_2 >> 32)));
                c.put32(sp, c.u32((sp + 0x30u)));
                c.put32((sp + 0x4u), c.u32((sp + 0x34u)));
                from = toFloat(static_cast<int32_t>(c.u16(sp)));
                to = toFloat(static_cast<int32_t>(c.u16((sp + 0x2u))));
                if ((((fle(from, now_3) && fle(now_3, to)) || (fle(now_3, to) && flt((fadd(to, (fmul((fmul(c.f32((self + 0x444u)), c.f32((self + 0x3A8u)))), share)))), now_3))) || (fle(from, now_3) && flt(now_3, (fadd(from, (fmul((fmul(c.f32((self + 0x444u)), c.f32((self + 0x3A8u)))), share))))))))
                {
                    c.put16((self + 0x3ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3ACu))) | static_cast<int32_t>(c.u16((sp + 0x4u)))));
                }
                num = sub(num, 1);
                entry_ = entry_ + static_cast<uint32_t>(8);
            }
            if (!(num != 0)) break;
            c.loop();
        }
    }
    n = 0u;
    if (!((static_cast<int32_t>(c.u8((self + 0x420u))) & 1) != 0))
    {
        num = static_cast<int32_t>(c.u16((seq + 0x16u)));
        entry_ = (seq + static_cast<uint32_t>(static_cast<int32_t>(c.u16((seq + 0x14u)))));
        if (num != 0)
        {
            for (;;)
            {
                {
                    c.call(0x2C7F00u, 0x2C89B8u, {I((sp + 0x10u)), I(entry_), I(static_cast<int32_t>(c.u8((seq + 0x1Cu))))}); // Motion_seq_readEffectData
                    now_4 = c.f32((self + 0x430u));
                    c.put32(sp, c.u32((sp + 0x10u)));
                    c.put32((sp + 0x4u), c.u32((sp + 0x14u)));
                    c.put32((sp + 0x8u), c.u32((sp + 0x18u)));
                    at_2 = toFloat(static_cast<int32_t>(c.u16((sp + 0x4u))));
                    if ((((fle(at_2, now_4) && flt(now_4, (fadd(at_2, (fmul((fmul(c.f32((self + 0x444u)), c.f32((self + 0x3A8u)))), share)))))) && (n < 8u)) && (!((static_cast<int32_t>(c.u8(((self + n) + 0x410u))) & 128) != 0))))
                    {
                        to_2 = ((self + n * 12u) + 0x3B0u);
                        c.put32((to_2 + 0x4u), c.s32(sp));
                        c.put8((to_2 + 0x1u), c.u8((sp + 0x8u)));
                        c.put8((to_2 + 0x8u), c.u8((sp + 0x9u)));
                        c.put8(to_2, c.u8((sp + 0x7u)));
                        c.put8((to_2 + 0x9u), c.u8((sp + 0xAu)));
                        t21 = (self + n);
                        c.put8((t21 + 0x410u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t21 + 0x410u))) | 128));
                        n = n + 1u;
                    }
                    num = sub(num, 1);
                    entry_ = entry_ + static_cast<uint32_t>(12);
                }
                if (!(num != 0)) break;
                c.loop();
            }
        }
        c.put16((self + 0x3AEu), static_cast<uint16_t>(n));
    }
    c.putF((self + 0x41Cu), c.f32((self + 0x430u)));
    c.putF((self + 0x3A8u), c.f32((self + 0x440u)));
done:
    return c.leave();
}

// ---- src/cod/0019b4d0.c

// SeEmitter_update
template <class Env>
bool f2C8AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = ((static_cast<int32_t>(c.u8((self + 0xCu))) ^ 1) & 1) != 0;
    if (t2 == 0)
    {
        c.call(0x2CB198u, 0x2C8B08u, {I(0x5FEE00u)}); // func_002CB198
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 == 1;
    }
    if ((t2 != 0))
    {
        if (c.s32((self + 0x14u)) != 0)
        {
            c.put8((self + 0x13u), 4u);
            if (static_cast<int32_t>(c.u16((self + 0x2Au))) == 0)
            {
                c.call(0x2CBC20u, 0x2C8B3Cu, {I(0x5FEE00u), I(c.s32((self + 0x14u))), I16(10)}); // cSnd_SeFadeOut
            }
            c.put32((self + 0x14u), 0);
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x12u))) == 0)
        {
            c.call(0x2C8B68u, 0x2C8B54u, {I(self)}); // func_002C8B68
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002c8b68.c

// func_002C8B68
template <class Env>
bool f2C8B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t s1{};
    uint32_t t1{};
    int32_t r{};
    int32_t t2{};
    uint32_t q_{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    s1 = (s0 + 0x20u);
    c.putQuad(sp, vf0);
    c.call(0x2DB6B0u, 0x2C8B8Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2C8CF8u, 0x2C8BA4u, {I(s0), I(c.u32((t1 + 0xF0u))), I(sp)}, {1.5f}); // cSescr_At_ck
    switch (static_cast<int32_t>(c.u8((s0 + 0x13u))))
    {
        case 0:;
        if ((static_cast<int32_t>(c.u8((s0 + 0xCu))) & 2) != 0)
        {
            c.put8((s0 + 0x13u), 1u);
        }
        break;
        case 1:;
        if (static_cast<int32_t>(c.u16((s1 + 0xAu))) == 0)
        {
            c.call(0x2CB968u, 0x2C8C10u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((s1 + 0xCu)))), I16(c.s16((s1 + 0xEu))), I((s1 + 0x10u)), I(0x20000u), I(0)}); // cSnd_SeCall
            t2 = static_cast<int32_t>(c.v0());
            r = t2;
            c.put32((s0 + 0x14u), r);
            if (r == 0)
            {
                c.put8((s0 + 0xCu), 0u);
                break;
            }
        }
        c.put8((s0 + 0x13u), 2u);
        break;
        case 2:;
        if ((static_cast<int32_t>(c.u8((s0 + 0xCu))) & 2) == 0)
        {
            c.put8((s0 + 0x13u), 3u);
            break;
        }
        if (static_cast<int32_t>(c.u16((s1 + 0xAu))) == 0)
        {
            c.call(0x2CBF48u, 0x2C8C60u, {I(0x5FEE00u), I(c.s32((s0 + 0x14u)))}); // cSnd_FindVoiceByHandle
            t3 = static_cast<uint32_t>(c.v0());
            q_ = t3;
            if (q_ == 0x0u)
            {
                c.put8((s0 + 0x13u), 4u);
                break;
            }
            c.copy((q_ + 0x40u), sp, 0x10u);
            c.put16((q_ + 0x34u), static_cast<int16_t>(toInt(toFloat(static_cast<int32_t>(c.u16((s0 + 0x10u)))))));
        }
        break;
        case 3:;
        if (static_cast<int32_t>(c.u16((s1 + 0xAu))) == 0)
        {
            c.call(0x2CBC20u, 0x2C8CD4u, {I(0x5FEE00u), I(c.s32((s0 + 0x14u))), I16(30)}); // cSnd_SeFadeOut
        }
        c.put8((s0 + 0x13u), 4u);
        case 4:;
        c.put32((s0 + 0x14u), 0);
        c.put8((s0 + 0x13u), 0u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002c8cf8.c

// cSescr_At_ck
template <class Env>
bool f2C8CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t target{};
    float margin{};
    uint32_t out{};
    uint32_t param{};
    uint32_t pos{};
    int32_t hit{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    target = static_cast<uint32_t>(c.arg(1));
    margin = c.argF(0);
    out = static_cast<uint32_t>(c.arg(2));
    param = (self + 0x20u);
    pos = (self + 0x30u);
    hit = 0;
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        c.call(0x2DAA40u, 0x2C8D80u, {I(pos), I((self + 0x40u)), I(target), I(sp), I(out)}, {toFloat(static_cast<int32_t>(c.u16((param + 0x4u)))), margin}); // func_002DAA40
        t1 = static_cast<int32_t>(c.v0());
        hit = t1;
        break;
        case 1:;
        c.call(0x2DACE8u, 0x2C8DC0u, {I(pos), I((self + 0x40u)), I(target), I(sp), I(out)}, {toFloat(static_cast<int32_t>(c.u16((param + 0x4u)))), toFloat(static_cast<int32_t>(c.u16((param + 0x6u)))), margin}); // func_002DACE8
        t2 = static_cast<int32_t>(c.v0());
        hit = t2;
        break;
        case 2:;
        c.call(0x2DAF68u, 0x2C8DE4u, {I(pos), I(target), I(sp), I(out)}, {toFloat(static_cast<int32_t>(c.u16((param + 0x4u)))), margin}); // func_002DAF68
        t3 = static_cast<int32_t>(c.v0());
        hit = t3;
        break;
        case 3:;
        c.call(0x2DB008u, 0x2C8E18u, {I(pos), I(target), I(sp), I(out)}, {toFloat(static_cast<int32_t>(c.u16((param + 0x4u)))), toFloat(static_cast<int32_t>(c.u16((param + 0x6u)))), margin}); // func_002DB008
        t4 = static_cast<int32_t>(c.v0());
        hit = t4;
        break;
    }
    c.put8((self + 0xCu), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0xCu))) & (-3)));
    c.put16((self + 0x10u), static_cast<int16_t>(toInt(c.f32(sp))));
    if (hit != 0)
    {
        c.put8((self + 0xCu), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0xCu))) | 2));
    }
    result = hit;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b87a8.c

// ClearHeadAndSubblocksReturnSelf
template <class Env>
bool f2C8E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.call(0x3A52F0u, 0x2C8E84u, {I(static_cast<int32_t>((a0 + 0x4u))), I(0), I(12)}); // func_003A52F0
    c.call(0x3A52F0u, 0x2C8E94u, {I(static_cast<int32_t>((a0 + 0x14u))), I(0), I(128)}); // func_003A52F0
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b5bb8.c

// ClearStructFields_2C8EB0
template <class Env>
bool f2C8EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.call(0x3A52F0u, 0x2C8ED4u, {I(static_cast<int32_t>((a0 + 0x4u))), I(0), I(12)}); // func_003A52F0
    c.call(0x3A52F0u, 0x2C8EE4u, {I(static_cast<int32_t>((a0 + 0x14u))), I(0), I(128)}); // func_003A52F0
done:
    return c.leave();
}

// ---- ours/2C8EF8.c

// func_002C8EF8
template <class Env>
bool f2C8EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    uint32_t base{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t i{};
    int64_t head{};
    int32_t tail{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    g = 0x7474A0u;
    base = c.u32((g + 0x554u));
    p = static_cast<uint32_t>((add(c.s32((base + 0x14u)), static_cast<int32_t>(base))));
    if ((((c.s32((g + 0x594u)) & 2048) != 0) || (c.s32((g + 0x56Cu)) != 0)))
    {
        p = static_cast<uint32_t>((add(c.s32((base + 0x18u)), static_cast<int32_t>(base))));
    }
    if (p != 0x0u)
    {
        head = c.s64(p);
        tail = c.s32((p + 0x8u));
        c.put64((self + 0x4u), head);
        c.put32((self + 0xCu), tail);
        if (c.s32((self + 0x4u)) == 0x444C53)
        {
            if (c.s32((self + 0x8u)) == 1)
            {
                q_ = (p + 0xCu);
                c.put32(self, q_);
                i = 0u;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < c.u32((self + 0xCu)))) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.put16((q_ + 0x14u), static_cast<uint16_t>(c.s16((q_ + 0x18u))));
                    }
                    i = i + 1u;
                }
            }
            else
            {
                c.put32(self, (p + 0xCu));
            }
            c.call(0x2C90A0u, 0x2C8FD8u, {I(self), I8(0u)}); // func_002C90A0
            c.call(0x2C9950u, 0x2C8FE0u, {I(self)}); // func_002C9950
            result = 1;
            goto done;
        }
    }
    c.call(0x2C8EB0u, 0x2C8FF0u, {I(self)}); // ClearStructFields_2C8EB0
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c9008.c

// func_002C9008
template <class Env>
bool f2C9008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t base{};
    int32_t m{};
    uint32_t n{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    base = c.u32(self);
    if (base == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    m = static_cast<int32_t>(c.u32((self + 0x10u)));
    if (m == 0)
    {
        result = 0x0u;
        goto done;
    }
    if (m < i)
    {
        result = 0x0u;
        goto done;
    }
    n = c.u32((self + 0xCu));
    if (n == 0u)
    {
        result = 0x0u;
        goto done;
    }
    if (static_cast<uint32_t>(i) < n)
    {
        result = (base + static_cast<uint32_t>(c.s8(((self + static_cast<uint32_t>(i)) + 0x14u))) * 36u);
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// func_002C9060
template <class Env>
bool f2C9060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    int32_t p{};
    int32_t result{};
    uint32_t n{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = c.s32(static_cast<uint32_t>(a0));
    if (p == 0)
    {
        result = 0;
        goto done;
    }
    n = c.u32(static_cast<uint32_t>((add(a0, 12))));
    if (n == 0u)
    {
        result = 0;
        goto done;
    }
    if (a1 < n)
    {
        result = static_cast<int32_t>((static_cast<uint32_t>(p) + (a1 * 0x24u)));
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c90a0.c

// func_002C90A0
template <class Env>
bool f2C90A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t id{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t self_3{};
    int32_t id_2{};
    int32_t t4{};
    int32_t t5{};
    uint32_t self_4{};
    int32_t id_3{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    uint32_t self_5{};
    int32_t id_4{};
    int32_t t13{};
    int32_t t14{};
    uint32_t self_6{};
    int32_t id_5{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    int32_t t19{};
    int32_t t20{};
    int32_t t21{};
    uint32_t self_7{};
    int32_t id_6{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    int32_t t29{};
    uint32_t self_8{};
    int32_t id_7{};
    int32_t t30{};
    int32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    c.put32(sp, 0);
    c.call(0x3A52F0u, 0x2C90DCu, {I((self + 0x14u)), I(0), I(0x80u)}); // func_003A52F0
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            switch (static_cast<int32_t>(mode))
            {
                case 0:;
                self_2 = self;
                id = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self_2) + static_cast<uint32_t>(id) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9148u, {I(0x569B70u), I(id)}); // cCoreSave_getSkill
                        t1 = static_cast<int32_t>(c.v0());
                        if (t1 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C9410u, {I(0x569B70u), I(id), I(0)}); // cCoreSave_setSkill
                        }
                    }
                }
                c.call(0x1FAF58u, 0x2C941Cu, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave_getSkill
                t2 = static_cast<int32_t>(c.v0());
                if (t2 >= 0)
                {
                    t3 = c.s32(sp);
                    c.put32(sp, add(t3, 1));
                    c.put8(((self + static_cast<uint32_t>(t3)) + 0x14u), static_cast<int8_t>(i));
                }
                break;
                case 1:;
                self_3 = self;
                id_2 = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self_3) + static_cast<uint32_t>(id_2) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9194u, {I(0x569B70u), I(id_2)}); // cCoreSave_getSkill
                        t4 = static_cast<int32_t>(c.v0());
                        if (t4 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C91B0u, {I(0x569B70u), I(id_2), I(0)}); // cCoreSave_setSkill
                        }
                    }
                }
                c.call(0x2C97C8u, 0x2C91BCu, {I(self), I(static_cast<int32_t>(i))}); // func_002C97C8
                t5 = static_cast<int32_t>(c.v0());
                if (t5 != 0)
                {
                    break;
                }
                self_4 = self;
                id_3 = static_cast<int32_t>(i);
                {
                    t6 = static_cast<int32_t>((static_cast<int32_t>(c.u8(((c.u32(self_4) + static_cast<uint32_t>(id_3) * 36u) + 0xCu))) & 1) == 0);
                    goto end4;
                }
            end4:;
                if (!(t6 != 0))
                {
                    break;
                }
                c.call(0x1FBFD0u, 0x2C91FCu, {I(0x569B70u), I(static_cast<uint32_t>(c.u16(((c.u32(self) + i * 36u) + 0x12u))))}); // cCoreSave_ckClearStage
                t7 = static_cast<int32_t>(c.v0());
                t9 = t7 != 0;
                if (t9 == 0)
                {
                    c.call(0x1FA6C0u, 0x2C920Cu, {I(0x569B70u)}); // cCoreSave_getClearNum
                    t8 = static_cast<int32_t>(c.v0());
                    t9 = t8 != 0;
                }
                if (((t9 != 0) || (static_cast<int32_t>(c.u16(((c.u32(self) + i * 36u) + 0x12u))) == 0)))
                {
                    if (static_cast<int32_t>(c.s16(((c.u32(self) + i * 36u) + 0x1Au))) == (-1))
                    {
                        t10 = c.s32(sp);
                        c.put32(sp, add(t10, 1));
                        c.put8(((self + static_cast<uint32_t>(t10)) + 0x14u), static_cast<int8_t>(i));
                    }
                    else
                    {
                        c.call(0x1FAF58u, 0x2C9250u, {I(0x569B70u), I(static_cast<int32_t>(c.s16(((c.u32(self) + i * 36u) + 0x1Au))))}); // cCoreSave_getSkill
                        t11 = static_cast<int32_t>(c.v0());
                        if (t11 != (-1))
                        {
                            t12 = c.s32(sp);
                            c.put32(sp, add(t12, 1));
                            c.put8(((self + static_cast<uint32_t>(t12)) + 0x14u), static_cast<int8_t>(i));
                        }
                    }
                }
                break;
                case 2:;
                self_5 = self;
                id_4 = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self_5) + static_cast<uint32_t>(id_4) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9290u, {I(0x569B70u), I(id_4)}); // cCoreSave_getSkill
                        t13 = static_cast<int32_t>(c.v0());
                        if (t13 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C92ACu, {I(0x569B70u), I(id_4), I(0)}); // cCoreSave_setSkill
                        }
                    }
                }
                c.call(0x2C97C8u, 0x2C92B8u, {I(self), I(static_cast<int32_t>(i))}); // func_002C97C8
                t14 = static_cast<int32_t>(c.v0());
                if (t14 != 0)
                {
                    break;
                }
                self_6 = self;
                id_5 = static_cast<int32_t>(i);
                {
                    t15 = static_cast<int32_t>((static_cast<int32_t>(c.u8(((c.u32(self_6) + static_cast<uint32_t>(id_5) * 36u) + 0xCu))) & 1) == 0);
                    goto end6;
                }
            end6:;
                t17 = !(t15 != 0);
                if (t17 != 0)
                {
                    c.call(0x1FAF58u, 0x2C92F0u, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave_getSkill
                    t16 = static_cast<int32_t>(c.v0());
                    t17 = t16 != (-1);
                }
                if ((t17 != 0))
                {
                    break;
                }
                c.call(0x1FAF58u, 0x2C930Cu, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave_getSkill
                t18 = static_cast<int32_t>(c.v0());
                t20 = t18 == 1;
                if (t20 == 0)
                {
                    c.call(0x1FAF58u, 0x2C9320u, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave_getSkill
                    t19 = static_cast<int32_t>(c.v0());
                    t20 = t19 == 0;
                }
                if ((t20 != 0))
                {
                    t21 = c.s32(sp);
                    c.put32(sp, add(t21, 1));
                    c.put8(((self + static_cast<uint32_t>(t21)) + 0x14u), static_cast<int8_t>(i));
                }
                break;
                case 3:;
                self_7 = self;
                id_6 = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self_7) + static_cast<uint32_t>(id_6) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9360u, {I(0x569B70u), I(id_6)}); // cCoreSave_getSkill
                        t22 = static_cast<int32_t>(c.v0());
                        if (t22 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C937Cu, {I(0x569B70u), I(id_6), I(0)}); // cCoreSave_setSkill
                        }
                    }
                }
                c.call(0x2C97C8u, 0x2C9388u, {I(self), I(static_cast<int32_t>(i))}); // func_002C97C8
                t23 = static_cast<int32_t>(c.v0());
                if (t23 != 0)
                {
                    break;
                }
                c.call(0x1FBFD0u, 0x2C93B8u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16(((c.u32(self) + i * 36u) + 0x12u))))}); // cCoreSave_ckClearStage
                t24 = static_cast<int32_t>(c.v0());
                t26 = ((t24 != 0) || (static_cast<int32_t>(c.u16(((c.u32(self) + i * 36u) + 0x12u))) == 0));
                if (t26 == 0)
                {
                    c.call(0x1FA6C0u, 0x2C93DCu, {I(0x569B70u)}); // cCoreSave_getClearNum
                    t25 = static_cast<int32_t>(c.v0());
                    t26 = t25 != 0;
                }
                if ((t26 != 0))
                {
                    c.call(0x1FAF58u, 0x2C93F0u, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave_getSkill
                    t27 = static_cast<int32_t>(c.v0());
                    if (t27 == (-1))
                    {
                        c.call(0x1FAF20u, 0x2C9410u, {I(0x569B70u), I(static_cast<int32_t>(i)), I(2)}); // cCoreSave_setSkill
                    }
                }
                c.call(0x1FAF58u, 0x2C941Cu, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave_getSkill
                t28 = static_cast<int32_t>(c.v0());
                if (t28 >= 0)
                {
                    t29 = c.s32(sp);
                    c.put32(sp, add(t29, 1));
                    c.put8(((self + static_cast<uint32_t>(t29)) + 0x14u), static_cast<int8_t>(i));
                }
                break;
                case 4:;
                self_8 = self;
                id_7 = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self_8) + static_cast<uint32_t>(id_7) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C946Cu, {I(0x569B70u), I(id_7)}); // cCoreSave_getSkill
                        t30 = static_cast<int32_t>(c.v0());
                        if (t30 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C9488u, {I(0x569B70u), I(id_7), I(0)}); // cCoreSave_setSkill
                        }
                    }
                }
                c.call(0x1FAF58u, 0x2C9498u, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave_getSkill
                t31 = static_cast<int32_t>(c.v0());
                if (t31 == 2)
                {
                    c.call(0x1FAF20u, 0x2C94B4u, {I(0x569B70u), I(static_cast<int32_t>(i)), I((-1))}); // cCoreSave_setSkill
                }
                break;
                case 5:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(2), I8(1u)}); // func_002C9818
                break;
                case 6:;
                c.call(0x2C9818u, 0x2C94E8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(2), I8(0u)}); // func_002C9818
                break;
                case 7:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(8), I8(1u)}); // func_002C9818
                break;
                case 8:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(16), I8(1u)}); // func_002C9818
                break;
                case 9:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(32), I8(1u)}); // func_002C9818
                break;
                case 10:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(64), I8(1u)}); // func_002C9818
                break;
                case 11:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(128), I8(1u)}); // func_002C9818
                break;
                case 12:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(256), I8(1u)}); // func_002C9818
                break;
                case 13:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(512), I8(1u)}); // func_002C9818
                break;
                case 14:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(1024), I8(1u)}); // func_002C9818
                break;
                case 15:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(2048), I8(1u)}); // func_002C9818
                break;
                case 16:;
                c.call(0x2C9818u, 0x2C95C8u, {I(self), I(static_cast<int32_t>(i)), I(sp), I(0x1000), I8(1u)}); // func_002C9818
                break;
            }
        }
        i = i + 1u;
    }
    switch (static_cast<int32_t>(mode))
    {
        case 3:;
        t32 = (self + 0x94u);
        c.copy(t32, (c.u32(0x569B70u) + 0x1B0u), static_cast<uint32_t>(0xD8u));
        break;
        case 4:;
        t33 = (c.u32(0x569B70u) + 0x1B0u);
        c.copy(t33, (self + 0x94u), static_cast<uint32_t>(0xD8u));
        break;
    }
    c.put32((self + 0x10u), static_cast<uint32_t>(c.s32(sp)));
done:
    return c.leave();
}

// ---- src/cod/002b4f98.c

// func_002C97C8
template <class Env>
bool f2C97C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    switch (id)
    {
        case 26:;
        case 32:;
        case 92:;
        case 93:;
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

// ---- src/cod/0012f4c8.c

// func_002C9818
template <class Env>
bool f2C9818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t num{};
    int32_t mask{};
    uint8_t set_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    num = static_cast<uint32_t>(c.arg(2));
    mask = static_cast<int32_t>(c.arg(3));
    set_ = static_cast<uint8_t>(c.arg(4));
    if ((c.u32(((c.u32(self) + static_cast<uint32_t>(id) * 36u) + 0xCu)) & 1u) != 0)
    {
        c.call(0x1FAF58u, 0x2C987Cu, {I(0x569B70u), I(id)}); // cCoreSave_getSkill
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == (-1))
        {
            c.call(0x1FAF20u, 0x2C9898u, {I(0x569B70u), I(id), I(0)}); // cCoreSave_setSkill
        }
    }
    if (static_cast<int32_t>(set_) == 1)
    {
        c.call(0x1FAF58u, 0x2C98ACu, {I(0x569B70u), I(id)}); // cCoreSave_getSkill
        t2 = static_cast<int32_t>(c.v0());
        if (t2 < 0)
        {
            goto done;
        }
        if ((c.u32(((c.u32(self) + static_cast<uint32_t>(id) * 36u) + 0xCu)) & static_cast<uint32_t>(mask)) == 0u)
        {
            goto done;
        }
    }
    else
    {
        c.call(0x1FAF58u, 0x2C98E0u, {I(0x569B70u), I(id)}); // cCoreSave_getSkill
        t3 = static_cast<int32_t>(c.v0());
        if (t3 < 0)
        {
            goto done;
        }
        if ((c.u32(((c.u32(self) + static_cast<uint32_t>(id) * 36u) + 0xCu)) & static_cast<uint32_t>(mask)) != 0u)
        {
            goto done;
        }
    }
    for (;;)
    {
        {
            c.put8(((self + static_cast<uint32_t>(c.s32(num))) + 0x14u), static_cast<int8_t>(id));
            c.put32(num, (add(c.s32(num), 1)));
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002c9950.c

// func_002C9950
template <class Env>
bool f2C9950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    int32_t swapped{};
    int8_t t{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.u32(self) == 0x0u) || (c.u32((self + 0x10u)) == 0u)))
    {
        goto done;
    }
    for (;;)
    {
        {
            swapped = 0;
            i = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(i < (c.u32((self + 0x10u)) - 1u))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (static_cast<int32_t>(static_cast<int16_t>(c.u16(((c.u32(self) + static_cast<uint32_t>(c.s8(((self + i) + 0x14u))) * 36u) + 0x14u)))) > static_cast<int32_t>(static_cast<int16_t>(c.u16(((c.u32(self) + static_cast<uint32_t>(c.s8(((self + (i + 1u)) + 0x14u))) * 36u) + 0x14u)))))
                    {
                        t = c.s8(((self + i) + 0x14u));
                        c.put8(((self + i) + 0x14u), c.s8(((self + (i + 1u)) + 0x14u)));
                        swapped = 1;
                        c.put8(((self + (i + 1u)) + 0x14u), t);
                    }
                }
                i = i + 1u;
            }
            if (!(swapped != 0))
            {
                break;
            }
            once2 = 0u;
            for (;;)
            {
                if (!(i >= 2u)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    if (static_cast<int32_t>(static_cast<int16_t>(c.u16(((c.u32(self) + static_cast<uint32_t>(c.s8(((self + i) + 0x14u))) * 36u) + 0x14u)))) < static_cast<int32_t>(static_cast<int16_t>(c.u16(((c.u32(self) + static_cast<uint32_t>(c.s8(((self + (i - 1u)) + 0x14u))) * 36u) + 0x14u)))))
                    {
                        t = c.s8(((self + i) + 0x14u));
                        c.put8(((self + i) + 0x14u), c.s8(((self + (i - 1u)) + 0x14u)));
                        swapped = 1;
                        c.put8(((self + (i - 1u)) + 0x14u), t);
                    }
                }
                i = i - 1u;
            }
        }
        if (!(swapped != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/002c9a90.c

// func_002C9A90
template <class Env>
bool f2C9A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    index = static_cast<int32_t>(c.arg(1));
    if (c.s32(self) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FAF58u, 0x2C9AB4u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(index)) + 0x14u))))}); // cCoreSave_getSkill
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012b2e0.c

// cRecordIndex_isSlotSkillLevel1
template <class Env>
bool f2C9AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FAF58u, 0x2C9AF4u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(i)) + 0x14u))))}); // cCoreSave_getSkill
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00143b70.c

// cRecordIndex_clearSkillIfLevel1
template <class Env>
bool f2C9B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t base{};
    uint32_t skill{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0x0u)
    {
        base = (self + 0x14u);
        skill = (base + static_cast<uint32_t>(i));
        c.call(0x1FAF58u, 0x2C9B44u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(skill)))}); // cCoreSave_getSkill
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 1)
        {
            c.call(0x1FAF20u, 0x2C9B60u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(skill))), I(0)}); // cCoreSave_setSkill
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002c9b78.c

// func_002C9B78
template <class Env>
bool f2C9B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t skill{};
    uint8_t value{};
    self = static_cast<uint32_t>(c.arg(0));
    skill = static_cast<int32_t>(c.arg(1));
    value = static_cast<uint8_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        c.call(0x1FAF20u, 0x2C9BA0u, {I(0x569B70u), I(skill), I(static_cast<int32_t>(static_cast<int8_t>(value)))}); // cCoreSave_setSkill
    }
done:
    return c.leave();
}

// func_002C9BB0
template <class Env>
bool f2C9BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    uint8_t value{};
    self = static_cast<uint32_t>(c.arg(0));
    index = static_cast<int32_t>(c.arg(1));
    value = static_cast<uint8_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        c.call(0x1FAF20u, 0x2C9BE0u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(index)) + 0x14u)))), I(static_cast<int32_t>(static_cast<int8_t>(value)))}); // cCoreSave_setSkill
    }
done:
    return c.leave();
}

// func_002C9BF8
template <class Env>
bool f2C9BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    self = static_cast<uint32_t>(c.arg(0));
    index = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.call(0x1FAF20u, 0x2C9C20u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(index)) + 0x14u)))), I((-1))}); // cCoreSave_setSkill
    }
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_002C9C38
template <class Env>
bool f2C9C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2C8E60u, 0x2C9C5Cu, {I(0x5FEC58u)}); // ClearHeadAndSubblocksReturnSelf
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002C9C68
template <class Env>
bool f2C9C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2C9C38u, 0x2C9C7Cu, {I(1), I(0xFFFF)}); // func_002C9C38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c9c88.c

// func_002C9C88
template <class Env>
bool f2C9C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t this_{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    this_ = a0;
    c.put32((this_ + 0x34u), 0x5FFD80u);
    c.put32((this_ + 0x38u), 0x601180u);
    c.put32((this_ + 0x3Cu), 0x5FEFF0u);
    c.put32((this_ + 0x40u), 0x5FFCF0u);
    c.put32((this_ + 0x18u), 0);
    c.put32((this_ + 0x1Cu), 0);
    p = (this_ + 0x160u);
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4A0u, 0x2C9CF4u, {I(p)}); // cSndSeRecent_Clear
            p = p + static_cast<uint32_t>(8);
        }
        i = sub(i, 1);
    }
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c9d20.c

// func_002C9D20
template <class Env>
bool f2C9D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C9D58u, 0x2C9D34u, {I(p)}); // System_sendBootRequests
    c.call(0x2C9E78u, 0x2C9D3Cu, {I(p)}); // func_002C9E78
    c.call(0x2C9F58u, 0x2C9D44u, {I(p)}); // func_002C9F58
done:
    return c.leave();
}

// ---- src/cod/001a4430.c

// System_sendBootRequests
template <class Env>
bool f2C9D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once4{};
    int32_t t5{};
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9DC0u, {I(0x5E8140u), I(0x44CD20u), I(0), I(0)}); // func_002BE240
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 < 0)) break;
        c.loop();
        {
        }
    }
    once1 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9DE0u, {I(0x5E8140u), I(0x44CD40u), I(0), I(0)}); // func_002BE240
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 < 0)) break;
        c.loop();
        {
        }
    }
    once2 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9DF8u, {I(0x5E8140u), I(0x44CD60u), I(0), I(0)}); // func_002BE240
        t3 = static_cast<int32_t>(c.v0());
        if (!(t3 < 0)) break;
        c.loop();
        {
        }
    }
    once3 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9E10u, {I(0x5E8140u), I(0x44CD80u), I(7), I(0x44CDA0u)}); // func_002BE240
        t4 = static_cast<int32_t>(c.v0());
        if (!(t4 < 0)) break;
        c.loop();
        {
        }
    }
    c.call(0x375318u, 0x2C9E20u, {}); // sndDrv_start
    c.call(0x3A11F8u, 0x2C9E28u, {}); // func_003A11F8
    once4 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9E40u, {I(0x5E8140u), I(0x44CDA8u), I(19), I(0x44CDC8u)}); // func_002BE240
        t5 = static_cast<int32_t>(c.v0());
        if (!(t5 < 0)) break;
        c.loop();
        {
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002c9e78.c

// func_002C9E78
template <class Env>
bool f2C9E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float master0{};
    float master1{};
    float sub1{};
    float sub2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x375700u, 0x2C9E90u, {I(1)}); // SdeSystemOutModeSet
    c.put16(sp, 127);
    c.put16((sp + 0x2u), 127);
    c.put16((sp + 0x4u), 0);
    c.put16((sp + 0x6u), 90);
    c.put16((sp + 0x8u), 90);
    c.put16((sp + 0xAu), 127);
    c.put16((sp + 0xCu), 127);
    c.put16((sp + 0xEu), 127);
    c.call(0x375630u, 0x2C9EC0u, {I(sp)}); // SdeSystemVolSet
    c.call(0x375748u, 0x2C9EC8u, {I8(7u)}); // SdePlayVolReset
    master0 = toFloat(static_cast<int32_t>(c.s16(sp)));
    master1 = toFloat(static_cast<int32_t>(c.s16((sp + 0x2u))));
    sub1 = toFloat(static_cast<int32_t>(c.s16((sp + 0x8u))));
    sub2 = toFloat(static_cast<int32_t>(c.s16((sp + 0xAu))));
    c.putF(self, master0);
    c.putF((self + 0xCu), sub1);
    c.putF((self + 0x4u), master1);
    c.putF((self + 0x10u), sub2);
    c.putF((self + 0x8u), master0);
    c.putF((self + 0x14u), sub1);
    c.call(0x375380u, 0x2C9F3Cu, {}); // func_00375380
    c.call(0x375500u, 0x2C9F44u, {}); // func_00375500
done:
    return c.leave();
}

// ---- src/cod/002c9f58.c

// func_002C9F58
template <class Env>
bool f2C9F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t s{};
    uint32_t p{};
    float z{};
    float one{};
    int32_t m{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    arg = static_cast<uint32_t>(c.arg(0));
    s = arg;
    z = 0.0f;
    one = 1.0f;
    c.put32((s + 0x44u), 0);
    c.put16((s + 0x12Cu), 0);
    c.put32((s + 0x34u), 0x5FFD80u);
    c.put32((s + 0x38u), 0x601180u);
    c.put32((s + 0x3Cu), 0x5FEFF0u);
    c.put32((s + 0x40u), 0x5FFCF0u);
    c.put32((s + 0x5Cu), 0x80000000u);
    c.put32((s + 0x58u), 0x80000000u);
    c.putF((s + 0xC8u), z);
    c.put32((s + 0x50u), 0x80000000u);
    c.putF((s + 0xC4u), z);
    c.put32((s + 0x128u), (-2));
    c.putF((s + 0xC0u), z);
    c.putF((s + 0xCCu), one);
    c.call(0x30A5A0u, 0x2C9FDCu, {I((s + 0xD0u))}); // sceVu0UnitMatrix
    c.put32((s + 0x110u), 0);
    m = (-1);
    p = (s + 0x160u);
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16((p + 0x2u), static_cast<int16_t>(m));
            c.put16(p, static_cast<int16_t>(m));
            c.put32((p + 0x4u), 0);
            p = p + static_cast<uint32_t>(8);
        }
        i = sub(i, 1);
    }
    c.put32((s + 0x1E0u), 0);
    c.call(0x2CD638u, 0x2CA010u, {}); // cSndMemHeap_OpenMain
    c.call(0x2CA220u, 0x2CA018u, {I(s)}); // func_002CA220
    c.put32((s + 0x130u), (-1));
    c.call(0x2CA390u, 0x2CA02Cu, {I(s), I(0)}); // cSnd_loadSoundGroup
done:
    return c.leave();
}

// ---- src/cod/002ca040.c

// func_002CA040
template <class Env>
bool f2CA040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t base{};
    uint32_t node{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t1{};
    this_ = static_cast<uint32_t>(c.arg(0));
    base = this_;
    node = c.u32((base + 0x1Cu));
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                c.call(0x2CE430u, 0x2CA068u, {I(node)}); // cSndSeVoice_Stop
                node = c.u32((node + 0x4u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
    node = c.u32((base + 0x18u));
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                c.call(0x2CCB10u, 0x2CA090u, {I(node)}); // cSndBgmNode_Release
                node = c.u32((node + 0x88u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
    c.put32((base + 0xACu), 0);
    c.put32((base + 0xB0u), 0);
    c.put32((base + 0x30u), 0);
    c.put32((base + 0xA8u), 0);
    c.call(0x2CB070u, 0x2CA0BCu, {I(this_)}); // func_002CB070
    c.call(0x375050u, 0x2CA0C8u, {I(0), I16(0)}); // func_00375050
    once2 = 0u;
    for (;;)
    {
        c.call(0x375180u, 0x2CA0E8u, {}); // SdeIssEndCheck
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 == 1)) break;
        c.loop();
        {
            c.call(0x2CA470u, 0x2CA0D8u, {I(this_)}); // cSnd_update
            c.call(0x395398u, 0x2CA0E0u, {I(0)}); // sceGsSyncV
        }
    }
    c.call(0x2CA148u, 0x2CA0F8u, {I(this_)}); // cSnd_resetAll
    c.call(0x2CD780u, 0x2CA104u, {I(0x6036A0u)}); // cSndMemHeap_Close
    c.call(0x2CD780u, 0x2CA110u, {I(0x603310u)}); // cSndMemHeap_Close
    c.call(0x2CD780u, 0x2CA11Cu, {I(0x602F80u)}); // cSndMemHeap_Close
    c.call(0x32D250u, 0x2CA124u, {}); // AIXP_Finish
    c.call(0x324AC8u, 0x2CA12Cu, {}); // ADXT_Finish
    c.call(0x325818u, 0x2CA134u, {}); // ADXM_ShutdownThrd
done:
    return c.leave();
}

// ---- src/cod/0028fe58.c

// cSnd_resetAll
template <class Env>
bool f2CA148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x1Cu), 0x0u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 64)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4C8u, 0x2CA170u, {I(self), I(i)}); // cSnd_GetVoice
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2CDA48u, 0x2CA17Cu, {I(t1)}); // cSndSeVoice_Init
        }
        i = add(i, 1);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2CC4B8u, 0x2CA198u, {I(self), I(i)}); // cSnd_GetSeData
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2CF310u, 0x2CA1A4u, {I(t2)}); // cSeData_Release
        }
        i = add(i, 1);
    }
    c.put32((self + 0x18u), 0x0u);
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x2D2DB0u, 0x2CA1C8u, {I(self), I(i)}); // func_002D2DB0
            t3 = static_cast<int32_t>(c.v0());
            c.call(0x2CC578u, 0x2CA1D4u, {I(static_cast<uint32_t>(t3))}); // cSndBgmNode_Init
        }
        i = add(i, 1);
    }
    i = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x2D2D98u, 0x2CA1F0u, {I(self), I(i)}); // cSnd_GetBgmData
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x2CFF90u, 0x2CA1FCu, {I(t4)}); // cBgmData_Reset
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0013e4f0.c

// func_002CA220
template <class Env>
bool f2CA220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.call(0x326020u, 0x2CA234u, {I(2)}); // func_00326020
    c.call(0x3A6A20u, 0x2CA240u, {I(0x44CDE0u)}); // func_003A6A20
    c.call(0x3A52F0u, 0x2CA250u, {I(sp), I(0), I(0x10u)}); // func_003A52F0
    c.put32(sp, 0x44CE00u);
    c.put32((sp + 0x4u), 0);
    c.call(0x3292D8u, 0x2CA268u, {I(sp)}); // ADX_InitHandlers
    c.call(0x3A52F0u, 0x2CA27Cu, {I((sp + 0x10u)), I(0), I(0x14u)}); // func_003A52F0
    c.put32((sp + 0x10u), 0x0u);
    c.put32((sp + 0x14u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x1Cu), 0);
    c.put32((sp + 0x20u), 0);
    c.call(0x3290B8u, 0x2CA298u, {I((sp + 0x10u))}); // ADXPS2_SetupDvdFs
    c.call(0x3A52F0u, 0x2CA2ACu, {I((sp + 0x30u)), I(0), I(0x10u)}); // func_003A52F0
    c.put32((sp + 0x30u), 0x44CE10u);
    c.put32((sp + 0x34u), 32);
    c.put32((sp + 0x38u), 0x601F80u);
    c.put32((sp + 0x3Cu), 1640);
    c.call(0x3291B8u, 0x2CA2DCu, {I((sp + 0x30u))}); // ADXPS2_LoadFcacheDvd
    c.call(0x3A52F0u, 0x2CA2F0u, {I((sp + 0x40u)), I(0), I(0x18u)}); // func_003A52F0
    c.put32((sp + 0x40u), 1);
    c.put32((sp + 0x44u), 8);
    c.put32((sp + 0x48u), 16);
    c.put32((sp + 0x4Cu), 18);
    c.put32((sp + 0x50u), 24);
    c.put32((sp + 0x54u), 96);
    c.call(0x325638u, 0x2CA328u, {I((sp + 0x40u))}); // ADXM_SetupThrd
    c.call(0x326148u, 0x2CA334u, {I(10), I(0)}); // Obj3260_Tramp_00336E88_D148
    c.call(0x324950u, 0x2CA33Cu, {}); // ADXT_Init
    c.call(0x32D1A0u, 0x2CA344u, {}); // AIXP_Init
    c.call(0x329260u, 0x2CA34Cu, {I(1)}); // Obj3290_SetGlobal_D003D1400
    c.call(0x32BAF0u, 0x2CA358u, {I(0x44CE20u)}); // func_0032BAF0
    c.call(0x329278u, 0x2CA360u, {I(1)}); // Obj3290_Tramp_003313F0_9278
    c.call(0x3756F0u, 0x2CA368u, {}); // SdeSystemOutModeGet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x32BA30u, 0x2CA378u, {I(1)}); // ADXT_SetOutputMono
    }
done:
    return c.leave();
}

// ---- src/cod/002ca390.c

// cSnd_loadSoundGroup
template <class Env>
bool f2CA390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t group{};
    int32_t i{};
    uint32_t src{};
    uint32_t mask{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x130u)) == group)
    {
        goto done;
    }
    src = (0x44CCC0u + static_cast<uint32_t>(group) * 24u);
    mask = 0x44CE40u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(sp, c.u16(src));
            c.put16((sp + 0x2u), c.u16((src + 0x2u)));
            c.put16((sp + 0x4u), c.u16((src + 0x4u)));
            c.put16((sp + 0x6u), c.u16((src + 0x6u)));
            c.put16((sp + 0x8u), c.u16((src + 0x8u)));
            c.put16((sp + 0xAu), c.u16((src + 0xAu)));
            c.put32((sp + 0xCu), c.s32(mask));
            c.call(0x3749D8u, 0x2CA430u, {I16(static_cast<int16_t>(i)), I(sp)}); // StoreSoundEntry_3749D8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == (-1))
            {
                goto done;
            }
        }
        i = add(i, 1);
        mask = mask + 4u;
        src = src + 12u;
    }
    c.put32((self + 0x130u), group);
done:
    return c.leave();
}

// ---- src/cod/00126918.c

// cSnd_update
template <class Env>
bool f2CA470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t stop{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CAF28u, 0x2CA490u, {I(self)}); // func_002CAF28
    stop = (self + 0x140u);
    c.call(0x2D0938u, 0x2CA49Cu, {I(self)}); // cSnd_BgmControl
    c.call(0x325DD8u, 0x2CA4A4u, {}); // Forward33F690_325DD8
    c.call(0x2CA5D8u, 0x2CA4ACu, {I(self)}); // cSnd_flushPendingSe
    c.call(0x375380u, 0x2CA4B4u, {}); // func_00375380
    c.call(0x375500u, 0x2CA4BCu, {}); // func_00375500
    c.call(0x2CA558u, 0x2CA4C4u, {I(self)}); // cSnd_updateLoads
    c.call(0x2D2E38u, 0x2CA4D0u, {I(0x603A40u)}); // Ring_stepToAccepted
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(stop) != 0)
            {
                c.call(0x2CBC20u, 0x2CA4F0u, {I(self), I(c.s32(stop)), I16(5)}); // cSnd_SeFadeOut
                c.put32(stop, 0);
            }
            stop = stop + 4u;
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitSubsystemGroup_2CA518
template <class Env>
bool f2CA518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC150u, 0x2CA52Cu, {I(a0)}); // cSnd_UpdateListener
    c.call(0x2D22F0u, 0x2CA534u, {I(a0)}); // func_002D22F0
    c.call(0x2CB128u, 0x2CA53Cu, {I(a0)}); // func_002CB128
    c.call(0x2CB200u, 0x2CA544u, {I(a0)}); // func_002CB200
done:
    return c.leave();
}

// ---- src/cod/00149378.c

// cSnd_updateLoads
template <class Env>
bool f2CA558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4B8u, 0x2CA580u, {I(self), I(i)}); // cSnd_GetSeData
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2CF440u, 0x2CA58Cu, {I(t1)}); // cSeData_Update
        }
        i = add(i, 1);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2D2D98u, 0x2CA5A8u, {I(self), I(i)}); // cSnd_GetBgmData
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2D0068u, 0x2CA5B4u, {I(t2)}); // cBgmData_UpdateLoad
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002ca5d8.c

// cSnd_flushPendingSe
template <class Env>
bool f2CA5D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint64_t flags{};
    uint64_t bit{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xB0u), (c.u32((self + 0xB0u)) & 0xFBFFFFFFu));
    c.put32((self + 0xACu), (c.u32((self + 0xACu)) & 0xFBFFFFFFu));
    v = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(v != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CDA80u, 0x2CA620u, {I(v)}); // cSndSeVoice_Update
        }
        v = c.u32((v + 0x4u));
    }
    if ((c.u32((self + 0xACu)) & 0x4000000u) != 0u)
    {
        v = c.u32((self + 0x1Cu));
        once1 = 0u;
        for (;;)
        {
            if (!(v != 0x0u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                flags = static_cast<uint64_t>(c.u32((v + 0xCu)));
                bit = ((flags >> 2) & UINT64_C(0x1));
                if (bit != 0)
                {
                    c.call(0x2CE430u, 0x2CA670u, {I(v)}); // cSndSeVoice_Stop
                }
            }
            v = c.u32((v + 0x4u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002CA690
template <class Env>
bool f2CA690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x325DC0u, 0x2CA6A0u, {I(0)}); // Forward325C98_325DC0
done:
    return c.leave();
}

// ---- src/cod/0017c3a0.c

// cSnd_SeFadeOutHeldVoices
template <class Env>
bool f2CA6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    uint64_t fl{};
    uint64_t bit{};
    int64_t t{};
    self = static_cast<uint32_t>(c.arg(0));
    v = c.u32((self + 0x1Cu));
    if (v != 0x0u)
    {
        for (;;)
        {
            {
                fl = static_cast<uint64_t>(c.u32((v + 0xCu)));
                bit = (fl >> 3);
                t = static_cast<int64_t>((bit & UINT64_C(0x1)));
                if (t != INT64_C(0))
                {
                    c.call(0x2CBC20u, 0x2CA6F4u, {I(self), I(c.s32((v + 0x14u))), I16(10)}); // cSnd_SeFadeOut
                }
                v = c.u32((v + 0x4u));
            }
            if (!(v != 0x0u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014a2b0.c

// cSnd_DieDemoStart
template <class Env>
bool f2CA718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    node = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((node + 0x98u), c.u32((node + 0x98u)) | 0x10000u);
            c.call(0x2CD4A8u, 0x2CA758u, {I(node)}, {1.8e+02f}); // cSndBgmNode_FadeOut
        }
        node = c.u32((node + 0x88u));
    }
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) | 0x100000u);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) | 0x100000u);
done:
    return c.leave();
}

// ---- src/cod/00145410.c

// func_002CA8C8
template <class Env>
bool f2CA8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D0AB8u, 0x2CA8E0u, {I(a0), I(0)}); // cSnd_SetBgmState
    c.put32((a0 + 0xB0u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((a0 + 0xB0u))) & 0xFFBFFFFFu));
    c.put32((a0 + 0xACu), static_cast<int32_t>(static_cast<uint32_t>(c.s32((a0 + 0xACu))) & 0xFFBFFFFFu));
done:
    return c.leave();
}

// ---- src/cod/0013ed28.c

// cSnd_shutdown
template <class Env>
bool f2CA910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) & 0xFF7FFFFFu);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) & 0xFF7FFFFFu);
    c.call(0x2CC4B8u, 0x2CA954u, {I(self), I(2)}); // cSnd_GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CF310u, 0x2CA95Cu, {I(t1)}); // cSeData_Release
    c.call(0x2CB208u, 0x2CA964u, {I(self)}); // cSnd_releaseEmSeAll
    c.call(0x2CD780u, 0x2CA970u, {I(0x6036A0u)}); // cSndMemHeap_Close
    c.call(0x2CD780u, 0x2CA97Cu, {I(0x603310u)}); // cSndMemHeap_Close
    node = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((c.u32((node + 0x98u)) & 0x100u) == 0u)
            {
                if ((c.u32((node + 0x98u)) & 0x1FF00u) != 0)
                {
                    c.put32((node + 0x98u), c.u32((node + 0x98u)) & 0xFFFE00FFu);
                    c.call(0x2CD470u, 0x2CA9C0u, {I(node)}, {3e+01f}); // cSndBgmNode_FadeIn
                }
            }
            else
            {
                c.call(0x2CCB10u, 0x2CA9D0u, {I(node)}); // cSndBgmNode_Release
            }
        }
        node = c.u32((node + 0x88u));
    }
    c.put32((self + 0xA4u), 0);
done:
    return c.leave();
}

// ---- src/cod/001ddf08.c

// cSnd_quietAll
template <class Env>
bool f2CAA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t key{};
    uint32_t voice{};
    uint32_t node{};
    uint32_t add_{};
    uint32_t dropA{};
    uint32_t dropB{};
    uint32_t dropC{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    add_ = 0x800000u;
    dropA = 0xFFDFFFFFu;
    dropB = 0xFFEFFFFFu;
    dropC = 0xFFF7FFFFu;
    c.put32((self + 0xB0u), ((((c.u32((self + 0xB0u)) | add_) & dropA) & dropB) & dropC));
    c.put32((self + 0xACu), ((((c.u32((self + 0xACu)) | add_) & dropA) & dropB) & dropC));
    key = 0;
    for (;;)
    {
        {
            c.call(0x2CBC58u, 0x2CAA7Cu, {I(self), I16(key), I16(10)}); // cSnd_SeFadeVoicesByKey
            key = static_cast<int16_t>((add(static_cast<int32_t>(key), 1)));
        }
        if (!(static_cast<int32_t>(key) < 52)) break;
        c.loop();
    }
    voice = c.u32((self + 0x1Cu));
    once1 = 0u;
    for (;;)
    {
        if (!(voice != 0x0u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if ((c.u32((voice + 0xCu)) & 1u) == 0u)
            {
                c.call(0x2CE430u, 0x2CAAB4u, {I(voice)}); // cSndSeVoice_Stop
            }
        }
        voice = c.u32((voice + 0x4u));
    }
    node = c.u32((self + 0x18u));
    once2 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            if ((((static_cast<int32_t>(c.u8((node + 0x5Fu))) != 0) || (static_cast<int32_t>(c.u8((node + 0x61u))) != 0)) || ((c.u32((node + 0x98u)) & 0x10000u) != 0u)))
            {
                c.call(0x2CD4A8u, 0x2CAB04u, {I(node)}, {2e+01f}); // cSndBgmNode_FadeOut
                c.put32((node + 0x98u), (c.u32((node + 0x98u)) | 0x100u));
            }
            else
            {
                c.call(0x2CD500u, 0x2CAB24u, {I(node), I(0x100000)}, {2e+01f}); // cSndBgmNode_SetFlagsFadeOut
            }
        }
        node = c.u32((node + 0x88u));
    }
    c.put32((self + 0x128u), (-2));
    c.call(0x2CB070u, 0x2CAB40u, {I(self)}); // func_002CB070
done:
    return c.leave();
}

// ---- src/cod/001aa478.c

// cSnd_isNoLoopVoice
template <class Env>
bool f2CAB58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ok{};
    uint32_t node{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t flags{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ok = static_cast<int32_t>(c.s32((self + 0x1Cu)) == 0);
    node = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x373A50u, 0x2CAB88u, {I(node)}); // func_00373A50
            t1 = static_cast<int32_t>(c.v0());
            t3 = t1 != 0;
            if (t3 != 0)
            {
                c.call(0x373A58u, 0x2CAB98u, {I(node)}); // func_00373A58
                t2 = static_cast<int32_t>(c.v0());
                t3 = t2 == 0;
            }
            if ((t3 != 0))
            {
                flags = c.u32((node + 0x98u));
                if ((flags & 0x100u) != 0u)
                {
                    if ((flags & 0x180000u) == 0u)
                    {
                        ok = 0;
                    }
                }
            }
            node = c.u32((node + 0x88u));
        }
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cabe0.c

// func_002CABE0
template <class Env>
bool f2CABE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00137cb8.c

// cSndSeVoice_ckHitSet
template <class Env>
bool f2CAE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t set_{};
    uint32_t node{};
    uint32_t end{};
    int32_t dflt{};
    int32_t i{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    set_ = c.u32((self + 0x20u));
    if (set_ == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (!feq(c.f32((set_ + 0x4u)), 1.1f))
    {
        c.put32((self + 0x20u), 0x0u);
        result = 0;
        goto done;
    }
    dflt = static_cast<int32_t>(static_cast<int32_t>(c.s8((set_ + 0x9u))) != 0);
    if (static_cast<int32_t>(c.u8((set_ + 0x8u))) == 0)
    {
        result = dflt;
        goto done;
    }
    c.putF(sp, c.f32(pos));
    c.putF((sp + 0x4u), c.f32((pos + 0x4u)));
    c.putF((sp + 0x8u), c.f32((pos + 0x8u)));
    c.putF((sp + 0xCu), 1.0f);
    i = 0;
    end = (set_ + (static_cast<uint32_t>(c.u8((set_ + 0x8u))) * 0x38u));
    node = (end - 0x18u);
    if (i < static_cast<int32_t>(c.u8((set_ + 0x8u))))
    {
        for (;;)
        {
            {
                if (c.s32((node + 0x34u)) == 0)
                {
                    c.call(0x2C0A98u, 0x2CAEE4u, {I(node), I(sp), I(1)}); // HitNode_dispatchByKind
                    t1 = static_cast<int32_t>(c.v0());
                    if (t1 != 0)
                    {
                        result = static_cast<int32_t>(c.s32((node + 0x2Cu)) != 0);
                        c.loop();
                        goto done;
                    }
                }
                i = add(i, 1);
                node = node - 56u;
            }
            if (!(i < static_cast<int32_t>(c.u8((c.u32((self + 0x20u)) + 0x8u))))) break;
            c.loop();
        }
    }
    result = dflt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002caf28.c

// func_002CAF28
template <class Env>
bool f2CAF28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t target{};
    uint32_t step{};
    float value{};
    uint32_t target_2{};
    uint32_t step_2{};
    float value_2{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t target_3{};
    uint32_t step_3{};
    float value_3{};
    uint32_t target_4{};
    uint32_t step_4{};
    float value_4{};
    uint32_t target_5{};
    uint32_t step_5{};
    float value_5{};
    uint32_t target_6{};
    uint32_t step_6{};
    float value_6{};
    uint32_t target_7{};
    uint32_t step_7{};
    float value_7{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A84u) & 0x8000000) != 0)
    {
        target = (self + 0x78u);
        step = (self + 0x8Cu);
        value = 0.0f;
        {
            c.putF(target, value);
            c.putF(step, 0.1f);
        }
        target_2 = (self + 0x7Cu);
        step_2 = (self + 0x90u);
        value_2 = 0.45f;
        {
            c.putF(target_2, value_2);
            c.putF(step_2, 0.1f);
        }
        self_2 = c.u32(0x3BD930u);
        {
            if (c.s32((self_2 + 0xEE8u)) == 0)
            {
                t1 = 1u;
                goto end3;
            }
            t1 = 0u;
            goto end3;
        }
    end3:;
        if (t1 != 0)
        {
            target_3 = (self + 0x80u);
            step_3 = (self + 0x94u);
            value_3 = 0.45f;
            {
                c.putF(target_3, value_3);
                c.putF(step_3, 0.1f);
            }
        }
        else
        {
            target_4 = (self + 0x80u);
            step_4 = (self + 0x94u);
            value_4 = 1.0f;
            {
                c.putF(target_4, value_4);
                c.putF(step_4, 0.1f);
            }
        }
    }
    else
    {
        target_5 = (self + 0x78u);
        step_5 = (self + 0x8Cu);
        value_5 = 1.0f;
        {
            c.putF(target_5, value_5);
            c.putF(step_5, 0.1f);
        }
        target_6 = (self + 0x7Cu);
        step_6 = (self + 0x90u);
        value_6 = 1.0f;
        {
            c.putF(target_6, value_6);
            c.putF(step_6, 0.1f);
        }
        target_7 = (self + 0x80u);
        step_7 = (self + 0x94u);
        value_7 = 1.0f;
        {
            c.putF(target_7, value_7);
            c.putF(step_7, 0.1f);
        }
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (!feq(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x60u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x74u))))
            {
                if (flt(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x74u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x60u))))
                {
                    c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x60u), (fsub(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x60u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x88u)))));
                    if (flt(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x60u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x74u))))
                    {
                        c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x60u), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x74u)));
                    }
                }
                else
                {
                    c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x60u), (fadd(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x60u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x88u)))));
                    if (flt(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x74u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x60u))))
                    {
                        c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x60u), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x74u)));
                    }
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002cb070.c

// func_002CB070
template <class Env>
bool f2CB070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x24u), 0x0u);
    c.put32((self + 0x20u), 0x0u);
    c.put32((self + 0x28u), 0);
done:
    return c.leave();
}

// ---- src/cod/001f6fa8.c

// func_002CB080
template <class Env>
bool f2CB080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t n{};
    int32_t nxt{};
    int32_t old{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c.put32(0x747A84u, (c.s32(0x747A84u) & (-2049)));
    c.put32((a + 0x2Cu), 0);
    if (b == 0x0u)
    {
        goto done;
    }
    n = (b + static_cast<uint32_t>(c.s32((b + 0x8u))));
    if (feq(c.f32((b + 0x4u)), 0.0f))
    {
        goto done;
    }
    if (feq(c.f32((b + 0x4u)), 1.1f))
    {
        if (c.s32((b + 0xCu)) == 0)
        {
            goto done;
        }
    }
    for (;;)
    {
        {
            nxt = c.s32(n);
            c.put32(n, 0);
            old = c.s32((a + 0x2Cu));
            c.put32((a + 0x2Cu), static_cast<int32_t>(n));
            c.put32(n, old);
            c.put8((n + 0x12u), 0);
            c.put8((n + 0x13u), 0);
            c.put32((n + 0x14u), 0);
            if (nxt == 0)
            {
                goto done;
            }
            n = ((n + static_cast<uint32_t>((shl(static_cast<int32_t>(c.u8((n + 0xEu))), 4)))) + 0x30u);
            if (n == 0x0u)
            {
                goto done;
            }
        }
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/002cb128.c

// func_002CB128
template <class Env>
bool f2CB128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    if (c.s32(0x747A2Cu) < 0)
    {
        goto done;
    }
    if (c.s32((p + 0x28u)) == 0)
    {
        goto done;
    }
    if (c.s32((p + 0x2Cu)) == 0)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x2CB164u, {}); // Getplayer
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    q_ = c.u32((p + 0x2Cu));
    for (;;)
    {
        {
            c.call(0x2C8AD8u, 0x2CB178u, {I(q_)}); // SeEmitter_update
            q_ = c.u32(q_);
        }
        if (!(q_ != 0x0u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/002cb198.c

// func_002CB198
template <class Env>
bool f2CB198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint64_t v{};
    uint64_t w{};
    int32_t result{};
    base = 0x747A84u;
    v = static_cast<uint64_t>(c.s32(base));
    if ((v & UINT64_C(0x800)) != 0)
    {
        goto L1_ret1;
    }
    if ((v & UINT64_C(0x20000000)) != 0)
    {
        goto L1_ret1;
    }
    if (((v >> 7) & UINT64_C(0x1)) == UINT64_C(0x0))
    {
        goto L2_rest;
    }
    L1_ret1:;
    result = 1;
    goto done;
    L2_rest:;
    w = static_cast<uint64_t>(c.s32((base - 0x60u)));
    if (((w >> 3) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        result = 1;
        goto done;
    }
    if ((c.u32((base - 0x58u)) & 0x1000000u) != 0)
    {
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

// ---- src/cod/002cb200.c

// func_002CB200
template <class Env>
bool f2CB200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00159fc8.c

// cSnd_releaseEmSeAll
template <class Env>
bool f2CB208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    uint32_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = 0x44CE48u;
    i = 0u;
    for (;;)
    {
        {
            c.call(0x2CB7E8u, 0x2CB23Cu, {I(self), I(c.s32(slot))}); // cSndSeVoice_CheckEnd
            c.call(0x2CC4B8u, 0x2CB24Cu, {I(self), I(c.s32(slot))}); // cSnd_GetSeData
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2CF310u, 0x2CB254u, {I(t1)}); // cSeData_Release
            i = i + 1u;
            slot = slot + 4u;
        }
        if (!(i < 0xCu)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/002cb278.c

// func_002CB278
template <class Env>
bool f2CB278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t slot{};
    int32_t owner{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if ((c.s32(0x747A84u) & 0x20000000) != 0)
    {
        result = (-1);
        goto done;
    }
    if (((id < 512) || (id >= 767)))
    {
        result = (-1);
        goto done;
    }
    c.call(0x2CB4E8u, 0x2CB2C8u, {I(self), I(id)}); // cSnd_EmSeFind
    t1 = static_cast<int32_t>(c.v0());
    slot = t1;
    if (slot == (-1))
    {
        c.call(0x2CB5B8u, 0x2CB2DCu, {I(self)}); // cSnd_FindFreeSe
        t2 = static_cast<int32_t>(c.v0());
        slot = t2;
        if (slot != (-1))
        {
            c.call(0x2CB3A8u, 0x2CB2F0u, {I(self), I(id)}); // cSnd_getEmSeGroupOwner
            t3 = static_cast<int32_t>(c.v0());
            owner = t3;
            c.call(0x2CC4B8u, 0x2CB300u, {I(self), I(slot)}); // cSnd_GetSeData
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x2CF6F8u, 0x2CB310u, {I(t4), I(slot), I(owner)}); // cSeData_LoadNumbered
            t5 = static_cast<int32_t>(c.v0());
            result = (t5 != 0 ? slot : (-1));
            goto done;
        }
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00134458.c

// cSnd_CheckSeEnd
template <class Env>
bool f2CB340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    uint32_t owner{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    c.call(0x2CC4B8u, 0x2CB35Cu, {I(self), I(slot)}); // cSnd_GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    owner = static_cast<uint32_t>(c.s32((t1 + 0x3Cu)));
    if ((owner - 0x200u) < 0x100u)
    {
        c.call(0x2CB7E8u, 0x2CB378u, {I(self), I(slot)}); // cSndSeVoice_CheckEnd
    }
    else
    {
        c.call(0x2CB7E8u, 0x2CB388u, {I(self), I(slot)}); // cSndSeVoice_CheckEnd
    }
done:
    return c.leave();
}

// ---- src/cod/002cb3a8.c

// cSnd_getEmSeGroupOwner
template <class Env>
bool f2CB3A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 15)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = c.u32((0x3C30C0u + static_cast<uint32_t>(i) * 4u));
            if (c.s32(p) == 767)
            {
                goto cont1;
            }
            for (;;)
            {
                {
                    t1 = p;
                    p = t1 + 4u;
                    if (id == c.s32(t1))
                    {
                        result = c.s32(c.u32((0x3C30C0u + static_cast<uint32_t>(i) * 4u)));
                        goto done;
                    }
                }
                if (!(c.s32(p) != 767)) break;
                c.loop();
            }
        }
        cont1:;
        i = add(i, 1);
    }
    result = id;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/sound/cSnd.c

// cSnd_EmSeCheck
template <class Env>
bool f2CB418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t objId{};
    int32_t owner{};
    uint32_t slot{};
    uint32_t i{};
    uint32_t e{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    objId = static_cast<int32_t>(c.arg(1));
    c.call(0x2CB3A8u, 0x2CB444u, {I(self), I(objId)}); // cSnd_getEmSeGroupOwner
    t1 = static_cast<int32_t>(c.v0());
    owner = t1;
    if (owner <= 0)
    {
        owner = objId;
    }
    slot = 0x44CE48u;
    i = 0u;
    for (;;)
    {
        {
            c.call(0x2CC4B8u, 0x2CB46Cu, {I(self), I(c.s32(slot))}); // cSnd_GetSeData
            t2 = static_cast<uint32_t>(c.v0());
            e = t2;
            c.call(0x2CFC68u, 0x2CB474u, {I(e)}); // cSeData_IsAlive
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                c.call(0x2CC4B8u, 0x2CB488u, {I(self), I(c.s32(slot))}); // cSnd_GetSeData
                t4 = static_cast<uint32_t>(c.v0());
                e = t4;
                if (c.s32((e + 0x3Cu)) == owner)
                {
                    c.call(0x2CC4B8u, 0x2CB4A0u, {I(self), I(c.s32(slot))}); // cSnd_GetSeData
                    t5 = static_cast<uint32_t>(c.v0());
                    e = t5;
                    c.call(0x2CFC88u, 0x2CB4A8u, {I(e)}); // cSeData_IsFailed
                    t6 = static_cast<int32_t>(c.v0());
                    if (t6 != 1)
                    {
                        result = c.s32(slot);
                        goto done;
                    }
                }
            }
            i = i + 1u;
            slot = slot + 4u;
        }
        if (!(i < 0xCu)) break;
        c.loop();
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00160e78.c

// cSnd_EmSeFind
template <class Env>
bool f2CB4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t objId{};
    int32_t owner{};
    uint32_t slot{};
    uint32_t i{};
    uint32_t e{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    objId = static_cast<int32_t>(c.arg(1));
    c.call(0x2CB3A8u, 0x2CB514u, {I(self), I(objId)}); // cSnd_getEmSeGroupOwner
    t1 = static_cast<int32_t>(c.v0());
    owner = t1;
    if (owner <= 0)
    {
        owner = objId;
    }
    slot = 0x44CE48u;
    i = 0u;
    for (;;)
    {
        {
            c.call(0x2CC4B8u, 0x2CB53Cu, {I(self), I(c.s32(slot))}); // cSnd_GetSeData
            t2 = static_cast<uint32_t>(c.v0());
            e = t2;
            c.call(0x2CFC78u, 0x2CB544u, {I(e)}); // cSeData_IsFree
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 1)
            {
                c.call(0x2CC4B8u, 0x2CB558u, {I(self), I(c.s32(slot))}); // cSnd_GetSeData
                t4 = static_cast<uint32_t>(c.v0());
                e = t4;
                if (c.s32((e + 0x3Cu)) == owner)
                {
                    c.call(0x2CC4B8u, 0x2CB570u, {I(self), I(c.s32(slot))}); // cSnd_GetSeData
                    t5 = static_cast<uint32_t>(c.v0());
                    e = t5;
                    c.call(0x2CFC88u, 0x2CB578u, {I(e)}); // cSeData_IsFailed
                    t6 = static_cast<int32_t>(c.v0());
                    if (t6 != 1)
                    {
                        result = c.s32(slot);
                        goto done;
                    }
                }
            }
            i = i + 1u;
            slot = slot + 4u;
        }
        if (!(i < 0xCu)) break;
        c.loop();
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cb5b8.c

// cSnd_FindFreeSe
template <class Env>
bool f2CB5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    p = 0x44CE48u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xCu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4B8u, 0x2CB5F4u, {I(self), I(c.s32(p))}); // cSnd_GetSeData
            t1 = static_cast<uint32_t>(c.v0());
            if (c.s32((t1 + 0x3Cu)) == (-1))
            {
                result = c.s32(p);
                goto done;
            }
        }
        i = i + 1u;
        p = p + 4u;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bb1f0.c

// cSnd_SeLoadFile
template <class Env>
bool f2CB638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    uint32_t name{};
    uint32_t dot{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A54D8u, 0x2CB664u, {I(name), I(46)}); // func_003A54D8
    t1 = static_cast<int32_t>(c.v0());
    dot = static_cast<uint32_t>(t1);
    if (dot != 0x0u)
    {
        c.put8(dot, 0);
    }
    c.call(0x2CC4B8u, 0x2CB678u, {I(self), I(slot)}); // cSnd_GetSeData
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2CF600u, 0x2CB688u, {I(t2), I(slot), I(name)}); // cSeData_LoadFile
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c25f0.c

// cSnd_SeLoadNo
template <class Env>
bool f2CB6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    int32_t no{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x2CC4B8u, 0x2CB6BCu, {I(self), I(slot)}); // cSnd_GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CF6F8u, 0x2CB6CCu, {I(t1), I(slot), I(no)}); // cSeData_LoadNumbered
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cb6e0.c

// cSnd_ReserveSeSlot
template <class Env>
bool f2CB6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t buf{};
    int32_t slot{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    c.call(0x2CC0C0u, 0x2CB704u, {I(self), I(buf)}); // cSnd_FindSeSlotById
    t1 = static_cast<int32_t>(c.v0());
    slot = t1;
    if (slot != (-1))
    {
        result = slot;
        goto done;
    }
    c.call(0x2CC050u, 0x2CB71Cu, {I(self)}); // cSnd_FindFreeSeSlot
    t2 = static_cast<int32_t>(c.v0());
    slot = t2;
    if (slot != (-1))
    {
        c.call(0x2CC4B8u, 0x2CB730u, {I(self), I(slot)}); // cSnd_GetSeData
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x2CF760u, 0x2CB748u, {I(t3), I(slot), I(buf), I(0x7FFFFFFF)}); // cSeData_LoadFromBuf
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == 0)
        {
            result = (-1);
            goto done;
        }
    }
    result = slot;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cb778.c

// cSnd_SeIsLoaded
template <class Env>
bool f2CB778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    uint32_t e{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    if (slot == (-1))
    {
        result = 1;
        goto done;
    }
    c.call(0x2CC4B8u, 0x2CB7A8u, {I(self), I(slot)}); // cSnd_GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    e = t1;
    if (c.s32((e + 0x3Cu)) == (-1))
    {
        result = 1;
        goto done;
    }
    c.call(0x2CC4B8u, 0x2CB7BCu, {I(self), I(slot)}); // cSnd_GetSeData
    t2 = static_cast<uint32_t>(c.v0());
    e = t2;
    c.call(0x2CFC68u, 0x2CB7C4u, {I(e)}); // cSeData_IsAlive
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cb6e0.c

// cSndSeVoice_CheckEnd
template <class Env>
bool f2CB7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    c.call(0x2CBE68u, 0x2CB808u, {I(self), I(idx), I(1)}); // cSnd_SeVoiceCallAll
    for (;;)
    {
        {
        }
        break;
    }
    c.call(0x2CC4B8u, 0x2CB814u, {I(self), I(idx)}); // cSnd_GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC98u, 0x2CB81Cu, {I(t1)}); // cSeData_SetFailed
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00292e80.c

// cSnd_SeIsLoadOk
template <class Env>
bool f2CB830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    int32_t usable{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    usable = 1;
    c.call(0x2CC4B8u, 0x2CB854u, {I(self), I(slot)}); // cSnd_GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC78u, 0x2CB85Cu, {I(t1)}); // cSeData_IsFree
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        result = 1;
        goto done;
    }
    c.call(0x2CC4B8u, 0x2CB86Cu, {I(self), I(slot)}); // cSnd_GetSeData
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC88u, 0x2CB874u, {I(t3)}); // cSeData_IsFailed
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        usable = 0;
    }
    result = usable;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/sound/cSnd.c

// cSnd_SeCall_2CB8A0
template <class Env>
bool f2CB8A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    int16_t key1{};
    int16_t idA{};
    int16_t idB{};
    uint32_t a5{};
    int32_t a6{};
    uint32_t voice{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    key1 = static_cast<int16_t>(c.arg(2));
    idA = static_cast<int16_t>(c.arg(3));
    idB = static_cast<int16_t>(c.arg(4));
    a5 = static_cast<uint32_t>(c.arg(5));
    a6 = static_cast<int32_t>(c.arg(6));
    c.call(0x2CC4B8u, 0x2CB8F0u, {I(self), I(slot)}); // cSnd_GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC68u, 0x2CB8F8u, {I(t1)}); // cSeData_IsAlive
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CBEC0u, 0x2CB908u, {I(self)}); // cSnd_AllocVoice
    t3 = static_cast<uint32_t>(c.v0());
    voice = t3;
    if (voice == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CDF18u, 0x2CB930u, {I(voice), I16(static_cast<int16_t>(slot)), I16(key1), I16(idA), I16(idB), I(static_cast<int32_t>(a5)), I(a6)}); // cSndSeVoice_StartAtOrigin
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSnd_SeCall
template <class Env>
bool f2CB968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    int16_t key1{};
    uint32_t pos{};
    uint32_t idA{};
    int32_t idB{};
    uint32_t voice{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    key1 = static_cast<int16_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    idA = static_cast<uint32_t>(c.arg(4));
    idB = static_cast<int32_t>(c.arg(5));
    c.call(0x2CC4B8u, 0x2CB9A8u, {I(self), I(slot)}); // cSnd_GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC68u, 0x2CB9B0u, {I(t1)}); // cSeData_IsAlive
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CBEC0u, 0x2CB9C0u, {I(self)}); // cSnd_AllocVoice
    t3 = static_cast<uint32_t>(c.v0());
    voice = t3;
    if (voice == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (pos == 0x0u)
    {
        c.call(0x2CDF18u, 0x2CBA24u, {I(voice), I16(static_cast<int16_t>(slot)), I16(key1), I16(static_cast<int16_t>(idA)), I16(static_cast<int16_t>(idB)), I(0), I(0)}); // cSndSeVoice_StartAtOrigin
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    c.call(0x2CDE28u, 0x2CB9F4u, {I(voice), I16(static_cast<int16_t>(slot)), I16(key1), I(pos), I(static_cast<int32_t>(idA)), I(idB)}); // cSndSeVoice_BindMtx
    t5 = static_cast<int32_t>(c.v0());
    result = t5;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cba48.c

// cSnd_SeCall_2CBA48
template <class Env>
bool f2CBA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    int16_t key{};
    uint32_t obj{};
    uint32_t owner{};
    uint32_t part{};
    uint32_t a6{};
    int32_t a7{};
    int32_t blk{};
    int32_t group{};
    uint32_t r{};
    uint32_t p{};
    uint32_t i{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t result{};
    uint32_t v{};
    uint32_t t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    key = static_cast<int16_t>(c.arg(2));
    obj = static_cast<uint32_t>(c.arg(3));
    owner = static_cast<uint32_t>(c.arg(4));
    part = static_cast<uint32_t>(c.arg(5));
    a6 = static_cast<uint32_t>(c.arg(6));
    a7 = static_cast<int32_t>(c.arg(7));
    blk = static_cast<int32_t>(static_cast<int16_t>(slot));
    if (blk == 1)
    {
        if (owner != 0x0u)
        {
            c.call(0x2CB3A8u, 0x2CBAB8u, {I(self), I(c.s32((owner + 0x564u)))}); // cSnd_getEmSeGroupOwner
            t1 = static_cast<int32_t>(c.v0());
            group = t1;
            if (group <= 0)
            {
                group = static_cast<int32_t>(c.u16((owner + 0x300u)));
            }
        }
        else
        {
            c.call(0x2CB3A8u, 0x2CBAD4u, {I(self), I(c.s32((obj + 0x564u)))}); // cSnd_getEmSeGroupOwner
            t2 = static_cast<int32_t>(c.v0());
            group = t2;
            if (group <= 0)
            {
                group = static_cast<int32_t>(c.u16((obj + 0x300u)));
            }
        }
        p = 0x44CE48u;
        i = 0u;
        for (;;)
        {
            {
                c.call(0x2CC4B8u, 0x2CBAFCu, {I(self), I(c.s32(p))}); // cSnd_GetSeData
                t3 = static_cast<uint32_t>(c.v0());
                if (c.s32((t3 + 0x3Cu)) == group)
                {
                    blk = static_cast<int32_t>(c.s16(p));
                }
                i = i + 1u;
                p = p + 4u;
            }
            if (!(i < 0xCu)) break;
            c.loop();
        }
    }
    c.call(0x2CC4B8u, 0x2CBB24u, {I(self), I(blk)}); // cSnd_GetSeData
    t4 = static_cast<uint32_t>(c.v0());
    r = t4;
    c.call(0x2CFC68u, 0x2CBB2Cu, {I(r)}); // cSeData_IsAlive
    t5 = static_cast<int32_t>(c.v0());
    if (t5 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CBEC0u, 0x2CBB3Cu, {I(self)}); // cSnd_AllocVoice
    t6 = static_cast<uint32_t>(c.v0());
    v = t6;
    if (v == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CDD18u, 0x2CBB60u, {I(v), I16(static_cast<int16_t>(blk)), I16(key), I(obj), I(part), I(static_cast<int32_t>(a6)), I(a7)}); // cSndSeVoice_Bind
    t7 = static_cast<int32_t>(c.v0());
    result = t7;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cbba0.c

// cSnd_SeStop
template <class Env>
bool f2CBBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t handle{};
    uint32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    handle = static_cast<int32_t>(c.arg(1));
    if (handle == 0)
    {
        goto done;
    }
    c.call(0x375050u, 0x2CBBC8u, {I(handle), I16(5)}); // func_00375050
    i = 0u;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        {
            if (c.s32(((self + i * 4u) + 0x140u)) == 0)
            {
                c.put32(((self + i * 4u) + 0x140u), handle);
                break;
            }
            i = i + 1u;
        }
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/sound/cSnd.c

// cSnd_SeFadeOut
template <class Env>
bool f2CBC20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t handle{};
    int16_t fade{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    handle = static_cast<int32_t>(c.arg(1));
    fade = static_cast<int16_t>(c.arg(2));
    if (handle == 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x375050u, 0x2CBC40u, {I(handle), I16(fade)}); // func_00375050
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cb6e0.c

// cSnd_SeFadeVoicesByKey
template <class Env>
bool f2CBC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t key{};
    int16_t fade{};
    uint32_t v{};
    [[maybe_unused]] uint32_t once0{};
    int32_t one{};
    self = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int16_t>(c.arg(1));
    fade = static_cast<int16_t>(c.arg(2));
    v = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(v != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            one = 1;
            if (static_cast<int32_t>(c.s16((v + 0x8u))) != static_cast<int32_t>(key))
            {
                goto cont1;
            }
            if ((c.u32((v + 0xCu)) & 1u) == static_cast<uint32_t>(one))
            {
                c.call(0x375050u, 0x2CBCB4u, {I(c.s32((v + 0x14u))), I16(fade)}); // func_00375050
            }
            else
            {
                c.call(0x2CE430u, 0x2CBCC4u, {I(v)}); // cSndSeVoice_Stop
            }
        }
        cont1:;
        v = c.u32((v + 0x4u));
    }
done:
    return c.leave();
}

// ---- src/cod/sound/cSnd.c

// cSnd_SeEndCk
template <class Env>
bool f2CBCF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t handle{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    handle = static_cast<int32_t>(c.arg(1));
    c.call(0x2CBF48u, 0x2CBD00u, {I(self), I(handle)}); // cSnd_FindVoiceByHandle
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cbd10.c

// func_002CBD10
template <class Env>
bool f2CBD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t id{};
    int16_t code{};
    int32_t key{};
    int16_t lo{};
    int16_t hi{};
    int32_t n{};
    int32_t idx{};
    int32_t i{};
    int16_t v{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int16_t>(c.arg(1));
    code = static_cast<int16_t>(c.arg(2));
    key = static_cast<int32_t>(c.arg(3));
    lo = static_cast<int16_t>(c.arg(4));
    hi = static_cast<int16_t>(c.arg(5));
    n = static_cast<int32_t>(c.arg(6));
    idx = c.s32((self + 0x1E0u));
    i = 0;
    for (;;)
    {
        {
            if (idx <= (-1))
            {
                idx = add(idx, 16);
            }
            if (((key == 0) || (key == c.s32(((self + static_cast<uint32_t>(idx) * 8u) + 0x164u)))))
            {
                if (static_cast<int32_t>(id) == static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(idx) * 8u) + 0x160u))))
                {
                    v = c.s16(((self + static_cast<uint32_t>(idx) * 8u) + 0x162u));
                    if (static_cast<int32_t>(code) == static_cast<int32_t>(v))
                    {
                        result = 1;
                        goto done;
                    }
                    t2 = ((static_cast<int32_t>(v) >= static_cast<int32_t>(lo)) && (static_cast<int32_t>(hi) >= static_cast<int32_t>(v)));
                    if (t2 != 0)
                    {
                        t1 = sub(n, 1);
                        n = t1;
                        t2 = t1 == (-1);
                    }
                    if ((t2 != 0))
                    {
                        break;
                    }
                }
            }
            i = add(i, 1);
        }
        idx = sub(idx, 1);
        if (!(i < 16)) break;
        c.loop();
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cbdc0.c

// cSnd_SeRecentPush
template <class Env>
bool f2CBDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a{};
    int32_t b{};
    int32_t key{};
    int32_t pos{};
    self = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    key = static_cast<int32_t>(c.arg(3));
    pos = (add(c.s32((self + 0x1E0u)), 1));
    pos = remainder(pos, 16);
    c.put32((self + 0x1E0u), pos);
    c.put16(((self + static_cast<uint32_t>(pos) * 8u) + 0x160u), static_cast<int16_t>(a));
    c.put16(((self + static_cast<uint32_t>(c.s32((self + 0x1E0u))) * 8u) + 0x162u), static_cast<int16_t>(b));
    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0x1E0u))) * 8u) + 0x164u), key);
done:
    return c.leave();
}

// ---- src/cod/002cbe18.c

// cSnd_SeDetachObj
template <class Env>
bool f2CBE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    uint32_t v{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    v = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(v != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CE488u, 0x2CBE40u, {I(v), I(obj)}); // cSndSeVoice_Detach
            v = c.u32((v + 0x4u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002cbba0.c

// cSnd_SeVoiceCallAll
template <class Env>
bool f2CBE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    int32_t a2{};
    uint32_t v{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    v = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(v != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CE510u, 0x2CBE9Cu, {I(v), I16(static_cast<int16_t>(a1)), I(a2)}); // cSndSeVoice_Release
        }
        v = c.u32((v + 0x4u));
    }
done:
    return c.leave();
}

// cSnd_AllocVoice
template <class Env>
bool f2CBEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t result{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 64)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4C8u, 0x2CBEE8u, {I(self), I(i)}); // cSnd_GetVoice
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x2CDA38u, 0x2CBEF0u, {I(t1)}); // cSndSeVoice_IsActive
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 0)
            {
                c.call(0x2CC4C8u, 0x2CBF04u, {I(self), I(i)}); // cSnd_GetVoice
                t3 = static_cast<int32_t>(c.v0());
                c.call(0x2CDA48u, 0x2CBF0Cu, {I(static_cast<uint32_t>(t3))}); // cSndSeVoice_Init
                c.call(0x2CC4C8u, 0x2CBF18u, {I(self), I(i)}); // cSnd_GetVoice
                t4 = static_cast<int32_t>(c.v0());
                result = static_cast<uint32_t>(t4);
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

// ---- src/cod/002cbf48.c

// cSnd_FindVoiceByHandle
template <class Env>
bool f2CBF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t handle{};
    uint32_t v{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    handle = static_cast<int32_t>(c.arg(1));
    v = c.u32((self + 0x1Cu));
    if (v != 0x0u)
    {
        for (;;)
        {
            {
                if (c.s32((v + 0x14u)) == handle)
                {
                    result = v;
                    goto done;
                }
                v = c.u32((v + 0x4u));
            }
            if (!(v != 0x0u)) break;
            c.loop();
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cbf78.c

// func_002CBF78
template <class Env>
bool f2CBF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t skip{};
    int16_t a{};
    int16_t b{};
    int32_t mode{};
    int32_t maxPri{};
    uint32_t best{};
    uint32_t n{};
    int32_t live{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    skip = static_cast<uint32_t>(c.arg(1));
    a = static_cast<int16_t>(c.arg(2));
    b = static_cast<int16_t>(c.arg(3));
    mode = static_cast<int32_t>(c.arg(4));
    maxPri = static_cast<int32_t>(c.arg(5));
    best = 0x0u;
    n = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(n != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((static_cast<int32_t>(c.s16((n + 0x8u))) == static_cast<int32_t>(a)) && (static_cast<int32_t>(c.s16((n + 0xAu))) == static_cast<int32_t>(b))) && (n != skip)))
            {
                switch (mode)
                {
                    case 0:;
                    live = static_cast<int32_t>((c.u32((n + 0xCu)) & 1u));
                    if (live != 1)
                    {
                        result = n;
                        goto done;
                    }
                    break;
                    case 1:;
                    if ((c.u32((n + 0xCu)) & 1u) != 0u)
                    {
                        result = n;
                        goto done;
                    }
                    break;
                    case 2:;
                    if (c.s32((n + 0x24u)) <= maxPri)
                    {
                        if (((best == 0x0u) || (c.s32((n + 0x24u)) < c.s32((best + 0x24u)))))
                        {
                            best = n;
                        }
                    }
                    break;
                }
            }
        }
        n = c.u32((n + 0x4u));
    }
    result = best;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00292e80.c

// cSnd_FindFreeSeSlot
template <class Env>
bool f2CC050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = 20;
    once0 = 0u;
    for (;;)
    {
        if (!(slot < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CFC78u, 0x2CC084u, {I((c.u32((self + 0x3Cu)) + static_cast<uint32_t>(slot) * 64u))}); // cSeData_IsFree
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                result = slot;
                goto done;
            }
        }
        slot = add(slot, 1);
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cbba0.c

// cSnd_FindSeSlotById
template <class Env>
bool f2CC0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t buf{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    i = 20;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CFC68u, 0x2CC0FCu, {I((c.u32((self + 0x3Cu)) + static_cast<uint32_t>(i) * 64u))}); // cSeData_IsAlive
            t1 = static_cast<int32_t>(c.v0());
            if (((t1 == 1) && (c.u32((static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x3Cu))), (shl(i, 6))))) + 0x10u)) == buf)))
            {
                result = i;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cc150.c

// cSnd_UpdateListener
template <class Env>
bool f2CC150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t flags{};
    uint32_t pl{};
    int32_t mode{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t m{};
    uint32_t out{};
    uint32_t a{};
    uint32_t b{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<uint64_t>(c.s32(0x747A84u));
    if ((flags & UINT64_C(0x20000000)) != 0)
    {
        c.put32((self + 0x110u), 0);
    }
    else
    {
        if ((flags & UINT64_C(0x80000)) != 0)
        {
            c.put32((self + 0x110u), 0);
        }
        else
        {
            if (((flags >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))
            {
                c.put32((self + 0x110u), 0);
            }
            else
            {
                c.put32((self + 0x110u), 1);
            }
        }
    }
    c.call(0x2DB6B0u, 0x2CC1BCu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    mode = c.s32((self + 0x110u));
    if (pl == 0x0u)
    {
        mode = 0;
    }
    switch (mode)
    {
        case 0:;
        c.putQuad((self + 0xC0u), c.quad((c.u32(0x5CAFF0u) + 0x210u)));
        c.call(0x30A548u, 0x2CC21Cu, {I((self + 0xD0u)), I((c.u32(0x5CAFF0u) + 0x140u))}); // func_0030A548
        break;
        case 1:;
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 1.5f);
        c.putF((sp + 0x8u), (-0.1f));
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x30A2B0u, 0x2CC260u, {I(sp), I((pl + 0x80u)), I(sp)}); // sceVu0ApplyMatrix
        c.copy((self + 0xC0u), sp, 0x10u);
        c.putF((sp + 0x10u), c.f32(sp));
        c.putF((sp + 0x14u), c.f32((sp + 0x4u)));
        c.putF((sp + 0x18u), c.f32((sp + 0x8u)));
        c.putF((sp + 0x1Cu), 1.0f);
        t2 = c.u32((pl + 0xF0u));
        vf4 = c.quad(t2);
        c.putQuad((sp + 0x60u), vf4);
        c.putF((sp + 0x64u), fadd(c.f32((sp + 0x64u)), 1.5f));
        c.putQuad((sp + 0x70u), vf0);
        m = (sp + 0x20u);
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((m + 0x30u), vf4);
            c.putQuad((m + 0x20u), vf5);
            c.putQuad((m + 0x10u), vf6);
            c.putQuad(m, vf7);
        }
        c.call(0x30A2B0u, 0x2CC2D8u, {I((sp + 0x10u)), I((sp + 0x20u)), I((sp + 0x10u))}); // sceVu0ApplyMatrix
        c.call(0x30A2B0u, 0x2CC2ECu, {I((sp + 0x70u)), I((sp + 0x20u)), I((sp + 0x60u))}); // sceVu0ApplyMatrix
        out = (sp + 0x90u);
        a = (sp + 0x70u);
        b = sp;
        {
            c.putQuad(out, vf0);
            vf4 = c.quad(a);
            vf5 = c.quad(b);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(out, vf4);
            t3 = out;
            goto end2;
        }
    end2:;
        vf4 = c.quad(t3);
        c.putQuad((sp + 0x80u), vf4);
        c.putF((sp + 0x90u), c.f32((sp + 0x80u)));
        c.putF((sp + 0x94u), c.f32((sp + 0x84u)));
        c.putF((sp + 0x98u), c.f32((sp + 0x88u)));
        c.putF((sp + 0x9Cu), 1.0f);
        c.putF((sp + 0xA0u), 0.0f);
        c.putF((sp + 0xA4u), 1.0f);
        c.putF((sp + 0xA8u), 0.0f);
        c.putF((sp + 0xACu), 1.0f);
        c.call(0x30A8C8u, 0x2CC348u, {I((self + 0xD0u)), I((sp + 0x10u)), I((sp + 0x90u)), I((sp + 0xA0u))}); // sceVu0CameraMatrix
        break;
        case 2:;
        c.call(0x30A4A0u, 0x2CC368u, {I((self + 0xC0u)), I((c.u32(0x5CAFF0u) + 0x210u)), I(c.u32((pl + 0xF0u)))}); // sceVu0AddVector
        c.call(0x30ABA0u, 0x2CC37Cu, {I((self + 0xC0u)), I((self + 0xC0u))}, {0.5f}); // sceVu0ScaleVectorXYZ
        c.call(0x30A548u, 0x2CC38Cu, {I((self + 0xD0u)), I((c.u32(0x5CAFF0u) + 0x140u))}); // func_0030A548
        break;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/002cc3b8.c

// cSnd_StaticInit
template <class Env>
bool f2CC3B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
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
    c.call(0x2C9C88u, 0x2CC3ECu, {I(0x5FEE00u)}); // func_002C9C88
    p = 0x5FEFF0u;
    i = 51;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CF2D0u, 0x2CC404u, {I(p)}); // cSeData_Init
            p = p + static_cast<uint32_t>(64);
        }
        i = sub(i, 1);
    }
    q_ = 0x5FFCF0u;
    j = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(j != (-1))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2CFF30u, 0x2CC42Cu, {I(q_)}); // cBgmData_Init
            q_ = q_ + static_cast<uint32_t>(68);
        }
        j = sub(j, 1);
    }
    q_ = 0x5FFD80u;
    j = 63;
    once2 = 0u;
    for (;;)
    {
        if (!(j != (-1))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x2CDA08u, 0x2CC454u, {I(q_)}); // cSndSeVoice_Ctor
            q_ = q_ + static_cast<uint32_t>(80);
        }
        j = sub(j, 1);
    }
    q_ = 0x601180u;
    j = 15;
    once3 = 0u;
    for (;;)
    {
        if (!(j != (-1))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x2CC500u, 0x2CC47Cu, {I(q_)}); // cSndBgmNode_Ctor
            q_ = q_ + static_cast<uint32_t>(220);
        }
        j = sub(j, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002cc4a0.c

// cSndSeRecent_Clear
template <class Env>
bool f2CC4A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    r = static_cast<uint32_t>(c.arg(0));
    c.put16((r + 0x2u), (-1));
    c.put16(r, (-1));
    c.put32((r + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/002cc4b8.c

// cSnd_GetSeData
template <class Env>
bool f2CC4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    result = (c.u32((self + 0x3Cu)) + static_cast<uint32_t>(idx) * 64u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cc4c8.c

// cSnd_GetVoice
template <class Env>
bool f2CC4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    result = (c.u32((self + 0x34u)) + static_cast<uint32_t>(idx) * 80u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// cSnd_GlobalCtor
template <class Env>
bool f2CC4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2CC3B8u, 0x2CC4F4u, {I(1), I(0xFFFF)}); // cSnd_StaticInit
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// cSndBgmNode_Ctor
template <class Env>
bool f2CC500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x372C68u, 0x2CC514u, {I(a0)}); // Obj0000_Set_Field_80_372C68
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32((a0 + 0x80u), 0x44CEE8u);
    c.call(0x2CC578u, 0x2CC528u, {I(a0)}); // cSndBgmNode_Init
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028b148.c

// cSndBgmNode_Dtor
template <class Env>
bool f2CC540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x80u), 0x44CEE8u);
    c.call(0x372C80u, 0x2CC55Cu, {I(a0)}); // func_00372C80
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002af638.c

// cSndBgmNode_IsActive
template <class Env>
bool f2CC568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((node + 0x94u)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cc578.c

// cSndBgmNode_Init
template <class Env>
bool f2CC578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2CC594u, {I(node), I(0), I(0xDCu)}); // func_003A52F0
    c.putF((node + 0xC8u), 0.0f);
    c.put32((node + 0x90u), (-1));
    c.put32((node + 0x94u), 0);
    c.put32((node + 0xBCu), 0);
    c.put32((node + 0xC0u), 0);
    c.put32((node + 0x8Cu), (-1));
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// cSndBgmNode_Link
template <class Env>
bool f2CC5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    node = static_cast<uint32_t>(c.arg(0));
    c.put32((node + 0x88u), c.u32(0x5FEE18u));
    if (c.u32(0x5FEE18u) != 0x0u)
    {
        c.put32((c.u32(0x5FEE18u) + 0x84u), node);
    }
    c.put32(0x5FEE18u, node);
done:
    return c.leave();
}

// ---- src/cod/001bd178.c

// cSndBgmNode_Unlink
template <class Env>
bool f2CC5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t prev{};
    uint32_t next{};
    node = static_cast<uint32_t>(c.arg(0));
    prev = c.u32((node + 0x84u));
    if (prev != 0x0u)
    {
        c.put32((prev + 0x88u), c.u32((node + 0x88u)));
    }
    else
    {
        c.put32(0x5FEE18u, c.u32((node + 0x88u)));
    }
    next = c.u32((node + 0x88u));
    if (next != 0x0u)
    {
        c.put32((next + 0x84u), c.u32((node + 0x84u)));
    }
    c.put32((node + 0x94u), 0);
done:
    return c.leave();
}

// ---- src/cod/002cc628.c

// cSndBgmNode_StepState
template <class Env>
bool f2CC628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t i{};
    int32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC568u, 0x2CC644u, {I(node)}); // cSndBgmNode_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373A50u, 0x2CC654u, {I(node)}); // func_00373A50
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                c.call(0x373B30u, 0x2CC688u, {I(node)}); // func_00373B30
                t3 = static_cast<int32_t>(c.v0());
                if (!(i < t3)) break;
                c.loop();
                {
                    c.call(0x3739A0u, 0x2CC680u, {I(node), I(0)}, {c.f32(0x5FEE6Cu)}); // SetSequenceBlendWeight_3739A0
                }
                i = add(i, 1);
            }
        }
        switch (c.s32((node + 0x94u)))
        {
            case 3:;
            c.call(0x2CCBF8u, 0x2CC6C4u, {I(node)}); // cSndBgmNode_Fade
            break;
            case 2:;
            c.call(0x2CCD80u, 0x2CC6D4u, {I(node)}); // func_002CCD80
            break;
            case 1:;
            case 5:;
            c.call(0x2CD1D0u, 0x2CC6E4u, {I(node)}); // cSndBgmNode_Run
            break;
            case 4:;
            c.call(0x2CD310u, 0x2CC6F4u, {I(node)}); // cSndBgmNode_Update
            break;
            case 0:;
            default:;
            break;
        }
        c.put32((node + 0x98u), (c.u32((node + 0x98u)) & 0xFFFFFFFBu));
        c.call(0x372CB0u, 0x2CC710u, {I(node)}); // func_00372CB0
    }
done:
    return c.leave();
}

// ---- src/cod/002cc728.c

// cSndBgmNode_Setup
template <class Env>
bool f2CC728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t bank{};
    uint32_t req{};
    int32_t flags{};
    int32_t state{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    bank = static_cast<int32_t>(c.arg(1));
    req = static_cast<uint32_t>(c.arg(2));
    flags = static_cast<int32_t>(c.arg(3));
    c.put32((node + 0x8Cu), (add(bank, 128)));
    c.call(0x2D2D98u, 0x2CC760u, {I(static_cast<int32_t>(0x5FEE00u)), I(bank)}); // cSnd_GetBgmData
    t1 = static_cast<int32_t>(c.v0());
    c.put32((node + 0xB8u), t1);
    c.put32((node + 0x90u), c.s32(req));
    state = c.s32((req + 0x4u));
    c.put32((node + 0x94u), state);
    c.put32((node + 0x9Cu), c.s32((req + 0x8u)));
    c.put32((node + 0x98u), static_cast<uint32_t>(flags));
    switch (state)
    {
        default:;
        break;
        case 3:;
        c.put32((node + 0xACu), static_cast<int32_t>(c.u16((req + 0xCu))));
        c.call(0x2D0578u, 0x2CC7D4u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((req + 0xEu))))}); // cSnd_GetBgmLinkPtr
        t2 = static_cast<int32_t>(c.v0());
        c.put32((node + 0xA4u), static_cast<uint32_t>(t2));
        break;
        case 2:;
        c.call(0x2D0598u, 0x2CC7C4u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((req + 0xCu))))}); // cSnd_GetBgmEntryPtr
        t3 = static_cast<int32_t>(c.v0());
        c.put32((node + 0xA8u), static_cast<uint32_t>(t3));
        c.call(0x2D0578u, 0x2CC7D4u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((req + 0xEu))))}); // cSnd_GetBgmLinkPtr
        t4 = static_cast<int32_t>(c.v0());
        c.put32((node + 0xA4u), static_cast<uint32_t>(t4));
        break;
        case 1:;
        case 4:;
        case 5:;
        c.put16((node + 0xA0u), static_cast<int16_t>(c.u16((req + 0xCu))));
        c.put16((node + 0xA2u), static_cast<int16_t>(c.u16((req + 0xEu))));
        break;
        case 0:;
        c.put32((node + 0x94u), 0);
        result = 0;
        goto done;
    }
    c.call(0x2CC628u, 0x2CC804u, {I(node)}); // cSndBgmNode_StepState
    c.call(0x2CC5C0u, 0x2CC80Cu, {I(node)}); // cSndBgmNode_Link
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cc830.c

// cSndBgmNode_ApplyReq
template <class Env>
bool f2CC830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t req{};
    int32_t flags{};
    int32_t param{};
    int32_t state{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    flags = static_cast<int32_t>(c.arg(2));
    param = c.s32((req + 0x8u));
    state = c.s32((node + 0x94u));
    c.put32((node + 0x98u), static_cast<uint32_t>(flags));
    c.put32((node + 0x9Cu), param);
    switch (state)
    {
        default:;
        break;
        case 3:;
        c.put32((node + 0xACu), static_cast<int32_t>(c.u16((req + 0xCu))));
        c.call(0x2D0578u, 0x2CC8B8u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((req + 0xEu))))}); // cSnd_GetBgmLinkPtr
        t1 = static_cast<int32_t>(c.v0());
        c.put32((node + 0xA4u), static_cast<uint32_t>(t1));
        break;
        case 2:;
        c.call(0x2D0598u, 0x2CC8A8u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((req + 0xCu))))}); // cSnd_GetBgmEntryPtr
        t2 = static_cast<int32_t>(c.v0());
        c.put32((node + 0xA8u), static_cast<uint32_t>(t2));
        c.call(0x2D0578u, 0x2CC8B8u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((req + 0xEu))))}); // cSnd_GetBgmLinkPtr
        t3 = static_cast<int32_t>(c.v0());
        c.put32((node + 0xA4u), static_cast<uint32_t>(t3));
        break;
        case 1:;
        case 4:;
        case 5:;
        c.put16((node + 0xA0u), static_cast<int16_t>(c.u16((req + 0xCu))));
        c.put16((node + 0xA2u), static_cast<int16_t>(c.u16((req + 0xEu))));
        break;
        case 0:;
        c.put32((node + 0x94u), 0);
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

// ---- src/cod/002cc578.c

// cSnd_BgmNodeStart
template <class Env>
bool f2CC900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t bank{};
    int32_t reqNo{};
    int32_t state{};
    uint32_t param{};
    int32_t wordA{};
    int32_t wordB{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    node = static_cast<uint32_t>(c.arg(0));
    bank = static_cast<int32_t>(c.arg(1));
    reqNo = static_cast<int32_t>(c.arg(2));
    state = static_cast<int32_t>(c.arg(3));
    param = static_cast<uint32_t>(c.arg(4));
    wordA = static_cast<int32_t>(c.arg(5));
    wordB = static_cast<int32_t>(c.arg(6));
    c.call(0x2D2D98u, 0x2CC94Cu, {I(0x5FEE00u), I(bank)}); // cSnd_GetBgmData
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x2CFF68u, 0x2CC954u, {I(static_cast<uint32_t>(t1))}); // cBgmData_IsReady
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    if (reqNo >= 56)
    {
        result = 0;
        goto done;
    }
    c.put32(sp, reqNo);
    c.put32((sp + 0x4u), state);
    c.put32((sp + 0x8u), static_cast<int32_t>(param));
    c.put16((sp + 0xCu), static_cast<uint16_t>(wordA));
    c.put16((sp + 0xEu), static_cast<uint16_t>(wordB));
    c.call(0x2CC728u, 0x2CC988u, {I(node), I(bank), I(sp), I(0)}); // cSndBgmNode_Setup
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013eba0.c

// cSnd_BgmNodeSet
template <class Env>
bool f2CC9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t bank{};
    int32_t reqNo{};
    int32_t state{};
    uint32_t param{};
    int32_t wordA{};
    int32_t wordB{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    node = static_cast<uint32_t>(c.arg(0));
    bank = static_cast<int32_t>(c.arg(1));
    reqNo = static_cast<int32_t>(c.arg(2));
    state = static_cast<int32_t>(c.arg(3));
    param = static_cast<uint32_t>(c.arg(4));
    wordA = static_cast<int32_t>(c.arg(5));
    wordB = static_cast<int32_t>(c.arg(6));
    c.call(0x2D2D98u, 0x2CCA0Cu, {I(static_cast<int32_t>(0x5FEE00u)), I(bank)}); // cSnd_GetBgmData
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x2CFF68u, 0x2CCA14u, {I(t1)}); // cBgmData_IsReady
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(sp, reqNo);
    c.put32((sp + 0x4u), state);
    c.put32((sp + 0x8u), static_cast<int32_t>(param));
    c.put16((sp + 0xCu), static_cast<uint16_t>(wordA));
    c.put16((sp + 0xEu), static_cast<uint16_t>(wordB));
    c.call(0x2CC728u, 0x2CCA40u, {I(node), I(bank), I(sp), I(1)}); // cSndBgmNode_Setup
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cca78.c

// cSndBgmNode_IsDone
template <class Env>
bool f2CCA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t two{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    node = static_cast<uint32_t>(c.arg(0));
    two = 2;
    c.call(0x2CC568u, 0x2CCA8Cu, {I(node)}); // cSndBgmNode_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (((t1 == 0) || ((c.u32((node + 0x98u)) & 1u) != 0)))
    {
        result = 1;
        goto done;
    }
    c.call(0x373770u, 0x2CCAACu, {I(node)}); // GetSequenceResult_373770
    t2 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(two < t2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b5bb8.c

// cSndBgmNode_Resume
template <class Env>
bool f2CCAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t t1{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC568u, 0x2CCADCu, {I(node)}); // cSndBgmNode_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((node + 0x98u), (c.u32((node + 0x98u)) & 0xFFFFFFFEu));
        c.call(0x3734F0u, 0x2CCAFCu, {I(node)}); // UpdateStateAndClearFlag_3734F0
    }
done:
    return c.leave();
}

// ---- src/cod/002cc578.c

// cSndBgmNode_Release
template <class Env>
bool f2CCB10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t t1{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC568u, 0x2CCB24u, {I(node)}); // cSndBgmNode_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373430u, 0x2CCB34u, {I(node)}); // UpdateSequenceNode_373430
        c.call(0x3733C8u, 0x2CCB3Cu, {I(node)}); // ResetNodeData_3733C8
        c.call(0x2CC5E8u, 0x2CCB44u, {I(node)}); // cSndBgmNode_Unlink
    }
done:
    return c.leave();
}

// ---- ours/2CCB58.c

// func_002CCB58
template <class Env>
bool f2CCB58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t snd{};
    uint32_t flags{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    snd = 0x5FEE00u;
    c.put32((node + 0xC0u), c.s32((node + 0xBCu)));
    if ((((sub(c.s32((node + 0x8Cu)), 128)) == c.s32((snd + 0x118u))) && (c.s32((node + 0x90u)) == c.s32((snd + 0x11Cu)))))
    {
        c.put32((node + 0x98u), c.u32((node + 0x98u)) | 8u);
        c.put32((node + 0xBCu), c.s32((snd + 0x120u)));
        result = 1;
        goto done;
    }
    flags = c.u32((node + 0x98u));
    c.put32((node + 0x98u), (flags & 0xFFFFFFF7u));
    if (c.u32((node + 0xA4u)) != 0x0u)
    {
        c.put32((node + 0xBCu), c.s32((c.u32((node + 0xA4u)) + 0x4u)));
    }
    result = static_cast<int32_t>((flags & 8u) != 0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f5a98.c

// cSndBgmNode_Fade
template <class Env>
bool f2CCBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CCB58u, 0x2CCC10u, {I(node)}); // func_002CCB58
    switch (c.s32((node + 0xB0u)))
    {
        case 0:;
        if (c.s32((node + 0xBCu)) != c.s32((node + 0xACu)))
        {
            goto done;
        }
        c.call(0x2D0770u, 0x2CCC60u, {I(0x5FEE00u)}); // cSnd_GetBgmAttr
        t1 = static_cast<int32_t>(c.v0());
        if ((t1 & c.s32((node + 0x9Cu))) == 0)
        {
            goto done;
        }
        if ((c.u32((node + 0x98u)) & 0x1FF00u) != 0)
        {
            goto done;
        }
        c.call(0x2CD398u, 0x2CCC8Cu, {I(node)}); // cSndBgmNode_Start
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            goto done;
        }
        c.call(0x373810u, 0x2CCCA0u, {I(node), I(8)}); // SetSequenceFlags_373810
        c.put32((node + 0xB0u), 1);
        case 1:;
        if (c.s32((node + 0xBCu)) == c.s32((node + 0xACu)))
        {
            c.call(0x2D0770u, 0x2CCCBCu, {I(0x5FEE00u)}); // cSnd_GetBgmAttr
            t3 = static_cast<int32_t>(c.v0());
            if ((t3 & c.s32((node + 0x9Cu))) != 0)
            {
                goto done;
            }
        }
        c.call(0x2CD4A8u, 0x2CCCD8u, {I(node)}, {0.0f}); // cSndBgmNode_FadeOut
        c.put32((node + 0xB4u), 60);
        c.put32((node + 0xB0u), 2);
        goto done;
        case 2:;
        c.call(0x373A58u, 0x2CCCF4u, {I(node)}); // func_00373A58
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == 1)
        {
            if (c.s32((node + 0xB4u)) == 0)
            {
                c.call(0x373858u, 0x2CCD14u, {I(node), I(8u)}); // ClearFlagBits_373858
                c.put32((node + 0xB0u), 0);
            }
            else
            {
                c.put32((node + 0xB4u), sub(c.s32((node + 0xB4u)), 1));
            }
        }
        c.call(0x2D0770u, 0x2CCD2Cu, {I(0x5FEE00u)}); // cSnd_GetBgmAttr
        t5 = static_cast<int32_t>(c.v0());
        if ((t5 & c.s32((node + 0x9Cu))) == 0)
        {
            goto done;
        }
        if (c.s32((node + 0xBCu)) != c.s32((node + 0xACu)))
        {
            goto done;
        }
        c.call(0x2CD470u, 0x2CCD5Cu, {I(node)}, {6e+01f}); // cSndBgmNode_FadeIn
        c.put32((node + 0xB4u), 0);
        c.put32((node + 0xB0u), 1);
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/002ccd80.c

// func_002CCD80
template <class Env>
bool f2CCD80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t switched{};
    int32_t t1{};
    uint32_t tbl{};
    uint32_t t2{};
    float time{};
    int32_t i{};
    int32_t t3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t5{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t6{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t7{};
    float t8{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t9{};
    float t10{};
    [[maybe_unused]] uint32_t once4{};
    int32_t t11{};
    float t12{};
    float t13{};
    float t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CCB58u, 0x2CCDC0u, {I(node)}); // func_002CCB58
    t1 = static_cast<int32_t>(c.v0());
    switched = t1;
    c.call(0x2D05B8u, 0x2CCDE4u, {I(0x5FEE00u), I((add(c.s32((c.u32((node + 0xA8u)) + 0x8u)), (mul(c.s32(c.u32((node + 0xA8u))), c.s32((node + 0xBCu)))))))}); // func_002D05B8
    t2 = static_cast<uint32_t>(c.v0());
    tbl = t2;
    switch (c.s32((node + 0xB0u)))
    {
        case 0:;
        if (c.s32((node + 0xBCu)) == 0)
        {
            goto done;
        }
        c.call(0x2D0770u, 0x2CCE2Cu, {I(0x5FEE00u)}); // cSnd_GetBgmAttr
        t3 = static_cast<int32_t>(c.v0());
        if ((t3 & c.s32((node + 0x9Cu))) == 0)
        {
            goto done;
        }
        if ((c.u32((node + 0x98u)) & 0x1FF00u) != 0)
        {
            goto done;
        }
        c.call(0x2CD398u, 0x2CCE58u, {I(node)}); // cSndBgmNode_Start
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == 0)
        {
            goto done;
        }
        c.call(0x373810u, 0x2CCE6Cu, {I(node), I(8)}); // SetSequenceFlags_373810
        if ((c.u32((node + 0x98u)) & 2u) != 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                c.call(0x373B30u, 0x2CCEB0u, {I(node)}); // func_00373B30
                t5 = static_cast<int32_t>(c.v0());
                if (!(i < t5)) break;
                c.loop();
                {
                    c.call(0x3738A0u, 0x2CCEA8u, {I(node), I(i)}, {toFloat(static_cast<int32_t>(c.s16((tbl + static_cast<uint32_t>(i) * 2u))))}); // func_003738A0
                }
                i = add(i, 1);
            }
            c.put32((node + 0x98u), c.u32((node + 0x98u)) & 0xFFFFFFFDu);
            time = c.f32((node + 0x34u));
        }
        else
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                c.call(0x373B30u, 0x2CCEF0u, {I(node)}); // func_00373B30
                t6 = static_cast<int32_t>(c.v0());
                if (!(i < t6)) break;
                c.loop();
                {
                    c.call(0x3738A0u, 0x2CCEE8u, {I(node), I(i)}, {0.0f}); // func_003738A0
                }
                i = add(i, 1);
            }
            if (switched == 1)
            {
                time = c.f32(0x5FEF24u);
            }
            else
            {
                if (c.s32((node + 0xC0u)) == 0)
                {
                    time = c.f32((c.u32((node + 0xA8u)) + 0xCu));
                }
                else
                {
                    time = 6e+01f;
                }
            }
        }
        i = 0;
        once2 = 0u;
        for (;;)
        {
            c.call(0x373B30u, 0x2CCF80u, {I(node)}); // func_00373B30
            t7 = static_cast<int32_t>(c.v0());
            if (!(i < t7)) break;
            c.loop();
            {
                c.putF(((node + static_cast<uint32_t>(i) * 4u) + 0xCCu), toFloat(static_cast<int32_t>(c.s16((tbl + static_cast<uint32_t>(i) * 2u)))));
                c.call(0x373938u, 0x2CCF64u, {I(node), I(i)}); // GetSequenceBlendWeight_373938
                t8 = c.f0();
                c.putF(((node + static_cast<uint32_t>(i) * 4u) + 0xD4u), (fdiv((fsub(c.f32(((node + static_cast<uint32_t>(i) * 4u) + 0xCCu)), t8)), time)));
            }
            i = add(i, 1);
        }
        c.put32((node + 0xB0u), 1);
        c.put32((node + 0xACu), c.s32((node + 0xBCu)));
        case 1:;
        if (c.s32((node + 0xBCu)) != c.s32((node + 0xACu)))
        {
            if (switched == 1)
            {
                time = c.f32(0x5FEF24u);
            }
            else
            {
                time = c.f32((c.u32((node + 0xA8u)) + 0xCu));
            }
            i = 0;
            once3 = 0u;
            for (;;)
            {
                c.call(0x373B30u, 0x2CD018u, {I(node)}); // func_00373B30
                t9 = static_cast<int32_t>(c.v0());
                if (!(i < t9)) break;
                c.loop();
                {
                    c.putF(((node + static_cast<uint32_t>(i) * 4u) + 0xCCu), toFloat(static_cast<int32_t>(c.s16((tbl + static_cast<uint32_t>(i) * 2u)))));
                    c.call(0x373938u, 0x2CCFFCu, {I(node), I(i)}); // GetSequenceBlendWeight_373938
                    t10 = c.f0();
                    c.putF(((node + static_cast<uint32_t>(i) * 4u) + 0xD4u), (fdiv((fsub(c.f32(((node + static_cast<uint32_t>(i) * 4u) + 0xCCu)), t10)), time)));
                }
                i = add(i, 1);
            }
            if (c.s32((node + 0xBCu)) == 0)
            {
                c.call(0x2CD4A8u, 0x2CD03Cu, {I(node)}, {time}); // cSndBgmNode_FadeOut
                c.put32((node + 0xB0u), 2);
            }
            c.put32((node + 0xACu), c.s32((node + 0xBCu)));
        }
        i = 0;
        once4 = 0u;
        for (;;)
        {
            c.call(0x373B30u, 0x2CD0E0u, {I(node)}); // func_00373B30
            t11 = static_cast<int32_t>(c.v0());
            if (!(i < t11)) break;
            c.loop();
            {
                c.call(0x373938u, 0x2CD060u, {I(node), I(i)}); // GetSequenceBlendWeight_373938
                t12 = c.f0();
                if (!feq(t12, c.f32(((node + static_cast<uint32_t>(i) * 4u) + 0xCCu))))
                {
                    c.call(0x373938u, 0x2CD080u, {I(node), I(i)}); // GetSequenceBlendWeight_373938
                    t13 = c.f0();
                    if (flt(fabsF((fsub(c.f32(((node + static_cast<uint32_t>(i) * 4u) + 0xCCu)), t13))), fabsF(c.f32(((node + static_cast<uint32_t>(i) * 4u) + 0xD4u)))))
                    {
                        c.call(0x3738A0u, 0x2CD0ACu, {I(node), I(i)}, {c.f32(((node + static_cast<uint32_t>(i) * 4u) + 0xCCu))}); // func_003738A0
                    }
                    else
                    {
                        c.call(0x373938u, 0x2CD0BCu, {I(node), I(i)}); // GetSequenceBlendWeight_373938
                        t14 = c.f0();
                        c.call(0x3738A0u, 0x2CD0D0u, {I(node), I(i)}, {(fadd(t14, c.f32(((node + static_cast<uint32_t>(i) * 4u) + 0xD4u))))}); // func_003738A0
                    }
                }
            }
            i = add(i, 1);
        }
        c.call(0x2D0770u, 0x2CD0F4u, {I(0x5FEE00u)}); // cSnd_GetBgmAttr
        t15 = static_cast<int32_t>(c.v0());
        if ((t15 & c.s32((node + 0x9Cu))) == 0)
        {
            c.call(0x2CD4A8u, 0x2CD110u, {I(node)}, {0.0f}); // cSndBgmNode_FadeOut
            c.put32((node + 0xB4u), 60);
            c.put32((node + 0xB0u), 2);
        }
        break;
        case 2:;
        c.call(0x373A58u, 0x2CD12Cu, {I(node)}); // func_00373A58
        t16 = static_cast<int32_t>(c.v0());
        if (t16 == 1)
        {
            if (c.s32((node + 0xB4u)) == 0)
            {
                c.call(0x373858u, 0x2CD14Cu, {I(node), I(8u)}); // ClearFlagBits_373858
                c.put32((node + 0xB0u), 0);
                goto done;
            }
            c.put32((node + 0xB4u), sub(c.s32((node + 0xB4u)), 1));
        }
        c.call(0x2D0770u, 0x2CD160u, {I(0x5FEE00u)}); // cSnd_GetBgmAttr
        t17 = static_cast<int32_t>(c.v0());
        if ((t17 & c.s32((node + 0x9Cu))) == 0)
        {
            goto done;
        }
        if (c.s32((node + 0xBCu)) == 0)
        {
            goto done;
        }
        c.call(0x2CD470u, 0x2CD18Cu, {I(node)}, {6e+01f}); // cSndBgmNode_FadeIn
        c.put32((node + 0xACu), (-1));
        c.put32((node + 0xB0u), 1);
        c.put32((node + 0xB4u), 0);
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/001f5a98.c

// cSndBgmNode_Run
template <class Env>
bool f2CD1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    node = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((node + 0xB0u)))
    {
        case 0:;
        c.call(0x2CD398u, 0x2CD224u, {I(node)}); // cSndBgmNode_Start
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            goto done;
        }
        if ((static_cast<int32_t>(c.s16((node + 0xA0u))) & 1) != 0)
        {
            c.call(0x373810u, 0x2CD248u, {I(node), I(8)}); // SetSequenceFlags_373810
            c.put32((node + 0xB4u), static_cast<int32_t>(c.s16((node + 0xA2u))));
        }
        c.put32((node + 0xB0u), 1);
        case 1:;
        c.call(0x2D0770u, 0x2CD260u, {I(0x5FEE00u)}); // cSnd_GetBgmAttr
        t2 = static_cast<int32_t>(c.v0());
        if ((t2 & c.s32((node + 0x9Cu))) == 0)
        {
            c.call(0x373858u, 0x2CD27Cu, {I(node), I(8u)}); // ClearFlagBits_373858
            c.call(0x2CD4A8u, 0x2CD288u, {I(node)}, {0.0f}); // cSndBgmNode_FadeOut
            c.put32((node + 0xB0u), 2);
        }
        if ((c.u32((node + 0x98u)) & 0x180000u) == 0u)
        {
            break;
        }
        c.call(0x373A58u, 0x2CD2ACu, {I(node)}); // func_00373A58
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            break;
        }
        c.putF((node + 0xC8u), (fsub(c.f32((node + 0xC8u)), 1.0f)));
        if (flt(c.f32((node + 0xC8u)), 0.0f))
        {
            c.putF((node + 0xC8u), 0.0f);
            c.call(0x373488u, 0x2CD2E4u, {I(node)}); // UpdateSequenceNodeSetFlag_373488
        }
        break;
        case 2:;
        break;
        default:;
        goto done;
    }
    c.call(0x373770u, 0x2CD2ECu, {I(node)}); // GetSequenceResult_373770
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        goto done;
    }
    c.call(0x2CC5E8u, 0x2CD2FCu, {I(node)}); // cSndBgmNode_Unlink
done:
    return c.leave();
}

// ---- src/cod/002cd310.c

// cSndBgmNode_Update
template <class Env>
bool f2CD310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    node = static_cast<uint32_t>(c.arg(0));
    if (c.s32((node + 0xB0u)) == 0)
    {
        c.call(0x2CD398u, 0x2CD334u, {I(node)}); // cSndBgmNode_Start
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            goto done;
        }
        if (static_cast<int32_t>(c.s16((node + 0xA0u))) == 0)
        {
            c.call(0x373858u, 0x2CD354u, {I(node), I(8u)}); // ClearFlagBits_373858
        }
        c.put32((node + 0xB0u), 1);
    }
    c.call(0x3737C8u, 0x2CD368u, {I(node), I(8)}); // IsSequenceFlagSet_3737C8
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x373770u, 0x2CD378u, {I(node)}); // GetSequenceResult_373770
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        goto done;
    }
    c.call(0x2CC5E8u, 0x2CD388u, {I(node)}); // cSndBgmNode_Unlink
done:
    return c.leave();
}

// cSndBgmNode_Start
template <class Env>
bool f2CD398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t ok{};
    float zero{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    node = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((node + 0x98u)) & 0x100u) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x373A50u, 0x2CD3C4u, {I(node)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x373430u, 0x2CD3D8u, {I(node)}); // UpdateSequenceNode_373430
        c.call(0x3733C8u, 0x2CD3E0u, {I(node)}); // ResetNodeData_3733C8
    }
    c.call(0x2D04F8u, 0x2CD3E8u, {I(c.s32((node + 0xB8u)))}); // cBgmData_GetHeadPtr
    t2 = static_cast<int32_t>(c.v0());
    c.call(0x373118u, 0x2CD3FCu, {I(node), I(c.s32((node + 0x8Cu))), I(t2), I(0)}); // func_00373118
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        L1_ng:;
        result = 0;
        goto done;
    }
    if ((c.u32((node + 0x98u)) & 1u) != 0)
    {
        c.call(0x373158u, 0x2CD420u, {I(node), I(c.s32((node + 0x90u)))}); // SetSequenceEntry_373158
        t4 = static_cast<int32_t>(c.v0());
        ok = t4;
    }
    else
    {
        c.call(0x373298u, 0x2CD430u, {I(node), I(c.s32((node + 0x90u)))}); // UpdateSequenceEntry_373298
        t5 = static_cast<int32_t>(c.v0());
        ok = t5;
    }
    if (ok == 0)
    {
        c.loop();
        goto L1_ng;
    }
    zero = 0.0f;
    c.call(0x373560u, 0x2CD448u, {I(node), I((-1))}, {zero}); // UpdateSequenceNodeWeighted_373560
    c.call(0x2CD470u, 0x2CD454u, {I(node)}, {zero}); // cSndBgmNode_FadeIn
    c.put32((node + 0xB4u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cca78.c

// cSndBgmNode_FadeIn
template <class Env>
bool f2CD470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    float time{};
    node = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    if ((c.u32((node + 0x98u)) & 0x100u) == 0u)
    {
        c.call(0x3735E0u, 0x2CD498u, {I(node), I((-1))}, {1.0f, time}); // func_003735E0
    }
done:
    return c.leave();
}

// cSndBgmNode_FadeOut
template <class Env>
bool f2CD4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    float time{};
    node = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    if ((c.u32((node + 0x98u)) & 4u) != 0)
    {
        time = c.f32((node + 0xC4u));
    }
    c.call(0x3735E0u, 0x2CD4D0u, {I(node), I((-1))}, {0.0f, time}); // func_003735E0
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// cSndBgmNode_FadeTo
template <class Env>
bool f2CD4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    float to{};
    float time{};
    node = static_cast<uint32_t>(c.arg(0));
    to = c.argF(0);
    time = c.argF(1);
    c.call(0x3735E0u, 0x2CD4F0u, {I(node), I((-1))}, {to, time}); // func_003735E0
done:
    return c.leave();
}

// ---- src/cod/001e3d78.c

// cSndBgmNode_SetFlagsFadeOut
template <class Env>
bool f2CD500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t setBits{};
    float time{};
    node = static_cast<uint32_t>(c.arg(0));
    setBits = static_cast<int32_t>(c.arg(1));
    time = c.argF(0);
    c.put32((node + 0x98u), c.u32((node + 0x98u)) | static_cast<uint32_t>(setBits));
    c.putF((node + 0xC8u), time);
    c.call(0x3735E0u, 0x2CD538u, {I(node), I((-1))}, {0.01f, time}); // func_003735E0
done:
    return c.leave();
}

// ---- src/cod/002cca78.c

// cSndBgmNode_SetFlagsFade
template <class Env>
bool f2CD548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t setBits{};
    uint32_t clearBits{};
    float time{};
    int32_t t1{};
    node = static_cast<uint32_t>(c.arg(0));
    setBits = static_cast<uint32_t>(c.arg(1));
    clearBits = static_cast<uint32_t>(c.arg(2));
    time = c.argF(0);
    c.putF((node + 0xC8u), time);
    c.put32((node + 0x98u), ((c.u32((node + 0x98u)) | setBits) & (~clearBits)));
    c.call(0x373A58u, 0x2CD57Cu, {I(node)}); // func_00373A58
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x3734F0u, 0x2CD590u, {I(node)}); // UpdateStateAndClearFlag_3734F0
    }
    c.call(0x3735E0u, 0x2CD5A8u, {I(node), I((-1))}, {1.0f, time}); // func_003735E0
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cBgm_GetTypeInfo
template <class Env>
bool f2CD5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786398u) == 0)
    {
        c.call(0x3BAFF8u, 0x2CD5E4u, {}); // Get_460D70_3BAFF8
        c.call(0x31EEA8u, 0x2CD5FCu, {I(0x786398u), I(0x44CF00u), I(0x460D70u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786398u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cd638.c

// cSndMemHeap_OpenMain
template <class Env>
bool f2CD638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2CD668u, 0x2CD658u, {I(0x602F80u), I(0x5080), I(0xFAF80)}); // cSndMemHeap_OpenRoot
done:
    return c.leave();
}

// ---- src/cod/001b7de8.c

// cSndMemHeap_OpenRoot
template <class Env>
bool f2CD668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    int32_t start{};
    int32_t size{};
    heap = static_cast<uint32_t>(c.arg(0));
    start = static_cast<int32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.put32((heap + 0x380u), heap);
    c.call(0x3A52F0u, 0x2CD698u, {I(heap), I(0), I(0x380u)}); // func_003A52F0
    c.put32((heap + 0x384u), size);
    c.call(0x2CD740u, 0x2CD6A4u, {I(heap)}); // cSndMemHeap_ResetFirstBlk
    c.put32((heap + 0x38Cu), heap);
    c.put32((heap + 0x388u), 0);
    c.put32((c.u32((heap + 0x380u)) + 0x10u), start);
done:
    return c.leave();
}

// ---- src/cod/002cb778.c

// cSndMemHeap_OpenSub
template <class Env>
bool f2CD6D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    uint32_t parent{};
    int32_t size{};
    int32_t base{};
    int32_t t1{};
    heap = static_cast<uint32_t>(c.arg(0));
    parent = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.put32((heap + 0x380u), heap);
    c.call(0x3A52F0u, 0x2CD700u, {I(heap), I(0), I(0x380u)}); // func_003A52F0
    c.put32((heap + 0x384u), size);
    c.call(0x2CD740u, 0x2CD70Cu, {I(heap)}); // cSndMemHeap_ResetFirstBlk
    c.put32((heap + 0x38Cu), parent);
    c.call(0x2CD7C8u, 0x2CD71Cu, {I(parent), I(size)}); // cSndMemHeap_Alloc
    t1 = static_cast<int32_t>(c.v0());
    base = t1;
    c.put32((heap + 0x388u), base);
    c.put32((c.u32((heap + 0x380u)) + 0x10u), base);
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// cSndMemHeap_ResetFirstBlk
template <class Env>
bool f2CD740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    heap = static_cast<uint32_t>(c.arg(0));
    c.put32((static_cast<uint32_t>(c.s32((heap + 0x380u))) + 0x8u), 0);
    c.put32((static_cast<uint32_t>(c.s32((heap + 0x380u))) + 0x4u), 0);
    c.put32((static_cast<uint32_t>(c.s32((heap + 0x380u))) + 0x18u), 0);
    c.put32((static_cast<uint32_t>(c.s32((heap + 0x380u))) + 0xCu), c.s32((heap + 0x384u)));
    c.put32(static_cast<uint32_t>(c.s32((heap + 0x380u))), static_cast<int32_t>(heap));
    c.put32((static_cast<uint32_t>(c.s32((heap + 0x380u))) + 0x10u), 0);
    c.put32((static_cast<uint32_t>(c.s32((heap + 0x380u))) + 0x14u), 0);
done:
    return c.leave();
}

// ---- src/cod/002cb6e0.c

// cSndMemHeap_Close
template <class Env>
bool f2CD780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    heap = static_cast<uint32_t>(c.arg(0));
    if (c.u32((heap + 0x380u)) != 0x0u)
    {
        if (c.s32((heap + 0x388u)) != 0)
        {
            c.call(0x2CD890u, 0x2CD7B0u, {I(c.u32((heap + 0x38Cu))), I(c.s32((heap + 0x388u)))}); // cSndMemHeap_Free
        }
        c.put32((heap + 0x380u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/002cd7c8.c

// cSndMemHeap_Alloc
template <class Env>
bool f2CD7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    int32_t size{};
    uint32_t need{};
    uint32_t fit{};
    uint32_t blk{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    heap = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    need = (static_cast<uint32_t>((add(size, 15))) & 0xFFFFFFF0u);
    c.call(0x2CD968u, 0x2CD7F8u, {I(heap), I(need)}); // cSndMemHeap_FindFitBlk
    t1 = static_cast<uint32_t>(c.v0());
    fit = t1;
    if (fit != 0x0u)
    {
        c.call(0x2CD930u, 0x2CD80Cu, {I(heap)}); // cSndMemHeap_FindUnusedBlk
        t2 = static_cast<uint32_t>(c.v0());
        blk = t2;
        if (blk == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.put32((blk + 0x8u), c.u32((fit + 0x8u)));
        c.put32((blk + 0x4u), fit);
        c.put32((blk + 0x18u), static_cast<int32_t>(need));
        c.put32((blk + 0xCu), static_cast<int32_t>((static_cast<uint32_t>(c.s32((fit + 0xCu))) - need)));
        c.put32(blk, heap);
        c.put32((blk + 0x10u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((fit + 0x10u))) + need)));
        c.put32((blk + 0x14u), c.s32((fit + 0x10u)));
        if (c.u32((fit + 0x8u)) != 0x0u)
        {
            c.put32((c.u32((fit + 0x8u)) + 0x4u), blk);
        }
        c.put32((fit + 0x8u), blk);
        c.put32((fit + 0xCu), 0);
        result = c.s32((blk + 0x14u));
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001aad88.c

// cSndMemHeap_Free
template <class Env>
bool f2CD890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    int32_t addr{};
    uint32_t blk{};
    uint32_t next{};
    int32_t t1{};
    heap = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<int32_t>(c.arg(1));
    if (addr == 0)
    {
        goto done;
    }
    if (c.u32((heap + 0x380u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x2CD8F8u, 0x2CD8B0u, {I(heap), I(addr)}); // cSndMemHeap_FindBlk
    t1 = static_cast<int32_t>(c.v0());
    blk = static_cast<uint32_t>(t1);
    next = c.u32((blk + 0x4u));
    c.put32((next + 0x8u), c.u32((blk + 0x8u)));
    c.put32((next + 0xCu), (add(c.s32((next + 0xCu)), (add(c.s32((blk + 0x18u)), c.s32((blk + 0xCu)))))));
    if (c.u32((blk + 0x8u)) != 0x0u)
    {
        c.put32((c.u32((blk + 0x8u)) + 0x4u), next);
    }
    c.put32((blk + 0x14u), 0);
done:
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// cSndMemHeap_FindBlk
template <class Env>
bool f2CD8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    int32_t addr{};
    uint32_t p{};
    int32_t i{};
    uint32_t result{};
    heap = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<int32_t>(c.arg(1));
    p = (c.u32((heap + 0x380u)) + 0x1Cu);
    i = 1;
    for (;;)
    {
        {
            if (c.s32((p + 0x14u)) == addr)
            {
                result = p;
                goto done;
            }
            i = add(i, 1);
            p = p + 28u;
        }
        if (!(i < 32)) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSndMemHeap_FindUnusedBlk
template <class Env>
bool f2CD930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    uint32_t p{};
    int32_t i{};
    uint32_t result{};
    heap = static_cast<uint32_t>(c.arg(0));
    p = (c.u32((heap + 0x380u)) + 0x1Cu);
    i = 1;
    for (;;)
    {
        {
            if (c.s32((p + 0x14u)) == 0)
            {
                result = p;
                goto done;
            }
            i = add(i, 1);
            p = p + 28u;
        }
        if (!(i < 32)) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c7f88.c

// cSndMemHeap_FindFitBlk
template <class Env>
bool f2CD968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    uint32_t size{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    heap = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    p = c.u32((heap + 0x380u));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<uint32_t>(c.s32((p + 0xCu))) >= size)
            {
                result = p;
                goto done;
            }
            p = c.u32((p + 0x8u));
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cd638.c

// cSndMemHeap_CloseAll
template <class Env>
bool f2CD9A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t on{};
    int32_t id{};
    on = static_cast<int32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (((id == 0xFFFF) && (on != 0)))
    {
        c.call(0x2CD780u, 0x2CD9C4u, {I(0x602F80u)}); // cSndMemHeap_Close
        c.call(0x2CD780u, 0x2CD9D0u, {I(0x603310u)}); // cSndMemHeap_Close
        c.call(0x2CD780u, 0x2CD9DCu, {I(0x6036A0u)}); // cSndMemHeap_Close
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// cSndMemHeap_GlobalCtor
template <class Env>
bool f2CD9E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2CD9A0u, 0x2CD9FCu, {I(1), I(0xFFFF)}); // cSndMemHeap_CloseAll
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cSndSeVoice_Ctor
template <class Env>
bool f2CDA08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CDA48u, 0x2CDA1Cu, {I(a0)}); // cSndSeVoice_Init
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cda38.c

// cSndSeVoice_IsActive
template <class Env>
bool f2CDA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int32_t result{};
    v = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((v + 0x14u)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cc578.c

// cSndSeVoice_Init
template <class Env>
bool f2CDA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    v = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2CDA64u, {I(v), I(0), I(0x50u)}); // func_003A52F0
    c.put16((v + 0x28u), (-1));
    c.put16((v + 0x2Au), (-1));
done:
    return c.leave();
}

// ---- edits/2CDA80.c

// cSndSeVoice_Update
template <class Env>
bool f2CDA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t entry_{};
    uint32_t snd{};
    uint32_t sndNow{};
    int32_t found{};
    int32_t total{};
    int32_t played{};
    int32_t state{};
    uint64_t tl{};
    uint64_t tu{};
    int64_t bit{};
    float ratio{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    float t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    voice = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CDA38u, 0x2CDA9Cu, {I(voice)}); // cSndSeVoice_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    snd = 0x5FEE00u;
    c.call(0x2CC4B8u, 0x2CDAB8u, {I(snd), I(static_cast<int32_t>(c.s16((voice + 0x8u))))}); // cSnd_GetSeData
    t2 = static_cast<uint32_t>(c.v0());
    entry_ = t2;
    c.call(0x2CFC68u, 0x2CDAC0u, {I(entry_)}); // cSeData_IsAlive
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        goto L1_reset;
    }
    if (c.s32((voice + 0x20u)) > 0)
    {
        if ((c.u32(0x747A84u) & 0x8000000u) != 0)
        {
            goto done;
        }
        if ((c.u32((voice + 0xCu)) & 0x10u) != 0)
        {
            if ((c.u32(0x747A78u) & 0x8000000u) != 0)
            {
                goto done;
            }
        }
        c.put32((voice + 0x20u), (sub(c.s32((voice + 0x20u)), 1)));
        goto done;
    }
    c.call(0x2CF218u, 0x2CDB28u, {I(voice), I16(c.s16((voice + 0x8u))), I16(c.s16((voice + 0xAu))), I(sp)}); // cSnd_SeCheckParam
    t4 = static_cast<int32_t>(c.v0());
    found = t4;
    if (found == (-1))
    {
        goto L1_reset;
    }
    if ((static_cast<int32_t>(c.u8((sp + 0x20u))) & 64) != 0)
    {
        c.put32((snd + 0xB0u), c.u32((snd + 0xB0u)) | 0x4000000u);
        c.put32((snd + 0xACu), c.u32((snd + 0xACu)) | 0x4000000u);
    }
    t6 = c.u32((voice + 0x38u)) != 0x0u;
    if (t6 != 0)
    {
        t5 = km_rate30(c, 0x5864F0u, c.u32((voice + 0x38u)), c.f32((c.u32((voice + 0x38u)) + 0x5A8u)));
        t6 = flt(t5, 0.5f);
    }
    if (((t6 != 0) && ((c.u32((voice + 0x1Cu)) & 1u) != 0u)))
    {
        c.put32((voice + 0x18u), c.u32((voice + 0x18u)) | 0x10000u);
    }
    else
    {
        c.put32((voice + 0x18u), c.u32((voice + 0x18u)) & 0xFFFEFFFFu);
    }
    if (((static_cast<int32_t>(c.u8((voice + 0xCu))) ^ 1) & 1) != 0)
    {
        c.call(0x2CE588u, 0x2CDBD4u, {I(voice), I(sp)}); // cSndSeVoice_Play
        t7 = static_cast<int32_t>(c.v0());
        if (t7 == 0)
        {
            goto L1_reset;
        }
        c.put32((voice + 0xCu), c.u32((voice + 0xCu)) | 1u);
        goto L2_age;
    }
    if ((c.u32((voice + 0x18u)) & 0x10u) != 0)
    {
        c.call(0x2CF258u, 0x2CDC04u, {I(voice), I(sp)}); // func_002CF258
        t8 = static_cast<int32_t>(c.v0());
        total = t8;
        c.call(0x2CF298u, 0x2CDC10u, {I(voice)}); // func_002CF298
        t9 = static_cast<int32_t>(c.v0());
        played = t9;
        ratio = toFloat((quotient((sub(total, played)), total)));
        if (flt(ratio, 0.0f))
        {
            ratio = 0.0f;
        }
        if (flt(1.0f, ratio))
        {
            ratio = 1.0f;
        }
        sndNow = 0x5FEE00u;
        c.putF((sndNow + 0x9Cu), ratio);
    }
    c.call(0x3750E0u, 0x2CDC70u, {I(c.s32((voice + 0x14u)))}); // SdeIssStatusGetBySndId
    t10 = static_cast<int32_t>(c.v0());
    state = t10;
    switch (static_cast<uint32_t>(state))
    {
        case 0u:;
        if (static_cast<int32_t>(c.u8((sp + 0x22u))) < c.s32((voice + 0x24u)))
        {
            c.call(0x2CE3E8u, 0x2CDCB4u, {I(voice)}); // cSndSeVoice_Unlink
        }
        break;
        case 1u:;
        break;
        case 2u:;
        tl = static_cast<uint64_t>(c.s32(0x747A78u));
        tu = (tl >> 6);
        bit = static_cast<int64_t>((tu & UINT64_C(0x1)));
        if (bit != INT64_C(0))
        {
            goto done;
        }
        c.call(0x2CEA00u, 0x2CDCDCu, {I(voice), I(sp)}); // func_002CEA00
        t11 = static_cast<int32_t>(c.v0());
        if (t11 == 0)
        {
            goto L1_reset;
        }
        break;
    }
    goto L2_age;
    L1_reset:;
    c.call(0x2CE3E8u, 0x2CDCECu, {I(voice)}); // cSndSeVoice_Unlink
    goto done;
    L2_age:;
    c.put32((voice + 0x24u), (add(c.s32((voice + 0x24u)), 1)));
done:
    return c.leave();
}

// ---- src/cod/002cd310.c

// cSndSeVoice_Bind
template <class Env>
bool f2CDD18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int16_t key0{};
    int16_t key1{};
    uint32_t obj{};
    uint32_t part{};
    int32_t flags{};
    int32_t delay{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    v = static_cast<uint32_t>(c.arg(0));
    key0 = static_cast<int16_t>(c.arg(1));
    key1 = static_cast<int16_t>(c.arg(2));
    obj = static_cast<uint32_t>(c.arg(3));
    part = static_cast<uint32_t>(c.arg(4));
    flags = static_cast<int32_t>(c.arg(5));
    delay = static_cast<int32_t>(c.arg(6));
    c.call(0x2CDA38u, 0x2CDD64u, {I(v)}); // cSndSeVoice_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.put32((v + 0x38u), obj);
    c.put32((v + 0x3Cu), part);
    if (obj == 0x0u)
    {
        c.put32((v + 0x10u), 0);
        c.putF((v + 0x4Cu), 1.0f);
        c.putF((v + 0x40u), 0.0f);
        c.putF((v + 0x44u), 0.0f);
        c.putF((v + 0x48u), 0.0f);
    }
    else
    {
        c.put32((v + 0x10u), 2);
        if (part == 0x0u)
        {
            c.call(0x30A538u, 0x2CDDB8u, {I((v + 0x40u)), I(c.u32((obj + 0xF0u)))}); // sceVu0CopyVector
        }
        else
        {
            c.call(0x30A538u, 0x2CDDCCu, {I((v + 0x40u)), I(c.u32((part + 0xF0u)))}); // sceVu0CopyVector
        }
        c.putF((v + 0x44u), fadd(c.f32((v + 0x44u)), 1.3f));
    }
    c.call(0x2CDFF0u, 0x2CDE00u, {I(v), I16(key0), I16(key1), I(flags), I(delay)}); // cSndSeVoice_Setup
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSndSeVoice_BindMtx
template <class Env>
bool f2CDE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int16_t key0{};
    int16_t key1{};
    uint32_t pos{};
    int32_t flags{};
    int32_t delay{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    v = static_cast<uint32_t>(c.arg(0));
    key0 = static_cast<int16_t>(c.arg(1));
    key1 = static_cast<int16_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    flags = static_cast<int32_t>(c.arg(4));
    delay = static_cast<int32_t>(c.arg(5));
    c.call(0x2CDA38u, 0x2CDE6Cu, {I(v)}); // cSndSeVoice_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.put32((v + 0x38u), 0x0u);
    c.put32((v + 0x3Cu), 0x0u);
    if (pos == 0x0u)
    {
        c.put32((v + 0x10u), 0);
        c.putF((v + 0x4Cu), 1.0f);
        c.putF((v + 0x40u), 0.0f);
        c.putF((v + 0x44u), 0.0f);
        c.putF((v + 0x48u), 0.0f);
    }
    else
    {
        c.put32((v + 0x10u), 2);
        c.call(0x30A538u, 0x2CDEBCu, {I((v + 0x40u)), I(pos)}); // sceVu0CopyVector
        c.putF((v + 0x44u), fadd(c.f32((v + 0x44u)), 1.3f));
    }
    c.call(0x2CDFF0u, 0x2CDEF0u, {I(v), I16(key0), I16(key1), I(flags), I(delay)}); // cSndSeVoice_Setup
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cb5b8.c

// cSndSeVoice_StartAtOrigin
template <class Env>
bool f2CDF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int16_t key0{};
    int16_t key1{};
    int16_t idA{};
    int16_t idB{};
    int32_t a5{};
    int32_t a6{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    v = static_cast<uint32_t>(c.arg(0));
    key0 = static_cast<int16_t>(c.arg(1));
    key1 = static_cast<int16_t>(c.arg(2));
    idA = static_cast<int16_t>(c.arg(3));
    idB = static_cast<int16_t>(c.arg(4));
    a5 = static_cast<int32_t>(c.arg(5));
    a6 = static_cast<int32_t>(c.arg(6));
    c.call(0x2CDA38u, 0x2CDF6Cu, {I(v)}); // cSndSeVoice_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.put16((v + 0x28u), idA);
    c.put16((v + 0x2Au), idB);
    c.put32((v + 0x38u), 0x0u);
    c.put32((v + 0x3Cu), 0x0u);
    c.put32((v + 0x10u), 0);
    c.putF((v + 0x40u), 0.0f);
    c.putF((v + 0x44u), 0.0f);
    c.putF((v + 0x48u), 0.0f);
    c.putF((v + 0x4Cu), 1.0f);
    c.call(0x2CDFF0u, 0x2CDFB8u, {I(v), I16(key0), I16(key1), I(a5), I(a6)}); // cSndSeVoice_Setup
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cdff0.c

// cSndSeVoice_Setup
template <class Env>
bool f2CDFF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int16_t key0{};
    int16_t key1{};
    int32_t flags{};
    int32_t delay{};
    int16_t base{};
    uint8_t n{};
    uint8_t limit{};
    int32_t blocked{};
    int32_t i{};
    uint32_t other{};
    uint64_t sys{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t4{};
    uint32_t t5{};
    float t6{};
    float t7{};
    int32_t t8{};
    int32_t t9{};
    v = static_cast<uint32_t>(c.arg(0));
    key0 = static_cast<int16_t>(c.arg(1));
    key1 = static_cast<int16_t>(c.arg(2));
    flags = static_cast<int32_t>(c.arg(3));
    delay = static_cast<int32_t>(c.arg(4));
    if (static_cast<int32_t>(key0) == 0)
    {
        if (((((((((static_cast<int32_t>(key1) >= 200) && (static_cast<int32_t>(key1) <= 232)) || ((static_cast<int32_t>(key1) >= 238) && (static_cast<int32_t>(key1) <= 239))) || ((static_cast<int32_t>(key1) >= 242) && (static_cast<int32_t>(key1) <= 243))) || ((static_cast<int32_t>(key1) >= 248) && (static_cast<int32_t>(key1) <= 249))) || (static_cast<int32_t>(key1) == 234)) || (static_cast<int32_t>(key1) == 265)) || (static_cast<int32_t>(key1) == 267)))
        {
            key0 = 3;
            key1 = static_cast<int16_t>(sub(static_cast<int32_t>(key1), 200));
        }
    }
    c.call(0x2CF218u, 0x2CE0C4u, {I(v), I16(key0), I16(key1), I(sp)}); // cSnd_SeCheckParam
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == (-1))
    {
        c.put32((v + 0x14u), 0);
        result = 0;
        goto done;
    }
    n = static_cast<uint8_t>(c.s8((sp + 0x21u)));
    base = key1;
    limit = static_cast<uint8_t>(c.s8((sp + 0x23u)));
    if (static_cast<int32_t>(n) != 0)
    {
        c.call(0x31CFE0u, 0x2CE0E4u, {}); // irand
        t2 = static_cast<uint32_t>(c.v0());
        key1 = static_cast<int16_t>(static_cast<uint32_t>(key1) + (remainder(t2, static_cast<uint32_t>((add(static_cast<int32_t>(n), 1))))));
        c.call(0x2CF218u, 0x2CE118u, {I(v), I16(key0), I16(key1), I(sp)}); // cSnd_SeCheckParam
        t3 = static_cast<int32_t>(c.v0());
        if (t3 == (-1))
        {
            c.put32((v + 0x14u), 0);
            result = 0;
            goto done;
        }
    }
    if (static_cast<int32_t>(limit) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(n))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2CBD10u, 0x2CE18Cu, {I(0x5FEE00u), I16(key0), I16(key1), I(static_cast<int32_t>(c.u32((v + 0x38u)))), I16(base), I16(static_cast<int16_t>((add(static_cast<int32_t>(base), static_cast<int32_t>(n))))), I(static_cast<int32_t>(limit))}); // func_002CBD10
                t4 = static_cast<int32_t>(c.v0());
                if (t4 == 1)
                {
                    key1 = static_cast<int16_t>(key1 + 1);
                    if (static_cast<int32_t>(key1) > (add(static_cast<int32_t>(base), static_cast<int32_t>(n))))
                    {
                        key1 = base;
                    }
                }
                else
                {
                    c.call(0x2CBDC0u, 0x2CE13Cu, {I(0x5FEE00u), I(static_cast<int32_t>(key0)), I(static_cast<int32_t>(key1)), I(static_cast<int32_t>(c.u32((v + 0x38u))))}); // cSnd_SeRecentPush
                    c.loop();
                    break;
                }
            }
            i = add(i, 1);
        }
    }
    if (static_cast<int32_t>(c.s8((sp + 0x22u))) != 0)
    {
        c.call(0x2CBF78u, 0x2CE1E0u, {I(0x5FEE00u), I(v), I16(key0), I16(key1), I(2), I(static_cast<int32_t>(static_cast<uint8_t>(c.s8((sp + 0x22u)))))}); // func_002CBF78
        t5 = static_cast<uint32_t>(c.v0());
        other = t5;
        blocked = 0;
        if (other != 0x0u)
        {
            if ((c.u32((other + 0xCu)) & 1u) != 0)
            {
                blocked = 1;
            }
            else
            {
                if (c.s32((other + 0x20u)) == c.s32((v + 0x20u)))
                {
                    c.call(0x1F7E48u, 0x2CE21Cu, {I(0x5FEEC0u), I((other + 0x40u))}); // capVu0LengthAB
                    t6 = c.f0();
                    c.call(0x1F7E48u, 0x2CE22Cu, {I(0x5FEEC0u), I((v + 0x40u))}); // capVu0LengthAB
                    t7 = c.f0();
                    if (flt(t7, t6))
                    {
                        c.call(0x2CE3E8u, 0x2CE244u, {I(other)}); // cSndSeVoice_Unlink
                    }
                    else
                    {
                        blocked = 1;
                    }
                }
            }
        }
        if (blocked == 1)
        {
            c.put32((v + 0x14u), 0);
            result = 0;
            goto done;
        }
    }
    if ((flags & 0x20000) != 0)
    {
        if (static_cast<int32_t>(c.s8((sp + 0x9u))) != 0)
        {
            c.put32((v + 0x10u), 3);
        }
        else
        {
            c.put32((v + 0x10u), 0);
        }
    }
    else
    {
        c.call(0x3756F0u, 0x2CE290u, {}); // SdeSystemOutModeGet
        t8 = static_cast<int32_t>(c.v0());
        if (t8 != 0)
        {
            switch (static_cast<int32_t>(c.s8((sp + 0x9u))))
            {
                case 0:;
                case 1:;
                c.put32((v + 0x10u), 0);
                break;
                case 2:;
                break;
                case 3:;
                if (c.s32((v + 0x10u)) != 0)
                {
                    c.put32((v + 0x10u), 1);
                }
                break;
            }
        }
    }
    if ((static_cast<int32_t>(static_cast<uint8_t>(c.s8((sp + 0x20u)))) & 128) != 0)
    {
        c.put32((v + 0xCu), c.u32((v + 0xCu)) | 4u);
    }
    sys = static_cast<uint64_t>(c.s32(0x747A84u));
    if (((sys >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        c.put32((v + 0xCu), c.u32((v + 0xCu)) | 8u);
    }
    c.put16((v + 0x8u), key0);
    c.put16((v + 0xAu), key1);
    c.put32((v + 0x18u), static_cast<uint32_t>(((flags | static_cast<int32_t>(static_cast<uint8_t>(c.s8((sp + 0x20u))))) | (shl(static_cast<int32_t>(c.u8((sp + 0x24u))), 8)))));
    c.put32((v + 0x1Cu), static_cast<uint32_t>((static_cast<int32_t>(c.u8((sp + 0x25u))) | (shl(static_cast<int32_t>(c.u8((sp + 0x26u))), 8)))));
    c.put32((v + 0x20u), delay);
    if ((c.u32((v + 0x1Cu)) & 6u) != 0)
    {
        c.put32((v + 0x1Cu), c.u32((v + 0x1Cu)) | 1u);
    }
    c.call(0x377FF8u, 0x2CE378u, {}); // SdeSndIdNew
    t9 = static_cast<int32_t>(c.v0());
    c.put32((v + 0x14u), t9);
    c.call(0x2CE3C0u, 0x2CE384u, {I(v)}); // cSndSeVoice_Link
    result = c.s32((v + 0x14u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// cSndSeVoice_Link
template <class Env>
bool f2CE3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    voice = static_cast<uint32_t>(c.arg(0));
    c.put32((voice + 0x4u), c.u32(0x5FEE1Cu));
    if (c.u32(0x5FEE1Cu) != 0x0u)
    {
        c.put32(c.u32(0x5FEE1Cu), voice);
    }
    c.put32(0x5FEE1Cu, voice);
done:
    return c.leave();
}

// ---- src/cod/001bd178.c

// cSndSeVoice_Unlink
template <class Env>
bool f2CE3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    voice = static_cast<uint32_t>(c.arg(0));
    if (c.u32(voice) != 0x0u)
    {
        c.put32((c.u32(voice) + 0x4u), c.u32((voice + 0x4u)));
    }
    else
    {
        c.put32(0x5FEE1Cu, c.u32((voice + 0x4u)));
    }
    if (c.u32((voice + 0x4u)) != 0x0u)
    {
        c.put32(c.u32((voice + 0x4u)), c.u32(voice));
    }
    c.put32((voice + 0x38u), 0x0u);
    c.put32((voice + 0x3Cu), 0x0u);
    c.put32((voice + 0x14u), 0);
done:
    return c.leave();
}

// ---- src/cod/0014a338.c

// cSndSeVoice_Stop
template <class Env>
bool f2CE430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int32_t t1{};
    v = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CDA38u, 0x2CE444u, {I(v)}); // cSndSeVoice_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    if ((c.u32((v + 0xCu)) & 1u) != 0u)
    {
        c.call(0x375050u, 0x2CE468u, {I(c.s32((v + 0x14u))), I16(0)}); // func_00375050
    }
    else
    {
        c.call(0x2CE3E8u, 0x2CE478u, {I(v)}); // cSndSeVoice_Unlink
    }
done:
    return c.leave();
}

// ---- src/cod/002cb5b8.c

// cSndSeVoice_Detach
template <class Env>
bool f2CE488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t obj{};
    int32_t t1{};
    v = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    c.call(0x2CDA38u, 0x2CE4A4u, {I(v)}); // cSndSeVoice_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    if (c.u32((v + 0x38u)) != obj)
    {
        goto done;
    }
    if (((static_cast<int32_t>(static_cast<uint8_t>(c.u32((v + 0xCu)))) ^ 1) & 1) != 0)
    {
        if (c.u32((v + 0x3Cu)) == 0x0u)
        {
            c.call(0x30A538u, 0x2CE4E4u, {I((v + 0x40u)), I(c.u32((obj + 0xF0u)))}); // sceVu0CopyVector
        }
        else
        {
            c.call(0x30A538u, 0x2CE4F4u, {I((v + 0x40u)), I(c.u32((c.u32((v + 0x3Cu)) + 0xF0u)))}); // sceVu0CopyVector
        }
    }
    c.put32((v + 0x38u), 0x0u);
    c.put32((v + 0x3Cu), 0x0u);
done:
    return c.leave();
}

// cSndSeVoice_Release
template <class Env>
bool f2CE510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int16_t key{};
    int32_t mode{};
    int32_t t1{};
    v = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int16_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    c.call(0x2CDA38u, 0x2CE538u, {I(v)}); // cSndSeVoice_IsActive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((v + 0x8u))) != static_cast<int32_t>(key))
    {
        goto done;
    }
    if (mode == 1)
    {
        if ((c.u32((v + 0xCu)) & 1u) != 0)
        {
            goto done;
        }
    }
    c.call(0x2CE3E8u, 0x2CE570u, {I(v)}); // cSndSeVoice_Unlink
done:
    return c.leave();
}

// ---- edits/2CE588.c

// cSndSeVoice_Play
template <class Env>
bool f2CE588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t e{};
    int16_t t1{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t dst_2{};
    uint32_t src_2{};
    uint32_t t4{};
    int32_t t5{};
    int32_t result{};
    uint32_t t6{};
    int32_t t7{};
    int32_t vol{};
    int32_t par{};
    int32_t t8{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t dst_3{};
    uint32_t src_3{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t dst_4{};
    uint32_t src_4{};
    uint32_t t16{};
    int32_t t17{};
    float t18{};
    int32_t t19{};
    __m128 vf4 = c.vf(4);
    v = static_cast<uint32_t>(c.arg(0));
    e = static_cast<uint32_t>(c.arg(1));
    if (c.s32((v + 0x10u)) == 0)
    {
        if (static_cast<int32_t>(c.s16((v + 0x28u))) >= 0)
        {
            t1 = c.s16((v + 0x28u));
            c.put16((e + 0x12u), t1);
            c.put16((e + 0x10u), t1);
        }
        if (static_cast<int32_t>(c.s16((v + 0x2Au))) >= 0)
        {
            c.put16((e + 0x14u), c.s16((v + 0x2Au)));
        }
    }
    if ((c.u32((v + 0x18u)) & 0x100u) != 0)
    {
        dst = sp;
        src = (v + 0x40u);
        {
            vf4 = c.quad(src);
            c.putQuad(dst, vf4);
            t2 = dst;
            goto end1;
        }
    end1:;
        {
            t3 = 0x5FEE00u;
            goto end2;
        }
    end2:;
        dst_2 = (sp + 0x10u);
        src_2 = (t3 + 0xC0u);
        {
            vf4 = c.quad(src_2);
            c.putQuad(dst_2, vf4);
            t4 = dst_2;
            goto end3;
        }
    end3:;
        c.call(0x308DA8u, 0x2CE610u, {I(0x747B20u), I(t2), I(t4)}); // func_00308DA8
        t5 = static_cast<int32_t>(c.v0());
        if (t5 != 0)
        {
            result = 0;
            goto done;
        }
    }
    if ((((c.u32((v + 0x18u)) & 1u) != 0) && (!((c.u32(0x747A84u) & 0x8000000u) != 0))))
    {
        {
            t6 = 0x5FEE00u;
            goto end4;
        }
    end4:;
        c.call(0x2CAE10u, 0x2CE64Cu, {I(t6), I((v + 0x40u))}); // cSndSeVoice_ckHitSet
        t7 = static_cast<int32_t>(c.v0());
        if (t7 == 1)
        {
            c.put16((e + 0xCu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((e + 0xCu))) | 1));
            if (static_cast<int32_t>(c.u16((e + 0x28u))) != 0xFFFF)
            {
                c.put16((e + 0x28u), static_cast<uint16_t>(c.u16((e + 0x28u)) + 1));
            }
        }
    }
    if (c.s32((v + 0x10u)) != 0)
    {
        c.call(0x2CF058u, 0x2CE694u, {I(v), I((v + 0x40u)), I((sp + 0x20u)), I((sp + 0x22u))}); // cSnd_CalcListenerPanDist
        c.call(0x3751B8u, 0x2CE6A0u, {I(e), I16(c.s16((sp + 0x20u)))}); // UpdateEntryVolume_3751B8
        t8 = static_cast<int32_t>(c.v0());
        vol = t8;
        c.call(0x3752A0u, 0x2CE6B0u, {I(e), I(static_cast<int32_t>(c.s16((sp + 0x22u))))}); // UpdateEntryParams_3752A0
        t9 = static_cast<int32_t>(c.v0());
        par = t9;
        if (((vol == (-1)) || (par == (-1))))
        {
            result = 0;
            goto done;
        }
    }
    if ((((c.u32(0x747A84u) & 0x8000000u) != 0) && (c.u32((v + 0x38u)) != 0x0u)))
    {
        {
            t10 = 0x5FEE00u;
            goto end5;
        }
    end5:;
        c.put16((e + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), c.f32((t10 + 0x68u)))))));
        {
            t11 = 0x5FEE00u;
            goto end6;
        }
    end6:;
        c.put16((e + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x12u)))), c.f32((t11 + 0x68u)))))));
        if (static_cast<int32_t>(c.s16((e + 0x10u))) > 128)
        {
            c.put16((e + 0x10u), 128);
        }
        if (static_cast<int32_t>(c.s16((e + 0x12u))) > 128)
        {
            c.put16((e + 0x12u), 128);
        }
        c.put32((v + 0x18u), c.u32((v + 0x18u)) | 0x80000u);
    }
    if ((c.u32((v + 0x18u)) & 2u) != 0)
    {
        {
            t12 = 0x5FEE00u;
            goto end7;
        }
    end7:;
        c.put16((e + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), c.f32((t12 + 0x60u)))))));
        {
            t13 = 0x5FEE00u;
            goto end8;
        }
    end8:;
        c.put16((e + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x12u)))), c.f32((t13 + 0x60u)))))));
        if (static_cast<int32_t>(c.s16((e + 0x10u))) > 128)
        {
            c.put16((e + 0x10u), 128);
        }
        if (static_cast<int32_t>(c.s16((e + 0x12u))) > 128)
        {
            c.put16((e + 0x12u), 128);
        }
    }
    if ((c.u32((v + 0x18u)) & 0x200u) != 0)
    {
        dst_3 = sp;
        src_3 = (v + 0x40u);
        {
            vf4 = c.quad(src_3);
            c.putQuad(dst_3, vf4);
            t14 = dst_3;
            goto end9;
        }
    end9:;
        {
            t15 = 0x5FEE00u;
            goto end10;
        }
    end10:;
        dst_4 = (sp + 0x10u);
        src_4 = (t15 + 0xC0u);
        {
            vf4 = c.quad(src_4);
            c.putQuad(dst_4, vf4);
            t16 = dst_4;
            goto end11;
        }
    end11:;
        c.call(0x308DA8u, 0x2CE848u, {I(0x747B20u), I(t14), I(t16)}); // func_00308DA8
        t17 = static_cast<int32_t>(c.v0());
        if (t17 != 0)
        {
            c.put16((e + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), 0.3f)))));
            c.put16((e + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x12u)))), 0.3f)))));
        }
    }
    if (c.s32(0x747A2Cu) >= 0)
    {
        t19 = c.u32((v + 0x38u)) != 0x0u;
        if (t19 != 0)
        {
            t18 = km_rate30(c, 0x5864F0u, c.u32((v + 0x38u)), c.f32((c.u32((v + 0x38u)) + 0x5A8u)));
            t19 = flt(t18, 1.0f);
        }
        if (((t19 != 0) && ((c.u32((v + 0x1Cu)) & 1u) != 0)))
        {
            c.put32((v + 0x18u), c.u32((v + 0x18u)) | 0x10000u);
        }
        if ((c.u32((v + 0x18u)) & 0x10000u) != 0)
        {
            c.put16((e + 0x1Cu), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((e + 0x1Cu))), 3840)));
            if ((c.u32((v + 0x1Cu)) & 2u) != 0)
            {
                c.put16((e + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), 1.4f)))));
                c.put16((e + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x12u)))), 1.4f)))));
                if (static_cast<int32_t>(c.s16((e + 0x10u))) > 128)
                {
                    c.put16((e + 0x10u), 128);
                }
                if (static_cast<int32_t>(c.s16((e + 0x12u))) > 128)
                {
                    c.put16((e + 0x12u), 128);
                }
            }
            if ((c.u32((v + 0x1Cu)) & 4u) != 0)
            {
                c.put16((e + 0x10u), 0);
                c.put16((e + 0x12u), 0);
            }
        }
    }
    c.put16((v + 0x2Cu), c.s16((e + 0x10u)));
    c.put16((v + 0x2Eu), c.s16((e + 0x12u)));
    c.put16((v + 0x30u), c.s16((e + 0x14u)));
    c.put16((v + 0x32u), c.s16((e + 0x16u)));
    c.call(0x374DF8u, 0x2CE9E4u, {I(e), I(c.s32((v + 0x14u)))}); // BuildSoundNode_374DF8
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cea00.c

// func_002CEA00
template <class Env>
bool f2CEA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t e{};
    int32_t d{};
    int16_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t dst_2{};
    uint32_t src_2{};
    uint32_t t13{};
    int32_t t14{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t panDiff{};
    int32_t t15{};
    __m128 vf4 = c.vf(4);
    v = static_cast<uint32_t>(c.arg(0));
    e = static_cast<uint32_t>(c.arg(1));
    if (c.u32((v + 0x38u)) != 0x0u)
    {
        if (c.u32((v + 0x3Cu)) == 0x0u)
        {
            c.call(0x30A538u, 0x2CEA3Cu, {I((v + 0x40u)), I(c.u32((c.u32((v + 0x38u)) + 0xF0u)))}); // sceVu0CopyVector
        }
        else
        {
            c.call(0x30A538u, 0x2CEA4Cu, {I((v + 0x40u)), I(c.u32((c.u32((v + 0x3Cu)) + 0xF0u)))}); // sceVu0CopyVector
        }
        c.putF((v + 0x44u), fadd(c.f32((v + 0x44u)), 1.3f));
    }
    c.put16((e + 0xAu), 0u);
    switch (c.s32((v + 0x10u)))
    {
        case 0:;
        if (static_cast<int32_t>(c.s16((v + 0x28u))) >= 0)
        {
            t1 = c.s16((v + 0x28u));
            c.put16((e + 0x12u), t1);
            c.put16((e + 0x10u), t1);
        }
        if (static_cast<int32_t>(c.s16((v + 0x2Au))) >= 0)
        {
            c.put16((e + 0x14u), c.s16((v + 0x2Au)));
        }
        break;
        case 1:;
        c.call(0x2CF058u, 0x2CEAE4u, {I(v), I((v + 0x40u)), I(sp), I(0x0u)}); // cSnd_CalcListenerPanDist
        c.call(0x3751B8u, 0x2CEAF0u, {I(e), I16(c.s16(sp))}); // UpdateEntryVolume_3751B8
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == (-1))
        {
            result = 0;
            goto done;
        }
        break;
        case 2:;
        c.call(0x2CF058u, 0x2CEB18u, {I(v), I((v + 0x40u)), I(sp), I((sp + 0x2u))}); // cSnd_CalcListenerPanDist
        c.call(0x3751B8u, 0x2CEB28u, {I(e), I16(c.s16(sp))}); // UpdateEntryVolume_3751B8
        t3 = static_cast<int32_t>(c.v0());
        if (t3 == (-1))
        {
            result = 0;
            c.loop();
            goto done;
        }
        c.call(0x3752A0u, 0x2CEB40u, {I(e), I(static_cast<int32_t>(c.s16((sp + 0x2u))))}); // UpdateEntryParams_3752A0
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == (-1))
        {
            result = 0;
            goto done;
        }
        c.put32((v + 0xCu), c.u32((v + 0xCu)) | 2u);
        c.put16((e + 0xAu), 0xFu);
        break;
        case 3:;
        c.call(0x2CF058u, 0x2CEB60u, {I(v), I((v + 0x40u)), I(0x0u), I((sp + 0x2u))}); // cSnd_CalcListenerPanDist
        c.call(0x3751B8u, 0x2CEB70u, {I(e), I16(c.s16((v + 0x34u)))}); // UpdateEntryVolume_3751B8
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == (-1))
        {
            result = 0;
            c.loop();
            goto done;
        }
        c.call(0x3752A0u, 0x2CEB88u, {I(e), I(static_cast<int32_t>(c.s16((sp + 0x2u))))}); // UpdateEntryParams_3752A0
        t6 = static_cast<int32_t>(c.v0());
        if (t6 == (-1))
        {
            result = 0;
            goto done;
        }
        c.put32((v + 0xCu), c.u32((v + 0xCu)) | 2u);
        c.put16((e + 0xAu), 0xFu);
        break;
    }
    if ((c.u64((v + 0x18u)) & UINT64_C(0x80004)) == UINT64_C(0x4))
    {
        {
            t7 = 0x5FEE00u;
            goto end1;
        }
    end1:;
        c.put16((e + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), c.f32((t7 + 0x64u)))))));
        {
            t8 = 0x5FEE00u;
            goto end2;
        }
    end2:;
        c.put16((e + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x12u)))), c.f32((t8 + 0x64u)))))));
        c.put16((e + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((e + 0xAu))) | 11));
        c.put32((v + 0xCu), c.u32((v + 0xCu)) | 2u);
    }
    if ((c.u32((v + 0x18u)) & 0x20u) != 0)
    {
        {
            t9 = 0x5FEE00u;
            goto end3;
        }
    end3:;
        c.put16((e + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), c.f32((t9 + 0x70u)))))));
        {
            t10 = 0x5FEE00u;
            goto end4;
        }
    end4:;
        c.put16((e + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x12u)))), c.f32((t10 + 0x70u)))))));
        c.put16((e + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((e + 0xAu))) | 11));
        c.put32((v + 0xCu), c.u32((v + 0xCu)) | 2u);
    }
    if ((c.u32((v + 0x18u)) & 0x10000u) != 0)
    {
        c.put16((e + 0x1Cu), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((e + 0x1Cu))), 3840)));
        if ((c.u32((v + 0x1Cu)) & 2u) != 0)
        {
            c.put16((e + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), 1.4f)))));
            c.put16((e + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x12u)))), 1.4f)))));
        }
        if ((c.u32((v + 0x1Cu)) & 4u) != 0)
        {
            c.put16((e + 0x10u), 0);
            c.put16((v + 0x2Cu), 0);
            c.put16((e + 0x12u), 0);
            c.put16((v + 0x2Eu), 0);
        }
        c.put16((e + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((e + 0xAu))) | 11));
        c.put32((v + 0xCu), c.u32((v + 0xCu)) | 2u);
    }
    else
    {
        if ((c.u64((v + 0x18u)) & UINT64_C(0x600000000)) != 0)
        {
            if (((static_cast<int32_t>(c.s16((v + 0x2Cu))) != static_cast<int32_t>(c.s16((e + 0x10u)))) || (static_cast<int32_t>(c.s16((v + 0x2Eu))) != static_cast<int32_t>(c.s16((e + 0x12u))))))
            {
                c.put16((e + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((e + 0xAu))) | 11));
                c.put32((v + 0xCu), c.u32((v + 0xCu)) | 2u);
            }
        }
    }
    if ((c.u32((v + 0x18u)) & 0x200u) != 0)
    {
        dst = (sp + 0x10u);
        src = (v + 0x40u);
        {
            vf4 = c.quad(src);
            c.putQuad(dst, vf4);
            t11 = dst;
            goto end5;
        }
    end5:;
        {
            t12 = 0x5FEE00u;
            goto end6;
        }
    end6:;
        dst_2 = (sp + 0x20u);
        src_2 = (t12 + 0xC0u);
        {
            vf4 = c.quad(src_2);
            c.putQuad(dst_2, vf4);
            t13 = dst_2;
            goto end7;
        }
    end7:;
        c.call(0x308DA8u, 0x2CEDC8u, {I(0x747B20u), I(t11), I(t13)}); // func_00308DA8
        t14 = static_cast<int32_t>(c.v0());
        if (t14 != 0)
        {
            c.put16((e + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x10u)))), 0.3f)))));
            c.put16((v + 0x2Cu), c.s16((e + 0x10u)));
            c.put16((e + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((e + 0x12u)))), 0.3f)))));
            c.put16((v + 0x2Eu), c.s16((e + 0x12u)));
            c.put16((e + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((e + 0xAu))) | 11));
            c.put32((v + 0xCu), c.u32((v + 0xCu)) | 2u);
        }
        else
        {
            if (((static_cast<int32_t>(c.s16((v + 0x2Cu))) != static_cast<int32_t>(c.s16((e + 0x10u)))) || (static_cast<int32_t>(c.s16((v + 0x2Eu))) != static_cast<int32_t>(c.s16((e + 0x12u))))))
            {
                c.put16((e + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((e + 0xAu))) | 11));
                c.put32((v + 0xCu), c.u32((v + 0xCu)) | 2u);
            }
        }
    }
    if (!((c.u32((v + 0xCu)) & 2u) != 0))
    {
        result = 1;
        goto done;
    }
    c.put32((v + 0xCu), c.u32((v + 0xCu)) ^ 2u);
    if (static_cast<int32_t>(c.s16((e + 0x10u))) > 128)
    {
        c.put16((e + 0x10u), 128);
    }
    if (static_cast<int32_t>(c.s16((e + 0x12u))) > 128)
    {
        c.put16((e + 0x12u), 128);
    }
    d = (sub(static_cast<int32_t>(c.s16((e + 0x10u))), static_cast<int32_t>(c.s16((v + 0x2Cu)))));
    if ((d < 0 ? sub(int32_t{0}, d) : d) >= 7)
    {
        c.put16((e + 0x10u), static_cast<int16_t>((d < 0 ? (sub(static_cast<int32_t>(c.s16((v + 0x2Cu))), 6)) : (add(static_cast<int32_t>(c.s16((v + 0x2Cu))), 6)))));
    }
    c.put16((v + 0x2Cu), c.s16((e + 0x10u)));
    d = (sub(static_cast<int32_t>(c.s16((e + 0x12u))), static_cast<int32_t>(c.s16((v + 0x2Eu)))));
    if ((d < 0 ? sub(int32_t{0}, d) : d) >= 7)
    {
        c.put16((e + 0x12u), static_cast<int16_t>((d < 0 ? (sub(static_cast<int32_t>(c.s16((v + 0x2Eu))), 6)) : (add(static_cast<int32_t>(c.s16((v + 0x2Eu))), 6)))));
    }
    c.put16((v + 0x2Eu), c.s16((e + 0x12u)));
    d = (sub(static_cast<int32_t>(c.s16((e + 0x14u))), static_cast<int32_t>(c.s16((v + 0x30u)))));
    if ((d < 0 ? sub(int32_t{0}, d) : d) >= 4)
    {
        c.put16((e + 0x14u), static_cast<int16_t>((d >= 0 ? (add(static_cast<int32_t>(c.s16((v + 0x30u))), 3)) : (sub(static_cast<int32_t>(c.s16((v + 0x30u))), 3)))));
    }
    c.put16((v + 0x30u), c.s16((e + 0x14u)));
    once0 = 0u;
    for (;;)
    {
        if (!((sub(static_cast<int32_t>(c.s16((e + 0x16u))), static_cast<int32_t>(c.s16((v + 0x32u))))) >= 180)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16((e + 0x16u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((e + 0x16u))), 360)));
        }
    }
    once1 = 0u;
    for (;;)
    {
        if (!((sub(static_cast<int32_t>(c.s16((e + 0x16u))), static_cast<int32_t>(c.s16((v + 0x32u))))) < (-179))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16((e + 0x16u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((e + 0x16u))), 360)));
        }
    }
    panDiff = (sub(static_cast<int32_t>(c.s16((e + 0x16u))), static_cast<int32_t>(c.s16((v + 0x32u)))));
    if ((panDiff < 0 ? sub(int32_t{0}, panDiff) : panDiff) >= 13)
    {
        c.put16((e + 0x16u), static_cast<int16_t>((panDiff < 0 ? (sub(static_cast<int32_t>(c.s16((v + 0x32u))), 12)) : (add(static_cast<int32_t>(c.s16((v + 0x32u))), 12)))));
    }
    c.put16((v + 0x32u), static_cast<int16_t>((remainder(static_cast<int32_t>(c.s16((e + 0x16u))), 720))));
    c.call(0x374F30u, 0x2CF038u, {I(c.s32((v + 0x14u))), I(e)}); // AddSoundEntry_374F30
    t15 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t15 != (-1));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf058.c

// cSnd_CalcListenerPanDist
template <class Env>
bool f2CF058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t dist{};
    uint32_t pan{};
    float scale{};
    float ang{};
    float d{};
    int32_t behind{};
    uint32_t t1{};
    float t2{};
    uint32_t t3{};
    uint32_t t4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    dist = static_cast<uint32_t>(c.arg(2));
    pan = static_cast<uint32_t>(c.arg(3));
    scale = 1.0f;
    if (pan != 0x0u)
    {
        {
            t1 = 0x5FEE00u;
            goto end1;
        }
    end1:;
        c.call(0x30A2B0u, 0x2CF0A4u, {I(sp), I((t1 + 0xD0u)), I(pos)}); // sceVu0ApplyMatrix
        c.call(0x1F8180u, 0x2CF0B0u, {}, {c.f32((sp + 0x8u)), c.f32(sp)}); // capVu0Atan2
        t2 = c.f0();
        ang = t2;
        if (flt(ang, 0.0f))
        {
            ang = fadd(ang, 6.2831855f);
        }
        ang = fmul(ang, 57.295776f);
        c.put16(pan, static_cast<int16_t>(toInt((fadd(ang, 0.5f)))));
        c.put16(pan, static_cast<int16_t>((remainder(static_cast<int32_t>(c.s16(pan)), 360))));
        {
            t3 = 0x5FEE00u;
            goto end2;
        }
    end2:;
        if (c.s32((t3 + 0x110u)) == 0)
        {
            behind = (remainder((add(static_cast<int32_t>(c.s16(pan)), 270)), 360));
            if (((behind > 50) && (behind < 310)))
            {
                if (behind <= 180)
                {
                    scale = fadd(scale, (fmul(toFloat((sub(behind, 50))), 0.008f)));
                }
                else
                {
                    scale = fadd(scale, (fmul(toFloat((sub(310, behind))), 0.008f)));
                }
            }
        }
    }
    if (dist != 0x0u)
    {
        {
            t4 = 0x5FEE00u;
            goto end3;
        }
    end3:;
        c.call(0x1F7E48u, 0x2CF1B0u, {I((t4 + 0xC0u)), I(pos)}); // capVu0LengthAB
        t5 = c.f0();
        d = (fmul(t5, scale));
        if (flt(3.2e+04f, d))
        {
            d = 3.2e+04f;
        }
        if (flt(d, 0.0f))
        {
            d = 0.0f;
        }
        c.put16(dist, static_cast<int16_t>(toInt(d)));
    }
done:
    return c.leave();
}

// ---- src/cod/002cf218.c

// cSnd_SeCheckParam
template <class Env>
bool f2CF218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t bank{};
    int16_t no{};
    uint32_t out{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    bank = static_cast<int16_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.call(0x374CB8u, 0x2CF238u, {I(static_cast<int32_t>(bank)), I(static_cast<int32_t>(no)), I(out)}); // SdeIssTblGet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == (-1))
    {
        result = (-1);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf258.c

// func_002CF258
template <class Env>
bool f2CF258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t obj{};
    int32_t t1{};
    int16_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    c.call(0x3756F0u, 0x2CF26Cu, {I(a0)}); // SdeSystemOutModeGet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 2)
    {
        result = c.s16((obj + 0x12u));
        goto done;
    }
    result = c.s16((obj + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002CF298
template <class Env>
bool f2CF298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t t1{};
    int16_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x3756F0u, 0x2CF2ACu, {I(static_cast<int32_t>(obj))}); // SdeSystemOutModeGet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 2)
    {
        result = c.s16((obj + 0x2Eu));
        goto done;
    }
    result = c.s16((obj + 0x2Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// cSeData_Init
template <class Env>
bool f2CF2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32(p, 0);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x10u), 0);
    c.put32((p + 0x14u), 0);
    c.put32((p + 0x18u), 0);
    c.put32((p + 0x1Cu), 0);
    c.put32((p + 0x20u), 0);
    c.put32((p + 0x24u), 0);
    c.put32((p + 0x28u), (-1));
    c.put32((p + 0x3Cu), (-1));
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf310.c

// cSeData_Release
template <class Env>
bool f2CF310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t b{};
    uint32_t pool{};
    d = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBE68u, 0x2CF334u, {I(0x5FEE00u), I(c.s32((d + 0x2Cu))), I(0)}); // cSnd_SeVoiceCallAll
    c.call(0x2CF830u, 0x2CF33Cu, {I(d)}); // cSeData_IsReadDone
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x200F50u, 0x2CF354u, {I(0x583F20u), I(c.s32((d + 0x38u)))}); // cDvd_cancel
    }
    c.call(0x2CFD38u, 0x2CF360u, {I(d), I(4)}); // cSeData_HasLoadBits
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 1;
    if (t4 != 0)
    {
        c.call(0x2CFD38u, 0x2CF378u, {I(d), I(8)}); // cSeData_HasLoadBits
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    t6 = (t4 != 0);
    if (t6 != 0)
    {
        c.call(0x323000u, 0x2CF388u, {I(c.s32((d + 0x28u)))}); // func_00323000
        t5 = static_cast<int32_t>(c.v0());
        t6 = t5 == 2;
    }
    if ((t6 != 0))
    {
        c.call(0x322F58u, 0x2CF39Cu, {}); // func_00322F58
    }
    if (c.u32((d + 0x10u)) != 0x0u)
    {
        c.call(0x2CFD38u, 0x2CF3B0u, {I(d), I(256)}); // cSeData_HasLoadBits
        t7 = static_cast<int32_t>(c.v0());
        if (t7 == 0)
        {
            b = c.u32((d + 0x10u));
            pool = c.u32((d + 0x8u));
            if (b != 0x0u)
            {
                c.call(0x2A9680u, 0x2CF3CCu, {I(pool), I(b)}); // cHeap_free
            }
        }
        c.call(0x375A78u, 0x2CF3D4u, {I16(static_cast<int16_t>(c.s32((d + 0x2Cu))))}); // func_00375A78
    }
    if (c.s32((d + 0x18u)) != 0)
    {
        c.call(0x3B5A50u, 0x2CF3E8u, {I(c.s32((d + 0x18u)))}); // Tramp_sceSifFreeSysMemory_3B5A50
    }
    if (c.s32((d + 0x1Cu)) != 0)
    {
        c.call(0x2CFE48u, 0x2CF3FCu, {I(d), I(c.s32((d + 0x1Cu)))}); // cSeData_HeapFree
    }
    if (c.s32((d + 0x24u)) != 0)
    {
        c.call(0x2A9680u, 0x2CF410u, {I(c.u32((d + 0x8u))), I(static_cast<uint32_t>(c.s32((d + 0x24u))))}); // cHeap_free
    }
    c.call(0x3A52F0u, 0x2CF420u, {I(d), I(0), I(64)}); // func_003A52F0
    c.put32((d + 0x28u), (-1));
    c.put32((d + 0x3Cu), (-1));
done:
    return c.leave();
}

// cSeData_Update
template <class Env>
bool f2CF440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t r{};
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
    d = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CFD38u, 0x2CF45Cu, {I(d), I(1)}); // cSeData_HasLoadBits
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    if (c.s32(d) != 0)
    {
        c.call(0x2CFC88u, 0x2CF478u, {I(d)}); // cSeData_IsFailed
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            c.call(0x375128u, 0x2CF488u, {I16(static_cast<int16_t>(c.s32((d + 0x2Cu))))}); // func_00375128
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                goto done;
            }
            c.call(0x2CF9A8u, 0x2CF498u, {I(d)}); // cSeData_HasBankKeys
            t4 = static_cast<int32_t>(c.v0());
            if (t4 == 0)
            {
                goto done;
            }
            c.call(0x2CFD38u, 0x2CF4ACu, {I(d), I(4)}); // cSeData_HasLoadBits
            t5 = static_cast<int32_t>(c.v0());
            t7 = t5 == 1;
            if (t7 != 0)
            {
                c.call(0x2CFD38u, 0x2CF4BCu, {I(d), I(8)}); // cSeData_HasLoadBits
                t6 = static_cast<int32_t>(c.v0());
                t7 = t6 == 0;
            }
            t9 = (t7 != 0);
            if (t9 != 0)
            {
                c.call(0x323000u, 0x2CF4CCu, {I(c.s32((d + 0x28u)))}); // func_00323000
                t8 = static_cast<int32_t>(c.v0());
                t9 = t8 == 2;
            }
            if ((t9 != 0))
            {
                goto done;
            }
            c.call(0x2CF310u, 0x2CF4E0u, {I(d)}); // cSeData_Release
            goto done;
        }
        if (c.s32(d) != 1)
        {
            goto done;
        }
    }
    c.call(0x2CFD38u, 0x2CF4FCu, {I(d), I(2)}); // cSeData_HasLoadBits
    t10 = static_cast<int32_t>(c.v0());
    if (t10 == 0)
    {
        c.call(0x2CF830u, 0x2CF50Cu, {I(d)}); // cSeData_IsReadDone
        t11 = static_cast<int32_t>(c.v0());
        if (t11 != 1)
        {
            goto done;
        }
        c.call(0x2CFA08u, 0x2CF520u, {I(d)}); // cSeData_CheckImage
        t12 = static_cast<int32_t>(c.v0());
        r = t12;
    }
    else
    {
        c.call(0x2CFD38u, 0x2CF530u, {I(d), I(32)}); // cSeData_HasLoadBits
        t13 = static_cast<int32_t>(c.v0());
        if (t13 != 0)
        {
            goto L1_loaded;
        }
        c.call(0x2CFD38u, 0x2CF540u, {I(d), I(16)}); // cSeData_HasLoadBits
        t14 = static_cast<int32_t>(c.v0());
        if (t14 == 0)
        {
            c.call(0x2CF888u, 0x2CF550u, {I(d)}); // cSeData_AllocSysMem
            t15 = static_cast<int32_t>(c.v0());
            if (t15 == 0)
            {
                goto done;
            }
        }
        c.call(0x2CF868u, 0x2CF560u, {I(d)}); // cSeData_IsBankIdle
        t16 = static_cast<int32_t>(c.v0());
        if (t16 != 1)
        {
            goto done;
        }
        c.call(0x2CF8E8u, 0x2CF574u, {I(d)}); // cSeData_ResolveBank
        t17 = static_cast<int32_t>(c.v0());
        r = t17;
    }
    if (r == 0)
    {
        c.call(0x2CFC98u, 0x2CF584u, {I(d)}); // cSeData_SetFailed
    }
    goto done;
    L1_loaded:;
    c.call(0x2CFD38u, 0x2CF594u, {I(d), I(4)}); // cSeData_HasLoadBits
    t18 = static_cast<int32_t>(c.v0());
    t20 = t18 == 1;
    if (t20 != 0)
    {
        c.call(0x2CFD38u, 0x2CF5A8u, {I(d), I(8)}); // cSeData_HasLoadBits
        t19 = static_cast<int32_t>(c.v0());
        t20 = t19 == 0;
    }
    t22 = (t20 != 0);
    if (t22 != 0)
    {
        c.call(0x323000u, 0x2CF5B8u, {I(c.s32((d + 0x28u)))}); // func_00323000
        t21 = static_cast<int32_t>(c.v0());
        t22 = t21 == 3;
    }
    if ((t22 != 0))
    {
        c.call(0x2CFCB0u, 0x2CF5CCu, {I(d), I(8)}); // cSeData_AddLoadBits
    }
    c.call(0x2CF9A8u, 0x2CF5D4u, {I(d)}); // cSeData_HasBankKeys
    t23 = static_cast<int32_t>(c.v0());
    if (t23 == 1)
    {
        c.call(0x2CFB60u, 0x2CF5E8u, {I(d)}); // cSeData_RegisterBank
    }
done:
    return c.leave();
}

// ---- src/cod/002cf600.c

// cSeData_LoadFile
template <class Env>
bool f2CF600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t bankId{};
    uint32_t file{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    d = static_cast<uint32_t>(c.arg(0));
    bankId = static_cast<int32_t>(c.arg(1));
    file = static_cast<uint32_t>(c.arg(2));
    if (c.s32(d) != 0)
    {
        if (c.s32(0x747A2Cu) >= 0)
        {
            result = 0;
            goto done;
        }
        c.call(0x2CF310u, 0x2CF640u, {I(d)}); // cSeData_Release
    }
    c.put32((d + 0x2Cu), bankId);
    c.put32(d, 1);
    c.put32((d + 0x3Cu), 0x7FFFFFFF);
    c.call(0x2CFD50u, 0x2CF660u, {I(d)}); // cSeData_SelectHeap
    c.call(0x3A6C58u, 0x2CF674u, {I(sp), I(0x44CF68u), I(file)}); // func_003A6C58
    c.call(0x2011F8u, 0x2CF688u, {I(0x583F20u), I(sp)}); // cDvd_FileExist
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 == 0;
    if (t3 == 0)
    {
        c.call(0x200CB0u, 0x2CF6B0u, {I(0x583F20u), I(sp), I((d + 0x10u)), I(c.u32((d + 0x8u))), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
        t2 = static_cast<int32_t>(c.v0());
        c.put32((d + 0x38u), t2);
        t3 = t2 == 0;
    }
    if (((t3 != 0) || (c.u32((d + 0x10u)) == 0x0u)))
    {
        c.call(0x2CF310u, 0x2CF6CCu, {I(d)}); // cSeData_Release
        result = 0;
        goto done;
    }
    else
    {
        c.call(0x2CFCB0u, 0x2CF6DCu, {I(d), I(1)}); // cSeData_AddLoadBits
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf258.c

// cSeData_LoadNumbered
template <class Env>
bool f2CF6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t bankId{};
    int32_t owner{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    bankId = static_cast<int32_t>(c.arg(1));
    owner = static_cast<int32_t>(c.arg(2));
    c.call(0x2CFE68u, 0x2CF720u, {I(d), I(bankId), I(owner), I(sp)}); // cSeData_MakeFileName
    c.call(0x2CF600u, 0x2CF730u, {I(d), I(bankId), I(sp)}); // cSeData_LoadFile
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 1)
    {
        c.put32((d + 0x3Cu), owner);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf760.c

// cSeData_LoadFromBuf
template <class Env>
bool f2CF760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t bankId{};
    uint32_t buf{};
    int32_t owner{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    d = static_cast<uint32_t>(c.arg(0));
    bankId = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    owner = static_cast<int32_t>(c.arg(3));
    if (c.s32(d) != 0)
    {
        c.call(0x2CF310u, 0x2CF79Cu, {I(d)}); // cSeData_Release
    }
    c.put32((d + 0x2Cu), bankId);
    c.put32((d + 0x3Cu), owner);
    c.put32(d, 1);
    c.call(0x2CFD50u, 0x2CF7B4u, {I(d)}); // cSeData_SelectHeap
    c.put32((d + 0x10u), buf);
    c.call(0x2CFCB0u, 0x2CF7C4u, {I(d), I(385)}); // cSeData_AddLoadBits
    c.call(0x2CFA08u, 0x2CF7CCu, {I(d)}); // cSeData_CheckImage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2CF868u, 0x2CF7DCu, {I(d)}); // cSeData_IsBankIdle
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 1)
        {
            result = 1;
            goto done;
        }
        c.call(0x2CF888u, 0x2CF7ECu, {I(d)}); // cSeData_AllocSysMem
        t3 = static_cast<int32_t>(c.v0());
        t5 = t3 != 0;
        if (t5 != 0)
        {
            c.call(0x2CF8E8u, 0x2CF7FCu, {I(d)}); // cSeData_ResolveBank
            t4 = static_cast<int32_t>(c.v0());
            t5 = t4 != 0;
        }
        if ((t5 != 0))
        {
            result = 1;
            goto done;
        }
    }
    c.call(0x2CFC98u, 0x2CF80Cu, {I(d)}); // cSeData_SetFailed
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf258.c

// cSeData_IsReadDone
template <class Env>
bool f2CF830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t req{};
    int32_t result{};
    int32_t t1{};
    d = static_cast<uint32_t>(c.arg(0));
    req = c.s32((d + 0x38u));
    if (req == 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x201098u, 0x2CF84Cu, {I(0x583F20u), I(req)}); // cDvd_Check
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSeData_IsBankIdle
template <class Env>
bool f2CF868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t result{};
    int32_t t1{};
    d = static_cast<uint32_t>(c.arg(0));
    c.call(0x375128u, 0x2CF878u, {I16(static_cast<int16_t>(c.s32((d + 0x2Cu))))}); // func_00375128
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSeData_AllocSysMem
template <class Env>
bool f2CF888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    d = static_cast<uint32_t>(c.arg(0));
    if (c.s32((d + 0x18u)) != 0)
    {
        result = 0;
        goto done;
    }
    p = c.u32((d + 0x10u));
    if (c.s32((p + 0x20u)) != static_cast<int32_t>(p))
    {
        c.call(0x2D3050u, 0x2CF8C4u, {I(0x603A40u), I(c.s32((p + 0x20u))), I((d + 0x18u)), I(c.s32((p + 0x24u)))}); // cSif_allocAndForward
        t1 = static_cast<int32_t>(c.v0());
        c.put32((d + 0x30u), t1);
    }
    c.call(0x2CFCB0u, 0x2CF8D4u, {I(d), I(16)}); // cSeData_AddLoadBits
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf760.c

// cSeData_ResolveBank
template <class Env>
bool f2CF8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t base{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    d = static_cast<uint32_t>(c.arg(0));
    if (c.s32((d + 0x1Cu)) != 0)
    {
        result = 0;
        goto done;
    }
    base = c.s32((c.u32((d + 0x10u)) + 0x28u));
    if (base != static_cast<int32_t>(c.u32((d + 0x10u))))
    {
        c.call(0x2CFE28u, 0x2CF924u, {I(d), I(c.s32((c.u32((d + 0x10u)) + 0x2Cu)))}); // cSeData_HeapAlloc
        t1 = static_cast<int32_t>(c.v0());
        c.put32((d + 0x1Cu), t1);
        if (c.s32((d + 0x1Cu)) == 0)
        {
            result = 0;
            goto done;
        }
        if ((c.u32(0x747A34u) & 0x10000000u) != 0u)
        {
            c.call(0x3A6A20u, 0x2CF964u, {I(0x44CF78u), I(c.s32((d + 0x3Cu))), I(c.s32((d + 0x2Cu))), I(c.s32((c.u32((d + 0x10u)) + 0x2Cu)))}); // func_003A6A20
        }
        c.call(0x2D30E0u, 0x2CF980u, {I(0x603A40u), I(base), I(c.s32((d + 0x1Cu))), I(c.s32((c.u32((d + 0x10u)) + 0x2Cu)))}); // func_002D30E0
        t2 = static_cast<int32_t>(c.v0());
        c.put32((d + 0x34u), t2);
    }
    c.call(0x2CFCB0u, 0x2CF990u, {I(d), I(32)}); // cSeData_AddLoadBits
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf600.c

// cSeData_HasBankKeys
template <class Env>
bool f2CF9A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D2EE8u, 0x2CF9D0u, {I(0x603A40u), I(c.s32((d + 0x30u)))}); // BankTable_isKeyFree
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 == 0;
    if (t3 == 0)
    {
        c.call(0x2D2EE8u, 0x2CF9E4u, {I(0x603A40u), I(c.s32((d + 0x34u)))}); // BankTable_isKeyFree
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 == 0;
    }
    if ((t3 != 0))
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

// cSeData_CheckImage
template <class Env>
bool f2CFA08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t b{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    d = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A5BD8u, 0x2CFA2Cu, {I(c.u32((d + 0x10u))), I(0x44CFB8u), I(3)}); // func_003A5BD8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    b = c.u32((d + 0x10u));
    if (!feq(c.f32((b + 0x4u)), 1.1f))
    {
        result = 0;
        goto done;
    }
    if (c.s32((b + 0x10u)) == 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((b + 0xCu))) == 0)
    {
        c.put32((b + 0x10u), add(c.s32((b + 0x10u)), static_cast<int32_t>(b)));
        t2 = c.u32((d + 0x10u));
        c.put32((t2 + 0x20u), add(c.s32((t2 + 0x20u)), static_cast<int32_t>(b)));
        t3 = c.u32((d + 0x10u));
        c.put32((t3 + 0x28u), add(c.s32((t3 + 0x28u)), static_cast<int32_t>(b)));
        if (c.s32((c.u32((d + 0x10u)) + 0x18u)) != 0)
        {
            t4 = c.u32((d + 0x10u));
            c.put32((t4 + 0x18u), add(c.s32((t4 + 0x18u)), static_cast<int32_t>(b)));
        }
        c.put8((c.u32((d + 0x10u)) + 0xCu), 1u);
    }
    b = c.u32((d + 0x10u));
    c.put32((d + 0x14u), static_cast<uint32_t>(c.s32((b + 0x10u))));
    if (c.s32((d + 0x3Cu)) == 0x7FFFFFFF)
    {
        c.put32((d + 0x3Cu), c.s32((b + 0x8u)));
    }
    c.put32((d + 0x28u), (add(c.s32((d + 0x2Cu)), 130)));
    c.put32((d + 0x20u), c.s32((c.u32((d + 0x10u)) + 0x18u)));
    c.call(0x2CFCB0u, 0x2CFB04u, {I(d), I(4)}); // cSeData_AddLoadBits
    if (c.s32((c.u32((d + 0x10u)) + 0x30u)) != 0)
    {
        c.call(0x2CFBC0u, 0x2CFB1Cu, {I(d)}); // cSeData_PrepareDecode
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == 0)
        {
            c.call(0x2CFCB0u, 0x2CFB2Cu, {I(d), I(8)}); // cSeData_AddLoadBits
        }
    }
    else
    {
        c.call(0x2CFCB0u, 0x2CFB3Cu, {I(d), I(8)}); // cSeData_AddLoadBits
    }
    c.call(0x2CFCB0u, 0x2CFB48u, {I(d), I(2)}); // cSeData_AddLoadBits
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf258.c

// cSeData_RegisterBank
template <class Env>
bool f2CFB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t p{};
    d = static_cast<uint32_t>(c.arg(0));
    p = c.u32((d + 0x10u));
    c.call(0x374B70u, 0x2CFB8Cu, {I16(static_cast<int16_t>(c.s32((d + 0x2Cu)))), I(c.u32((d + 0x14u))), I(c.s32((d + 0x18u))), I(c.s32((d + 0x1Cu))), I(static_cast<uint32_t>(c.s32((p + 0x18u))))}); // func_00374B70
    c.call(0x375988u, 0x2CFBA0u, {I16(static_cast<int16_t>(c.s32((d + 0x2Cu)))), I(c.u32((d + 0x14u))), I(c.s32((d + 0x18u))), I(c.s32((d + 0x1Cu)))}); // SdeSsqHedOpen
    c.call(0x2CFCB0u, 0x2CFBACu, {I(d), I(64)}); // cSeData_AddLoadBits
done:
    return c.leave();
}

// ---- src/cod/001793d0.c

// cSeData_PrepareDecode
template <class Env>
bool f2CFBC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t x{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CFC68u, 0x2CFBD4u, {I(p)}); // cSeData_IsAlive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2CFBFCu, {I((((c.u32(static_cast<uint32_t>(c.s32((p + 0x20u)))) + 0x8Eu) >> 1) * 4u)), I(0x10u), I(c.u32((p + 0x8u)))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((p + 0x24u), static_cast<int32_t>(t2));
    x = c.u32((p + 0x10u));
    c.call(0x1FF9C0u, 0x2CFC20u, {I(0x580D40u), I((x + static_cast<uint32_t>(c.s32((x + 0x30u))))), I(0), I(0)}); // FindEntryValue_1FF9C0
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    c.call(0x322A68u, 0x2CFC34u, {I(static_cast<uint32_t>(c.s32((p + 0x28u)))), I(0), I(r), I(c.s32((p + 0x24u)))}); // func_00322A68
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CFCB0u, 0x2CFC48u, {I(p), I(4)}); // cSeData_AddLoadBits
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf258.c

// cSeData_IsAlive
template <class Env>
bool f2CFC68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32(d) == 2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSeData_IsFree
template <class Env>
bool f2CFC78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32(d) == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSeData_IsFailed
template <class Env>
bool f2CFC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32(d) == 3);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSeData_SetFailed
template <class Env>
bool f2CFC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    d = static_cast<uint32_t>(c.arg(0));
    if (c.s32(d) != 0)
    {
        c.put32(d, 3);
    }
done:
    return c.leave();
}

// cSeData_AddLoadBits
template <class Env>
bool f2CFCB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t bits{};
    int32_t t1{};
    int32_t t2{};
    uint32_t p{};
    d = static_cast<uint32_t>(c.arg(0));
    bits = static_cast<int32_t>(c.arg(1));
    c.put32((d + 0x4u), c.u32((d + 0x4u)) | static_cast<uint32_t>(bits));
    c.call(0x2CFD38u, 0x2CFCD4u, {I(d), I(0x7Fu)}); // cSeData_HasLoadBits
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x2CFD38u, 0x2CFCECu, {I(d), I(0x80u)}); // cSeData_HasLoadBits
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            p = c.u32((d + 0x10u));
            if (c.s32((p + 0x20u)) != static_cast<int32_t>(p))
            {
                c.call(0x2A9648u, 0x2CFD10u, {I(static_cast<int32_t>(c.u32((d + 0x8u)))), I(p), I((sub(c.s32((p + 0x20u)), static_cast<int32_t>(p)))), I(16)}); // func_002A9648
            }
            c.toItself(0x2CFD1Cu, {I(d), I(128)});
            f2CFCB0(env, ctx);
            c.fromItself(); // cSeData_AddLoadBits
        }
        c.put32(d, 2);
    }
done:
    return c.leave();
}

// cSeData_HasLoadBits
template <class Env>
bool f2CFD38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t mask{};
    int32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    mask = static_cast<uint32_t>(c.arg(1));
    result = static_cast<int32_t>(((~c.u32((d + 0x4u))) & mask) == 0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cfd50.c

// cSeData_SelectHeap
template <class Env>
bool f2CFD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    d = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((d + 0x2Cu)))
    {
        case 0:;
        c.put32((d + 0x8u), 0x754210u);
        c.put32((d + 0xCu), 0x602F80u);
        break;
        case 3:;
        c.put32((d + 0x8u), 0x754210u);
        c.put32((d + 0xCu), 0x602F80u);
        break;
        case 1:;
        case 7:;
        case 8:;
        case 9:;
        case 10:;
        case 11:;
        case 12:;
        case 13:;
        case 16:;
        case 17:;
        case 18:;
        case 19:;
        if ((((((static_cast<int32_t>(c.u16(0x747A50u)) == 1284) || (static_cast<int32_t>(c.u16(0x747A50u)) == 1286)) || (static_cast<int32_t>(c.u16(0x747A50u)) == 2049)) || (static_cast<int32_t>(c.u16(0x747A50u)) == 79)) || (static_cast<int32_t>(c.u16(0x747A50u)) == 78)))
        {
            c.put32((d + 0x8u), 0x754220u);
        }
        else
        {
            c.put32((d + 0x8u), 0x754210u);
        }
        c.put32((d + 0xCu), 0x6036A0u);
        break;
        case 2:;
        case 4:;
        case 5:;
        case 6:;
        case 14:;
        case 15:;
        default:;
        c.put32((d + 0x8u), 0x754210u);
        c.put32((d + 0xCu), 0x603310u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002cf258.c

// cSeData_HeapAlloc
template <class Env>
bool f2CFE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t size{};
    int32_t result{};
    int32_t t1{};
    d = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    c.call(0x2CD7C8u, 0x2CFE38u, {I(c.u32((d + 0xCu))), I(size)}); // cSndMemHeap_Alloc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSeData_HeapFree
template <class Env>
bool f2CFE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CD890u, 0x2CFE58u, {I(c.s32((a0 + 0xCu)))}); // cSndMemHeap_Free
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cfe68.c

// cSeData_MakeFileName
template <class Env>
bool f2CFE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t bankId{};
    int32_t owner{};
    uint32_t name{};
    d = static_cast<uint32_t>(c.arg(0));
    bankId = static_cast<int32_t>(c.arg(1));
    owner = static_cast<int32_t>(c.arg(2));
    name = static_cast<uint32_t>(c.arg(3));
    switch (bankId)
    {
        case 3:;
        c.call(0x3A6C58u, 0x2CFEFCu, {I(name), I(0x44D010u), I(c.s32(0x3C310Cu)), I((owner & 255))}); // func_003A6C58
        break;
        case 2:;
        c.call(0x3A6C58u, 0x2CFED8u, {I(name), I(0x44D018u), I(c.s32((0x3C3100u + static_cast<uint32_t>(bankId) * 4u))), I((owner & 4095))}); // func_003A6C58
        break;
        case 1:;
        case 7:;
        case 8:;
        case 9:;
        case 10:;
        case 11:;
        case 12:;
        case 13:;
        case 16:;
        case 17:;
        case 18:;
        case 19:;
        c.call(0x3A6C58u, 0x2CFEFCu, {I(name), I(0x44D010u), I(c.s32(0x3C3104u)), I((owner & 255))}); // func_003A6C58
        break;
        case 6:;
        c.call(0x3A6C58u, 0x2CFF20u, {I(name), I(0x44D010u), I(c.s32(0x3C3118u)), I((owner & 255))}); // func_003A6C58
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002cff30.c

// cBgmData_Init
template <class Env>
bool f2CFF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    c.put8(d, 0);
    c.put8((d + 0x1u), 0);
    c.put32((d + 0x4u), 0);
    c.put32((d + 0xCu), 0x0u);
    c.put32((d + 0x10u), 0x0u);
    c.put32((d + 0x14u), 0x0u);
    c.put32((d + 0x18u), (-1));
    c.put32((d + 0x20u), (-1));
    result = d;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf258.c

// cBgmData_IsReady
template <class Env>
bool f2CFF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((d + 0x4u)) == 15);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cBgmData_IsEmpty
template <class Env>
bool f2CFF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t result{};
    d = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((d + 0x4u)) == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cf760.c

// cBgmData_Reset
template <class Env>
bool f2CFF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    d = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D0318u, 0x2CFFA4u, {I(d)}); // cBgmData_IsReadDone
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x200F50u, 0x2CFFBCu, {I(0x583F20u), I(c.s32((d + 0x1Cu)))}); // cDvd_cancel
    }
    c.call(0x2D03D0u, 0x2CFFC8u, {I(d), I(4)}); // cBgmData_HasLoadBits
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 1;
    if (t4 != 0)
    {
        c.call(0x2D03D0u, 0x2CFFE0u, {I(d), I(8)}); // cBgmData_HasLoadBits
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    t6 = (t4 != 0);
    if (t6 != 0)
    {
        c.call(0x323000u, 0x2CFFF0u, {I(c.s32((d + 0x18u)))}); // func_00323000
        t5 = static_cast<int32_t>(c.v0());
        t6 = t5 == 2;
    }
    if ((t6 != 0))
    {
        c.call(0x322F58u, 0x2D0004u, {}); // func_00322F58
    }
    if (c.u32((d + 0xCu)) != 0x0u)
    {
        c.call(0x2A9680u, 0x2D0018u, {I(c.u32((d + 0x8u))), I(c.u32((d + 0xCu)))}); // cHeap_free
    }
    if (c.u32((d + 0x14u)) != 0x0u)
    {
        c.call(0x2A9680u, 0x2D002Cu, {I(c.u32((d + 0x8u))), I(c.u32((d + 0x14u)))}); // cHeap_free
    }
    c.call(0x3A52F0u, 0x2D003Cu, {I(d), I(0), I(68)}); // func_003A52F0
    c.put32((d + 0x20u), (-1));
    c.put32((d + 0x18u), (-1));
    c.put8((d + 0x24u), static_cast<int8_t>(c.u8(0x44D070u)));
done:
    return c.leave();
}
}

extern const Function kCode2C[318] = {
    {"func_002C0038", 0x2C0038u, &callEntry<&f2C0038<kamite::native::RealEnv>>, &g_held<&f2C0038<kamite::native::RealEnv>>},
    {"func_002C02E8", 0x2C02E8u, &callEntry<&f2C02E8<kamite::native::RealEnv>>, &g_held<&f2C02E8<kamite::native::RealEnv>>},
    {"cSaveManager_setCheckPoint", 0x2C05B0u, &callEntry<&f2C05B0<kamite::native::RealEnv>>, &g_held<&f2C05B0<kamite::native::RealEnv>>},
    {"cSaveManager_getCheckPoint", 0x2C06D0u, &callEntry<&f2C06D0<kamite::native::RealEnv>>, &g_held<&f2C06D0<kamite::native::RealEnv>>},
    {"func_002C0840", 0x2C0840u, &callEntry<&f2C0840<kamite::native::RealEnv>>, &g_held<&f2C0840<kamite::native::RealEnv>>},
    {"func_002C09E8", 0x2C09E8u, &callEntry<&f2C09E8<kamite::native::RealEnv>>, &g_held<&f2C09E8<kamite::native::RealEnv>>},
    {"func_002C0A08", 0x2C0A08u, &callEntry<&f2C0A08<kamite::native::RealEnv>>, &g_held<&f2C0A08<kamite::native::RealEnv>>},
    {"func_002C0A28", 0x2C0A28u, &loopEntry<&f2C0A28<kamite::native::RealEnv>>, &g_held<&f2C0A28<kamite::native::RealEnv>>},
    {"func_002C0A78", 0x2C0A78u, &callEntry<&f2C0A78<kamite::native::RealEnv>>, &g_held<&f2C0A78<kamite::native::RealEnv>>},
    {"HitNode_dispatchByKind", 0x2C0A98u, &callEntry<&f2C0A98<kamite::native::RealEnv>>, &g_held<&f2C0A98<kamite::native::RealEnv>>},
    {"HitNode_containsQuadPoint", 0x2C0B38u, &loopEntry<&f2C0B38<kamite::native::RealEnv>>, &g_held<&f2C0B38<kamite::native::RealEnv>>},
    {"func_002C0C28", 0x2C0C28u, &leafEntry<&f2C0C28<kamite::native::RealEnv>>, &g_held<&f2C0C28<kamite::native::RealEnv>>},
    {"func_002C0CB0", 0x2C0CB0u, &leafEntry<&f2C0CB0<kamite::native::RealEnv>>, &g_held<&f2C0CB0<kamite::native::RealEnv>>},
    {"cSceAtUnit_AtInit", 0x2C0D18u, &callEntry<&f2C0D18<kamite::native::RealEnv>>, &g_held<&f2C0D18<kamite::native::RealEnv>>},
    {"cSceAtUnit_AreaSet", 0x2C0DA8u, &callEntry<&f2C0DA8<kamite::native::RealEnv>>, &g_held<&f2C0DA8<kamite::native::RealEnv>>},
    {"cSceAtUnit_ActTypeSet", 0x2C0DD8u, &leafEntry<&f2C0DD8<kamite::native::RealEnv>>, &g_held<&f2C0DD8<kamite::native::RealEnv>>},
    {"cSceAtUnit_SetEnable", 0x2C0DE8u, &callEntry<&f2C0DE8<kamite::native::RealEnv>>, &g_held<&f2C0DE8<kamite::native::RealEnv>>},
    {"func_002C0E20", 0x2C0E20u, &leafEntry<&f2C0E20<kamite::native::RealEnv>>, &g_held<&f2C0E20<kamite::native::RealEnv>>},
    {"cSceAtUnit_SetDisable", 0x2C0E28u, &callEntry<&f2C0E28<kamite::native::RealEnv>>, &g_held<&f2C0E28<kamite::native::RealEnv>>},
    {"func_002C0E60", 0x2C0E60u, &leafEntry<&f2C0E60<kamite::native::RealEnv>>, &g_held<&f2C0E60<kamite::native::RealEnv>>},
    {"func_002C0E68", 0x2C0E68u, &leafEntry<&f2C0E68<kamite::native::RealEnv>>, &g_held<&f2C0E68<kamite::native::RealEnv>>},
    {"cSceAtUnit_getCenterPos", 0x2C0E78u, &callEntry<&f2C0E78<kamite::native::RealEnv>>, &g_held<&f2C0E78<kamite::native::RealEnv>>},
    {"func_002C0ED0", 0x2C0ED0u, &loopEntry<&f2C0ED0<kamite::native::RealEnv>>, &g_held<&f2C0ED0<kamite::native::RealEnv>>},
    {"func_002C0F90", 0x2C0F90u, &callEntry<&f2C0F90<kamite::native::RealEnv>>, &g_held<&f2C0F90<kamite::native::RealEnv>>},
    {"SlotOwner_freeSlots", 0x2C1270u, &callEntry<&f2C1270<kamite::native::RealEnv>>, &g_held<&f2C1270<kamite::native::RealEnv>>},
    {"func_002C12C8", 0x2C12C8u, &callEntry<&f2C12C8<kamite::native::RealEnv>>, &g_held<&f2C12C8<kamite::native::RealEnv>>},
    {"cSceAtManager_clearCursor", 0x2C14F8u, &callEntry<&f2C14F8<kamite::native::RealEnv>>, &g_held<&f2C14F8<kamite::native::RealEnv>>},
    {"func_002C1540", 0x2C1540u, &callEntry<&f2C1540<kamite::native::RealEnv>>, &g_held<&f2C1540<kamite::native::RealEnv>>},
    {"func_002C1618", 0x2C1618u, &callEntry<&f2C1618<kamite::native::RealEnv>>, &g_held<&f2C1618<kamite::native::RealEnv>>},
    {"func_002C1AE0", 0x2C1AE0u, &callEntry<&f2C1AE0<kamite::native::RealEnv>>, &g_held<&f2C1AE0<kamite::native::RealEnv>>},
    {"func_002C1CC8", 0x2C1CC8u, &callEntry<&f2C1CC8<kamite::native::RealEnv>>, &g_held<&f2C1CC8<kamite::native::RealEnv>>},
    {"func_002C1D68", 0x2C1D68u, &callEntry<&f2C1D68<kamite::native::RealEnv>>, &g_held<&f2C1D68<kamite::native::RealEnv>>},
    {"func_002C2070", 0x2C2070u, &leafEntry<&f2C2070<kamite::native::RealEnv>>, &g_held<&f2C2070<kamite::native::RealEnv>>},
    {"func_002C2078", 0x2C2078u, &callEntry<&f2C2078<kamite::native::RealEnv>>, &g_held<&f2C2078<kamite::native::RealEnv>>},
    {"SetNodeCallback_2C2138", 0x2C2138u, &callEntry<&f2C2138<kamite::native::RealEnv>>, &g_held<&f2C2138<kamite::native::RealEnv>>},
    {"func_002C21A0", 0x2C21A0u, &callEntry<&f2C21A0<kamite::native::RealEnv>>, &g_held<&f2C21A0<kamite::native::RealEnv>>},
    {"func_002C2330", 0x2C2330u, &callEntry<&f2C2330<kamite::native::RealEnv>>, &g_held<&f2C2330<kamite::native::RealEnv>>},
    {"ForwardEntityAndExit_2C2368", 0x2C2368u, &callEntry<&f2C2368<kamite::native::RealEnv>>, &g_held<&f2C2368<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_005FEAC0_2C23E0", 0x2C23E0u, &leafEntry<&f2C23E0<kamite::native::RealEnv>>, &g_held<&f2C23E0<kamite::native::RealEnv>>},
    {"func_002C23F0", 0x2C23F0u, &leafEntry<&f2C23F0<kamite::native::RealEnv>>, &g_held<&f2C23F0<kamite::native::RealEnv>>},
    {"func_002C23F8", 0x2C23F8u, &leafEntry<&f2C23F8<kamite::native::RealEnv>>, &g_held<&f2C23F8<kamite::native::RealEnv>>},
    {"func_002C2418", 0x2C2418u, &leafEntry<&f2C2418<kamite::native::RealEnv>>, &g_held<&f2C2418<kamite::native::RealEnv>>},
    {"func_002C2468", 0x2C2468u, &leafEntry<&f2C2468<kamite::native::RealEnv>>, &g_held<&f2C2468<kamite::native::RealEnv>>},
    {"func_002C2470", 0x2C2470u, &leafEntry<&f2C2470<kamite::native::RealEnv>>, &g_held<&f2C2470<kamite::native::RealEnv>>},
    {"func_002C2478", 0x2C2478u, &leafEntry<&f2C2478<kamite::native::RealEnv>>, &g_held<&f2C2478<kamite::native::RealEnv>>},
    {"func_002C2480", 0x2C2480u, &leafEntry<&f2C2480<kamite::native::RealEnv>>, &g_held<&f2C2480<kamite::native::RealEnv>>},
    {"func_002C2488", 0x2C2488u, &leafEntry<&f2C2488<kamite::native::RealEnv>>, &g_held<&f2C2488<kamite::native::RealEnv>>},
    {"FindNodeByHit_2C2490", 0x2C2490u, &callEntry<&f2C2490<kamite::native::RealEnv>>, &g_held<&f2C2490<kamite::native::RealEnv>>},
    {"FindNodeByType_2C2568", 0x2C2568u, &callEntry<&f2C2568<kamite::native::RealEnv>>, &g_held<&f2C2568<kamite::native::RealEnv>>},
    {"FindEntityAtPosition_2C2638", 0x2C2638u, &callEntry<&f2C2638<kamite::native::RealEnv>>, &g_held<&f2C2638<kamite::native::RealEnv>>},
    {"cSceAtManager_SetDoorFunc", 0x2C2728u, &leafEntry<&f2C2728<kamite::native::RealEnv>>, &g_held<&f2C2728<kamite::native::RealEnv>>},
    {"cSceAtManager_AtDataSetExec", 0x2C2750u, &leafEntry<&f2C2750<kamite::native::RealEnv>>, &g_held<&f2C2750<kamite::native::RealEnv>>},
    {"cSceAtManager_AtDataSet_exec", 0x2C2790u, &callEntry<&f2C2790<kamite::native::RealEnv>>, &g_held<&f2C2790<kamite::native::RealEnv>>},
    {"cSceAtManager_AtDataReset", 0x2C2808u, &leafEntry<&f2C2808<kamite::native::RealEnv>>, &g_held<&f2C2808<kamite::native::RealEnv>>},
    {"cSceAtManager_AtDataReset_2C2838", 0x2C2838u, &callEntry<&f2C2838<kamite::native::RealEnv>>, &g_held<&f2C2838<kamite::native::RealEnv>>},
    {"cSceAtManager_AtExecuteUnit", 0x2C2870u, &callEntry<&f2C2870<kamite::native::RealEnv>>, &g_held<&f2C2870<kamite::native::RealEnv>>},
    {"cSceAtManager_AtExecuteById", 0x2C28B0u, &callEntry<&f2C28B0<kamite::native::RealEnv>>, &g_held<&f2C28B0<kamite::native::RealEnv>>},
    {"cSceAtManager_SetEnable_2C28F8", 0x2C28F8u, &callEntry<&f2C28F8<kamite::native::RealEnv>>, &g_held<&f2C28F8<kamite::native::RealEnv>>},
    {"cSceAtManager_SetEnable_2C2950", 0x2C2950u, &callEntry<&f2C2950<kamite::native::RealEnv>>, &g_held<&f2C2950<kamite::native::RealEnv>>},
    {"cSceAtManager_SetDisable", 0x2C29A0u, &callEntry<&f2C29A0<kamite::native::RealEnv>>, &g_held<&f2C29A0<kamite::native::RealEnv>>},
    {"cSceAtManager_SetDisableById", 0x2C29F8u, &callEntry<&f2C29F8<kamite::native::RealEnv>>, &g_held<&f2C29F8<kamite::native::RealEnv>>},
    {"cSceAtManager_getCenterPos", 0x2C2A48u, &callEntry<&f2C2A48<kamite::native::RealEnv>>, &g_held<&f2C2A48<kamite::native::RealEnv>>},
    {"cSceAtManager_isHit", 0x2C2A98u, &callEntry<&f2C2A98<kamite::native::RealEnv>>, &g_held<&f2C2A98<kamite::native::RealEnv>>},
    {"cSceAtManager_getJumpPointAt", 0x2C2AE0u, &callEntry<&f2C2AE0<kamite::native::RealEnv>>, &g_held<&f2C2AE0<kamite::native::RealEnv>>},
    {"cSceAtManager_findJumpPoint", 0x2C2B58u, &callEntry<&f2C2B58<kamite::native::RealEnv>>, &g_held<&f2C2B58<kamite::native::RealEnv>>},
    {"cSceAtManager_initUnitStates", 0x2C2D20u, &callEntry<&f2C2D20<kamite::native::RealEnv>>, &g_held<&f2C2D20<kamite::native::RealEnv>>},
    {"cSceAtManager_refreshUnit", 0x2C2EB8u, &callEntry<&f2C2EB8<kamite::native::RealEnv>>, &g_held<&f2C2EB8<kamite::native::RealEnv>>},
    {"func_002C2EF8", 0x2C2EF8u, &leafEntry<&f2C2EF8<kamite::native::RealEnv>>, &g_held<&f2C2EF8<kamite::native::RealEnv>>},
    {"cSceAtManager_AtHitCheckNo", 0x2C2F08u, &callEntry<&f2C2F08<kamite::native::RealEnv>>, &g_held<&f2C2F08<kamite::native::RealEnv>>},
    {"cSceAtManager_addUnitData", 0x2C2F90u, &callEntry<&f2C2F90<kamite::native::RealEnv>>, &g_held<&f2C2F90<kamite::native::RealEnv>>},
    {"cSceAtManager_delUnitData", 0x2C2FD8u, &callEntry<&f2C2FD8<kamite::native::RealEnv>>, &g_held<&f2C2FD8<kamite::native::RealEnv>>},
    {"cSceAtManager_initFreeList", 0x2C3000u, &loopEntry<&f2C3000<kamite::native::RealEnv>>, &g_held<&f2C3000<kamite::native::RealEnv>>},
    {"cSceAtManager_linkUnit", 0x2C3040u, &leafEntry<&f2C3040<kamite::native::RealEnv>>, &g_held<&f2C3040<kamite::native::RealEnv>>},
    {"cSceAtManager_unlinkUnit", 0x2C3058u, &loopEntry<&f2C3058<kamite::native::RealEnv>>, &g_held<&f2C3058<kamite::native::RealEnv>>},
    {"cSceAtManager_getUnitList", 0x2C30C0u, &leafEntry<&f2C30C0<kamite::native::RealEnv>>, &g_held<&f2C30C0<kamite::native::RealEnv>>},
    {"cSceAtManager_getNextUnit", 0x2C30C8u, &loopEntry<&f2C30C8<kamite::native::RealEnv>>, &g_held<&f2C30C8<kamite::native::RealEnv>>},
    {"cSceAtManager_getUnit", 0x2C3118u, &callEntry<&f2C3118<kamite::native::RealEnv>>, &g_held<&f2C3118<kamite::native::RealEnv>>},
    {"func_002C3190", 0x2C3190u, &leafEntry<&f2C3190<kamite::native::RealEnv>>, &g_held<&f2C3190<kamite::native::RealEnv>>},
    {"func_002C31D0", 0x2C31D0u, &loopEntry<&f2C31D0<kamite::native::RealEnv>>, &g_held<&f2C31D0<kamite::native::RealEnv>>},
    {"InitSubBufferPool_2C3280", 0x2C3280u, &callEntry<&f2C3280<kamite::native::RealEnv>>, &g_held<&f2C3280<kamite::native::RealEnv>>},
    {"ClearActorList_2C32C0", 0x2C32C0u, &callEntry<&f2C32C0<kamite::native::RealEnv>>, &g_held<&f2C32C0<kamite::native::RealEnv>>},
    {"func_002C32F0", 0x2C32F0u, &callEntry<&f2C32F0<kamite::native::RealEnv>>, &g_held<&f2C32F0<kamite::native::RealEnv>>},
    {"ClearInputState_2C33D8", 0x2C33D8u, &callEntry<&f2C33D8<kamite::native::RealEnv>>, &g_held<&f2C33D8<kamite::native::RealEnv>>},
    {"cScenario_moveFrame", 0x2C3500u, &callEntry<&f2C3500<kamite::native::RealEnv>>, &g_held<&f2C3500<kamite::native::RealEnv>>},
    {"cScenario_move", 0x2C3678u, &callEntry<&f2C3678<kamite::native::RealEnv>>, &g_held<&f2C3678<kamite::native::RealEnv>>},
    {"func_002C3818", 0x2C3818u, &leafEntry<&f2C3818<kamite::native::RealEnv>>, &g_held<&f2C3818<kamite::native::RealEnv>>},
    {"cScenario_runRoomExitFunc", 0x2C3820u, &callEntry<&f2C3820<kamite::native::RealEnv>>, &g_held<&f2C3820<kamite::native::RealEnv>>},
    {"cScenario_release", 0x2C3858u, &callEntry<&f2C3858<kamite::native::RealEnv>>, &g_held<&f2C3858<kamite::native::RealEnv>>},
    {"cScenario_taskExec_2C3890", 0x2C3890u, &callEntry<&f2C3890<kamite::native::RealEnv>>, &g_held<&f2C3890<kamite::native::RealEnv>>},
    {"cScenario_taskExec_2C38D8", 0x2C38D8u, &callEntry<&f2C38D8<kamite::native::RealEnv>>, &g_held<&f2C38D8<kamite::native::RealEnv>>},
    {"cScenario_taskExec", 0x2C3920u, &callEntry<&f2C3920<kamite::native::RealEnv>>, &g_held<&f2C3920<kamite::native::RealEnv>>},
    {"cScenario_clearTaskData", 0x2C3968u, &callEntry<&f2C3968<kamite::native::RealEnv>>, &g_held<&f2C3968<kamite::native::RealEnv>>},
    {"cScenario_startSoftEvent", 0x2C39B0u, &callEntry<&f2C39B0<kamite::native::RealEnv>>, &g_held<&f2C39B0<kamite::native::RealEnv>>},
    {"cScenario__endSoftEvent", 0x2C3C10u, &callEntry<&f2C3C10<kamite::native::RealEnv>>, &g_held<&f2C3C10<kamite::native::RealEnv>>},
    {"cScenario_isEventStartOk", 0x2C3E40u, &callEntry<&f2C3E40<kamite::native::RealEnv>>, &g_held<&f2C3E40<kamite::native::RealEnv>>},
    {"cScenario_setCam", 0x2C3ED8u, &callEntry<&f2C3ED8<kamite::native::RealEnv>>, &g_held<&f2C3ED8<kamite::native::RealEnv>>},
    {"cScenario_startCamMotion", 0x2C3F10u, &callEntry<&f2C3F10<kamite::native::RealEnv>>, &g_held<&f2C3F10<kamite::native::RealEnv>>},
    {"cScenario_resetCam", 0x2C3FC0u, &callEntry<&f2C3FC0<kamite::native::RealEnv>>, &g_held<&f2C3FC0<kamite::native::RealEnv>>},
    {"cScenario_isCamEnd", 0x2C4040u, &leafEntry<&f2C4040<kamite::native::RealEnv>>, &g_held<&f2C4040<kamite::native::RealEnv>>},
    {"cScenario_setMess", 0x2C42E0u, &callEntry<&f2C42E0<kamite::native::RealEnv>>, &g_held<&f2C42E0<kamite::native::RealEnv>>},
    {"cScenario_isMessOn", 0x2C4350u, &callEntry<&f2C4350<kamite::native::RealEnv>>, &g_held<&f2C4350<kamite::native::RealEnv>>},
    {"cScenario_endMess", 0x2C4390u, &callEntry<&f2C4390<kamite::native::RealEnv>>, &g_held<&f2C4390<kamite::native::RealEnv>>},
    {"cScenario_moveObjPos", 0x2C4440u, &callEntry<&f2C4440<kamite::native::RealEnv>>, &g_held<&f2C4440<kamite::native::RealEnv>>},
    {"cScenario_beginRoomJump", 0x2C4510u, &callEntry<&f2C4510<kamite::native::RealEnv>>, &g_held<&f2C4510<kamite::native::RealEnv>>},
    {"cScenario_beginRoomJump_2C4548", 0x2C4548u, &callEntry<&f2C4548<kamite::native::RealEnv>>, &g_held<&f2C4548<kamite::native::RealEnv>>},
    {"cScenario_beginRoomJumpForce", 0x2C4578u, &callEntry<&f2C4578<kamite::native::RealEnv>>, &g_held<&f2C4578<kamite::native::RealEnv>>},
    {"cScenario_beginExtraGame", 0x2C45A8u, &callEntry<&f2C45A8<kamite::native::RealEnv>>, &g_held<&f2C45A8<kamite::native::RealEnv>>},
    {"cScenario_endExtraGame", 0x2C4868u, &callEntry<&f2C4868<kamite::native::RealEnv>>, &g_held<&f2C4868<kamite::native::RealEnv>>},
    {"cScenario_beginCasinoBattle", 0x2C4940u, &callEntry<&f2C4940<kamite::native::RealEnv>>, &g_held<&f2C4940<kamite::native::RealEnv>>},
    {"cScenario_endCasinoBattle", 0x2C4A18u, &callEntry<&f2C4A18<kamite::native::RealEnv>>, &g_held<&f2C4A18<kamite::native::RealEnv>>},
    {"cScenario_beginKurohukuBattle", 0x2C4A70u, &callEntry<&f2C4A70<kamite::native::RealEnv>>, &g_held<&f2C4A70<kamite::native::RealEnv>>},
    {"cScenario_endKurohukuBattle", 0x2C4B78u, &callEntry<&f2C4B78<kamite::native::RealEnv>>, &g_held<&f2C4B78<kamite::native::RealEnv>>},
    {"cScenario_getObjIdFromStr", 0x2C4C58u, &leafEntry<&f2C4C58<kamite::native::RealEnv>>, &g_held<&f2C4C58<kamite::native::RealEnv>>},
    {"cScenario_getStrFromObjId", 0x2C4D50u, &callEntry<&f2C4D50<kamite::native::RealEnv>>, &g_held<&f2C4D50<kamite::native::RealEnv>>},
    {"cScenario_SetRoomExitFunc", 0x2C4DC0u, &leafEntry<&f2C4DC0<kamite::native::RealEnv>>, &g_held<&f2C4DC0<kamite::native::RealEnv>>},
    {"cScenario_SetExitFunc", 0x2C4DD0u, &leafEntry<&f2C4DD0<kamite::native::RealEnv>>, &g_held<&f2C4DD0<kamite::native::RealEnv>>},
    {"cScenario_runExitFunc", 0x2C4DE0u, &callEntry<&f2C4DE0<kamite::native::RealEnv>>, &g_held<&f2C4DE0<kamite::native::RealEnv>>},
    {"cScenario_checkEnd", 0x2C4E18u, &callEntry<&f2C4E18<kamite::native::RealEnv>>, &g_held<&f2C4E18<kamite::native::RealEnv>>},
    {"func_002C5028", 0x2C5028u, &loopEntry<&f2C5028<kamite::native::RealEnv>>, &g_held<&f2C5028<kamite::native::RealEnv>>},
    {"cScenario_setOmSuspend", 0x2C5068u, &loopEntry<&f2C5068<kamite::native::RealEnv>>, &g_held<&f2C5068<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak", 0x2C5110u, &callEntry<&f2C5110<kamite::native::RealEnv>>, &g_held<&f2C5110<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak_2C5168", 0x2C5168u, &callEntry<&f2C5168<kamite::native::RealEnv>>, &g_held<&f2C5168<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak_2C51E8", 0x2C51E8u, &callEntry<&f2C51E8<kamite::native::RealEnv>>, &g_held<&f2C51E8<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak_2C5220", 0x2C5220u, &callEntry<&f2C5220<kamite::native::RealEnv>>, &g_held<&f2C5220<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak_2C5288", 0x2C5288u, &callEntry<&f2C5288<kamite::native::RealEnv>>, &g_held<&f2C5288<kamite::native::RealEnv>>},
    {"cScenario_setOmBreak", 0x2C52B0u, &callEntry<&f2C52B0<kamite::native::RealEnv>>, &g_held<&f2C52B0<kamite::native::RealEnv>>},
    {"cScenario_setOmBreak_2C5318", 0x2C5318u, &callEntry<&f2C5318<kamite::native::RealEnv>>, &g_held<&f2C5318<kamite::native::RealEnv>>},
    {"func_002C5338", 0x2C5338u, &callEntry<&f2C5338<kamite::native::RealEnv>>, &g_held<&f2C5338<kamite::native::RealEnv>>},
    {"func_002C5388", 0x2C5388u, &callEntry<&f2C5388<kamite::native::RealEnv>>, &g_held<&f2C5388<kamite::native::RealEnv>>},
    {"func_002C53A8", 0x2C53A8u, &leafEntry<&f2C53A8<kamite::native::RealEnv>>, &g_held<&f2C53A8<kamite::native::RealEnv>>},
    {"cScrArray_move", 0x2C53C8u, &leafEntry<&f2C53C8<kamite::native::RealEnv>>, &g_held<&f2C53C8<kamite::native::RealEnv>>},
    {"cScrArray_SearchScroll", 0x2C5420u, &loopEntry<&f2C5420<kamite::native::RealEnv>>, &g_held<&f2C5420<kamite::native::RealEnv>>},
    {"ForwardListEntries_2C5470", 0x2C5470u, &callEntry<&f2C5470<kamite::native::RealEnv>>, &g_held<&f2C5470<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawInit", 0x2C54E8u, &leafEntry<&f2C54E8<kamite::native::RealEnv>>, &g_held<&f2C54E8<kamite::native::RealEnv>>},
    {"func_002C5548", 0x2C5548u, &callEntry<&f2C5548<kamite::native::RealEnv>>, &g_held<&f2C5548<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawTex", 0x2C5BD8u, &callEntry<&f2C5BD8<kamite::native::RealEnv>>, &g_held<&f2C5BD8<kamite::native::RealEnv>>},
    {"func_002C5EA8", 0x2C5EA8u, &callEntry<&f2C5EA8<kamite::native::RealEnv>>, &g_held<&f2C5EA8<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawTexCentered", 0x2C6550u, &callEntry<&f2C6550<kamite::native::RealEnv>>, &g_held<&f2C6550<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawPolyF", 0x2C6590u, &callEntry<&f2C6590<kamite::native::RealEnv>>, &g_held<&f2C6590<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawRectLine", 0x2C6840u, &callEntry<&f2C6840<kamite::native::RealEnv>>, &g_held<&f2C6840<kamite::native::RealEnv>>},
    {"func_002C6D48", 0x2C6D48u, &callEntry<&f2C6D48<kamite::native::RealEnv>>, &g_held<&f2C6D48<kamite::native::RealEnv>>},
    {"func_002C70A8", 0x2C70A8u, &callEntry<&f2C70A8<kamite::native::RealEnv>>, &g_held<&f2C70A8<kamite::native::RealEnv>>},
    {"Gp_drawGreyScreenQuad", 0x2C7850u, &callEntry<&f2C7850<kamite::native::RealEnv>>, &g_held<&f2C7850<kamite::native::RealEnv>>},
    {"func_002C78F0", 0x2C78F0u, &callEntry<&f2C78F0<kamite::native::RealEnv>>, &g_held<&f2C78F0<kamite::native::RealEnv>>},
    {"Motion_seq_readSpdData", 0x2C7D18u, &callEntry<&f2C7D18<kamite::native::RealEnv>>, &g_held<&f2C7D18<kamite::native::RealEnv>>},
    {"Motion_seq_readSeData", 0x2C7DA8u, &callEntry<&f2C7DA8<kamite::native::RealEnv>>, &g_held<&f2C7DA8<kamite::native::RealEnv>>},
    {"Motion_seq_readQuadData", 0x2C7E30u, &callEntry<&f2C7E30<kamite::native::RealEnv>>, &g_held<&f2C7E30<kamite::native::RealEnv>>},
    {"Motion_seq_readEffectData", 0x2C7F00u, &callEntry<&f2C7F00<kamite::native::RealEnv>>, &g_held<&f2C7F00<kamite::native::RealEnv>>},
    {"func_002C7F88", 0x2C7F88u, &leafEntry<&f2C7F88<kamite::native::RealEnv>>, &g_held<&f2C7F88<kamite::native::RealEnv>>},
    {"Motion_seq_ctr", 0x2C7FD0u, &callEntry<&f2C7FD0<kamite::native::RealEnv>>, &g_held<&f2C7FD0<kamite::native::RealEnv>>},
    {"SeEmitter_update", 0x2C8AD8u, &callEntry<&f2C8AD8<kamite::native::RealEnv>>, &g_held<&f2C8AD8<kamite::native::RealEnv>>},
    {"func_002C8B68", 0x2C8B68u, &callEntry<&f2C8B68<kamite::native::RealEnv>>, &g_held<&f2C8B68<kamite::native::RealEnv>>},
    {"cSescr_At_ck", 0x2C8CF8u, &callEntry<&f2C8CF8<kamite::native::RealEnv>>, &g_held<&f2C8CF8<kamite::native::RealEnv>>},
    {"ClearHeadAndSubblocksReturnSelf", 0x2C8E60u, &callEntry<&f2C8E60<kamite::native::RealEnv>>, &g_held<&f2C8E60<kamite::native::RealEnv>>},
    {"ClearStructFields_2C8EB0", 0x2C8EB0u, &callEntry<&f2C8EB0<kamite::native::RealEnv>>, &g_held<&f2C8EB0<kamite::native::RealEnv>>},
    {"func_002C8EF8", 0x2C8EF8u, &callEntry<&f2C8EF8<kamite::native::RealEnv>>, &g_held<&f2C8EF8<kamite::native::RealEnv>>},
    {"func_002C9008", 0x2C9008u, &leafEntry<&f2C9008<kamite::native::RealEnv>>, &g_held<&f2C9008<kamite::native::RealEnv>>},
    {"func_002C9060", 0x2C9060u, &leafEntry<&f2C9060<kamite::native::RealEnv>>, &g_held<&f2C9060<kamite::native::RealEnv>>},
    {"func_002C90A0", 0x2C90A0u, &callEntry<&f2C90A0<kamite::native::RealEnv>>, &g_held<&f2C90A0<kamite::native::RealEnv>>},
    {"func_002C97C8", 0x2C97C8u, &leafEntry<&f2C97C8<kamite::native::RealEnv>>, &g_held<&f2C97C8<kamite::native::RealEnv>>},
    {"func_002C9818", 0x2C9818u, &callEntry<&f2C9818<kamite::native::RealEnv>>, &g_held<&f2C9818<kamite::native::RealEnv>>},
    {"func_002C9950", 0x2C9950u, &loopEntry<&f2C9950<kamite::native::RealEnv>>, &g_held<&f2C9950<kamite::native::RealEnv>>},
    {"func_002C9A90", 0x2C9A90u, &callEntry<&f2C9A90<kamite::native::RealEnv>>, &g_held<&f2C9A90<kamite::native::RealEnv>>},
    {"cRecordIndex_isSlotSkillLevel1", 0x2C9AD0u, &callEntry<&f2C9AD0<kamite::native::RealEnv>>, &g_held<&f2C9AD0<kamite::native::RealEnv>>},
    {"cRecordIndex_clearSkillIfLevel1", 0x2C9B10u, &callEntry<&f2C9B10<kamite::native::RealEnv>>, &g_held<&f2C9B10<kamite::native::RealEnv>>},
    {"func_002C9B78", 0x2C9B78u, &callEntry<&f2C9B78<kamite::native::RealEnv>>, &g_held<&f2C9B78<kamite::native::RealEnv>>},
    {"func_002C9BB0", 0x2C9BB0u, &callEntry<&f2C9BB0<kamite::native::RealEnv>>, &g_held<&f2C9BB0<kamite::native::RealEnv>>},
    {"func_002C9BF8", 0x2C9BF8u, &callEntry<&f2C9BF8<kamite::native::RealEnv>>, &g_held<&f2C9BF8<kamite::native::RealEnv>>},
    {"func_002C9C38", 0x2C9C38u, &callEntry<&f2C9C38<kamite::native::RealEnv>>, &g_held<&f2C9C38<kamite::native::RealEnv>>},
    {"func_002C9C68", 0x2C9C68u, &callEntry<&f2C9C68<kamite::native::RealEnv>>, &g_held<&f2C9C68<kamite::native::RealEnv>>},
    {"func_002C9C88", 0x2C9C88u, &callEntry<&f2C9C88<kamite::native::RealEnv>>, &g_held<&f2C9C88<kamite::native::RealEnv>>},
    {"func_002C9D20", 0x2C9D20u, &callEntry<&f2C9D20<kamite::native::RealEnv>>, &g_held<&f2C9D20<kamite::native::RealEnv>>},
    {"System_sendBootRequests", 0x2C9D58u, &callEntry<&f2C9D58<kamite::native::RealEnv>>, &g_held<&f2C9D58<kamite::native::RealEnv>>},
    {"func_002C9E78", 0x2C9E78u, &callEntry<&f2C9E78<kamite::native::RealEnv>>, &g_held<&f2C9E78<kamite::native::RealEnv>>},
    {"func_002C9F58", 0x2C9F58u, &callEntry<&f2C9F58<kamite::native::RealEnv>>, &g_held<&f2C9F58<kamite::native::RealEnv>>},
    {"func_002CA040", 0x2CA040u, &callEntry<&f2CA040<kamite::native::RealEnv>>, &g_held<&f2CA040<kamite::native::RealEnv>>},
    {"cSnd_resetAll", 0x2CA148u, &callEntry<&f2CA148<kamite::native::RealEnv>>, &g_held<&f2CA148<kamite::native::RealEnv>>},
    {"func_002CA220", 0x2CA220u, &callEntry<&f2CA220<kamite::native::RealEnv>>, &g_held<&f2CA220<kamite::native::RealEnv>>},
    {"cSnd_loadSoundGroup", 0x2CA390u, &callEntry<&f2CA390<kamite::native::RealEnv>>, &g_held<&f2CA390<kamite::native::RealEnv>>},
    {"cSnd_update", 0x2CA470u, &callEntry<&f2CA470<kamite::native::RealEnv>>, &g_held<&f2CA470<kamite::native::RealEnv>>},
    {"InitSubsystemGroup_2CA518", 0x2CA518u, &callEntry<&f2CA518<kamite::native::RealEnv>>, &g_held<&f2CA518<kamite::native::RealEnv>>},
    {"cSnd_updateLoads", 0x2CA558u, &callEntry<&f2CA558<kamite::native::RealEnv>>, &g_held<&f2CA558<kamite::native::RealEnv>>},
    {"cSnd_flushPendingSe", 0x2CA5D8u, &callEntry<&f2CA5D8<kamite::native::RealEnv>>, &g_held<&f2CA5D8<kamite::native::RealEnv>>},
    {"func_002CA690", 0x2CA690u, &callEntry<&f2CA690<kamite::native::RealEnv>>, &g_held<&f2CA690<kamite::native::RealEnv>>},
    {"cSnd_SeFadeOutHeldVoices", 0x2CA6B0u, &callEntry<&f2CA6B0<kamite::native::RealEnv>>, &g_held<&f2CA6B0<kamite::native::RealEnv>>},
    {"cSnd_DieDemoStart", 0x2CA718u, &callEntry<&f2CA718<kamite::native::RealEnv>>, &g_held<&f2CA718<kamite::native::RealEnv>>},
    {"func_002CA8C8", 0x2CA8C8u, &callEntry<&f2CA8C8<kamite::native::RealEnv>>, &g_held<&f2CA8C8<kamite::native::RealEnv>>},
    {"cSnd_shutdown", 0x2CA910u, &callEntry<&f2CA910<kamite::native::RealEnv>>, &g_held<&f2CA910<kamite::native::RealEnv>>},
    {"cSnd_quietAll", 0x2CAA00u, &callEntry<&f2CAA00<kamite::native::RealEnv>>, &g_held<&f2CAA00<kamite::native::RealEnv>>},
    {"cSnd_isNoLoopVoice", 0x2CAB58u, &callEntry<&f2CAB58<kamite::native::RealEnv>>, &g_held<&f2CAB58<kamite::native::RealEnv>>},
    {"func_002CABE0", 0x2CABE0u, &leafEntry<&f2CABE0<kamite::native::RealEnv>>, &g_held<&f2CABE0<kamite::native::RealEnv>>},
    {"cSndSeVoice_ckHitSet", 0x2CAE10u, &callEntry<&f2CAE10<kamite::native::RealEnv>>, &g_held<&f2CAE10<kamite::native::RealEnv>>},
    {"func_002CAF28", 0x2CAF28u, &loopEntry<&f2CAF28<kamite::native::RealEnv>>, &g_held<&f2CAF28<kamite::native::RealEnv>>},
    {"func_002CB070", 0x2CB070u, &leafEntry<&f2CB070<kamite::native::RealEnv>>, &g_held<&f2CB070<kamite::native::RealEnv>>},
    {"func_002CB080", 0x2CB080u, &loopEntry<&f2CB080<kamite::native::RealEnv>>, &g_held<&f2CB080<kamite::native::RealEnv>>},
    {"func_002CB128", 0x2CB128u, &callEntry<&f2CB128<kamite::native::RealEnv>>, &g_held<&f2CB128<kamite::native::RealEnv>>},
    {"func_002CB198", 0x2CB198u, &leafEntry<&f2CB198<kamite::native::RealEnv>>, &g_held<&f2CB198<kamite::native::RealEnv>>},
    {"func_002CB200", 0x2CB200u, &leafEntry<&f2CB200<kamite::native::RealEnv>>, &g_held<&f2CB200<kamite::native::RealEnv>>},
    {"cSnd_releaseEmSeAll", 0x2CB208u, &callEntry<&f2CB208<kamite::native::RealEnv>>, &g_held<&f2CB208<kamite::native::RealEnv>>},
    {"func_002CB278", 0x2CB278u, &callEntry<&f2CB278<kamite::native::RealEnv>>, &g_held<&f2CB278<kamite::native::RealEnv>>},
    {"cSnd_CheckSeEnd", 0x2CB340u, &callEntry<&f2CB340<kamite::native::RealEnv>>, &g_held<&f2CB340<kamite::native::RealEnv>>},
    {"cSnd_getEmSeGroupOwner", 0x2CB3A8u, &loopEntry<&f2CB3A8<kamite::native::RealEnv>>, &g_held<&f2CB3A8<kamite::native::RealEnv>>},
    {"cSnd_EmSeCheck", 0x2CB418u, &callEntry<&f2CB418<kamite::native::RealEnv>>, &g_held<&f2CB418<kamite::native::RealEnv>>},
    {"cSnd_EmSeFind", 0x2CB4E8u, &callEntry<&f2CB4E8<kamite::native::RealEnv>>, &g_held<&f2CB4E8<kamite::native::RealEnv>>},
    {"cSnd_FindFreeSe", 0x2CB5B8u, &callEntry<&f2CB5B8<kamite::native::RealEnv>>, &g_held<&f2CB5B8<kamite::native::RealEnv>>},
    {"cSnd_SeLoadFile", 0x2CB638u, &callEntry<&f2CB638<kamite::native::RealEnv>>, &g_held<&f2CB638<kamite::native::RealEnv>>},
    {"cSnd_SeLoadNo", 0x2CB6A0u, &callEntry<&f2CB6A0<kamite::native::RealEnv>>, &g_held<&f2CB6A0<kamite::native::RealEnv>>},
    {"cSnd_ReserveSeSlot", 0x2CB6E0u, &callEntry<&f2CB6E0<kamite::native::RealEnv>>, &g_held<&f2CB6E0<kamite::native::RealEnv>>},
    {"cSnd_SeIsLoaded", 0x2CB778u, &callEntry<&f2CB778<kamite::native::RealEnv>>, &g_held<&f2CB778<kamite::native::RealEnv>>},
    {"cSndSeVoice_CheckEnd", 0x2CB7E8u, &callEntry<&f2CB7E8<kamite::native::RealEnv>>, &g_held<&f2CB7E8<kamite::native::RealEnv>>},
    {"cSnd_SeIsLoadOk", 0x2CB830u, &callEntry<&f2CB830<kamite::native::RealEnv>>, &g_held<&f2CB830<kamite::native::RealEnv>>},
    {"cSnd_SeCall_2CB8A0", 0x2CB8A0u, &callEntry<&f2CB8A0<kamite::native::RealEnv>>, &g_held<&f2CB8A0<kamite::native::RealEnv>>},
    {"cSnd_SeCall", 0x2CB968u, &callEntry<&f2CB968<kamite::native::RealEnv>>, &g_held<&f2CB968<kamite::native::RealEnv>>},
    {"cSnd_SeCall_2CBA48", 0x2CBA48u, &callEntry<&f2CBA48<kamite::native::RealEnv>>, &g_held<&f2CBA48<kamite::native::RealEnv>>},
    {"cSnd_SeStop", 0x2CBBA0u, &callEntry<&f2CBBA0<kamite::native::RealEnv>>, &g_held<&f2CBBA0<kamite::native::RealEnv>>},
    {"cSnd_SeFadeOut", 0x2CBC20u, &callEntry<&f2CBC20<kamite::native::RealEnv>>, &g_held<&f2CBC20<kamite::native::RealEnv>>},
    {"cSnd_SeFadeVoicesByKey", 0x2CBC58u, &callEntry<&f2CBC58<kamite::native::RealEnv>>, &g_held<&f2CBC58<kamite::native::RealEnv>>},
    {"cSnd_SeEndCk", 0x2CBCF0u, &callEntry<&f2CBCF0<kamite::native::RealEnv>>, &g_held<&f2CBCF0<kamite::native::RealEnv>>},
    {"func_002CBD10", 0x2CBD10u, &loopEntry<&f2CBD10<kamite::native::RealEnv>>, &g_held<&f2CBD10<kamite::native::RealEnv>>},
    {"cSnd_SeRecentPush", 0x2CBDC0u, &leafEntry<&f2CBDC0<kamite::native::RealEnv>>, &g_held<&f2CBDC0<kamite::native::RealEnv>>},
    {"cSnd_SeDetachObj", 0x2CBE18u, &callEntry<&f2CBE18<kamite::native::RealEnv>>, &g_held<&f2CBE18<kamite::native::RealEnv>>},
    {"cSnd_SeVoiceCallAll", 0x2CBE68u, &callEntry<&f2CBE68<kamite::native::RealEnv>>, &g_held<&f2CBE68<kamite::native::RealEnv>>},
    {"cSnd_AllocVoice", 0x2CBEC0u, &callEntry<&f2CBEC0<kamite::native::RealEnv>>, &g_held<&f2CBEC0<kamite::native::RealEnv>>},
    {"cSnd_FindVoiceByHandle", 0x2CBF48u, &loopEntry<&f2CBF48<kamite::native::RealEnv>>, &g_held<&f2CBF48<kamite::native::RealEnv>>},
    {"func_002CBF78", 0x2CBF78u, &loopEntry<&f2CBF78<kamite::native::RealEnv>>, &g_held<&f2CBF78<kamite::native::RealEnv>>},
    {"cSnd_FindFreeSeSlot", 0x2CC050u, &callEntry<&f2CC050<kamite::native::RealEnv>>, &g_held<&f2CC050<kamite::native::RealEnv>>},
    {"cSnd_FindSeSlotById", 0x2CC0C0u, &callEntry<&f2CC0C0<kamite::native::RealEnv>>, &g_held<&f2CC0C0<kamite::native::RealEnv>>},
    {"cSnd_UpdateListener", 0x2CC150u, &callEntry<&f2CC150<kamite::native::RealEnv>>, &g_held<&f2CC150<kamite::native::RealEnv>>},
    {"cSnd_StaticInit", 0x2CC3B8u, &callEntry<&f2CC3B8<kamite::native::RealEnv>>, &g_held<&f2CC3B8<kamite::native::RealEnv>>},
    {"cSndSeRecent_Clear", 0x2CC4A0u, &leafEntry<&f2CC4A0<kamite::native::RealEnv>>, &g_held<&f2CC4A0<kamite::native::RealEnv>>},
    {"cSnd_GetSeData", 0x2CC4B8u, &leafEntry<&f2CC4B8<kamite::native::RealEnv>>, &g_held<&f2CC4B8<kamite::native::RealEnv>>},
    {"cSnd_GetVoice", 0x2CC4C8u, &leafEntry<&f2CC4C8<kamite::native::RealEnv>>, &g_held<&f2CC4C8<kamite::native::RealEnv>>},
    {"cSnd_GlobalCtor", 0x2CC4E0u, &callEntry<&f2CC4E0<kamite::native::RealEnv>>, &g_held<&f2CC4E0<kamite::native::RealEnv>>},
    {"cSndBgmNode_Ctor", 0x2CC500u, &callEntry<&f2CC500<kamite::native::RealEnv>>, &g_held<&f2CC500<kamite::native::RealEnv>>},
    {"cSndBgmNode_Dtor", 0x2CC540u, &callEntry<&f2CC540<kamite::native::RealEnv>>, &g_held<&f2CC540<kamite::native::RealEnv>>},
    {"cSndBgmNode_IsActive", 0x2CC568u, &leafEntry<&f2CC568<kamite::native::RealEnv>>, &g_held<&f2CC568<kamite::native::RealEnv>>},
    {"cSndBgmNode_Init", 0x2CC578u, &callEntry<&f2CC578<kamite::native::RealEnv>>, &g_held<&f2CC578<kamite::native::RealEnv>>},
    {"cSndBgmNode_Link", 0x2CC5C0u, &leafEntry<&f2CC5C0<kamite::native::RealEnv>>, &g_held<&f2CC5C0<kamite::native::RealEnv>>},
    {"cSndBgmNode_Unlink", 0x2CC5E8u, &leafEntry<&f2CC5E8<kamite::native::RealEnv>>, &g_held<&f2CC5E8<kamite::native::RealEnv>>},
    {"cSndBgmNode_StepState", 0x2CC628u, &callEntry<&f2CC628<kamite::native::RealEnv>>, &g_held<&f2CC628<kamite::native::RealEnv>>},
    {"cSndBgmNode_Setup", 0x2CC728u, &callEntry<&f2CC728<kamite::native::RealEnv>>, &g_held<&f2CC728<kamite::native::RealEnv>>},
    {"cSndBgmNode_ApplyReq", 0x2CC830u, &callEntry<&f2CC830<kamite::native::RealEnv>>, &g_held<&f2CC830<kamite::native::RealEnv>>},
    {"cSnd_BgmNodeStart", 0x2CC900u, &callEntry<&f2CC900<kamite::native::RealEnv>>, &g_held<&f2CC900<kamite::native::RealEnv>>},
    {"cSnd_BgmNodeSet", 0x2CC9C0u, &callEntry<&f2CC9C0<kamite::native::RealEnv>>, &g_held<&f2CC9C0<kamite::native::RealEnv>>},
    {"cSndBgmNode_IsDone", 0x2CCA78u, &callEntry<&f2CCA78<kamite::native::RealEnv>>, &g_held<&f2CCA78<kamite::native::RealEnv>>},
    {"cSndBgmNode_Resume", 0x2CCAC8u, &callEntry<&f2CCAC8<kamite::native::RealEnv>>, &g_held<&f2CCAC8<kamite::native::RealEnv>>},
    {"cSndBgmNode_Release", 0x2CCB10u, &callEntry<&f2CCB10<kamite::native::RealEnv>>, &g_held<&f2CCB10<kamite::native::RealEnv>>},
    {"func_002CCB58", 0x2CCB58u, &leafEntry<&f2CCB58<kamite::native::RealEnv>>, &g_held<&f2CCB58<kamite::native::RealEnv>>},
    {"cSndBgmNode_Fade", 0x2CCBF8u, &callEntry<&f2CCBF8<kamite::native::RealEnv>>, &g_held<&f2CCBF8<kamite::native::RealEnv>>},
    {"func_002CCD80", 0x2CCD80u, &callEntry<&f2CCD80<kamite::native::RealEnv>>, &g_held<&f2CCD80<kamite::native::RealEnv>>},
    {"cSndBgmNode_Run", 0x2CD1D0u, &callEntry<&f2CD1D0<kamite::native::RealEnv>>, &g_held<&f2CD1D0<kamite::native::RealEnv>>},
    {"cSndBgmNode_Update", 0x2CD310u, &callEntry<&f2CD310<kamite::native::RealEnv>>, &g_held<&f2CD310<kamite::native::RealEnv>>},
    {"cSndBgmNode_Start", 0x2CD398u, &callEntry<&f2CD398<kamite::native::RealEnv>>, &g_held<&f2CD398<kamite::native::RealEnv>>},
    {"cSndBgmNode_FadeIn", 0x2CD470u, &callEntry<&f2CD470<kamite::native::RealEnv>>, &g_held<&f2CD470<kamite::native::RealEnv>>},
    {"cSndBgmNode_FadeOut", 0x2CD4A8u, &callEntry<&f2CD4A8<kamite::native::RealEnv>>, &g_held<&f2CD4A8<kamite::native::RealEnv>>},
    {"cSndBgmNode_FadeTo", 0x2CD4E0u, &callEntry<&f2CD4E0<kamite::native::RealEnv>>, &g_held<&f2CD4E0<kamite::native::RealEnv>>},
    {"cSndBgmNode_SetFlagsFadeOut", 0x2CD500u, &callEntry<&f2CD500<kamite::native::RealEnv>>, &g_held<&f2CD500<kamite::native::RealEnv>>},
    {"cSndBgmNode_SetFlagsFade", 0x2CD548u, &callEntry<&f2CD548<kamite::native::RealEnv>>, &g_held<&f2CD548<kamite::native::RealEnv>>},
    {"cBgm_GetTypeInfo", 0x2CD5C0u, &callEntry<&f2CD5C0<kamite::native::RealEnv>>, &g_held<&f2CD5C0<kamite::native::RealEnv>>},
    {"cSndMemHeap_OpenMain", 0x2CD638u, &callEntry<&f2CD638<kamite::native::RealEnv>>, &g_held<&f2CD638<kamite::native::RealEnv>>},
    {"cSndMemHeap_OpenRoot", 0x2CD668u, &callEntry<&f2CD668<kamite::native::RealEnv>>, &g_held<&f2CD668<kamite::native::RealEnv>>},
    {"cSndMemHeap_OpenSub", 0x2CD6D0u, &callEntry<&f2CD6D0<kamite::native::RealEnv>>, &g_held<&f2CD6D0<kamite::native::RealEnv>>},
    {"cSndMemHeap_ResetFirstBlk", 0x2CD740u, &leafEntry<&f2CD740<kamite::native::RealEnv>>, &g_held<&f2CD740<kamite::native::RealEnv>>},
    {"cSndMemHeap_Close", 0x2CD780u, &callEntry<&f2CD780<kamite::native::RealEnv>>, &g_held<&f2CD780<kamite::native::RealEnv>>},
    {"cSndMemHeap_Alloc", 0x2CD7C8u, &callEntry<&f2CD7C8<kamite::native::RealEnv>>, &g_held<&f2CD7C8<kamite::native::RealEnv>>},
    {"cSndMemHeap_Free", 0x2CD890u, &callEntry<&f2CD890<kamite::native::RealEnv>>, &g_held<&f2CD890<kamite::native::RealEnv>>},
    {"cSndMemHeap_FindBlk", 0x2CD8F8u, &loopEntry<&f2CD8F8<kamite::native::RealEnv>>, &g_held<&f2CD8F8<kamite::native::RealEnv>>},
    {"cSndMemHeap_FindUnusedBlk", 0x2CD930u, &loopEntry<&f2CD930<kamite::native::RealEnv>>, &g_held<&f2CD930<kamite::native::RealEnv>>},
    {"cSndMemHeap_FindFitBlk", 0x2CD968u, &loopEntry<&f2CD968<kamite::native::RealEnv>>, &g_held<&f2CD968<kamite::native::RealEnv>>},
    {"cSndMemHeap_CloseAll", 0x2CD9A0u, &callEntry<&f2CD9A0<kamite::native::RealEnv>>, &g_held<&f2CD9A0<kamite::native::RealEnv>>},
    {"cSndMemHeap_GlobalCtor", 0x2CD9E8u, &callEntry<&f2CD9E8<kamite::native::RealEnv>>, &g_held<&f2CD9E8<kamite::native::RealEnv>>},
    {"cSndSeVoice_Ctor", 0x2CDA08u, &callEntry<&f2CDA08<kamite::native::RealEnv>>, &g_held<&f2CDA08<kamite::native::RealEnv>>},
    {"cSndSeVoice_IsActive", 0x2CDA38u, &leafEntry<&f2CDA38<kamite::native::RealEnv>>, &g_held<&f2CDA38<kamite::native::RealEnv>>},
    {"cSndSeVoice_Init", 0x2CDA48u, &callEntry<&f2CDA48<kamite::native::RealEnv>>, &g_held<&f2CDA48<kamite::native::RealEnv>>},
    {"cSndSeVoice_Update", 0x2CDA80u, &callEntry<&f2CDA80<kamite::native::RealEnv>>, &g_held<&f2CDA80<kamite::native::RealEnv>>},
    {"cSndSeVoice_Bind", 0x2CDD18u, &callEntry<&f2CDD18<kamite::native::RealEnv>>, &g_held<&f2CDD18<kamite::native::RealEnv>>},
    {"cSndSeVoice_BindMtx", 0x2CDE28u, &callEntry<&f2CDE28<kamite::native::RealEnv>>, &g_held<&f2CDE28<kamite::native::RealEnv>>},
    {"cSndSeVoice_StartAtOrigin", 0x2CDF18u, &callEntry<&f2CDF18<kamite::native::RealEnv>>, &g_held<&f2CDF18<kamite::native::RealEnv>>},
    {"cSndSeVoice_Setup", 0x2CDFF0u, &callEntry<&f2CDFF0<kamite::native::RealEnv>>, &g_held<&f2CDFF0<kamite::native::RealEnv>>},
    {"cSndSeVoice_Link", 0x2CE3C0u, &leafEntry<&f2CE3C0<kamite::native::RealEnv>>, &g_held<&f2CE3C0<kamite::native::RealEnv>>},
    {"cSndSeVoice_Unlink", 0x2CE3E8u, &leafEntry<&f2CE3E8<kamite::native::RealEnv>>, &g_held<&f2CE3E8<kamite::native::RealEnv>>},
    {"cSndSeVoice_Stop", 0x2CE430u, &callEntry<&f2CE430<kamite::native::RealEnv>>, &g_held<&f2CE430<kamite::native::RealEnv>>},
    {"cSndSeVoice_Detach", 0x2CE488u, &callEntry<&f2CE488<kamite::native::RealEnv>>, &g_held<&f2CE488<kamite::native::RealEnv>>},
    {"cSndSeVoice_Release", 0x2CE510u, &callEntry<&f2CE510<kamite::native::RealEnv>>, &g_held<&f2CE510<kamite::native::RealEnv>>},
    {"cSndSeVoice_Play", 0x2CE588u, &callEntry<&f2CE588<kamite::native::RealEnv>>, &g_held<&f2CE588<kamite::native::RealEnv>>},
    {"func_002CEA00", 0x2CEA00u, &callEntry<&f2CEA00<kamite::native::RealEnv>>, &g_held<&f2CEA00<kamite::native::RealEnv>>},
    {"cSnd_CalcListenerPanDist", 0x2CF058u, &callEntry<&f2CF058<kamite::native::RealEnv>>, &g_held<&f2CF058<kamite::native::RealEnv>>},
    {"cSnd_SeCheckParam", 0x2CF218u, &callEntry<&f2CF218<kamite::native::RealEnv>>, &g_held<&f2CF218<kamite::native::RealEnv>>},
    {"func_002CF258", 0x2CF258u, &callEntry<&f2CF258<kamite::native::RealEnv>>, &g_held<&f2CF258<kamite::native::RealEnv>>},
    {"func_002CF298", 0x2CF298u, &callEntry<&f2CF298<kamite::native::RealEnv>>, &g_held<&f2CF298<kamite::native::RealEnv>>},
    {"cSeData_Init", 0x2CF2D0u, &leafEntry<&f2CF2D0<kamite::native::RealEnv>>, &g_held<&f2CF2D0<kamite::native::RealEnv>>},
    {"cSeData_Release", 0x2CF310u, &callEntry<&f2CF310<kamite::native::RealEnv>>, &g_held<&f2CF310<kamite::native::RealEnv>>},
    {"cSeData_Update", 0x2CF440u, &callEntry<&f2CF440<kamite::native::RealEnv>>, &g_held<&f2CF440<kamite::native::RealEnv>>},
    {"cSeData_LoadFile", 0x2CF600u, &callEntry<&f2CF600<kamite::native::RealEnv>>, &g_held<&f2CF600<kamite::native::RealEnv>>},
    {"cSeData_LoadNumbered", 0x2CF6F8u, &callEntry<&f2CF6F8<kamite::native::RealEnv>>, &g_held<&f2CF6F8<kamite::native::RealEnv>>},
    {"cSeData_LoadFromBuf", 0x2CF760u, &callEntry<&f2CF760<kamite::native::RealEnv>>, &g_held<&f2CF760<kamite::native::RealEnv>>},
    {"cSeData_IsReadDone", 0x2CF830u, &callEntry<&f2CF830<kamite::native::RealEnv>>, &g_held<&f2CF830<kamite::native::RealEnv>>},
    {"cSeData_IsBankIdle", 0x2CF868u, &callEntry<&f2CF868<kamite::native::RealEnv>>, &g_held<&f2CF868<kamite::native::RealEnv>>},
    {"cSeData_AllocSysMem", 0x2CF888u, &callEntry<&f2CF888<kamite::native::RealEnv>>, &g_held<&f2CF888<kamite::native::RealEnv>>},
    {"cSeData_ResolveBank", 0x2CF8E8u, &callEntry<&f2CF8E8<kamite::native::RealEnv>>, &g_held<&f2CF8E8<kamite::native::RealEnv>>},
    {"cSeData_HasBankKeys", 0x2CF9A8u, &callEntry<&f2CF9A8<kamite::native::RealEnv>>, &g_held<&f2CF9A8<kamite::native::RealEnv>>},
    {"cSeData_CheckImage", 0x2CFA08u, &callEntry<&f2CFA08<kamite::native::RealEnv>>, &g_held<&f2CFA08<kamite::native::RealEnv>>},
    {"cSeData_RegisterBank", 0x2CFB60u, &callEntry<&f2CFB60<kamite::native::RealEnv>>, &g_held<&f2CFB60<kamite::native::RealEnv>>},
    {"cSeData_PrepareDecode", 0x2CFBC0u, &callEntry<&f2CFBC0<kamite::native::RealEnv>>, &g_held<&f2CFBC0<kamite::native::RealEnv>>},
    {"cSeData_IsAlive", 0x2CFC68u, &leafEntry<&f2CFC68<kamite::native::RealEnv>>, &g_held<&f2CFC68<kamite::native::RealEnv>>},
    {"cSeData_IsFree", 0x2CFC78u, &leafEntry<&f2CFC78<kamite::native::RealEnv>>, &g_held<&f2CFC78<kamite::native::RealEnv>>},
    {"cSeData_IsFailed", 0x2CFC88u, &leafEntry<&f2CFC88<kamite::native::RealEnv>>, &g_held<&f2CFC88<kamite::native::RealEnv>>},
    {"cSeData_SetFailed", 0x2CFC98u, &leafEntry<&f2CFC98<kamite::native::RealEnv>>, &g_held<&f2CFC98<kamite::native::RealEnv>>},
    {"cSeData_AddLoadBits", 0x2CFCB0u, &callEntry<&f2CFCB0<kamite::native::RealEnv>>, &g_held<&f2CFCB0<kamite::native::RealEnv>>},
    {"cSeData_HasLoadBits", 0x2CFD38u, &leafEntry<&f2CFD38<kamite::native::RealEnv>>, &g_held<&f2CFD38<kamite::native::RealEnv>>},
    {"cSeData_SelectHeap", 0x2CFD50u, &leafEntry<&f2CFD50<kamite::native::RealEnv>>, &g_held<&f2CFD50<kamite::native::RealEnv>>},
    {"cSeData_HeapAlloc", 0x2CFE28u, &callEntry<&f2CFE28<kamite::native::RealEnv>>, &g_held<&f2CFE28<kamite::native::RealEnv>>},
    {"cSeData_HeapFree", 0x2CFE48u, &callEntry<&f2CFE48<kamite::native::RealEnv>>, &g_held<&f2CFE48<kamite::native::RealEnv>>},
    {"cSeData_MakeFileName", 0x2CFE68u, &callEntry<&f2CFE68<kamite::native::RealEnv>>, &g_held<&f2CFE68<kamite::native::RealEnv>>},
    {"cBgmData_Init", 0x2CFF30u, &leafEntry<&f2CFF30<kamite::native::RealEnv>>, &g_held<&f2CFF30<kamite::native::RealEnv>>},
    {"cBgmData_IsReady", 0x2CFF68u, &leafEntry<&f2CFF68<kamite::native::RealEnv>>, &g_held<&f2CFF68<kamite::native::RealEnv>>},
    {"cBgmData_IsEmpty", 0x2CFF78u, &leafEntry<&f2CFF78<kamite::native::RealEnv>>, &g_held<&f2CFF78<kamite::native::RealEnv>>},
    {"cBgmData_Reset", 0x2CFF90u, &callEntry<&f2CFF90<kamite::native::RealEnv>>, &g_held<&f2CFF90<kamite::native::RealEnv>>},
};
}
