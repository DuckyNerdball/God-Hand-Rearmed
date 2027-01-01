// Written by tools/decomp (decomp.h): the decomp's C at 0x2C0000 to 0x2CFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cSaveManager.cpp

// cSaveManager::endCasinoBattle (func_002C0038)
template <class Env>
bool f2C0038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x270u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // flag
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // ringClear
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // combo
    [[maybe_unused]] const uint32_t o3 = sp + 0x100u; // skill
    [[maybe_unused]] const uint32_t o4 = sp + 0x180u; // reelCommand
    [[maybe_unused]] const uint32_t o5 = sp + 0x190u; // pos
    uint32_t self{};
    uint32_t time{};
    int32_t gold{};
    int32_t t1{};
    int32_t ringEmListNo{};
    int32_t soundOutMode{};
    int32_t vibration{};
    int32_t option{};
    uint8_t isPaper{};
    uint32_t t2{};
    float angY{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    time = c.u32(c.u32(0x569B70u));
    c.call(0x1FA710u, 0x2C008Cu, {I(0x569B70u)}); // cCoreSave::getGold
    t1 = static_cast<int32_t>(c.v0());
    gold = t1;
    c.unset(o0, 0x8u);
    c.copy(o0, (c.u32(0x569B70u) + 0x14u), static_cast<uint32_t>(8u));
    c.unset(o1, 0x10u);
    c.copy(o1, (c.u32(0x569B70u) + 0xB98u), static_cast<uint32_t>(0x10u));
    ringEmListNo = c.s32((c.u32(0x569B70u) + 0xBA8u));
    c.unset(o2, 0xD8u);
    c.copy(o2, (c.u32(0x569B70u) + 0x1B0u), static_cast<uint32_t>(0xD8u));
    c.unset(o3, 0x80u);
    c.copy(o3, (c.u32(0x569B70u) + 0xB0u), static_cast<uint32_t>(0x80u));
    c.unset(o4, 0xAu);
    c.copy(o4, (c.u32(0x569B70u) + 0x98u), static_cast<uint32_t>(0xAu));
    soundOutMode = c.s32((c.u32(0x569B70u) + 0x170u));
    vibration = c.s32((c.u32(0x569B70u) + 0x174u));
    option = static_cast<int32_t>(c.u16((c.u32(0x569B70u) + 0xBBAu)));
    c.call(0x2DB6B0u, 0x2C0164u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    isPaper = static_cast<uint8_t>(c.u32((t2 + 0x6A8u)) != 0x0u);
    {
        vf4 = c.quad(0x747A60u);
        c.putQuad(o5, vf4);
    }
    angY = c.f32(0x747A70u);
    c.call(0x2C06D0u, 0x2C0188u, {I(self), I8(0u)}); // cSaveManager::getCheckPoint
    c.put32(c.u32(0x569B70u), time);
    c.call(0x1FA6F8u, 0x2C01A0u, {I(0x569B70u), I(gold)}); // cCoreSave::setGold
    t3 = (c.u32(0x569B70u) + 0x14u);
    c.copy(t3, o0, static_cast<uint32_t>(8u));
    t4 = (c.u32(0x569B70u) + 0xB98u);
    c.copy(t4, o1, static_cast<uint32_t>(0x10u));
    c.put32((c.u32(0x569B70u) + 0xBA8u), ringEmListNo);
    t5 = (c.u32(0x569B70u) + 0x1B0u);
    c.copy(t5, o2, static_cast<uint32_t>(0xD8u));
    t6 = (c.u32(0x569B70u) + 0xB0u);
    c.copy(t6, o3, static_cast<uint32_t>(0x80u));
    t7 = (c.u32(0x569B70u) + 0x98u);
    c.copy(t7, o4, static_cast<uint32_t>(0xAu));
    c.put32((c.u32(0x569B70u) + 0x170u), soundOutMode);
    c.put32((c.u32(0x569B70u) + 0x174u), vibration);
    c.put8((c.u32(0x569B70u) + 0x157u), isPaper);
    c.put16((c.u32(0x569B70u) + 0xBBAu), static_cast<uint16_t>(option));
    {
        if (0x747A60u != o5)
        {
            c.putF(0x747A60u, c.f32(o5));
            c.putF(0x747A64u, c.f32((o5 + 0x4u)));
            c.putF(0x747A68u, c.f32((o5 + 0x8u)));
        }
        t8 = 0x747A60u;
    }
    c.putF(0x747A70u, angY);
    c.call(0x1434A8u, 0x2C02A8u, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar::initData
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cSaveManager::endKurohukuBattle (func_002C02E8)
template <class Env>
bool f2C02E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x250u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // combo
    [[maybe_unused]] const uint32_t o1 = sp + 0xE0u; // skill
    [[maybe_unused]] const uint32_t o2 = sp + 0x160u; // reelCommand
    [[maybe_unused]] const uint32_t o3 = sp + 0x170u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x180u; // posOld
    [[maybe_unused]] const uint32_t o5 = sp + 0x190u; // rot
    uint32_t self{};
    int32_t soundOutMode{};
    int32_t t1{};
    int32_t vibration{};
    int32_t t2{};
    int32_t option{};
    uint16_t t3{};
    uint32_t pPl{};
    uint32_t t4{};
    uint8_t isPaper{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t o_3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t flag{};
    uint8_t t8{};
    uint32_t t9{};
    int32_t t10{};
    uint32_t self_2{};
    uint32_t t11{};
    uint32_t self_3{};
    uint32_t t12{};
    uint32_t self_4{};
    uint32_t t13{};
    uint32_t t14{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xD8u);
    c.copy(o0, (c.u32(0x569B70u) + 0x1B0u), static_cast<uint32_t>(0xD8u));
    c.unset(o1, 0x80u);
    c.copy(o1, (c.u32(0x569B70u) + 0xB0u), static_cast<uint32_t>(0x80u));
    c.unset(o2, 0xAu);
    c.copy(o2, (c.u32(0x569B70u) + 0x98u), static_cast<uint32_t>(0xAu));
    {
        t1 = c.s32((c.u32(0x569B70u) + 0x170u));
    }
    soundOutMode = t1;
    {
        t2 = c.s32((c.u32(0x569B70u) + 0x174u));
    }
    vibration = t2;
    {
        t3 = c.u16((c.u32(0x569B70u) + 0xBBAu));
    }
    option = static_cast<int32_t>(t3);
    c.call(0x2DB6B0u, 0x2C03D4u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    pPl = t4;
    isPaper = 0u;
    if (c.u32((pPl + 0x6A8u)) != 0)
    {
        isPaper = 1u;
    }
    o = c.u32((pPl + 0xF0u));
    {
        vf4 = c.quad(o);
        c.putQuad(o3, vf4);
    }
    o_2 = (pPl + 0x490u);
    {
        vf4 = c.quad(o_2);
        c.putQuad(o4, vf4);
    }
    o_3 = (pPl + 0x100u);
    {
        vf4 = c.quad(o_3);
        c.putQuad(o5, vf4);
    }
    c.call(0x2C06D0u, 0x2C0410u, {I(self), I8(0u)}); // cSaveManager::getCheckPoint
    t5 = (c.u32(0x569B70u) + 0x1B0u);
    c.copy(t5, o0, static_cast<uint32_t>(0xD8u));
    t6 = (c.u32(0x569B70u) + 0xB0u);
    c.copy(t6, o1, static_cast<uint32_t>(0x80u));
    t7 = (c.u32(0x569B70u) + 0x98u);
    c.copy(t7, o2, static_cast<uint32_t>(0xAu));
    c.put32((c.u32(0x569B70u) + 0x170u), soundOutMode);
    c.put32((c.u32(0x569B70u) + 0x174u), vibration);
    c.put8((c.u32(0x569B70u) + 0x157u), isPaper);
    c.put16((c.u32(0x569B70u) + 0xBBAu), static_cast<uint16_t>(option));
    flag = c.u32(0x568240u);
    {
        t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 4) & INT64_C(1)) != 0);
    }
    if (!(t8 != 0))
    {
        c.call(0x1FAC98u, 0x2C04D4u, {I(0x569B70u), I(1)}); // cCoreSave::setVital
    }
    c.call(0x2DB6B0u, 0x2C04DCu, {}); // Getplayer
    t9 = static_cast<uint32_t>(c.v0());
    c.call(0x1FAC68u, 0x2C04E8u, {I(0x569B70u)}); // cCoreSave::getVital
    t10 = static_cast<int32_t>(c.v0());
    {
        if (t10 >= static_cast<int32_t>(c.s16((t9 + 0x548u))))
        {
            c.put16((t9 + 0x54Au), c.s16((t9 + 0x548u)));
        }
        else
        {
            c.put16((t9 + 0x54Au), static_cast<int16_t>(t10));
        }
    }
    self_2 = c.u32((pPl + 0xF0u));
    {
        if (self_2 != o3)
        {
            c.putF(self_2, c.f32(o3));
            c.putF((self_2 + 0x4u), c.f32((o3 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o3 + 0x8u)));
        }
        t11 = self_2;
    }
    self_3 = (pPl + 0x490u);
    {
        if (self_3 != o4)
        {
            c.putF(self_3, c.f32(o4));
            c.putF((self_3 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t12 = self_3;
    }
    self_4 = (pPl + 0x100u);
    {
        if (self_4 != o5)
        {
            c.putF(self_4, c.f32(o5));
            c.putF((self_4 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t13 = self_4;
    }
    c.call(0x1434A8u, 0x2C057Cu, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar::initData
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cSaveManager::setCheckPoint (cSaveManager_setCheckPoint)
template <class Env>
bool f2C05B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t all{};
    uint32_t pos{};
    uint32_t ang{};
    self = static_cast<uint32_t>(c.arg(0));
    all = static_cast<uint8_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    ang = static_cast<uint32_t>(c.arg(3));
    c.call(0x1F9B88u, 0x2C05E0u, {I(0x569B70u), I8(all)}); // cCoreSave::saveState
    c.call(0x31C350u, 0x2C05ECu, {I(pos), I(ang)}); // saveCheckPoint
    c.copy(self, c.u32(0x569B70u), static_cast<uint32_t>(0x14A0u));
    c.copy((self + 0x14A0u), 0x5E9CB8u, static_cast<uint32_t>(0x9C30u));
    c.copy((self + 0xB0D0u), 0x755880u, static_cast<uint32_t>(0x20u));
done:
    return c.leave();
}

// cSaveManager::getCheckPoint (cSaveManager_getCheckPoint)
template <class Env>
bool f2C06D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t all{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    all = static_cast<uint8_t>(c.arg(1));
    t1 = c.u32(0x569B70u);
    c.copy(t1, self, static_cast<uint32_t>(0x14A0u));
    c.copy(0x5E9CB8u, (self + 0x14A0u), static_cast<uint32_t>(0x9C30u));
    c.copy(0x755880u, (self + 0xB0D0u), static_cast<uint32_t>(0x20u));
    c.call(0x31C438u, 0x2C07C4u, {}); // loadCheckPoint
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
    c.call(0x1F9CB0u, 0x2C0810u, {I(0x569B70u), I8(all)}); // cCoreSave::loadState
    if (all != 0)
    {
        c.call(0x1F6CF8u, 0x2C0824u, {I(0x568240u)}); // CasinoWork::init
    }
done:
    return c.leave();
}

// cSaveManager::restartGame (func_002C0840)
template <class Env>
bool f2C0840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1500u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // save
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x14A0u);
    {
        self_2 = (o0 + 0x180u);
        {
            self_3 = (self_2 + 0x10u);
            {
                c.putQuad(self_3, vf0);
            }
        }
        t1 = (o0 + 0x28Au);
        t2 = 127;
        for (;;)
        {
            {
                self_4 = (t1 + 0x4u);
                {
                    c.put8(self_4, 0u);
                }
            }
            t1 += 16u;
            if (--t2 == -1) break;
            c.loop();
        }
        self_5 = (o0 + 0xB8Cu);
        {
            c.put32(self_5, 0u);
        }
    }
    c.call(0x3A52F0u, 0x2C08ACu, {I(o0), I(0), I(0x14A0u)}); // memset
    c.put16((o0 + 0x10u), c.u16((self + 0x10u)));
    c.put8((o0 + 0x1Fu), c.s8((self + 0x1Fu)));
    c.put32((o0 + 0xB90u), c.u32((self + 0xB90u)));
    c.put32((o0 + 0x170u), c.s32((self + 0x170u)));
    c.put32((o0 + 0x174u), c.s32((self + 0x174u)));
    c.put32((o0 + 0x178u), c.s32((self + 0x178u)));
    c.call(0x1F9848u, 0x2C08E8u, {I(0x569B70u)}); // cCoreSave::systemInit
    c.call(0x1FA658u, 0x2C08F4u, {I(0x569B70u), I(static_cast<uint32_t>(c.s8((o0 + 0x1Fu))))}); // cCoreSave::setGameDifficulty
    c.call(0x1F98D0u, 0x2C08FCu, {I(0x569B70u)}); // cCoreSave::gameInit
    c.call(0x2D9BC0u, 0x2C0908u, {I(0x61A990u)}); // cWorldTime::gameInit
    t3 = c.u32(0x569B70u);
    c.put32((t3 + 0xB8Cu), c.u32((t3 + 0xB8Cu)) | 1u);
    c.call(0x2C05B0u, 0x2C092Cu, {I(self), I8(0u), I(0x0u), I(0x0u)}); // cSaveManager::setCheckPoint
    c.call(0x2A9908u, 0x2C0938u, {I(0x5CB000u)}); // cHeatSys::Initialize
    c.put16((self + 0xCu), 0x100u);
    c.put16((self + 0x10u), c.u16((o0 + 0x10u)));
    c.put8((self + 0x1Fu), c.s8((o0 + 0x1Fu)));
    c.put32((self + 0xB90u), c.u32((o0 + 0xB90u)));
    c.put32((self + 0x170u), c.s32((o0 + 0x170u)));
    c.put32((self + 0x174u), c.s32((o0 + 0x174u)));
    c.put32((self + 0x178u), c.s32((o0 + 0x178u)));
    t4 = c.u32(0x569B70u);
    c.copy(t4, self, static_cast<uint32_t>(0x14A0u));
    {
        t5 = (o0 + 0xA7Au);
        t6 = 127;
        for (;;)
        {
            {
                self_6 = (t5 + 0x4u);
            }
            t5 -= 16u;
            if (--t6 == -1) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// cSaveManager::execSave (func_002C09E8)
template <class Env>
bool f2C09E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AE740u, 0x2C09F8u, {I(2)}); // SaveTaskStart
done:
    return c.leave();
}

// cSaveManager::execLoad (func_002C0A08)
template <class Env>
bool f2C0A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AE7F0u, 0x2C0A18u, {I(2)}); // LoadTaskStart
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

// ---- ntb/src/cSceAtManager.cpp

// cSceHitArea::HitCheck (HitNode_dispatchByKind)
template <class Env>
bool f2C0A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t ckEnable{};
    uint8_t result{};
    uint8_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    ckEnable = static_cast<int32_t>(c.arg(2));
    if (((ckEnable == 1) && (!((static_cast<int32_t>(c.u8((self + 0x29u))) & 1) != 0))))
    {
        result = 0u;
        goto done;
    }
    switch ((static_cast<int32_t>(c.u8((self + 0x29u))) & 6))
    {
        case 0:;
        c.call(0x2C0B38u, 0x2C0B00u, {I(self), I(pos)}); // cSceHitArea::hitCheckQuad
        t1 = static_cast<uint8_t>(c.v0());
        result = t1;
        goto done;
        case 2:;
        c.call(0x2C0C28u, 0x2C0B10u, {I(self), I(pos)}); // cSceHitArea::hitCheckCircle
        t2 = static_cast<uint8_t>(c.v0());
        result = t2;
        goto done;
        case 4:;
        c.call(0x2C0CB0u, 0x2C0B20u, {I(self), I(pos)}); // cSceHitArea::hitCheckSphere
        t3 = static_cast<uint8_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSceHitArea::hitCheckQuad (HitNode_containsQuadPoint)
template <class Env>
bool f2C0B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint8_t result{};
    float px{};
    float pz{};
    float ax{};
    float az{};
    float bx{};
    float bz{};
    float cx{};
    float cz{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    if (flt(c.f32((pos + 0x4u)), c.f32((self + 0x20u))))
    {
        result = 0u;
        goto done;
    }
    if (flt(c.f32((self + 0x24u)), c.f32((pos + 0x4u))))
    {
        result = 0u;
        c.loop();
        goto done;
    }
    px = (fsub(c.f32(pos), c.f32(self)));
    pz = (fsub(c.f32((pos + 0x8u)), c.f32((self + 0x4u))));
    ax = (fsub(c.f32((self + 0x8u)), c.f32(self)));
    az = (fsub(c.f32((self + 0xCu)), c.f32((self + 0x4u))));
    bx = (fsub(c.f32((self + 0x18u)), c.f32(self)));
    bz = (fsub(c.f32((self + 0x1Cu)), c.f32((self + 0x4u))));
    if (flt((fmul(az, px)), (fmul(ax, pz))))
    {
        result = 0u;
        c.loop();
        goto done;
    }
    if (flt((fmul(bx, pz)), (fmul(bz, px))))
    {
        result = 0u;
        c.loop();
        goto done;
    }
    cx = (fsub(c.f32((self + 0x10u)), c.f32(self)));
    cz = (fsub(c.f32((self + 0x14u)), c.f32((self + 0x4u))));
    px = fsub(px, cx);
    pz = fsub(pz, cz);
    ax = fsub(ax, cx);
    az = fsub(az, cz);
    bx = fsub(bx, cx);
    bz = fsub(bz, cz);
    if ((flt((fmul(ax, pz)), (fmul(az, px))) || flt((fmul(bz, px)), (fmul(bx, pz)))))
    {
        result = 0u;
        c.loop();
        goto done;
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cSceHitArea::hitCheckCircle (func_002C0C28)
template <class Env>
bool f2C0C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint8_t result{};
    float x{};
    float z{};
    float r{};
    float x_2{};
    float t1{};
    float r_2{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    if (flt(c.f32((pos + 0x4u)), c.f32((self + 0x20u))))
    {
        result = 0u;
        goto done;
    }
    if (flt(c.f32((self + 0x24u)), c.f32((pos + 0x4u))))
    {
        result = 0u;
        goto done;
    }
    x = (fsub(c.f32(pos), c.f32(self)));
    z = (fsub(c.f32((pos + 0x8u)), c.f32((self + 0x4u))));
    r = c.f32((self + 0x8u));
    x_2 = (fadd((fmul(x, x)), (fmul(z, z))));
    {
        t2 = fsqrt(x_2);
        r_2 = t2;
        t1 = r_2;
    }
    if (flt(r, t1))
    {
        result = 0u;
        goto done;
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cSceHitArea::hitCheckSphere (func_002C0CB0)
template <class Env>
bool f2C0CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float x{};
    float y{};
    float z{};
    float r{};
    float x_2{};
    float t1{};
    float r_2{};
    float t2{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    x = (fsub(c.f32(pos), c.f32(self)));
    y = (fsub(c.f32((pos + 0x4u)), c.f32((self + 0x20u))));
    z = (fsub(c.f32((pos + 0x8u)), c.f32((self + 0x4u))));
    r = c.f32((self + 0x8u));
    x_2 = (fadd((fadd((fmul(x, x)), (fmul(y, y)))), (fmul(z, z))));
    {
        t2 = fsqrt(x_2);
        r_2 = t2;
        t1 = r_2;
    }
    if (flt(r, t1))
    {
        result = 0u;
        goto done;
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtUnit::AtInit (cSceAtUnit_AtInit)
template <class Env>
bool f2C0D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t hitType{};
    uint32_t trgType{};
    uint32_t actType{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    hitType = static_cast<uint32_t>(c.arg(2));
    trgType = static_cast<uint32_t>(c.arg(3));
    actType = static_cast<uint32_t>(c.arg(4));
    c.call(0x3A52F0u, 0x2C0D54u, {I(self), I(0), I(0x9Cu)}); // memset
    c.put8((self + 0x34u), 3u);
    c.put8((self + 0x35u), static_cast<uint8_t>(id));
    c.put8((self + 0x3Bu), static_cast<uint8_t>(trgType));
    c.put8((self + 0x38u), static_cast<uint8_t>(hitType));
    c.put8((self + 0x39u), 8u);
    c.put8((self + 0x3Au), static_cast<uint8_t>(actType));
    c.put8((self + 0x54u), 0x31u);
    c.put16((self + 0x36u), 0xFFFFu);
done:
    return c.leave();
}

// cSceAtUnit::AreaSet (cSceAtUnit_AreaSet)
template <class Env>
bool f2C0DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float size{};
    float height{};
    uint32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    size = c.argF(0);
    height = c.argF(1);
    type = static_cast<uint32_t>(c.arg(2));
    c.call(0x1F88A8u, 0x2C0DC4u, {I((self + 0x4u)), I(pos), I8(static_cast<uint8_t>(type))}, {size, size, height}); // cArea::set
done:
    return c.leave();
}

// cSceAtUnit::ActTypeSet (cSceAtUnit_ActTypeSet)
template <class Env>
bool f2C0DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t type2{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    type2 = static_cast<uint32_t>(c.arg(2));
    c.put8((self + 0x3Au), static_cast<uint8_t>(type));
    c.put8((self + 0x54u), static_cast<uint8_t>(type2));
done:
    return c.leave();
}

// cSceAtUnit::SetEnable (cSceAtUnit_SetEnable)
template <class Env>
bool f2C0DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t unnamed{};
    self = static_cast<uint32_t>(c.arg(0));
    unnamed = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x34u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x34u))) | 1));
    switch (static_cast<int32_t>(c.u8((self + 0x35u))))
    {
        case 9:;
        c.call(0x2C0E20u, 0x2C0E14u, {I(self)}); // cSceAtUnit::onEnable
        break;
    }
done:
    return c.leave();
}

// cSceAtUnit::onEnable (func_002C0E20)
template <class Env>
bool f2C0E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cSceAtUnit::SetDisable (cSceAtUnit_SetDisable)
template <class Env>
bool f2C0E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t unnamed{};
    self = static_cast<uint32_t>(c.arg(0));
    unnamed = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x34u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x34u))) & (-2)));
    switch (static_cast<int32_t>(c.u8((self + 0x35u))))
    {
        case 9:;
        c.call(0x2C0E60u, 0x2C0E54u, {I(self)}); // cSceAtUnit::onDisable
        break;
    }
done:
    return c.leave();
}

// cSceAtUnit::onDisable (func_002C0E60)
template <class Env>
bool f2C0E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cSceAtUnit::isEnable (func_002C0E68)
template <class Env>
bool f2C0E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (static_cast<int32_t>(c.u8((self + 0x34u))) & 1);
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtUnit::getCenterPos (cSceAtUnit_getCenterPos)
template <class Env>
bool f2C0E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    if (!((static_cast<int32_t>(c.u8((self + 0x34u))) & 1) != 0))
    {
        goto done;
    }
    c.call(0x1F89A8u, 0x2C0EA0u, {I((self + 0x4u)), I(pos)}); // cArea::AreaGetCenterPos
    c.putF((pos + 0x4u), fadd(c.f32((pos + 0x4u)), 0.4f));
done:
    return c.leave();
}

// cSceAtUnit::isHit (func_002C0ED0)
template <class Env>
bool f2C0ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t flag{};
    uint8_t result{};
    uint32_t flag_2{};
    uint8_t t1{};
    uint32_t flag_3{};
    uint8_t t2{};
    uint32_t flag_4{};
    uint8_t t3{};
    uint32_t flag_5{};
    uint8_t t4{};
    uint32_t flag_6{};
    uint8_t t5{};
    uint32_t flag_7{};
    uint8_t t6{};
    uint32_t flag_8{};
    uint8_t t7{};
    uint32_t flag_9{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t flag_10{};
    uint8_t t10{};
    uint32_t flag_11{};
    uint8_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    flag = (self + 0x50u);
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        flag_2 = flag;
        {
            t1 = static_cast<uint8_t>((c.u32((flag_2 + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
        }
        result = t1;
        goto done;
        case 1:;
        flag_3 = flag;
        {
            t2 = static_cast<uint8_t>((c.u32((flag_3 + (2u >> 5) * 4u)) & (0x80000000u >> ((2u & 0x1Fu) & 31u))) != 0u);
        }
        result = t2;
        goto done;
        case 2:;
        flag_4 = flag;
        {
            t3 = static_cast<uint8_t>((c.u32((flag_4 + (3u >> 5) * 4u)) & (0x80000000u >> ((3u & 0x1Fu) & 31u))) != 0u);
        }
        result = t3;
        c.loop();
        goto done;
        case 3:;
        flag_5 = flag;
        {
            t4 = static_cast<uint8_t>((c.u32((flag_5 + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
        }
        flag_6 = flag;
        {
            t5 = static_cast<uint8_t>((c.u32((flag_6 + (1u >> 5) * 4u)) & (0x80000000u >> ((1u & 0x1Fu) & 31u))) != 0u);
        }
        result = static_cast<uint8_t>(static_cast<int32_t>(t4) != static_cast<int32_t>(t5));
        goto done;
        case 4:;
        flag_7 = flag;
        {
            t6 = static_cast<uint8_t>((c.u32((flag_7 + (4u >> 5) * 4u)) & (0x80000000u >> ((4u & 0x1Fu) & 31u))) != 0u);
        }
        result = t6;
        c.loop();
        goto done;
        case 5:;
        flag_8 = flag;
        {
            t7 = static_cast<uint8_t>((c.u32((flag_8 + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
        }
        t9 = t7 != 0;
        if (t9 != 0)
        {
            flag_9 = flag;
            {
                t8 = static_cast<uint8_t>((c.u32((flag_9 + (4u >> 5) * 4u)) & (0x80000000u >> ((4u & 0x1Fu) & 31u))) != 0u);
            }
            t9 = t8 != 0;
        }
        result = static_cast<uint8_t>((t9 != 0));
        goto done;
        case 6:;
        flag_10 = flag;
        {
            t10 = static_cast<uint8_t>((c.u32((flag_10 + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
        }
        result = t10;
        c.loop();
        goto done;
        case 7:;
        flag_11 = flag;
        {
            t11 = static_cast<uint8_t>((c.u32((flag_11 + (6u >> 5) * 4u)) & (0x80000000u >> ((6u & 0x1Fu) & 31u))) != 0u);
        }
        result = t11;
        c.loop();
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::roomInit (func_002C0F90)
template <class Env>
bool f2C0F90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.call(0x2C3000u, 0x2C0FE0u, {I(self), I((self + 0x20u)), I(16)}); // cSceAtManager::clearOt
    c.call(0x31CCF0u, 0x2C0FF8u, {I(c.u32(0x747A4Cu)), I(0x44C210u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(self, t1);
    if (((c.u32(self) != 0) && (static_cast<int32_t>(c.u16((c.u32(self) + 0x4u))) == 256)))
    {
        c.put32((self + 0x4u), (c.u32(self) + 0x10u));
        i = (sub(static_cast<int32_t>(c.u16((c.u32(self) + 0x6u))), 1));
        once0 = 0u;
        for (;;)
        {
            if (!(i >= 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2C3040u, 0x2C105Cu, {I(self), I(((self + c.u8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 156u) + 0x39u)) * 4u) + 0x20u)), I((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 156u))}); // cSceAtManager::addOt
            }
            i = sub(i, 1);
        }
    }
    c.call(0x31CCF0u, 0x2C1078u, {I(c.u32(0x747A4Cu)), I(0x44C218u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x8u), t2);
    if (((c.u32((self + 0x8u)) != 0) && (static_cast<int32_t>(c.u16((c.u32((self + 0x8u)) + 0x4u))) == 256)))
    {
        c.put32((self + 0xCu), (c.u32((self + 0x8u)) + 0x10u));
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < static_cast<int32_t>(c.u16((c.u32((self + 0x8u)) + 0x6u))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                t3 = (c.u32((self + 0xCu)) + static_cast<uint32_t>(i_2) * 156u);
                c.put16((t3 + 0x36u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((t3 + 0x36u))), 128)));
                c.call(0x2C3040u, 0x2C10E8u, {I(self), I(((self + c.u8(((c.u32((self + 0xCu)) + static_cast<uint32_t>(i_2) * 156u) + 0x39u)) * 4u) + 0x20u)), I((c.u32((self + 0xCu)) + static_cast<uint32_t>(i_2) * 156u))}); // cSceAtManager::addOt
            }
            i_2 = add(i_2, 1);
        }
    }
    c.call(0x31CCF0u, 0x2C1110u, {I(c.u32(0x747A4Cu)), I(0x44C220u), I(0u)}); // SearchData
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x10u), t4);
    if (((c.u32((self + 0x10u)) != 0) && (static_cast<int32_t>(c.u16((c.u32((self + 0x10u)) + 0x4u))) == 256)))
    {
        c.put32((self + 0x14u), (c.u32((self + 0x10u)) + 0x10u));
        i_3 = (sub(static_cast<int32_t>(c.u16((c.u32((self + 0x10u)) + 0x6u))), 1));
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 >= 0)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                t5 = (c.u32((self + 0x14u)) + static_cast<uint32_t>(i_3) * 156u);
                c.put16((t5 + 0x36u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((t5 + 0x36u))), 256)));
                c.call(0x2C3040u, 0x2C1188u, {I(self), I(((self + c.u8(((c.u32((self + 0x14u)) + static_cast<uint32_t>(i_3) * 156u) + 0x39u)) * 4u) + 0x20u)), I((c.u32((self + 0x14u)) + static_cast<uint32_t>(i_3) * 156u))}); // cSceAtManager::addOt
            }
            i_3 = sub(i_3, 1);
        }
    }
    c.call(0x31CCF0u, 0x2C11A4u, {I(c.u32(0x747A4Cu)), I(0x44C228u), I(0u)}); // SearchData
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x18u), t6);
    if (((c.u32((self + 0x18u)) != 0) && (static_cast<int32_t>(c.u16((c.u32((self + 0x18u)) + 0x4u))) == 256)))
    {
        c.put32((self + 0x1Cu), (c.u32((self + 0x18u)) + 0x10u));
        i_4 = (sub(static_cast<int32_t>(c.u16((c.u32((self + 0x18u)) + 0x6u))), 1));
        once3 = 0u;
        for (;;)
        {
            if (!(i_4 >= 0)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                t7 = (c.u32((self + 0x1Cu)) + static_cast<uint32_t>(i_4) * 156u);
                c.put16((t7 + 0x36u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((t7 + 0x36u))), 384)));
                c.call(0x2C3040u, 0x2C1218u, {I(self), I(((self + c.u8(((c.u32((self + 0x1Cu)) + static_cast<uint32_t>(i_4) * 156u) + 0x39u)) * 4u) + 0x20u)), I((c.u32((self + 0x1Cu)) + static_cast<uint32_t>(i_4) * 156u))}); // cSceAtManager::addOt
            }
            i_4 = sub(i_4, 1);
        }
    }
    c.call(0x2C12C8u, 0x2C1228u, {I(self)}); // cSceAtManager::makeJumpUnit
    c.call(0x2C2D20u, 0x2C1230u, {I(self)}); // cSceAtManager::initUnit
    c.put32((self + 0x60u), 0x0u);
    c.put32((self + 0x68u), 0x0u);
    c.put32((self + 0x6Cu), 0x0u);
    c.put32((self + 0x70u), 0x0u);
    c.put8((self + 0x64u), 0u);
done:
    return c.leave();
}

// cSceAtManager::roomExit (SlotOwner_freeSlots)
template <class Env>
bool f2C1270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x74u)) != 0)
            {
                t1 = c.u32(((self + i * 4u) + 0x74u));
                c.call(0x30F5A0u, 0x2C12A0u, {I(t1)}); // operator delete
                c.put32(((self + i * 4u) + 0x74u), 0x0u);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cSceAtManager::makeJumpUnit (func_002C12C8)
template <class Env>
bool f2C12C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pFile{};
    uint32_t t1{};
    uint32_t num{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t pPoint{};
    int16_t ang{};
    int32_t value{};
    float t4{};
    int32_t value_2{};
    float t5{};
    int32_t value_3{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + i * 4u) + 0x74u), 0x0u);
        }
        i = i + 1u;
    }
    c.call(0x31CCF0u, 0x2C1338u, {I(c.u32(0x747A4Cu)), I(0x44C230u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pFile = t1;
    if (!(pFile != 0))
    {
        goto done;
    }
    num = 0u;
    i_2 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < c.u32(pFile))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (num >= 8u)
            {
                goto done;
            }
            c.call(0x2C2AE0u, 0x2C1380u, {I(self), I(i_2)}); // cSceAtManager::getJumpPointAt
            t2 = static_cast<uint32_t>(c.v0());
            if (t2 != 0)
            {
                goto cont2;
            }
            c.call(0x30F550u, 0x2C1390u, {I(156u)}); // operator new
            t3 = static_cast<uint32_t>(c.v0());
            c.put32(((self + num * 4u) + 0x74u), t3);
            if (!(c.u32(((self + num * 4u) + 0x74u)) != 0))
            {
                goto done;
            }
            pPoint = ((pFile + i_2 * 20u) + 0x4u);
            if (((static_cast<int32_t>(c.s16((pPoint + 0x8u))) == static_cast<int32_t>(c.u16(0x747A50u))) && (static_cast<uint32_t>(c.s8((pPoint + 0xAu))) == i_2)))
            {
                goto cont2;
            }
            c.call(0x2C0D18u, 0x2C13E0u, {I(c.u32(((self + num * 4u) + 0x74u))), I(1u), I(3u), I(2u), I(0x31u)}); // cSceAtUnit::AtInit
            ang = static_cast<int16_t>((add(static_cast<int32_t>(c.u16((pPoint + 0x12u))), 180)));
            if (static_cast<int32_t>(ang) > 180)
            {
                ang = static_cast<int16_t>(sub(static_cast<int32_t>(ang), 360));
            }
            c.put8((c.u32(((self + num * 4u) + 0x74u)) + 0x45u), static_cast<int8_t>((quotient(static_cast<int32_t>(ang), 2))));
            c.put8((c.u32(((self + num * 4u) + 0x74u)) + 0x46u), 40);
            value = static_cast<int32_t>(c.s16((pPoint + 0xCu)));
            {
                t4 = (fmul(toFloat(value), 0.01f));
            }
            value_2 = static_cast<int32_t>(c.s16((pPoint + 0xEu)));
            {
                t5 = (fmul(toFloat(value_2), 0.01f));
            }
            value_3 = static_cast<int32_t>(c.s16((pPoint + 0x10u)));
            {
                t6 = (fmul(toFloat(value_3), 0.01f));
            }
            {
                c.putF(o0, t4);
                c.putF((o0 + 0x4u), t5);
                c.putF((o0 + 0x8u), t6);
                c.putF((o0 + 0xCu), 1.0f);
            }
            c.call(0x2C0DA8u, 0x2C1498u, {I(c.u32(((self + num * 4u) + 0x74u))), I(o0), I(1u)}, {3.0f, 3.0f}); // cSceAtUnit::AreaSet
            c.put8((c.u32(((self + num * 4u) + 0x74u)) + 0x79u), static_cast<uint8_t>(i_2));
            c.call(0x2C3040u, 0x2C14B4u, {I(self), I((self + 0x30u)), I(c.u32(((self + num * 4u) + 0x74u)))}); // cSceAtManager::addOt
            num = num + 1u;
        }
        cont2:;
        i_2 = i_2 + 1u;
    }
done:
    return c.leave();
}

// cSceAtManager::move (cSceAtManager_clearCursor)
template <class Env>
bool f2C14F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A78u + (0xBu >> 5) * 4u)) & (0x80000000u >> ((0xBu & 0x1Fu) & 31u))) != 0u);
    }
    if (!(t1 != 0))
    {
        c.put32((self + 0x60u), 0x0u);
        c.put32((self + 0x68u), 0x0u);
        c.put32((self + 0x6Cu), 0x0u);
        c.put32((self + 0x70u), 0x0u);
        c.put8((self + 0x64u), 0u);
        c.call(0x2C1618u, 0x2C1530u, {I(self)}); // cSceAtManager::hitCheckAll
    }
done:
    return c.leave();
}

// cSceAtManager::moveBegin (func_002C1540)
template <class Env>
bool f2C1540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t flag{};
    uint32_t t3{};
    uint32_t flag_2{};
    uint8_t t4{};
    uint32_t flag_3{};
    uint32_t t5{};
    uint32_t flag_4{};
    uint32_t t6{};
    uint32_t flag_5{};
    uint32_t t7{};
    uint32_t flag_6{};
    uint32_t t8{};
    uint32_t flag_7{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C30C0u, 0x2C1588u, {I(self)}); // cSceAtManager::getTop
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C15E0u, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t2 = static_cast<uint32_t>(c.v0());
        pUnit = t2;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            flag = (pUnit + 0x50u);
            {
                t3 = (flag + (1u >> 5) * 4u);
                c.put32(t3, c.u32(t3) & (~(0x80000000u >> ((1u & 0x1Fu) & 31u))));
            }
            flag_2 = (pUnit + 0x50u);
            {
                t4 = static_cast<uint8_t>((c.u32((flag_2 + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
            }
            if (t4 != 0)
            {
                flag_3 = (pUnit + 0x50u);
                {
                    t5 = (flag_3 + (1u >> 5) * 4u);
                    c.put32(t5, c.u32(t5) | (0x80000000u >> ((1u & 0x1Fu) & 31u)));
                }
            }
            flag_4 = (pUnit + 0x50u);
            {
                t6 = (flag_4 + (0u >> 5) * 4u);
                c.put32(t6, c.u32(t6) & (~(0x80000000u >> ((0u & 0x1Fu) & 31u))));
            }
            flag_5 = (pUnit + 0x50u);
            {
                t7 = (flag_5 + (4u >> 5) * 4u);
                c.put32(t7, c.u32(t7) & (~(0x80000000u >> ((4u & 0x1Fu) & 31u))));
            }
            flag_6 = (pUnit + 0x50u);
            {
                t8 = (flag_6 + (5u >> 5) * 4u);
                c.put32(t8, c.u32(t8) & (~(0x80000000u >> ((5u & 0x1Fu) & 31u))));
            }
            flag_7 = (pUnit + 0x50u);
            {
                t9 = (flag_7 + (6u >> 5) * 4u);
                c.put32(t9, c.u32(t9) & (~(0x80000000u >> ((6u & 0x1Fu) & 31u))));
            }
        }
    }
done:
    return c.leave();
}

// cSceAtManager::hitCheckAll (func_002C1618)
template <class Env>
bool f2C1618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // front
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // hit
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    int32_t isExec{};
    int32_t on{};
    int32_t old{};
    uint32_t o{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t trg{};
    uint32_t pUnit{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t flag{};
    uint32_t t7{};
    uint32_t flag_2{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t flag_3{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t flag_4{};
    uint32_t t12{};
    uint32_t flag_5{};
    uint8_t t13{};
    uint8_t on_2{};
    uint32_t flag_6{};
    uint32_t t14{};
    uint32_t flag_7{};
    uint32_t t15{};
    uint32_t flag_8{};
    uint32_t t16{};
    uint32_t flag_9{};
    uint8_t t17{};
    uint8_t on_3{};
    uint32_t flag_10{};
    uint8_t t18{};
    uint8_t on_4{};
    uint32_t flag_11{};
    uint32_t t19{};
    uint32_t flag_12{};
    uint8_t t20{};
    uint8_t t21{};
    int32_t id{};
    int32_t t22{};
    uint32_t flag_13{};
    uint32_t t23{};
    int32_t t24{};
    uint32_t t25{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t26{};
    uint32_t flag_14{};
    uint8_t t27{};
    uint8_t on_5{};
    uint32_t flag_15{};
    uint8_t t28{};
    uint8_t on_6{};
    uint32_t flag_16{};
    uint32_t t29{};
    uint32_t flag_17{};
    uint32_t t30{};
    uint32_t flag_18{};
    uint32_t t31{};
    uint32_t flag_19{};
    uint32_t t32{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2C1650u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.4f);
        c.putF((o0 + 0x8u), 1.0f);
    }
    isExec = 0;
    c.call(0x1508D8u, 0x2C1694u, {I(o0), I((pPl + 0x80u)), I(o0)}); // MtxMulVec
    o = c.u32((pPl + 0xF0u));
    {
        if (o1 != o)
        {
            c.putF(o1, c.f32(o));
            c.putF((o1 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o + 0x8u)));
        }
        t2 = o1;
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 0.4f));
    {
        c.putQuad(o2, vf0);
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2C170Cu, {I(o1), I(o0), I(o2), I(0x0u), I(7u), I(0x10u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        {
            if (o0 != o2)
            {
                c.putF(o0, c.f32(o2));
                c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t4 = o0;
        }
    }
    trg = 1u;
    if ((c.u64(0x747640u) & UINT64_C(0x1)) != 0)
    {
        trg = trg | 2u;
    }
    if ((c.u64(0x747618u) & UINT64_C(0x1)) != 0)
    {
        trg = trg | 4u;
    }
    c.call(0x2C30C0u, 0x2C1768u, {I(self)}); // cSceAtManager::getTop
    t5 = static_cast<uint32_t>(c.v0());
    pUnit = t5;
    for (;;)
    {
        {
            trg = trg & 0xFFFFFF8Fu;
            c.call(0x2C30C8u, 0x2C19FCu, {I(self), I(pUnit)}); // cSceAtManager::getNext
            t6 = static_cast<uint32_t>(c.v0());
            pUnit = t6;
            if (!(pUnit != 0))
            {
                break;
            }
            c.loop();
            flag = (pUnit + 0x50u);
            {
                t7 = (flag + (2u >> 5) * 4u);
                c.put32(t7, c.u32(t7) & (~(0x80000000u >> ((2u & 0x1Fu) & 31u))));
            }
            flag_2 = (pUnit + 0x50u);
            {
                t8 = (flag_2 + (3u >> 5) * 4u);
                c.put32(t8, c.u32(t8) & (~(0x80000000u >> ((3u & 0x1Fu) & 31u))));
            }
            c.call(0x2C0E68u, 0x2C179Cu, {I(pUnit)}); // cSceAtUnit::isEnable
            t9 = static_cast<int32_t>(c.v0());
            if (!(t9 != 0))
            {
                flag_3 = (pUnit + 0x50u);
                {
                    t10 = (flag_3 + (1u >> 5) * 4u);
                    c.put32(t10, c.u32(t10) & (~(0x80000000u >> ((1u & 0x1Fu) & 31u))));
                }
                goto cont7;
            }
            c.call(0x2C1AE0u, 0x2C17CCu, {I(self), I(pUnit), I(o0), I(o1)}); // cSceAtManager::hitCheckUnit
            t11 = static_cast<int32_t>(c.v0());
            if (!(t11 != 0))
            {
                flag_4 = (pUnit + 0x50u);
                {
                    t12 = (flag_4 + (0u >> 5) * 4u);
                    c.put32(t12, c.u32(t12) & (~(0x80000000u >> ((0u & 0x1Fu) & 31u))));
                }
                flag_5 = (pUnit + 0x50u);
                {
                    on_2 = 0u;
                    if ((c.u32((flag_5 + (1u >> 5) * 4u)) & (0x80000000u >> ((1u & 0x1Fu) & 31u))) != 0)
                    {
                        on_2 = 1u;
                    }
                    t13 = on_2;
                }
                old = static_cast<int32_t>(t13);
                if (!(old != 0))
                {
                    goto cont7;
                }
                trg = trg | 0x20u;
                flag_6 = (pUnit + 0x50u);
                {
                    t14 = (flag_6 + (3u >> 5) * 4u);
                    c.put32(t14, c.u32(t14) | (0x80000000u >> ((3u & 0x1Fu) & 31u)));
                }
            }
            else
            {
                flag_7 = (pUnit + 0x50u);
                {
                    t15 = (flag_7 + (0u >> 5) * 4u);
                    c.put32(t15, c.u32(t15) | (0x80000000u >> ((0u & 0x1Fu) & 31u)));
                }
                if ((trg & 2u) != 0)
                {
                    flag_8 = (pUnit + 0x50u);
                    {
                        t16 = (flag_8 + (4u >> 5) * 4u);
                        c.put32(t16, c.u32(t16) | (0x80000000u >> ((4u & 0x1Fu) & 31u)));
                    }
                }
                flag_9 = (pUnit + 0x50u);
                {
                    on_3 = 0u;
                    if ((c.u32((flag_9 + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0)
                    {
                        on_3 = 1u;
                    }
                    t17 = on_3;
                }
                on = static_cast<int32_t>(t17);
                flag_10 = (pUnit + 0x50u);
                {
                    on_4 = 0u;
                    if ((c.u32((flag_10 + (1u >> 5) * 4u)) & (0x80000000u >> ((1u & 0x1Fu) & 31u))) != 0)
                    {
                        on_4 = 1u;
                    }
                    t18 = on_4;
                }
                old = static_cast<int32_t>(t18);
                if (((old ^ on) & on) != 0)
                {
                    trg = trg | 0x10u;
                    flag_11 = (pUnit + 0x50u);
                    {
                        t19 = (flag_11 + (2u >> 5) * 4u);
                        c.put32(t19, c.u32(t19) | (0x80000000u >> ((2u & 0x1Fu) & 31u)));
                    }
                }
                flag_12 = (pUnit + 0x50u);
                {
                    t20 = static_cast<uint8_t>((c.u32((flag_12 + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
                }
                if (t20 != 0)
                {
                    trg = trg | 0x40u;
                }
            }
            if (((static_cast<int32_t>(c.u8((pUnit + 0x35u))) == 2) && (!(c.u32((pUnit + 0x3Cu)) != 0))))
            {
                goto cont7;
            }
            {
                t21 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((30 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((30 & 31)) & 31u))))) != 0u);
            }
            if (t21 != 0)
            {
                switch (static_cast<int32_t>(c.u8((pUnit + 0x35u))))
                {
                    case 7:;
                    case 8:;
                    break;
                    default:;
                    goto cont7;
                }
            }
            id = ((c.u32((pUnit + 0x3Cu)) != 0) ? 2 : static_cast<int32_t>(c.u8((pUnit + 0x35u))));
            if ((static_cast<int32_t>(c.u8((pUnit + 0x3Bu))) & 8) != 0)
            {
                c.call(0x2C1CC8u, 0x2C18F0u, {I(self), I(pUnit)}); // cSceAtManager::isActBtnOk
                t22 = static_cast<int32_t>(c.v0());
                if (t22 == 1)
                {
                    if (id == 6)
                    {
                        c.call(0x1F7858u, 0x2C1924u, {I(0x568288u), I(static_cast<uint32_t>(c.u8((pUnit + 0x39u)))), I(static_cast<uint32_t>(c.u8((pUnit + 0x3Au)))), I(0u), I(c.u32((pUnit + 0x5Cu))), I(c.u32((pUnit + 0x64u))), I(0u)}); // cActionButton::set
                    }
                    else
                    {
                        c.call(0x1F7858u, 0x2C1954u, {I(0x568288u), I(static_cast<uint32_t>(c.u8((pUnit + 0x39u)))), I(static_cast<uint32_t>(c.u8((pUnit + 0x3Au)))), I(0u), I(c.u32((0x3C2650u + static_cast<uint32_t>(id) * 8u))), I(pUnit), I(2u)}); // cActionButton::set
                    }
                }
            }
            else
            {
                if ((((static_cast<uint32_t>(c.u8((pUnit + 0x3Bu))) & trg) != 0) && (id < 14)))
                {
                    if (((!(isExec != 0)) || (static_cast<int32_t>(c.u8(((0x3C2650u + static_cast<uint32_t>(id) * 8u) + 0x4u))) == 1)))
                    {
                        flag_13 = (pUnit + 0x50u);
                        {
                            t23 = (flag_13 + (6u >> 5) * 4u);
                            c.put32(t23, c.u32(t23) | (0x80000000u >> ((6u & 0x1Fu) & 31u)));
                        }
                        c.callAt(c.u32((0x3C2650u + static_cast<uint32_t>(id) * 8u)), 0x2C19B0u, {I(pUnit), I(trg)});
                        t24 = static_cast<int32_t>(c.v0());
                        if (t24 == 1)
                        {
                            isExec = 1;
                        }
                        if ((static_cast<int32_t>(c.u8((pUnit + 0x3Bu))) & 128) != 0)
                        {
                            if (((static_cast<int32_t>(c.u8((pUnit + 0x35u))) != 2) || (c.u32((pUnit + 0x3Cu)) != 0)))
                            {
                                c.call(0x2C0E28u, 0x2C19E4u, {I(pUnit), I8(0u)}); // cSceAtUnit::SetDisable
                            }
                        }
                    }
                }
            }
        }
        cont7:;
    }
    c.call(0x2C30C0u, 0x2C1A14u, {I(self)}); // cSceAtManager::getTop
    t25 = static_cast<uint32_t>(c.v0());
    pUnit = t25;
    once1 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C1A98u, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t26 = static_cast<uint32_t>(c.v0());
        pUnit = t26;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            flag_14 = (pUnit + 0x50u);
            {
                on_5 = 0u;
                if ((c.u32((flag_14 + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0)
                {
                    on_5 = 1u;
                }
                t27 = on_5;
            }
            on = static_cast<int32_t>(t27);
            flag_15 = (pUnit + 0x50u);
            {
                on_6 = 0u;
                if ((c.u32((flag_15 + (1u >> 5) * 4u)) & (0x80000000u >> ((1u & 0x1Fu) & 31u))) != 0)
                {
                    on_6 = 1u;
                }
                t28 = on_6;
            }
            old = static_cast<int32_t>(t28);
            if (((old ^ on) & on) != 0)
            {
                flag_16 = (pUnit + 0x50u);
                {
                    t29 = (flag_16 + (2u >> 5) * 4u);
                    c.put32(t29, c.u32(t29) | (0x80000000u >> ((2u & 0x1Fu) & 31u)));
                }
            }
            else
            {
                flag_17 = (pUnit + 0x50u);
                {
                    t30 = (flag_17 + (2u >> 5) * 4u);
                    c.put32(t30, c.u32(t30) & (~(0x80000000u >> ((2u & 0x1Fu) & 31u))));
                }
            }
            if (((old ^ on) & old) != 0)
            {
                flag_18 = (pUnit + 0x50u);
                {
                    t31 = (flag_18 + (3u >> 5) * 4u);
                    c.put32(t31, c.u32(t31) | (0x80000000u >> ((3u & 0x1Fu) & 31u)));
                }
            }
            else
            {
                flag_19 = (pUnit + 0x50u);
                {
                    t32 = (flag_19 + (3u >> 5) * 4u);
                    c.put32(t32, c.u32(t32) & (~(0x80000000u >> ((3u & 0x1Fu) & 31u))));
                }
            }
        }
    }
    result = isExec;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::hitCheckUnit (func_002C1AE0)
template <class Env>
bool f2C1AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // area
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x38u; // a temporary
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t front{};
    uint32_t pos{};
    uint32_t pPl{};
    uint32_t t1{};
    float dir{};
    float angY{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    float t4{};
    float t5{};
    int32_t isHit{};
    uint8_t t6{};
    uint8_t t7{};
    float diff{};
    float x{};
    float t8{};
    float r{};
    float t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    front = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    c.call(0x2DB6B0u, 0x2C1B14u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    dir = (fmul(toFloat((mul(static_cast<int32_t>(c.s8((pUnit + 0x45u))), 2))), 0.017453292f));
    c.unset(o0, 0x30u);
    c.call(0x2C1D68u, 0x2C1B4Cu, {I(self), I(o0), I(pUnit)}); // cSceAtManager::getWorldArea
    if (c.u32((pUnit + 0x48u)) != 0)
    {
        if (static_cast<int32_t>(c.s16((pUnit + 0x4Cu))) < 0)
        {
            angY = c.f32((c.u32((pUnit + 0x48u)) + 0x104u));
        }
        else
        {
            self_2 = c.u32((pUnit + 0x48u));
            no = static_cast<int32_t>(c.s16((pUnit + 0x4Cu)));
            c.put32(o1, no);
            {
                c.put32(o2, 0);
                c.put32(o3, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t3 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o2)) && (c.s32(o1) < c.s32(o3))));
                }
                if (t3 != 0)
                {
                    t2 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end1;
                }
                t2 = 0x0u;
            }
        end1:;
            angY = c.f32((t2 + 0x104u));
        }
        if (!((static_cast<int32_t>(c.u8((pUnit + 0x34u))) & 16) != 0))
        {
            c.call(0x2C31D0u, 0x2C1BB0u, {I(self)}, {(fadd(dir, angY))}); // cSceAtManager::adjustAngle
            t4 = c.f0();
            dir = t4;
        }
        if ((static_cast<int32_t>(c.u8((pUnit + 0x34u))) & 32) != 0)
        {
            c.call(0x2C31D0u, 0x2C1BF0u, {I(self)}, {(fadd(dir, (fmul(toFloat((mul(static_cast<int32_t>(c.s8((pUnit + 0x47u))), 2))), 0.017453292f))))}); // cSceAtManager::adjustAngle
            t5 = c.f0();
            dir = t5;
        }
    }
    if (static_cast<int32_t>(c.u8((pUnit + 0x38u))) != 0)
    {
        c.call(0x1F83E8u, 0x2C1C0Cu, {I(o0), I(front)}); // cArea::HitCheck
        t6 = static_cast<uint8_t>(c.v0());
        isHit = static_cast<int32_t>(t6);
    }
    else
    {
        c.call(0x1F83E8u, 0x2C1C0Cu, {I(o0), I(pos)}); // cArea::HitCheck
        t7 = static_cast<uint8_t>(c.v0());
        isHit = static_cast<int32_t>(t7);
    }
    if (((isHit == 1) && ((static_cast<int32_t>(c.u8((pUnit + 0x38u))) & 2) != 0)))
    {
        x = (fsub(dir, c.f32((pPl + 0x104u))));
        {
            t9 = fabsF(x);
            r = t9;
            t8 = r;
        }
        diff = t8;
        if (flt(3.1415927f, diff))
        {
            diff = (fsub(6.2831855f, diff));
        }
        if (flt((fmul(toFloat((mul(static_cast<int32_t>(c.s8((pUnit + 0x46u))), 2))), 0.017453292f)), diff))
        {
            isHit = 0;
        }
    }
    result = isHit;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::isActBtnOk (func_002C1CC8)
template <class Env>
bool f2C1CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t result{};
    uint32_t o{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x2C1CD8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    c.unset(o0, 0x20u);
    t2 = o0;
    t3 = 1;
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
        t4 = static_cast<uint8_t>((c.u32((0x747A78u + (6u >> 5) * 4u)) & (0x80000000u >> ((6u & 0x1Fu) & 31u))) != 0u);
    }
    if (t4 != 0)
    {
        result = 0;
        goto done;
    }
    o = c.u32((pPl + 0xF0u));
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t5 = o0;
    }
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 1.0f));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::getWorldArea (func_002C1D68)
template <class Env>
bool f2C1D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // corner
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // mtx
    [[maybe_unused]] const uint32_t o2 = sp + 0x80u; // world
    [[maybe_unused]] const uint32_t o3 = sp + 0xC0u; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0xC4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xC8u; // a temporary
    uint32_t self{};
    uint32_t area{};
    uint32_t pUnit{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    float ang{};
    float t5{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_4{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t self_5{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    area = static_cast<uint32_t>(c.arg(1));
    pUnit = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    t1 = o0;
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
    c.unset(o1, 0x40u);
    c.unset(o2, 0x40u);
    c.copy(area, (pUnit + 0x4u), 0x30u);
    if (!(c.u32((pUnit + 0x48u)) != 0))
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((pUnit + 0x4Cu))) < 0)
    {
        c.call(0x147528u, 0x2C1E3Cu, {I(o2), I((c.u32((pUnit + 0x48u)) + 0x80u))}); // MtxCopy
    }
    else
    {
        self_2 = c.u32((pUnit + 0x48u));
        no = static_cast<int32_t>(c.s16((pUnit + 0x4Cu)));
        c.put32(o3, no);
        {
            c.put32(o4, 0);
            c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(((c.s32(o3) >= c.s32(o4)) && (c.s32(o3) < c.s32(o5))));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                goto end4;
            }
            t3 = 0x0u;
        }
    end4:;
        c.call(0x147528u, 0x2C1E78u, {I(o2), I((t3 + 0x80u))}); // MtxCopy
    }
    if ((static_cast<int32_t>(c.u8((pUnit + 0x34u))) & 16) != 0)
    {
        c.call(0x147988u, 0x2C1EE8u, {I(o1)}, {0.0f}); // MtxInitRotY
        c.putF((o1 + 0x30u), c.f32((o2 + 0x30u)));
        c.putF((o1 + 0x34u), c.f32((o2 + 0x34u)));
        c.putF((o1 + 0x38u), c.f32((o2 + 0x38u)));
    }
    else
    {
        if ((static_cast<int32_t>(c.u8((pUnit + 0x34u))) & 32) != 0)
        {
            c.call(0x2C31D0u, 0x2C1ED4u, {I(self)}, {(fadd(c.f32((c.u32((pUnit + 0x48u)) + 0x104u)), (fmul(toFloat((mul(static_cast<int32_t>(c.s8((pUnit + 0x47u))), 2))), 0.017453292f))))}); // cSceAtManager::adjustAngle
            t5 = c.f0();
            ang = t5;
            c.call(0x147988u, 0x2C1EE8u, {I(o1)}, {ang}); // MtxInitRotY
            c.putF((o1 + 0x30u), c.f32((o2 + 0x30u)));
            c.putF((o1 + 0x34u), c.f32((o2 + 0x34u)));
            c.putF((o1 + 0x38u), c.f32((o2 + 0x38u)));
        }
        else
        {
            c.call(0x147528u, 0x2C1F14u, {I(o1), I(o2)}); // MtxCopy
        }
    }
    switch (static_cast<int32_t>(c.u8((area + 0x1u))))
    {
        case 1:;
        vx = c.f32((area + 0x10u));
        vy = c.f32((area + 0x4u));
        vz = c.f32((area + 0x14u));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz);
        }
        self_3 = (o0 + 0x10u);
        vx_2 = c.f32((area + 0x18u));
        vy_2 = c.f32((area + 0x4u));
        vz_2 = c.f32((area + 0x1Cu));
        {
            c.putF(self_3, vx_2);
            c.putF((self_3 + 0x4u), vy_2);
            c.putF((self_3 + 0x8u), vz_2);
        }
        self_4 = (o0 + 0x20u);
        vx_3 = c.f32((area + 0x20u));
        vy_3 = c.f32((area + 0x4u));
        vz_3 = c.f32((area + 0x24u));
        {
            c.putF(self_4, vx_3);
            c.putF((self_4 + 0x4u), vy_3);
            c.putF((self_4 + 0x8u), vz_3);
        }
        self_5 = (o0 + 0x30u);
        vx_4 = c.f32((area + 0x28u));
        vy_4 = c.f32((area + 0x4u));
        vz_4 = c.f32((area + 0x2Cu));
        {
            c.putF(self_5, vx_4);
            c.putF((self_5 + 0x4u), vy_4);
            c.putF((self_5 + 0x8u), vz_4);
        }
        c.call(0x1508D8u, 0x2C1F98u, {I(o0), I(o1), I(o0)}); // MtxMulVec
        c.call(0x1508D8u, 0x2C1FA8u, {I((o0 + 0x10u)), I(o1), I((o0 + 0x10u))}); // MtxMulVec
        c.call(0x1508D8u, 0x2C1FB8u, {I((o0 + 0x20u)), I(o1), I((o0 + 0x20u))}); // MtxMulVec
        c.call(0x1508D8u, 0x2C1FC8u, {I((o0 + 0x30u)), I(o1), I((o0 + 0x30u))}); // MtxMulVec
        c.putF((area + 0x4u), c.f32((o0 + 0x4u)));
        c.putF((area + 0x10u), c.f32(o0));
        c.putF((area + 0x14u), c.f32((o0 + 0x8u)));
        c.putF((area + 0x18u), c.f32((o0 + 0x10u)));
        c.putF((area + 0x1Cu), c.f32((o0 + 0x18u)));
        c.putF((area + 0x20u), c.f32((o0 + 0x20u)));
        c.putF((area + 0x24u), c.f32((o0 + 0x28u)));
        c.putF((area + 0x28u), c.f32((o0 + 0x30u)));
        c.putF((area + 0x2Cu), c.f32((o0 + 0x38u)));
        break;
        case 2:;
        vx_5 = c.f32((area + 0x10u));
        vy_5 = c.f32((area + 0x4u));
        vz_5 = c.f32((area + 0x14u));
        {
            c.putF(o0, vx_5);
            c.putF((o0 + 0x4u), vy_5);
            c.putF((o0 + 0x8u), vz_5);
        }
        c.call(0x1508D8u, 0x2C2038u, {I(o0), I(o1), I(o0)}); // MtxMulVec
        c.putF((area + 0x10u), c.f32(o0));
        c.putF((area + 0x4u), c.f32((o0 + 0x4u)));
        c.putF((area + 0x14u), c.f32((o0 + 0x8u)));
        break;
    }
done:
    return c.leave();
}

// execNone (func_002C2070)
template <class Env>
bool f2C2070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// execJump (func_002C2078)
template <class Env>
bool f2C2078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    uint32_t pJump{};
    uint8_t t1{};
    uint32_t pDoor{};
    int32_t t2{};
    int32_t result{};
    uint32_t t3{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    pJump = (pUnit + 0x5Cu);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 3) & UINT64_C(0x1)) != 0);
    }
    if (!(t1 != 0))
    {
        pDoor = 0x583EC0u;
        c.call(0x2004C8u, 0x2C20CCu, {I(pDoor), I8(c.u8((pJump + 0x1Du))), I8(c.u8((pJump + 0x2u))), I8(2u), I8(0u), I8(0u)}); // cDoor::getJumpData
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 != 0))
        {
            result = 0;
            goto done;
        }
        switch (static_cast<int32_t>(c.u8((pJump + 0x1Eu))))
        {
            case 0:;
            break;
            case 1:;
            result = 0;
            goto done;
        }
        if (c.u32((pJump + 0x18u)) != 0)
        {
            c.call(0x2C4DD0u, 0x2C2100u, {I(c.u32(0x3C2F84u)), I(c.u32((pJump + 0x18u))), I(c.u32((pJump + 0x14u)))}); // cScenario::SetDoorExitFunc
            if (static_cast<int32_t>(c.u16((pDoor + 0x14u))) != 0xFFFF)
            {
                c.put32((pJump + 0x18u), 0x0u);
            }
        }
        c.call(0x1FFF80u, 0x2C2118u, {I(0x583EC0u)}); // cDoor::setDoorJump
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// execFunc (SetNodeCallback_2C2138)
template <class Env>
bool f2C2138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    int32_t no{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    if (!(c.u32((pUnit + 0x3Cu)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C38D8u, 0x2C216Cu, {I(c.u32(0x3C2F84u)), I(c.u32((pUnit + 0x3Cu))), I(c.u32((pUnit + 0x40u))), I(static_cast<int32_t>(c.s8((pUnit + 0x44u))))}); // cScenario::taskExec
    t2 = static_cast<int32_t>(c.v0());
    no = t2;
    c.put32(((c.u32(0x3C2F84u) + static_cast<uint32_t>(no) * 8u) + 0x58u), static_cast<int32_t>(trg));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// execFlag (func_002C21A0)
template <class Env>
bool f2C21A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    uint32_t pFlag{};
    int32_t no{};
    uint32_t no_2{};
    uint32_t t1{};
    int32_t no_3{};
    uint32_t no_4{};
    uint32_t t2{};
    uint32_t pRoom{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t no_5{};
    uint32_t flag{};
    uint32_t no_6{};
    uint32_t t5{};
    int32_t no_7{};
    uint32_t flag_2{};
    uint32_t no_8{};
    uint32_t t6{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    pFlag = (pUnit + 0x5Cu);
    switch (static_cast<int32_t>(c.u8(pFlag)))
    {
        case 0:;
        if (static_cast<int32_t>(c.u8((pFlag + 0x1u))) == 1)
        {
            no = static_cast<int32_t>(c.u16((pFlag + 0x2u)));
            if (no < 64)
            {
                no_2 = static_cast<uint32_t>(no);
                {
                    t1 = (0x747A8Cu + (no_2 >> 5) * 4u);
                    c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
                }
            }
        }
        else
        {
            no_3 = static_cast<int32_t>(c.u16((pFlag + 0x2u)));
            if (no_3 < 64)
            {
                no_4 = static_cast<uint32_t>(no_3);
                {
                    t2 = (0x747A8Cu + (no_4 >> 5) * 4u);
                    c.put32(t2, c.u32(t2) & (~(0x80000000u >> ((no_4 & 0x1Fu) & 31u))));
                }
            }
        }
        break;
        case 1:;
        break;
        case 2:;
        c.call(0x2C5028u, 0x2C2278u, {I(c.u32(0x3C2F84u)), I16(c.u16(0x747A50u))}); // cScenario::getRoomData
        t4 = static_cast<uint32_t>(c.v0());
        pRoom = t4;
        if (((pRoom != 0) && (static_cast<int32_t>(c.u16((pRoom + 0x2u))) != 0xFFFF)))
        {
            if (static_cast<int32_t>(c.u8((pFlag + 0x1u))) == 1)
            {
                no_5 = static_cast<int32_t>(c.u16((pFlag + 0x2u)));
                if (no_5 < 64)
                {
                    flag = (c.u32(0x569B70u) + 0x14u);
                    no_6 = static_cast<uint32_t>(no_5);
                    {
                        t5 = (flag + (no_6 >> 5) * 4u);
                        c.put32(t5, c.u32(t5) | (0x80000000u >> ((no_6 & 0x1Fu) & 31u)));
                    }
                }
            }
            else
            {
                no_7 = static_cast<int32_t>(c.u16((pFlag + 0x2u)));
                if (no_7 < 64)
                {
                    flag_2 = (c.u32(0x569B70u) + 0x14u);
                    no_8 = static_cast<uint32_t>(no_7);
                    {
                        t6 = (flag_2 + (no_8 >> 5) * 4u);
                        c.put32(t6, c.u32(t6) & (~(0x80000000u >> ((no_8 & 0x1Fu) & 31u))));
                    }
                }
            }
        }
        break;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// execMess (func_002C2330)
template <class Env>
bool f2C2330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    uint32_t t1{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    c.call(0x2C3920u, 0x2C2354u, {I(c.u32(0x3C2F84u)), I(0x2C2368u), I(pUnit), I(1)}); // cScenario::taskExec
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// messTask (ForwardEntityAndExit_2C2368)
template <class Env>
bool f2C2368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t pUnit{};
    uint32_t pMess{};
    uint16_t no{};
    uint16_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self{};
    arg = static_cast<uint32_t>(c.arg(0));
    pUnit = arg;
    pMess = (pUnit + 0x5Cu);
    no = c.u16((pMess + 0x2u));
    if (static_cast<int32_t>(no) < 0x1000)
    {
        c.call(0x2AEB50u, 0x2C239Cu, {I(c.u32(0x3C23A4u)), I16(c.u16((pUnit + 0x5Cu))), I16(no)}); // cMessage::getMessNo
        t1 = static_cast<uint16_t>(c.v0());
        no = t1;
    }
    c.call(0x2C4150u, 0x2C23C0u, {I(c.u32(0x3C2F84u)), I16(no), I(c.u32((pMess + 0xCu))), I8(0u), I8(0u), I(1)}); // cScenario::execUpCut
    self = c.u32(0x3C2F84u);
    {
        c.call(0x2D5A48u, 0x2C23CCu, {I(c.u32((self + 0x20u)))}); // cTaskWork::exit
    }
done:
    return c.leave();
}

// exec5 (Obj0000_Set_D_005FEAC0_2C23E0)
template <class Env>
bool f2C23E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    c.put32(0x5FEAC0u, pUnit);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// execButton (func_002C23F0)
template <class Env>
bool f2C23F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// execDisp (func_002C23F8)
template <class Env>
bool f2C23F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    c.put32(0x5FEAC8u, (pUnit + 0x5Cu));
    c.put32(0x5FEACCu, (pUnit + 0x7Cu));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// exec8 (func_002C2418)
template <class Env>
bool f2C2418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    if (!(c.u32(0x5FEAD0u) != 0))
    {
        if ((trg & 0x10u) != 0)
        {
            c.put32(0x5FEAD0u, (pUnit + 0x5Cu));
            c.put8(0x5FEAC4u, c.u8((pUnit + 0x7Cu)));
        }
        else
        {
            if ((trg & 0x20u) != 0)
            {
                c.put8(0x5FEAC4u, c.u8((pUnit + 0x7Du)));
            }
            else
            {
                c.put32(0x5FEAD0u, (pUnit + 0x5Cu));
            }
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// exec9 (func_002C2468)
template <class Env>
bool f2C2468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// exec10 (func_002C2470)
template <class Env>
bool f2C2470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// execFall (func_002C2478)
template <class Env>
bool f2C2478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// exec12 (func_002C2480)
template <class Env>
bool f2C2480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// exec13 (func_002C2488)
template <class Env>
bool f2C2488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pUnit{};
    uint32_t trg{};
    int32_t result{};
    pUnit = static_cast<uint32_t>(c.arg(0));
    trg = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::isHitFall (FindNodeByHit_2C2490)
template <class Env>
bool f2C2490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // area
    uint32_t self{};
    uint32_t pos{};
    uint32_t back{};
    uint32_t pUnit{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    back = static_cast<uint32_t>(c.arg(2));
    c.call(0x2C30C0u, 0x2C24C8u, {I(self)}); // cSceAtManager::getTop
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2530u, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t2 = static_cast<uint32_t>(c.v0());
        pUnit = t2;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            if ((((static_cast<int32_t>(c.u8((pUnit + 0x34u))) & 1) != 0) && (static_cast<int32_t>(c.u8((pUnit + 0x35u))) == 11)))
            {
                c.unset(o0, 0x30u);
                c.call(0x2C1D68u, 0x2C24ECu, {I(self), I(o0), I(pUnit)}); // cSceAtManager::getWorldArea
                c.call(0x1F83E8u, 0x2C24F8u, {I(o0), I(pos)}); // cArea::HitCheck
                t3 = static_cast<uint8_t>(c.v0());
                if (static_cast<int32_t>(t3) == 1)
                {
                    if (back != 0)
                    {
                        c.putF(back, c.f32((pUnit + 0x5Cu)));
                        c.putF((back + 0x4u), c.f32((pUnit + 0x60u)));
                        c.putF((back + 0x8u), c.f32((pUnit + 0x64u)));
                    }
                    result = 1;
                    goto done;
                }
            }
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::isHitAt13 (FindNodeByType_2C2568)
template <class Env>
bool f2C2568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // area
    uint32_t self{};
    uint32_t pos{};
    uint32_t back{};
    uint32_t pUnit{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    back = static_cast<uint32_t>(c.arg(2));
    c.call(0x2C30C0u, 0x2C25A0u, {I(self)}); // cSceAtManager::getTop
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2604u, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t2 = static_cast<uint32_t>(c.v0());
        pUnit = t2;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            if (static_cast<int32_t>(c.u8((pUnit + 0x35u))) == 13)
            {
                c.unset(o0, 0x30u);
                c.call(0x2C1D68u, 0x2C25C0u, {I(self), I(o0), I(pUnit)}); // cSceAtManager::getWorldArea
                c.call(0x1F83E8u, 0x2C25CCu, {I(o0), I(pos)}); // cArea::HitCheck
                t3 = static_cast<uint8_t>(c.v0());
                if (static_cast<int32_t>(t3) == 1)
                {
                    if (back != 0)
                    {
                        c.putF(back, c.f32((pUnit + 0x5Cu)));
                        c.putF((back + 0x4u), c.f32((pUnit + 0x60u)));
                        c.putF((back + 0x8u), c.f32((pUnit + 0x64u)));
                    }
                    result = 1;
                    goto done;
                }
            }
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::isHitAt12 (FindEntityAtPosition_2C2638)
template <class Env>
bool f2C2638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // area
    uint32_t self{};
    uint32_t pos{};
    uint32_t center{};
    uint32_t radius{};
    uint32_t pUnit{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    center = static_cast<uint32_t>(c.arg(2));
    radius = static_cast<uint32_t>(c.arg(3));
    c.call(0x2C30C0u, 0x2C2678u, {I(self)}); // cSceAtManager::getTop
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C26ECu, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t2 = static_cast<uint32_t>(c.v0());
        pUnit = t2;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            if (!((static_cast<int32_t>(c.u8((pUnit + 0x34u))) & 1) != 0))
            {
                continue;
            }
            if (static_cast<int32_t>(c.u8((pUnit + 0x35u))) == 12)
            {
                c.unset(o0, 0x30u);
                c.call(0x2C1D68u, 0x2C26A8u, {I(self), I(o0), I(pUnit)}); // cSceAtManager::getWorldArea
                c.call(0x1F83E8u, 0x2C26B4u, {I(o0), I(pos)}); // cArea::HitCheck
                t3 = static_cast<uint8_t>(c.v0());
                if (static_cast<int32_t>(t3) == 1)
                {
                    if (center != 0)
                    {
                        c.call(0x2C0E78u, 0x2C26CCu, {I(pUnit), I(center)}); // cSceAtUnit::getCenterPos
                    }
                    if (radius != 0)
                    {
                        c.putF(radius, c.f32((pUnit + 0x10u)));
                    }
                    result = 1;
                    goto done;
                }
            }
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::SetDoorFunc (cSceAtManager_SetDoorFunc)
template <class Env>
bool f2C2728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t func{};
    uint32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    func = static_cast<uint32_t>(c.arg(2));
    arg = static_cast<uint32_t>(c.arg(3));
    if (((pUnit != 0) && (static_cast<int32_t>(c.u8((pUnit + 0x35u))) == 1)))
    {
        c.put32((pUnit + 0x74u), func);
        c.put32((pUnit + 0x70u), arg);
    }
done:
    return c.leave();
}

// cSceAtManager::AtDataSet_exec (cSceAtManager_AtDataSetExec)
template <class Env>
bool f2C2750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    int32_t taskNo{};
    uint32_t func{};
    uint32_t arg{};
    uint32_t trgType{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    taskNo = static_cast<int32_t>(c.arg(2));
    func = static_cast<uint32_t>(c.arg(3));
    arg = static_cast<uint32_t>(c.arg(4));
    trgType = static_cast<uint32_t>(c.arg(5));
    if (pUnit != 0)
    {
        if (static_cast<int32_t>(trgType) != 0)
        {
            if (static_cast<int32_t>(c.u8((pUnit + 0x4Eu))) == 0)
            {
                c.put8((pUnit + 0x4Eu), c.u8((pUnit + 0x3Bu)));
            }
            c.put8((pUnit + 0x3Bu), static_cast<uint8_t>(trgType));
        }
        c.put8((pUnit + 0x44u), static_cast<int8_t>(taskNo));
        c.put32((pUnit + 0x3Cu), func);
        c.put32((pUnit + 0x40u), arg);
    }
done:
    return c.leave();
}

// cSceAtManager::AtDataSet_exec (cSceAtManager_AtDataSet_exec)
template <class Env>
bool f2C2790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    int32_t taskNo{};
    uint32_t func{};
    uint32_t arg{};
    uint32_t trgType{};
    uint32_t pUnit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    taskNo = static_cast<int32_t>(c.arg(2));
    func = static_cast<uint32_t>(c.arg(3));
    arg = static_cast<uint32_t>(c.arg(4));
    trgType = static_cast<uint32_t>(c.arg(5));
    c.call(0x2C3118u, 0x2C27C8u, {I(self), I(static_cast<uint32_t>(no))}); // cSceAtManager::getUnit
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (pUnit != 0)
    {
        c.call(0x2C2750u, 0x2C27E8u, {I(self), I(pUnit), I(taskNo), I(func), I(arg), I(trgType)}); // cSceAtManager::AtDataSet_exec
    }
done:
    return c.leave();
}

// cSceAtManager::AtDataReset (cSceAtManager_AtDataReset)
template <class Env>
bool f2C2808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    if (pUnit != 0)
    {
        if (static_cast<int32_t>(c.u8((pUnit + 0x4Eu))) != 0)
        {
            c.put8((pUnit + 0x3Bu), c.u8((pUnit + 0x4Eu)));
            c.put8((pUnit + 0x4Eu), 0u);
        }
        c.put8((pUnit + 0x44u), 0);
        c.put32((pUnit + 0x3Cu), 0x0u);
    }
done:
    return c.leave();
}

// cSceAtManager::AtDataReset (cSceAtManager_AtDataReset_2C2838)
template <class Env>
bool f2C2838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pUnit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    c.call(0x2C3118u, 0x2C2850u, {I(self), I(static_cast<uint32_t>(no))}); // cSceAtManager::getUnit
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (pUnit != 0)
    {
        c.call(0x2C2808u, 0x2C2860u, {I(self), I(pUnit)}); // cSceAtManager::AtDataReset
    }
done:
    return c.leave();
}

// cSceAtManager::AtExecute (cSceAtManager_AtExecuteUnit)
template <class Env>
bool f2C2870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    if (pUnit != 0)
    {
        c.callAt(c.u32((0x3C2650u + c.u8((pUnit + 0x35u)) * 8u)), 0x2C28A0u, {I(pUnit), I(0xFFu)});
    }
done:
    return c.leave();
}

// cSceAtManager::AtExecute (cSceAtManager_AtExecuteById)
template <class Env>
bool f2C28B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pUnit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    c.call(0x2C3118u, 0x2C28C0u, {I(self), I(static_cast<uint32_t>(no))}); // cSceAtManager::getUnit
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (pUnit != 0)
    {
        c.callAt(c.u32((0x3C2650u + c.u8((pUnit + 0x35u)) * 8u)), 0x2C28E8u, {I(pUnit), I(0xFFu)});
    }
done:
    return c.leave();
}

// cSceAtManager::SetEnable (cSceAtManager_SetEnable_2C28F8)
template <class Env>
bool f2C28F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    if (((!(c.u32(self) != 0)) || (!(pUnit != 0))))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C0E68u, 0x2C2928u, {I(pUnit)}); // cSceAtUnit::isEnable
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x2C0DE8u, 0x2C293Cu, {I(pUnit), I8(0u)}); // cSceAtUnit::SetEnable
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::SetEnable (cSceAtManager_SetEnable_2C2950)
template <class Env>
bool f2C2950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    int32_t result{};
    uint32_t pUnit{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C3118u, 0x2C2974u, {I(self), I(static_cast<uint32_t>(no))}); // cSceAtManager::getUnit
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (!(pUnit != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C28F8u, 0x2C2984u, {I(self), I(pUnit)}); // cSceAtManager::SetEnable
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::SetDisable (cSceAtManager_SetDisable)
template <class Env>
bool f2C29A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    if (((!(c.u32(self) != 0)) || (!(pUnit != 0))))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C0E68u, 0x2C29D0u, {I(pUnit)}); // cSceAtUnit::isEnable
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2C0E28u, 0x2C29E0u, {I(pUnit), I8(0u)}); // cSceAtUnit::SetDisable
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::SetDisable (cSceAtManager_SetDisableById)
template <class Env>
bool f2C29F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    int32_t result{};
    uint32_t pUnit{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C3118u, 0x2C2A1Cu, {I(self), I(static_cast<uint32_t>(no))}); // cSceAtManager::getUnit
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (!(pUnit != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C29A0u, 0x2C2A2Cu, {I(self), I(pUnit)}); // cSceAtManager::SetDisable
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::getCenterPos (cSceAtManager_getCenterPos)
template <class Env>
bool f2C2A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pos{};
    uint32_t pUnit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        c.call(0x2C3118u, 0x2C2A6Cu, {I(self), I(static_cast<uint32_t>(no))}); // cSceAtManager::getUnit
        t1 = static_cast<uint32_t>(c.v0());
        pUnit = t1;
        if (pUnit != 0)
        {
            c.call(0x2C0E78u, 0x2C2A7Cu, {I(pUnit), I(pos)}); // cSceAtUnit::getCenterPos
        }
    }
done:
    return c.leave();
}

// cSceAtManager::isHit (cSceAtManager_isHit)
template <class Env>
bool f2C2A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t type{};
    uint32_t pUnit{};
    uint32_t t1{};
    uint8_t result{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    type = static_cast<uint32_t>(c.arg(2));
    c.call(0x2C3118u, 0x2C2AACu, {I(self), I(no)}); // cSceAtManager::getUnit
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (!(pUnit != 0))
    {
        result = 0u;
        goto done;
    }
    c.call(0x2C0ED0u, 0x2C2ABCu, {I(pUnit), I(type)}); // cSceAtUnit::isHit
    t2 = static_cast<uint8_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::getJumpPointAt (cSceAtManager_getJumpPointAt)
template <class Env>
bool f2C2AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t pUnit{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.call(0x2C30C0u, 0x2C2B00u, {I(self)}); // cSceAtManager::getTop
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2B2Cu, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t2 = static_cast<uint32_t>(c.v0());
        pUnit = t2;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            if (((static_cast<int32_t>(c.u8((pUnit + 0x35u))) == 1) && (static_cast<uint32_t>(c.u8((pUnit + 0x79u))) == no)))
            {
                result = pUnit;
                goto done;
            }
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::getJumpUpPoint (cSceAtManager_findJumpPoint)
template <class Env>
bool f2C2B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // checkPos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // area
    uint32_t self{};
    uint32_t pos{};
    uint32_t to{};
    uint32_t angY{};
    uint32_t pUnit{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t o{};
    uint8_t t3{};
    uint32_t pFile{};
    uint32_t t4{};
    int32_t result{};
    uint32_t pPoint{};
    int32_t value{};
    float t5{};
    int32_t value_2{};
    float t6{};
    int32_t value_3{};
    float t7{};
    uint32_t self_2{};
    int32_t value_4{};
    float t8{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    to = static_cast<uint32_t>(c.arg(2));
    angY = static_cast<uint32_t>(c.arg(3));
    c.call(0x2C30C0u, 0x2C2BACu, {I(self)}); // cSceAtManager::getTop
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2CD8u, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t2 = static_cast<uint32_t>(c.v0());
        pUnit = t2;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            if (static_cast<int32_t>(c.u8((pUnit + 0x35u))) != 1)
            {
                continue;
            }
            if (static_cast<int32_t>(c.u8((pUnit + 0x7Au))) != 1)
            {
                continue;
            }
            o = pos;
            {
                vf4 = c.quad(o);
                c.putQuad(o0, vf4);
            }
            c.unset(o1, 0x30u);
            c.call(0x2C1D68u, 0x2C2BFCu, {I(self), I(o1), I(pUnit)}); // cSceAtManager::getWorldArea
            c.call(0x1F83E8u, 0x2C2C08u, {I(o1), I(o0)}); // cArea::HitCheck
            t3 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t3) != 1)
            {
                continue;
            }
            c.call(0x31CCF0u, 0x2C2C24u, {I(c.u32(0x747A4Cu)), I(0x44C230u), I(0u)}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            pFile = t4;
            if (!(pFile != 0))
            {
                result = 0;
                goto done;
            }
            if (static_cast<uint32_t>(c.u8((pUnit + 0x79u))) >= c.u32(pFile))
            {
                result = 0;
                goto done;
            }
            pPoint = ((pFile + c.u8((pUnit + 0x79u)) * 20u) + 0x4u);
            if (static_cast<int32_t>(c.s16((pPoint + 0x8u))) == static_cast<int32_t>(c.u16(0x747A50u)))
            {
                value = static_cast<int32_t>(c.s16(pPoint));
                {
                    t5 = (fmul(toFloat(value), 0.01f));
                }
                value_2 = static_cast<int32_t>(c.s16((pPoint + 0x2u)));
                {
                    t6 = (fmul(toFloat(value_2), 0.01f));
                }
                value_3 = static_cast<int32_t>(c.s16((pPoint + 0x4u)));
                {
                    t7 = (fmul(toFloat(value_3), 0.01f));
                }
                self_2 = to;
                {
                    c.putF(self_2, t5);
                    c.putF((self_2 + 0x4u), t6);
                    c.putF((self_2 + 0x8u), t7);
                }
                value_4 = static_cast<int32_t>(c.s16((pPoint + 0x6u)));
                {
                    t8 = (fmul(toFloat(value_4), 0.017453292f));
                }
                c.putF(angY, t8);
                result = 1;
                goto done;
            }
            break;
        }
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::initUnit (cSceAtManager_initUnitStates)
template <class Env>
bool f2C2D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // name
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C30C0u, 0x2C2D38u, {I(self)}); // cSceAtManager::getTop
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C2E94u, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t2 = static_cast<uint32_t>(c.v0());
        pUnit = t2;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            switch (static_cast<int32_t>(c.u8((pUnit + 0x35u))))
            {
                case 4:;
                if (!((static_cast<int32_t>(c.u8((pUnit + 0x3Bu))) & 8) != 0))
                {
                    c.put8((pUnit + 0x3Bu), static_cast<uint8_t>(((static_cast<int32_t>(c.u8((pUnit + 0x3Bu))) & 128) | 8)));
                    c.put8((pUnit + 0x3Au), 2u);
                    c.put8((pUnit + 0x39u), 1u);
                    if (c.u16((pUnit + 0x64u)) != 0)
                    {
                        c.unset(o0, 0x10u);
                        c.call(0x3A6C58u, 0x2C2DB4u, {I(o0), I(0x44C238u), I((sub(static_cast<int32_t>(c.u16((pUnit + 0x64u))), 1)))}); // sprintf
                        c.call(0x31CE38u, 0x2C2DBCu, {I(o0)}); // SearchCameraData
                        t3 = static_cast<uint32_t>(c.v0());
                        c.put32((pUnit + 0x68u), t3);
                    }
                    else
                    {
                        c.put32((pUnit + 0x68u), 0x0u);
                    }
                }
                break;
                case 5:;
                c.put8((pUnit + 0x3Bu), 1u);
                break;
                case 1:;
                if (!((static_cast<int32_t>(c.u8((pUnit + 0x3Bu))) & 8) != 0))
                {
                    switch (static_cast<int32_t>(c.u8((pUnit + 0x7Au))))
                    {
                        case 0:;
                        default:;
                        c.put8((pUnit + 0x3Bu), static_cast<uint8_t>(((static_cast<int32_t>(c.u8((pUnit + 0x3Bu))) & 128) | 8)));
                        c.put8((pUnit + 0x3Au), 0x20u);
                        c.put8((pUnit + 0x39u), 4u);
                        break;
                        case 1:;
                        c.put8((pUnit + 0x3Bu), 0u);
                        c.put8((pUnit + 0x3Au), 0x31u);
                        c.put8((pUnit + 0x39u), 0u);
                        break;
                    }
                }
                else
                {
                    if (static_cast<int32_t>(c.u8((pUnit + 0x7Au))) == 1)
                    {
                        c.put8((pUnit + 0x3Bu), 0u);
                        c.put8((pUnit + 0x3Au), 0x31u);
                        c.put8((pUnit + 0x39u), 0u);
                    }
                }
                break;
                case 9:;
                c.call(0x2C2EB8u, 0x2C2E38u, {I(self), I(pUnit)}); // cSceAtManager::initAt9
                break;
                case 10:;
                if (!((static_cast<int32_t>(c.u8((pUnit + 0x3Bu))) & 8) != 0))
                {
                    c.put8((pUnit + 0x3Bu), static_cast<uint8_t>(((static_cast<int32_t>(c.u8((pUnit + 0x3Bu))) & 128) | 8)));
                    c.put8((pUnit + 0x3Au), 2u);
                    c.put8((pUnit + 0x39u), 4u);
                }
                break;
                case 8:;
                c.put8((pUnit + 0x3Bu), 0x31u);
                break;
                case 11:;
                c.call(0x2C2EF8u, 0x2C2E88u, {I(self), I(pUnit)}); // cSceAtManager::initFall
                break;
            }
        }
    }
done:
    return c.leave();
}

// cSceAtManager::initAt9 (cSceAtManager_refreshUnit)
template <class Env>
bool f2C2EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    if (((static_cast<int32_t>(c.u8((pUnit + 0x5u))) == 1) && ((static_cast<int32_t>(c.u8((pUnit + 0x34u))) & 1) != 0)))
    {
        c.call(0x2C0E20u, 0x2C2EECu, {I(pUnit)}); // cSceAtUnit::onEnable
    }
done:
    return c.leave();
}

// cSceAtManager::initFall (func_002C2EF8)
template <class Env>
bool f2C2EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
done:
    return c.leave();
}

// cSceAtManager::AtHitCheckNo (cSceAtManager_AtHitCheckNo)
template <class Env>
bool f2C2F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // checkPos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // area
    uint32_t self{};
    uint32_t pos{};
    int32_t no{};
    uint32_t pUnit{};
    uint32_t t1{};
    float vx{};
    float vy{};
    float vz{};
    int32_t result{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x2C3118u, 0x2C2F28u, {I(self), I(static_cast<uint32_t>(no))}); // cSceAtManager::getUnit
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    vx = c.f32(pos);
    vy = c.f32((pos + 0x4u));
    vz = c.f32((pos + 0x8u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    if (!(pUnit != 0))
    {
        result = 0;
        goto done;
    }
    c.unset(o1, 0x30u);
    c.call(0x2C1D68u, 0x2C2F64u, {I(self), I(o1), I(pUnit)}); // cSceAtManager::getWorldArea
    c.call(0x1F83E8u, 0x2C2F70u, {I(o1), I(o0)}); // cArea::HitCheck
    t2 = static_cast<uint8_t>(c.v0());
    result = static_cast<int32_t>(t2);
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::addUnitData (cSceAtManager_addUnitData)
template <class Env>
bool f2C2F90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t priority{};
    uint32_t pObj{};
    int16_t partsNo{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    priority = static_cast<uint32_t>(c.arg(2));
    pObj = static_cast<uint32_t>(c.arg(3));
    partsNo = static_cast<int16_t>(c.arg(4));
    if (pUnit != 0)
    {
        c.put32((pUnit + 0x48u), pObj);
        c.put16((pUnit + 0x4Cu), partsNo);
        c.put8((pUnit + 0x39u), static_cast<uint8_t>(priority));
        c.call(0x2C3040u, 0x2C2FCCu, {I(self), I(((self + priority * 4u) + 0x20u)), I(pUnit)}); // cSceAtManager::addOt
    }
done:
    return c.leave();
}

// cSceAtManager::delUnitData (cSceAtManager_delUnitData)
template <class Env>
bool f2C2FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    if (pUnit != 0)
    {
        c.call(0x2C3058u, 0x2C2FF0u, {I(self), I((self + 0x5Cu)), I(pUnit)}); // cSceAtManager::delOt
    }
done:
    return c.leave();
}

// cSceAtManager::clearOt (cSceAtManager_initFreeList)
template <class Env>
bool f2C3000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ot{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    ot = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32(ot, 0xFFFFFFFFu);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (sub(num, 1)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((ot + 0x4u), (ot & 0x7FFFFFFFu));
            ot = ot + 4u;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cSceAtManager::addOt (cSceAtManager_linkUnit)
template <class Env>
bool f2C3040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ot{};
    uint32_t pUnit{};
    self = static_cast<uint32_t>(c.arg(0));
    ot = static_cast<uint32_t>(c.arg(1));
    pUnit = static_cast<uint32_t>(c.arg(2));
    c.put32(pUnit, c.u32(ot));
    c.put32(ot, (pUnit | 0x80000000u));
done:
    return c.leave();
}

// cSceAtManager::delOt (cSceAtManager_unlinkUnit)
template <class Env>
bool f2C3058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ot{};
    uint32_t pUnit{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    ot = static_cast<uint32_t>(c.arg(1));
    pUnit = static_cast<uint32_t>(c.arg(2));
    once0 = 0u;
    for (;;)
    {
        if (!(c.u32(ot) != 0xFFFFFFFFu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((c.u32(ot) & 0x80000000u) != 0) && ((c.u32(ot) & 0x7FFFFFFFu) == pUnit)))
            {
                c.put32(ot, c.u32(pUnit));
                goto done;
            }
            ot = (c.u32(ot) & 0x7FFFFFFFu);
        }
    }
done:
    return c.leave();
}

// cSceAtManager::getTop (cSceAtManager_getUnitList)
template <class Env>
bool f2C30C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (self + 0x5Cu);
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::getNext (cSceAtManager_getNextUnit)
template <class Env>
bool f2C30C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t tag{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    tag = c.u32(pUnit);
    once0 = 0u;
    for (;;)
    {
        if (!(tag != 0xFFFFFFFFu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pUnit = (tag & 0x7FFFFFFFu);
            if ((tag & 0x80000000u) != 0)
            {
                result = pUnit;
                goto done;
            }
            tag = c.u32(pUnit);
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::getUnit (cSceAtManager_getUnit)
template <class Env>
bool f2C3118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t result{};
    uint32_t pUnit{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (no == 0xFFFFFu)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x2C30C0u, 0x2C314Cu, {I(self)}); // cSceAtManager::getTop
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2C30C8u, 0x2C3168u, {I(self), I(pUnit)}); // cSceAtManager::getNext
        t2 = static_cast<uint32_t>(c.v0());
        pUnit = t2;
        if (!(pUnit != 0x0u)) break;
        c.loop();
        {
            if (static_cast<uint32_t>(c.u16((pUnit + 0x36u))) == no)
            {
                result = pUnit;
                goto done;
            }
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::isDisp (func_002C3190)
template <class Env>
bool f2C3190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    int32_t on{};
    uint32_t flag{};
    uint32_t no_2{};
    uint8_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    on = 1;
    if (c.u32((self + 0x68u)) != 0)
    {
        flag = c.u32((self + 0x68u));
        no_2 = static_cast<uint32_t>(no);
        {
            t1 = static_cast<uint8_t>((c.u32((flag + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
        }
        if (t1 != 0)
        {
            on = 0;
        }
    }
    result = on;
done:
    c.returnI(result);
    return c.leave();
}

// cSceAtManager::adjustAngle (func_002C31D0)
template <class Env>
bool f2C31D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float ang{};
    [[maybe_unused]] uint32_t once1{};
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
            if (!(fle(3.1415927f, ang))) break;
            c.loop();
        }
    }
    else
    {
        once1 = 0u;
        for (;;)
        {
            if (!(flt(ang, (-3.1415927f)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                ang = fadd(ang, 6.2831855f);
            }
        }
    }
    result = ang;
done:
    c.returnF(result);
    return c.leave();
}

// ---- ntb/src/cScenario.cpp

// cScenario::systemInit (InitSubBufferPool_2C3280)
template <class Env>
bool f2C3280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D50E8u, 0x2C32A4u, {I((self + 0x1Cu)), I(16), I(0x1800), I16(0x30u)}); // cTaskManager::init
    c.call(0x2D51F0u, 0x2C32ACu, {I((self + 0x1Cu))}); // cTaskManager::allocStack
done:
    return c.leave();
}

// cScenario::init (ClearActorList_2C32C0)
template <class Env>
bool f2C32C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D56A8u, 0x2C32D8u, {I((self + 0x1Cu))}); // cTaskManager::killAll
    c.put8((self + 0x14u), 0u);
done:
    return c.leave();
}

// ---- ntb/edits/2C32F0/cScenario.cpp

// cScenario::setRoom (func_002C32F0)
template <class Env>
bool f2C32F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t ended1{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D56A8u, 0x2C3308u, {I((self + 0x1Cu))}); // cTaskManager::killAll
    km_new_room(c);
    {
        c.put32(0x747A84u, c.u32(0x747A84u) & static_cast<uint32_t>((~(shl(1, 30)))));
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x10u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (self + 0x1Cu);
            no = static_cast<int32_t>(i);
            {
                if (no >= 0)
                {
                    t1 = (c.u32(self_2) + static_cast<uint32_t>(no) * 88u);
                    c.put8((t1 + 0x50u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t1 + 0x50u))) & (~(shl(1, 0)))));
                }
            }
        }
        i = i + 1u;
    }
    c.put32((self + 0xD4u), 0x3C26C0u);
    ended1 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.u16(c.u32((self + 0xD4u)))) != 0xFFFF)) break;
        {
            if (static_cast<int32_t>(c.u16(c.u32((self + 0xD4u)))) == static_cast<int32_t>(c.u16(0x747A50u)))
            {
                break;
            }
            c.put32((self + 0xD4u), c.u32((self + 0xD4u)) + 20u);
        }
        if (ended1 != 0u) c.loop();
        ended1 = 1u;
    }
    c.call(0x2BEBC8u, 0x2C33C4u, {I(0x5E8658u), I16(c.u16(0x747A50u))}); // cRoomSave::setRoom
done:
    return c.leave();
}

// ---- ntb/src/cScenario.cpp

// cScenario::roomLoad (ClearInputState_2C33D8)
template <class Env>
bool f2C33D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(0x586AB0u, 0u);
    if (c.u32((c.u32((self + 0xD4u)) + 0x4u)) != 0)
    {
        c.callAt(c.u32((c.u32((self + 0xD4u)) + 0x4u)), 0x2C3408u, {});
    }
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 6) & UINT64_C(0x1)) != 0);
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((9 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u))))) != 0u);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        c.put8((self + 0x14u), 0u);
    }
done:
    return c.leave();
}

// cScenario::moveBegin (cScenario_moveFrame)
template <class Env>
bool f2C3500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t flag{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t flag_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t flag_3{};
    uint8_t t7{};
    uint8_t t8{};
    int32_t t9{};
    uint8_t t10{};
    int32_t t11{};
    uint8_t t12{};
    int32_t t13{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t flag_4{};
    uint8_t t16{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t2 = static_cast<int32_t>(c.u16(0x747A50u)) != 32;
        if (t2 != 0)
        {
            c.call(0x2DB6B0u, 0x2C3530u, {}); // Getplayer
            t1 = static_cast<uint32_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            flag = c.u32((self + 0x48u));
            {
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
            }
            if (!(t3 != 0))
            {
                c.call(0x2DB6B0u, 0x2C3554u, {}); // Getplayer
                t4 = static_cast<uint32_t>(c.v0());
                if (static_cast<int32_t>(c.s16((t4 + 0x54Au))) <= 0)
                {
                    flag_2 = (self + 0x48u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 1))));
                    }
                    c.call(0x2C4390u, 0x2C3578u, {I(c.u32(0x3C2F84u))}); // cScenario::endMess
                    {
                        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 20))));
                    }
                }
            }
            else
            {
                c.call(0x2DB6B0u, 0x2C3590u, {}); // Getplayer
                t6 = static_cast<uint32_t>(c.v0());
                if (static_cast<int32_t>(c.s16((t6 + 0x54Au))) > 0)
                {
                    flag_3 = (self + 0x48u);
                    {
                        c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 1)))));
                    }
                    {
                        c.put32(0x747A80u, c.u32(0x747A80u) & static_cast<uint32_t>((~(shl(1, 20)))));
                    }
                }
            }
        }
    }
    {
        t7 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((31 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((31 & 31)) & 31u))))) != 0u);
    }
    t9 = t7 != 0;
    if (t9 == 0)
    {
        {
            t8 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
        }
        t9 = t8 != 0;
    }
    t11 = (t9 != 0);
    if (t11 == 0)
    {
        {
            t10 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 3) & UINT64_C(0x1)) != 0);
        }
        t11 = t10 != 0;
    }
    t13 = (t11 != 0);
    if (t13 == 0)
    {
        {
            t12 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((16 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((16 & 31)) & 31u))))) != 0u);
        }
        t13 = t12 != 0;
    }
    t15 = (t13 != 0);
    if (t15 == 0)
    {
        {
            t14 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((32 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((32 & 31)) & 31u))))) != 0u);
        }
        t15 = t14 != 0;
    }
    if ((t15 != 0))
    {
        goto done;
    }
    c.put32(0x747AB0u, 0xFFFFu);
    flag_4 = c.u32((self + 0x48u));
    {
        t16 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t16 != 0))
    {
        c.call(0x2C1540u, 0x2C3640u, {I(0x5FEA60u)}); // cSceAtManager::moveBegin
    }
    if (c.u32((self + 0x104u)) != 0)
    {
        c.callAt(c.u32((self + 0x104u)), 0x2C3654u, {});
    }
    c.call(0x1F7360u, 0x2C3660u, {I(0x568288u)}); // cActionButton::move
done:
    return c.leave();
}

// cScenario::move (cScenario_move)
template <class Env>
bool f2C3678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t flag{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t flag_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t flag_3{};
    uint8_t t7{};
    uint8_t t8{};
    int32_t t9{};
    uint8_t t10{};
    int32_t t11{};
    uint8_t t12{};
    int32_t t13{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t pTask{};
    uint32_t flag_4{};
    uint8_t t16{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t2 = static_cast<int32_t>(c.u16(0x747A50u)) != 32;
        if (t2 != 0)
        {
            c.call(0x2DB6B0u, 0x2C36A8u, {}); // Getplayer
            t1 = static_cast<uint32_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            flag = c.u32((self + 0x48u));
            {
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
            }
            if (!(t3 != 0))
            {
                c.call(0x2DB6B0u, 0x2C36CCu, {}); // Getplayer
                t4 = static_cast<uint32_t>(c.v0());
                if (static_cast<int32_t>(c.s16((t4 + 0x54Au))) <= 0)
                {
                    flag_2 = (self + 0x48u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 1))));
                    }
                    c.call(0x2C4390u, 0x2C36F0u, {I(c.u32(0x3C2F84u))}); // cScenario::endMess
                    {
                        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 20))));
                    }
                }
            }
            else
            {
                c.call(0x2DB6B0u, 0x2C3708u, {}); // Getplayer
                t6 = static_cast<uint32_t>(c.v0());
                if (static_cast<int32_t>(c.s16((t6 + 0x54Au))) > 0)
                {
                    flag_3 = (self + 0x48u);
                    {
                        c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 1)))));
                    }
                    {
                        c.put32(0x747A80u, c.u32(0x747A80u) & static_cast<uint32_t>((~(shl(1, 20)))));
                    }
                }
            }
        }
    }
    {
        t7 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((31 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((31 & 31)) & 31u))))) != 0u);
    }
    t9 = t7 != 0;
    if (t9 == 0)
    {
        {
            t8 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
        }
        t9 = t8 != 0;
    }
    t11 = (t9 != 0);
    if (t11 == 0)
    {
        {
            t10 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 3) & UINT64_C(0x1)) != 0);
        }
        t11 = t10 != 0;
    }
    t13 = (t11 != 0);
    if (t13 == 0)
    {
        {
            t12 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((16 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((16 & 31)) & 31u))))) != 0u);
        }
        t13 = t12 != 0;
    }
    t15 = (t13 != 0);
    if (t15 == 0)
    {
        {
            t14 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((32 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((32 & 31)) & 31u))))) != 0u);
        }
        t15 = t14 != 0;
    }
    if ((t15 != 0))
    {
        goto done;
    }
    pTask = (self + 0x1Cu);
    flag_4 = c.u32((self + 0x48u));
    {
        t16 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t16 != 0))
    {
        c.call(0x2C14F8u, 0x2C37B0u, {I(0x5FEA60u)}); // cSceAtManager::move
        if (c.u32((c.u32((self + 0xD4u)) + 0xCu)) != 0)
        {
            c.callAt(c.u32((c.u32((self + 0xD4u)) + 0xCu)), 0x2C37C8u, {});
        }
        c.call(0x2D5358u, 0x2C37D0u, {I(pTask)}); // cSceTaskManager::move
        c.call(0x2C4E18u, 0x2C37D8u, {I(self)}); // cScenario::checkSkip
    }
    else
    {
        if (c.u32((c.u32((self + 0xD4u)) + 0xCu)) != 0)
        {
            c.callAt(c.u32((c.u32((self + 0xD4u)) + 0xCu)), 0x2C37F8u, {});
        }
        c.call(0x2D5358u, 0x2C3800u, {I(pTask)}); // cSceTaskManager::move
    }
done:
    return c.leave();
}

// cScenario::trans (func_002C3818)
template <class Env>
bool f2C3818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cScenario::execRoomExitFunc (cScenario_runRoomExitFunc)
template <class Env>
bool f2C3820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0xECu)) != 0)
    {
        c.callAt(c.u32((self + 0xECu)), 0x2C3844u, {I(c.u32((self + 0xF0u)))});
        c.put32((self + 0xECu), 0x0u);
    }
done:
    return c.leave();
}

// cScenario::roomExit (cScenario_release)
template <class Env>
bool f2C3858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C4DE0u, 0x2C386Cu, {I(self)}); // cScenario::execDoorExitFunc
    c.call(0x2C3820u, 0x2C3874u, {I(self)}); // cScenario::execRoomExitFunc
    c.call(0x2D56A8u, 0x2C387Cu, {I((self + 0x1Cu))}); // cTaskManager::killAll
done:
    return c.leave();
}

// cScenario::taskExec (cScenario_taskExec_2C3890)
template <class Env>
bool f2C3890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x2D5470u, 0x2C38ACu, {I((self + 0x1Cu)), I(func), I(no)}); // cTaskManager::execute
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    c.call(0x2C3968u, 0x2C38BCu, {I(self), I(no)}); // cScenario::clearTaskWork
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::taskExec (cScenario_taskExec_2C38D8)
template <class Env>
bool f2C38D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    uint32_t arg{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int32_t>(c.arg(3));
    c.call(0x2D54F0u, 0x2C38F4u, {I((self + 0x1Cu)), I(func), I(arg), I(no)}); // cTaskManager::execute
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    c.call(0x2C3968u, 0x2C3904u, {I(self), I(no)}); // cScenario::clearTaskWork
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::taskExec (cScenario_taskExec)
template <class Env>
bool f2C3920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    uint32_t arg{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int32_t>(c.arg(3));
    c.call(0x2D5580u, 0x2C393Cu, {I((self + 0x1Cu)), I(func), I(arg), I(no)}); // cTaskManager::execute
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    c.call(0x2C3968u, 0x2C394Cu, {I(self), I(no)}); // cScenario::clearTaskWork
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::clearTaskWork (cScenario_clearTaskData)
template <class Env>
bool f2C3968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (no >= 0)
    {
        c.call(0x3A52F0u, 0x2C3990u, {I(((self + static_cast<uint32_t>(no) * 8u) + 0x54u)), I(0), I(8u)}); // memset
    }
done:
    return c.leave();
}

// cScenario::startSoftEvent (cScenario_startSoftEvent)
template <class Env>
bool f2C39B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t4{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    c.put16((self + 0xE8u), static_cast<int16_t>(c.s16((self + 0xE8u)) + 1));
    if (static_cast<int32_t>(c.s16((self + 0xE8u))) > 1)
    {
        goto done;
    }
    c.put32((self + 0xE0u), static_cast<int32_t>(type));
    if (static_cast<int32_t>(type) == 5)
    {
        c.call(0x308A38u, 0x2C3A00u, {I(0x747B20u)}); // HideModelMgr::ResetHiddenModels
        c.call(0x308D40u, 0x2C3A08u, {I(0x747B20u)}); // HideModelMgr::ClearHiddenModelList
    }
    else
    {
        {
            c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 30))));
        }
        {
            c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 6))));
        }
        c.call(0x31AFA0u, 0x2C3A30u, {}); // KeyStop
        {
            c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 22))));
        }
        {
            c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 20))));
        }
        {
            c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 20))));
        }
        {
            c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 25))));
        }
        c.call(0x2DB6B0u, 0x2C3A60u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x126770u, 0x2C3A68u, {I(t1)}); // pl00::clearActionButton
        switch (c.s32((self + 0xE0u)))
        {
            case 0:;
            case 1:;
            case 3:;
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 18))));
            }
            {
                c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 16))));
            }
            {
                c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 26))));
            }
            c.call(0x308A38u, 0x2C3AD0u, {I(0x747B20u)}); // HideModelMgr::ResetHiddenModels
            c.call(0x308D40u, 0x2C3AD8u, {I(0x747B20u)}); // HideModelMgr::ClearHiddenModelList
            c.call(0x2948E8u, 0x2C3AE8u, {I(0x5864F0u), I8(1u)}); // cEmManage::setSuspend
            c.call(0x2C5068u, 0x2C3AF4u, {I(self), I8(1u)}); // cScenario::setOmSuspend
            c.call(0x2FA470u, 0x2C3AFCu, {I8(1u)}); // SuspendEffObj
            c.call(0x2DB6B0u, 0x2C3B04u, {}); // Getplayer
            t2 = static_cast<uint32_t>(c.v0());
            t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t3 + 0x64u)), 0x2C3B1Cu, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x60u)))), I8(1u)}); // setSuspend__8cGameObjb
            {
                c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 24))));
            }
            break;
            case 2:;
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 18))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 31))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 30))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 29))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 28))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 27))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 26))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 23))));
            }
            break;
            case 4:;
            {
                c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 19))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 30))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 31))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 29))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 28))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 26))));
            }
            break;
            case 5:;
            break;
        }
    }
    self_2 = (self + 0x1Cu);
    no = c.s32((self + 0x24u));
    {
        if (no >= 0)
        {
            t4 = (c.u32(self_2) + static_cast<uint32_t>(no) * 88u);
            c.put8((t4 + 0x50u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t4 + 0x50u))) | (shl(1, 0))));
        }
    }
    flag = (self + 0x48u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
    }
done:
    return c.leave();
}

// cScenario::endSoftEvent (cScenario__endSoftEvent)
template <class Env>
bool f2C3C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t5{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = static_cast<int32_t>(c.s16((self + 0xE8u))) <= 0;
    if (t1 == 0)
    {
        c.put16((self + 0xE8u), static_cast<int16_t>(c.s16((self + 0xE8u)) - 1));
        t1 = static_cast<int32_t>(c.s16((self + 0xE8u))) > 0;
    }
    if ((t1 != 0))
    {
        goto done;
    }
    {
        c.put32(0x747A84u, c.u32(0x747A84u) & static_cast<uint32_t>((~(shl(1, 30)))));
    }
    {
        c.put32(0x747A84u, c.u32(0x747A84u) & static_cast<uint32_t>((~(shl(1, 6)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 25)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 22)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 20)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 18)))));
    }
    {
        c.put32(0x747A84u, c.u32(0x747A84u) & static_cast<uint32_t>((~(shl(1, 16)))));
    }
    {
        c.put32(0x747A84u, c.u32(0x747A84u) & static_cast<uint32_t>((~(shl(1, 26)))));
    }
    {
        c.put32(0x747A84u, c.u32(0x747A84u) & static_cast<uint32_t>((~(shl(1, 24)))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) & static_cast<uint32_t>((~(shl(1, 20)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 31)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 30)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 29)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 28)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 27)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 26)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 23)))));
    }
    switch (c.s32((self + 0xE0u)))
    {
        case 0:;
        case 1:;
        case 3:;
        {
            c.put32(0x747A80u, c.u32(0x747A80u) & static_cast<uint32_t>((~(shl(1, 25)))));
        }
        c.call(0x2FA470u, 0x2C3D58u, {I8(0u)}); // SuspendEffObj
        c.call(0x2C3FC0u, 0x2C3DB0u, {I(self)}); // cScenario::resetCam
        break;
        case 2:;
        {
            c.put32(0x747A80u, c.u32(0x747A80u) & static_cast<uint32_t>((~(shl(1, 25)))));
        }
        c.call(0x2FA470u, 0x2C3D80u, {I8(0u)}); // SuspendEffObj
        break;
        case 4:;
        {
            c.put32(0x747A84u, c.u32(0x747A84u) & static_cast<uint32_t>((~(shl(1, 19)))));
        }
        c.call(0x2DB6B0u, 0x2C3DA0u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x12C418u, 0x2C3DA8u, {I(t2)}); // pl00::reset
        c.call(0x2C3FC0u, 0x2C3DB0u, {I(self)}); // cScenario::resetCam
        break;
        case 5:;
        c.call(0x2C3FC0u, 0x2C3DC0u, {I(self)}); // cScenario::resetCam
        break;
    }
    c.call(0x2948E8u, 0x2C3DD0u, {I(0x5864F0u), I8(0u)}); // cEmManage::setSuspend
    c.call(0x2C5068u, 0x2C3DDCu, {I(self), I8(0u)}); // cScenario::setOmSuspend
    c.call(0x2DB6B0u, 0x2C3DE4u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    t4 = c.u32((t3 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t4 + 0x64u)), 0x2C3DFCu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x60u)))), I8(0u)}); // setSuspend__8cGameObjb
    self_2 = (self + 0x1Cu);
    no = c.s32((self + 0x24u));
    {
        if (no >= 0)
        {
            t5 = (c.u32(self_2) + static_cast<uint32_t>(no) * 88u);
            c.put8((t5 + 0x50u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t5 + 0x50u))) & (~(shl(1, 0)))));
        }
    }
    flag = (self + 0x48u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
done:
    return c.leave();
}

// cScenario::isEventStartOk (cScenario_isEventStartOk)
template <class Env>
bool f2C3E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t result{};
    uint32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((30 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((30 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        result = 0u;
        goto done;
    }
    c.call(0x2DB6B0u, 0x2C3E64u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x12BAF0u, 0x2C3E6Cu, {I(t2)}); // pl00::isEventStartOk
    t3 = static_cast<uint8_t>(c.v0());
    if (!(t3 != 0))
    {
        result = 0u;
        goto done;
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::setCam (cScenario_setCam)
template <class Env>
bool f2C3ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    c.call(0x31CE38u, 0x2C3EF0u, {I(name)}); // SearchCameraData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2C3F10u, 0x2C3EFCu, {I(self), I(t1)}); // cScenario::setCam
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::setCam (cScenario_startCamMotion)
template <class Env>
bool f2C3F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    uint32_t pCam{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    if (!(data != 0))
    {
        result = 0;
        goto done;
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 21))));
    }
    c.call(0x138DB8u, 0x2C3F64u, {I(0x463050u), I8(0u)}); // cCamManager::setMotCamera
    pCam = 0x463580u;
    c.call(0x1390B8u, 0x2C3F84u, {I(pCam), I(data), I(0x0u), I(0x0u), I(0), I8(0u)}, {0.0f}); // cMotCamera::setMotion
    c.putF((pCam + 0x3A8u), 0.0f);
    c.call(0x138600u, 0x2C3F90u, {I(pCam)}); // cCamera::move
    c.put8((self + 0x111u), 1u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::resetCam (cScenario_resetCam)
template <class Env>
bool f2C3FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pCam{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 21)))));
    }
    pCam = 0x463050u;
    if (pCam != 0)
    {
        c.call(0x13B9B8u, 0x2C4004u, {I(pCam), I(0u)}); // cPlCamera::setCamUpdate
    }
    c.call(0x138D40u, 0x2C4010u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
    c.call(0x2DB6B0u, 0x2C4018u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x124F60u, 0x2C4028u, {I(t1), I(0u), I(1u)}); // pl00::clearMotionCam
    c.put8((self + 0x111u), 0u);
done:
    return c.leave();
}

// cScenario::isCamEnd (cScenario_isCamEnd)
template <class Env>
bool f2C4040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x111u)) != 0))
    {
        result = 1u;
        goto done;
    }
    if ((c.u32(0x463964u) & 2u) != 0)
    {
        c.put8((self + 0x111u), 0u);
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::setMess (cScenario_setMess)
template <class Env>
bool f2C42E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u16((self + 0x112u))) != 0xFFFF)
    {
        c.call(0x2C4390u, 0x2C4310u, {I(self)}); // cScenario::endMess
    }
    c.call(0x2AEB68u, 0x2C432Cu, {I(c.u32(0x3C23A4u)), I(no), I(0x0u), I8(0u), I16(0)}); // cMessage::create
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0xFFFF)
    {
        c.put16((self + 0x112u), static_cast<uint16_t>(no));
    }
done:
    return c.leave();
}

// cScenario::isMess (cScenario_isMessOn)
template <class Env>
bool f2C4350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x112u))) == 0xFFFF)
    {
        result = 0u;
        goto done;
    }
    c.call(0x2AEDA0u, 0x2C4374u, {I(c.u32(0x3C23A4u)), I16(c.u16((self + 0x112u)))}); // cMessage::ckMessage
    t1 = static_cast<uint8_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::endMess (cScenario_endMess)
template <class Env>
bool f2C4390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x112u))) != 0xFFFF)
    {
        c.call(0x2AEC40u, 0x2C43C0u, {I(c.u32(0x3C23A4u)), I16(c.u16((self + 0x112u)))}); // cMessage::deleteMessNo
        c.put16((self + 0x112u), 0xFFFFu);
    }
done:
    return c.leave();
}

// cScenario::moveObjPos (cScenario_moveObjPos)
template <class Env>
bool f2C4440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pObj{};
    float x{};
    float y{};
    float z{};
    float angY{};
    uint8_t isPlayer{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_2{};
    float angY_2{};
    uint32_t t1{};
    float vy_2{};
    uint32_t t2{};
    float vx_2{};
    float vy_3{};
    float vz_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    angY = c.argF(3);
    isPlayer = static_cast<uint8_t>(static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 256);
    if (!(isPlayer != 0))
    {
        vx = x;
        vy = y;
        vz = z;
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz);
            c.putF((o0 + 0xCu), 1.0f);
        }
        self_2 = pObj;
        angY_2 = angY;
        {
            t1 = c.u32((self_2 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t1 + 0x74u)), 0x2C449Cu, {I(self_2 + static_cast<uint32_t>(c.s16((t1 + 0x70u)))), I(o0)}); // setPos__8cGameObjRC4cVec
            vy_2 = angY_2;
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), vy_2);
                c.putF((o1 + 0x8u), 0.0f);
                c.putF((o1 + 0xCu), 1.0f);
            }
            t2 = c.u32((self_2 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t2 + 0x7Cu)), 0x2C44C8u, {I(self_2 + static_cast<uint32_t>(c.s16((t2 + 0x78u)))), I(o1)}); // setRot__8cGameObjRC4cVec
        }
    }
    else
    {
        vx_2 = x;
        vy_3 = y;
        vz_2 = z;
        {
            c.putF(o2, vx_2);
            c.putF((o2 + 0x4u), vy_3);
            c.putF((o2 + 0x8u), vz_2);
            c.putF((o2 + 0xCu), 1.0f);
        }
        c.call(0x31C7E0u, 0x2C44F4u, {I(o2)}, {angY}); // setPlayerPos
    }
done:
    return c.leave();
}

// cScenario::beginRoomJump (cScenario_beginRoomJump)
template <class Env>
bool f2C4510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    uint8_t kind{};
    uint32_t flag{};
    uint8_t isNoMap{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    kind = static_cast<uint8_t>(c.arg(2));
    flag = static_cast<uint32_t>(c.arg(3));
    isNoMap = static_cast<uint8_t>(c.arg(4));
    c.call(0x1FFE60u, 0x2C4530u, {I(0x583EC0u), I8(no), I8(kind), I(flag), I8(isNoMap)}); // cDoor::setDoorJump
done:
    return c.leave();
}

// cScenario::beginRoomJump (cScenario_beginRoomJump_2C4548)
template <class Env>
bool f2C4548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t pos{};
    float angY{};
    uint8_t kind{};
    uint32_t flag{};
    uint8_t isNoMap{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    angY = c.argF(0);
    kind = static_cast<uint8_t>(c.arg(3));
    flag = static_cast<uint32_t>(c.arg(4));
    isNoMap = static_cast<uint8_t>(c.arg(5));
    c.call(0x1FFEB8u, 0x2C4568u, {I(0x583EC0u), I16(room), I(pos), I8(kind), I(flag), I8(isNoMap)}, {angY}); // cDoor::setRoomJump
done:
    return c.leave();
}

// cScenario::beginRoomJumpForce (cScenario_beginRoomJumpForce)
template <class Env>
bool f2C4578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t pos{};
    float angY{};
    uint8_t kind{};
    uint32_t flag{};
    uint8_t isNoMap{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    angY = c.argF(0);
    kind = static_cast<uint8_t>(c.arg(3));
    flag = static_cast<uint32_t>(c.arg(4));
    isNoMap = static_cast<uint8_t>(c.arg(5));
    c.call(0x1FFF30u, 0x2C4598u, {I(0x583EC0u), I16(room), I(pos), I8(kind), I(flag), I8(isNoMap)}, {angY}); // cDoor::setJump
done:
    return c.leave();
}

// cScenario::beginExtraGame (cScenario_beginExtraGame)
template <class Env>
bool f2C45A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // jumpPos
    uint32_t self{};
    uint16_t room{};
    uint32_t pos{};
    float angY{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t o{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    angY = c.argF(0);
    if (c.u8((self + 0x14u)) != 0)
    {
        goto done;
    }
    c.call(0x2908C0u, 0x2C45E8u, {I(0x5864F0u)}); // cEmManage::ReleaseEmAll
    c.put8((self + 0x14u), 1u);
    c.put16((self + 0x16u), c.u16(0x747A50u));
    c.call(0x2DB6B0u, 0x2C4604u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    t2 = c.u32((t1 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t2 + 0x84u)), 0x2C4618u, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x80u))))}); // getPos__8cGameObj
    t3 = static_cast<uint32_t>(c.v0());
    {
        if (self != t3)
        {
            c.putF(self, c.f32(t3));
            c.putF((self + 0x4u), c.f32((t3 + 0x4u)));
            c.putF((self + 0x8u), c.f32((t3 + 0x8u)));
        }
        t4 = self;
    }
    c.call(0x2DB6B0u, 0x2C4640u, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    t6 = c.u32((t5 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t6 + 0x8Cu)), 0x2C4654u, {I(t5 + static_cast<uint32_t>(c.s16((t6 + 0x88u))))}); // getRot__8cGameObj
    t7 = static_cast<uint32_t>(c.v0());
    c.putF((self + 0x10u), c.f32((t7 + 0x4u)));
    c.call(0x2C3820u, 0x2C4664u, {I(self)}); // cScenario::execRoomExitFunc
    c.call(0x2C05B0u, 0x2C467Cu, {I(c.u32(0x3C264Cu)), I8(0u), I(0x0u), I(0x0u)}); // cSaveManager::setCheckPoint
    {
        c.put32(0x747A24u, c.u32(0x747A24u) | static_cast<uint32_t>((shl(1, 27))));
    }
    o = pos;
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    switch (static_cast<int32_t>(c.u16(0x747A50u)))
    {
        case 261:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 1.05f);
            c.putF((o0 + 0x8u), 5.5f);
        }
        room = 0x42u;
        angY = 3.1415927f;
        break;
        case 258:;
        {
            c.putF(o0, 4.8f);
            c.putF((o0 + 0x4u), 1.6f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        room = 0x44u;
        angY = (-1.5707964f);
        break;
        case 768:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 2.0f);
        }
        room = 0x41u;
        angY = 3.1415927f;
        break;
        case 1028:;
        {
            c.putF(o0, 4.8f);
            c.putF((o0 + 0x4u), 1.6f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        room = 0x4Cu;
        angY = (-1.5707964f);
        break;
        case 1283:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 1.6f);
            c.putF((o0 + 0x8u), 5.5f);
        }
        room = 0x43u;
        angY = 3.1415927f;
        break;
        case 1543:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 1.05f);
            c.putF((o0 + 0x8u), 5.5f);
        }
        room = 0x40u;
        angY = 3.1415927f;
        break;
        case 1793:;
        {
            c.putF(o0, 4.8f);
            c.putF((o0 + 0x4u), 1.6f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        room = 0x4Du;
        angY = (-1.5707964f);
        break;
        case 516:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 41.66f);
            c.putF((o0 + 0x8u), 5.0f);
        }
        room = 0x45u;
        angY = 3.1415927f;
        break;
        case 2050:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 41.66f);
            c.putF((o0 + 0x8u), 5.0f);
        }
        room = 0x45u;
        angY = 3.1415927f;
        break;
    }
    c.call(0x2C4548u, 0x2C4848u, {I(self), I16(room), I(o0), I8(0u), I(0u), I8(1u)}, {angY}); // cScenario::beginRoomJump
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cScenario::endExtraGame (cScenario_endExtraGame)
template <class Env>
bool f2C4868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint16_t room{};
    float angY{};
    uint8_t isDead{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x14u))) == 1)
    {
        c.put8((self + 0x14u), 0u);
        room = c.u16((self + 0x16u));
        {
            vf4 = c.quad(self);
            c.putQuad(o0, vf4);
        }
        angY = c.f32((self + 0x10u));
        c.call(0x2DB6B0u, 0x2C48A4u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        isDead = static_cast<uint8_t>(static_cast<int32_t>(c.s16((t1 + 0x54Au))) == 0);
        c.call(0x2BFC80u, 0x2C48B8u, {I(c.u32(0x3C264Cu))}); // cSaveManager::endExtraGame
        if (!(isDead != 0))
        {
            c.call(0x2C4548u, 0x2C48E0u, {I(c.u32(0x3C2F84u)), I16(room), I(o0), I8(0u), I(2u), I8(1u)}, {angY}); // cScenario::beginRoomJump
        }
        else
        {
            c.call(0x2C4548u, 0x2C4908u, {I(c.u32(0x3C2F84u)), I16(room), I(o0), I8(0u), I(0u), I8(1u)}, {angY}); // cScenario::beginRoomJump
        }
        {
            c.put32(0x747A24u, c.u32(0x747A24u) | static_cast<uint32_t>((shl(1, 24))));
        }
        {
            c.put32(0x747A24u, c.u32(0x747A24u) & static_cast<uint32_t>((~(shl(1, 27)))));
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cScenario::beginCasinoBattle (cScenario_beginCasinoBattle)
template <class Env>
bool f2C4940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    uint32_t self{};
    uint32_t flag{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_2{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    flag = (c.u32(0x569B70u) + 0x14u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 26))));
    }
    c.unset(o0, 0x10u);
    c.call(0x2DB6B0u, 0x2C4964u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    t2 = c.u32((t1 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t2 + 0x84u)), 0x2C4978u, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x80u))))}); // getPos__8cGameObj
    t3 = static_cast<uint32_t>(c.v0());
    {
        vf4 = c.quad(t3);
        c.putQuad(o0, vf4);
    }
    c.unset(o1, 0x10u);
    c.call(0x2DB6B0u, 0x2C4988u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    t5 = c.u32((t4 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t5 + 0x8Cu)), 0x2C499Cu, {I(t4 + static_cast<uint32_t>(c.s16((t5 + 0x88u))))}); // getRot__8cGameObj
    t6 = static_cast<uint32_t>(c.v0());
    {
        vf4 = c.quad(t6);
        c.putQuad(o1, vf4);
    }
    c.put16((c.u32(0x3C2F84u) + 0x16u), 0u);
    self_2 = c.u32(0x3C2F84u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t9 = self_2;
    }
    c.putF((c.u32(0x3C2F84u) + 0x10u), c.f32((o1 + 0x4u)));
    c.call(0x2C05B0u, 0x2C49F4u, {I(c.u32(0x3C264Cu)), I8(0u), I(0x0u), I(0x0u)}); // cSaveManager::setCheckPoint
    {
        c.put32(0x747A24u, c.u32(0x747A24u) | static_cast<uint32_t>((shl(1, 27))));
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cScenario::endCasinoBattle (cScenario_endCasinoBattle)
template <class Env>
bool f2C4A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C0038u, 0x2C4A30u, {I(c.u32(0x3C264Cu))}); // cSaveManager::endCasinoBattle
    {
        c.put32(0x747A24u, c.u32(0x747A24u) & static_cast<uint32_t>((~(shl(1, 27)))));
    }
    flag = (c.u32(0x569B70u) + 0x14u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 26)))));
    }
done:
    return c.leave();
}

// cScenario::beginKurohukuBattle (cScenario_beginKurohukuBattle)
template <class Env>
bool f2C4A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    uint32_t self{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put32(0x568240u, c.u32(0x568240u) | static_cast<uint32_t>((shl(1, 3))));
    }
    vz = (-44.2f);
    {
        c.putF(o0, 4.2f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.put16((c.u32(0x3C2F84u) + 0x16u), 0u);
    self_2 = c.u32(0x3C2F84u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.putF((c.u32(0x3C2F84u) + 0x10u), (-1.5707964f));
    c.call(0x2C05B0u, 0x2C4B18u, {I(c.u32(0x3C264Cu)), I8(0u), I(0x0u), I(0x0u)}); // cSaveManager::setCheckPoint
    {
        c.put32(0x747A24u, c.u32(0x747A24u) | static_cast<uint32_t>((shl(1, 27))));
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x2C4548u, 0x2C4B60u, {I(c.u32(0x3C2F84u)), I16(0x4Fu), I(o1), I8(0u), I(0x80000000u), I8(1u)}, {0.0f}); // cScenario::beginRoomJump
done:
    return c.leave();
}

// cScenario::endKurohukuBattle (cScenario_endKurohukuBattle)
template <class Env>
bool f2C4B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint16_t room{};
    float angY{};
    uint32_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    room = c.u16((self + 0x16u));
    {
        vf4 = c.quad(self);
        c.putQuad(o0, vf4);
    }
    angY = c.f32((self + 0x10u));
    c.call(0x2C02E8u, 0x2C4BA8u, {I(c.u32(0x3C264Cu))}); // cSaveManager::endKurohukuBattle
    flag = c.u32(0x568240u);
    {
        t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 4) & INT64_C(1)) != 0);
    }
    if (t2 != 0)
    {
        c.call(0x2C4548u, 0x2C4BE4u, {I(c.u32(0x3C2F84u)), I16(room), I(o0), I8(0u), I(2u), I8(1u)}, {angY}); // cScenario::beginRoomJump
    }
    else
    {
        c.call(0x2C4548u, 0x2C4C10u, {I(c.u32(0x3C2F84u)), I16(room), I(o0), I8(0u), I(0u), I8(1u)}, {angY}); // cScenario::beginRoomJump
    }
    {
        c.put32(0x747A24u, c.u32(0x747A24u) & static_cast<uint32_t>((~(shl(1, 27)))));
    }
    {
        c.put32(0x568240u, c.u32(0x568240u) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    {
        c.put32(0x568240u, c.u32(0x568240u) & static_cast<uint32_t>((~(shl(1, 4)))));
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cScenario::getObjIdFromStr (cScenario_getObjIdFromStr)
template <class Env>
bool f2C4C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    int32_t id{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    if (((static_cast<int32_t>(c.s8(name)) == 112) && (static_cast<int32_t>(c.s8((name + 0x1u))) == 108)))
    {
        id = 256;
    }
    else
    {
        if (((static_cast<int32_t>(c.s8(name)) == 101) && (static_cast<int32_t>(c.s8((name + 0x1u))) == 109)))
        {
            id = 512;
        }
        else
        {
            if (((static_cast<int32_t>(c.s8(name)) == 111) && (static_cast<int32_t>(c.s8((name + 0x1u))) == 109)))
            {
                id = 768;
            }
            else
            {
                if (((static_cast<int32_t>(c.s8(name)) == 111) && (static_cast<int32_t>(c.s8((name + 0x1u))) == 108)))
                {
                    id = 1024;
                }
                else
                {
                    if (((static_cast<int32_t>(c.s8(name)) == 101) && (static_cast<int32_t>(c.s8((name + 0x1u))) == 102)))
                    {
                        id = 1280;
                    }
                    else
                    {
                        if (((static_cast<int32_t>(c.s8(name)) == 101) && (static_cast<int32_t>(c.s8((name + 0x1u))) == 108)))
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
    id = add(id, (shl(((static_cast<int32_t>(c.s8((name + 0x2u))) >= 97) ? (add((sub(static_cast<int32_t>(c.s8((name + 0x2u))), 97)), 10)) : (sub(static_cast<int32_t>(c.s8((name + 0x2u))), 48))), 4)));
    id = add(id, ((static_cast<int32_t>(c.s8((name + 0x3u))) >= 97) ? (add((sub(static_cast<int32_t>(c.s8((name + 0x3u))), 97)), 10)) : (sub(static_cast<int32_t>(c.s8((name + 0x3u))), 48))));
    result = id;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::getStrFromObjId (cScenario_getStrFromObjId)
template <class Env>
bool f2C4D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t id{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    id = static_cast<uint32_t>(c.arg(2));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((static_cast<int32_t>(id) & 0xFF00) == c.s32(((0x3C2F88u + i * 8u) + 0x4u)))
            {
                c.call(0x3A6C58u, 0x2C4D90u, {I(name), I(0x44C2B8u), I((0x3C2F88u + i * 8u)), I((static_cast<int32_t>(id) & 255))}); // sprintf
                t1 = static_cast<int32_t>(c.v0());
                result = t1;
                goto done;
            }
        }
        i = i + 1u;
    }
    c.call(0x3A6C58u, 0x2C4DB4u, {I(name), I(0x44C2C0u)}); // sprintf
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::SetRoomExitFunc (cScenario_SetRoomExitFunc)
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

// cScenario::SetDoorExitFunc (cScenario_SetExitFunc)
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

// cScenario::execDoorExitFunc (cScenario_runExitFunc)
template <class Env>
bool f2C4DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0xF4u)) != 0)
    {
        c.callAt(c.u32((self + 0xF4u)), 0x2C4E04u, {I(c.u32((self + 0xF8u)))});
        c.put32((self + 0xF4u), 0x0u);
    }
done:
    return c.leave();
}

// cScenario::checkSkip (cScenario_checkEnd)
template <class Env>
bool f2C4E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t result{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((29 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A84u)) >> 4) & UINT64_C(0x1)) != 0);
    }
    if (t2 != 0)
    {
        result = 1;
        goto done;
    }
    if (!(c.u8((self + 0x108u)) != 0))
    {
        result = 0;
        goto done;
    }
    if (!((c.u64(0x747640u) & UINT64_C(0x800000)) != 0))
    {
        result = 0;
        goto done;
    }
    {
        c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 4))));
    }
    c.call(0x307208u, 0x2C4E98u, {I(0x747470u), I(0u), I(8u), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE::start
    c.call(0x2C3890u, 0x2C4EACu, {I(self), I(0x2C4EF0u), I(0)}); // cScenario::taskExec
    c.call(0x2D59F0u, 0x2C4ECCu, {I((c.u32((c.u32(0x3C2F84u) + 0x1Cu)) + static_cast<uint32_t>(c.s32((c.u32(0x3C2F84u) + 0x10Cu))) * 88u))}); // cTaskWork::kill
    c.put8((self + 0x108u), 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::getRoomData (func_002C5028)
template <class Env>
bool f2C5028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t pData{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    pData = 0x3C26C0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.u16(pData)) != 0xFFFF)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(pData)) == static_cast<int32_t>(room))
            {
                result = pData;
                goto done;
            }
        }
        pData = pData + 20u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::setOmSuspend (cScenario_setOmSuspend)
template <class Env>
bool f2C5068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t pOm{};
    int32_t id{};
    uint8_t t7{};
    uint32_t flag{};
    uint8_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t3 = c.u32((self_2 + 0x4u));
            }
        }
    }
    p = t3;
    once0 = 0u;
    for (;;)
    {
        {
            {
                self_3 = c.u32(0x754C58u);
                {
                    t6 = c.u32((self_3 + 0x8u));
                }
            }
        }
        if (!(p < t6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pOm = c.u32(p);
            id = static_cast<int32_t>(c.u16((pOm + 0x2FEu)));
            {
                t7 = static_cast<uint8_t>(((id >= 768) && (id < 1280)));
            }
            if (t7 != 0)
            {
                if (static_cast<int32_t>(on) == 1)
                {
                    flag = c.u32((pOm + 0x5B8u));
                    {
                        t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 6) & INT64_C(1)) != 0);
                    }
                    if (!(t8 != 0))
                    {
                        c.put32((pOm + 0x250u), c.u32((pOm + 0x250u)) | 0x8000u);
                    }
                }
                else
                {
                    c.put32((pOm + 0x250u), c.u32((pOm + 0x250u)) & 0xFFFF7FFFu);
                }
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// cScenario::isOmBreak (cScenario_isOmBreak)
template <class Env>
bool f2C5110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pOm{};
    uint8_t result{};
    uint8_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pOm = static_cast<uint32_t>(c.arg(1));
    if (!(pOm != 0))
    {
        result = 1u;
        goto done;
    }
    c.call(0x2BED08u, 0x2C5134u, {I(0x5E8658u), I(c.u64((pOm + 0x538u)))}); // cRoomSave::isOmBreak
    t1 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t1) == 1)
    {
        result = 1u;
        goto done;
    }
    flag = c.u32((pOm + 0x5B0u));
    {
        t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::isOmBreak (cScenario_isOmBreak_2C5168)
template <class Env>
bool f2C5168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint8_t result{};
    uint32_t name_2{};
    uint32_t t1{};
    uint32_t name_3{};
    uint64_t t2{};
    uint64_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    name_2 = name;
    {
        name_3 = name_2;
        {
            id = UINT64_C(0x0);
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(((i < 8) && (c.s8((name_3 + static_cast<uint32_t>(i))) != 0)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    id = id | (static_cast<uint64_t>(c.s8((name_3 + static_cast<uint32_t>(i)))) << (static_cast<uint32_t>((mul(i, 8))) & 63u));
                }
                i = add(i, 1);
            }
            t2 = id;
        }
        c.call(0x14FD98u, 0x2C51CCu, {I(0x754C58u), I(t2)}); // cObjBaseArray::SearchOM
        t3 = static_cast<uint32_t>(c.v0());
    }
    c.call(0x2C5110u, 0x2C51D8u, {I(self), I(t3)}); // cScenario::isOmBreak
    t4 = static_cast<uint8_t>(c.v0());
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::isOmBreak (cScenario_isOmBreak_2C51E8)
template <class Env>
bool f2C51E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t name{};
    uint8_t result{};
    uint32_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint64_t>(c.arg(1));
    c.call(0x14FD98u, 0x2C5204u, {I(0x754C58u), I(name)}); // cObjBaseArray::SearchOM
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2C5110u, 0x2C5210u, {I(self), I(t1)}); // cScenario::isOmBreak
    t2 = static_cast<uint8_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::isOmBreak (cScenario_isOmBreak_2C5220)
template <class Env>
bool f2C5220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t name{};
    uint8_t result{};
    uint32_t name_2{};
    uint64_t t1{};
    uint64_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint16_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    t2 = room;
    name_2 = name;
    {
        id = UINT64_C(0x0);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(((i < 8) && (c.s8((name_2 + static_cast<uint32_t>(i))) != 0)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                id = id | (static_cast<uint64_t>(c.s8((name_2 + static_cast<uint32_t>(i)))) << (static_cast<uint32_t>((mul(i, 8))) & 63u));
            }
            i = add(i, 1);
        }
        t1 = id;
    }
    c.call(0x2BED60u, 0x2C527Cu, {I(0x5E8658u), I16(t2), I(t1)}); // cRoomSave::isOmBreak
    t3 = static_cast<uint8_t>(c.v0());
    result = t3;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::isOmBreak (cScenario_isOmBreak_2C5288)
template <class Env>
bool f2C5288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint64_t name{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    name = static_cast<uint64_t>(c.arg(2));
    c.call(0x2BED60u, 0x2C52A0u, {I(0x5E8658u), I16(room), I(name)}); // cRoomSave::isOmBreak
    t1 = static_cast<uint8_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cScenario::setOmBreak (cScenario_setOmBreak)
template <class Env>
bool f2C52B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t name_2{};
    uint64_t t1{};
    uint64_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    name_2 = name;
    {
        id = UINT64_C(0x0);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(((i < 8) && (c.s8((name_2 + static_cast<uint32_t>(i))) != 0)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                id = id | (static_cast<uint64_t>(c.s8((name_2 + static_cast<uint32_t>(i)))) << (static_cast<uint32_t>((mul(i, 8))) & 63u));
            }
            i = add(i, 1);
        }
        t1 = id;
    }
    c.call(0x2BECB0u, 0x2C530Cu, {I(0x5E8658u), I(t1)}); // cRoomSave::setOmBreak
done:
    return c.leave();
}

// cScenario::setOmBreak (cScenario_setOmBreak_2C5318)
template <class Env>
bool f2C5318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t name{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint64_t>(c.arg(1));
    c.call(0x2BECB0u, 0x2C532Cu, {I(0x5E8658u), I(name)}); // cRoomSave::setOmBreak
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

// ---- ntb/src/cScrSpriteDraw.cpp

// cScrArray::cScrArray (func_002C53A8)
template <class Env>
bool f2C53A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put32(self, 0x0u);
    }
    c.putF((self + 0x10u), 1.0f);
    c.put8((self + 0x4u), 0u);
    c.put8((self + 0x5u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cScrArray::move (cScrArray_move)
template <class Env>
bool f2C53C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x8u)) > 0)
    {
        if (c.u8((self + 0x4u)) != 0)
        {
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
            if (c.s32((self + 0xCu)) >= c.s32((self + 0x8u)))
            {
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        else
        {
            c.put32((self + 0xCu), sub(c.s32((self + 0xCu)), 1));
            if (c.s32((self + 0xCu)) < 0)
            {
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
    }
done:
    return c.leave();
}

// cScrArray::SearchScroll (cScrArray_SearchScroll)
template <class Env>
bool f2C5420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t name{};
    uint32_t ppObj{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t pObj{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint64_t>(c.arg(1));
    {
        self_2 = c.u32(0x754C38u);
        {
            t2 = c.u32((self_2 + 0x4u));
        }
    }
    ppObj = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_3 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_3 + 0x8u));
            }
        }
        if (!(ppObj < t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pObj = c.u32(ppObj);
            if (c.u64((c.u32((pObj + 0x320u)) + 0x8u)) == name)
            {
                result = pObj;
                goto done;
            }
        }
        ppObj = ppObj + 4u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cObjPtrArrayWrapper::turnToCamera (ForwardListEntries_2C5470)
template <class Env>
bool f2C5470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ppObj{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x8000000u) != 0)
    {
        goto done;
    }
    {
        self_2 = c.u32(self);
        {
            t2 = c.u32((self_2 + 0x4u));
        }
    }
    ppObj = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_3 = c.u32(self);
            {
                t4 = c.u32((self_3 + 0x8u));
            }
        }
        if (!(ppObj < t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x319520u, 0x2C54C0u, {I(c.u32(ppObj))}); // objScroll::turnToCamera
        }
        ppObj = ppObj + 4u;
    }
done:
    return c.leave();
}

// cScrSpriteDraw::drawInit (cScrSpriteDraw_drawInit)
template <class Env>
bool f2C54E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x24u), 1.0f);
    c.putF((self + 0x20u), c.f32((self + 0x24u)));
    c.putF((self + 0x1Cu), c.f32((self + 0x20u)));
    c.putF((self + 0x18u), c.f32((self + 0x1Cu)));
    c.putF((self + 0x14u), c.f32((self + 0x18u)));
    c.putF((self + 0x10u), c.f32((self + 0x14u)));
    c.putF((self + 0xCu), c.f32((self + 0x10u)));
    c.putF((self + 0x8u), c.f32((self + 0xCu)));
    c.put32((self + 0x2Cu), 5);
    c.put32((self + 0x28u), 6);
    c.put16((self + 0x30u), 0xFFFFu);
done:
    return c.leave();
}

// cScrSpriteDraw::drawSprite (func_002C5548)
template <class Env>
bool f2C5548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x170u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // info
    uint32_t self{};
    int32_t no{};
    uint32_t color{};
    uint32_t rotType{};
    float x{};
    float y{};
    float ang{};
    float rate{};
    uint32_t pData{};
    float c_{};
    float t1{};
    float s{};
    float t2{};
    float w2{};
    float h2{};
    float wx{};
    float wy{};
    float hx{};
    float hy{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a{};
    uint32_t t3{};
    uint32_t b{};
    uint32_t t4{};
    uint32_t g{};
    uint32_t t5{};
    uint32_t r{};
    uint32_t t6{};
    uint32_t p{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    rotType = static_cast<uint32_t>(c.arg(3));
    x = c.argF(0);
    y = c.argF(1);
    ang = c.argF(2);
    rate = c.argF(3);
    c.unset(o0, 0x40u);
    pData = (c.u32(self) + static_cast<uint32_t>(no) * 28u);
    x = fadd(x, c.f32((self + 0x8u)));
    y = fadd(y, c.f32((self + 0xCu)));
    c.call(0x1F7FB8u, 0x2C55C4u, {}, {ang}); // capVu0Cos
    t1 = c.f0();
    c_ = t1;
    c.call(0x1F7EF0u, 0x2C55D0u, {}, {ang}); // capVu0Sin
    t2 = c.f0();
    s = t2;
    w2 = (fmul(c.f32((pData + 0x14u)), c.f32((self + 0x10u))));
    h2 = (fmul(c.f32((pData + 0x18u)), c.f32((self + 0x14u))));
    wx = (fmul(w2, c_));
    wy = (fmul(fneg(w2), s));
    hx = (fmul(h2, s));
    hy = (fmul(h2, c_));
    switch (static_cast<int32_t>(rotType))
    {
        case 0:;
        w2 = (fmul((fmul(c.f32((pData + 0x14u)), c.f32((self + 0x10u)))), 0.5f));
        h2 = (fmul((fmul(c.f32((pData + 0x18u)), c.f32((self + 0x14u)))), 0.5f));
        wx = (fmul(w2, c_));
        wy = (fmul(fneg(w2), s));
        hx = (fmul(h2, s));
        hy = (fmul(h2, c_));
        c.putF(o0, (fsub((fsub(x, wx)), hx)));
        c.putF((o0 + 0x4u), (fsub((fsub(y, wy)), hy)));
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fsub((fadd(x, wx)), hx)));
        c.putF((o0 + 0x14u), (fsub((fadd(y, wy)), hy)));
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fadd((fsub(x, wx)), hx)));
        c.putF((o0 + 0x24u), (fadd((fsub(y, wy)), hy)));
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fadd((fadd(x, wx)), hx)));
        c.putF((o0 + 0x34u), (fadd((fadd(y, wy)), hy)));
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 1:;
        c.putF(o0, x);
        c.putF((o0 + 0x4u), y);
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd(x, wx)));
        c.putF((o0 + 0x14u), (fsub(y, wy)));
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub(x, hx)));
        c.putF((o0 + 0x24u), (fadd(y, hy)));
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub((fadd(x, wx)), hx)));
        c.putF((o0 + 0x34u), (fadd((fsub(y, wy)), hy)));
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 3:;
        c.putF(o0, (fadd(x, hx)));
        c.putF((o0 + 0x4u), (fsub(y, hy)));
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd((fadd(x, wx)), hx)));
        c.putF((o0 + 0x14u), (fsub((fsub(y, wy)), hy)));
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), x);
        c.putF((o0 + 0x24u), y);
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fadd(x, wx)));
        c.putF((o0 + 0x34u), (fsub(y, wy)));
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 2:;
        c.putF(o0, (fsub(x, wx)));
        c.putF((o0 + 0x4u), (fadd(y, wy)));
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), x);
        c.putF((o0 + 0x14u), y);
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub((fsub(x, wx)), hx)));
        c.putF((o0 + 0x24u), (fadd((fadd(y, wy)), hy)));
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub(x, hx)));
        c.putF((o0 + 0x34u), (fadd(y, hy)));
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 4:;
        c.putF(o0, (fadd((fsub(x, wx)), hx)));
        c.putF((o0 + 0x4u), (fsub((fadd(y, wy)), hy)));
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd(x, hx)));
        c.putF((o0 + 0x14u), (fsub(y, hy)));
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub(x, wx)));
        c.putF((o0 + 0x24u), (fadd(y, wy)));
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), x);
        c.putF((o0 + 0x34u), y);
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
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
            c.putF((o0 + static_cast<uint32_t>(i) * 16u), (fadd((fmul(c.f32((o0 + static_cast<uint32_t>(i) * 16u)), rate)), (fmul((fmul(c.f32(0x3C1184u), (fsub(1.0f, rate)))), 0.5f)))));
        }
        i = add(i, 1);
    }
    c.unset(o1, 0x48u);
    {
        c.put32(o1, 0u);
    }
    c.put32(o1, 1u);
    c.putF((o1 + 0x4u), c.f32((pData + 0x4u)));
    c.putF((o1 + 0x8u), c.f32((pData + 0x8u)));
    c.putF((o1 + 0xCu), c.f32((pData + 0xCu)));
    c.putF((o1 + 0x10u), c.f32((pData + 0x10u)));
    c.call(0x31ED08u, 0x2C5A50u, {}, {(fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))))}); // fptoui
    t3 = static_cast<uint32_t>(c.v0());
    a = t3;
    c.call(0x31ED08u, 0x2C5A98u, {}, {(fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    b = t4;
    c.call(0x31ED08u, 0x2C5AE0u, {}, {(fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))))}); // fptoui
    t5 = static_cast<uint32_t>(c.v0());
    g = t5;
    c.call(0x31ED08u, 0x2C5B24u, {}, {(fmul(unsignedToFloat((color & 0xFFu)), c.f32((self + 0x1Cu))))}); // fptoui
    t6 = static_cast<uint32_t>(c.v0());
    r = t6;
    color = ((((a << 24) | (b << 16)) | (g << 8)) | r);
    c.put32(sp, static_cast<uint32_t>(c.s32((self + 0x2Cu))));
    c.call(0x15BCF0u, 0x2C5B7Cu, {I(o0), I(color), I(1u), I((c.u32((c.u32((self + 0x4u)) + c.u8(pData) * 4u)) + c.u32((self + 0x4u)))), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o1), I(static_cast<uint32_t>(c.s32((self + 0x28u))))}, {}, 1); // Gp_draw_polyFT4
    t7 = static_cast<uint32_t>(c.v0());
    p = t7;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// cScrSpriteDraw::drawTex (cScrSpriteDraw_drawTex)
template <class Env>
bool f2C5BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // info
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
    float scale{};
    uint32_t a{};
    uint32_t t1{};
    uint32_t b{};
    uint32_t t2{};
    uint32_t g{};
    uint32_t t3{};
    uint32_t r{};
    uint32_t t4{};
    uint32_t p{};
    uint32_t t5{};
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
    scale = (fdiv(toFloat(c.s32(0x3C118Cu)), 448.0f));
    x = fadd(x, c.f32((self + 0x8u)));
    y = (fmul((fadd(y, c.f32((self + 0xCu)))), scale));
    w = fmul(w, c.f32((self + 0x10u)));
    h = (fmul((fmul(h, c.f32((self + 0x14u)))), scale));
    c.putF(o0, x);
    c.putF((o0 + 0x4u), y);
    c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), (fadd(x, w)));
    c.putF((o0 + 0x14u), (fadd(y, h)));
    c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
    c.putF((o0 + 0x1Cu), 1.0f);
    c.unset(o1, 0x48u);
    {
        c.put32(o1, 0u);
    }
    c.put32(o1, 1u);
    c.putF((o1 + 0x4u), u0);
    c.putF((o1 + 0x8u), v0);
    c.putF((o1 + 0xCu), u1);
    c.putF((o1 + 0x10u), v1);
    c.call(0x31ED08u, 0x2C5CFCu, {}, {(fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))))}); // fptoui
    t1 = static_cast<uint32_t>(c.v0());
    a = t1;
    c.call(0x31ED08u, 0x2C5D48u, {}, {(fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))))}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    b = t2;
    c.call(0x31ED08u, 0x2C5D94u, {}, {(fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))))}); // fptoui
    t3 = static_cast<uint32_t>(c.v0());
    g = t3;
    c.call(0x31ED08u, 0x2C5DDCu, {}, {(fmul(unsignedToFloat((color & 0xFFu)), c.f32((self + 0x1Cu))))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    r = t4;
    color = ((((a << 24) | (b << 16)) | (g << 8)) | r);
    if (c.u32(tex) == 0x324D4954u)
    {
        c.put32(sp, static_cast<uint32_t>(c.s32((self + 0x2Cu))));
        c.call(0x15D6E8u, 0x2C5E34u, {I(o0), I(color), I(0u), I(tex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o1), I(static_cast<uint32_t>(c.s32((self + 0x28u))))}, {}, 1); // Gp_draw_spriteTim2
        t5 = static_cast<uint32_t>(c.v0());
        p = t5;
    }
    else
    {
        c.put32(sp, static_cast<uint32_t>(c.s32((self + 0x2Cu))));
        c.call(0x15D168u, 0x2C5E6Cu, {I(o0), I(color), I(0u), I(tex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o1), I(static_cast<uint32_t>(c.s32((self + 0x28u))))}, {}, 1); // Gp_draw_spriteFT4
        t6 = static_cast<uint32_t>(c.v0());
        p = t6;
    }
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// cScrSpriteDraw::drawTexRot (func_002C5EA8)
template <class Env>
bool f2C5EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // info
    uint32_t self{};
    uint32_t pTex{};
    float x{};
    float y{};
    float w{};
    float h{};
    float ang{};
    float u0{};
    float v0{};
    float u1{};
    float v1{};
    uint32_t color{};
    float rate{};
    uint32_t rotType{};
    float c_{};
    float t1{};
    float s{};
    float t2{};
    float w2{};
    float h2{};
    float wx{};
    float wy{};
    float hx{};
    float hy{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a{};
    float x_2{};
    uint32_t t3{};
    float x_3{};
    int32_t t4{};
    int32_t r{};
    float t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t b{};
    float x_4{};
    uint32_t t8{};
    float x_5{};
    int32_t t9{};
    int32_t r_2{};
    float t10{};
    int32_t t11{};
    int32_t t12{};
    uint32_t g{};
    float x_6{};
    uint32_t t13{};
    float x_7{};
    int32_t t14{};
    int32_t r_3{};
    float t15{};
    int32_t t16{};
    int32_t t17{};
    uint32_t r_4{};
    float x_8{};
    uint32_t t18{};
    float x_9{};
    int32_t t19{};
    int32_t r_5{};
    float t20{};
    int32_t t21{};
    int32_t t22{};
    uint32_t p{};
    uint32_t t23{};
    self = static_cast<uint32_t>(c.arg(0));
    pTex = static_cast<uint32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    ang = c.argF(4);
    u0 = c.argF(5);
    v0 = c.argF(6);
    u1 = c.argF(7);
    v1 = c.f32(c.frame.entrySp);
    color = static_cast<uint32_t>(c.arg(2));
    rate = c.f32((c.frame.entrySp + 0x8u));
    rotType = static_cast<uint32_t>(c.arg(3));
    c.unset(o0, 0x40u);
    if (!(pTex != 0))
    {
        goto done;
    }
    x = fadd(x, c.f32((self + 0x8u)));
    y = fadd(y, c.f32((self + 0xCu)));
    c.call(0x1F7FB8u, 0x2C5F38u, {}, {ang}); // capVu0Cos
    t1 = c.f0();
    c_ = t1;
    c.call(0x1F7EF0u, 0x2C5F44u, {}, {ang}); // capVu0Sin
    t2 = c.f0();
    s = t2;
    w2 = (fmul(w, c.f32((self + 0x10u))));
    h2 = (fmul(h, c.f32((self + 0x14u))));
    wx = (fmul(w2, c_));
    wy = (fmul(fneg(w2), s));
    hx = (fmul(h2, s));
    hy = (fmul(h2, c_));
    switch (static_cast<int32_t>(rotType))
    {
        case 0:;
        wx = fmul(wx, 0.5f);
        wy = fmul(wy, 0.5f);
        hx = fmul(hx, 0.5f);
        hy = fmul(hy, 0.5f);
        c.putF(o0, (fadd((fsub(x, wx)), hx)));
        c.putF((o0 + 0x4u), (fsub((fadd(y, wy)), hy)));
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd((fadd(x, wx)), hx)));
        c.putF((o0 + 0x14u), (fsub((fsub(y, wy)), hy)));
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub((fsub(x, wx)), hx)));
        c.putF((o0 + 0x24u), (fadd((fadd(y, wy)), hy)));
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub((fadd(x, wx)), hx)));
        c.putF((o0 + 0x34u), (fadd((fsub(y, wy)), hy)));
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 1:;
        c.putF(o0, x);
        c.putF((o0 + 0x4u), y);
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd(x, wx)));
        c.putF((o0 + 0x14u), (fsub(y, wy)));
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub(x, hx)));
        c.putF((o0 + 0x24u), (fadd(y, hy)));
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub((fadd(x, wx)), hx)));
        c.putF((o0 + 0x34u), (fadd((fsub(y, wy)), hy)));
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 3:;
        c.putF(o0, (fadd(x, hx)));
        c.putF((o0 + 0x4u), (fsub(y, hy)));
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd((fadd(x, wx)), hx)));
        c.putF((o0 + 0x14u), (fsub((fsub(y, wy)), hy)));
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), x);
        c.putF((o0 + 0x24u), y);
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fadd(x, wx)));
        c.putF((o0 + 0x34u), (fsub(y, wy)));
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 2:;
        c.putF(o0, (fsub(x, wx)));
        c.putF((o0 + 0x4u), (fadd(y, wy)));
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), x);
        c.putF((o0 + 0x14u), y);
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub((fsub(x, wx)), hx)));
        c.putF((o0 + 0x24u), (fadd((fadd(y, wy)), hy)));
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub(x, hx)));
        c.putF((o0 + 0x34u), (fadd(y, hy)));
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 4:;
        c.putF(o0, (fadd((fsub(x, wx)), hx)));
        c.putF((o0 + 0x4u), (fsub((fadd(y, wy)), hy)));
        c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd(x, hx)));
        c.putF((o0 + 0x14u), (fsub(y, hy)));
        c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub(x, wx)));
        c.putF((o0 + 0x24u), (fadd(y, wy)));
        c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), x);
        c.putF((o0 + 0x34u), y);
        c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
        c.putF((o0 + 0x3Cu), 1.0f);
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
            c.putF((o0 + static_cast<uint32_t>(i) * 16u), (fadd((fmul(c.f32((o0 + static_cast<uint32_t>(i) * 16u)), rate)), (fmul((fmul(c.f32(0x3C1184u), (fsub(1.0f, rate)))), 0.5f)))));
        }
        i = add(i, 1);
    }
    c.unset(o1, 0x48u);
    {
        c.put32(o1, 0u);
    }
    c.put32(o1, 1u);
    c.putF((o1 + 0x4u), u0);
    c.putF((o1 + 0x8u), v0);
    c.putF((o1 + 0xCu), u1);
    c.putF((o1 + 0x10u), v1);
    x_2 = (fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))));
    {
        if (flt(x_2, 0.0f))
        {
            t7 = 0;
        }
        else
        {
            x_3 = x_2;
            {
                t5 = x_3;
                t5 = bitsF(static_cast<uint32_t>(toInt(t5)));
                t6 = static_cast<int32_t>(bitsOf(t5));
                x_3 = t5;
                r = t6;
                t4 = r;
            }
            t7 = t4;
        }
        t3 = static_cast<uint32_t>(t7);
    }
    a = t3;
    x_4 = (fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))));
    {
        if (flt(x_4, 0.0f))
        {
            t12 = 0;
        }
        else
        {
            x_5 = x_4;
            {
                t10 = x_5;
                t10 = bitsF(static_cast<uint32_t>(toInt(t10)));
                t11 = static_cast<int32_t>(bitsOf(t10));
                x_5 = t10;
                r_2 = t11;
                t9 = r_2;
            }
            t12 = t9;
        }
        t8 = static_cast<uint32_t>(t12);
    }
    b = t8;
    x_6 = (fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))));
    {
        if (flt(x_6, 0.0f))
        {
            t17 = 0;
        }
        else
        {
            x_7 = x_6;
            {
                t15 = x_7;
                t15 = bitsF(static_cast<uint32_t>(toInt(t15)));
                t16 = static_cast<int32_t>(bitsOf(t15));
                x_7 = t15;
                r_3 = t16;
                t14 = r_3;
            }
            t17 = t14;
        }
        t13 = static_cast<uint32_t>(t17);
    }
    g = t13;
    x_8 = (fmul(unsignedToFloat((color & 0xFFu)), c.f32((self + 0x1Cu))));
    {
        if (flt(x_8, 0.0f))
        {
            t22 = 0;
        }
        else
        {
            x_9 = x_8;
            {
                t20 = x_9;
                t20 = bitsF(static_cast<uint32_t>(toInt(t20)));
                t21 = static_cast<int32_t>(bitsOf(t20));
                x_9 = t20;
                r_5 = t21;
                t19 = r_5;
            }
            t22 = t19;
        }
        t18 = static_cast<uint32_t>(t22);
    }
    r_4 = t18;
    color = ((((a << 24) | (b << 16)) | (g << 8)) | r_4);
    c.put32(sp, static_cast<uint32_t>(c.s32((self + 0x2Cu))));
    c.call(0x15BCF0u, 0x2C64F4u, {I(o0), I(color), I(1u), I(pTex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o1), I(static_cast<uint32_t>(c.s32((self + 0x28u))))}, {}, 1); // Gp_draw_polyFT4
    t23 = static_cast<uint32_t>(c.v0());
    p = t23;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// cScrSpriteDraw::drawTexCenter (cScrSpriteDraw_drawTexCentered)
template <class Env>
bool f2C6550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTex{};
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
    pTex = static_cast<uint32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    u0 = c.argF(4);
    v0 = c.argF(5);
    u1 = c.argF(6);
    v1 = c.argF(7);
    color = static_cast<uint32_t>(c.arg(2));
    c.call(0x2C5BD8u, 0x2C6584u, {I(self), I(pTex), I(color)}, {(fsub(x, (fmul((fmul(w, c.f32((self + 0x10u)))), 0.5f)))), (fsub(y, (fmul((fmul(h, c.f32((self + 0x14u)))), 0.5f)))), w, h, u0, v0, u1, v1}); // cScrSpriteDraw::drawTex
done:
    return c.leave();
}

// cScrSpriteDraw::drawPolyF (cScrSpriteDraw_drawPolyF)
template <class Env>
bool f2C6590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // colors
    uint32_t self{};
    float x{};
    float y{};
    float w{};
    float h{};
    uint32_t color{};
    float scale{};
    uint32_t a{};
    uint32_t t1{};
    uint32_t b{};
    uint32_t t2{};
    uint32_t g{};
    uint32_t t3{};
    uint32_t r{};
    uint32_t t4{};
    uint32_t p{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    color = static_cast<uint32_t>(c.arg(1));
    scale = (fdiv(toFloat(c.s32(0x3C118Cu)), 448.0f));
    x = fadd(x, c.f32((self + 0x8u)));
    y = (fmul((fadd(y, c.f32((self + 0xCu)))), scale));
    w = fmul(w, c.f32((self + 0x10u)));
    h = fmul(h, (fdiv((fmul(c.f32((self + 0x14u)), toFloat(c.s32(0x3C118Cu)))), 448.0f)));
    c.putF(o0, x);
    c.putF((o0 + 0x4u), y);
    c.putF((o0 + 0x8u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), x);
    c.putF((o0 + 0x14u), (fadd(y, h)));
    c.putF((o0 + 0x18u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
    c.putF((o0 + 0x1Cu), 1.0f);
    c.putF((o0 + 0x20u), (fadd(x, w)));
    c.putF((o0 + 0x24u), y);
    c.putF((o0 + 0x28u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
    c.putF((o0 + 0x2Cu), 1.0f);
    c.putF((o0 + 0x30u), (fadd(x, w)));
    c.putF((o0 + 0x34u), (fadd(y, h)));
    c.putF((o0 + 0x38u), toFloat(static_cast<int32_t>(c.u16((self + 0x30u)))));
    c.putF((o0 + 0x3Cu), 1.0f);
    c.call(0x31ED08u, 0x2C66E0u, {}, {(fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))))}); // fptoui
    t1 = static_cast<uint32_t>(c.v0());
    a = t1;
    c.call(0x31ED08u, 0x2C672Cu, {}, {(fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))))}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    b = t2;
    c.call(0x31ED08u, 0x2C6778u, {}, {(fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))))}); // fptoui
    t3 = static_cast<uint32_t>(c.v0());
    g = t3;
    c.call(0x31ED08u, 0x2C67C0u, {}, {(fmul(unsignedToFloat((color & 0xFFu)), c.f32((self + 0x1Cu))))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    r = t4;
    color = ((((a << 24) | (b << 16)) | (g << 8)) | r);
    c.unset(o1, 0x10u);
    c.put32((o1 + 0xCu), color);
    c.put32((o1 + 0x8u), c.u32((o1 + 0xCu)));
    c.put32((o1 + 0x4u), c.u32((o1 + 0x8u)));
    c.put32(o1, c.u32((o1 + 0x4u)));
    c.call(0x15CD20u, 0x2C6800u, {I(o0), I(o1), I(1u), I(static_cast<uint32_t>(c.s32((self + 0x28u)))), I(static_cast<uint32_t>(c.s32((self + 0x2Cu))))}); // Gp_draw_polyG4
    t5 = static_cast<uint32_t>(c.v0());
    p = t5;
    if (p != 0)
    {
        c.put64((p + 0x40u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// cScrSpriteDraw::drawRectLine (cScrSpriteDraw_drawRectLine)
template <class Env>
bool f2C6840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // old
    uint32_t self{};
    float x{};
    float y{};
    float w{};
    float h{};
    float ang{};
    uint32_t color{};
    float rate{};
    uint32_t rotType{};
    float c_{};
    float t1{};
    float s{};
    float t2{};
    float wx{};
    float wy{};
    float hx{};
    float hy{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a{};
    uint32_t t3{};
    uint32_t b{};
    uint32_t t4{};
    uint32_t g{};
    uint32_t t5{};
    uint32_t r{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    ang = c.argF(4);
    color = static_cast<uint32_t>(c.arg(1));
    rate = c.argF(5);
    rotType = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    x = fadd(x, c.f32((self + 0x8u)));
    y = fadd(y, c.f32((self + 0xCu)));
    c.call(0x1F7FB8u, 0x2C68B4u, {}, {ang}); // capVu0Cos
    t1 = c.f0();
    c_ = t1;
    c.call(0x1F7EF0u, 0x2C68C0u, {}, {ang}); // capVu0Sin
    t2 = c.f0();
    s = t2;
    wx = (fmul(w, c_));
    wy = (fmul(fneg(w), s));
    hx = (fmul(h, s));
    hy = (fmul(h, c_));
    switch (static_cast<int32_t>(rotType))
    {
        case 0:;
        wx = fmul(wx, 0.5f);
        wy = fmul(wy, 0.5f);
        hx = fmul(hx, 0.5f);
        hy = fmul(hy, 0.5f);
        c.putF(o0, (fadd((fsub(x, wx)), hx)));
        c.putF((o0 + 0x4u), (fsub((fadd(y, wy)), hy)));
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd((fadd(x, wx)), hx)));
        c.putF((o0 + 0x14u), (fsub((fsub(y, wy)), hy)));
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub((fsub(x, wx)), hx)));
        c.putF((o0 + 0x34u), (fadd((fadd(y, wy)), hy)));
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub((fadd(x, wx)), hx)));
        c.putF((o0 + 0x24u), (fadd((fsub(y, wy)), hy)));
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        break;
        case 1:;
        c.putF(o0, x);
        c.putF((o0 + 0x4u), y);
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd(x, wx)));
        c.putF((o0 + 0x14u), (fsub(y, wy)));
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub(x, hx)));
        c.putF((o0 + 0x34u), (fadd(y, hy)));
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub((fadd(x, wx)), hx)));
        c.putF((o0 + 0x24u), (fadd((fsub(y, wy)), hy)));
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        break;
        case 3:;
        c.putF(o0, (fadd(x, hx)));
        c.putF((o0 + 0x4u), (fsub(y, hy)));
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd((fadd(x, wx)), hx)));
        c.putF((o0 + 0x14u), (fsub((fsub(y, wy)), hy)));
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x30u), x);
        c.putF((o0 + 0x34u), y);
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        c.putF((o0 + 0x20u), (fadd(x, wx)));
        c.putF((o0 + 0x24u), (fsub(y, wy)));
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        break;
        case 2:;
        c.putF(o0, (fsub(x, wx)));
        c.putF((o0 + 0x4u), (fadd(y, wy)));
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), x);
        c.putF((o0 + 0x14u), y);
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub((fsub(x, wx)), hx)));
        c.putF((o0 + 0x34u), (fadd((fadd(y, wy)), hy)));
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub(x, hx)));
        c.putF((o0 + 0x24u), (fadd(y, hy)));
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        break;
        case 4:;
        c.putF(o0, (fadd((fsub(x, wx)), hx)));
        c.putF((o0 + 0x4u), (fsub((fadd(y, wy)), hy)));
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd(x, hx)));
        c.putF((o0 + 0x14u), (fsub(y, hy)));
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub(x, wx)));
        c.putF((o0 + 0x34u), (fadd(y, wy)));
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        c.putF((o0 + 0x20u), x);
        c.putF((o0 + 0x24u), y);
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        break;
    }
    c.unset(o1, 0x10u);
    c.copyArray(o1, o0, 0x10u, 3u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF((o0 + static_cast<uint32_t>(i) * 16u), (fadd((fmul(c.f32((o0 + static_cast<uint32_t>(i) * 16u)), rate)), (fmul((fmul(c.f32(0x3C1184u), (fsub(1.0f, rate)))), 0.5f)))));
        }
        i = add(i, 1);
    }
    c.call(0x31ED08u, 0x2C6C00u, {}, {(fmul(unsignedToFloat(((color >> 24) & 0xFFu)), c.f32((self + 0x18u))))}); // fptoui
    t3 = static_cast<uint32_t>(c.v0());
    a = t3;
    c.call(0x31ED08u, 0x2C6C48u, {}, {(fmul(unsignedToFloat(((color >> 16) & 0xFFu)), c.f32((self + 0x24u))))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    b = t4;
    c.call(0x31ED08u, 0x2C6C90u, {}, {(fmul(unsignedToFloat(((color >> 8) & 0xFFu)), c.f32((self + 0x20u))))}); // fptoui
    t5 = static_cast<uint32_t>(c.v0());
    g = t5;
    c.call(0x31ED08u, 0x2C6CD4u, {}, {(fmul(unsignedToFloat((color & 0xFFu)), c.f32((self + 0x1Cu))))}); // fptoui
    t6 = static_cast<uint32_t>(c.v0());
    r = t6;
    color = ((((a << 24) | (b << 16)) | (g << 8)) | r);
    c.call(0x15F0B8u, 0x2C6CFCu, {I(o0), I(4u), I(color), I8(1u)}); // Draw_Line_sc
done:
    return c.leave();
}

// cScrSpriteDraw::drawDigit (func_002C6D48)
template <class Env>
bool f2C6D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    float x{};
    float y{};
    float w{};
    float h{};
    uint32_t color{};
    int16_t texNo{};
    uint16_t data{};
    uint32_t pTex{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    color = static_cast<uint32_t>(c.arg(2));
    texNo = static_cast<int16_t>(c.arg(3));
    data = static_cast<uint16_t>(c.arg(4));
    if (static_cast<int32_t>(texNo) == 0)
    {
        c.call(0x2ACDC8u, 0x2C6DC4u, {I(c.u32(0x3C2388u)), I(1u), I(0x1Cu)}); // cIDManager::getTexAddr
        t1 = static_cast<uint32_t>(c.v0());
        pTex = t1;
    }
    else
    {
        c.call(0x2ACDC8u, 0x2C6DC4u, {I(c.u32(0x3C2388u)), I(static_cast<uint32_t>(data)), I(static_cast<uint32_t>((add(static_cast<int32_t>(texNo), 1))))}); // cIDManager::getTexAddr
        t2 = static_cast<uint32_t>(c.v0());
        pTex = t2;
    }
    if (!(pTex != 0))
    {
        c.call(0x2ACDC8u, 0x2C6DE0u, {I(c.u32(0x3C2388u)), I(1u), I(0x1Cu)}); // cIDManager::getTexAddr
        t3 = static_cast<uint32_t>(c.v0());
        pTex = t3;
    }
    switch (no)
    {
        case 0:;
        c.call(0x2C6550u, 0x2C6FFCu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.0f, 0.0f, 0.25f, 0.25f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 1:;
        c.call(0x2C6550u, 0x2C703Cu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.25f, 0.0f, 0.5f, 0.25f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 2:;
        c.call(0x2C6550u, 0x2C6F5Cu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.5f, 0.0f, 0.75f, 0.25f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 3:;
        c.call(0x2C6550u, 0x2C6F5Cu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.75f, 0.0f, 1.0f, 0.25f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 4:;
        c.call(0x2C6550u, 0x2C6FC0u, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.0f, 0.25f, 0.25f, 0.5f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 5:;
        c.call(0x2C6550u, 0x2C6FFCu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.25f, 0.25f, 0.5f, 0.5f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 6:;
        c.call(0x2C6550u, 0x2C703Cu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.5f, 0.25f, 0.75f, 0.5f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 7:;
        c.call(0x2C6550u, 0x2C6F5Cu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.75f, 0.25f, 1.0f, 0.5f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 8:;
        c.call(0x2C6550u, 0x2C6F5Cu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.0f, 0.5f, 0.25f, 0.75f}); // cScrSpriteDraw::drawTexCenter
        break;
        case 9:;
        c.call(0x2C6550u, 0x2C6FC0u, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.25f, 0.5f, 0.5f, 0.75f}); // cScrSpriteDraw::drawTexCenter
        break;
        case (-1):;
        c.call(0x2C6550u, 0x2C6FC0u, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.5f, 0.75f, 0.75f, 1.0f}); // cScrSpriteDraw::drawTexCenter
        break;
        case (-2):;
        c.call(0x2C6550u, 0x2C6FFCu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.5f, 0.5f, 0.75f, 0.75f}); // cScrSpriteDraw::drawTexCenter
        break;
        case (-3):;
        c.call(0x2C6550u, 0x2C703Cu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.75f, 0.5f, 1.0f, 0.75f}); // cScrSpriteDraw::drawTexCenter
        break;
        default:;
        c.call(0x2C6550u, 0x2C707Cu, {I(self), I(pTex), I(color)}, {x, y, w, h, 0.75f, 0.5f, 1.0f, 0.75f}); // cScrSpriteDraw::drawTexCenter
        break;
    }
done:
    return c.leave();
}

// cScrSpriteDraw::drawNumber (func_002C70A8)
template <class Env>
bool f2C70A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t digitNum{};
    int32_t num{};
    float x{};
    float y{};
    float w{};
    float h{};
    uint32_t color{};
    int32_t isZero{};
    int32_t posType{};
    int16_t texNo{};
    uint16_t data{};
    float space{};
    uint32_t maxLen{};
    int32_t max_{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t isMinus{};
    uint32_t len{};
    int8_t d9{};
    int8_t d8{};
    int8_t d7{};
    int8_t d6{};
    int8_t d5{};
    int8_t d4{};
    int8_t d3{};
    int8_t d2{};
    int8_t d1{};
    float posX{};
    float posY{};
    int32_t t1{};
    uint8_t no{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint8_t t6{};
    int32_t t7{};
    uint8_t t8{};
    int32_t t9{};
    uint8_t t10{};
    int32_t t11{};
    uint8_t t12{};
    int32_t t13{};
    uint8_t t14{};
    int32_t t15{};
    uint8_t t16{};
    int32_t t17{};
    self = static_cast<uint32_t>(c.arg(0));
    digitNum = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    color = static_cast<uint32_t>(c.arg(3));
    isZero = static_cast<int32_t>(c.arg(4));
    posType = static_cast<int32_t>(c.arg(5));
    texNo = static_cast<int16_t>(c.arg(6));
    data = static_cast<uint16_t>(c.arg(7));
    space = c.argF(4);
    maxLen = ((digitNum != 0) ? ((digitNum >= 0xAu) ? 9u : digitNum) : 1u);
    max_ = 1;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < maxLen)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            max_ = mul(max_, 10);
        }
        i = i + 1u;
    }
    num = ((num >= max_) ? (sub(max_, 1)) : num);
    isMinus = 0u;
    if (num < 0)
    {
        num = sub(int32_t{0}, num);
        isMinus = 1u;
    }
    len = 0u;
    if (num >= 0)
    {
        d9 = static_cast<int8_t>((quotient(num, 0x5F5E100)));
        d8 = static_cast<int8_t>((quotient((remainder(num, 0x5F5E100)), 0x989680)));
        d7 = static_cast<int8_t>((quotient((remainder(num, 0x989680)), 0xF4240)));
        d6 = static_cast<int8_t>((quotient((remainder(num, 0xF4240)), 0x186A0)));
        d5 = static_cast<int8_t>((quotient((remainder(num, 0x186A0)), 0x2710)));
        d4 = static_cast<int8_t>((quotient((remainder(num, 0x2710)), 1000)));
        d3 = static_cast<int8_t>((quotient((remainder(num, 1000)), 100)));
        d2 = static_cast<int8_t>((quotient((remainder(num, 100)), 10)));
        d1 = static_cast<int8_t>((remainder(num, 10)));
        if (isZero == 0)
        {
            if (static_cast<int32_t>(d9) != 0)
            {
                len = 9u;
            }
            else
            {
                if (static_cast<int32_t>(d8) != 0)
                {
                    len = 8u;
                }
                else
                {
                    if (static_cast<int32_t>(d7) != 0)
                    {
                        len = 7u;
                    }
                    else
                    {
                        if (static_cast<int32_t>(d6) != 0)
                        {
                            len = 6u;
                        }
                        else
                        {
                            if (static_cast<int32_t>(d5) != 0)
                            {
                                len = 5u;
                            }
                            else
                            {
                                if (static_cast<int32_t>(d4) != 0)
                                {
                                    len = 4u;
                                }
                                else
                                {
                                    if (static_cast<int32_t>(d3) != 0)
                                    {
                                        len = 3u;
                                    }
                                    else
                                    {
                                        if (static_cast<int32_t>(d2) != 0)
                                        {
                                            len = 2u;
                                        }
                                        else
                                        {
                                            if (static_cast<int32_t>(d1) != 0)
                                            {
                                                len = 1u;
                                            }
                                            else
                                            {
                                                len = 1u;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        else
        {
            len = maxLen;
        }
    }
    else
    {
        d9 = static_cast<int8_t>(num);
        d8 = static_cast<int8_t>(num);
        d7 = static_cast<int8_t>(num);
        d6 = static_cast<int8_t>(num);
        d5 = static_cast<int8_t>(num);
        d4 = static_cast<int8_t>(num);
        d3 = static_cast<int8_t>(num);
        d2 = static_cast<int8_t>(num);
        d1 = static_cast<int8_t>(num);
    }
    posX = x;
    posY = y;
    t1 = posType;
    if (static_cast<uint32_t>(t1) - 0u <= 4u)
        km_dispatch(c);
    switch (t1)
    {
        case 0:;
        posX = (fsub(x, (fmul(w, (fsub((fmul(unsignedToFloat(len), 0.5f)), 0.5f))))));
        posY = y;
        break;
        case 4:;
        posX = (fsub(x, (fmul((fadd(w, space)), (fsub(unsignedToFloat(len), 0.5f))))));
        posY = (fsub(y, (fmul(h, 0.5f))));
        break;
        case 2:;
        posX = (fsub(x, (fmul((fadd(w, space)), (fsub(unsignedToFloat(len), 0.5f))))));
        posY = (fadd(y, (fmul(h, 0.5f))));
        break;
        case 3:;
        posX = (fadd(x, (fmul(w, 0.5f))));
        posY = (fsub(y, (fmul(h, 0.5f))));
        break;
        case 1:;
        posX = (fadd(x, (fmul(w, 0.5f))));
        posY = (fadd(y, (fmul(h, 0.5f))));
        break;
    }
    no = 0u;
    if (isMinus != 0)
    {
        c.call(0x2C6D48u, 0x2C74ECu, {I(self), I((-1)), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), (-1.0f))))), posY, w, h}); // cScrSpriteDraw::drawDigit
    }
    switch (len)
    {
        case 9u:;
        if (((num >= 0x5F5E100) || (isZero != 0)))
        {
            t3 = static_cast<int32_t>(d9);
            t2 = no;
            no = static_cast<uint8_t>(t2 + 1);
            c.call(0x2C6D48u, 0x2C756Cu, {I(self), I(t3), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(t2)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        }
        case 8u:;
        if (((num >= 0x989680) || (isZero != 0)))
        {
            t5 = static_cast<int32_t>(d8);
            t4 = no;
            no = static_cast<uint8_t>(t4 + 1);
            c.call(0x2C6D48u, 0x2C75C8u, {I(self), I(t5), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(t4)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        }
        case 7u:;
        if (((num >= 0xF4240) || (isZero != 0)))
        {
            t7 = static_cast<int32_t>(d7);
            t6 = no;
            no = static_cast<uint8_t>(t6 + 1);
            c.call(0x2C6D48u, 0x2C7624u, {I(self), I(t7), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(t6)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        }
        case 6u:;
        if (((num >= 0x186A0) || (isZero != 0)))
        {
            t9 = static_cast<int32_t>(d6);
            t8 = no;
            no = static_cast<uint8_t>(t8 + 1);
            c.call(0x2C6D48u, 0x2C7680u, {I(self), I(t9), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(t8)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        }
        case 5u:;
        if (((num >= 0x2710) || (isZero != 0)))
        {
            t11 = static_cast<int32_t>(d5);
            t10 = no;
            no = static_cast<uint8_t>(t10 + 1);
            c.call(0x2C6D48u, 0x2C76D4u, {I(self), I(t11), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(t10)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        }
        case 4u:;
        if (((num >= 1000) || (isZero != 0)))
        {
            t13 = static_cast<int32_t>(d4);
            t12 = no;
            no = static_cast<uint8_t>(t12 + 1);
            c.call(0x2C6D48u, 0x2C7728u, {I(self), I(t13), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(t12)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        }
        case 3u:;
        if (((num >= 100) || (isZero != 0)))
        {
            t15 = static_cast<int32_t>(d3);
            t14 = no;
            no = static_cast<uint8_t>(t14 + 1);
            c.call(0x2C6D48u, 0x2C777Cu, {I(self), I(t15), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(t14)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        }
        case 2u:;
        if (((num >= 10) || (isZero != 0)))
        {
            t17 = static_cast<int32_t>(d2);
            t16 = no;
            no = static_cast<uint8_t>(t16 + 1);
            c.call(0x2C6D48u, 0x2C77D0u, {I(self), I(t17), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(t16)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        }
        case 1u:;
        c.call(0x2C6D48u, 0x2C7808u, {I(self), I(static_cast<int32_t>(d1)), I(color), I16(texNo), I16(data)}, {(fadd(posX, (fmul((fadd(w, space)), toFloat(static_cast<int32_t>(no)))))), posY, w, h}); // cScrSpriteDraw::drawDigit
        break;
    }
done:
    return c.leave();
}

// cScrSpriteDraw::clearZ (Gp_drawGreyScreenQuad)
template <class Env>
bool f2C7850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // pos
    uint32_t self{};
    uint32_t type{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    c.put32(o0, 0x20u);
    c.put64((o0 + 0x30u), UINT64_C(0x32001));
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 0.0f);
    c.putF((o1 + 0xCu), 1.0f);
    c.putF((o1 + 0x10u), 512.0f);
    c.putF((o1 + 0x14u), 0.0f);
    c.putF((o1 + 0x18u), 0.0f);
    c.putF((o1 + 0x1Cu), 1.0f);
    c.putF((o1 + 0x20u), 0.0f);
    c.putF((o1 + 0x24u), 448.0f);
    c.putF((o1 + 0x28u), 0.0f);
    c.putF((o1 + 0x2Cu), 1.0f);
    c.putF((o1 + 0x30u), 512.0f);
    c.putF((o1 + 0x34u), 448.0f);
    c.putF((o1 + 0x38u), 0.0f);
    c.putF((o1 + 0x3Cu), 1.0f);
    c.call(0x15B880u, 0x2C78E4u, {I(o1), I(0x80808080u), I(1u), I(o0), I(type), I(no)}); // Gp_draw_poly4
done:
    return c.leave();
}

// drawTexRot (func_002C78F0)
template <class Env>
bool f2C78F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // info
    uint32_t pTex{};
    float x{};
    float y{};
    float w{};
    float h{};
    float ang{};
    float u0{};
    float v0{};
    float u1{};
    float v1{};
    uint32_t color{};
    float rate{};
    uint32_t rotType{};
    uint32_t otType{};
    uint32_t otNo{};
    float c_{};
    float t1{};
    float s{};
    float t2{};
    float wx{};
    float wy{};
    float hx{};
    float hy{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    uint32_t t3{};
    pTex = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    ang = c.argF(4);
    u0 = c.argF(5);
    v0 = c.argF(6);
    u1 = c.argF(7);
    v1 = c.f32(c.frame.entrySp);
    color = static_cast<uint32_t>(c.arg(1));
    rate = c.f32((c.frame.entrySp + 0x8u));
    rotType = static_cast<uint32_t>(c.arg(2));
    otType = static_cast<uint32_t>(c.arg(3));
    otNo = static_cast<uint32_t>(c.arg(4));
    c.unset(o0, 0x40u);
    c.call(0x1F7FB8u, 0x2C7974u, {}, {ang}); // capVu0Cos
    t1 = c.f0();
    c_ = t1;
    c.call(0x1F7EF0u, 0x2C7980u, {}, {ang}); // capVu0Sin
    t2 = c.f0();
    s = t2;
    wx = (fmul(w, c_));
    wy = (fmul(fneg(w), s));
    hx = (fmul(h, s));
    hy = (fmul(h, c_));
    switch (static_cast<int32_t>(rotType))
    {
        case 0:;
        wx = fmul(wx, 0.5f);
        wy = fmul(wy, 0.5f);
        hx = fmul(hx, 0.5f);
        hy = fmul(hy, 0.5f);
        c.putF(o0, (fadd((fsub(x, wx)), hx)));
        c.putF((o0 + 0x4u), (fsub((fadd(y, wy)), hy)));
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd((fadd(x, wx)), hx)));
        c.putF((o0 + 0x14u), (fsub((fsub(y, wy)), hy)));
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub((fsub(x, wx)), hx)));
        c.putF((o0 + 0x24u), (fadd((fadd(y, wy)), hy)));
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub((fadd(x, wx)), hx)));
        c.putF((o0 + 0x34u), (fadd((fsub(y, wy)), hy)));
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 1:;
        c.putF(o0, x);
        c.putF((o0 + 0x4u), y);
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd(x, wx)));
        c.putF((o0 + 0x14u), (fsub(y, wy)));
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub(x, hx)));
        c.putF((o0 + 0x24u), (fadd(y, hy)));
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub((fadd(x, wx)), hx)));
        c.putF((o0 + 0x34u), (fadd((fsub(y, wy)), hy)));
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 3:;
        c.putF(o0, (fadd(x, hx)));
        c.putF((o0 + 0x4u), (fsub(y, hy)));
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd((fadd(x, wx)), hx)));
        c.putF((o0 + 0x14u), (fsub((fsub(y, wy)), hy)));
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), x);
        c.putF((o0 + 0x24u), y);
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fadd(x, wx)));
        c.putF((o0 + 0x34u), (fsub(y, wy)));
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 2:;
        c.putF(o0, (fsub(x, wx)));
        c.putF((o0 + 0x4u), (fadd(y, wy)));
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), x);
        c.putF((o0 + 0x14u), y);
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub((fsub(x, wx)), hx)));
        c.putF((o0 + 0x24u), (fadd((fadd(y, wy)), hy)));
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), (fsub(x, hx)));
        c.putF((o0 + 0x34u), (fadd(y, hy)));
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
        break;
        case 4:;
        c.putF(o0, (fadd((fsub(x, wx)), hx)));
        c.putF((o0 + 0x4u), (fsub((fadd(y, wy)), hy)));
        c.putF((o0 + 0x8u), 65535.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), (fadd(x, hx)));
        c.putF((o0 + 0x14u), (fsub(y, hy)));
        c.putF((o0 + 0x18u), 65535.0f);
        c.putF((o0 + 0x1Cu), 1.0f);
        c.putF((o0 + 0x20u), (fsub(x, wx)));
        c.putF((o0 + 0x24u), (fadd(y, wy)));
        c.putF((o0 + 0x28u), 65535.0f);
        c.putF((o0 + 0x2Cu), 1.0f);
        c.putF((o0 + 0x30u), x);
        c.putF((o0 + 0x34u), y);
        c.putF((o0 + 0x38u), 65535.0f);
        c.putF((o0 + 0x3Cu), 1.0f);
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
            c.putF((o0 + static_cast<uint32_t>(i) * 16u), (fadd((fmul(c.f32((o0 + static_cast<uint32_t>(i) * 16u)), rate)), (fmul((fmul(c.f32(0x3C1184u), (fsub(1.0f, rate)))), 0.5f)))));
        }
        i = add(i, 1);
    }
    c.unset(o1, 0x48u);
    {
        c.put32(o1, 0u);
    }
    c.put32(o1, 1u);
    c.putF((o1 + 0x4u), u0);
    c.putF((o1 + 0x8u), v0);
    c.putF((o1 + 0xCu), u1);
    c.putF((o1 + 0x10u), v1);
    c.put32(sp, otNo);
    c.call(0x15BCF0u, 0x2C7C88u, {I(o0), I(color), I(1u), I(pTex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o1), I(otType)}, {}, 1); // Gp_draw_polyFT4
    t3 = static_cast<uint32_t>(c.v0());
    p = t3;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- ntb/src/cSescr.cpp

// Motion_seq_readSpdData (Motion_seq_readSpdData)
template <class Env>
bool f2C7D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // the class value it gives
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // data
    uint32_t pData{};
    uint8_t version{};
    c.unset(o0, 0x10u);
    c.zero(o0, 0x10u);
    pData = static_cast<uint32_t>(c.arg(0));
    version = static_cast<uint8_t>(c.arg(1));
    c.unset(o1, 0x8u);
    c.call(0x3A52F0u, 0x2C7D40u, {I(o1), I(0), I(8u)}); // memset
    if (static_cast<int32_t>(version) == 1)
    {
        c.call(0x3A5148u, 0x2C7D58u, {I(o1), I(pData), I(8u)}); // memcpy
    }
    c.copy(o0, o1, 0x8u);
done:
    c.returnI(c.u64(o0));
    return c.leave();
}

// Motion_seq_readSeData (Motion_seq_readSeData)
template <class Env>
bool f2C7DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    uint32_t value{};
    uint32_t pData{};
    uint8_t version{};
    value = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    version = static_cast<uint8_t>(c.arg(2));
    c.unset(o0, 0xCu);
    c.call(0x3A52F0u, 0x2C7DD8u, {I(o0), I(0), I(0xCu)}); // memset
    if (static_cast<int32_t>(version) == 1)
    {
        c.call(0x3A5148u, 0x2C7DF0u, {I(o0), I(pData), I(0xCu)}); // memcpy
    }
    c.copy(value, o0, 0xCu);
done:
    c.returnI(value);
    return c.leave();
}

// Motion_seq_readFlagData (Motion_seq_readQuadData)
template <class Env>
bool f2C7E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // the class value it gives
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // data
    uint32_t pData{};
    uint8_t version{};
    c.unset(o0, 0x10u);
    c.zero(o0, 0x10u);
    pData = static_cast<uint32_t>(c.arg(0));
    version = static_cast<uint8_t>(c.arg(1));
    c.unset(o1, 0x8u);
    c.call(0x3A52F0u, 0x2C7E58u, {I(o1), I(0), I(8u)}); // memset
    if (static_cast<int32_t>(version) == 1)
    {
        c.call(0x3A5148u, 0x2C7E70u, {I(o1), I(pData), I(8u)}); // memcpy
    }
    c.copy(o0, o1, 0x8u);
done:
    c.returnI(c.u64(o0));
    return c.leave();
}

// Motion_seq_readEffectData (Motion_seq_readEffectData)
template <class Env>
bool f2C7F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    uint32_t value{};
    uint32_t pData{};
    uint8_t version{};
    value = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    version = static_cast<uint8_t>(c.arg(2));
    c.unset(o0, 0xCu);
    c.call(0x3A52F0u, 0x2C7F30u, {I(o0), I(0), I(0xCu)}); // memset
    if (static_cast<int32_t>(version) == 1)
    {
        c.call(0x3A5148u, 0x2C7F48u, {I(o0), I(pData), I(0xCu)}); // memcpy
    }
    c.copy(value, o0, 0xCu);
done:
    c.returnI(value);
    return c.leave();
}

// isSeqData (func_002C7F88)
template <class Env>
bool f2C7F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pSeq{};
    int32_t result{};
    pSeq = static_cast<uint32_t>(c.arg(0));
    if (!(pSeq != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint8_t>((((static_cast<int32_t>(c.u8(pSeq)) | (shl(static_cast<int32_t>(c.u8((pSeq + 0x1u))), 8))) | (shl(static_cast<int32_t>(c.u8((pSeq + 0x2u))), 16))) | (shl(static_cast<int32_t>(c.u8((pSeq + 0x3u))), 24))) == 0x514553));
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

// ---- ntb/src/cSescr.cpp

// cSescr::Move (SeEmitter_update)
template <class Env>
bool f2C8AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = !((static_cast<int32_t>(c.u8((self + 0xCu))) & 1) != 0);
    if (t2 == 0)
    {
        c.call(0x2CB198u, 0x2C8B08u, {I(0x5FEE00u)}); // cSnd::IsSescrStop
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
                c.call(0x2CBC20u, 0x2C8B3Cu, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x14u)))), I16(10)}); // cSnd::SeFadeOut
            }
            c.put32((self + 0x14u), 0);
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x12u))) == 0)
        {
            c.call(0x2C8B68u, 0x2C8B54u, {I(self)}); // cSescr::moveSound
        }
    }
done:
    return c.leave();
}

// cSescr::moveSound (func_002C8B68)
template <class Env>
bool f2C8B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t pParam{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t pSe{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_2{};
    uint32_t self_3{};
    float dist{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = (self + 0x20u);
    {
        c.putQuad(o0, vf0);
    }
    c.call(0x2DB6B0u, 0x2C8B8Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2C8CF8u, 0x2C8BA4u, {I(self), I(c.u32((t1 + 0xF0u))), I(o0)}, {1.5f}); // cSescr::At_ck
    switch (static_cast<int32_t>(c.u8((self + 0x13u))))
    {
        case 0:;
        if ((static_cast<int32_t>(c.u8((self + 0xCu))) & 2) != 0)
        {
            c.put8((self + 0x13u), 1u);
        }
        break;
        case 1:;
        if (static_cast<int32_t>(c.u16((pParam + 0xAu))) == 0)
        {
            c.call(0x2CB968u, 0x2C8C10u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.u16((pParam + 0xCu)))), I16(c.s16((pParam + 0xEu))), I((pParam + 0x10u)), I(0x20000u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x14u), t2);
            if (c.s32((self + 0x14u)) == 0)
            {
                c.put8((self + 0xCu), 0u);
                break;
            }
        }
        c.put8((self + 0x13u), 2u);
        break;
        case 2:;
        if (!((static_cast<int32_t>(c.u8((self + 0xCu))) & 2) != 0))
        {
            c.put8((self + 0x13u), 3u);
            break;
        }
        if (static_cast<int32_t>(c.u16((pParam + 0xAu))) == 0)
        {
            c.call(0x2CBF48u, 0x2C8C60u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x14u))))}); // cSnd::SearchSe
            t3 = static_cast<uint32_t>(c.v0());
            pSe = t3;
            if (pSe == 0x0u)
            {
                c.put8((self + 0x13u), 4u);
                break;
            }
            self_2 = pSe;
            {
                c.copy((self_2 + 0x40u), o0, static_cast<uint32_t>(0x10u));
            }
            self_3 = pSe;
            dist = toFloat(static_cast<int32_t>(c.u16((self + 0x10u))));
            {
                c.put16((self_3 + 0x34u), static_cast<int16_t>(toInt(dist)));
            }
        }
        break;
        case 3:;
        if (static_cast<int32_t>(c.u16((pParam + 0xAu))) == 0)
        {
            c.call(0x2CBC20u, 0x2C8CD4u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x14u)))), I16(30)}); // cSnd::SeFadeOut
        }
        c.put8((self + 0x13u), 4u);
        case 4:;
        c.put32((self + 0x14u), 0);
        c.put8((self + 0x13u), 0u);
        break;
    }
done:
    return c.leave();
}

// cSescr::At_ck (cSescr_At_ck)
template <class Env>
bool f2C8CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dist
    uint32_t self{};
    uint32_t pPos{};
    float radius{};
    uint32_t pHit{};
    int32_t isHit{};
    uint32_t pParam{};
    uint32_t pPoint{};
    float t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pPos = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    pHit = static_cast<uint32_t>(c.arg(2));
    isHit = 0;
    pParam = (self + 0x20u);
    pPoint = (self + 0x30u);
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        t3 = pPoint;
        t2 = (pPoint + 0x10u);
        t1 = toFloat(static_cast<int32_t>(c.u16((pParam + 0x4u))));
        c.unset(o0, 0x4u);
        c.call(0x2DAA40u, 0x2C8D80u, {I(t3), I(t2), I(pPos), I(o0), I(pHit)}, {t1, radius}); // hitCkCylinder
        t4 = static_cast<uint8_t>(c.v0());
        isHit = static_cast<int32_t>(t4);
        break;
        case 1:;
        c.call(0x2DACE8u, 0x2C8DC0u, {I(pPoint), I((pPoint + 0x10u)), I(pPos), I(o0), I(pHit)}, {toFloat(static_cast<int32_t>(c.u16((pParam + 0x4u)))), toFloat(static_cast<int32_t>(c.u16((pParam + 0x6u)))), radius}); // hitCkBox
        t5 = static_cast<uint8_t>(c.v0());
        isHit = static_cast<int32_t>(t5);
        break;
        case 2:;
        c.call(0x2DAF68u, 0x2C8DE4u, {I(pPoint), I(pPos), I(o0), I(pHit)}, {toFloat(static_cast<int32_t>(c.u16((pParam + 0x4u)))), radius}); // hitCkSphere
        t6 = static_cast<int32_t>(c.v0());
        isHit = t6;
        break;
        case 3:;
        c.call(0x2DB008u, 0x2C8E18u, {I(pPoint), I(pPos), I(o0), I(pHit)}, {toFloat(static_cast<int32_t>(c.u16((pParam + 0x4u)))), toFloat(static_cast<int32_t>(c.u16((pParam + 0x6u)))), radius}); // hitCkCylinderY
        t7 = static_cast<int32_t>(c.v0());
        isHit = t7;
        break;
    }
    c.put16((self + 0x10u), static_cast<uint16_t>(toInt(c.f32(o0))));
    c.put8((self + 0xCu), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0xCu))) & (-3)));
    if (isHit != 0)
    {
        c.put8((self + 0xCu), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0xCu))) | 2));
    }
    result = isHit;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cSkillListManager.cpp

// cSkillListManager::cSkillListManager (ClearHeadAndSubblocksReturnSelf)
template <class Env>
bool f2C8E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.call(0x3A52F0u, 0x2C8E84u, {I((self + 0x4u)), I(0), I(0xCu)}); // memset
    c.call(0x3A52F0u, 0x2C8E94u, {I((self + 0x14u)), I(0), I(0x80u)}); // memset
done:
    c.returnI(self);
    return c.leave();
}

// cSkillListManager::AllRelease (ClearStructFields_2C8EB0)
template <class Env>
bool f2C8EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.call(0x3A52F0u, 0x2C8ED4u, {I((self + 0x4u)), I(0), I(0xCu)}); // memset
    c.call(0x3A52F0u, 0x2C8EE4u, {I((self + 0x14u)), I(0), I(0x80u)}); // memset
done:
    return c.leave();
}

// cSkillListManager::SetData (func_002C8EF8)
template <class Env>
bool f2C8EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    uint32_t pTable{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = (c.u32((c.u32(0x7479F4u) + 0x14u)) + c.u32(0x7479F4u));
    if ((((c.u32(0x747A34u) & 0x800u) != 0) || (c.s32(0x747A0Cu) != 0)))
    {
        pData = (c.u32((c.u32(0x7479F4u) + 0x18u)) + c.u32(0x7479F4u));
    }
    if (pData != 0)
    {
        c.copy((self + 0x4u), pData, static_cast<uint32_t>(0xCu));
        if (c.u32((self + 0x4u)) == 0x444C53u)
        {
            if (c.u32((self + 0x8u)) == 1u)
            {
                pTable = (pData + 0xCu);
                c.put32(self, pTable);
                i = 0u;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < c.u32((self + 0xCu)))) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.put16((pTable + 0x14u), c.s16((pTable + 0x18u)));
                    }
                    i = i + 1u;
                }
            }
            else
            {
                c.put32(self, (pData + 0xCu));
            }
            c.call(0x2C90A0u, 0x2C8FD8u, {I(self), I8(0u)}); // cSkillListManager::RenewList
            c.call(0x2C9950u, 0x2C8FE0u, {I(self)}); // cSkillListManager::DataSort_SortNo
            result = 1;
            goto done;
        }
    }
    c.call(0x2C8EB0u, 0x2C8FF0u, {I(self)}); // cSkillListManager::AllRelease
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSkillListManager::GetSaveData (func_002C9008)
template <class Env>
bool f2C9008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (((((!(c.u32(self) != 0)) || (!(c.u32((self + 0x10u)) != 0))) || (static_cast<int32_t>(c.u32((self + 0x10u))) < no)) || (!(c.u32((self + 0xCu)) != 0))))
    {
        result = 0x0u;
        goto done;
    }
    if (static_cast<uint32_t>(no) >= c.u32((self + 0xCu)))
    {
        result = 0x0u;
        goto done;
    }
    result = (c.u32(self) + static_cast<uint32_t>(c.s8(((self + static_cast<uint32_t>(no)) + 0x14u))) * 36u);
done:
    c.returnI(result);
    return c.leave();
}

// cSkillListManager::GetData (func_002C9060)
template <class Env>
bool f2C9060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t skill{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    skill = static_cast<int32_t>(c.arg(1));
    if (((!(c.u32(self) != 0)) || (!(c.u32((self + 0xCu)) != 0))))
    {
        result = 0x0u;
        goto done;
    }
    result = ((static_cast<uint32_t>(skill) < c.u32((self + 0xCu))) ? (c.u32(self) + static_cast<uint32_t>(skill) * 36u) : 0x0u);
done:
    c.returnI(result);
    return c.leave();
}

// cSkillListManager::RenewList (func_002C90A0)
template <class Env>
bool f2C90A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // num
    uint32_t self{};
    uint8_t type{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t skill{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t skill_2{};
    int32_t t4{};
    int32_t t5{};
    uint32_t self_2{};
    uint8_t t6{};
    int32_t t7{};
    uint16_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    uint32_t t12{};
    int32_t skill_3{};
    int32_t t13{};
    int32_t t14{};
    uint32_t self_3{};
    uint8_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    uint32_t t19{};
    int32_t t20{};
    uint32_t t21{};
    int32_t skill_4{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    uint16_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    uint32_t t29{};
    int32_t skill_5{};
    int32_t t30{};
    int32_t t31{};
    uint32_t t32{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    c.put32(o0, 0u);
    c.call(0x3A52F0u, 0x2C90DCu, {I((self + 0x14u)), I(0), I(0x80u)}); // memset
    if (!(c.u32(self) != 0))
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
            switch (static_cast<int32_t>(type))
            {
                case 0:;
                skill = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self) + static_cast<uint32_t>(skill) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9148u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                        t1 = static_cast<int32_t>(c.v0());
                        if (t1 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C9410u, {I(0x569B70u), I(skill), I8(0)}); // cCoreSave::setSkill
                        }
                    }
                }
                c.call(0x1FAF58u, 0x2C941Cu, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave::getSkill
                t2 = static_cast<int32_t>(c.v0());
                if (t2 >= 0)
                {
                    t3 = c.u32(o0);
                    c.put32(o0, t3 + 1u);
                    c.put8(((self + t3) + 0x14u), static_cast<int8_t>(i));
                }
                break;
                case 1:;
                skill_2 = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self) + static_cast<uint32_t>(skill_2) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9194u, {I(0x569B70u), I(skill_2)}); // cCoreSave::getSkill
                        t4 = static_cast<int32_t>(c.v0());
                        if (t4 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C91B0u, {I(0x569B70u), I(skill_2), I8(0)}); // cCoreSave::setSkill
                        }
                    }
                }
                c.call(0x2C97C8u, 0x2C91BCu, {I(self), I(static_cast<int32_t>(i))}); // cSkillListManager::SkipList
                t5 = static_cast<int32_t>(c.v0());
                if (t5 != 0)
                {
                    break;
                }
                self_2 = (c.u32(self) + i * 36u);
                {
                    t6 = static_cast<uint8_t>(!(static_cast<uint32_t>(c.bits((self_2 + 0xCu), 0u, 1u, 4u)) != 0));
                }
                if (t6 != 0)
                {
                    c.call(0x1FBFD0u, 0x2C91FCu, {I(0x569B70u), I16(c.u16(((c.u32(self) + i * 36u) + 0x12u)))}); // cCoreSave::ckClearStage
                    t7 = static_cast<int32_t>(c.v0());
                    t9 = !(t7 != 0);
                    if (t9 != 0)
                    {
                        c.call(0x1FA6C0u, 0x2C920Cu, {I(0x569B70u)}); // cCoreSave::getClearNum
                        t8 = static_cast<uint16_t>(c.v0());
                        t9 = !(t8 != 0);
                    }
                    if (((t9 != 0) && (c.u16(((c.u32(self) + i * 36u) + 0x12u)) != 0)))
                    {
                        break;
                    }
                    t11 = static_cast<int32_t>(c.s16(((c.u32(self) + i * 36u) + 0x1Au))) != (-1);
                    if (t11 != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9250u, {I(0x569B70u), I(static_cast<int32_t>(c.s16(((c.u32(self) + i * 36u) + 0x1Au))))}); // cCoreSave::getSkill
                        t10 = static_cast<int32_t>(c.v0());
                        t11 = t10 == (-1);
                    }
                    if ((t11 != 0))
                    {
                        break;
                    }
                    t12 = c.u32(o0);
                    c.put32(o0, t12 + 1u);
                    c.put8(((self + t12) + 0x14u), static_cast<int8_t>(i));
                }
                break;
                case 2:;
                skill_3 = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self) + static_cast<uint32_t>(skill_3) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9290u, {I(0x569B70u), I(skill_3)}); // cCoreSave::getSkill
                        t13 = static_cast<int32_t>(c.v0());
                        if (t13 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C92ACu, {I(0x569B70u), I(skill_3), I8(0)}); // cCoreSave::setSkill
                        }
                    }
                }
                c.call(0x2C97C8u, 0x2C92B8u, {I(self), I(static_cast<int32_t>(i))}); // cSkillListManager::SkipList
                t14 = static_cast<int32_t>(c.v0());
                if (t14 != 0)
                {
                    break;
                }
                self_3 = (c.u32(self) + i * 36u);
                {
                    t15 = static_cast<uint8_t>(!(static_cast<uint32_t>(c.bits((self_3 + 0xCu), 0u, 1u, 4u)) != 0));
                }
                t17 = !(t15 != 0);
                if (t17 != 0)
                {
                    c.call(0x1FAF58u, 0x2C92F0u, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave::getSkill
                    t16 = static_cast<int32_t>(c.v0());
                    t17 = t16 != (-1);
                }
                if ((t17 != 0))
                {
                    break;
                }
                c.call(0x1FAF58u, 0x2C930Cu, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave::getSkill
                t18 = static_cast<int32_t>(c.v0());
                if (t18 == 1)
                {
                    t19 = c.u32(o0);
                    c.put32(o0, t19 + 1u);
                    c.put8(((self + t19) + 0x14u), static_cast<int8_t>(i));
                }
                else
                {
                    c.call(0x1FAF58u, 0x2C9320u, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave::getSkill
                    t20 = static_cast<int32_t>(c.v0());
                    if (t20 == 0)
                    {
                        t21 = c.u32(o0);
                        c.put32(o0, t21 + 1u);
                        c.put8(((self + t21) + 0x14u), static_cast<int8_t>(i));
                    }
                }
                break;
                case 3:;
                skill_4 = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self) + static_cast<uint32_t>(skill_4) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C9360u, {I(0x569B70u), I(skill_4)}); // cCoreSave::getSkill
                        t22 = static_cast<int32_t>(c.v0());
                        if (t22 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C937Cu, {I(0x569B70u), I(skill_4), I8(0)}); // cCoreSave::setSkill
                        }
                    }
                }
                c.call(0x2C97C8u, 0x2C9388u, {I(self), I(static_cast<int32_t>(i))}); // cSkillListManager::SkipList
                t23 = static_cast<int32_t>(c.v0());
                if (t23 != 0)
                {
                    break;
                }
                c.call(0x1FBFD0u, 0x2C93B8u, {I(0x569B70u), I16(c.u16(((c.u32(self) + i * 36u) + 0x12u)))}); // cCoreSave::ckClearStage
                t24 = static_cast<int32_t>(c.v0());
                t26 = ((t24 != 0) || (!(c.u16(((c.u32(self) + i * 36u) + 0x12u)) != 0)));
                if (t26 == 0)
                {
                    c.call(0x1FA6C0u, 0x2C93DCu, {I(0x569B70u)}); // cCoreSave::getClearNum
                    t25 = static_cast<uint16_t>(c.v0());
                    t26 = t25 != 0;
                }
                if ((t26 != 0))
                {
                    c.call(0x1FAF58u, 0x2C93F0u, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave::getSkill
                    t27 = static_cast<int32_t>(c.v0());
                    if (t27 == (-1))
                    {
                        c.call(0x1FAF20u, 0x2C9410u, {I(0x569B70u), I(static_cast<int32_t>(i)), I8(2)}); // cCoreSave::setSkill
                    }
                }
                c.call(0x1FAF58u, 0x2C941Cu, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave::getSkill
                t28 = static_cast<int32_t>(c.v0());
                if (t28 >= 0)
                {
                    t29 = c.u32(o0);
                    c.put32(o0, t29 + 1u);
                    c.put8(((self + t29) + 0x14u), static_cast<int8_t>(i));
                }
                break;
                case 4:;
                skill_5 = static_cast<int32_t>(i);
                {
                    if ((c.u32(((c.u32(self) + static_cast<uint32_t>(skill_5) * 36u) + 0xCu)) & 1u) != 0)
                    {
                        c.call(0x1FAF58u, 0x2C946Cu, {I(0x569B70u), I(skill_5)}); // cCoreSave::getSkill
                        t30 = static_cast<int32_t>(c.v0());
                        if (t30 == (-1))
                        {
                            c.call(0x1FAF20u, 0x2C9488u, {I(0x569B70u), I(skill_5), I8(0)}); // cCoreSave::setSkill
                        }
                    }
                }
                c.call(0x1FAF58u, 0x2C9498u, {I(0x569B70u), I(static_cast<int32_t>(i))}); // cCoreSave::getSkill
                t31 = static_cast<int32_t>(c.v0());
                if (t31 == 2)
                {
                    c.call(0x1FAF20u, 0x2C94B4u, {I(0x569B70u), I(static_cast<int32_t>(i)), I8((-1))}); // cCoreSave::setSkill
                }
                break;
                case 5:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(2u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 6:;
                c.call(0x2C9818u, 0x2C94E8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(2u), I8(0u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 7:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(8u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 8:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x10u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 9:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x20u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 10:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x40u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 11:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x80u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 12:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x100u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 13:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x200u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 14:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x400u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 15:;
                c.call(0x2C9818u, 0x2C95A8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x800u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
                case 16:;
                c.call(0x2C9818u, 0x2C95C8u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(0x1000u), I8(1u)}); // cSkillListManager::Renew_List_Flag
                break;
            }
        }
        i = i + 1u;
    }
    switch (static_cast<int32_t>(type))
    {
        case 3:;
        c.copy((self + 0x94u), (c.u32(0x569B70u) + 0x1B0u), static_cast<uint32_t>(0xD8u));
        break;
        case 4:;
        t32 = (c.u32(0x569B70u) + 0x1B0u);
        c.copy(t32, (self + 0x94u), static_cast<uint32_t>(0xD8u));
        break;
    }
    c.put32((self + 0x10u), c.u32(o0));
done:
    return c.leave();
}

// cSkillListManager::SkipList (func_002C97C8)
template <class Env>
bool f2C97C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t skill{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    skill = static_cast<int32_t>(c.arg(1));
    switch (skill)
    {
        case 26:;
        case 32:;
        case 92:;
        case 93:;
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

// cSkillListManager::Renew_List_Flag (func_002C9818)
template <class Env>
bool f2C9818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t skill{};
    uint32_t num{};
    uint32_t flag{};
    uint8_t on{};
    int32_t skill_2{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    skill = static_cast<int32_t>(c.arg(1));
    num = static_cast<uint32_t>(c.arg(2));
    flag = static_cast<uint32_t>(c.arg(3));
    on = static_cast<uint8_t>(c.arg(4));
    skill_2 = skill;
    {
        if ((c.u32(((c.u32(self) + static_cast<uint32_t>(skill_2) * 36u) + 0xCu)) & 1u) != 0)
        {
            c.call(0x1FAF58u, 0x2C987Cu, {I(0x569B70u), I(skill_2)}); // cCoreSave::getSkill
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == (-1))
            {
                c.call(0x1FAF20u, 0x2C9898u, {I(0x569B70u), I(skill_2), I8(0)}); // cCoreSave::setSkill
            }
        }
    }
    if (static_cast<int32_t>(on) == 1)
    {
        c.call(0x1FAF58u, 0x2C98ACu, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
        t2 = static_cast<int32_t>(c.v0());
        if (t2 >= 0)
        {
            if ((c.u32(((c.u32(self) + static_cast<uint32_t>(skill) * 36u) + 0xCu)) & flag) != 0)
            {
                c.put8(((self + c.u32(num)) + 0x14u), static_cast<int8_t>(skill));
                c.put32(num, c.u32(num) + 1u);
            }
        }
    }
    else
    {
        c.call(0x1FAF58u, 0x2C98E0u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
        t3 = static_cast<int32_t>(c.v0());
        if (t3 >= 0)
        {
            if (!((c.u32(((c.u32(self) + static_cast<uint32_t>(skill) * 36u) + 0xCu)) & flag) != 0))
            {
                c.put8(((self + c.u32(num)) + 0x14u), static_cast<int8_t>(skill));
                c.put32(num, c.u32(num) + 1u);
            }
        }
    }
done:
    return c.leave();
}

// cSkillListManager::DataSort_SortNo (func_002C9950)
template <class Env>
bool f2C9950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isChange{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int8_t skill{};
    [[maybe_unused]] uint32_t once2{};
    int8_t skill_2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((!(c.u32(self) != 0)) || (!(c.u32((self + 0x10u)) != 0))))
    {
        goto done;
    }
    for (;;)
    {
        {
            isChange = 0;
            i = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(i < (c.u32((self + 0x10u)) - 1u))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (static_cast<int32_t>(c.s16(((c.u32(self) + static_cast<uint32_t>(c.s8(((self + i) + 0x14u))) * 36u) + 0x14u))) > static_cast<int32_t>(c.s16(((c.u32(self) + static_cast<uint32_t>(c.s8(((self + (i + 1u)) + 0x14u))) * 36u) + 0x14u))))
                    {
                        skill = c.s8(((self + i) + 0x14u));
                        c.put8(((self + i) + 0x14u), c.s8(((self + (i + 1u)) + 0x14u)));
                        c.put8(((self + (i + 1u)) + 0x14u), skill);
                        isChange = 1;
                    }
                }
                i = i + 1u;
            }
            if (!(isChange != 0))
            {
                break;
            }
            once2 = 0u;
            for (;;)
            {
                if (!(i > 1u)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    if (static_cast<int32_t>(c.s16(((c.u32(self) + static_cast<uint32_t>(c.s8(((self + i) + 0x14u))) * 36u) + 0x14u))) < static_cast<int32_t>(c.s16(((c.u32(self) + static_cast<uint32_t>(c.s8(((self + (i - 1u)) + 0x14u))) * 36u) + 0x14u))))
                    {
                        skill_2 = c.s8(((self + i) + 0x14u));
                        c.put8(((self + i) + 0x14u), c.s8(((self + (i - 1u)) + 0x14u)));
                        c.put8(((self + (i - 1u)) + 0x14u), skill_2);
                        isChange = 1;
                    }
                }
                i = i - 1u;
            }
        }
        if (!(isChange != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// cSkillListManager::ckData (func_002C9A90)
template <class Env>
bool f2C9A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x1FAF58u, 0x2C9AB4u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(no)) + 0x14u))))}); // cCoreSave::getSkill
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cSkillListManager::ckNewData (cRecordIndex_isSlotSkillLevel1)
template <class Env>
bool f2C9AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.call(0x1FAF58u, 0x2C9AF4u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(no)) + 0x14u))))}); // cCoreSave::getSkill
        t1 = static_cast<int32_t>(c.v0());
        t2 = static_cast<int32_t>(static_cast<uint8_t>(t1 == 1));
    }
    else
    {
        t2 = 0;
    }
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cSkillListManager::dropNewData (cRecordIndex_clearSkillIfLevel1)
template <class Env>
bool f2C9B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.call(0x1FAF58u, 0x2C9B44u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(no)) + 0x14u))))}); // cCoreSave::getSkill
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 1)
        {
            c.call(0x1FAF20u, 0x2C9B60u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(no)) + 0x14u)))), I8(0)}); // cCoreSave::setSkill
        }
    }
done:
    return c.leave();
}

// cSkillListManager::AddSkill (func_002C9B78)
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
        c.call(0x1FAF20u, 0x2C9BA0u, {I(0x569B70u), I(skill), I8(static_cast<int8_t>(value))}); // cCoreSave::setSkill
    }
done:
    return c.leave();
}

// cSkillListManager::AddListSkill (func_002C9BB0)
template <class Env>
bool f2C9BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t value{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    value = static_cast<uint8_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        c.call(0x1FAF20u, 0x2C9BE0u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(no)) + 0x14u)))), I8(static_cast<int8_t>(value))}); // cCoreSave::setSkill
    }
done:
    return c.leave();
}

// cSkillListManager::SubListSkill (func_002C9BF8)
template <class Env>
bool f2C9BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.call(0x1FAF20u, 0x2C9C20u, {I(0x569B70u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(no)) + 0x14u)))), I8((-1))}); // cCoreSave::setSkill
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

// ---- ntb/src/cSnd.cpp

// cSnd::cSnd (func_002C9C88)
template <class Env>
bool f2C9C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x18u), 0x0u);
    c.put32((self + 0x1Cu), 0x0u);
    c.put32((self + 0x34u), 0x5FFD80u);
    c.put32((self + 0x38u), 0x601180u);
    c.put32((self + 0x3Cu), 0x5FEFF0u);
    c.put32((self + 0x40u), 0x5FFCF0u);
    t1 = (self + 0x160u);
    t2 = 15;
    for (;;)
    {
        {
            c.call(0x2CC4A0u, 0x2C9CF4u, {I(t1)}); // cSnd::SE_LOG::Clear
        }
        t1 += 8u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cSnd::Init (func_002C9D20)
template <class Env>
bool f2C9D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C9D58u, 0x2C9D34u, {I(self)}); // cSnd::LoadModule
    c.call(0x2C9E78u, 0x2C9D3Cu, {I(self)}); // cSnd::InitDriver
    c.call(0x2C9F58u, 0x2C9D44u, {I(self)}); // cSnd::InitWork
done:
    return c.leave();
}

// cSnd::LoadModule (System_sendBootRequests)
template <class Env>
bool f2C9D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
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
    [[maybe_unused]] uint32_t once4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9DC0u, {I(0x5E8140u), I(0x44CD20u), I(0), I(0x0u)}); // classPAD_WORK::loadModule
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 < 0)) break;
        c.loop();
        {
        }
    }
    once1 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9DE0u, {I(0x5E8140u), I(0x44CD40u), I(0), I(0x0u)}); // classPAD_WORK::loadModule
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 < 0)) break;
        c.loop();
        {
        }
    }
    once2 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9DF8u, {I(0x5E8140u), I(0x44CD60u), I(0), I(0x0u)}); // classPAD_WORK::loadModule
        t3 = static_cast<int32_t>(c.v0());
        if (!(t3 < 0)) break;
        c.loop();
        {
        }
    }
    once3 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9E10u, {I(0x5E8140u), I(0x44CD80u), I(7), I(0x44CDA0u)}); // classPAD_WORK::loadModule
        t4 = static_cast<int32_t>(c.v0());
        if (!(t4 < 0)) break;
        c.loop();
        {
        }
    }
    c.call(0x375318u, 0x2C9E20u, {}); // SdeSystemInit
    c.call(0x3A11F8u, 0x2C9E28u, {}); // sceSdRemoteInit
    once4 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2C9E40u, {I(0x5E8140u), I(0x44CDA8u), I(19), I(0x44CDC8u)}); // classPAD_WORK::loadModule
        t5 = static_cast<int32_t>(c.v0());
        if (!(t5 < 0)) break;
        c.loop();
        {
        }
    }
done:
    return c.leave();
}

// cSnd::InitDriver (func_002C9E78)
template <class Env>
bool f2C9E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // vol
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x375700u, 0x2C9E90u, {I(1)}); // SdeSystemOutModeSet
    c.put16(o0, 127);
    c.put16((o0 + 0x2u), 127);
    c.put16((o0 + 0x4u), 0);
    c.put16((o0 + 0x6u), 90);
    c.put16((o0 + 0x8u), 90);
    c.put16((o0 + 0xAu), 127);
    c.put16((o0 + 0xCu), 127);
    c.put16((o0 + 0xEu), 127);
    c.call(0x375630u, 0x2C9EC0u, {I(o0)}); // SdeSystemVolSet
    c.call(0x375748u, 0x2C9EC8u, {I8(7u)}); // SdePlayVolReset
    c.putF(self, toFloat(static_cast<int32_t>(c.s16(o0))));
    c.putF((self + 0x4u), toFloat(static_cast<int32_t>(c.s16((o0 + 0x2u)))));
    c.putF((self + 0x8u), toFloat(static_cast<int32_t>(c.s16(o0))));
    c.putF((self + 0xCu), toFloat(static_cast<int32_t>(c.s16((o0 + 0x8u)))));
    c.putF((self + 0x10u), toFloat(static_cast<int32_t>(c.s16((o0 + 0xAu)))));
    c.putF((self + 0x14u), toFloat(static_cast<int32_t>(c.s16((o0 + 0x8u)))));
    c.call(0x375380u, 0x2C9F3Cu, {}); // SdeSystemMain
    c.call(0x375500u, 0x2C9F44u, {}); // SdeSystemSend
done:
    return c.leave();
}

// cSnd::InitWork (func_002C9F58)
template <class Env>
bool f2C9F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x34u), 0x5FFD80u);
    c.put32((self + 0x38u), 0x601180u);
    c.put32((self + 0x3Cu), 0x5FEFF0u);
    c.put32((self + 0x40u), 0x5FFCF0u);
    c.put32((self + 0x44u), 0);
    c.put32((self + 0x5Cu), 0x80000000u);
    c.put32((self + 0x58u), 0x80000000u);
    c.put32((self + 0x50u), 0x80000000u);
    c.put16((self + 0x12Cu), 0);
    c.put32((self + 0x128u), (-2));
    c.putF((self + 0xC8u), 0.0f);
    c.putF((self + 0xC4u), c.f32((self + 0xC8u)));
    c.putF((self + 0xC0u), c.f32((self + 0xC4u)));
    c.putF((self + 0xCCu), 1.0f);
    c.call(0x30A5A0u, 0x2C9FDCu, {I((self + 0xD0u))}); // sceVu0UnitMatrix
    c.put32((self + 0x110u), 0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = ((self + static_cast<uint32_t>(i) * 8u) + 0x160u);
            c.put16((p + 0x2u), (-1));
            c.put16(p, (-1));
            c.put32((p + 0x4u), 0x0u);
        }
        i = add(i, 1);
    }
    c.put32((self + 0x1E0u), 0);
    c.call(0x2CD638u, 0x2CA010u, {}); // SpuHeapInit
    c.call(0x2CA220u, 0x2CA018u, {I(self)}); // cSnd::InitAdx
    c.put32((self + 0x130u), (-1));
    c.call(0x2CA390u, 0x2CA02Cu, {I(self), I(0)}); // cSnd::SetEfx
done:
    return c.leave();
}

// cSnd::End (func_002CA040)
template <class Env>
bool f2CA040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p_2{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    p = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CE430u, 0x2CA068u, {I(p)}); // cSe::Stop
        }
        p = c.u32((p + 0x4u));
    }
    p_2 = c.u32((self + 0x18u));
    once1 = 0u;
    for (;;)
    {
        if (!(p_2 != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2CCB10u, 0x2CA090u, {I(p_2)}); // cBgm::Stop
        }
        p_2 = c.u32((p_2 + 0x88u));
    }
    c.put32((self + 0xACu), 0u);
    c.put32((self + 0xB0u), 0u);
    c.put32((self + 0x30u), 0x0u);
    c.put32((self + 0xA8u), 0);
    c.call(0x2CB070u, 0x2CA0BCu, {I(self)}); // cSnd::ClearRoomData
    c.call(0x375050u, 0x2CA0C8u, {I(0), I16(0)}); // SdeIssStop
    once2 = 0u;
    for (;;)
    {
        c.call(0x375180u, 0x2CA0E8u, {}); // SdeIssIsUse
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 == 1)) break;
        c.loop();
        {
            c.call(0x2CA470u, 0x2CA0D8u, {I(self)}); // cSnd::MoveDriver
            c.call(0x395398u, 0x2CA0E0u, {I(0)}); // sceGsSyncV
        }
    }
    c.call(0x2CA148u, 0x2CA0F8u, {I(self)}); // cSnd::InitData
    c.call(0x2CD780u, 0x2CA104u, {I(0x6036A0u)}); // cSpuHeap::Release
    c.call(0x2CD780u, 0x2CA110u, {I(0x603310u)}); // cSpuHeap::Release
    c.call(0x2CD780u, 0x2CA11Cu, {I(0x602F80u)}); // cSpuHeap::Release
    c.call(0x32D250u, 0x2CA124u, {}); // AIXP_Finish
    c.call(0x324AC8u, 0x2CA12Cu, {}); // ADXT_Finish
    c.call(0x325818u, 0x2CA134u, {}); // ADXM_ShutdownThrd
done:
    return c.leave();
}

// cSnd::InitData (cSnd_resetAll)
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
    uint32_t t3{};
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
            c.call(0x2CC4C8u, 0x2CA170u, {I(self), I(i)}); // cSnd::GetSe
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2CDA48u, 0x2CA17Cu, {I(t1)}); // cSe::Init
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
            c.call(0x2CC4B8u, 0x2CA198u, {I(self), I(i)}); // cSnd::GetSeData
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2CF310u, 0x2CA1A4u, {I(t2)}); // cSeData::Release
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
            c.call(0x2D2DB0u, 0x2CA1C8u, {I(self), I(i)}); // cSnd::GetBgm
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x2CC578u, 0x2CA1D4u, {I(t3)}); // cBgm::Init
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
            c.call(0x2D2D98u, 0x2CA1F0u, {I(self), I(i)}); // cSnd::GetBgmData
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x2CFF90u, 0x2CA1FCu, {I(t4)}); // cBgmData::Release
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cSnd::InitAdx (func_002CA220)
template <class Env>
bool f2CA220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // host
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // dvd
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // fcache
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // thrd
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x326020u, 0x2CA234u, {I(2)}); // ADXPS2_SetOutputDebugLevel
    c.call(0x3A6A20u, 0x2CA240u, {I(0x44CDE0u)}); // printf
    c.unset(o0, 0x10u);
    c.call(0x3A52F0u, 0x2CA250u, {I(o0), I(0), I(0x10u)}); // memset
    c.put32(o0, 0x44CE00u);
    c.put32((o0 + 0x4u), 0);
    c.call(0x3292D8u, 0x2CA268u, {I(o0)}); // ADXPS2_SetupHostFs
    c.unset(o1, 0x14u);
    c.call(0x3A52F0u, 0x2CA27Cu, {I(o1), I(0), I(0x14u)}); // memset
    c.put32(o1, 0x0u);
    c.put32((o1 + 0x4u), 0);
    c.put32((o1 + 0x8u), 0);
    c.put32((o1 + 0xCu), 0);
    c.put32((o1 + 0x10u), 0);
    c.call(0x3290B8u, 0x2CA298u, {I(o1)}); // ADXPS2_SetupDvdFs
    c.unset(o2, 0x10u);
    c.call(0x3A52F0u, 0x2CA2ACu, {I(o2), I(0), I(0x10u)}); // memset
    c.put32(o2, 0x44CE10u);
    c.put32((o2 + 0x4u), 32);
    c.put32((o2 + 0xCu), 1640);
    c.put32((o2 + 0x8u), 0x601F80u);
    c.call(0x3291B8u, 0x2CA2DCu, {I(o2)}); // ADXPS2_LoadFcacheDvd
    c.unset(o3, 0x18u);
    c.call(0x3A52F0u, 0x2CA2F0u, {I(o3), I(0), I(0x18u)}); // memset
    c.put32(o3, 1);
    c.put32((o3 + 0x4u), 8);
    c.put32((o3 + 0x8u), 16);
    c.put32((o3 + 0xCu), 18);
    c.put32((o3 + 0x10u), 24);
    c.put32((o3 + 0x14u), 96);
    c.call(0x325638u, 0x2CA328u, {I(o3)}); // ADXM_SetupThrd
    c.call(0x326148u, 0x2CA334u, {I(10), I(0)}); // ADXPS2_SetupVoice
    c.call(0x324950u, 0x2CA33Cu, {}); // ADXT_Init
    c.call(0x32D1A0u, 0x2CA344u, {}); // AIXP_Init
    c.call(0x329260u, 0x2CA34Cu, {I(1)}); // func_00329260
    c.call(0x32BAF0u, 0x2CA358u, {I(0x44CE20u)}); // ADXT_SetKeyString
    c.call(0x329278u, 0x2CA360u, {I(1)}); // func_00329278
    c.call(0x3756F0u, 0x2CA368u, {}); // SdeSystemOutModeGet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x32BA30u, 0x2CA378u, {I(1)}); // ADXT_SetOutputMono
    }
done:
    return c.leave();
}

// cSnd::SetEfx (cSnd_loadSoundGroup)
template <class Env>
bool f2CA390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // efx
    uint32_t self{};
    int32_t no{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x130u)) == no)
    {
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
            c.unset(o0, 0x20u);
            p = ((0x44CCC0u + static_cast<uint32_t>(no) * 24u) + static_cast<uint32_t>(i) * 12u);
            c.put16(o0, c.s16(p));
            c.put16((o0 + 0x2u), c.u16((p + 0x2u)));
            c.put16((o0 + 0x4u), c.s16((p + 0x4u)));
            c.put16((o0 + 0x6u), c.s16((p + 0x6u)));
            c.put16((o0 + 0x8u), c.s16((p + 0x8u)));
            c.put16((o0 + 0xAu), c.s16((p + 0xAu)));
            c.put32((o0 + 0xCu), c.s32((0x44CE40u + static_cast<uint32_t>(i) * 4u)));
            c.call(0x3749D8u, 0x2CA430u, {I16(static_cast<int16_t>(i)), I(o0)}); // SdeEfxSet
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == (-1))
            {
                goto done;
            }
        }
        i = add(i, 1);
    }
    c.put32((self + 0x130u), no);
done:
    return c.leave();
}

// cSnd::MoveDriver (cSnd_update)
template <class Env>
bool f2CA470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CAF28u, 0x2CA490u, {I(self)}); // cSnd::MoveVol
    c.call(0x2D0938u, 0x2CA49Cu, {I(self)}); // cSnd::BgmControl
    c.call(0x325DD8u, 0x2CA4A4u, {}); // ADXM_ExecMain
    c.call(0x2CA5D8u, 0x2CA4ACu, {I(self)}); // cSnd::MoveSe
    c.call(0x375380u, 0x2CA4B4u, {}); // SdeSystemMain
    c.call(0x375500u, 0x2CA4BCu, {}); // SdeSystemSend
    c.call(0x2CA558u, 0x2CA4C4u, {I(self)}); // cSnd::MoveData
    c.call(0x2D2E38u, 0x2CA4D0u, {I(0x603A40u)}); // cSndTransferList::Move
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + i * 4u) + 0x140u)) != 0)
            {
                c.call(0x2CBC20u, 0x2CA4F0u, {I(self), I(static_cast<uint32_t>(c.s32(((self + i * 4u) + 0x140u)))), I16(5)}); // cSnd::SeFadeOut
                c.put32(((self + i * 4u) + 0x140u), 0);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cSnd::Move (InitSubsystemGroup_2CA518)
template <class Env>
bool f2CA518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC150u, 0x2CA52Cu, {I(self)}); // cSnd::MoveListener
    c.call(0x2D22F0u, 0x2CA534u, {I(self)}); // cSnd::MoveBgmHit
    c.call(0x2CB128u, 0x2CA53Cu, {I(self)}); // cSnd::MoveSescr
    c.call(0x2CB200u, 0x2CA544u, {I(self)}); // cSnd::endMove
done:
    return c.leave();
}

// cSnd::MoveData (cSnd_updateLoads)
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
            c.call(0x2CC4B8u, 0x2CA580u, {I(self), I(i)}); // cSnd::GetSeData
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2CF440u, 0x2CA58Cu, {I(t1)}); // cSeData::Move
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
            c.call(0x2D2D98u, 0x2CA5A8u, {I(self), I(i)}); // cSnd::GetBgmData
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2D0068u, 0x2CA5B4u, {I(t2)}); // cBgmData::Move
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cSnd::MoveSe (cSnd_flushPendingSe)
template <class Env>
bool f2CA5D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) & 0xFBFFFFFFu);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) & 0xFBFFFFFFu);
    p = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CDA80u, 0x2CA620u, {I(p)}); // cSe::Move
        }
        p = c.u32((p + 0x4u));
    }
    if ((c.u32((self + 0xACu)) & 0x4000000u) != 0)
    {
        p = c.u32((self + 0x1Cu));
        once1 = 0u;
        for (;;)
        {
            if (!(p != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                flag = (p + 0xCu);
                {
                    t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 2) & UINT64_C(0x1)) != 0);
                }
                if (t1 != 0)
                {
                    c.call(0x2CE430u, 0x2CA670u, {I(p)}); // cSe::Stop
                }
            }
            p = c.u32((p + 0x4u));
        }
    }
done:
    return c.leave();
}

// cSnd::execIntr (func_002CA690)
template <class Env>
bool f2CA690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x325DC0u, 0x2CA6A0u, {I(0)}); // ADXM_ExecVint
done:
    return c.leave();
}

// cSnd::SeFadeOutScene (cSnd_SeFadeOutHeldVoices)
template <class Env>
bool f2CA6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    p = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            flag = (p + 0xCu);
            {
                t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 3) & UINT64_C(0x1)) != 0);
            }
            if (t1 != 0)
            {
                c.call(0x2CBC20u, 0x2CA6F4u, {I(self), I(static_cast<uint32_t>(c.s32((p + 0x14u)))), I16(10)}); // cSnd::SeFadeOut
            }
        }
        p = c.u32((p + 0x4u));
    }
done:
    return c.leave();
}

// cSnd::DieDemoStart (cSnd_DieDemoStart)
template <class Env>
bool f2CA718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    p = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + 0x98u), c.u32((p + 0x98u)) | 0x10000u);
            c.call(0x2CD4A8u, 0x2CA758u, {I(p)}, {1.8e+02f}); // cBgm::FadeOut
        }
        p = c.u32((p + 0x88u));
    }
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) | 0x100000u);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) | 0x100000u);
done:
    return c.leave();
}

// cSnd::StartRoom (func_002CA8C8)
template <class Env>
bool f2CA8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D0AB8u, 0x2CA8E0u, {I(self), I(0u)}); // cSnd::SetBgmState
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) & 0xFFBFFFFFu);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) & 0xFFBFFFFFu);
done:
    return c.leave();
}

// cSnd::EndRoom (cSnd_shutdown)
template <class Env>
bool f2CA910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) & 0xFF7FFFFFu);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) & 0xFF7FFFFFu);
    c.call(0x2CC4B8u, 0x2CA954u, {I(self), I(2)}); // cSnd::GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CF310u, 0x2CA95Cu, {I(t1)}); // cSeData::Release
    c.call(0x2CB208u, 0x2CA964u, {I(self)}); // cSnd::EmDataRelease
    c.call(0x2CD780u, 0x2CA970u, {I(0x6036A0u)}); // cSpuHeap::Release
    c.call(0x2CD780u, 0x2CA97Cu, {I(0x603310u)}); // cSpuHeap::Release
    p = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (!((c.u32((p + 0x98u)) & 0x100u) != 0))
            {
                if ((c.u32((p + 0x98u)) & 0x1FF00u) != 0)
                {
                    self_2 = p;
                    {
                        c.put32((self_2 + 0x98u), c.u32((self_2 + 0x98u)) & (~0x1FF00u));
                    }
                    c.call(0x2CD470u, 0x2CA9C0u, {I(p)}, {3e+01f}); // cBgm::FadeIn
                }
            }
            else
            {
                c.call(0x2CCB10u, 0x2CA9D0u, {I(p)}); // cBgm::Stop
            }
        }
        p = c.u32((p + 0x88u));
    }
    c.put32((self + 0xA4u), 0);
done:
    return c.leave();
}

// cSnd::FadeOutRoom (cSnd_quietAll)
template <class Env>
bool f2CAA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t p_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t self_3{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) | 0x800000u);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) | 0x800000u);
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) & 0xFFDFFFFFu);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) & 0xFFDFFFFFu);
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) & 0xFFEFFFFFu);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) & 0xFFEFFFFFu);
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) & 0xFFF7FFFFu);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) & 0xFFF7FFFFu);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CBC58u, 0x2CAA7Cu, {I(self), I16(i), I16(10)}); // cSnd::SeFadeOutBlk
        }
        i = static_cast<int16_t>(i + 1);
    }
    p = c.u32((self + 0x1Cu));
    once1 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if ((c.s32((p + 0xCu)) & 1) != 0)
            {
                goto cont2;
            }
            c.call(0x2CE430u, 0x2CAAB4u, {I(p)}); // cSe::Stop
        }
        cont2:;
        p = c.u32((p + 0x4u));
    }
    p_2 = c.u32((self + 0x18u));
    once2 = 0u;
    for (;;)
    {
        if (!(p_2 != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            self_2 = p_2;
            {
                t1 = static_cast<int32_t>(c.u8(((self_2 + static_cast<uint32_t>(3)) + 0x5Cu)));
            }
            t3 = t1 != 0;
            if (t3 == 0)
            {
                self_3 = p_2;
                {
                    t2 = static_cast<int32_t>(c.u8(((self_3 + static_cast<uint32_t>(5)) + 0x5Cu)));
                }
                t3 = t2 != 0;
            }
            if (((t3 != 0) || ((c.u32((p_2 + 0x98u)) & 0x10000u) != 0)))
            {
                c.call(0x2CD4A8u, 0x2CAB04u, {I(p_2)}, {2e+01f}); // cBgm::FadeOut
                c.put32((p_2 + 0x98u), c.u32((p_2 + 0x98u)) | 0x100u);
            }
            else
            {
                c.call(0x2CD500u, 0x2CAB24u, {I(p_2), I(0x100000u)}, {2e+01f}); // cBgm::Suspend
            }
        }
        p_2 = c.u32((p_2 + 0x88u));
    }
    c.put32((self + 0x128u), (-2));
    c.call(0x2CB070u, 0x2CAB40u, {I(self)}); // cSnd::ClearRoomData
done:
    return c.leave();
}

// cSnd::IsRoomSilent (cSnd_isNoLoopVoice)
template <class Env>
bool f2CAB58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t silent{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    silent = static_cast<uint8_t>(c.u32((self + 0x1Cu)) == 0x0u);
    p = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x373A50u, 0x2CAB88u, {I(p)}); // cAdx::isOpen
            t1 = static_cast<int32_t>(c.v0());
            t3 = t1 != 0;
            if (t3 != 0)
            {
                c.call(0x373A58u, 0x2CAB98u, {I(p)}); // cAdx::isPause
                t2 = static_cast<int32_t>(c.v0());
                t3 = !(t2 != 0);
            }
            if ((t3 != 0))
            {
                if ((c.u32((p + 0x98u)) & 0x100u) != 0)
                {
                    if (!((c.u32((p + 0x98u)) & 0x180000u) != 0))
                    {
                        silent = 0u;
                    }
                }
            }
        }
        p = c.u32((p + 0x88u));
    }
    result = silent;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::InitStage (func_002CABE0)
template <class Env>
bool f2CABE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cSnd::CheckSeArea (cSndSeVoice_ckHitSet)
template <class Env>
bool f2CAE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    uint32_t self{};
    uint32_t pos{};
    int32_t result{};
    int32_t out{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    if (!(c.u32((self + 0x20u)) != 0))
    {
        result = 0;
        goto done;
    }
    if (!feq(c.f32((c.u32((self + 0x20u)) + 0x4u)), 1.1f))
    {
        c.put32((self + 0x20u), 0x0u);
        result = 0;
        goto done;
    }
    out = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.s8((c.u32((self + 0x20u)) + 0x9u))) != 0));
    if (static_cast<int32_t>(c.u8((c.u32((self + 0x20u)) + 0x8u))) == 0)
    {
        result = out;
        goto done;
    }
    vx = c.f32(pos);
    vy = c.f32((pos + 0x4u));
    vz = c.f32((pos + 0x8u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    p = ((c.u32((self + 0x20u)) + static_cast<uint32_t>(static_cast<int32_t>(c.u8((c.u32((self + 0x20u)) + 0x8u)))) * 56u) - 0x18u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((c.u32((self + 0x20u)) + 0x8u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = !(c.s32((p + 0x34u)) != 0);
            if (t2 != 0)
            {
                c.call(0x2C0A98u, 0x2CAEE4u, {I(p), I(o0), I(1)}); // cSceHitArea::HitCheck
                t1 = static_cast<uint8_t>(c.v0());
                t2 = t1 != 0;
            }
            if ((t2 != 0))
            {
                result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((p + 0x2Cu)) != 0));
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
        p = p - 56u;
    }
    result = out;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::MoveVol (func_002CAF28)
template <class Env>
bool f2CAF28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t self_2{};
    uint8_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A84u) & 0x8000000u) != 0)
    {
        {
            c.putF(((self + static_cast<uint32_t>(1) * 4u) + 0x74u), 0.0f);
            c.putF(((self + static_cast<uint32_t>(1) * 4u) + 0x88u), 0.1f);
        }
        {
            c.putF(((self + static_cast<uint32_t>(2) * 4u) + 0x74u), 0.45f);
            c.putF(((self + static_cast<uint32_t>(2) * 4u) + 0x88u), 0.1f);
        }
        self_2 = c.u32(0x3BD930u);
        {
            if (c.s32((self_2 + 0xEE8u)) == 0)
            {
                t2 = 1u;
                goto end4;
            }
            t2 = 0u;
        }
    end4:;
        if (t2 != 0)
        {
            {
                c.putF(((self + static_cast<uint32_t>(3) * 4u) + 0x74u), 0.45f);
                c.putF(((self + static_cast<uint32_t>(3) * 4u) + 0x88u), 0.1f);
            }
        }
        else
        {
            {
                c.putF(((self + static_cast<uint32_t>(3) * 4u) + 0x74u), 1.0f);
                c.putF(((self + static_cast<uint32_t>(3) * 4u) + 0x88u), 0.1f);
            }
        }
    }
    else
    {
        {
            c.putF(((self + static_cast<uint32_t>(1) * 4u) + 0x74u), 1.0f);
            c.putF(((self + static_cast<uint32_t>(1) * 4u) + 0x88u), 0.1f);
        }
        {
            c.putF(((self + static_cast<uint32_t>(2) * 4u) + 0x74u), 1.0f);
            c.putF(((self + static_cast<uint32_t>(2) * 4u) + 0x88u), 0.1f);
        }
        {
            c.putF(((self + static_cast<uint32_t>(3) * 4u) + 0x74u), 1.0f);
            c.putF(((self + static_cast<uint32_t>(3) * 4u) + 0x88u), 0.1f);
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
                    t3 = (self + static_cast<uint32_t>(i) * 4u);
                    c.putF((t3 + 0x60u), fsub(c.f32((t3 + 0x60u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x88u))));
                    if (flt(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x60u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x74u))))
                    {
                        c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x60u), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x74u)));
                    }
                }
                else
                {
                    t4 = (self + static_cast<uint32_t>(i) * 4u);
                    c.putF((t4 + 0x60u), fadd(c.f32((t4 + 0x60u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x88u))));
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

// cSnd::ClearRoomData (func_002CB070)
template <class Env>
bool f2CB070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x24u), 0x0u);
    c.put32((self + 0x20u), 0x0u);
    c.put32((self + 0x28u), 0x0u);
done:
    return c.leave();
}

// cSnd::SetSescr (func_002CB080)
template <class Env>
bool f2CB080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t pHead{};
    uint32_t p{};
    uint32_t pNext{};
    uint32_t pTop{};
    uint32_t self_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    {
        c.put32(0x747A84u, c.u32(0x747A84u) & static_cast<uint32_t>((~(shl(1, 11)))));
    }
    c.put32((self + 0x2Cu), 0x0u);
    if (!(data != 0))
    {
        goto done;
    }
    pHead = data;
    p = (data + static_cast<uint32_t>(c.s32((pHead + 0x8u))));
    if (feq(c.f32((pHead + 0x4u)), 0.0f))
    {
        goto done;
    }
    if ((feq(c.f32((pHead + 0x4u)), 1.1f) && (c.s32((pHead + 0xCu)) == 0)))
    {
        goto done;
    }
    for (;;)
    {
        {
            pNext = c.u32(p);
            c.put32(p, 0x0u);
            pTop = c.u32((self + 0x2Cu));
            c.put32((self + 0x2Cu), p);
            c.put32(p, pTop);
            c.put8((p + 0x12u), 0u);
            c.put8((p + 0x13u), 0u);
            c.put32((p + 0x14u), 0);
            if (!(pNext != 0))
            {
                break;
            }
            self_2 = p;
            {
                t1 = ((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.u8((self_2 + 0xEu)))) * 16u) + 0x30u);
            }
            p = t1;
        }
        if (!(p != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// cSnd::MoveSescr (func_002CB128)
template <class Env>
bool f2CB128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t p{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A2Cu) & 0x80000000u) != 0)
    {
        goto done;
    }
    t2 = ((!(c.u32((self + 0x28u)) != 0)) || (!(c.u32((self + 0x2Cu)) != 0)));
    if (t2 == 0)
    {
        c.call(0x2DB6B0u, 0x2CB164u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        t2 = !(t1 != 0);
    }
    if ((t2 != 0))
    {
        goto done;
    }
    p = c.u32((self + 0x2Cu));
    for (;;)
    {
        {
            c.call(0x2C8AD8u, 0x2CB178u, {I(p)}); // cSescr::Move
            p = c.u32(p);
        }
        if (!(p != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// cSnd::IsSescrStop (func_002CB198)
template <class Env>
bool f2CB198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t result{};
    uint8_t t6{};
    uint8_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((11 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((11 & 31)) & 31u))))) != 0u);
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((29 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))) != 0u);
        }
        t3 = t2 != 0;
    }
    t5 = (t3 != 0);
    if (t5 == 0)
    {
        {
            t4 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A84u)) >> 7) & UINT64_C(0x1)) != 0);
        }
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        result = 1;
        goto done;
    }
    {
        t6 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 3) & UINT64_C(0x1)) != 0);
    }
    if (t6 != 0)
    {
        result = 1;
        goto done;
    }
    {
        t7 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((24 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((24 & 31)) & 31u))))) != 0u);
    }
    result = static_cast<int32_t>(t7);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::endMove (func_002CB200)
template <class Env>
bool f2CB200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cSnd::EmDataRelease (cSnd_releaseEmSeAll)
template <class Env>
bool f2CB208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xCu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CB7E8u, 0x2CB23Cu, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::SeDataDelete
            c.call(0x2CC4B8u, 0x2CB24Cu, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2CF310u, 0x2CB254u, {I(t1)}); // cSeData::Release
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cSnd::SeDataLoad (func_002CB278)
template <class Env>
bool f2CB278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t result{};
    int32_t no{};
    int32_t t1{};
    int32_t t2{};
    int32_t seId{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    if ((c.u32(0x747A84u) & 0x20000000u) != 0)
    {
        result = (-1);
        goto done;
    }
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(id), 512))) < 0xFFu)
    {
        c.call(0x2CB4E8u, 0x2CB2C8u, {I(self), I(static_cast<int32_t>(id))}); // cSnd::GetEmDataNo
        t1 = static_cast<int32_t>(c.v0());
        no = t1;
        if (no == (-1))
        {
            c.call(0x2CB5B8u, 0x2CB2DCu, {I(self)}); // cSnd::GetFreeEmDataNo
            t2 = static_cast<int32_t>(c.v0());
            no = t2;
            if (no != (-1))
            {
                c.call(0x2CB3A8u, 0x2CB2F0u, {I(self), I(static_cast<int32_t>(id))}); // cSnd::GetSeId
                t3 = static_cast<int32_t>(c.v0());
                seId = t3;
                c.call(0x2CC4B8u, 0x2CB300u, {I(self), I(no)}); // cSnd::GetSeData
                t4 = static_cast<uint32_t>(c.v0());
                c.call(0x2CF6F8u, 0x2CB310u, {I(t4), I(no), I(seId)}); // cSeData::Load
                t5 = static_cast<int32_t>(c.v0());
                if (t5 != 0)
                {
                    result = no;
                    goto done;
                }
                result = (-1);
                goto done;
            }
        }
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeDataRelease (cSnd_CheckSeEnd)
template <class Env>
bool f2CB340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t id{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x2CC4B8u, 0x2CB35Cu, {I(self), I(no)}); // cSnd::GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    id = c.s32((t1 + 0x3Cu));
    if (((id >= 512) && (id < 768)))
    {
        c.call(0x2CB7E8u, 0x2CB378u, {I(self), I(no)}); // cSnd::SeDataDelete
    }
    else
    {
        c.call(0x2CB7E8u, 0x2CB388u, {I(self), I(no)}); // cSnd::SeDataDelete
    }
done:
    return c.leave();
}

// cSnd::GetSeId (cSnd_getEmSeGroupOwner)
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
    [[maybe_unused]] uint32_t once1{};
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
            once1 = 0u;
            for (;;)
            {
                if (!(c.s32(p) != 767)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (id == c.s32(p))
                    {
                        result = c.s32(c.u32((0x3C30C0u + static_cast<uint32_t>(i) * 4u)));
                        goto done;
                    }
                }
                p = p + 4u;
            }
        }
        i = add(i, 1);
    }
    result = id;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::EmSeCheck (cSnd_EmSeCheck)
template <class Env>
bool f2CB418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t seId{};
    int32_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x2CB3A8u, 0x2CB444u, {I(self), I(static_cast<int32_t>(id))}); // cSnd::GetSeId
    t1 = static_cast<int32_t>(c.v0());
    seId = t1;
    if (seId <= 0)
    {
        seId = static_cast<int32_t>(id);
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xCu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4B8u, 0x2CB46Cu, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2CFC68u, 0x2CB474u, {I(t2)}); // cSeData::IsAlive
            t3 = static_cast<int32_t>(c.v0());
            t5 = t3 != 0;
            if (t5 != 0)
            {
                c.call(0x2CC4B8u, 0x2CB488u, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
                t4 = static_cast<uint32_t>(c.v0());
                t5 = c.s32((t4 + 0x3Cu)) == seId;
            }
            t8 = (t5 != 0);
            if (t8 != 0)
            {
                c.call(0x2CC4B8u, 0x2CB4A0u, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
                t6 = static_cast<uint32_t>(c.v0());
                c.call(0x2CFC88u, 0x2CB4A8u, {I(t6)}); // cSeData::IsRelease
                t7 = static_cast<int32_t>(c.v0());
                t8 = t7 != 1;
            }
            if ((t8 != 0))
            {
                result = c.s32((0x44CE48u + i * 4u));
                goto done;
            }
        }
        i = i + 1u;
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetEmDataNo (cSnd_EmSeFind)
template <class Env>
bool f2CB4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t seId{};
    int32_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    c.call(0x2CB3A8u, 0x2CB514u, {I(self), I(id)}); // cSnd::GetSeId
    t1 = static_cast<int32_t>(c.v0());
    seId = t1;
    if (seId <= 0)
    {
        seId = id;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xCu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4B8u, 0x2CB53Cu, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2CFC78u, 0x2CB544u, {I(t2)}); // cSeData::IsFree
            t3 = static_cast<int32_t>(c.v0());
            t5 = t3 != 1;
            if (t5 != 0)
            {
                c.call(0x2CC4B8u, 0x2CB558u, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
                t4 = static_cast<uint32_t>(c.v0());
                t5 = c.s32((t4 + 0x3Cu)) == seId;
            }
            t8 = (t5 != 0);
            if (t8 != 0)
            {
                c.call(0x2CC4B8u, 0x2CB570u, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
                t6 = static_cast<uint32_t>(c.v0());
                c.call(0x2CFC88u, 0x2CB578u, {I(t6)}); // cSeData::IsRelease
                t7 = static_cast<int32_t>(c.v0());
                t8 = t7 != 1;
            }
            if ((t8 != 0))
            {
                result = c.s32((0x44CE48u + i * 4u));
                goto done;
            }
        }
        i = i + 1u;
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetFreeEmDataNo (cSnd_FindFreeSe)
template <class Env>
bool f2CB5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xCu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4B8u, 0x2CB5F4u, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
            t1 = static_cast<uint32_t>(c.v0());
            if (c.s32((t1 + 0x3Cu)) == (-1))
            {
                result = c.s32((0x44CE48u + i * 4u));
                goto done;
            }
        }
        i = i + 1u;
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeFileLoad (cSnd_SeLoadFile)
template <class Env>
bool f2CB638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t name{};
    uint32_t ext{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A54D8u, 0x2CB664u, {I(name), I(46)}); // strchr
    t1 = static_cast<uint32_t>(c.v0());
    ext = t1;
    if (ext != 0)
    {
        c.put8(ext, 0);
    }
    c.call(0x2CC4B8u, 0x2CB678u, {I(self), I(no)}); // cSnd::GetSeData
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2CF600u, 0x2CB688u, {I(t2), I(no), I(name)}); // cSeData::Load
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeFileLoad (cSnd_SeLoadNo)
template <class Env>
bool f2CB6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t id{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    c.call(0x2CC4B8u, 0x2CB6BCu, {I(self), I(no)}); // cSnd::GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CF6F8u, 0x2CB6CCu, {I(t1), I(no), I(id)}); // cSeData::Load
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeDataLoad (cSnd_ReserveSeSlot)
template <class Env>
bool f2CB6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    c.call(0x2CC0C0u, 0x2CB704u, {I(self), I(data)}); // cSnd::SearchDataNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no != (-1))
    {
        result = no;
        goto done;
    }
    c.call(0x2CC050u, 0x2CB71Cu, {I(self)}); // cSnd::GetFreeDataNo
    t2 = static_cast<int32_t>(c.v0());
    no = t2;
    t5 = no != (-1);
    if (t5 != 0)
    {
        c.call(0x2CC4B8u, 0x2CB730u, {I(self), I(no)}); // cSnd::GetSeData
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x2CF760u, 0x2CB748u, {I(t3), I(no), I(data), I(0x7FFFFFFF)}); // cSeData::Set
        t4 = static_cast<int32_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        result = (-1);
        goto done;
    }
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeDataLoadCk (cSnd_SeIsLoaded)
template <class Env>
bool f2CB778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (no == (-1))
    {
        result = 1;
        goto done;
    }
    c.call(0x2CC4B8u, 0x2CB7A8u, {I(self), I(no)}); // cSnd::GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    if (c.s32((t1 + 0x3Cu)) == (-1))
    {
        result = 1;
        goto done;
    }
    c.call(0x2CC4B8u, 0x2CB7BCu, {I(self), I(no)}); // cSnd::GetSeData
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC68u, 0x2CB7C4u, {I(t2)}); // cSeData::IsAlive
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeDataDelete (cSndSeVoice_CheckEnd)
template <class Env>
bool f2CB7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x2CBE68u, 0x2CB808u, {I(self), I(no), I(1)}); // cSnd::SeStopBlk
    c.call(0x2CC4B8u, 0x2CB814u, {I(self), I(no)}); // cSnd::GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC98u, 0x2CB81Cu, {I(t1)}); // cSeData::SetRelease
done:
    return c.leave();
}

// cSnd::SeDataReleaseCk (cSnd_SeIsLoadOk)
template <class Env>
bool f2CB830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t isGone{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x2CC4B8u, 0x2CB854u, {I(self), I(no)}); // cSnd::GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC78u, 0x2CB85Cu, {I(t1)}); // cSeData::IsFree
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        result = 1;
        goto done;
    }
    isGone = 1;
    c.call(0x2CC4B8u, 0x2CB86Cu, {I(self), I(no)}); // cSnd::GetSeData
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC88u, 0x2CB874u, {I(t3)}); // cSeData::IsRelease
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        isGone = 0;
    }
    result = isGone;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeCall (cSnd_SeCall_2CB8A0)
template <class Env>
bool f2CB8A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blk{};
    int16_t no{};
    int16_t vol{};
    int16_t pan{};
    uint32_t attr{};
    int32_t wait{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t p{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    vol = static_cast<int16_t>(c.arg(3));
    pan = static_cast<int16_t>(c.arg(4));
    attr = static_cast<uint32_t>(c.arg(5));
    wait = static_cast<int32_t>(c.arg(6));
    c.call(0x2CC4B8u, 0x2CB8F0u, {I(self), I(static_cast<int32_t>(blk))}); // cSnd::GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC68u, 0x2CB8F8u, {I(t1)}); // cSeData::IsAlive
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2CBEC0u, 0x2CB908u, {I(self)}); // cSnd::GetFreeSe
    t3 = static_cast<uint32_t>(c.v0());
    p = t3;
    if (!(p != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2CDF18u, 0x2CB930u, {I(p), I16(static_cast<int16_t>(blk)), I16(no), I16(vol), I16(pan), I(attr), I(wait)}); // cSe::Call
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeCall (cSnd_SeCall)
template <class Env>
bool f2CB968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blk{};
    int16_t no{};
    uint32_t pos{};
    uint32_t attr{};
    int32_t wait{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t p{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    attr = static_cast<uint32_t>(c.arg(4));
    wait = static_cast<int32_t>(c.arg(5));
    c.call(0x2CC4B8u, 0x2CB9A8u, {I(self), I(static_cast<int32_t>(blk))}); // cSnd::GetSeData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC68u, 0x2CB9B0u, {I(t1)}); // cSeData::IsAlive
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2CBEC0u, 0x2CB9C0u, {I(self)}); // cSnd::GetFreeSe
    t3 = static_cast<uint32_t>(c.v0());
    p = t3;
    if (!(p != 0))
    {
        result = 0;
        goto done;
    }
    if (!(pos != 0))
    {
        c.call(0x2CDF18u, 0x2CBA24u, {I(p), I16(static_cast<int16_t>(blk)), I16(no), I16(static_cast<int16_t>(attr)), I16(static_cast<int16_t>(wait)), I(0u), I(0)}); // cSe::Call
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    c.call(0x2CDE28u, 0x2CB9F4u, {I(p), I16(static_cast<int16_t>(blk)), I16(no), I(pos), I(attr), I(wait)}); // cSe::Call
    t5 = static_cast<int32_t>(c.v0());
    result = t5;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeCall (cSnd_SeCall_2CBA48)
template <class Env>
bool f2CBA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blk{};
    int16_t no{};
    uint32_t obj{};
    uint32_t pOwner{};
    uint32_t pParts{};
    uint32_t attr{};
    int32_t wait{};
    int16_t dataNo{};
    int32_t id{};
    int32_t t1{};
    int32_t t2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t result{};
    uint32_t p{};
    uint32_t t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    obj = static_cast<uint32_t>(c.arg(3));
    pOwner = static_cast<uint32_t>(c.arg(4));
    pParts = static_cast<uint32_t>(c.arg(5));
    attr = static_cast<uint32_t>(c.arg(6));
    wait = static_cast<int32_t>(c.arg(7));
    dataNo = static_cast<int16_t>(blk);
    if (static_cast<int32_t>(dataNo) == 1)
    {
        if (pOwner != 0)
        {
            c.call(0x2CB3A8u, 0x2CBAB8u, {I(self), I(c.s32((pOwner + 0x564u)))}); // cSnd::GetSeId
            t1 = static_cast<int32_t>(c.v0());
            id = t1;
            if (id <= 0)
            {
                id = static_cast<int32_t>(c.u16((pOwner + 0x300u)));
            }
        }
        else
        {
            c.call(0x2CB3A8u, 0x2CBAD4u, {I(self), I(c.s32((obj + 0x564u)))}); // cSnd::GetSeId
            t2 = static_cast<int32_t>(c.v0());
            id = t2;
            if (id <= 0)
            {
                id = static_cast<int32_t>(c.u16((obj + 0x300u)));
            }
        }
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 0xCu)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2CC4B8u, 0x2CBAFCu, {I(self), I(c.s32((0x44CE48u + i * 4u)))}); // cSnd::GetSeData
                t3 = static_cast<uint32_t>(c.v0());
                if (c.s32((t3 + 0x3Cu)) == id)
                {
                    dataNo = static_cast<int16_t>(c.s32((0x44CE48u + i * 4u)));
                }
            }
            i = i + 1u;
        }
    }
    c.call(0x2CC4B8u, 0x2CBB24u, {I(self), I(static_cast<int32_t>(dataNo))}); // cSnd::GetSeData
    t4 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC68u, 0x2CBB2Cu, {I(t4)}); // cSeData::IsAlive
    t5 = static_cast<int32_t>(c.v0());
    if (!(t5 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2CBEC0u, 0x2CBB3Cu, {I(self)}); // cSnd::GetFreeSe
    t6 = static_cast<uint32_t>(c.v0());
    p = t6;
    if (!(p != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2CDD18u, 0x2CBB60u, {I(p), I16(dataNo), I16(no), I(obj), I(pParts), I(attr), I(wait)}); // cSe::Call
    t7 = static_cast<int32_t>(c.v0());
    result = t7;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeStop (cSnd_SeStop)
template <class Env>
bool f2CBBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(id) == 0)
    {
        goto done;
    }
    c.call(0x375050u, 0x2CBBC8u, {I(static_cast<int32_t>(id)), I16(5)}); // SdeIssStop
    i = 0u;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        {
            if (c.s32(((self + i * 4u) + 0x140u)) == 0)
            {
                c.put32(((self + i * 4u) + 0x140u), static_cast<int32_t>(id));
                break;
            }
        }
        i = i + 1u;
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
done:
    return c.leave();
}

// cSnd::SeFadeOut (cSnd_SeFadeOut)
template <class Env>
bool f2CBC20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int16_t time{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    time = static_cast<int16_t>(c.arg(2));
    if (static_cast<int32_t>(id) == 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x375050u, 0x2CBC40u, {I(static_cast<int32_t>(id)), I16(time)}); // SdeIssStop
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SeFadeOutBlk (cSnd_SeFadeVoicesByKey)
template <class Env>
bool f2CBC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t blk{};
    int16_t time{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    time = static_cast<int16_t>(c.arg(2));
    p = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s16((p + 0x8u))) == static_cast<int32_t>(blk))
            {
                self_2 = p;
                {
                    t1 = (c.s32((self_2 + 0xCu)) & 1);
                }
                if (t1 == 1)
                {
                    c.call(0x375050u, 0x2CBCB4u, {I(c.s32((p + 0x14u))), I16(time)}); // SdeIssStop
                }
                else
                {
                    c.call(0x2CE430u, 0x2CBCC4u, {I(p)}); // cSe::Stop
                }
            }
        }
        p = c.u32((p + 0x4u));
    }
done:
    return c.leave();
}

// cSnd::SeEndCk (cSnd_SeEndCk)
template <class Env>
bool f2CBCF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x2CBF48u, 0x2CBD00u, {I(self), I(id)}); // cSnd::SearchSe
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 == 0x0u));
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::CheckSeLog (func_002CBD10)
template <class Env>
bool f2CBD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t blk{};
    int16_t no{};
    uint32_t pObj{};
    int16_t min_{};
    int16_t max_{};
    int32_t num{};
    int32_t logNo{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    pObj = static_cast<uint32_t>(c.arg(3));
    min_ = static_cast<int16_t>(c.arg(4));
    max_ = static_cast<int16_t>(c.arg(5));
    num = static_cast<int32_t>(c.arg(6));
    logNo = c.s32((self + 0x1E0u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (logNo < 0)
            {
                logNo = add(logNo, 16);
            }
            if (((pObj != 0) && (pObj != c.u32(((self + static_cast<uint32_t>(logNo) * 8u) + 0x164u)))))
            {
                goto cont1;
            }
            if (static_cast<int32_t>(blk) != static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(logNo) * 8u) + 0x160u))))
            {
                goto cont1;
            }
            if (static_cast<int32_t>(no) == static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(logNo) * 8u) + 0x162u))))
            {
                result = 1;
                goto done;
            }
            if (((static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(logNo) * 8u) + 0x162u))) >= static_cast<int32_t>(min_)) && (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(logNo) * 8u) + 0x162u))) <= static_cast<int32_t>(max_))))
            {
                num = sub(num, 1);
                if (num == (-1))
                {
                    break;
                }
            }
        }
        cont1:;
        i = add(i, 1);
        logNo = sub(logNo, 1);
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::AddSeLog (cSnd_SeRecentPush)
template <class Env>
bool f2CBDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t blk{};
    int16_t no{};
    uint32_t pObj{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    pObj = static_cast<uint32_t>(c.arg(3));
    c.put32((self + 0x1E0u), (remainder((add(c.s32((self + 0x1E0u)), 1)), 16)));
    c.put16(((self + static_cast<uint32_t>(c.s32((self + 0x1E0u))) * 8u) + 0x160u), blk);
    c.put16(((self + static_cast<uint32_t>(c.s32((self + 0x1E0u))) * 8u) + 0x162u), no);
    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0x1E0u))) * 8u) + 0x164u), pObj);
done:
    return c.leave();
}

// cSnd::SeReleaseObj (cSnd_SeDetachObj)
template <class Env>
bool f2CBE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    p = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CE488u, 0x2CBE40u, {I(p), I(pObj)}); // cSe::ReleaseObj
        }
        p = c.u32((p + 0x4u));
    }
done:
    return c.leave();
}

// cSnd::SeStopBlk (cSnd_SeVoiceCallAll)
template <class Env>
bool f2CBE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t blk{};
    int32_t keep{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    keep = static_cast<int32_t>(c.arg(2));
    p = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CE510u, 0x2CBE9Cu, {I(p), I16(static_cast<int16_t>(blk)), I(keep)}); // cSe::StopBlk
        }
        p = c.u32((p + 0x4u));
    }
done:
    return c.leave();
}

// cSnd::GetFreeSe (cSnd_AllocVoice)
template <class Env>
bool f2CBEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t result{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 64)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC4C8u, 0x2CBEE8u, {I(self), I(i)}); // cSnd::GetSe
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2CDA38u, 0x2CBEF0u, {I(t1)}); // cSe::IsUse
            t2 = static_cast<int32_t>(c.v0());
            if (!(t2 != 0))
            {
                c.call(0x2CC4C8u, 0x2CBF04u, {I(self), I(i)}); // cSnd::GetSe
                t3 = static_cast<uint32_t>(c.v0());
                c.call(0x2CDA48u, 0x2CBF0Cu, {I(t3)}); // cSe::Init
                c.call(0x2CC4C8u, 0x2CBF18u, {I(self), I(i)}); // cSnd::GetSe
                t4 = static_cast<uint32_t>(c.v0());
                result = t4;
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

// cSnd::SearchSe (cSnd_FindVoiceByHandle)
template <class Env>
bool f2CBF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    p = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((p + 0x14u)) == static_cast<int32_t>(id))
            {
                result = p;
                goto done;
            }
        }
        p = c.u32((p + 0x4u));
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SearchSe (func_002CBF78)
template <class Env>
bool f2CBF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pExcept{};
    int16_t blk{};
    int16_t no{};
    int32_t how{};
    int32_t time{};
    uint32_t pOldest{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t result{};
    uint32_t self_3{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pExcept = static_cast<uint32_t>(c.arg(1));
    blk = static_cast<int16_t>(c.arg(2));
    no = static_cast<int16_t>(c.arg(3));
    how = static_cast<int32_t>(c.arg(4));
    time = static_cast<int32_t>(c.arg(5));
    pOldest = 0x0u;
    p = c.u32((self + 0x1Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((static_cast<int32_t>(c.s16((p + 0x8u))) == static_cast<int32_t>(blk)) && (static_cast<int32_t>(c.s16((p + 0xAu))) == static_cast<int32_t>(no))) && (p != pExcept)))
            {
                switch (how)
                {
                    case 0:;
                    self_2 = p;
                    {
                        t1 = (c.s32((self_2 + 0xCu)) & 1);
                    }
                    if (t1 != 1)
                    {
                        result = p;
                        goto done;
                    }
                    break;
                    case 1:;
                    self_3 = p;
                    {
                        t2 = (c.s32((self_3 + 0xCu)) & 1);
                    }
                    if (t2 != 0)
                    {
                        result = p;
                        goto done;
                    }
                    break;
                    case 2:;
                    if (c.s32((p + 0x24u)) <= time)
                    {
                        if (((!(pOldest != 0)) || (c.s32((p + 0x24u)) < c.s32((pOldest + 0x24u)))))
                        {
                            pOldest = p;
                        }
                    }
                    break;
                }
            }
        }
        p = c.u32((p + 0x4u));
    }
    result = pOldest;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetFreeDataNo (cSnd_FindFreeSeSlot)
template <class Env>
bool f2CC050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 20;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CFC78u, 0x2CC084u, {I((c.u32((self + 0x3Cu)) + static_cast<uint32_t>(i) * 64u))}); // cSeData::IsFree
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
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

// cSnd::SearchDataNo (cSnd_FindSeSlotById)
template <class Env>
bool f2CC0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t p{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    i = 20;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CFC68u, 0x2CC0FCu, {I((c.u32((self + 0x3Cu)) + static_cast<uint32_t>(i) * 64u))}); // cSeData::IsAlive
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                p = (c.u32((self + 0x3Cu)) + static_cast<uint32_t>(i) * 64u);
                if (c.u32((p + 0x10u)) == data)
                {
                    result = i;
                    goto done;
                }
            }
        }
        i = add(i, 1);
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::MoveListener (cSnd_UpdateListener)
template <class Env>
bool f2CC150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // eye
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // unit
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // head
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // target
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // diff
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x90u; // dir
    [[maybe_unused]] const uint32_t o8 = sp + 0xA0u; // up
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pPl{};
    uint32_t t6{};
    int32_t kind{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_2{};
    uint32_t t9{};
    float vz{};
    uint32_t t10{};
    uint32_t self_3{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t o{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t self_4{};
    uint32_t t18{};
    uint32_t self_5{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t self_6{};
    uint32_t t21{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((29 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))) != 0u);
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((19 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((19 & 31)) & 31u))))) != 0u);
        }
        t3 = t2 != 0;
    }
    t5 = (t3 != 0);
    if (t5 == 0)
    {
        {
            t4 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A84u)) >> 6) & UINT64_C(0x1)) != 0);
        }
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        c.put32((self + 0x110u), 0);
    }
    else
    {
        c.put32((self + 0x110u), 1);
    }
    c.call(0x2DB6B0u, 0x2CC1BCu, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    pPl = t6;
    kind = c.s32((self + 0x110u));
    if (!(pPl != 0))
    {
        kind = 0;
    }
    switch (kind)
    {
        case 0:;
        c.copy((self + 0xC0u), (c.u32(0x5CAFF0u) + 0x210u), static_cast<uint32_t>(0x10u));
        self_2 = (c.u32(0x5CAFF0u) + 0x140u);
        c.call(0x30A548u, 0x2CC21Cu, {I((self + 0xD0u)), I(self_2)}); // sceVu0CopyMatrix
        break;
        case 1:;
        vz = (-0.1f);
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 1.5f);
            c.putF((o0 + 0x8u), vz);
            c.putF((o0 + 0xCu), 1.0f);
        }
        self_3 = (pPl + 0x80u);
        c.call(0x30A2B0u, 0x2CC260u, {I(o0), I(self_3), I(o0)}); // sceVu0ApplyMatrix
        c.copy((self + 0xC0u), o0, static_cast<uint32_t>(0x10u));
        c.putF(o1, c.f32(o0));
        c.putF((o1 + 0x4u), c.f32((o0 + 0x4u)));
        c.putF((o1 + 0x8u), c.f32((o0 + 0x8u)));
        c.putF((o1 + 0xCu), 1.0f);
        o = c.u32((pPl + 0xF0u));
        {
            vf4 = c.quad(o);
            c.putQuad(o3, vf4);
        }
        c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 1.5f));
        {
            c.putQuad(o4, vf0);
        }
        {
            {
                vf4 = blend<15>(vf4, vf0);
                vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
                vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
                vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
                c.putQuad((o2 + 0x30u), vf4);
                c.putQuad((o2 + 0x20u), vf5);
                c.putQuad((o2 + 0x10u), vf6);
                c.putQuad(o2, vf7);
            }
        }
        c.call(0x30A2B0u, 0x2CC2D8u, {I(o1), I(o2), I(o1)}); // sceVu0ApplyMatrix
        c.call(0x30A2B0u, 0x2CC2ECu, {I(o4), I(o2), I(o3)}); // sceVu0ApplyMatrix
        {
            {
                c.putQuad(o6, vf0);
            }
            vf4 = c.quad(o4);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o6, vf4);
            {
                vf4 = c.quad(o6);
                c.putQuad(o5, vf4);
            }
        }
        c.putF(o7, c.f32(o5));
        c.putF((o7 + 0x4u), c.f32((o5 + 0x4u)));
        c.putF((o7 + 0x8u), c.f32((o5 + 0x8u)));
        c.putF((o7 + 0xCu), 1.0f);
        c.putF(o8, 0.0f);
        c.putF((o8 + 0x4u), 1.0f);
        c.putF((o8 + 0x8u), 0.0f);
        c.putF((o8 + 0xCu), 1.0f);
        c.call(0x30A8C8u, 0x2CC348u, {I((self + 0xD0u)), I(o1), I(o7), I(o8)}); // sceVu0CameraMatrix
        break;
        case 2:;
        self_4 = (c.u32(0x5CAFF0u) + 0x210u);
        self_5 = c.u32((pPl + 0xF0u));
        c.call(0x30A4A0u, 0x2CC368u, {I((self + 0xC0u)), I(self_4), I(self_5)}); // sceVu0AddVector
        c.call(0x30ABA0u, 0x2CC37Cu, {I((self + 0xC0u)), I((self + 0xC0u))}, {0.5f}); // sceVu0ScaleVectorXYZ
        self_6 = (c.u32(0x5CAFF0u) + 0x140u);
        c.call(0x30A548u, 0x2CC38Cu, {I((self + 0xD0u)), I(self_6)}); // sceVu0CopyMatrix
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

// ---- ntb/src/cSnd.cpp

// cSnd::SE_LOG::Clear (cSndSeRecent_Clear)
template <class Env>
bool f2CC4A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x4u), 0x0u);
    c.put16((self + 0x2u), (-1));
    c.put16(self, (-1));
done:
    return c.leave();
}

// cSnd::GetSeData (cSnd_GetSeData)
template <class Env>
bool f2CC4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    result = (c.u32((self + 0x3Cu)) + static_cast<uint32_t>(no) * 64u);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetSe (cSnd_GetVoice)
template <class Env>
bool f2CC4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    result = (c.u32((self + 0x34u)) + static_cast<uint32_t>(no) * 80u);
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

// ---- ntb/src/cBgm.cpp

// cBgm::cBgm (cSndBgmNode_Ctor)
template <class Env>
bool f2CC500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x372C68u, 0x2CC514u, {I(self)}); // cAdx::cAdx
    c.put32((self + 0x80u), 0x44CEE8u);
    c.call(0x2CC578u, 0x2CC528u, {I(self)}); // cBgm::Init
done:
    c.returnI(self);
    return c.leave();
}

// cBgm::~cBgm (cSndBgmNode_Dtor)
template <class Env>
bool f2CC540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x80u), 0x44CEE8u);
    c.call(0x372C80u, 0x2CC55Cu, {I(self), I(how)}); // cAdx::~cAdx
done:
    return c.leave();
}

// cBgm::IsUse (cSndBgmNode_IsActive)
template <class Env>
bool f2CC568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x94u)) != 0));
done:
    c.returnI(result);
    return c.leave();
}

// cBgm::Init (cSndBgmNode_Init)
template <class Env>
bool f2CC578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2CC594u, {I(self), I(0), I(0xDCu)}); // memset
    c.put32((self + 0x90u), (-1));
    c.put32((self + 0x8Cu), (-1));
    c.put32((self + 0x94u), 0);
    c.put32((self + 0xBCu), 0);
    c.put32((self + 0xC0u), 0);
    c.putF((self + 0xC8u), 0.0f);
done:
    return c.leave();
}

// cBgm::Link (cSndBgmNode_Link)
template <class Env>
bool f2CC5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x88u), c.u32(0x5FEE18u));
    if (c.u32(0x5FEE18u) != 0)
    {
        c.put32((c.u32(0x5FEE18u) + 0x84u), self);
    }
    c.put32(0x5FEE18u, self);
done:
    return c.leave();
}

// cBgm::Unlink (cSndBgmNode_Unlink)
template <class Env>
bool f2CC5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x84u)) != 0)
    {
        c.put32((c.u32((self + 0x84u)) + 0x88u), c.u32((self + 0x88u)));
    }
    else
    {
        c.put32(0x5FEE18u, c.u32((self + 0x88u)));
    }
    if (c.u32((self + 0x88u)) != 0)
    {
        c.put32((c.u32((self + 0x88u)) + 0x84u), c.u32((self + 0x84u)));
    }
    c.put32((self + 0x94u), 0);
done:
    return c.leave();
}

// cBgm::Move (cSndBgmNode_StepState)
template <class Env>
bool f2CC628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC568u, 0x2CC644u, {I(self)}); // cBgm::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373A50u, 0x2CC654u, {I(self)}); // cAdx::isOpen
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            c.call(0x373B30u, 0x2CC688u, {I(self)}); // cAdx::getTrkNum
            t3 = static_cast<int32_t>(c.v0());
            if (!(i < t3)) break;
            c.loop();
            {
                c.call(0x3739A0u, 0x2CC680u, {I(self), I(0)}, {c.f32(0x5FEE6Cu)}); // cAdx::setMasterVol
            }
            i = add(i, 1);
        }
    }
    switch (c.s32((self + 0x94u)))
    {
        case 3:;
        c.call(0x2CCBF8u, 0x2CC6C4u, {I(self)}); // cBgm::MoveLevel
        break;
        case 2:;
        c.call(0x2CCD80u, 0x2CC6D4u, {I(self)}); // cBgm::MoveTrack
        break;
        case 1:;
        case 5:;
        c.call(0x2CD1D0u, 0x2CC6E4u, {I(self)}); // cBgm::MoveEvent
        break;
        case 4:;
        c.call(0x2CD310u, 0x2CC6F4u, {I(self)}); // cBgm::MoveOneShot
        break;
        case 0:;
        break;
    }
    c.put32((self + 0x98u), c.u32((self + 0x98u)) & 0xFFFFFFFBu);
    c.call(0x372CB0u, 0x2CC710u, {I(self)}); // cAdx::move
done:
    return c.leave();
}

// cBgm::Set (cSndBgmNode_Setup)
template <class Env>
bool f2CC728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t blk{};
    uint32_t pParam{};
    uint32_t flag{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    pParam = static_cast<uint32_t>(c.arg(2));
    flag = static_cast<uint32_t>(c.arg(3));
    c.put32((self + 0x8Cu), (add(blk, 128)));
    c.call(0x2D2D98u, 0x2CC760u, {I(0x5FEE00u), I(blk)}); // cSnd::GetBgmData
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xB8u), t1);
    c.put32((self + 0x90u), c.s32(pParam));
    c.put32((self + 0x94u), c.s32((pParam + 0x4u)));
    c.put32((self + 0x9Cu), c.u32((pParam + 0x8u)));
    c.put32((self + 0x98u), flag);
    switch (c.s32((self + 0x94u)))
    {
        case 3:;
        c.put32((self + 0xACu), static_cast<int32_t>(c.u16((pParam + 0xCu))));
        c.call(0x2D0578u, 0x2CC7D4u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((pParam + 0xEu))))}); // cSnd::GetBgmLevel
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0xA4u), t2);
        break;
        case 2:;
        c.call(0x2D0598u, 0x2CC7C4u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((pParam + 0xCu))))}); // cSnd::GetBgmTrack
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0xA8u), t3);
        c.call(0x2D0578u, 0x2CC7D4u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((pParam + 0xEu))))}); // cSnd::GetBgmLevel
        t4 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0xA4u), t4);
        break;
        case 1:;
        case 4:;
        case 5:;
        c.put16((self + 0xA0u), static_cast<int16_t>(c.u16((pParam + 0xCu))));
        c.put16((self + 0xA2u), static_cast<int16_t>(c.u16((pParam + 0xEu))));
        break;
        case 0:;
        c.put32((self + 0x94u), 0);
        result = 0;
        goto done;
    }
    c.call(0x2CC628u, 0x2CC804u, {I(self)}); // cBgm::Move
    c.call(0x2CC5C0u, 0x2CC80Cu, {I(self)}); // cBgm::Link
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cBgm::Change (cSndBgmNode_ApplyReq)
template <class Env>
bool f2CC830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    uint32_t flag{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x9Cu), c.u32((pParam + 0x8u)));
    c.put32((self + 0x98u), flag);
    switch (c.s32((self + 0x94u)))
    {
        case 3:;
        c.put32((self + 0xACu), static_cast<int32_t>(c.u16((pParam + 0xCu))));
        c.call(0x2D0578u, 0x2CC8B8u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((pParam + 0xEu))))}); // cSnd::GetBgmLevel
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0xA4u), t1);
        break;
        case 2:;
        c.call(0x2D0598u, 0x2CC8A8u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((pParam + 0xCu))))}); // cSnd::GetBgmTrack
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0xA8u), t2);
        c.call(0x2D0578u, 0x2CC8B8u, {I(0x5FEE00u), I(static_cast<int32_t>(c.u16((pParam + 0xEu))))}); // cSnd::GetBgmLevel
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0xA4u), t3);
        break;
        case 1:;
        case 4:;
        case 5:;
        c.put16((self + 0xA0u), static_cast<int16_t>(c.u16((pParam + 0xCu))));
        c.put16((self + 0xA2u), static_cast<int16_t>(c.u16((pParam + 0xEu))));
        break;
        case 0:;
        c.put32((self + 0x94u), 0);
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cBgm::Start (cSnd_BgmNodeStart)
template <class Env>
bool f2CC900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t self{};
    int32_t blk{};
    int32_t no{};
    int32_t kind{};
    uint32_t attr{};
    int32_t prm0{};
    int32_t prm1{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    kind = static_cast<int32_t>(c.arg(3));
    attr = static_cast<uint32_t>(c.arg(4));
    prm0 = static_cast<int32_t>(c.arg(5));
    prm1 = static_cast<int32_t>(c.arg(6));
    c.call(0x2D2D98u, 0x2CC94Cu, {I(0x5FEE00u), I(blk)}); // cSnd::GetBgmData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFF68u, 0x2CC954u, {I(t1)}); // cBgmData::IsReady
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        result = 0;
        goto done;
    }
    if (no >= 56)
    {
        result = 0;
        goto done;
    }
    c.put32(o0, no);
    c.put32((o0 + 0x4u), kind);
    c.put32((o0 + 0x8u), attr);
    c.put16((o0 + 0xCu), static_cast<uint16_t>(prm0));
    c.put16((o0 + 0xEu), static_cast<uint16_t>(prm1));
    c.call(0x2CC728u, 0x2CC988u, {I(self), I(blk), I(o0), I(0u)}); // cBgm::Set
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
done:
    c.returnI(result);
    return c.leave();
}

// cBgm::Standby (cSnd_BgmNodeSet)
template <class Env>
bool f2CC9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t self{};
    int32_t blk{};
    int32_t no{};
    int32_t kind{};
    uint32_t attr{};
    int32_t prm0{};
    int32_t prm1{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    kind = static_cast<int32_t>(c.arg(3));
    attr = static_cast<uint32_t>(c.arg(4));
    prm0 = static_cast<int32_t>(c.arg(5));
    prm1 = static_cast<int32_t>(c.arg(6));
    c.call(0x2D2D98u, 0x2CCA0Cu, {I(0x5FEE00u), I(blk)}); // cSnd::GetBgmData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFF68u, 0x2CCA14u, {I(t1)}); // cBgmData::IsReady
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(o0, no);
    c.put32((o0 + 0x4u), kind);
    c.put32((o0 + 0x8u), attr);
    c.put16((o0 + 0xCu), static_cast<uint16_t>(prm0));
    c.put16((o0 + 0xEu), static_cast<uint16_t>(prm1));
    c.call(0x2CC728u, 0x2CCA40u, {I(self), I(blk), I(o0), I(1u)}); // cBgm::Set
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
done:
    c.returnI(result);
    return c.leave();
}

// cBgm::IsReady (cSndBgmNode_IsDone)
template <class Env>
bool f2CCA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC568u, 0x2CCA8Cu, {I(self)}); // cBgm::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (((!(t1 != 0)) || ((c.u32((self + 0x98u)) & 1u) != 0)))
    {
        result = 1;
        goto done;
    }
    c.call(0x373770u, 0x2CCAACu, {I(self)}); // cAdx::getStat
    t2 = static_cast<int32_t>(c.v0());
    if (t2 > 2)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cBgm::Signal (cSndBgmNode_Resume)
template <class Env>
bool f2CCAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC568u, 0x2CCADCu, {I(self)}); // cBgm::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((self + 0x98u), c.u32((self + 0x98u)) & 0xFFFFFFFEu);
        c.call(0x3734F0u, 0x2CCAFCu, {I(self)}); // cAdx::pauseOff
    }
done:
    return c.leave();
}

// cBgm::Stop (cSndBgmNode_Release)
template <class Env>
bool f2CCB10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CC568u, 0x2CCB24u, {I(self)}); // cBgm::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373430u, 0x2CCB34u, {I(self)}); // cAdx::stop
        c.call(0x3733C8u, 0x2CCB3Cu, {I(self)}); // cAdx::release
        c.call(0x2CC5E8u, 0x2CCB44u, {I(self)}); // cBgm::Unlink
    }
done:
    return c.leave();
}

// cBgm::UpdateLevel (func_002CCB58)
template <class Env>
bool f2CCB58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t set_{};
    int32_t t1{};
    int32_t no{};
    uint8_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    set_ = 0;
    c.put32((self + 0xC0u), c.s32((self + 0xBCu)));
    {
        t1 = (sub(c.s32((self + 0x8Cu)), 128));
    }
    no = c.s32((self + 0x90u));
    {
        t2 = static_cast<uint8_t>(((t1 == c.s32((0x5FEE00u + 0x118u))) && (no == c.s32((0x5FEE00u + 0x11Cu)))));
    }
    if (static_cast<int32_t>(t2) == 1)
    {
        c.put32((self + 0xBCu), c.s32(0x5FEF20u));
        c.put32((self + 0x98u), c.u32((self + 0x98u)) | 8u);
        set_ = 1;
    }
    else
    {
        if ((c.u32((self + 0x98u)) & 8u) != 0)
        {
            set_ = 1;
        }
        c.put32((self + 0x98u), c.u32((self + 0x98u)) & 0xFFFFFFF7u);
        if (!(c.u32((self + 0xA4u)) != 0))
        {
            result = set_;
            goto done;
        }
        for (;;)
        {
            {
            }
            break;
        }
        c.put32((self + 0xBCu), c.s32((c.u32((self + 0xA4u)) + 0x4u)));
    }
    result = set_;
done:
    c.returnI(result);
    return c.leave();
}

// cBgm::MoveLevel (cSndBgmNode_Fade)
template <class Env>
bool f2CCBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CCB58u, 0x2CCC10u, {I(self)}); // cBgm::UpdateLevel
    switch (c.s32((self + 0xB0u)))
    {
        case 0:;
        if (c.s32((self + 0xBCu)) != c.s32((self + 0xACu)))
        {
            break;
        }
        c.call(0x2D0770u, 0x2CCC60u, {I(0x5FEE00u)}); // cSnd::GetBgmAttr
        t1 = static_cast<uint32_t>(c.v0());
        if (!((t1 & c.u32((self + 0x9Cu))) != 0))
        {
            break;
        }
        if ((c.u32((self + 0x98u)) & 0x1FF00u) != 0)
        {
            break;
        }
        c.call(0x2CD398u, 0x2CCC8Cu, {I(self)}); // cBgm::Play
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 != 0))
        {
            break;
        }
        c.call(0x373810u, 0x2CCCA0u, {I(self), I(8u)}); // cAdx::setFlag
        c.put32((self + 0xB0u), 1);
        case 1:;
        t4 = c.s32((self + 0xBCu)) != c.s32((self + 0xACu));
        if (t4 == 0)
        {
            c.call(0x2D0770u, 0x2CCCBCu, {I(0x5FEE00u)}); // cSnd::GetBgmAttr
            t3 = static_cast<uint32_t>(c.v0());
            t4 = !((t3 & c.u32((self + 0x9Cu))) != 0);
        }
        if ((t4 != 0))
        {
            c.call(0x2CD4A8u, 0x2CCCD8u, {I(self)}, {0.0f}); // cBgm::FadeOut
            c.put32((self + 0xB4u), 60);
            c.put32((self + 0xB0u), 2);
        }
        break;
        case 2:;
        c.call(0x373A58u, 0x2CCCF4u, {I(self)}); // cAdx::isPause
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == 1)
        {
            if (c.s32((self + 0xB4u)) == 0)
            {
                c.call(0x373858u, 0x2CCD14u, {I(self), I(8u)}); // cAdx::clearFlag
                c.put32((self + 0xB0u), 0);
            }
            else
            {
                c.put32((self + 0xB4u), sub(c.s32((self + 0xB4u)), 1));
            }
        }
        c.call(0x2D0770u, 0x2CCD2Cu, {I(0x5FEE00u)}); // cSnd::GetBgmAttr
        t6 = static_cast<uint32_t>(c.v0());
        if ((((t6 & c.u32((self + 0x9Cu))) != 0) && (c.s32((self + 0xBCu)) == c.s32((self + 0xACu)))))
        {
            c.call(0x2CD470u, 0x2CCD5Cu, {I(self)}, {6e+01f}); // cBgm::FadeIn
            c.put32((self + 0xB0u), 1);
            c.put32((self + 0xB4u), 0);
        }
        break;
    }
done:
    return c.leave();
}

// cBgm::MoveTrack (func_002CCD80)
template <class Env>
bool f2CCD80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t set_{};
    int32_t t1{};
    uint32_t pVol{};
    uint32_t t2{};
    float time{};
    int32_t i{};
    uint32_t t3{};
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
    uint32_t t15{};
    int32_t t16{};
    uint32_t t17{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CCB58u, 0x2CCDC0u, {I(self)}); // cBgm::UpdateLevel
    t1 = static_cast<int32_t>(c.v0());
    set_ = t1;
    c.call(0x2D05B8u, 0x2CCDE4u, {I(0x5FEE00u), I((add(c.s32((c.u32((self + 0xA8u)) + 0x8u)), (mul(c.s32(c.u32((self + 0xA8u))), c.s32((self + 0xBCu)))))))}); // cSnd::GetBgmTrackVol
    t2 = static_cast<uint32_t>(c.v0());
    pVol = t2;
    switch (c.s32((self + 0xB0u)))
    {
        case 0:;
        if (c.s32((self + 0xBCu)) == 0)
        {
            break;
        }
        c.call(0x2D0770u, 0x2CCE2Cu, {I(0x5FEE00u)}); // cSnd::GetBgmAttr
        t3 = static_cast<uint32_t>(c.v0());
        if (!((t3 & c.u32((self + 0x9Cu))) != 0))
        {
            break;
        }
        if ((c.u32((self + 0x98u)) & 0x1FF00u) != 0)
        {
            break;
        }
        c.call(0x2CD398u, 0x2CCE58u, {I(self)}); // cBgm::Play
        t4 = static_cast<int32_t>(c.v0());
        if (!(t4 != 0))
        {
            break;
        }
        c.call(0x373810u, 0x2CCE6Cu, {I(self), I(8u)}); // cAdx::setFlag
        if ((c.u32((self + 0x98u)) & 2u) != 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                c.call(0x373B30u, 0x2CCEB0u, {I(self)}); // cAdx::getTrkNum
                t5 = static_cast<int32_t>(c.v0());
                if (!(i < t5)) break;
                c.loop();
                {
                    c.call(0x3738A0u, 0x2CCEA8u, {I(self), I(i)}, {toFloat(static_cast<int32_t>(c.s16((pVol + static_cast<uint32_t>(i) * 2u))))}); // cAdx::setVol
                }
                i = add(i, 1);
            }
            c.put32((self + 0x98u), c.u32((self + 0x98u)) & 0xFFFFFFFDu);
            time = c.f32((self + 0x34u));
        }
        else
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                c.call(0x373B30u, 0x2CCEF0u, {I(self)}); // cAdx::getTrkNum
                t6 = static_cast<int32_t>(c.v0());
                if (!(i < t6)) break;
                c.loop();
                {
                    c.call(0x3738A0u, 0x2CCEE8u, {I(self), I(i)}, {0.0f}); // cAdx::setVol
                }
                i = add(i, 1);
            }
            if (set_ == 1)
            {
                time = c.f32(0x5FEF24u);
            }
            else
            {
                if (c.s32((self + 0xC0u)) == 0)
                {
                    time = c.f32((c.u32((self + 0xA8u)) + 0xCu));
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
            c.call(0x373B30u, 0x2CCF80u, {I(self)}); // cAdx::getTrkNum
            t7 = static_cast<int32_t>(c.v0());
            if (!(i < t7)) break;
            c.loop();
            {
                c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0xCCu), toFloat(static_cast<int32_t>(c.s16((pVol + static_cast<uint32_t>(i) * 2u)))));
                c.call(0x373938u, 0x2CCF64u, {I(self), I(i)}); // cAdx::getVol
                t8 = c.f0();
                c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0xD4u), (fdiv((fsub(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0xCCu)), t8)), time)));
            }
            i = add(i, 1);
        }
        c.put32((self + 0xB0u), 1);
        c.put32((self + 0xACu), c.s32((self + 0xBCu)));
        case 1:;
        if (c.s32((self + 0xBCu)) != c.s32((self + 0xACu)))
        {
            if (set_ == 1)
            {
                time = c.f32(0x5FEF24u);
            }
            else
            {
                time = c.f32((c.u32((self + 0xA8u)) + 0xCu));
            }
            i = 0;
            once3 = 0u;
            for (;;)
            {
                c.call(0x373B30u, 0x2CD018u, {I(self)}); // cAdx::getTrkNum
                t9 = static_cast<int32_t>(c.v0());
                if (!(i < t9)) break;
                c.loop();
                {
                    c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0xCCu), toFloat(static_cast<int32_t>(c.s16((pVol + static_cast<uint32_t>(i) * 2u)))));
                    c.call(0x373938u, 0x2CCFFCu, {I(self), I(i)}); // cAdx::getVol
                    t10 = c.f0();
                    c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0xD4u), (fdiv((fsub(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0xCCu)), t10)), time)));
                }
                i = add(i, 1);
            }
            if (c.s32((self + 0xBCu)) == 0)
            {
                c.call(0x2CD4A8u, 0x2CD03Cu, {I(self)}, {time}); // cBgm::FadeOut
                c.put32((self + 0xB0u), 2);
            }
            c.put32((self + 0xACu), c.s32((self + 0xBCu)));
        }
        i = 0;
        once4 = 0u;
        for (;;)
        {
            c.call(0x373B30u, 0x2CD0E0u, {I(self)}); // cAdx::getTrkNum
            t11 = static_cast<int32_t>(c.v0());
            if (!(i < t11)) break;
            c.loop();
            {
                c.call(0x373938u, 0x2CD060u, {I(self), I(i)}); // cAdx::getVol
                t12 = c.f0();
                if (!feq(t12, c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0xCCu))))
                {
                    c.call(0x373938u, 0x2CD080u, {I(self), I(i)}); // cAdx::getVol
                    t13 = c.f0();
                    if (flt(fabsF((fsub(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0xCCu)), t13))), fabsF(c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0xD4u)))))
                    {
                        c.call(0x3738A0u, 0x2CD0ACu, {I(self), I(i)}, {c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0xCCu))}); // cAdx::setVol
                    }
                    else
                    {
                        c.call(0x373938u, 0x2CD0BCu, {I(self), I(i)}); // cAdx::getVol
                        t14 = c.f0();
                        c.call(0x3738A0u, 0x2CD0D0u, {I(self), I(i)}, {(fadd(t14, c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0xD4u))))}); // cAdx::setVol
                    }
                }
            }
            i = add(i, 1);
        }
        c.call(0x2D0770u, 0x2CD0F4u, {I(0x5FEE00u)}); // cSnd::GetBgmAttr
        t15 = static_cast<uint32_t>(c.v0());
        if (!((t15 & c.u32((self + 0x9Cu))) != 0))
        {
            c.call(0x2CD4A8u, 0x2CD110u, {I(self)}, {0.0f}); // cBgm::FadeOut
            c.put32((self + 0xB4u), 60);
            c.put32((self + 0xB0u), 2);
        }
        break;
        case 2:;
        c.call(0x373A58u, 0x2CD12Cu, {I(self)}); // cAdx::isPause
        t16 = static_cast<int32_t>(c.v0());
        if (t16 == 1)
        {
            if (c.s32((self + 0xB4u)) == 0)
            {
                c.call(0x373858u, 0x2CD14Cu, {I(self), I(8u)}); // cAdx::clearFlag
                c.put32((self + 0xB0u), 0);
                break;
            }
            c.put32((self + 0xB4u), sub(c.s32((self + 0xB4u)), 1));
        }
        c.call(0x2D0770u, 0x2CD160u, {I(0x5FEE00u)}); // cSnd::GetBgmAttr
        t17 = static_cast<uint32_t>(c.v0());
        if ((((t17 & c.u32((self + 0x9Cu))) != 0) && (c.s32((self + 0xBCu)) != 0)))
        {
            c.call(0x2CD470u, 0x2CD18Cu, {I(self)}, {6e+01f}); // cBgm::FadeIn
            c.put32((self + 0xACu), (-1));
            c.put32((self + 0xB0u), 1);
            c.put32((self + 0xB4u), 0);
        }
        break;
    }
done:
    return c.leave();
}

// cBgm::MoveEvent (cSndBgmNode_Run)
template <class Env>
bool f2CD1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB0u)))
    {
        case 0:;
        c.call(0x2CD398u, 0x2CD224u, {I(self)}); // cBgm::Play
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 != 0))
        {
            break;
        }
        if ((static_cast<int32_t>(c.s16((self + 0xA0u))) & 1) != 0)
        {
            c.call(0x373810u, 0x2CD248u, {I(self), I(8u)}); // cAdx::setFlag
            c.put32((self + 0xB4u), static_cast<int32_t>(c.s16((self + 0xA2u))));
        }
        c.put32((self + 0xB0u), 1);
        case 1:;
        c.call(0x2D0770u, 0x2CD260u, {I(0x5FEE00u)}); // cSnd::GetBgmAttr
        t2 = static_cast<uint32_t>(c.v0());
        if (!((t2 & c.u32((self + 0x9Cu))) != 0))
        {
            c.call(0x373858u, 0x2CD27Cu, {I(self), I(8u)}); // cAdx::clearFlag
            c.call(0x2CD4A8u, 0x2CD288u, {I(self)}, {0.0f}); // cBgm::FadeOut
            c.put32((self + 0xB0u), 2);
        }
        t4 = (c.u32((self + 0x98u)) & 0x180000u) != 0;
        if (t4 != 0)
        {
            c.call(0x373A58u, 0x2CD2ACu, {I(self)}); // cAdx::isPause
            t3 = static_cast<int32_t>(c.v0());
            t4 = !(t3 != 0);
        }
        if ((t4 != 0))
        {
            c.putF((self + 0xC8u), fsub(c.f32((self + 0xC8u)), 1.0f));
            if (flt(c.f32((self + 0xC8u)), 0.0f))
            {
                c.putF((self + 0xC8u), 0.0f);
                c.call(0x373488u, 0x2CD2E4u, {I(self)}); // cAdx::pause
            }
        }
        case 2:;
        c.call(0x373770u, 0x2CD2ECu, {I(self)}); // cAdx::getStat
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == 0)
        {
            c.call(0x2CC5E8u, 0x2CD2FCu, {I(self)}); // cBgm::Unlink
        }
        break;
    }
done:
    return c.leave();
}

// cBgm::MoveOneShot (cSndBgmNode_Update)
template <class Env>
bool f2CD310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xB0u)) == 0)
    {
        c.call(0x2CD398u, 0x2CD334u, {I(self)}); // cBgm::Play
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 != 0))
        {
            goto done;
        }
        if (static_cast<int32_t>(c.s16((self + 0xA0u))) == 0)
        {
            c.call(0x373858u, 0x2CD354u, {I(self), I(8u)}); // cAdx::clearFlag
        }
        c.put32((self + 0xB0u), 1);
    }
    c.call(0x3737C8u, 0x2CD368u, {I(self), I(8u)}); // cAdx::checkFlag
    t2 = static_cast<int32_t>(c.v0());
    t4 = !(t2 != 0);
    if (t4 != 0)
    {
        c.call(0x373770u, 0x2CD378u, {I(self)}); // cAdx::getStat
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    if ((t4 != 0))
    {
        c.call(0x2CC5E8u, 0x2CD388u, {I(self)}); // cBgm::Unlink
    }
done:
    return c.leave();
}

// cBgm::Play (cSndBgmNode_Start)
template <class Env>
bool f2CD398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x98u)) & 0x100u) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x373A50u, 0x2CD3C4u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x373430u, 0x2CD3D8u, {I(self)}); // cAdx::stop
        c.call(0x3733C8u, 0x2CD3E0u, {I(self)}); // cAdx::release
    }
    c.call(0x2D04F8u, 0x2CD3E8u, {I(c.u32((self + 0xB8u)))}); // cBgmData::GetHeadPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x373118u, 0x2CD3FCu, {I(self), I(c.s32((self + 0x8Cu))), I(t2), I(0)}); // cAdx::setFile
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32((self + 0x98u)) & 1u) != 0)
    {
        c.call(0x373158u, 0x2CD420u, {I(self), I(c.s32((self + 0x90u)))}); // cAdx::standby
        t4 = static_cast<int32_t>(c.v0());
        if (!(t4 != 0))
        {
            result = 0;
            c.loop();
            goto done;
        }
    }
    else
    {
        c.call(0x373298u, 0x2CD430u, {I(self), I(c.s32((self + 0x90u)))}); // cAdx::play
        t5 = static_cast<int32_t>(c.v0());
        if (!(t5 != 0))
        {
            result = 0;
            c.loop();
            goto done;
        }
    }
    c.call(0x373560u, 0x2CD448u, {I(self), I((-1))}, {0.0f}); // cAdx::setOutVol
    c.call(0x2CD470u, 0x2CD454u, {I(self)}, {0.0f}); // cBgm::FadeIn
    c.put32((self + 0xB4u), 0);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cBgm::FadeIn (cSndBgmNode_FadeIn)
template <class Env>
bool f2CD470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    if (!((c.u32((self + 0x98u)) & 0x100u) != 0))
    {
        c.call(0x3735E0u, 0x2CD498u, {I(self), I((-1))}, {1.0f, time}); // cAdx::setFade
    }
done:
    return c.leave();
}

// cBgm::FadeOut (cSndBgmNode_FadeOut)
template <class Env>
bool f2CD4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    if ((c.u32((self + 0x98u)) & 4u) != 0)
    {
        time = c.f32((self + 0xC4u));
    }
    c.call(0x3735E0u, 0x2CD4D0u, {I(self), I((-1))}, {0.0f, time}); // cAdx::setFade
done:
    return c.leave();
}

// cBgm::Fade (cSndBgmNode_FadeTo)
template <class Env>
bool f2CD4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float vol{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    vol = c.argF(0);
    time = c.argF(1);
    c.call(0x3735E0u, 0x2CD4F0u, {I(self), I((-1))}, {vol, time}); // cAdx::setFade
done:
    return c.leave();
}

// cBgm::Suspend (cSndBgmNode_SetFlagsFadeOut)
template <class Env>
bool f2CD500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.arg(1));
    time = c.argF(0);
    c.putF((self + 0xC8u), time);
    c.put32((self + 0x98u), c.u32((self + 0x98u)) | flag);
    c.call(0x3735E0u, 0x2CD538u, {I(self), I((-1))}, {0.01f, time}); // cAdx::setFade
done:
    return c.leave();
}

// cBgm::Resume (cSndBgmNode_SetFlagsFade)
template <class Env>
bool f2CD548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    uint32_t clear{};
    float time{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    set_ = static_cast<uint32_t>(c.arg(1));
    clear = static_cast<uint32_t>(c.arg(2));
    time = c.argF(0);
    c.putF((self + 0xC8u), time);
    c.put32((self + 0x98u), ((c.u32((self + 0x98u)) | set_) & (~clear)));
    c.call(0x373A58u, 0x2CD57Cu, {I(self)}); // cAdx::isPause
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x3734F0u, 0x2CD590u, {I(self)}); // cAdx::pauseOff
    }
    c.call(0x3735E0u, 0x2CD5A8u, {I(self), I((-1))}, {1.0f, time}); // cAdx::setFade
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

// ---- ntb/src/cSpuHeap.cpp

// SpuHeapInit (cSndMemHeap_OpenMain)
template <class Env>
bool f2CD638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2CD668u, 0x2CD658u, {I(0x602F80u), I(0x5080), I(0xFAF80)}); // cSpuHeap::Create
done:
    return c.leave();
}

// cSpuHeap::Create (cSndMemHeap_OpenRoot)
template <class Env>
bool f2CD668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t adrs{};
    int32_t size{};
    self = static_cast<uint32_t>(c.arg(0));
    adrs = static_cast<int32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x380u), self);
    c.call(0x3A52F0u, 0x2CD698u, {I(self), I(0), I(0x380u)}); // memset
    c.put32((self + 0x384u), size);
    c.call(0x2CD740u, 0x2CD6A4u, {I(self)}); // cSpuHeap::clearTop
    c.put32((self + 0x38Cu), self);
    c.put32((self + 0x388u), 0);
    c.put32((c.u32((self + 0x380u)) + 0x10u), adrs);
done:
    return c.leave();
}

// cSpuHeap::Create (cSndMemHeap_OpenSub)
template <class Env>
bool f2CD6D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParent{};
    int32_t size{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x380u), self);
    c.call(0x3A52F0u, 0x2CD700u, {I(self), I(0), I(0x380u)}); // memset
    c.put32((self + 0x384u), size);
    c.call(0x2CD740u, 0x2CD70Cu, {I(self)}); // cSpuHeap::clearTop
    c.put32((self + 0x38Cu), pParent);
    c.call(0x2CD7C8u, 0x2CD71Cu, {I(pParent), I(size)}); // cSpuHeap::Alloc
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x388u), t1);
    c.put32((c.u32((self + 0x380u)) + 0x10u), c.s32((self + 0x388u)));
done:
    return c.leave();
}

// cSpuHeap::clearTop (cSndMemHeap_ResetFirstBlk)
template <class Env>
bool f2CD740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((c.u32((self + 0x380u)) + 0x8u), 0x0u);
    c.put32((c.u32((self + 0x380u)) + 0x4u), 0x0u);
    c.put32((c.u32((self + 0x380u)) + 0x18u), 0);
    c.put32((c.u32((self + 0x380u)) + 0xCu), static_cast<uint32_t>(c.s32((self + 0x384u))));
    c.put32(c.u32((self + 0x380u)), self);
    c.put32((c.u32((self + 0x380u)) + 0x10u), 0);
    c.put32((c.u32((self + 0x380u)) + 0x14u), 0);
done:
    return c.leave();
}

// cSpuHeap::Release (cSndMemHeap_Close)
template <class Env>
bool f2CD780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x380u)) != 0)
    {
        if (c.s32((self + 0x388u)) != 0)
        {
            c.call(0x2CD890u, 0x2CD7B0u, {I(c.u32((self + 0x38Cu))), I(c.s32((self + 0x388u)))}); // cSpuHeap::Free
        }
        c.put32((self + 0x380u), 0x0u);
    }
done:
    return c.leave();
}

// cSpuHeap::Alloc (cSndMemHeap_Alloc)
template <class Env>
bool f2CD7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t size{};
    uint32_t pPrev{};
    uint32_t t1{};
    uint32_t pBlock{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    size = static_cast<int32_t>((static_cast<uint32_t>((add(size, 15))) & 0xFFFFFFF0u));
    c.call(0x2CD968u, 0x2CD7F8u, {I(self), I(size)}); // cSpuHeap::searchRoom
    t1 = static_cast<uint32_t>(c.v0());
    pPrev = t1;
    if (pPrev != 0)
    {
        c.call(0x2CD930u, 0x2CD80Cu, {I(self)}); // cSpuHeap::getFreeBlock
        t2 = static_cast<uint32_t>(c.v0());
        pBlock = t2;
        if (!(pBlock != 0))
        {
            result = 0;
            goto done;
        }
        c.put32((pBlock + 0x8u), c.u32((pPrev + 0x8u)));
        c.put32((pBlock + 0x4u), pPrev);
        c.put32((pBlock + 0x18u), size);
        c.put32((pBlock + 0xCu), (c.u32((pPrev + 0xCu)) - static_cast<uint32_t>(size)));
        c.put32(pBlock, self);
        c.put32((pBlock + 0x10u), (add(c.s32((pPrev + 0x10u)), size)));
        c.put32((pBlock + 0x14u), c.s32((pPrev + 0x10u)));
        if (c.u32((pPrev + 0x8u)) != 0)
        {
            c.put32((c.u32((pPrev + 0x8u)) + 0x4u), pBlock);
        }
        c.put32((pPrev + 0x8u), pBlock);
        c.put32((pPrev + 0xCu), 0u);
        result = c.s32((pBlock + 0x14u));
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSpuHeap::Free (cSndMemHeap_Free)
template <class Env>
bool f2CD890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t adrs{};
    uint32_t pBlock{};
    uint32_t t1{};
    uint32_t pPrev{};
    self = static_cast<uint32_t>(c.arg(0));
    adrs = static_cast<int32_t>(c.arg(1));
    if (((adrs != 0) && (c.u32((self + 0x380u)) != 0x0u)))
    {
        c.call(0x2CD8F8u, 0x2CD8B0u, {I(self), I(adrs)}); // cSpuHeap::searchBlock
        t1 = static_cast<uint32_t>(c.v0());
        pBlock = t1;
        pPrev = c.u32((pBlock + 0x4u));
        c.put32((pPrev + 0x8u), c.u32((pBlock + 0x8u)));
        c.put32((pPrev + 0xCu), c.u32((pPrev + 0xCu)) + (static_cast<uint32_t>(c.s32((pBlock + 0x18u))) + c.u32((pBlock + 0xCu))));
        if (c.u32((pBlock + 0x8u)) != 0)
        {
            c.put32((c.u32((pBlock + 0x8u)) + 0x4u), pPrev);
        }
        c.put32((pBlock + 0x14u), 0);
    }
done:
    return c.leave();
}

// cSpuHeap::searchBlock (cSndMemHeap_FindBlk)
template <class Env>
bool f2CD8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t adrs{};
    uint32_t pBlock{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    adrs = static_cast<int32_t>(c.arg(1));
    pBlock = (c.u32((self + 0x380u)) + 0x1Cu);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((pBlock + 0x14u)) == adrs)
            {
                result = pBlock;
                goto done;
            }
        }
        i = add(i, 1);
        pBlock = pBlock + 28u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSpuHeap::getFreeBlock (cSndMemHeap_FindUnusedBlk)
template <class Env>
bool f2CD930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pBlock{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pBlock = (c.u32((self + 0x380u)) + 0x1Cu);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((pBlock + 0x14u)) == 0)
            {
                result = pBlock;
                goto done;
            }
        }
        i = add(i, 1);
        pBlock = pBlock + 28u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSpuHeap::searchRoom (cSndMemHeap_FindFitBlk)
template <class Env>
bool f2CD968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t size{};
    uint32_t pBlock{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    pBlock = c.u32((self + 0x380u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBlock != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((pBlock + 0xCu)) >= static_cast<uint32_t>(size))
            {
                result = pBlock;
                goto done;
            }
        }
        pBlock = c.u32((pBlock + 0x8u));
    }
    result = 0x0u;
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

// ---- ntb/src/cSeData.cpp

// cSe::cSe (cSndSeVoice_Ctor)
template <class Env>
bool f2CDA08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CDA48u, 0x2CDA1Cu, {I(self)}); // cSe::Init
done:
    c.returnI(self);
    return c.leave();
}

// cSe::IsUse (cSndSeVoice_IsActive)
template <class Env>
bool f2CDA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x14u)) != 0));
done:
    c.returnI(result);
    return c.leave();
}

// cSe::Init (cSndSeVoice_Init)
template <class Env>
bool f2CDA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2CDA64u, {I(self), I(0), I(0x50u)}); // memset
    c.put16((self + 0x28u), (-1));
    c.put16((self + 0x2Au), c.s16((self + 0x28u)));
done:
    return c.leave();
}

// ---- ntb/edits/2CDA80/cSeData.cpp

// cSe::Move (cSndSeVoice_Update)
template <class Env>
bool f2CDA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // tbl
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    int32_t t6{};
    int32_t t7{};
    float t8{};
    int32_t t9{};
    uint8_t flag{};
    int32_t t10{};
    int32_t t11{};
    int32_t vol{};
    int32_t t12{};
    float rate{};
    int32_t t13{};
    int32_t t14{};
    uint8_t t15{};
    int32_t t16{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x30u);
    c.call(0x2CDA38u, 0x2CDA9Cu, {I(self)}); // cSe::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x2CC4B8u, 0x2CDAB8u, {I(0x5FEE00u), I(static_cast<int32_t>(c.s16((self + 0x8u))))}); // cSnd::GetSeData
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFC68u, 0x2CDAC0u, {I(t2)}); // cSeData::IsAlive
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        c.call(0x2CE3E8u, 0x2CDCECu, {I(self)}); // cSe::Unlink
        goto done;
    }
    if (c.s32((self + 0x20u)) > 0)
    {
        {
            t4 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
        }
        if (t4 != 0)
        {
            goto done;
        }
        t6 = (c.s32((self + 0xCu)) & 16) != 0;
        if (t6 != 0)
        {
            {
                t5 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
            }
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            goto done;
        }
        c.put32((self + 0x20u), sub(c.s32((self + 0x20u)), 1));
        goto done;
    }
    c.call(0x2CF218u, 0x2CDB28u, {I(self), I16(c.s16((self + 0x8u))), I16(c.s16((self + 0xAu))), I(o0)}); // cSe::GetTbl
    t7 = static_cast<int32_t>(c.v0());
    if (t7 == (-1))
    {
        c.call(0x2CE3E8u, 0x2CDCECu, {I(self)}); // cSe::Unlink
        goto done;
    }
    if ((static_cast<int32_t>(c.s8((o0 + 0x20u))) & 64) != 0)
    {
        c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) | 0x4000000u);
        c.put32(0x5FEEACu, c.u32(0x5FEEACu) | 0x4000000u);
    }
    t9 = c.u32((self + 0x38u)) != 0;
    if (t9 != 0)
    {
        t8 = km_rate30(c, 0x5864F0u, c.u32((self + 0x38u)), c.f32((c.u32((self + 0x38u)) + 0x5A8u)));
        t9 = flt(t8, 0.5f);
    }
    if (((t9 != 0) && ((c.u32((self + 0x1Cu)) & 1u) != 0)))
    {
        c.put32((self + 0x18u), c.u32((self + 0x18u)) | 0x10000u);
    }
    else
    {
        c.put32((self + 0x18u), c.u32((self + 0x18u)) & 0xFFFEFFFFu);
    }
    flag = static_cast<uint8_t>(c.s32((self + 0xCu)));
    {
        t10 = static_cast<int32_t>(static_cast<uint8_t>(!((static_cast<int32_t>(flag) & 1) != 0)));
    }
    if (t10 != 0)
    {
        c.call(0x2CE588u, 0x2CDBD4u, {I(self), I(o0)}); // cSe::Play
        t11 = static_cast<int32_t>(c.v0());
        if (!(t11 != 0))
        {
            c.call(0x2CE3E8u, 0x2CDCECu, {I(self)}); // cSe::Unlink
            goto done;
        }
        c.put32((self + 0xCu), c.s32((self + 0xCu)) | 1);
    }
    else
    {
        if ((c.u32((self + 0x18u)) & 0x10u) != 0)
        {
            c.call(0x2CF258u, 0x2CDC04u, {I(self), I(o0)}); // cSe::GetTblVol
            t12 = static_cast<int32_t>(c.v0());
            vol = t12;
            c.call(0x2CF298u, 0x2CDC10u, {I(self)}); // cSe::GetVol
            t13 = static_cast<int32_t>(c.v0());
            rate = toFloat((quotient((sub(vol, t13)), vol)));
            if (flt(rate, 0.0f))
            {
                rate = 0.0f;
            }
            if (flt(1.0f, rate))
            {
                rate = 1.0f;
            }
            c.putF(0x5FEE9Cu, rate);
        }
        c.call(0x3750E0u, 0x2CDC70u, {I(c.s32((self + 0x14u)))}); // SdeIssStatGet
        t14 = static_cast<int32_t>(c.v0());
        switch (static_cast<uint32_t>(t14))
        {
            case 1u:;
            break;
            case 0u:;
            if (static_cast<int32_t>(static_cast<uint8_t>(c.s8((o0 + 0x22u)))) < c.s32((self + 0x24u)))
            {
                c.call(0x2CE3E8u, 0x2CDCB4u, {I(self)}); // cSe::Unlink
            }
            break;
            case 2u:;
            {
                t15 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A78u)) >> 6) & UINT64_C(0x1)) != 0);
            }
            if (t15 != 0)
            {
                goto done;
            }
            c.call(0x2CEA00u, 0x2CDCDCu, {I(self), I(o0)}); // cSe::SetParam
            t16 = static_cast<int32_t>(c.v0());
            if (!(t16 != 0))
            {
                c.call(0x2CE3E8u, 0x2CDCECu, {I(self)}); // cSe::Unlink
                goto done;
            }
            break;
        }
    }
    c.put32((self + 0x24u), add(c.s32((self + 0x24u)), 1));
done:
    return c.leave();
}

// ---- ntb/src/cSeData.cpp

// cSe::Call (cSndSeVoice_Bind)
template <class Env>
bool f2CDD18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t blk{};
    int16_t no{};
    uint32_t obj{};
    uint32_t pParts{};
    uint32_t attr{};
    int32_t wait{};
    int32_t t1{};
    int32_t result{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    obj = static_cast<uint32_t>(c.arg(3));
    pParts = static_cast<uint32_t>(c.arg(4));
    attr = static_cast<uint32_t>(c.arg(5));
    wait = static_cast<int32_t>(c.arg(6));
    c.call(0x2CDA38u, 0x2CDD64u, {I(self)}); // cSe::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x38u), obj);
    c.put32((self + 0x3Cu), pParts);
    if (!(obj != 0))
    {
        c.put32((self + 0x10u), 0);
        c.putF((self + 0x40u), 0.0f);
        c.putF((self + 0x44u), 0.0f);
        c.putF((self + 0x48u), 0.0f);
        c.putF((self + 0x4Cu), 1.0f);
    }
    else
    {
        c.put32((self + 0x10u), 2);
        if (!(pParts != 0))
        {
            self_2 = c.u32((obj + 0xF0u));
            c.call(0x30A538u, 0x2CDDB8u, {I((self + 0x40u)), I(self_2)}); // sceVu0CopyVector
        }
        else
        {
            self_3 = c.u32((pParts + 0xF0u));
            c.call(0x30A538u, 0x2CDDCCu, {I((self + 0x40u)), I(self_3)}); // sceVu0CopyVector
        }
        c.putF((self + 0x44u), fadd(c.f32((self + 0x44u)), 1.3f));
    }
    c.call(0x2CDFF0u, 0x2CDE00u, {I(self), I16(blk), I16(no), I(attr), I(wait)}); // cSe::Start
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cSe::Call (cSndSeVoice_BindMtx)
template <class Env>
bool f2CDE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t blk{};
    int16_t no{};
    uint32_t pos{};
    uint32_t attr{};
    int32_t wait{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    attr = static_cast<uint32_t>(c.arg(4));
    wait = static_cast<int32_t>(c.arg(5));
    c.call(0x2CDA38u, 0x2CDE6Cu, {I(self)}); // cSe::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x38u), 0x0u);
    c.put32((self + 0x3Cu), 0x0u);
    if (!(pos != 0))
    {
        c.put32((self + 0x10u), 0);
        c.putF((self + 0x40u), 0.0f);
        c.putF((self + 0x44u), 0.0f);
        c.putF((self + 0x48u), 0.0f);
        c.putF((self + 0x4Cu), 1.0f);
    }
    else
    {
        c.put32((self + 0x10u), 2);
        c.call(0x30A538u, 0x2CDEBCu, {I((self + 0x40u)), I(pos)}); // sceVu0CopyVector
        c.putF((self + 0x44u), fadd(c.f32((self + 0x44u)), 1.3f));
    }
    c.call(0x2CDFF0u, 0x2CDEF0u, {I(self), I16(blk), I16(no), I(attr), I(wait)}); // cSe::Start
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cSe::Call (cSndSeVoice_StartAtOrigin)
template <class Env>
bool f2CDF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t blk{};
    int16_t no{};
    int16_t vol{};
    int16_t pan{};
    uint32_t attr{};
    int32_t wait{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    vol = static_cast<int16_t>(c.arg(3));
    pan = static_cast<int16_t>(c.arg(4));
    attr = static_cast<uint32_t>(c.arg(5));
    wait = static_cast<int32_t>(c.arg(6));
    c.call(0x2CDA38u, 0x2CDF6Cu, {I(self)}); // cSe::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.put16((self + 0x28u), vol);
    c.put16((self + 0x2Au), pan);
    c.put32((self + 0x38u), 0x0u);
    c.put32((self + 0x3Cu), 0x0u);
    c.put32((self + 0x10u), 0);
    c.putF((self + 0x40u), 0.0f);
    c.putF((self + 0x44u), 0.0f);
    c.putF((self + 0x48u), 0.0f);
    c.putF((self + 0x4Cu), 1.0f);
    c.call(0x2CDFF0u, 0x2CDFB8u, {I(self), I16(blk), I16(no), I(attr), I(wait)}); // cSe::Start
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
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

// ---- ntb/src/cSeData.cpp

// cSe::Link (cSndSeVoice_Link)
template <class Env>
bool f2CE3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x4u), c.u32(0x5FEE1Cu));
    if (c.u32(0x5FEE1Cu) != 0)
    {
        c.put32(c.u32(0x5FEE1Cu), self);
    }
    c.put32(0x5FEE1Cu, self);
done:
    return c.leave();
}

// cSe::Unlink (cSndSeVoice_Unlink)
template <class Env>
bool f2CE3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0x4u), c.u32((self + 0x4u)));
    }
    else
    {
        c.put32(0x5FEE1Cu, c.u32((self + 0x4u)));
    }
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32(c.u32((self + 0x4u)), c.u32(self));
    }
    c.put32((self + 0x38u), 0x0u);
    c.put32((self + 0x3Cu), 0x0u);
    c.put32((self + 0x14u), 0);
done:
    return c.leave();
}

// cSe::Stop (cSndSeVoice_Stop)
template <class Env>
bool f2CE430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CDA38u, 0x2CE444u, {I(self)}); // cSe::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        if ((c.s32((self + 0xCu)) & 1) != 0)
        {
            c.call(0x375050u, 0x2CE468u, {I(c.s32((self + 0x14u))), I16(0)}); // SdeIssStop
        }
        else
        {
            c.call(0x2CE3E8u, 0x2CE478u, {I(self)}); // cSe::Unlink
        }
    }
done:
    return c.leave();
}

// cSe::ReleaseObj (cSndSeVoice_Detach)
template <class Env>
bool f2CE488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    int32_t t1{};
    uint8_t flag{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    c.call(0x2CDA38u, 0x2CE4A4u, {I(self)}); // cSe::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (((t1 != 0) && (c.u32((self + 0x38u)) == pObj)))
    {
        flag = static_cast<uint8_t>(c.s32((self + 0xCu)));
        {
            t2 = static_cast<int32_t>(static_cast<uint8_t>(!((static_cast<int32_t>(flag) & 1) != 0)));
        }
        if (t2 != 0)
        {
            if (!(c.u32((self + 0x3Cu)) != 0))
            {
                self_2 = c.u32((c.u32((self + 0x38u)) + 0xF0u));
                c.call(0x30A538u, 0x2CE4E4u, {I((self + 0x40u)), I(self_2)}); // sceVu0CopyVector
            }
            else
            {
                self_3 = c.u32((c.u32((self + 0x3Cu)) + 0xF0u));
                c.call(0x30A538u, 0x2CE4F4u, {I((self + 0x40u)), I(self_3)}); // sceVu0CopyVector
            }
        }
        c.put32((self + 0x38u), 0x0u);
        c.put32((self + 0x3Cu), 0x0u);
    }
done:
    return c.leave();
}

// cSe::StopBlk (cSndSeVoice_Release)
template <class Env>
bool f2CE510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t blk{};
    int32_t keep{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    keep = static_cast<int32_t>(c.arg(2));
    c.call(0x2CDA38u, 0x2CE538u, {I(self)}); // cSe::IsUse
    t1 = static_cast<int32_t>(c.v0());
    if (((t1 != 0) && (static_cast<int32_t>(c.s16((self + 0x8u))) == static_cast<int32_t>(blk))))
    {
        if (((keep == 1) && ((c.s32((self + 0xCu)) & 1) != 0)))
        {
            goto done;
        }
        c.call(0x2CE3E8u, 0x2CE570u, {I(self)}); // cSe::Unlink
    }
done:
    return c.leave();
}

// ---- ntb/edits/2CE588/cSeData.cpp

// cSe::Play (cSndSeVoice_Play)
template <class Env>
bool f2CE588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // dist
    [[maybe_unused]] const uint32_t o3 = sp + 0x22u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pTbl{};
    uint32_t o{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t result{};
    uint8_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t distRet{};
    int32_t t6{};
    int32_t dirRet{};
    int32_t t7{};
    uint8_t t8{};
    uint32_t pTbl_2{};
    uint32_t pTbl_3{};
    uint32_t o_2{};
    uint32_t t9{};
    uint8_t t10{};
    float t11{};
    int32_t t12{};
    uint32_t pTbl_4{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pTbl = static_cast<uint32_t>(c.arg(1));
    if (c.s32((self + 0x10u)) == 0)
    {
        if (static_cast<int32_t>(c.s16((self + 0x28u))) >= 0)
        {
            c.put16((pTbl + 0x12u), c.s16((self + 0x28u)));
            c.put16((pTbl + 0x10u), c.s16((pTbl + 0x12u)));
        }
        if (static_cast<int32_t>(c.s16((self + 0x2Au))) >= 0)
        {
            c.put16((pTbl + 0x14u), c.s16((self + 0x2Au)));
        }
    }
    if ((c.u32((self + 0x18u)) & 0x100u) != 0)
    {
        o = (self + 0x40u);
        {
            vf4 = c.quad(o);
            c.putQuad(o0, vf4);
        }
        {
            vf4 = c.quad(0x5FEEC0u);
            c.putQuad(o1, vf4);
        }
        c.call(0x308DA8u, 0x2CE610u, {I(0x747B20u), I(o0), I(o1)}); // HideModelMgr::isHitHidden
        t2 = static_cast<uint8_t>(c.v0());
        if (t2 != 0)
        {
            result = 0;
            goto done;
        }
    }
    t4 = (c.u32((self + 0x18u)) & 1u) != 0;
    if (t4 != 0)
    {
        {
            t3 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
        }
        t4 = !(t3 != 0);
    }
    if ((t4 != 0))
    {
        c.call(0x2CAE10u, 0x2CE64Cu, {I(0x5FEE00u), I((self + 0x40u))}); // cSnd::CheckSeArea
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == 1)
        {
            c.put16((pTbl + 0xCu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((pTbl + 0xCu))) | 1));
            if (static_cast<int32_t>(c.u16((pTbl + 0x28u))) != 0xFFFF)
            {
                c.put16((pTbl + 0x28u), static_cast<uint16_t>(c.u16((pTbl + 0x28u)) + 1));
            }
        }
    }
    if (c.s32((self + 0x10u)) != 0)
    {
        c.unset(o2, 0x2u);
        c.unset(o3, 0x2u);
        c.call(0x2CF058u, 0x2CE694u, {I(self), I((self + 0x40u)), I(o2), I(o3)}); // cSe::GetDistDir
        c.call(0x3751B8u, 0x2CE6A0u, {I(pTbl), I16(c.s16(o2))}); // SdeIssDistSet
        t6 = static_cast<int32_t>(c.v0());
        distRet = t6;
        c.call(0x3752A0u, 0x2CE6B0u, {I(pTbl), I16(c.s16(o3))}); // SdeIssDirSet
        t7 = static_cast<int32_t>(c.v0());
        dirRet = t7;
        if (((distRet == (-1)) || (dirRet == (-1))))
        {
            result = 0;
            goto done;
        }
    }
    {
        t8 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
    }
    if (((t8 != 0) && (c.u32((self + 0x38u)) != 0)))
    {
        c.put16((pTbl + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x10u)))), c.f32(0x5FEE68u))))));
        c.put16((pTbl + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x12u)))), c.f32(0x5FEE68u))))));
        pTbl_2 = pTbl;
        {
            if (static_cast<int32_t>(c.s16((pTbl_2 + 0x10u))) > 128)
            {
                c.put16((pTbl_2 + 0x10u), 128);
            }
            if (static_cast<int32_t>(c.s16((pTbl_2 + 0x12u))) > 128)
            {
                c.put16((pTbl_2 + 0x12u), 128);
            }
        }
        c.put32((self + 0x18u), c.u32((self + 0x18u)) | 0x80000u);
    }
    if ((c.u32((self + 0x18u)) & 2u) != 0)
    {
        c.put16((pTbl + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x10u)))), c.f32(0x5FEE60u))))));
        c.put16((pTbl + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x12u)))), c.f32(0x5FEE60u))))));
        pTbl_3 = pTbl;
        {
            if (static_cast<int32_t>(c.s16((pTbl_3 + 0x10u))) > 128)
            {
                c.put16((pTbl_3 + 0x10u), 128);
            }
            if (static_cast<int32_t>(c.s16((pTbl_3 + 0x12u))) > 128)
            {
                c.put16((pTbl_3 + 0x12u), 128);
            }
        }
    }
    if ((c.u32((self + 0x18u)) & 0x200u) != 0)
    {
        o_2 = (self + 0x40u);
        {
            vf4 = c.quad(o_2);
            c.putQuad(o4, vf4);
        }
        {
            vf4 = c.quad(0x5FEEC0u);
            c.putQuad(o5, vf4);
        }
        c.call(0x308DA8u, 0x2CE848u, {I(0x747B20u), I(o4), I(o5)}); // HideModelMgr::isHitHidden
        t10 = static_cast<uint8_t>(c.v0());
        if (t10 != 0)
        {
            c.put16((pTbl + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x10u)))), 0.3f)))));
            c.put16((pTbl + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x12u)))), 0.3f)))));
        }
    }
    if (!((c.u32(0x747A2Cu) & 0x80000000u) != 0))
    {
        t12 = c.u32((self + 0x38u)) != 0;
        if (t12 != 0)
        {
            t11 = km_rate30(c, 0x5864F0u, c.u32((self + 0x38u)), c.f32((c.u32((self + 0x38u)) + 0x5A8u)));
            t12 = flt(t11, 1.0f);
        }
        if (((t12 != 0) && ((c.u32((self + 0x1Cu)) & 1u) != 0)))
        {
            c.put32((self + 0x18u), c.u32((self + 0x18u)) | 0x10000u);
        }
        if ((c.u32((self + 0x18u)) & 0x10000u) != 0)
        {
            c.put16((pTbl + 0x1Cu), static_cast<uint16_t>(sub(static_cast<int32_t>(c.u16((pTbl + 0x1Cu))), 3840)));
            if ((c.u32((self + 0x1Cu)) & 2u) != 0)
            {
                c.put16((pTbl + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x10u)))), 1.4f)))));
                c.put16((pTbl + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x12u)))), 1.4f)))));
                pTbl_4 = pTbl;
                {
                    if (static_cast<int32_t>(c.s16((pTbl_4 + 0x10u))) > 128)
                    {
                        c.put16((pTbl_4 + 0x10u), 128);
                    }
                    if (static_cast<int32_t>(c.s16((pTbl_4 + 0x12u))) > 128)
                    {
                        c.put16((pTbl_4 + 0x12u), 128);
                    }
                }
            }
            if ((c.u32((self + 0x1Cu)) & 4u) != 0)
            {
                c.put16((pTbl + 0x10u), 0);
                c.put16((pTbl + 0x12u), 0);
            }
        }
    }
    c.put16((self + 0x2Cu), c.s16((pTbl + 0x10u)));
    c.put16((self + 0x2Eu), c.s16((pTbl + 0x12u)));
    c.put16((self + 0x30u), c.s16((pTbl + 0x14u)));
    c.put16((self + 0x32u), c.s16((pTbl + 0x16u)));
    c.call(0x374DF8u, 0x2CE9E4u, {I(pTbl), I(c.s32((self + 0x14u)))}); // SdeIssPlay
    result = 1;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cSeData.cpp

// cSe::SetParam (func_002CEA00)
template <class Env>
bool f2CEA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dist
    [[maybe_unused]] const uint32_t o1 = sp + 0x2u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t pTbl{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t o{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t pTbl_2{};
    int32_t diff{};
    int32_t x{};
    int32_t t10{};
    int32_t x_2{};
    int32_t t11{};
    int32_t x_3{};
    int32_t t12{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t dirDiff{};
    int32_t x_4{};
    int32_t t13{};
    int32_t t14{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pTbl = static_cast<uint32_t>(c.arg(1));
    if (c.u32((self + 0x38u)) != 0)
    {
        if (!(c.u32((self + 0x3Cu)) != 0))
        {
            self_2 = c.u32((c.u32((self + 0x38u)) + 0xF0u));
            c.call(0x30A538u, 0x2CEA3Cu, {I((self + 0x40u)), I(self_2)}); // sceVu0CopyVector
        }
        else
        {
            self_3 = c.u32((c.u32((self + 0x3Cu)) + 0xF0u));
            c.call(0x30A538u, 0x2CEA4Cu, {I((self + 0x40u)), I(self_3)}); // sceVu0CopyVector
        }
        c.putF((self + 0x44u), fadd(c.f32((self + 0x44u)), 1.3f));
    }
    c.put16((pTbl + 0xAu), 0u);
    switch (c.s32((self + 0x10u)))
    {
        case 0:;
        if (static_cast<int32_t>(c.s16((self + 0x28u))) >= 0)
        {
            c.put16((pTbl + 0x12u), c.s16((self + 0x28u)));
            c.put16((pTbl + 0x10u), c.s16((pTbl + 0x12u)));
        }
        if (static_cast<int32_t>(c.s16((self + 0x2Au))) >= 0)
        {
            c.put16((pTbl + 0x14u), c.s16((self + 0x2Au)));
        }
        break;
        case 1:;
        c.unset(o0, 0x2u);
        c.call(0x2CF058u, 0x2CEAE4u, {I(self), I((self + 0x40u)), I(o0), I(0x0u)}); // cSe::GetDistDir
        c.call(0x3751B8u, 0x2CEAF0u, {I(pTbl), I16(c.s16(o0))}); // SdeIssDistSet
        t3 = static_cast<int32_t>(c.v0());
        if (t3 == (-1))
        {
            result = 0;
            goto done;
        }
        break;
        case 2:;
        c.unset(o1, 0x2u);
        c.call(0x2CF058u, 0x2CEB18u, {I(self), I((self + 0x40u)), I(o0), I(o1)}); // cSe::GetDistDir
        c.call(0x3751B8u, 0x2CEB28u, {I(pTbl), I16(c.s16(o0))}); // SdeIssDistSet
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == (-1))
        {
            result = 0;
            c.loop();
            goto done;
        }
        c.call(0x3752A0u, 0x2CEB40u, {I(pTbl), I16(c.s16(o1))}); // SdeIssDirSet
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == (-1))
        {
            result = 0;
            goto done;
        }
        c.put32((self + 0xCu), c.s32((self + 0xCu)) | 2);
        c.put16((pTbl + 0xAu), 0xFu);
        break;
        case 3:;
        c.call(0x2CF058u, 0x2CEB60u, {I(self), I((self + 0x40u)), I(0x0u), I(o1)}); // cSe::GetDistDir
        c.call(0x3751B8u, 0x2CEB70u, {I(pTbl), I16(c.s16((self + 0x34u)))}); // SdeIssDistSet
        t6 = static_cast<int32_t>(c.v0());
        if (t6 == (-1))
        {
            result = 0;
            c.loop();
            goto done;
        }
        c.call(0x3752A0u, 0x2CEB88u, {I(pTbl), I16(c.s16(o1))}); // SdeIssDirSet
        t7 = static_cast<int32_t>(c.v0());
        if (t7 == (-1))
        {
            result = 0;
            goto done;
        }
        c.put32((self + 0xCu), c.s32((self + 0xCu)) | 2);
        c.put16((pTbl + 0xAu), 0xFu);
        break;
    }
    if (((static_cast<uint64_t>(c.bits((self + 0x18u), 2u, 1u, 8u)) != 0) && (!(static_cast<uint64_t>(c.bits((self + 0x18u), 19u, 1u, 8u)) != 0))))
    {
        c.put16((pTbl + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x10u)))), c.f32(0x5FEE64u))))));
        c.put16((pTbl + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x12u)))), c.f32(0x5FEE64u))))));
        c.put16((pTbl + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((pTbl + 0xAu))) | 11));
        c.put32((self + 0xCu), c.s32((self + 0xCu)) | 2);
    }
    if ((c.u32((self + 0x18u)) & 0x20u) != 0)
    {
        c.put16((pTbl + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x10u)))), c.f32(0x5FEE70u))))));
        c.put16((pTbl + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x12u)))), c.f32(0x5FEE70u))))));
        c.put16((pTbl + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((pTbl + 0xAu))) | 11));
        c.put32((self + 0xCu), c.s32((self + 0xCu)) | 2);
    }
    if ((c.u32((self + 0x18u)) & 0x10000u) != 0)
    {
        c.put16((pTbl + 0x1Cu), static_cast<uint16_t>(sub(static_cast<int32_t>(c.u16((pTbl + 0x1Cu))), 3840)));
        if ((c.u32((self + 0x1Cu)) & 2u) != 0)
        {
            c.put16((pTbl + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x10u)))), 1.4f)))));
            c.put16((pTbl + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x12u)))), 1.4f)))));
        }
        if ((c.u32((self + 0x1Cu)) & 4u) != 0)
        {
            c.put16((pTbl + 0x10u), 0);
            c.put16((self + 0x2Cu), c.s16((pTbl + 0x10u)));
            c.put16((pTbl + 0x12u), 0);
            c.put16((self + 0x2Eu), c.s16((pTbl + 0x12u)));
        }
        c.put16((pTbl + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((pTbl + 0xAu))) | 11));
        c.put32((self + 0xCu), c.s32((self + 0xCu)) | 2);
    }
    else
    {
        if (((static_cast<uint64_t>(c.bits((self + 0x18u), 33u, 1u, 8u)) != 0) || (static_cast<uint64_t>(c.bits((self + 0x18u), 34u, 1u, 8u)) != 0)))
        {
            if (((static_cast<int32_t>(c.s16((self + 0x2Cu))) != static_cast<int32_t>(c.s16((pTbl + 0x10u)))) || (static_cast<int32_t>(c.s16((self + 0x2Eu))) != static_cast<int32_t>(c.s16((pTbl + 0x12u))))))
            {
                c.put16((pTbl + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((pTbl + 0xAu))) | 11));
                c.put32((self + 0xCu), c.s32((self + 0xCu)) | 2);
            }
        }
    }
    if ((c.u32((self + 0x18u)) & 0x200u) != 0)
    {
        o = (self + 0x40u);
        {
            vf4 = c.quad(o);
            c.putQuad(o2, vf4);
        }
        {
            vf4 = c.quad(0x5FEEC0u);
            c.putQuad(o3, vf4);
        }
        c.call(0x308DA8u, 0x2CEDC8u, {I(0x747B20u), I(o2), I(o3)}); // HideModelMgr::isHitHidden
        t9 = static_cast<uint8_t>(c.v0());
        if (t9 != 0)
        {
            c.put16((pTbl + 0x10u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x10u)))), 0.3f)))));
            c.put16((self + 0x2Cu), c.s16((pTbl + 0x10u)));
            c.put16((pTbl + 0x12u), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pTbl + 0x12u)))), 0.3f)))));
            c.put16((self + 0x2Eu), c.s16((pTbl + 0x12u)));
            c.put16((pTbl + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((pTbl + 0xAu))) | 11));
            c.put32((self + 0xCu), c.s32((self + 0xCu)) | 2);
        }
        else
        {
            if (((static_cast<int32_t>(c.s16((self + 0x2Cu))) != static_cast<int32_t>(c.s16((pTbl + 0x10u)))) || (static_cast<int32_t>(c.s16((self + 0x2Eu))) != static_cast<int32_t>(c.s16((pTbl + 0x12u))))))
            {
                c.put16((pTbl + 0xAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((pTbl + 0xAu))) | 11));
                c.put32((self + 0xCu), c.s32((self + 0xCu)) | 2);
            }
        }
    }
    if (!((c.s32((self + 0xCu)) & 2) != 0))
    {
        result = 1;
        goto done;
    }
    c.put32((self + 0xCu), c.s32((self + 0xCu)) ^ 2);
    pTbl_2 = pTbl;
    {
        if (static_cast<int32_t>(c.s16((pTbl_2 + 0x10u))) > 128)
        {
            c.put16((pTbl_2 + 0x10u), 128);
        }
        if (static_cast<int32_t>(c.s16((pTbl_2 + 0x12u))) > 128)
        {
            c.put16((pTbl_2 + 0x12u), 128);
        }
    }
    diff = (sub(static_cast<int32_t>(c.s16((pTbl + 0x10u))), static_cast<int32_t>(c.s16((self + 0x2Cu)))));
    x = diff;
    {
        t10 = ((x < 0) ? sub(int32_t{0}, x) : x);
    }
    if (t10 > 6)
    {
        c.put16((pTbl + 0x10u), static_cast<int16_t>(((diff < 0) ? (sub(static_cast<int32_t>(c.s16((self + 0x2Cu))), 6)) : (add(static_cast<int32_t>(c.s16((self + 0x2Cu))), 6)))));
    }
    c.put16((self + 0x2Cu), c.s16((pTbl + 0x10u)));
    diff = (sub(static_cast<int32_t>(c.s16((pTbl + 0x12u))), static_cast<int32_t>(c.s16((self + 0x2Eu)))));
    x_2 = diff;
    {
        t11 = ((x_2 < 0) ? sub(int32_t{0}, x_2) : x_2);
    }
    if (t11 > 6)
    {
        c.put16((pTbl + 0x12u), static_cast<int16_t>(((diff < 0) ? (sub(static_cast<int32_t>(c.s16((self + 0x2Eu))), 6)) : (add(static_cast<int32_t>(c.s16((self + 0x2Eu))), 6)))));
    }
    c.put16((self + 0x2Eu), c.s16((pTbl + 0x12u)));
    diff = (sub(static_cast<int32_t>(c.s16((pTbl + 0x14u))), static_cast<int32_t>(c.s16((self + 0x30u)))));
    x_3 = diff;
    {
        t12 = ((x_3 < 0) ? sub(int32_t{0}, x_3) : x_3);
    }
    if (t12 > 3)
    {
        c.put16((pTbl + 0x14u), static_cast<int16_t>(((diff >= 0) ? (add(static_cast<int32_t>(c.s16((self + 0x30u))), 3)) : (sub(static_cast<int32_t>(c.s16((self + 0x30u))), 3)))));
    }
    c.put16((self + 0x30u), c.s16((pTbl + 0x14u)));
    once0 = 0u;
    for (;;)
    {
        if (!((sub(static_cast<int32_t>(c.s16((pTbl + 0x16u))), static_cast<int32_t>(c.s16((self + 0x32u))))) >= 180)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16((pTbl + 0x16u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((pTbl + 0x16u))), 360)));
        }
    }
    once1 = 0u;
    for (;;)
    {
        if (!((sub(static_cast<int32_t>(c.s16((pTbl + 0x16u))), static_cast<int32_t>(c.s16((self + 0x32u))))) <= (-180))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16((pTbl + 0x16u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((pTbl + 0x16u))), 360)));
        }
    }
    dirDiff = (sub(static_cast<int32_t>(c.s16((pTbl + 0x16u))), static_cast<int32_t>(c.s16((self + 0x32u)))));
    x_4 = dirDiff;
    {
        t13 = ((x_4 < 0) ? sub(int32_t{0}, x_4) : x_4);
    }
    if (t13 > 12)
    {
        c.put16((pTbl + 0x16u), static_cast<int16_t>(((dirDiff < 0) ? (sub(static_cast<int32_t>(c.s16((self + 0x32u))), 12)) : (add(static_cast<int32_t>(c.s16((self + 0x32u))), 12)))));
    }
    c.put16((self + 0x32u), static_cast<int16_t>((remainder(static_cast<int32_t>(c.s16((pTbl + 0x16u))), 720))));
    c.call(0x374F30u, 0x2CF038u, {I(c.s32((self + 0x14u))), I(pTbl)}); // SdeIssParamSet
    t14 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t14 != (-1)));
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cSe::GetDistDir (cSnd_CalcListenerPanDist)
template <class Env>
bool f2CF058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // localPos
    uint32_t self{};
    uint32_t pos{};
    uint32_t pDist{};
    uint32_t pDir{};
    float rate{};
    uint32_t t1{};
    float ang{};
    float t2{};
    int32_t side{};
    float len{};
    uint32_t t3{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    pDist = static_cast<uint32_t>(c.arg(2));
    pDir = static_cast<uint32_t>(c.arg(3));
    rate = 1.0f;
    if (pDir != 0)
    {
        c.unset(o0, 0x10u);
        c.call(0x30A2B0u, 0x2CF0A4u, {I(o0), I(0x5FEED0u), I(pos)}); // sceVu0ApplyMatrix
        c.call(0x1F8180u, 0x2CF0B0u, {}, {c.f32((o0 + 0x8u)), c.f32(o0)}); // capVu0Atan2
        t2 = c.f0();
        ang = t2;
        if (flt(ang, 0.0f))
        {
            ang = fadd(ang, 6.2831855f);
        }
        ang = fmul(ang, 57.295776f);
        c.put16(pDir, static_cast<int16_t>(toInt((fadd(ang, 0.5f)))));
        c.put16(pDir, static_cast<int16_t>(remainder(static_cast<int32_t>(c.s16(pDir)), 360)));
        if (c.s32(0x5FEF10u) == 0)
        {
            side = (remainder((add(static_cast<int32_t>(c.s16(pDir)), 270)), 360));
            if (((side >= 51) && (side <= 309)))
            {
                if (side <= 180)
                {
                    rate = fadd(rate, (fmul(toFloat((sub(side, 50))), 0.008f)));
                }
                else
                {
                    rate = fadd(rate, (fmul(toFloat((sub(310, side))), 0.008f)));
                }
            }
        }
    }
    if (pDist != 0)
    {
        c.call(0x1F7E48u, 0x2CF1B0u, {I(0x5FEEC0u), I(pos)}); // capVu0LengthAB
        t4 = c.f0();
        len = (fmul(t4, rate));
        if (flt(3.2e+04f, len))
        {
            len = 3.2e+04f;
        }
        if (flt(len, 0.0f))
        {
            len = 0.0f;
        }
        c.put16(pDist, static_cast<int16_t>(toInt(len)));
    }
done:
    return c.leave();
}

// cSe::GetTbl (cSnd_SeCheckParam)
template <class Env>
bool f2CF218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t blk{};
    int16_t no{};
    uint32_t pTbl{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    pTbl = static_cast<uint32_t>(c.arg(3));
    c.call(0x374CB8u, 0x2CF238u, {I16(blk), I16(no), I(pTbl)}); // SdeIssTblGet
    t1 = static_cast<int32_t>(c.v0());
    result = ((t1 == (-1)) ? (-1) : 0);
done:
    c.returnI(result);
    return c.leave();
}

// cSe::GetTblVol (func_002CF258)
template <class Env>
bool f2CF258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTbl{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pTbl = static_cast<uint32_t>(c.arg(1));
    c.call(0x3756F0u, 0x2CF26Cu, {}); // SdeSystemOutModeGet
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 2:;
        result = static_cast<int32_t>(c.s16((pTbl + 0x12u)));
        goto done;
        default:;
        result = static_cast<int32_t>(c.s16((pTbl + 0x10u)));
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSe::GetVol (func_002CF298)
template <class Env>
bool f2CF298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3756F0u, 0x2CF2ACu, {}); // SdeSystemOutModeGet
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 2:;
        result = static_cast<int32_t>(c.s16((self + 0x2Eu)));
        goto done;
        default:;
        result = static_cast<int32_t>(c.s16((self + 0x2Cu)));
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::cSeData (cSeData_Init)
template <class Env>
bool f2CF2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0x18u), 0x0u);
    c.put32((self + 0x1Cu), 0);
    c.put32((self + 0x20u), 0x0u);
    c.put32((self + 0x24u), 0x0u);
    c.put32((self + 0x28u), (-1));
    c.put32((self + 0x3Cu), (-1));
done:
    c.returnI(self);
    return c.leave();
}

// cSeData::Release (cSeData_Release)
template <class Env>
bool f2CF310(Env &env, R5900Context *ctx)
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
    int32_t t7{};
    uint32_t pHeap{};
    uint32_t p{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBE68u, 0x2CF334u, {I(0x5FEE00u), I(c.s32((self + 0x2Cu))), I(0)}); // cSnd::SeStopBlk
    c.call(0x2CF830u, 0x2CF33Cu, {I(self)}); // cSeData::IsReadEnd
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x200F50u, 0x2CF354u, {I(0x583F20u), I(static_cast<uint32_t>(c.s32((self + 0x38u))))}); // cDvd::Cancel
    }
    c.call(0x2CFD38u, 0x2CF360u, {I(self), I(4)}); // cSeData::CkFlag
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 1;
    if (t4 != 0)
    {
        c.call(0x2CFD38u, 0x2CF378u, {I(self), I(8)}); // cSeData::CkFlag
        t3 = static_cast<int32_t>(c.v0());
        t4 = !(t3 != 0);
    }
    t6 = (t4 != 0);
    if (t6 != 0)
    {
        c.call(0x323000u, 0x2CF388u, {I(c.s32((self + 0x28u)))}); // ADXF_GetPtStat
        t5 = static_cast<int32_t>(c.v0());
        t6 = t5 == 2;
    }
    if ((t6 != 0))
    {
        c.call(0x322F58u, 0x2CF39Cu, {}); // ADXF_StopPtLd
    }
    if (c.u32((self + 0x10u)) != 0)
    {
        c.call(0x2CFD38u, 0x2CF3B0u, {I(self), I(256)}); // cSeData::CkFlag
        t7 = static_cast<int32_t>(c.v0());
        if (!(t7 != 0))
        {
            pHeap = c.u32((self + 0x8u));
            p = c.u32((self + 0x10u));
            {
                if (p != 0)
                {
                    c.call(0x2A9680u, 0x2CF3CCu, {I(pHeap), I(p)}); // cHeap::free
                }
            }
        }
        c.call(0x375A78u, 0x2CF3D4u, {I16(static_cast<int16_t>(c.s32((self + 0x2Cu))))}); // SdeSsqDataClear
    }
    if (c.u32((self + 0x18u)) != 0)
    {
        c.call(0x3B5A50u, 0x2CF3E8u, {I(c.u32((self + 0x18u)))}); // sceSifFreeIopHeap
    }
    if (c.s32((self + 0x1Cu)) != 0)
    {
        c.call(0x2CFE48u, 0x2CF3FCu, {I(self), I(c.s32((self + 0x1Cu)))}); // cSeData::SpuFree
    }
    if (c.u32((self + 0x24u)) != 0)
    {
        c.call(0x2A9680u, 0x2CF410u, {I(c.u32((self + 0x8u))), I(c.u32((self + 0x24u)))}); // cHeap::free
    }
    c.call(0x3A52F0u, 0x2CF420u, {I(self), I(0), I(0x40u)}); // memset
    c.put32((self + 0x28u), (-1));
    c.put32((self + 0x3Cu), (-1));
done:
    return c.leave();
}

// cSeData::Move (cSeData_Update)
template <class Env>
bool f2CF440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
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
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CFD38u, 0x2CF45Cu, {I(self), I(1)}); // cSeData::CkFlag
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    if (c.s32(self) != 0)
    {
        c.call(0x2CFC88u, 0x2CF478u, {I(self)}); // cSeData::IsRelease
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            c.call(0x375128u, 0x2CF488u, {I16(static_cast<int16_t>(c.s32((self + 0x2Cu))))}); // SdeIssBlkStatGet
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                goto done;
            }
            c.call(0x2CF9A8u, 0x2CF498u, {I(self)}); // cSeData::IsSendEnd
            t4 = static_cast<int32_t>(c.v0());
            if (!(t4 != 0))
            {
                goto done;
            }
            c.call(0x2CFD38u, 0x2CF4ACu, {I(self), I(4)}); // cSeData::CkFlag
            t5 = static_cast<int32_t>(c.v0());
            t7 = t5 == 1;
            if (t7 != 0)
            {
                c.call(0x2CFD38u, 0x2CF4BCu, {I(self), I(8)}); // cSeData::CkFlag
                t6 = static_cast<int32_t>(c.v0());
                t7 = !(t6 != 0);
            }
            t9 = (t7 != 0);
            if (t9 != 0)
            {
                c.call(0x323000u, 0x2CF4CCu, {I(c.s32((self + 0x28u)))}); // ADXF_GetPtStat
                t8 = static_cast<int32_t>(c.v0());
                t9 = t8 == 2;
            }
            if ((t9 != 0))
            {
                goto done;
            }
            c.call(0x2CF310u, 0x2CF4E0u, {I(self)}); // cSeData::Release
            goto done;
        }
        if (c.s32(self) != 1)
        {
            goto done;
        }
    }
    c.call(0x2CFD38u, 0x2CF4FCu, {I(self), I(2)}); // cSeData::CkFlag
    t10 = static_cast<int32_t>(c.v0());
    if (!(t10 != 0))
    {
        c.call(0x2CF830u, 0x2CF50Cu, {I(self)}); // cSeData::IsReadEnd
        t11 = static_cast<int32_t>(c.v0());
        if (t11 == 1)
        {
            c.call(0x2CFA08u, 0x2CF520u, {I(self)}); // cSeData::SetHead
            t12 = static_cast<int32_t>(c.v0());
            if (!(t12 != 0))
            {
                c.call(0x2CFC98u, 0x2CF584u, {I(self)}); // cSeData::SetRelease
            }
        }
    }
    else
    {
        c.call(0x2CFD38u, 0x2CF530u, {I(self), I(32)}); // cSeData::CkFlag
        t13 = static_cast<int32_t>(c.v0());
        if (!(t13 != 0))
        {
            c.call(0x2CFD38u, 0x2CF540u, {I(self), I(16)}); // cSeData::CkFlag
            t14 = static_cast<int32_t>(c.v0());
            if (!(t14 != 0))
            {
                c.call(0x2CF888u, 0x2CF550u, {I(self)}); // cSeData::SendIop
                t15 = static_cast<int32_t>(c.v0());
                if (!(t15 != 0))
                {
                    goto done;
                }
            }
            c.call(0x2CF868u, 0x2CF560u, {I(self)}); // cSeData::IsBlkFree
            t16 = static_cast<int32_t>(c.v0());
            if (t16 == 1)
            {
                c.call(0x2CF8E8u, 0x2CF574u, {I(self)}); // cSeData::SendSpu
                t17 = static_cast<int32_t>(c.v0());
                if (!(t17 != 0))
                {
                    c.call(0x2CFC98u, 0x2CF584u, {I(self)}); // cSeData::SetRelease
                }
            }
        }
        else
        {
            c.call(0x2CFD38u, 0x2CF594u, {I(self), I(4)}); // cSeData::CkFlag
            t18 = static_cast<int32_t>(c.v0());
            t20 = t18 == 1;
            if (t20 != 0)
            {
                c.call(0x2CFD38u, 0x2CF5A8u, {I(self), I(8)}); // cSeData::CkFlag
                t19 = static_cast<int32_t>(c.v0());
                t20 = !(t19 != 0);
            }
            t22 = (t20 != 0);
            if (t22 != 0)
            {
                c.call(0x323000u, 0x2CF5B8u, {I(c.s32((self + 0x28u)))}); // ADXF_GetPtStat
                t21 = static_cast<int32_t>(c.v0());
                t22 = t21 == 3;
            }
            if ((t22 != 0))
            {
                c.call(0x2CFCB0u, 0x2CF5CCu, {I(self), I(8)}); // cSeData::SetFlag
            }
            c.call(0x2CF9A8u, 0x2CF5D4u, {I(self)}); // cSeData::IsSendEnd
            t23 = static_cast<int32_t>(c.v0());
            if (t23 == 1)
            {
                c.call(0x2CFB60u, 0x2CF5E8u, {I(self)}); // cSeData::SetDriver
            }
        }
    }
done:
    return c.leave();
}

// cSeData::Load (cSeData_LoadFile)
template <class Env>
bool f2CF600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    int32_t no{};
    uint32_t name{};
    int32_t result{};
    uint8_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    if (c.s32(self) != 0)
    {
        if (!((c.u32(0x747A2Cu) & 0x80000000u) != 0))
        {
            result = 0;
            goto done;
        }
        c.call(0x2CF310u, 0x2CF640u, {I(self)}); // cSeData::Release
    }
    c.put32(self, 1);
    c.put32((self + 0x2Cu), no);
    c.put32((self + 0x3Cu), 0x7FFFFFFF);
    c.call(0x2CFD50u, 0x2CF660u, {I(self)}); // cSeData::SetHeap
    c.call(0x3A6C58u, 0x2CF674u, {I(o0), I(0x44CF68u), I(name)}); // sprintf
    c.call(0x2011F8u, 0x2CF688u, {I(0x583F20u), I(o0)}); // cDvd::FileExist
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x2CF310u, 0x2CF6CCu, {I(self)}); // cSeData::Release
        result = 0;
        goto done;
    }
    c.call(0x200CB0u, 0x2CF6B0u, {I(0x583F20u), I(o0), I((self + 0x10u)), I(c.u32((self + 0x8u))), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x38u), static_cast<int32_t>(t2));
    if (((!(c.s32((self + 0x38u)) != 0)) || (!(c.u32((self + 0x10u)) != 0))))
    {
        c.call(0x2CF310u, 0x2CF6CCu, {I(self)}); // cSeData::Release
        result = 0;
        goto done;
    }
    c.call(0x2CFCB0u, 0x2CF6DCu, {I(self), I(1)}); // cSeData::SetFlag
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::Load (cSeData_LoadNumbered)
template <class Env>
bool f2CF6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // name
    uint32_t self{};
    int32_t no{};
    int32_t id{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    c.call(0x2CFE68u, 0x2CF720u, {I(self), I(no), I(id), I(o0)}); // cSeData::GetName
    c.call(0x2CF600u, 0x2CF730u, {I(self), I(no), I(o0)}); // cSeData::Load
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (ret == 1)
    {
        c.put32((self + 0x3Cu), id);
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::Set (cSeData_LoadFromBuf)
template <class Env>
bool f2CF760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t data{};
    int32_t id{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    data = static_cast<uint32_t>(c.arg(2));
    id = static_cast<int32_t>(c.arg(3));
    if (c.s32(self) != 0)
    {
        c.call(0x2CF310u, 0x2CF79Cu, {I(self)}); // cSeData::Release
    }
    c.put32(self, 1);
    c.put32((self + 0x2Cu), no);
    c.put32((self + 0x3Cu), id);
    c.call(0x2CFD50u, 0x2CF7B4u, {I(self)}); // cSeData::SetHeap
    c.put32((self + 0x10u), data);
    c.call(0x2CFCB0u, 0x2CF7C4u, {I(self), I(385)}); // cSeData::SetFlag
    c.call(0x2CFA08u, 0x2CF7CCu, {I(self)}); // cSeData::SetHead
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x2CFC98u, 0x2CF80Cu, {I(self)}); // cSeData::SetRelease
        result = 0;
        goto done;
    }
    c.call(0x2CF868u, 0x2CF7DCu, {I(self)}); // cSeData::IsBlkFree
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x2CF888u, 0x2CF7ECu, {I(self)}); // cSeData::SendIop
        t3 = static_cast<int32_t>(c.v0());
        t5 = !(t3 != 0);
        if (t5 == 0)
        {
            c.call(0x2CF8E8u, 0x2CF7FCu, {I(self)}); // cSeData::SendSpu
            t4 = static_cast<int32_t>(c.v0());
            t5 = !(t4 != 0);
        }
        if ((t5 != 0))
        {
            c.call(0x2CFC98u, 0x2CF80Cu, {I(self)}); // cSeData::SetRelease
            result = 0;
            goto done;
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::IsReadEnd (cSeData_IsReadDone)
template <class Env>
bool f2CF830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.s32((self + 0x38u)) != 0))
    {
        result = 1;
        goto done;
    }
    c.call(0x201098u, 0x2CF84Cu, {I(0x583F20u), I(static_cast<uint32_t>(c.s32((self + 0x38u))))}); // cDvd::Check
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 == 0));
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::IsBlkFree (cSeData_IsBankIdle)
template <class Env>
bool f2CF868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x375128u, 0x2CF878u, {I16(static_cast<int16_t>(c.s32((self + 0x2Cu))))}); // SdeIssBlkStatGet
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 == 0));
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::SendIop (cSeData_AllocSysMem)
template <class Env>
bool f2CF888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x18u)) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.u32((c.u32((self + 0x10u)) + 0x20u)) != c.u32((self + 0x10u)))
    {
        c.call(0x2D3050u, 0x2CF8C4u, {I(0x603A40u), I(c.u32((c.u32((self + 0x10u)) + 0x20u))), I((self + 0x18u)), I(static_cast<uint32_t>(c.s32((c.u32((self + 0x10u)) + 0x24u))))}); // cSndTransferList::SendIop
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x30u), t1);
    }
    c.call(0x2CFCB0u, 0x2CF8D4u, {I(self), I(16)}); // cSeData::SetFlag
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::SendSpu (cSeData_ResolveBank)
template <class Env>
bool f2CF8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t pSpu{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x1Cu)) != 0)
    {
        result = 0;
        goto done;
    }
    pSpu = c.u32((c.u32((self + 0x10u)) + 0x28u));
    if (pSpu != c.u32((self + 0x10u)))
    {
        c.call(0x2CFE28u, 0x2CF924u, {I(self), I(c.s32((c.u32((self + 0x10u)) + 0x2Cu)))}); // cSeData::SpuAlloc
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x1Cu), t1);
        if (!(c.s32((self + 0x1Cu)) != 0))
        {
            result = 0;
            goto done;
        }
        if ((c.u32(0x747A34u) & 0x10000000u) != 0)
        {
            c.call(0x3A6A20u, 0x2CF964u, {I(0x44CF78u), I(c.s32((self + 0x3Cu))), I(c.s32((self + 0x2Cu))), I(c.s32((c.u32((self + 0x10u)) + 0x2Cu)))}); // printf
        }
        c.call(0x2D30E0u, 0x2CF980u, {I(0x603A40u), I(pSpu), I(static_cast<uint32_t>(c.s32((self + 0x1Cu)))), I(static_cast<uint32_t>(c.s32((c.u32((self + 0x10u)) + 0x2Cu))))}); // cSndTransferList::SendSpu
        t2 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x34u), t2);
    }
    c.call(0x2CFCB0u, 0x2CF990u, {I(self), I(32)}); // cSeData::SetFlag
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::IsSendEnd (cSeData_HasBankKeys)
template <class Env>
bool f2CF9A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D2EE8u, 0x2CF9D0u, {I(0x603A40u), I(c.s32((self + 0x30u)))}); // cSndTransferList::IsEnd
    t1 = static_cast<int32_t>(c.v0());
    t3 = !(t1 != 0);
    if (t3 == 0)
    {
        c.call(0x2D2EE8u, 0x2CF9E4u, {I(0x603A40u), I(c.s32((self + 0x34u)))}); // cSndTransferList::IsEnd
        t2 = static_cast<int32_t>(c.v0());
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::SetHead (cSeData_CheckImage)
template <class Env>
bool f2CFA08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t top{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A5BD8u, 0x2CFA2Cu, {I(c.u32((self + 0x10u))), I(0x44CFB8u), I(3u)}); // strncmp
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    if (!feq(c.f32((c.u32((self + 0x10u)) + 0x4u)), 1.1f))
    {
        result = 0;
        goto done;
    }
    if (!(c.u32((c.u32((self + 0x10u)) + 0x10u)) != 0))
    {
        result = 0;
        goto done;
    }
    if (!(c.u8((c.u32((self + 0x10u)) + 0xCu)) != 0))
    {
        top = static_cast<int32_t>(c.u32((self + 0x10u)));
        c.put32((c.u32((self + 0x10u)) + 0x10u), static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((c.u32((self + 0x10u)) + 0x10u))), top))));
        c.put32((c.u32((self + 0x10u)) + 0x20u), static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((c.u32((self + 0x10u)) + 0x20u))), top))));
        c.put32((c.u32((self + 0x10u)) + 0x28u), static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((c.u32((self + 0x10u)) + 0x28u))), top))));
        if (c.u32((c.u32((self + 0x10u)) + 0x18u)) != 0)
        {
            c.put32((c.u32((self + 0x10u)) + 0x18u), static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((c.u32((self + 0x10u)) + 0x18u))), top))));
        }
        c.put8((c.u32((self + 0x10u)) + 0xCu), 1u);
    }
    c.put32((self + 0x14u), c.u32((c.u32((self + 0x10u)) + 0x10u)));
    if (c.s32((self + 0x3Cu)) == 0x7FFFFFFF)
    {
        c.put32((self + 0x3Cu), c.s32((c.u32((self + 0x10u)) + 0x8u)));
    }
    c.put32((self + 0x28u), (add(c.s32((self + 0x2Cu)), 130)));
    c.put32((self + 0x20u), c.u32((c.u32((self + 0x10u)) + 0x18u)));
    c.call(0x2CFCB0u, 0x2CFB04u, {I(self), I(4)}); // cSeData::SetFlag
    if (c.s32((c.u32((self + 0x10u)) + 0x30u)) != 0)
    {
        c.call(0x2CFBC0u, 0x2CFB1Cu, {I(self)}); // cSeData::LoadAfs
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 != 0))
        {
            c.call(0x2CFCB0u, 0x2CFB2Cu, {I(self), I(8)}); // cSeData::SetFlag
        }
    }
    else
    {
        c.call(0x2CFCB0u, 0x2CFB3Cu, {I(self), I(8)}); // cSeData::SetFlag
    }
    c.call(0x2CFCB0u, 0x2CFB48u, {I(self), I(2)}); // cSeData::SetFlag
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::SetDriver (cSeData_RegisterBank)
template <class Env>
bool f2CFB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x374B70u, 0x2CFB8Cu, {I16(static_cast<int16_t>(c.s32((self + 0x2Cu)))), I(c.u32((self + 0x14u))), I(static_cast<int32_t>(c.u32((self + 0x18u)))), I(c.s32((self + 0x1Cu))), I(c.u32((c.u32((self + 0x10u)) + 0x18u)))}); // SdeIssDataSet
    c.call(0x375988u, 0x2CFBA0u, {I16(static_cast<int16_t>(c.s32((self + 0x2Cu)))), I(c.u32((self + 0x14u))), I(static_cast<int32_t>(c.u32((self + 0x18u)))), I(c.s32((self + 0x1Cu)))}); // SdeSsqDataSet
    c.call(0x2CFCB0u, 0x2CFBACu, {I(self), I(64)}); // cSeData::SetFlag
done:
    return c.leave();
}

// cSeData::LoadAfs (cSeData_PrepareDecode)
template <class Env>
bool f2CFBC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t file{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CFC68u, 0x2CFBD4u, {I(self)}); // cSeData::IsAlive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2CFBFCu, {I(((quotient((c.u32(c.u32((self + 0x20u))) + 0x8Eu), 2u)) * 4u)), I(0x10u), I(c.u32((self + 0x8u)))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x24u), t2);
    c.call(0x1FF9C0u, 0x2CFC20u, {I(0x580D40u), I((c.u32((self + 0x10u)) + static_cast<uint32_t>(c.s32((c.u32((self + 0x10u)) + 0x30u))))), I(0x0u), I(0x0u)}); // cDir::getFileNo
    t3 = static_cast<int32_t>(c.v0());
    file = t3;
    c.call(0x322A68u, 0x2CFC34u, {I(c.s32((self + 0x28u))), I(0), I(file), I(c.u32((self + 0x24u)))}); // ADXF_LoadPartitionFromAfsNw
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CFCB0u, 0x2CFC48u, {I(self), I(4)}); // cSeData::SetFlag
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::IsAlive (cSeData_IsAlive)
template <class Env>
bool f2CFC68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32(self) == 2));
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::IsFree (cSeData_IsFree)
template <class Env>
bool f2CFC78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32(self) == 0));
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::IsRelease (cSeData_IsFailed)
template <class Env>
bool f2CFC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32(self) == 3));
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::SetRelease (cSeData_SetFailed)
template <class Env>
bool f2CFC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32(self) != 0)
    {
        c.put32(self, 3);
    }
done:
    return c.leave();
}

// cSeData::SetFlag (cSeData_AddLoadBits)
template <class Env>
bool f2CFCB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x4u), c.s32((self + 0x4u)) | flag);
    c.call(0x2CFD38u, 0x2CFCD4u, {I(self), I(127)}); // cSeData::CkFlag
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x2CFD38u, 0x2CFCECu, {I(self), I(128)}); // cSeData::CkFlag
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 != 0))
        {
            if (c.u32((c.u32((self + 0x10u)) + 0x20u)) != c.u32((self + 0x10u)))
            {
                c.call(0x2A9648u, 0x2CFD10u, {I(c.u32((self + 0x8u))), I(c.u32((self + 0x10u))), I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((c.u32((self + 0x10u)) + 0x20u)) - c.u32((self + 0x10u))))), I(0x10u)}); // cHeap::shrink
            }
            c.toItself(0x2CFD1Cu, {I(self), I(128)});
            f2CFCB0(env, ctx);
            c.fromItself(); // SetFlag__7cSeDatai
        }
        c.put32(self, 2);
    }
done:
    return c.leave();
}

// cSeData::CkFlag (cSeData_HasLoadBits)
template <class Env>
bool f2CFD38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    result = static_cast<int32_t>(static_cast<uint8_t>((c.s32((self + 0x4u)) & flag) == flag));
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::SetHeap (cSeData_SelectHeap)
template <class Env>
bool f2CFD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x2Cu)))
    {
        case 0:;
        c.put32((self + 0x8u), 0x754210u);
        c.put32((self + 0xCu), 0x602F80u);
        break;
        case 3:;
        c.put32((self + 0x8u), 0x754210u);
        c.put32((self + 0xCu), 0x602F80u);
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
            c.put32((self + 0x8u), 0x754220u);
        }
        else
        {
            c.put32((self + 0x8u), 0x754210u);
        }
        c.put32((self + 0xCu), 0x6036A0u);
        break;
        default:;
        c.put32((self + 0x8u), 0x754210u);
        c.put32((self + 0xCu), 0x603310u);
        break;
    }
done:
    return c.leave();
}

// cSeData::SpuAlloc (cSeData_HeapAlloc)
template <class Env>
bool f2CFE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t size{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    c.call(0x2CD7C8u, 0x2CFE38u, {I(c.u32((self + 0xCu))), I(size)}); // cSpuHeap::Alloc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cSeData::SpuFree (cSeData_HeapFree)
template <class Env>
bool f2CFE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t adrs{};
    self = static_cast<uint32_t>(c.arg(0));
    adrs = static_cast<int32_t>(c.arg(1));
    c.call(0x2CD890u, 0x2CFE58u, {I(c.u32((self + 0xCu))), I(adrs)}); // cSpuHeap::Free
done:
    return c.leave();
}

// cSeData::GetName (cSeData_MakeFileName)
template <class Env>
bool f2CFE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t id{};
    uint32_t name{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    name = static_cast<uint32_t>(c.arg(3));
    switch (no)
    {
        case 3:;
        c.call(0x3A6C58u, 0x2CFEFCu, {I(name), I(0x44D010u), I(c.u32(0x3C310Cu)), I((id & 255))}); // sprintf
        break;
        case 2:;
        c.call(0x3A6C58u, 0x2CFED8u, {I(name), I(0x44D018u), I(c.u32((0x3C3100u + static_cast<uint32_t>(no) * 4u))), I((id & 4095))}); // sprintf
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
        c.call(0x3A6C58u, 0x2CFEFCu, {I(name), I(0x44D010u), I(c.u32(0x3C3104u)), I((id & 255))}); // sprintf
        break;
        case 6:;
        c.call(0x3A6C58u, 0x2CFF20u, {I(name), I(0x44D010u), I(c.u32(0x3C3118u)), I((id & 255))}); // sprintf
        break;
    }
done:
    return c.leave();
}

// cBgmData::cBgmData (cBgmData_Init)
template <class Env>
bool f2CFF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(self, 0u);
    c.put8((self + 0x1u), 0u);
    c.put32((self + 0x4u), 0);
    c.put32((self + 0xCu), 0x0u);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0x18u), (-1));
    c.put32((self + 0x20u), (-1));
done:
    c.returnI(self);
    return c.leave();
}

// cBgmData::IsReady (cBgmData_IsReady)
template <class Env>
bool f2CFF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x4u)) == 15));
done:
    c.returnI(result);
    return c.leave();
}

// cBgmData::IsFree (cBgmData_IsEmpty)
template <class Env>
bool f2CFF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x4u)) == 0));
done:
    c.returnI(result);
    return c.leave();
}

// cBgmData::Release (cBgmData_Reset)
template <class Env>
bool f2CFF90(Env &env, R5900Context *ctx)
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
    c.call(0x2D0318u, 0x2CFFA4u, {I(self)}); // cBgmData::IsReadEnd
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x200F50u, 0x2CFFBCu, {I(0x583F20u), I(static_cast<uint32_t>(c.s32((self + 0x1Cu))))}); // cDvd::Cancel
    }
    c.call(0x2D03D0u, 0x2CFFC8u, {I(self), I(4)}); // cBgmData::CkFlag
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 1;
    if (t4 != 0)
    {
        c.call(0x2D03D0u, 0x2CFFE0u, {I(self), I(8)}); // cBgmData::CkFlag
        t3 = static_cast<int32_t>(c.v0());
        t4 = !(t3 != 0);
    }
    t6 = (t4 != 0);
    if (t6 != 0)
    {
        c.call(0x323000u, 0x2CFFF0u, {I(c.s32((self + 0x18u)))}); // ADXF_GetPtStat
        t5 = static_cast<int32_t>(c.v0());
        t6 = t5 == 2;
    }
    if ((t6 != 0))
    {
        c.call(0x322F58u, 0x2D0004u, {}); // ADXF_StopPtLd
    }
    if (c.u32((self + 0xCu)) != 0)
    {
        c.call(0x2A9680u, 0x2D0018u, {I(c.u32((self + 0x8u))), I(c.u32((self + 0xCu)))}); // cHeap::free
    }
    if (c.u32((self + 0x14u)) != 0)
    {
        c.call(0x2A9680u, 0x2D002Cu, {I(c.u32((self + 0x8u))), I(c.u32((self + 0x14u)))}); // cHeap::free
    }
    c.call(0x3A52F0u, 0x2D003Cu, {I(self), I(0), I(0x44u)}); // memset
    c.put32((self + 0x20u), (-1));
    c.put32((self + 0x18u), (-1));
    c.copy((self + 0x24u), 0x44D070u, 1u);
done:
    return c.leave();
}
}

extern const Function kCode2C[318] = {
    {"func_002C0038", 0x2C0038u, &callEntry<&f2C0038<kamite::native::RealEnv>>},
    {"func_002C02E8", 0x2C02E8u, &callEntry<&f2C02E8<kamite::native::RealEnv>>},
    {"cSaveManager_setCheckPoint", 0x2C05B0u, &callEntry<&f2C05B0<kamite::native::RealEnv>>},
    {"cSaveManager_getCheckPoint", 0x2C06D0u, &callEntry<&f2C06D0<kamite::native::RealEnv>>},
    {"func_002C0840", 0x2C0840u, &callEntry<&f2C0840<kamite::native::RealEnv>>},
    {"func_002C09E8", 0x2C09E8u, &callEntry<&f2C09E8<kamite::native::RealEnv>>},
    {"func_002C0A08", 0x2C0A08u, &callEntry<&f2C0A08<kamite::native::RealEnv>>},
    {"func_002C0A28", 0x2C0A28u, &loopEntry<&f2C0A28<kamite::native::RealEnv>>},
    {"func_002C0A78", 0x2C0A78u, &callEntry<&f2C0A78<kamite::native::RealEnv>>},
    {"HitNode_dispatchByKind", 0x2C0A98u, &callEntry<&f2C0A98<kamite::native::RealEnv>>},
    {"HitNode_containsQuadPoint", 0x2C0B38u, &loopEntry<&f2C0B38<kamite::native::RealEnv>>},
    {"func_002C0C28", 0x2C0C28u, &leafEntry<&f2C0C28<kamite::native::RealEnv>>},
    {"func_002C0CB0", 0x2C0CB0u, &leafEntry<&f2C0CB0<kamite::native::RealEnv>>},
    {"cSceAtUnit_AtInit", 0x2C0D18u, &callEntry<&f2C0D18<kamite::native::RealEnv>>},
    {"cSceAtUnit_AreaSet", 0x2C0DA8u, &callEntry<&f2C0DA8<kamite::native::RealEnv>>},
    {"cSceAtUnit_ActTypeSet", 0x2C0DD8u, &leafEntry<&f2C0DD8<kamite::native::RealEnv>>},
    {"cSceAtUnit_SetEnable", 0x2C0DE8u, &callEntry<&f2C0DE8<kamite::native::RealEnv>>},
    {"func_002C0E20", 0x2C0E20u, &leafEntry<&f2C0E20<kamite::native::RealEnv>>},
    {"cSceAtUnit_SetDisable", 0x2C0E28u, &callEntry<&f2C0E28<kamite::native::RealEnv>>},
    {"func_002C0E60", 0x2C0E60u, &leafEntry<&f2C0E60<kamite::native::RealEnv>>},
    {"func_002C0E68", 0x2C0E68u, &leafEntry<&f2C0E68<kamite::native::RealEnv>>},
    {"cSceAtUnit_getCenterPos", 0x2C0E78u, &callEntry<&f2C0E78<kamite::native::RealEnv>>},
    {"func_002C0ED0", 0x2C0ED0u, &loopEntry<&f2C0ED0<kamite::native::RealEnv>>},
    {"func_002C0F90", 0x2C0F90u, &callEntry<&f2C0F90<kamite::native::RealEnv>>},
    {"SlotOwner_freeSlots", 0x2C1270u, &callEntry<&f2C1270<kamite::native::RealEnv>>},
    {"func_002C12C8", 0x2C12C8u, &callEntry<&f2C12C8<kamite::native::RealEnv>>},
    {"cSceAtManager_clearCursor", 0x2C14F8u, &callEntry<&f2C14F8<kamite::native::RealEnv>>},
    {"func_002C1540", 0x2C1540u, &callEntry<&f2C1540<kamite::native::RealEnv>>},
    {"func_002C1618", 0x2C1618u, &callEntry<&f2C1618<kamite::native::RealEnv>>},
    {"func_002C1AE0", 0x2C1AE0u, &callEntry<&f2C1AE0<kamite::native::RealEnv>>},
    {"func_002C1CC8", 0x2C1CC8u, &callEntry<&f2C1CC8<kamite::native::RealEnv>>},
    {"func_002C1D68", 0x2C1D68u, &callEntry<&f2C1D68<kamite::native::RealEnv>>},
    {"func_002C2070", 0x2C2070u, &leafEntry<&f2C2070<kamite::native::RealEnv>>},
    {"func_002C2078", 0x2C2078u, &callEntry<&f2C2078<kamite::native::RealEnv>>},
    {"SetNodeCallback_2C2138", 0x2C2138u, &callEntry<&f2C2138<kamite::native::RealEnv>>},
    {"func_002C21A0", 0x2C21A0u, &callEntry<&f2C21A0<kamite::native::RealEnv>>},
    {"func_002C2330", 0x2C2330u, &callEntry<&f2C2330<kamite::native::RealEnv>>},
    {"ForwardEntityAndExit_2C2368", 0x2C2368u, &callEntry<&f2C2368<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_005FEAC0_2C23E0", 0x2C23E0u, &leafEntry<&f2C23E0<kamite::native::RealEnv>>},
    {"func_002C23F0", 0x2C23F0u, &leafEntry<&f2C23F0<kamite::native::RealEnv>>},
    {"func_002C23F8", 0x2C23F8u, &leafEntry<&f2C23F8<kamite::native::RealEnv>>},
    {"func_002C2418", 0x2C2418u, &leafEntry<&f2C2418<kamite::native::RealEnv>>},
    {"func_002C2468", 0x2C2468u, &leafEntry<&f2C2468<kamite::native::RealEnv>>},
    {"func_002C2470", 0x2C2470u, &leafEntry<&f2C2470<kamite::native::RealEnv>>},
    {"func_002C2478", 0x2C2478u, &leafEntry<&f2C2478<kamite::native::RealEnv>>},
    {"func_002C2480", 0x2C2480u, &leafEntry<&f2C2480<kamite::native::RealEnv>>},
    {"func_002C2488", 0x2C2488u, &leafEntry<&f2C2488<kamite::native::RealEnv>>},
    {"FindNodeByHit_2C2490", 0x2C2490u, &callEntry<&f2C2490<kamite::native::RealEnv>>},
    {"FindNodeByType_2C2568", 0x2C2568u, &callEntry<&f2C2568<kamite::native::RealEnv>>},
    {"FindEntityAtPosition_2C2638", 0x2C2638u, &callEntry<&f2C2638<kamite::native::RealEnv>>},
    {"cSceAtManager_SetDoorFunc", 0x2C2728u, &leafEntry<&f2C2728<kamite::native::RealEnv>>},
    {"cSceAtManager_AtDataSetExec", 0x2C2750u, &leafEntry<&f2C2750<kamite::native::RealEnv>>},
    {"cSceAtManager_AtDataSet_exec", 0x2C2790u, &callEntry<&f2C2790<kamite::native::RealEnv>>},
    {"cSceAtManager_AtDataReset", 0x2C2808u, &leafEntry<&f2C2808<kamite::native::RealEnv>>},
    {"cSceAtManager_AtDataReset_2C2838", 0x2C2838u, &callEntry<&f2C2838<kamite::native::RealEnv>>},
    {"cSceAtManager_AtExecuteUnit", 0x2C2870u, &callEntry<&f2C2870<kamite::native::RealEnv>>},
    {"cSceAtManager_AtExecuteById", 0x2C28B0u, &callEntry<&f2C28B0<kamite::native::RealEnv>>},
    {"cSceAtManager_SetEnable_2C28F8", 0x2C28F8u, &callEntry<&f2C28F8<kamite::native::RealEnv>>},
    {"cSceAtManager_SetEnable_2C2950", 0x2C2950u, &callEntry<&f2C2950<kamite::native::RealEnv>>},
    {"cSceAtManager_SetDisable", 0x2C29A0u, &callEntry<&f2C29A0<kamite::native::RealEnv>>},
    {"cSceAtManager_SetDisableById", 0x2C29F8u, &callEntry<&f2C29F8<kamite::native::RealEnv>>},
    {"cSceAtManager_getCenterPos", 0x2C2A48u, &callEntry<&f2C2A48<kamite::native::RealEnv>>},
    {"cSceAtManager_isHit", 0x2C2A98u, &callEntry<&f2C2A98<kamite::native::RealEnv>>},
    {"cSceAtManager_getJumpPointAt", 0x2C2AE0u, &callEntry<&f2C2AE0<kamite::native::RealEnv>>},
    {"cSceAtManager_findJumpPoint", 0x2C2B58u, &callEntry<&f2C2B58<kamite::native::RealEnv>>},
    {"cSceAtManager_initUnitStates", 0x2C2D20u, &callEntry<&f2C2D20<kamite::native::RealEnv>>},
    {"cSceAtManager_refreshUnit", 0x2C2EB8u, &callEntry<&f2C2EB8<kamite::native::RealEnv>>},
    {"func_002C2EF8", 0x2C2EF8u, &leafEntry<&f2C2EF8<kamite::native::RealEnv>>},
    {"cSceAtManager_AtHitCheckNo", 0x2C2F08u, &callEntry<&f2C2F08<kamite::native::RealEnv>>},
    {"cSceAtManager_addUnitData", 0x2C2F90u, &callEntry<&f2C2F90<kamite::native::RealEnv>>},
    {"cSceAtManager_delUnitData", 0x2C2FD8u, &callEntry<&f2C2FD8<kamite::native::RealEnv>>},
    {"cSceAtManager_initFreeList", 0x2C3000u, &loopEntry<&f2C3000<kamite::native::RealEnv>>},
    {"cSceAtManager_linkUnit", 0x2C3040u, &leafEntry<&f2C3040<kamite::native::RealEnv>>},
    {"cSceAtManager_unlinkUnit", 0x2C3058u, &loopEntry<&f2C3058<kamite::native::RealEnv>>},
    {"cSceAtManager_getUnitList", 0x2C30C0u, &leafEntry<&f2C30C0<kamite::native::RealEnv>>},
    {"cSceAtManager_getNextUnit", 0x2C30C8u, &loopEntry<&f2C30C8<kamite::native::RealEnv>>},
    {"cSceAtManager_getUnit", 0x2C3118u, &callEntry<&f2C3118<kamite::native::RealEnv>>},
    {"func_002C3190", 0x2C3190u, &leafEntry<&f2C3190<kamite::native::RealEnv>>},
    {"func_002C31D0", 0x2C31D0u, &loopEntry<&f2C31D0<kamite::native::RealEnv>>},
    {"InitSubBufferPool_2C3280", 0x2C3280u, &callEntry<&f2C3280<kamite::native::RealEnv>>},
    {"ClearActorList_2C32C0", 0x2C32C0u, &callEntry<&f2C32C0<kamite::native::RealEnv>>},
    {"func_002C32F0", 0x2C32F0u, &callEntry<&f2C32F0<kamite::native::RealEnv>>},
    {"ClearInputState_2C33D8", 0x2C33D8u, &callEntry<&f2C33D8<kamite::native::RealEnv>>},
    {"cScenario_moveFrame", 0x2C3500u, &callEntry<&f2C3500<kamite::native::RealEnv>>},
    {"cScenario_move", 0x2C3678u, &callEntry<&f2C3678<kamite::native::RealEnv>>},
    {"func_002C3818", 0x2C3818u, &leafEntry<&f2C3818<kamite::native::RealEnv>>},
    {"cScenario_runRoomExitFunc", 0x2C3820u, &callEntry<&f2C3820<kamite::native::RealEnv>>},
    {"cScenario_release", 0x2C3858u, &callEntry<&f2C3858<kamite::native::RealEnv>>},
    {"cScenario_taskExec_2C3890", 0x2C3890u, &callEntry<&f2C3890<kamite::native::RealEnv>>},
    {"cScenario_taskExec_2C38D8", 0x2C38D8u, &callEntry<&f2C38D8<kamite::native::RealEnv>>},
    {"cScenario_taskExec", 0x2C3920u, &callEntry<&f2C3920<kamite::native::RealEnv>>},
    {"cScenario_clearTaskData", 0x2C3968u, &callEntry<&f2C3968<kamite::native::RealEnv>>},
    {"cScenario_startSoftEvent", 0x2C39B0u, &callEntry<&f2C39B0<kamite::native::RealEnv>>},
    {"cScenario__endSoftEvent", 0x2C3C10u, &callEntry<&f2C3C10<kamite::native::RealEnv>>},
    {"cScenario_isEventStartOk", 0x2C3E40u, &callEntry<&f2C3E40<kamite::native::RealEnv>>},
    {"cScenario_setCam", 0x2C3ED8u, &callEntry<&f2C3ED8<kamite::native::RealEnv>>},
    {"cScenario_startCamMotion", 0x2C3F10u, &callEntry<&f2C3F10<kamite::native::RealEnv>>},
    {"cScenario_resetCam", 0x2C3FC0u, &callEntry<&f2C3FC0<kamite::native::RealEnv>>},
    {"cScenario_isCamEnd", 0x2C4040u, &leafEntry<&f2C4040<kamite::native::RealEnv>>},
    {"cScenario_setMess", 0x2C42E0u, &callEntry<&f2C42E0<kamite::native::RealEnv>>},
    {"cScenario_isMessOn", 0x2C4350u, &callEntry<&f2C4350<kamite::native::RealEnv>>},
    {"cScenario_endMess", 0x2C4390u, &callEntry<&f2C4390<kamite::native::RealEnv>>},
    {"cScenario_moveObjPos", 0x2C4440u, &callEntry<&f2C4440<kamite::native::RealEnv>>},
    {"cScenario_beginRoomJump", 0x2C4510u, &callEntry<&f2C4510<kamite::native::RealEnv>>},
    {"cScenario_beginRoomJump_2C4548", 0x2C4548u, &callEntry<&f2C4548<kamite::native::RealEnv>>},
    {"cScenario_beginRoomJumpForce", 0x2C4578u, &callEntry<&f2C4578<kamite::native::RealEnv>>},
    {"cScenario_beginExtraGame", 0x2C45A8u, &callEntry<&f2C45A8<kamite::native::RealEnv>>},
    {"cScenario_endExtraGame", 0x2C4868u, &callEntry<&f2C4868<kamite::native::RealEnv>>},
    {"cScenario_beginCasinoBattle", 0x2C4940u, &callEntry<&f2C4940<kamite::native::RealEnv>>},
    {"cScenario_endCasinoBattle", 0x2C4A18u, &callEntry<&f2C4A18<kamite::native::RealEnv>>},
    {"cScenario_beginKurohukuBattle", 0x2C4A70u, &callEntry<&f2C4A70<kamite::native::RealEnv>>},
    {"cScenario_endKurohukuBattle", 0x2C4B78u, &callEntry<&f2C4B78<kamite::native::RealEnv>>},
    {"cScenario_getObjIdFromStr", 0x2C4C58u, &leafEntry<&f2C4C58<kamite::native::RealEnv>>},
    {"cScenario_getStrFromObjId", 0x2C4D50u, &callEntry<&f2C4D50<kamite::native::RealEnv>>},
    {"cScenario_SetRoomExitFunc", 0x2C4DC0u, &leafEntry<&f2C4DC0<kamite::native::RealEnv>>},
    {"cScenario_SetExitFunc", 0x2C4DD0u, &leafEntry<&f2C4DD0<kamite::native::RealEnv>>},
    {"cScenario_runExitFunc", 0x2C4DE0u, &callEntry<&f2C4DE0<kamite::native::RealEnv>>},
    {"cScenario_checkEnd", 0x2C4E18u, &callEntry<&f2C4E18<kamite::native::RealEnv>>},
    {"func_002C5028", 0x2C5028u, &loopEntry<&f2C5028<kamite::native::RealEnv>>},
    {"cScenario_setOmSuspend", 0x2C5068u, &loopEntry<&f2C5068<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak", 0x2C5110u, &callEntry<&f2C5110<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak_2C5168", 0x2C5168u, &callEntry<&f2C5168<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak_2C51E8", 0x2C51E8u, &callEntry<&f2C51E8<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak_2C5220", 0x2C5220u, &callEntry<&f2C5220<kamite::native::RealEnv>>},
    {"cScenario_isOmBreak_2C5288", 0x2C5288u, &callEntry<&f2C5288<kamite::native::RealEnv>>},
    {"cScenario_setOmBreak", 0x2C52B0u, &callEntry<&f2C52B0<kamite::native::RealEnv>>},
    {"cScenario_setOmBreak_2C5318", 0x2C5318u, &callEntry<&f2C5318<kamite::native::RealEnv>>},
    {"func_002C5338", 0x2C5338u, &callEntry<&f2C5338<kamite::native::RealEnv>>},
    {"func_002C5388", 0x2C5388u, &callEntry<&f2C5388<kamite::native::RealEnv>>},
    {"func_002C53A8", 0x2C53A8u, &leafEntry<&f2C53A8<kamite::native::RealEnv>>},
    {"cScrArray_move", 0x2C53C8u, &leafEntry<&f2C53C8<kamite::native::RealEnv>>},
    {"cScrArray_SearchScroll", 0x2C5420u, &loopEntry<&f2C5420<kamite::native::RealEnv>>},
    {"ForwardListEntries_2C5470", 0x2C5470u, &callEntry<&f2C5470<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawInit", 0x2C54E8u, &leafEntry<&f2C54E8<kamite::native::RealEnv>>},
    {"func_002C5548", 0x2C5548u, &callEntry<&f2C5548<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawTex", 0x2C5BD8u, &callEntry<&f2C5BD8<kamite::native::RealEnv>>},
    {"func_002C5EA8", 0x2C5EA8u, &callEntry<&f2C5EA8<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawTexCentered", 0x2C6550u, &callEntry<&f2C6550<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawPolyF", 0x2C6590u, &callEntry<&f2C6590<kamite::native::RealEnv>>},
    {"cScrSpriteDraw_drawRectLine", 0x2C6840u, &callEntry<&f2C6840<kamite::native::RealEnv>>},
    {"func_002C6D48", 0x2C6D48u, &callEntry<&f2C6D48<kamite::native::RealEnv>>},
    {"func_002C70A8", 0x2C70A8u, &callEntry<&f2C70A8<kamite::native::RealEnv>>},
    {"Gp_drawGreyScreenQuad", 0x2C7850u, &callEntry<&f2C7850<kamite::native::RealEnv>>},
    {"func_002C78F0", 0x2C78F0u, &callEntry<&f2C78F0<kamite::native::RealEnv>>},
    {"Motion_seq_readSpdData", 0x2C7D18u, &callEntry<&f2C7D18<kamite::native::RealEnv>>},
    {"Motion_seq_readSeData", 0x2C7DA8u, &callEntry<&f2C7DA8<kamite::native::RealEnv>>},
    {"Motion_seq_readQuadData", 0x2C7E30u, &callEntry<&f2C7E30<kamite::native::RealEnv>>},
    {"Motion_seq_readEffectData", 0x2C7F00u, &callEntry<&f2C7F00<kamite::native::RealEnv>>},
    {"func_002C7F88", 0x2C7F88u, &leafEntry<&f2C7F88<kamite::native::RealEnv>>},
    {"Motion_seq_ctr", 0x2C7FD0u, &callEntry<&f2C7FD0<kamite::native::RealEnv>>},
    {"SeEmitter_update", 0x2C8AD8u, &callEntry<&f2C8AD8<kamite::native::RealEnv>>},
    {"func_002C8B68", 0x2C8B68u, &callEntry<&f2C8B68<kamite::native::RealEnv>>},
    {"cSescr_At_ck", 0x2C8CF8u, &callEntry<&f2C8CF8<kamite::native::RealEnv>>},
    {"ClearHeadAndSubblocksReturnSelf", 0x2C8E60u, &callEntry<&f2C8E60<kamite::native::RealEnv>>},
    {"ClearStructFields_2C8EB0", 0x2C8EB0u, &callEntry<&f2C8EB0<kamite::native::RealEnv>>},
    {"func_002C8EF8", 0x2C8EF8u, &callEntry<&f2C8EF8<kamite::native::RealEnv>>},
    {"func_002C9008", 0x2C9008u, &leafEntry<&f2C9008<kamite::native::RealEnv>>},
    {"func_002C9060", 0x2C9060u, &leafEntry<&f2C9060<kamite::native::RealEnv>>},
    {"func_002C90A0", 0x2C90A0u, &callEntry<&f2C90A0<kamite::native::RealEnv>>},
    {"func_002C97C8", 0x2C97C8u, &leafEntry<&f2C97C8<kamite::native::RealEnv>>},
    {"func_002C9818", 0x2C9818u, &callEntry<&f2C9818<kamite::native::RealEnv>>},
    {"func_002C9950", 0x2C9950u, &loopEntry<&f2C9950<kamite::native::RealEnv>>},
    {"func_002C9A90", 0x2C9A90u, &callEntry<&f2C9A90<kamite::native::RealEnv>>},
    {"cRecordIndex_isSlotSkillLevel1", 0x2C9AD0u, &callEntry<&f2C9AD0<kamite::native::RealEnv>>},
    {"cRecordIndex_clearSkillIfLevel1", 0x2C9B10u, &callEntry<&f2C9B10<kamite::native::RealEnv>>},
    {"func_002C9B78", 0x2C9B78u, &callEntry<&f2C9B78<kamite::native::RealEnv>>},
    {"func_002C9BB0", 0x2C9BB0u, &callEntry<&f2C9BB0<kamite::native::RealEnv>>},
    {"func_002C9BF8", 0x2C9BF8u, &callEntry<&f2C9BF8<kamite::native::RealEnv>>},
    {"func_002C9C38", 0x2C9C38u, &callEntry<&f2C9C38<kamite::native::RealEnv>>},
    {"func_002C9C68", 0x2C9C68u, &callEntry<&f2C9C68<kamite::native::RealEnv>>},
    {"func_002C9C88", 0x2C9C88u, &callEntry<&f2C9C88<kamite::native::RealEnv>>},
    {"func_002C9D20", 0x2C9D20u, &callEntry<&f2C9D20<kamite::native::RealEnv>>},
    {"System_sendBootRequests", 0x2C9D58u, &callEntry<&f2C9D58<kamite::native::RealEnv>>},
    {"func_002C9E78", 0x2C9E78u, &callEntry<&f2C9E78<kamite::native::RealEnv>>},
    {"func_002C9F58", 0x2C9F58u, &callEntry<&f2C9F58<kamite::native::RealEnv>>},
    {"func_002CA040", 0x2CA040u, &callEntry<&f2CA040<kamite::native::RealEnv>>},
    {"cSnd_resetAll", 0x2CA148u, &callEntry<&f2CA148<kamite::native::RealEnv>>},
    {"func_002CA220", 0x2CA220u, &callEntry<&f2CA220<kamite::native::RealEnv>>},
    {"cSnd_loadSoundGroup", 0x2CA390u, &callEntry<&f2CA390<kamite::native::RealEnv>>},
    {"cSnd_update", 0x2CA470u, &callEntry<&f2CA470<kamite::native::RealEnv>>},
    {"InitSubsystemGroup_2CA518", 0x2CA518u, &callEntry<&f2CA518<kamite::native::RealEnv>>},
    {"cSnd_updateLoads", 0x2CA558u, &callEntry<&f2CA558<kamite::native::RealEnv>>},
    {"cSnd_flushPendingSe", 0x2CA5D8u, &callEntry<&f2CA5D8<kamite::native::RealEnv>>},
    {"func_002CA690", 0x2CA690u, &callEntry<&f2CA690<kamite::native::RealEnv>>},
    {"cSnd_SeFadeOutHeldVoices", 0x2CA6B0u, &callEntry<&f2CA6B0<kamite::native::RealEnv>>},
    {"cSnd_DieDemoStart", 0x2CA718u, &callEntry<&f2CA718<kamite::native::RealEnv>>},
    {"func_002CA8C8", 0x2CA8C8u, &callEntry<&f2CA8C8<kamite::native::RealEnv>>},
    {"cSnd_shutdown", 0x2CA910u, &callEntry<&f2CA910<kamite::native::RealEnv>>},
    {"cSnd_quietAll", 0x2CAA00u, &callEntry<&f2CAA00<kamite::native::RealEnv>>},
    {"cSnd_isNoLoopVoice", 0x2CAB58u, &callEntry<&f2CAB58<kamite::native::RealEnv>>},
    {"func_002CABE0", 0x2CABE0u, &leafEntry<&f2CABE0<kamite::native::RealEnv>>},
    {"cSndSeVoice_ckHitSet", 0x2CAE10u, &callEntry<&f2CAE10<kamite::native::RealEnv>>},
    {"func_002CAF28", 0x2CAF28u, &loopEntry<&f2CAF28<kamite::native::RealEnv>>},
    {"func_002CB070", 0x2CB070u, &leafEntry<&f2CB070<kamite::native::RealEnv>>},
    {"func_002CB080", 0x2CB080u, &loopEntry<&f2CB080<kamite::native::RealEnv>>},
    {"func_002CB128", 0x2CB128u, &callEntry<&f2CB128<kamite::native::RealEnv>>},
    {"func_002CB198", 0x2CB198u, &leafEntry<&f2CB198<kamite::native::RealEnv>>},
    {"func_002CB200", 0x2CB200u, &leafEntry<&f2CB200<kamite::native::RealEnv>>},
    {"cSnd_releaseEmSeAll", 0x2CB208u, &callEntry<&f2CB208<kamite::native::RealEnv>>},
    {"func_002CB278", 0x2CB278u, &callEntry<&f2CB278<kamite::native::RealEnv>>},
    {"cSnd_CheckSeEnd", 0x2CB340u, &callEntry<&f2CB340<kamite::native::RealEnv>>},
    {"cSnd_getEmSeGroupOwner", 0x2CB3A8u, &loopEntry<&f2CB3A8<kamite::native::RealEnv>>},
    {"cSnd_EmSeCheck", 0x2CB418u, &callEntry<&f2CB418<kamite::native::RealEnv>>},
    {"cSnd_EmSeFind", 0x2CB4E8u, &callEntry<&f2CB4E8<kamite::native::RealEnv>>},
    {"cSnd_FindFreeSe", 0x2CB5B8u, &callEntry<&f2CB5B8<kamite::native::RealEnv>>},
    {"cSnd_SeLoadFile", 0x2CB638u, &callEntry<&f2CB638<kamite::native::RealEnv>>},
    {"cSnd_SeLoadNo", 0x2CB6A0u, &callEntry<&f2CB6A0<kamite::native::RealEnv>>},
    {"cSnd_ReserveSeSlot", 0x2CB6E0u, &callEntry<&f2CB6E0<kamite::native::RealEnv>>},
    {"cSnd_SeIsLoaded", 0x2CB778u, &callEntry<&f2CB778<kamite::native::RealEnv>>},
    {"cSndSeVoice_CheckEnd", 0x2CB7E8u, &callEntry<&f2CB7E8<kamite::native::RealEnv>>},
    {"cSnd_SeIsLoadOk", 0x2CB830u, &callEntry<&f2CB830<kamite::native::RealEnv>>},
    {"cSnd_SeCall_2CB8A0", 0x2CB8A0u, &callEntry<&f2CB8A0<kamite::native::RealEnv>>},
    {"cSnd_SeCall", 0x2CB968u, &callEntry<&f2CB968<kamite::native::RealEnv>>},
    {"cSnd_SeCall_2CBA48", 0x2CBA48u, &callEntry<&f2CBA48<kamite::native::RealEnv>>},
    {"cSnd_SeStop", 0x2CBBA0u, &callEntry<&f2CBBA0<kamite::native::RealEnv>>},
    {"cSnd_SeFadeOut", 0x2CBC20u, &callEntry<&f2CBC20<kamite::native::RealEnv>>},
    {"cSnd_SeFadeVoicesByKey", 0x2CBC58u, &callEntry<&f2CBC58<kamite::native::RealEnv>>},
    {"cSnd_SeEndCk", 0x2CBCF0u, &callEntry<&f2CBCF0<kamite::native::RealEnv>>},
    {"func_002CBD10", 0x2CBD10u, &loopEntry<&f2CBD10<kamite::native::RealEnv>>},
    {"cSnd_SeRecentPush", 0x2CBDC0u, &leafEntry<&f2CBDC0<kamite::native::RealEnv>>},
    {"cSnd_SeDetachObj", 0x2CBE18u, &callEntry<&f2CBE18<kamite::native::RealEnv>>},
    {"cSnd_SeVoiceCallAll", 0x2CBE68u, &callEntry<&f2CBE68<kamite::native::RealEnv>>},
    {"cSnd_AllocVoice", 0x2CBEC0u, &callEntry<&f2CBEC0<kamite::native::RealEnv>>},
    {"cSnd_FindVoiceByHandle", 0x2CBF48u, &loopEntry<&f2CBF48<kamite::native::RealEnv>>},
    {"func_002CBF78", 0x2CBF78u, &loopEntry<&f2CBF78<kamite::native::RealEnv>>},
    {"cSnd_FindFreeSeSlot", 0x2CC050u, &callEntry<&f2CC050<kamite::native::RealEnv>>},
    {"cSnd_FindSeSlotById", 0x2CC0C0u, &callEntry<&f2CC0C0<kamite::native::RealEnv>>},
    {"cSnd_UpdateListener", 0x2CC150u, &callEntry<&f2CC150<kamite::native::RealEnv>>},
    {"cSnd_StaticInit", 0x2CC3B8u, &callEntry<&f2CC3B8<kamite::native::RealEnv>>},
    {"cSndSeRecent_Clear", 0x2CC4A0u, &leafEntry<&f2CC4A0<kamite::native::RealEnv>>},
    {"cSnd_GetSeData", 0x2CC4B8u, &leafEntry<&f2CC4B8<kamite::native::RealEnv>>},
    {"cSnd_GetVoice", 0x2CC4C8u, &leafEntry<&f2CC4C8<kamite::native::RealEnv>>},
    {"cSnd_GlobalCtor", 0x2CC4E0u, &callEntry<&f2CC4E0<kamite::native::RealEnv>>},
    {"cSndBgmNode_Ctor", 0x2CC500u, &callEntry<&f2CC500<kamite::native::RealEnv>>},
    {"cSndBgmNode_Dtor", 0x2CC540u, &callEntry<&f2CC540<kamite::native::RealEnv>>},
    {"cSndBgmNode_IsActive", 0x2CC568u, &leafEntry<&f2CC568<kamite::native::RealEnv>>},
    {"cSndBgmNode_Init", 0x2CC578u, &callEntry<&f2CC578<kamite::native::RealEnv>>},
    {"cSndBgmNode_Link", 0x2CC5C0u, &leafEntry<&f2CC5C0<kamite::native::RealEnv>>},
    {"cSndBgmNode_Unlink", 0x2CC5E8u, &leafEntry<&f2CC5E8<kamite::native::RealEnv>>},
    {"cSndBgmNode_StepState", 0x2CC628u, &callEntry<&f2CC628<kamite::native::RealEnv>>},
    {"cSndBgmNode_Setup", 0x2CC728u, &callEntry<&f2CC728<kamite::native::RealEnv>>},
    {"cSndBgmNode_ApplyReq", 0x2CC830u, &callEntry<&f2CC830<kamite::native::RealEnv>>},
    {"cSnd_BgmNodeStart", 0x2CC900u, &callEntry<&f2CC900<kamite::native::RealEnv>>},
    {"cSnd_BgmNodeSet", 0x2CC9C0u, &callEntry<&f2CC9C0<kamite::native::RealEnv>>},
    {"cSndBgmNode_IsDone", 0x2CCA78u, &callEntry<&f2CCA78<kamite::native::RealEnv>>},
    {"cSndBgmNode_Resume", 0x2CCAC8u, &callEntry<&f2CCAC8<kamite::native::RealEnv>>},
    {"cSndBgmNode_Release", 0x2CCB10u, &callEntry<&f2CCB10<kamite::native::RealEnv>>},
    {"func_002CCB58", 0x2CCB58u, &leafEntry<&f2CCB58<kamite::native::RealEnv>>},
    {"cSndBgmNode_Fade", 0x2CCBF8u, &callEntry<&f2CCBF8<kamite::native::RealEnv>>},
    {"func_002CCD80", 0x2CCD80u, &callEntry<&f2CCD80<kamite::native::RealEnv>>},
    {"cSndBgmNode_Run", 0x2CD1D0u, &callEntry<&f2CD1D0<kamite::native::RealEnv>>},
    {"cSndBgmNode_Update", 0x2CD310u, &callEntry<&f2CD310<kamite::native::RealEnv>>},
    {"cSndBgmNode_Start", 0x2CD398u, &callEntry<&f2CD398<kamite::native::RealEnv>>},
    {"cSndBgmNode_FadeIn", 0x2CD470u, &callEntry<&f2CD470<kamite::native::RealEnv>>},
    {"cSndBgmNode_FadeOut", 0x2CD4A8u, &callEntry<&f2CD4A8<kamite::native::RealEnv>>},
    {"cSndBgmNode_FadeTo", 0x2CD4E0u, &callEntry<&f2CD4E0<kamite::native::RealEnv>>},
    {"cSndBgmNode_SetFlagsFadeOut", 0x2CD500u, &callEntry<&f2CD500<kamite::native::RealEnv>>},
    {"cSndBgmNode_SetFlagsFade", 0x2CD548u, &callEntry<&f2CD548<kamite::native::RealEnv>>},
    {"cBgm_GetTypeInfo", 0x2CD5C0u, &callEntry<&f2CD5C0<kamite::native::RealEnv>>},
    {"cSndMemHeap_OpenMain", 0x2CD638u, &callEntry<&f2CD638<kamite::native::RealEnv>>},
    {"cSndMemHeap_OpenRoot", 0x2CD668u, &callEntry<&f2CD668<kamite::native::RealEnv>>},
    {"cSndMemHeap_OpenSub", 0x2CD6D0u, &callEntry<&f2CD6D0<kamite::native::RealEnv>>},
    {"cSndMemHeap_ResetFirstBlk", 0x2CD740u, &leafEntry<&f2CD740<kamite::native::RealEnv>>},
    {"cSndMemHeap_Close", 0x2CD780u, &callEntry<&f2CD780<kamite::native::RealEnv>>},
    {"cSndMemHeap_Alloc", 0x2CD7C8u, &callEntry<&f2CD7C8<kamite::native::RealEnv>>},
    {"cSndMemHeap_Free", 0x2CD890u, &callEntry<&f2CD890<kamite::native::RealEnv>>},
    {"cSndMemHeap_FindBlk", 0x2CD8F8u, &loopEntry<&f2CD8F8<kamite::native::RealEnv>>},
    {"cSndMemHeap_FindUnusedBlk", 0x2CD930u, &loopEntry<&f2CD930<kamite::native::RealEnv>>},
    {"cSndMemHeap_FindFitBlk", 0x2CD968u, &loopEntry<&f2CD968<kamite::native::RealEnv>>},
    {"cSndMemHeap_CloseAll", 0x2CD9A0u, &callEntry<&f2CD9A0<kamite::native::RealEnv>>},
    {"cSndMemHeap_GlobalCtor", 0x2CD9E8u, &callEntry<&f2CD9E8<kamite::native::RealEnv>>},
    {"cSndSeVoice_Ctor", 0x2CDA08u, &callEntry<&f2CDA08<kamite::native::RealEnv>>},
    {"cSndSeVoice_IsActive", 0x2CDA38u, &leafEntry<&f2CDA38<kamite::native::RealEnv>>},
    {"cSndSeVoice_Init", 0x2CDA48u, &callEntry<&f2CDA48<kamite::native::RealEnv>>},
    {"cSndSeVoice_Update", 0x2CDA80u, &callEntry<&f2CDA80<kamite::native::RealEnv>>},
    {"cSndSeVoice_Bind", 0x2CDD18u, &callEntry<&f2CDD18<kamite::native::RealEnv>>},
    {"cSndSeVoice_BindMtx", 0x2CDE28u, &callEntry<&f2CDE28<kamite::native::RealEnv>>},
    {"cSndSeVoice_StartAtOrigin", 0x2CDF18u, &callEntry<&f2CDF18<kamite::native::RealEnv>>},
    {"cSndSeVoice_Setup", 0x2CDFF0u, &callEntry<&f2CDFF0<kamite::native::RealEnv>>},
    {"cSndSeVoice_Link", 0x2CE3C0u, &leafEntry<&f2CE3C0<kamite::native::RealEnv>>},
    {"cSndSeVoice_Unlink", 0x2CE3E8u, &leafEntry<&f2CE3E8<kamite::native::RealEnv>>},
    {"cSndSeVoice_Stop", 0x2CE430u, &callEntry<&f2CE430<kamite::native::RealEnv>>},
    {"cSndSeVoice_Detach", 0x2CE488u, &callEntry<&f2CE488<kamite::native::RealEnv>>},
    {"cSndSeVoice_Release", 0x2CE510u, &callEntry<&f2CE510<kamite::native::RealEnv>>},
    {"cSndSeVoice_Play", 0x2CE588u, &callEntry<&f2CE588<kamite::native::RealEnv>>},
    {"func_002CEA00", 0x2CEA00u, &callEntry<&f2CEA00<kamite::native::RealEnv>>},
    {"cSnd_CalcListenerPanDist", 0x2CF058u, &callEntry<&f2CF058<kamite::native::RealEnv>>},
    {"cSnd_SeCheckParam", 0x2CF218u, &callEntry<&f2CF218<kamite::native::RealEnv>>},
    {"func_002CF258", 0x2CF258u, &callEntry<&f2CF258<kamite::native::RealEnv>>},
    {"func_002CF298", 0x2CF298u, &callEntry<&f2CF298<kamite::native::RealEnv>>},
    {"cSeData_Init", 0x2CF2D0u, &leafEntry<&f2CF2D0<kamite::native::RealEnv>>},
    {"cSeData_Release", 0x2CF310u, &callEntry<&f2CF310<kamite::native::RealEnv>>},
    {"cSeData_Update", 0x2CF440u, &callEntry<&f2CF440<kamite::native::RealEnv>>},
    {"cSeData_LoadFile", 0x2CF600u, &callEntry<&f2CF600<kamite::native::RealEnv>>},
    {"cSeData_LoadNumbered", 0x2CF6F8u, &callEntry<&f2CF6F8<kamite::native::RealEnv>>},
    {"cSeData_LoadFromBuf", 0x2CF760u, &callEntry<&f2CF760<kamite::native::RealEnv>>},
    {"cSeData_IsReadDone", 0x2CF830u, &callEntry<&f2CF830<kamite::native::RealEnv>>},
    {"cSeData_IsBankIdle", 0x2CF868u, &callEntry<&f2CF868<kamite::native::RealEnv>>},
    {"cSeData_AllocSysMem", 0x2CF888u, &callEntry<&f2CF888<kamite::native::RealEnv>>},
    {"cSeData_ResolveBank", 0x2CF8E8u, &callEntry<&f2CF8E8<kamite::native::RealEnv>>},
    {"cSeData_HasBankKeys", 0x2CF9A8u, &callEntry<&f2CF9A8<kamite::native::RealEnv>>},
    {"cSeData_CheckImage", 0x2CFA08u, &callEntry<&f2CFA08<kamite::native::RealEnv>>},
    {"cSeData_RegisterBank", 0x2CFB60u, &callEntry<&f2CFB60<kamite::native::RealEnv>>},
    {"cSeData_PrepareDecode", 0x2CFBC0u, &callEntry<&f2CFBC0<kamite::native::RealEnv>>},
    {"cSeData_IsAlive", 0x2CFC68u, &leafEntry<&f2CFC68<kamite::native::RealEnv>>},
    {"cSeData_IsFree", 0x2CFC78u, &leafEntry<&f2CFC78<kamite::native::RealEnv>>},
    {"cSeData_IsFailed", 0x2CFC88u, &leafEntry<&f2CFC88<kamite::native::RealEnv>>},
    {"cSeData_SetFailed", 0x2CFC98u, &leafEntry<&f2CFC98<kamite::native::RealEnv>>},
    {"cSeData_AddLoadBits", 0x2CFCB0u, &callEntry<&f2CFCB0<kamite::native::RealEnv>>},
    {"cSeData_HasLoadBits", 0x2CFD38u, &leafEntry<&f2CFD38<kamite::native::RealEnv>>},
    {"cSeData_SelectHeap", 0x2CFD50u, &leafEntry<&f2CFD50<kamite::native::RealEnv>>},
    {"cSeData_HeapAlloc", 0x2CFE28u, &callEntry<&f2CFE28<kamite::native::RealEnv>>},
    {"cSeData_HeapFree", 0x2CFE48u, &callEntry<&f2CFE48<kamite::native::RealEnv>>},
    {"cSeData_MakeFileName", 0x2CFE68u, &callEntry<&f2CFE68<kamite::native::RealEnv>>},
    {"cBgmData_Init", 0x2CFF30u, &leafEntry<&f2CFF30<kamite::native::RealEnv>>},
    {"cBgmData_IsReady", 0x2CFF68u, &leafEntry<&f2CFF68<kamite::native::RealEnv>>},
    {"cBgmData_IsEmpty", 0x2CFF78u, &leafEntry<&f2CFF78<kamite::native::RealEnv>>},
    {"cBgmData_Reset", 0x2CFF90u, &callEntry<&f2CFF90<kamite::native::RealEnv>>},
};
}
