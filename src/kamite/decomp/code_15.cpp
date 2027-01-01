// Written by tools/decomp (decomp.h): the decomp's C at 0x150000 to 0x15FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cParts.cpp

// cParts::~cParts (cParts__dtor)
template <class Env>
bool f150048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x41ECA0u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x15006Cu, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// releasePartsPool (func_00150078)
template <class Env>
bool f150078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x150418u, 0x15008Cu, {I(0x466470u)}); // cClassPool<cParts>::release
done:
    return c.leave();
}

// initPartsPool (func_00150098)
template <class Env>
bool f150098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t num{};
    num = static_cast<uint32_t>(c.arg(0));
    c.call(0x1504B0u, 0x1500B0u, {I(0x466470u), I(num)}); // cClassPool<cParts>::init
done:
    return c.leave();
}

// newParts (func_001500C0)
template <class Env>
bool f1500C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    if ((c.u32(0x747A34u) & 0x20000u) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x150538u, 0x1500E8u, {I(0x466470u)}); // cClassPool<cParts>::create
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// deleteParts (func_00150100)
template <class Env>
bool f150100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pParts{};
    pParts = static_cast<uint32_t>(c.arg(0));
    c.call(0x1505A8u, 0x150118u, {I(0x466470u), I(pParts)}); // cClassPool<cParts>::destroy
done:
    return c.leave();
}

// cParts::setRotationOrder (cParts_setRotationOrder)
template <class Env>
bool f150128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t order{};
    self = static_cast<uint32_t>(c.arg(0));
    order = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x140u), order);
done:
    return c.leave();
}

// cParts::calcLocalMtx (cParts_calcLocal)
template <class Env>
bool f150138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    vx = (fadd(c.f32((self + 0x100u)), c.f32((self + 0x130u))));
    vy = (fadd(c.f32((self + 0x104u)), c.f32((self + 0x134u))));
    vz = (fadd(c.f32((self + 0x108u)), c.f32((self + 0x138u))));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1F7DA0u, 0x15018Cu, {I(o0)}); // Adjust_theta_vec
    c.call(0x1476D0u, 0x150198u, {I(self), I(c.u32((self + 0xD0u)))}); // MtxInitTransVec
    c.call(0x147B60u, 0x1501ACu, {I(self), I(self), I(o0), I8(0u)}); // MtxMulRotVec
    c.call(0x147BF8u, 0x1501BCu, {I(self), I(self), I((self + 0x110u))}); // MtxMulScaleVec
done:
    return c.leave();
}

// cParts::getSkinMtx (func_001503B8)
template <class Env>
bool f1503B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    uint32_t self{};
    uint32_t mtx{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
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
    c.putF((o0 + 0x30u), c.f32((self + 0xC0u)));
    c.putF((o0 + 0x34u), c.f32((self + 0xC4u)));
    c.putF((o0 + 0x38u), c.f32((self + 0xC8u)));
    c.call(0x147548u, 0x15040Cu, {I(mtx), I((self + 0x80u)), I(o0)}); // MtxMultiply
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// cClassPool<cParts>::release (List_destroyChildren)
template <class Env>
bool f150418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pNext{};
    uint32_t p{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t pTop{};
    uint32_t p_2{};
    uint32_t t4{};
    uint32_t p_3{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9860u, 0x150438u, {I(self), I(0x0u)}); // cPool::next
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2A9860u, 0x150450u, {I(self), I(p)}); // cPool::next
            t2 = static_cast<uint32_t>(c.v0());
            pNext = t2;
            t3 = c.u32((p + 0x214u)); // the table of cParts
            c.callAt(c.u32((t3 + 0xCu)), 0x15046Cu, {I(p + static_cast<uint32_t>(c.s16((t3 + 0x8u))))}); // _$_6cParts
        }
        p = pNext;
    }
    pTop = c.u32(self);
    c.call(0x2A9790u, 0x150484u, {I(self)}); // cPool::release
    if (pTop != 0)
    {
        p_2 = pTop;
        {
            p_3 = p_2;
            {
                t5 = (p_3 - 0x20u);
            }
            t4 = c.u32(t5);
        }
        c.call(0x2A9680u, 0x150498u, {I(t4), I(pTop)}); // cHeap::free
    }
done:
    return c.leave();
}

// cClassPool<cParts>::init (func_001504B0)
template <class Env>
bool f1504B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    uint32_t size{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    c.call(0x150418u, 0x1504D0u, {I(self)}); // cClassPool<cParts>::release
    c.call(0x2A96C0u, 0x1504E0u, {I(0x220u), I(num), I(0x10u)}); // cPool::getSize
    t1 = static_cast<uint32_t>(c.v0());
    size = t1;
    c.call(0x30EE08u, 0x1504F8u, {I(size), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A96D8u, 0x150510u, {I(self), I(t2), I(0x220u), I(num), I(0x10u)}); // cPool::init
    c.put32((self + 0x18u), num);
    c.put32((self + 0x1Cu), num);
    c.put32((self + 0x24u), num);
    c.put32((self + 0x20u), size);
done:
    return c.leave();
}

// cClassPool<cParts>::create (EntPool_allocClearSmall)
template <class Env>
bool f150538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A97A0u, 0x150550u, {I(self)}); // cPool::alloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (!(p != 0))
    {
        result = 0x0u;
        goto done;
    }
    c.put32((self + 0x1Cu), c.u32((self + 0x1Cu)) - 1u);
    if (c.u32((self + 0x1Cu)) < c.u32((self + 0x24u)))
    {
        c.put32((self + 0x24u), c.u32((self + 0x1Cu)));
    }
    c.call(0x3A52F0u, 0x15058Cu, {I(p), I(0), I(0x220u)}); // memset
    place = p;
    {
        t2 = place;
    }
    if (t2 != 0u)
    {
        c.call(0x14FF80u, 0x150594u, {I(t2)}); // cParts::cParts
        t2 = static_cast<uint32_t>(c.v0());
    }
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cClassPool<cParts>::destroy (ObjList_queueObj)
template <class Env>
bool f1505A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    if (p != 0)
    {
        c.put32((self + 0x1Cu), c.u32((self + 0x1Cu)) + 1u);
        t1 = c.u32((p + 0x214u)); // the table of cParts
        c.callAt(c.u32((t1 + 0xCu)), 0x1505E8u, {I(p + static_cast<uint32_t>(c.s16((t1 + 0x8u))))}); // _$_6cParts
        c.call(0x2A9800u, 0x1505F4u, {I(self), I(p)}); // cPool::free
    }
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_00150608
template <class Env>
bool f150608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2A9790u, 0x15062Cu, {I(0x466470u)}); // func_002A9790
    }
done:
    return c.leave();
}

// ---- src/cod/00133900.c

// GetOrInitSingletonD_150638
template <class Env>
bool f150638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D30u) == 0)
    {
        c.call(0x31EEC8u, 0x150664u, {I(0x460D30u), I(0x41ECB8u)}); // func_0031EEC8
    }
    result = 0x460D30u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506c8.c

// Forward150608_1506C8
template <class Env>
bool f1506C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x150608u, 0x1506DCu, {I(1), I(0xFFFF)}); // func_00150608
done:
    return c.leave();
}

// ---- ntb/src/texture.cpp

// VecCopy (func_001506F0)
template <class Env>
bool f1506F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.call(0x30A538u, 0x150700u, {I(dst), I(src)}); // sceVu0CopyVector
done:
    return c.leave();
}

// VecSet (func_00150710)
template <class Env>
bool f150710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    float x{};
    float y{};
    float z{};
    dst = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    c.putF(dst, x);
    c.putF((dst + 0x4u), y);
    c.putF((dst + 0x8u), z);
    c.putF((dst + 0xCu), 1.0f);
done:
    return c.leave();
}

// VecAdd (func_00150738)
template <class Env>
bool f150738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t a{};
    uint32_t b{};
    dst = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.putF(dst, (fadd(c.f32(a), c.f32(b))));
    c.putF((dst + 0x4u), (fadd(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
    c.putF((dst + 0x8u), (fadd(c.f32((a + 0x8u)), c.f32((b + 0x8u)))));
    c.putF((dst + 0xCu), 1.0f);
done:
    return c.leave();
}

// VecSub (func_00150778)
template <class Env>
bool f150778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t a{};
    uint32_t b{};
    dst = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.putF(dst, (fsub(c.f32(a), c.f32(b))));
    c.putF((dst + 0x4u), (fsub(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
    c.putF((dst + 0x8u), (fsub(c.f32((a + 0x8u)), c.f32((b + 0x8u)))));
    c.putF((dst + 0xCu), 1.0f);
done:
    return c.leave();
}

// VecMul (func_001507B8)
template <class Env>
bool f1507B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t a{};
    uint32_t b{};
    dst = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.putF(dst, (fmul(c.f32(a), c.f32(b))));
    c.putF((dst + 0x4u), (fmul(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
    c.putF((dst + 0x8u), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x8u)))));
    c.putF((dst + 0xCu), 1.0f);
done:
    return c.leave();
}

// VecRotVec (VecRotVec)
template <class Env>
bool f150830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    uint32_t dst{};
    uint32_t src{};
    uint32_t rot{};
    uint8_t order{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    rot = static_cast<uint32_t>(c.arg(2));
    order = static_cast<uint8_t>(c.arg(3));
    c.unset(o0, 0x40u);
    c.call(0x147728u, 0x150858u, {I(o0), I(rot), I8(order)}); // MtxInitRotVec
    c.call(0x1508D8u, 0x150868u, {I(dst), I(o0), I(src)}); // MtxMulVec
done:
    return c.leave();
}

// VecRotY (VecRotY)
template <class Env>
bool f150888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    uint32_t dst{};
    uint32_t src{};
    float ang{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    ang = c.argF(0);
    c.unset(o0, 0x40u);
    c.call(0x147988u, 0x1508A8u, {I(o0)}, {ang}); // MtxInitRotY
    c.call(0x1508D8u, 0x1508B8u, {I(dst), I(o0), I(src)}); // MtxMulVec
done:
    return c.leave();
}

// MtxMulVec (Tramp_func_0030A2B0_001508D8)
template <class Env>
bool f1508D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t src{};
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    dst = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    t2 = dst;
    self = mtx;
    c.call(0x30A2B0u, 0x1508E8u, {I(t2), I(self), I(src)}); // sceVu0ApplyMatrix
done:
    return c.leave();
}

// cVram::cVram (EntryTable_constructPairs)
template <class Env>
bool f1508F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (self + 0x3DC88u);
    t2 = 899;
    for (;;)
    {
        c.call(0x2D5070u, 0x15094Cu, {I(t1)}); // cTex0::cTex0
        t1 += 8u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x8u), 0x2600);
    c.put32(self, 0);
    c.put32((self + 0xCu), 0);
    c.put32((self + 0x4u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// cVram::roomInit (func_001509A0)
template <class Env>
bool f1509A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    uint32_t self_2{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x3Cu), 0);
    i = 640;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = ((self + static_cast<uint32_t>((sub(i, 1))) * 384u) + 0x40u);
            self_2 = p;
            {
                c.put64((self_2 + 0x80u), UINT64_C(0x70000002));
                c.put32((self_2 + 0x88u), 0u);
                c.put32((self_2 + 0x8Cu), 0x50000002u);
                c.put64((self_2 + 0x90u), UINT64_C(0x1000000000008001));
                c.put64((self_2 + 0x98u), UINT64_C(0xE));
                c.put64((self_2 + 0xA0u), UINT64_C(0xFF));
                c.put64((self_2 + 0xA8u), UINT64_C(0x3F));
                c.put32((self_2 + 0x8u), 0x11000000u);
                c.put64((self_2 + 0x28u), UINT64_C(0x50));
                c.put64((self_2 + 0x30u), UINT64_C(0x0));
                c.put64((self_2 + 0x38u), UINT64_C(0x51));
                c.put64((self_2 + 0x48u), UINT64_C(0x52));
                c.put64((self_2 + 0x10u), UINT64_C(0x1000000000008004));
                c.put64((self_2 + 0x18u), UINT64_C(0xE));
                c.put64((self_2 + 0x50u), UINT64_C(0x0));
                c.put64((self_2 + 0x58u), UINT64_C(0x53));
                c.put64((self_2 + 0x68u), UINT64_C(0x0));
                c.put32((self_2 + 0x78u), 0u);
            }
            self_3 = (p + 0xC0u);
            {
                c.put64((self_3 + 0x80u), UINT64_C(0x70000002));
                c.put32((self_3 + 0x88u), 0u);
                c.put32((self_3 + 0x8Cu), 0x50000002u);
                c.put64((self_3 + 0x90u), UINT64_C(0x1000000000008001));
                c.put64((self_3 + 0x98u), UINT64_C(0xE));
                c.put64((self_3 + 0xA0u), UINT64_C(0xFF));
                c.put64((self_3 + 0xA8u), UINT64_C(0x3F));
                c.put32((self_3 + 0x8u), 0x11000000u);
                c.put64((self_3 + 0x28u), UINT64_C(0x50));
                c.put64((self_3 + 0x30u), UINT64_C(0x0));
                c.put64((self_3 + 0x38u), UINT64_C(0x51));
                c.put64((self_3 + 0x48u), UINT64_C(0x52));
                c.put64((self_3 + 0x10u), UINT64_C(0x1000000000008004));
                c.put64((self_3 + 0x18u), UINT64_C(0xE));
                c.put64((self_3 + 0x50u), UINT64_C(0x0));
                c.put64((self_3 + 0x58u), UINT64_C(0x53));
                c.put64((self_3 + 0x68u), UINT64_C(0x0));
                c.put32((self_3 + 0x78u), 0u);
            }
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// cVram::beginFrame (func_00150AA8)
template <class Env>
bool f150AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t none{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2E0DA8u, 0x150AECu, {I(80), I(88), I(0), I(5), I(0x41ECC0u), I(static_cast<int32_t>(c.u16((self + 0x3F8A8u)))), I(450)}); // printf
    c.put32(sp, 320);
    c.call(0x2E0DA8u, 0x150B1Cu, {I(80), I(96), I(0), I(5), I(0x41ECD8u), I(static_cast<int32_t>(c.u8((self + 0x3F8AAu)))), I(static_cast<int32_t>(c.u8((self + 0x3F8ABu)))), I((add(static_cast<int32_t>(c.u8((self + 0x3F8AAu))), static_cast<int32_t>(c.u8((self + 0x3F8ABu))))))}, {}, 1); // printf
    c.call(0x2E0DA8u, 0x150B40u, {I(80), I(112), I(0), I(5), I(0x41ED08u), I(c.s32((self + 0x3DC60u))), I(c.s32((self + 0x3DC64u)))}); // printf
    c.call(0x2E0DA8u, 0x150B64u, {I(80), I(120), I(0), I(5), I(0x41ED28u), I(c.s32((self + 0x3DC78u))), I(c.s32((self + 0x3DC7Cu)))}); // printf
    c.call(0x2E0DA8u, 0x150B88u, {I(80), I(128), I(0), I(5), I(0x41ED48u), I(c.s32((self + 0x3DC6Cu))), I(c.s32((self + 0x3DC70u)))}); // printf
    c.put32((self + 0x34u), 0x2800);
    c.put32((self + 0x38u), 0x1C20);
    c.put16((self + 0x3F8A8u), 0u);
    c.put32((self + 0x3DC60u), 0x2800);
    c.put32((self + 0x3DC64u), 0x1C20);
    c.put32((self + 0x3DC6Cu), 0x2800);
    c.put32((self + 0x3DC70u), 0x1C20);
    c.put32((self + 0x3DC78u), 0x2800);
    c.put32((self + 0x3DC7Cu), 0x1C20);
    c.put32((self + 0x3Cu), 0);
    none = 0xFFFFFFFFu;
    i = 150;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x3C040u), none);
            c.put32(((self + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x3C9A0u), none);
            c.put32(((self + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x3D300u), none);
        }
        i = sub(i, 1);
    }
    c.put8((self + 0x3F8AAu), 0u);
    c.put8((self + 0x3F8ABu), 0u);
done:
    return c.leave();
}

// cVram::loadStatic (func_00150C10)
template <class Env>
bool f150C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    int32_t kind{};
    int32_t no{};
    int32_t t1{};
    uint8_t t2{};
    int32_t found{};
    int16_t t3{};
    uint32_t pLoaded{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pFile = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    no = (-1);
    if (pFile != 0x0u)
    {
        if (kind == 0)
        {
            t2 = static_cast<uint8_t>(c.s32((self + 0x4u)));
            c.call(0x30A298u, 0x150C50u, {I(c.s32((self + 0xCu)))}); // GetClutAddr
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x3090F8u, 0x150C64u, {I8(t2), I(pFile), I(static_cast<uint32_t>(c.s32((self + 0x8u)))), I(static_cast<uint32_t>(t1))}); // Tim2Load
            no = c.s32((self + 0x4u));
            c.put32(self, add(c.s32(self), 1));
            c.put32((self + 0x4u), add(c.s32((self + 0x4u)), static_cast<int32_t>(c.u16(((0x747BA0u + static_cast<uint32_t>(no) * 176u) + 0x10u)))));
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), static_cast<int32_t>(c.u8(((0x747BA0u + static_cast<uint32_t>(no) * 176u) + 0x2u)))));
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), static_cast<int32_t>(c.u16(((0x747BA0u + static_cast<uint32_t>(no) * 176u) + 0x12u)))));
        }
        if (kind == 1)
        {
            c.call(0x150D78u, 0x150CCCu, {I(self), I(pFile)}); // cVram::findPack
            t3 = static_cast<int16_t>(c.v0());
            found = static_cast<int32_t>(t3);
            if (found != (-1))
            {
                no = found;
            }
            else
            {
                c.call(0x309D88u, 0x150CF4u, {I(c.s32((self + 0x4u))), I(pFile), I(static_cast<uint32_t>(c.s32((self + 0x8u)))), I(c.s32((self + 0xCu))), I(1)}); // TexPackLoad
                c.call(0x30A200u, 0x150CFCu, {I(c.s32((self + 0x4u)))}); // TexPackSend
                no = c.s32((self + 0x4u));
                c.put32(self, add(c.s32(self), 1));
                pLoaded = c.u32(((0x747BA0u + static_cast<uint32_t>(no) * 176u) + 0x14u));
                c.put32((self + 0x4u), add(c.s32((self + 0x4u)), static_cast<int32_t>(c.u16(((0x747BA0u + static_cast<uint32_t>(no) * 176u) + 0x10u)))));
                c.put32((self + 0xCu), add(c.s32((self + 0xCu)), static_cast<int32_t>(c.u16((pLoaded + 0x12u)))));
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), static_cast<int32_t>(c.u16(((0x747BA0u + static_cast<uint32_t>(no) * 176u) + 0x12u)))));
            }
        }
    }
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cVram::findPack (func_00150D78)
template <class Env>
bool f150D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pPack{};
    int32_t num{};
    int32_t no{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pPack = static_cast<uint32_t>(c.arg(1));
    num = 256;
    no = 0;
    if (pPack == 0x0u)
    {
        result = 0;
        goto done;
    }
    for (;;)
    {
        {
            if (c.u32(((0x747BA0u + static_cast<uint32_t>(no) * 176u) + 0x14u)) == pPack)
            {
                result = static_cast<int16_t>(no);
                goto done;
            }
            no = add(no, 1);
            num = sub(num, 1);
        }
        if (!(num != 0)) break;
        c.loop();
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cVram::sendImage32 (func_00151168)
template <class Env>
bool f151168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pImage{};
    int32_t psm{};
    int32_t bp{};
    int32_t bw{};
    int32_t w{};
    int32_t h{};
    int32_t flag{};
    int32_t type{};
    uint8_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t p{};
    uint32_t qwc{};
    self = static_cast<uint32_t>(c.arg(0));
    pImage = static_cast<uint32_t>(c.arg(1));
    psm = static_cast<int32_t>(c.arg(2));
    bp = static_cast<int32_t>(c.arg(3));
    bw = static_cast<int32_t>(c.arg(4));
    w = static_cast<int32_t>(c.arg(5));
    h = static_cast<int32_t>(c.arg(6));
    flag = static_cast<int32_t>(c.arg(7));
    type = c.s32(c.frame.entrySp);
    t2 = flag >= 0;
    if (t2 != 0)
    {
        {
            t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((11 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((11 & 31)) & 31u))))) != 0u);
        }
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        result = (-1);
        goto done;
    }
    if (c.s32((self + 0x3Cu)) == 640)
    {
        result = (-1);
        goto done;
    }
    p = (((self + static_cast<uint32_t>(c.s32((self + 0x3Cu))) * 384u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 192u) + 0x40u);
    c.put32((self + 0x3Cu), add(c.s32((self + 0x3Cu)), 1));
    w = quotient(w, 2);
    if (psm == 20)
    {
        h = quotient(h, 4);
    }
    else
    {
        if (psm == 19)
        {
            h = quotient(h, 2);
        }
    }
    qwc = static_cast<uint32_t>(((mul(w, h)) >> 2));
    c.put64(p, (UINT64_C(0x20000006) | (static_cast<uint64_t>(((p + 0x70u) & 0xFFFFFFFu)) << 32)));
    c.put32((p + 0xCu), 0x50000006u);
    c.put64((p + 0x20u), (((UINT64_C(0x0) | (static_cast<uint64_t>(bp) << 32)) | (static_cast<uint64_t>((quotient(w, 64))) << 48)) | UINT64_C(0x0)));
    c.put64((p + 0x40u), (static_cast<uint64_t>(w) | (static_cast<uint64_t>(h) << 32)));
    c.put64((p + 0x60u), (((((static_cast<uint64_t>(qwc) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x800000000000000)) | UINT64_C(0x0)));
    c.put64((p + 0x70u), (static_cast<uint64_t>((0x30000000u | qwc)) | (static_cast<uint64_t>((pImage & 0xFFFFFFFu)) << 32)));
    c.put32((p + 0x7Cu), (0x50000000u | qwc));
    if (((type == 0) || (type == 3)))
    {
        c.call(0x31A650u, 0x151328u, {I(0x754C80u), I(1u), I(0xEu), I(p), I((p + 0x80u))}); // cOtManager::add
    }
    else
    {
        if (type == 2)
        {
            c.call(0x31A650u, 0x151328u, {I(0x754C80u), I(6u), I(8u), I(p), I((p + 0x80u))}); // cOtManager::add
        }
        else
        {
            if (type == 1)
            {
                c.call(0x31A650u, 0x151354u, {I(0x754C80u), I(1u), I(2u), I(p), I((p + 0x80u))}); // cOtManager::add
            }
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cVram::getTex0 (func_00151368)
template <class Env>
bool f151368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint64_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    result = c.u64((((self + static_cast<uint32_t>(no) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u) + 0x3DC88u));
done:
    c.returnI(result);
    return c.leave();
}

// cVram::load (func_00151398)
template <class Env>
bool f151398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTim2{};
    int32_t type{};
    uint32_t pEntry{};
    uint32_t pTbp{};
    uint32_t pCbp{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t no{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pTim2 = static_cast<uint32_t>(c.arg(1));
    type = static_cast<int32_t>(c.arg(2));
    pEntry = (self + 0x3C990u);
    if (type == 2)
    {
        pEntry = (self + 0x3D2F0u);
        once0 = 0u;
        for (;;)
        {
            if (!(c.u32(pEntry) != 0xFFFFFFFFu)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.u32(pEntry) == pTim2)
                {
                    result = c.s32((pEntry + 0xCu));
                    goto done;
                }
                pEntry = pEntry - 16u;
            }
        }
        if (pEntry == (self + 0x3C9A0u))
        {
            result = 0;
            goto done;
        }
        pTbp = (self + 0x3DC6Cu);
        pCbp = (self + 0x3DC70u);
    }
    else
    {
        if (type == 1)
        {
            pEntry = (self + 0x3DC50u);
            once1 = 0u;
            for (;;)
            {
                if (!(c.u32(pEntry) != 0xFFFFFFFFu)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (c.u32(pEntry) == pTim2)
                    {
                        result = c.s32((pEntry + 0xCu));
                        goto done;
                    }
                    pEntry = pEntry - 16u;
                }
            }
            if (pEntry == (self + 0x3D300u))
            {
                result = 0;
                goto done;
            }
            pTbp = (self + 0x3DC78u);
            pCbp = (self + 0x3DC7Cu);
        }
        else
        {
            once2 = 0u;
            for (;;)
            {
                if (!(c.u32(pEntry) != 0xFFFFFFFFu)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    if (c.u32(pEntry) == pTim2)
                    {
                        result = c.s32((pEntry + 0xCu));
                        goto done;
                    }
                    pEntry = pEntry - 16u;
                }
            }
            if (pEntry == (self + 0x3C040u))
            {
                result = 0;
                c.loop();
                goto done;
            }
            pTbp = (self + 0x3DC60u);
            pCbp = (self + 0x3DC64u);
        }
    }
    no = static_cast<int32_t>(c.u16((self + 0x3F8A8u)));
    c.put32(pEntry, pTim2);
    c.put32((pEntry + 0x4u), c.s32(pTbp));
    c.put32((pEntry + 0x8u), c.s32(pCbp));
    c.put32((pEntry + 0xCu), static_cast<int32_t>(c.u16((self + 0x3F8A8u))));
    c.call(0x151630u, 0x151544u, {I(pTim2)}); // getTexFileKind
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 0:;
        c.call(0x151990u, 0x15159Cu, {I(self), I(pTim2), I(pTbp), I(pCbp), I(type)}); // cVram::loadTim2
        break;
        case 1:;
        c.call(0x151CC0u, 0x1515BCu, {I(self), I(pTim2), I(pTbp), I(pCbp), I(type)}); // cVram::loadTim2As32
        break;
        case 2:;
        c.call(0x151688u, 0x1515DCu, {I(self), I(pTim2), I(pTbp), I(pCbp), I(type)}); // cVram::loadPack
        break;
        case 3:;
        c.call(0x151FA0u, 0x1515FCu, {I(self), I(pTim2), I(pTbp), I(pCbp), I(type)}); // cVram::loadSet
        break;
    }
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// getTexFileKind (func_00151630)
template <class Env>
bool f151630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pFile{};
    uint32_t id{};
    int32_t result{};
    pFile = static_cast<uint32_t>(c.arg(0));
    id = pFile;
    if (static_cast<int32_t>(c.s8(id)) == 84)
    {
        if (static_cast<int32_t>(c.s8((id + 0x3u))) == 51)
        {
            if (static_cast<int32_t>(c.s8((id + 0x5u))) == 6)
            {
                result = 1;
                goto done;
            }
            result = 0;
            goto done;
        }
        if (static_cast<int32_t>(c.s8((id + 0x3u))) == 50)
        {
            result = 0;
            goto done;
        }
        if (static_cast<int32_t>(c.s8((id + 0x1u))) == 77)
        {
            result = 3;
            goto done;
        }
    }
    result = 2;
done:
    c.returnI(result);
    return c.leave();
}

// cVram::getPicture (cIDBase_getSlotPtr)
template <class Env>
bool f1522C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    uint8_t no{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pFile = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint8_t>(c.arg(2));
    c.call(0x151630u, 0x1522E0u, {I(pFile)}); // getTexFileKind
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 3)
    {
        result = (c.u32(((pFile + no * 4u) + 0x10u)) + pFile);
        goto done;
    }
    result = pFile;
done:
    c.returnI(result);
    return c.leave();
}

// searchTexNo (func_00152340)
template <class Env>
bool f152340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    uint32_t pFile{};
    uint64_t name{};
    uint32_t pSet{};
    uint32_t pName{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    pFile = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint64_t>(c.arg(1));
    pSet = pFile;
    c.put32(o0, ((pSet + static_cast<uint32_t>(c.s32((pSet + 0x4u))) * 4u) + 0x10u));
    c.put32(o1, 8u);
    {
        t1 = (c.u32(o0) + (remainder((c.u32(o1) - (remainder(c.u32(o0), c.u32(o1)))), c.u32(o1))));
    }
    pName = t1;
    c.call(0x151630u, 0x1523A0u, {I(pFile)}); // getTexFileKind
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 3)
    {
        result = (-1);
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pSet + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u64((pName + static_cast<uint32_t>(i) * 8u)) == name)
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

// ---- src/cod/00150608.c

// func_001523F8
template <class Env>
bool f1523F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x1508F8u, 0x15241Cu, {I(0x4664A0u)}); // EntryTable_constructPairs
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00152428
template <class Env>
bool f152428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x1523F8u, 0x15243Cu, {I(1), I(0xFFFF)}); // func_001523F8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/IK.cpp

// IK::setMotion (func_00152448)
template <class Env>
bool f152448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // line
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // axis
    [[maybe_unused]] const uint32_t o8 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x30u; // dir
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o14 = sp + 0x40u; // rot
    [[maybe_unused]] const uint32_t o15 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x60u; // a temporary
    uint32_t self{};
    uint32_t pObj{};
    uint32_t pMotion{};
    uint32_t pTrack{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t pParts{};
    uint32_t self_3{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_4{};
    uint8_t t4{};
    uint32_t pFirst{};
    uint32_t self_5{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t pSecond{};
    uint32_t pEnd{};
    uint32_t p{};
    [[maybe_unused]] uint32_t ended2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_6{};
    uint32_t o{};
    float t7{};
    float t8{};
    uint32_t self_7{};
    uint32_t o_2{};
    uint32_t t9{};
    float t10{};
    float t11{};
    uint32_t self_8{};
    uint32_t o_3{};
    float length{};
    float t12{};
    float rate{};
    uint32_t t13{};
    float sq{};
    float rate_2{};
    uint32_t self_9{};
    uint32_t t14{};
    uint32_t self_10{};
    uint32_t t15{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    pMotion = static_cast<uint32_t>(c.arg(2));
    pTrack = (pMotion + 0x8u);
    c.putF(self, 1.0f);
    c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) & 0xFFFFFFDFu);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        self_2 = pObj;
        {
            t1 = c.u8((self_2 + 0x2B4u));
        }
        if (!(i < static_cast<int32_t>(t1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_3 = pObj;
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
                {
                    t3 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t3 != 0)
                {
                    t2 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t2 = 0x0u;
            }
        end3:;
            pParts = t2;
            c.putF((pParts + 0x158u), 0.0f);
            c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) & 0xFFB01FF7u);
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        self_4 = pObj;
        {
            t4 = c.u8((self_4 + 0x2B4u));
        }
        if (!(i_2 < static_cast<int32_t>(t4))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            self_5 = pObj;
            no_2 = i_2;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_5 + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self_5 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end7;
                }
                t5 = 0x0u;
            }
        end7:;
            pFirst = t5;
            pSecond = 0x0u;
            if (pFirst != 0)
            {
                pSecond = c.u32((pFirst + 0x144u));
            }
            pEnd = 0x0u;
            if (pSecond != 0)
            {
                pEnd = c.u32((pSecond + 0x144u));
            }
            p = pTrack;
            ended2 = 0u;
            once2 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(signExtend(c.bits(p, 0u, 8u, 4u), 8u)) != 127)) break;
                {
                    if (static_cast<int32_t>(signExtend(c.bits(p, 0u, 8u, 4u), 8u)) == i_2)
                    {
                        break;
                    }
                    p = p + 12u;
                }
                if (ended2 != 0u) c.loop();
                ended2 = 1u;
            }
            if (((((static_cast<int32_t>(c.u8((p + 0x4u))) != 0) && (pFirst != 0x0u)) && (pSecond != 0x0u)) && (pEnd != 0x0u)))
            {
                c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x20u);
                c.put32((pFirst + 0x154u), c.u32((pFirst + 0x154u)) | 0x6000u);
                c.put32((pEnd + 0x154u), c.u32((pEnd + 0x154u)) | 0x8000u);
                self_6 = (pSecond + 0xC0u);
                o = (pFirst + 0xC0u);
                {
                    {
                        c.putQuad(o6, vf0);
                    }
                    vf4 = c.quad(self_6);
                    vf5 = c.quad(o);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o6, vf4);
                    {
                        vf4 = c.quad(o6);
                        c.putQuad(o5, vf4);
                    }
                }
                c.call(0x1507B8u, 0x152644u, {I(o5), I(o5), I((pObj + 0x110u))}); // VecMul
                {
                    c.call(0x1F7E28u, 0x152650u, {I(o5)}); // capVu0LengthSq
                    t8 = c.f0();
                }
                c.putF((pFirst + 0x158u), fsqrt(t8));
                {
                    vf4 = c.quad(0x3BD8C0u);
                    c.putQuad(o7, vf4);
                }
                switch (static_cast<int32_t>(c.u8((p + 0x4u))))
                {
                    case 1:;
                    c.putF(o7, 0.0f);
                    c.putF((o7 + 0x4u), 0.0f);
                    c.putF((o7 + 0x8u), 1.0f);
                    break;
                    case 2:;
                    c.putF(o7, 0.0f);
                    c.putF((o7 + 0x4u), 0.0f);
                    c.putF((o7 + 0x8u), (-1.0f));
                    break;
                    case 5:;
                    c.putF(o7, 0.0f);
                    c.putF((o7 + 0x4u), 1.0f);
                    c.putF((o7 + 0x8u), 0.0f);
                    break;
                    case 6:;
                    c.putF(o7, 0.0f);
                    c.putF((o7 + 0x4u), (-1.0f));
                    c.putF((o7 + 0x8u), 0.0f);
                    break;
                    case 4:;
                    c.putF(o7, 1.0f);
                    c.putF((o7 + 0x4u), 0.0f);
                    c.putF((o7 + 0x8u), 0.0f);
                    break;
                    case 3:;
                    c.putF(o7, (-1.0f));
                    c.putF((o7 + 0x4u), 0.0f);
                    c.putF((o7 + 0x8u), 0.0f);
                    break;
                }
                if ((feq(c.f32((o5 + 0x4u)), 0.0f) && feq(c.f32((o5 + 0x8u)), 0.0f)))
                {
                    c.put32((pFirst + 0x154u), c.u32((pFirst + 0x154u)) | 0x30000u);
                }
                else
                {
                    if ((feq(c.f32(o5), 0.0f) && feq(c.f32((o5 + 0x8u)), 0.0f)))
                    {
                        c.put32((pFirst + 0x154u), c.u32((pFirst + 0x154u)) | 0x50000u);
                    }
                    else
                    {
                        if ((feq(c.f32(o5), 0.0f) && feq(c.f32((o5 + 0x4u)), 0.0f)))
                        {
                            c.put32((pFirst + 0x154u), c.u32((pFirst + 0x154u)) | 0x90000u);
                        }
                        else
                        {
                            c.put32((pFirst + 0x154u), c.u32((pFirst + 0x154u)) & 0xFFF0FFFFu);
                        }
                    }
                }
                self_7 = (pEnd + 0xC0u);
                o_2 = (pSecond + 0xC0u);
                {
                    {
                        c.putQuad(o9, vf0);
                    }
                    vf4 = c.quad(self_7);
                    vf5 = c.quad(o_2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o9, vf4);
                    {
                        vf4 = c.quad(o9);
                        c.putQuad(o8, vf4);
                    }
                }
                {
                    if (o5 != o8)
                    {
                        c.putF(o5, c.f32(o8));
                        c.putF((o5 + 0x4u), c.f32((o8 + 0x4u)));
                        c.putF((o5 + 0x8u), c.f32((o8 + 0x8u)));
                    }
                    t9 = o5;
                }
                c.call(0x1507B8u, 0x152838u, {I(o5), I(o5), I((pObj + 0x110u))}); // VecMul
                {
                    c.call(0x1F7E28u, 0x152840u, {I(o5)}); // capVu0LengthSq
                    t11 = c.f0();
                }
                c.putF((pSecond + 0x158u), fsqrt(t11));
                c.unset(o10, 0x10u);
                self_8 = (pFirst + 0xC0u);
                o_3 = (pEnd + 0xC0u);
                {
                    {
                        c.putQuad(o12, vf0);
                    }
                    vf4 = c.quad(self_8);
                    vf5 = c.quad(o_3);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o12, vf4);
                    {
                        vf4 = c.quad(o12);
                        c.putQuad(o11, vf4);
                    }
                }
                {
                    {
                        c.putQuad(o13, vf0);
                    }
                    c.call(0x101E28u, 0x15289Cu, {I(o11)}); // cVec::magnitude
                    t12 = c.f0();
                    length = t12;
                    if (flt(0.0f, length))
                    {
                        rate = (fdiv(1.0f, length));
                        c.putF(o13, (fmul(c.f32(o11), rate)));
                        c.putF((o13 + 0x4u), (fmul(c.f32((o11 + 0x4u)), rate)));
                        c.putF((o13 + 0x8u), (fmul(c.f32((o11 + 0x8u)), rate)));
                        c.putF((o13 + 0xCu), c.f32((o11 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o13);
                        c.putQuad(o10, vf4);
                    }
                }
                c.unset(o14, 0x10u);
                c.call(0x15A9A0u, 0x15290Cu, {I(o14), I(o10), I(o7)}); // Quaternion::SetCoordinateRotationZ
                {
                    sq = (fadd((fadd((fadd((fmul(c.f32(o14), c.f32(o14))), (fmul(c.f32((o14 + 0x4u)), c.f32((o14 + 0x4u)))))), (fmul(c.f32((o14 + 0x8u)), c.f32((o14 + 0x8u)))))), (fmul(c.f32((o14 + 0xCu)), c.f32((o14 + 0xCu))))));
                    rate_2 = (fdiv(1.0f, sq));
                    c.putF(o14, (fmul(fneg(c.f32(o14)), rate_2)));
                    c.putF((o14 + 0x4u), (fmul(fneg(c.f32((o14 + 0x4u))), rate_2)));
                    c.putF((o14 + 0x8u), (fmul(fneg(c.f32((o14 + 0x8u))), rate_2)));
                    c.putF((o14 + 0xCu), fmul(c.f32((o14 + 0xCu)), rate_2));
                    t13 = o14;
                }
                self_9 = (pFirst + 0x160u);
                {
                    c.putF(self_9, c.f32(o14));
                    c.putF((self_9 + 0x4u), c.f32((o14 + 0x4u)));
                    c.putF((self_9 + 0x8u), c.f32((o14 + 0x8u)));
                    c.putF((self_9 + 0xCu), c.f32((o14 + 0xCu)));
                    t14 = self_9;
                }
                c.unset(o15, 0x10u);
                {
                    vf4 = c.quad(0x3BD8A0u);
                    c.putQuad(o16, vf4);
                }
                c.call(0x15ADA0u, 0x1529B8u, {I(o15), I(o14), I(o16)}); // Quaternion::Rotate
                self_10 = (pFirst + 0x1A0u);
                {
                    if (self_10 != o15)
                    {
                        c.putF(self_10, c.f32(o15));
                        c.putF((self_10 + 0x4u), c.f32((o15 + 0x4u)));
                        c.putF((self_10 + 0x8u), c.f32((o15 + 0x8u)));
                    }
                    t15 = self_10;
                }
            }
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// bendTwoParts (func_00153158)
template <class Env>
bool f153158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // cosFirst
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // cosSecond
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // axis
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o13 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o14 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o16 = sp + 0x30u; // to
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o20 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x20u; // turn
    [[maybe_unused]] const uint32_t o26 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o27 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x40u; // a temporary
    uint32_t pFirst{};
    uint32_t pSecond{};
    uint32_t pEnd{};
    float dist{};
    uint32_t self{};
    uint32_t o{};
    float t1{};
    float t2{};
    float length{};
    uint8_t t3{};
    float angFirst{};
    float angSecond{};
    float t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t self_2{};
    uint32_t t14{};
    uint32_t t15{};
    float length_2{};
    float t16{};
    float rate{};
    uint32_t t17{};
    uint32_t self_3{};
    uint32_t o_2{};
    float length_3{};
    float t18{};
    float rate_2{};
    uint8_t t19{};
    uint32_t self_4{};
    uint32_t t20{};
    uint32_t self_5{};
    uint32_t t21{};
    uint32_t self_6{};
    uint32_t t22{};
    uint8_t t23{};
    uint32_t self_7{};
    uint32_t t24{};
    uint32_t self_8{};
    uint32_t t25{};
    uint32_t o_3{};
    float vx{};
    float vy{};
    float vz{};
    float vw{};
    uint32_t t26{};
    float ang{};
    uint32_t o_4{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float vw_2{};
    uint32_t t27{};
    uint32_t self_9{};
    uint32_t t28{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    float vw_3{};
    uint32_t t29{};
    uint32_t self_10{};
    uint32_t t30{};
    uint32_t self_11{};
    uint32_t t31{};
    uint32_t self_12{};
    uint32_t t32{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pFirst = static_cast<uint32_t>(c.arg(0));
    pSecond = static_cast<uint32_t>(c.arg(1));
    pEnd = static_cast<uint32_t>(c.arg(2));
    self = c.u32((pFirst + 0xF0u));
    o = c.u32((pEnd + 0xF0u));
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    {
        c.call(0x1F7E28u, 0x1531D0u, {I(o0)}); // capVu0LengthSq
        t2 = c.f0();
    }
    dist = fsqrt(t2);
    length = dist;
    {
        t3 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((0 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((0 & 31)) & 31u))))) != 0u);
    }
    if (t3 != 0)
    {
        length = (fadd((fmul((fdiv(fneg((fsub(toFloat(static_cast<int32_t>(c.u8(0x74757Fu))), 128.0f))), 128.0f)), dist)), dist));
    }
    angFirst = 0.0f;
    angSecond = 0.0f;
    if (flt(length, (fadd(c.f32((pFirst + 0x158u)), c.f32((pSecond + 0x158u))))))
    {
        c.putF(o2, (fdiv((fsub((fadd((fmul(c.f32((pFirst + 0x158u)), c.f32((pFirst + 0x158u)))), (fmul(length, length)))), (fmul(c.f32((pSecond + 0x158u)), c.f32((pSecond + 0x158u)))))), (fmul((fmul(2.0f, c.f32((pFirst + 0x158u)))), length)))));
        c.putF(o3, (fdiv((fsub((fadd((fmul(length, length)), (fmul(c.f32((pSecond + 0x158u)), c.f32((pSecond + 0x158u)))))), (fmul(c.f32((pFirst + 0x158u)), c.f32((pFirst + 0x158u)))))), (fmul((fmul(2.0f, length)), c.f32((pSecond + 0x158u)))))));
        c.putF(o4, (-1.0f));
        c.putF(o5, 1.0f);
        {
            {
                t5 = ((flt(c.f32(o2), c.f32(o4))) ? c.f32(o4) : c.f32(o2));
            }
            c.putF(o6, t5);
            {
                t6 = ((flt(c.f32(o6), c.f32(o5))) ? c.f32(o6) : c.f32(o5));
            }
        }
        c.call(0x1F8140u, 0x1532E4u, {}, {t6}); // capVu0Acos
        t7 = c.f0();
        angFirst = t7;
        c.putF(o7, (-1.0f));
        c.putF(o8, 1.0f);
        {
            {
                t9 = ((flt(c.f32(o3), c.f32(o7))) ? c.f32(o7) : c.f32(o3));
            }
            c.putF(o9, t9);
            {
                t10 = ((flt(c.f32(o9), c.f32(o8))) ? c.f32(o9) : c.f32(o8));
            }
        }
        c.call(0x1F8140u, 0x153318u, {}, {t10}); // capVu0Acos
        t11 = c.f0();
        angSecond = t11;
    }
    c.unset(o10, 0x10u);
    t12 = (pFirst + 0x160u);
    {
        vf4 = c.quad(0x3BD8A0u);
        c.putQuad(o11, vf4);
    }
    c.call(0x15ADA0u, 0x153340u, {I(o10), I(t12), I(o11)}); // Quaternion::Rotate
    c.unset(o12, 0x10u);
    {
        c.putQuad(o13, vf0);
    }
    self_2 = (pFirst + 0x80u);
    c.call(0x1F8350u, 0x15335Cu, {I(o13), I(self_2), I(o10)}); // capVu0ApplyMatrixXYZ
    c.unset(o14, 0x10u);
    {
        {
            c.putQuad(o15, vf0);
        }
        c.call(0x101E28u, 0x153370u, {I(o13)}); // cVec::magnitude
        t16 = c.f0();
        length_2 = t16;
        if (flt(0.0f, length_2))
        {
            rate = (fdiv(1.0f, length_2));
            c.putF(o15, (fmul(c.f32(o13), rate)));
            c.putF((o15 + 0x4u), (fmul(c.f32((o13 + 0x4u)), rate)));
            c.putF((o15 + 0x8u), (fmul(c.f32((o13 + 0x8u)), rate)));
            c.putF((o15 + 0xCu), c.f32((o13 + 0xCu)));
        }
        {
            vf4 = c.quad(o15);
            c.putQuad(o14, vf4);
        }
    }
    {
        if (o13 != o14)
        {
            c.putF(o13, c.f32(o14));
            c.putF((o13 + 0x4u), c.f32((o14 + 0x4u)));
            c.putF((o13 + 0x8u), c.f32((o14 + 0x8u)));
        }
        t17 = o13;
    }
    c.unset(o16, 0x10u);
    self_3 = c.u32((pEnd + 0xF0u));
    o_2 = c.u32((pFirst + 0xF0u));
    {
        {
            c.putQuad(o18, vf0);
        }
        vf4 = c.quad(self_3);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o18, vf4);
        {
            vf4 = c.quad(o18);
            c.putQuad(o17, vf4);
        }
    }
    {
        {
            c.putQuad(o19, vf0);
        }
        c.call(0x101E28u, 0x153414u, {I(o17)}); // cVec::magnitude
        t18 = c.f0();
        length_3 = t18;
        if (flt(0.0f, length_3))
        {
            rate_2 = (fdiv(1.0f, length_3));
            c.putF(o19, (fmul(c.f32(o17), rate_2)));
            c.putF((o19 + 0x4u), (fmul(c.f32((o17 + 0x4u)), rate_2)));
            c.putF((o19 + 0x8u), (fmul(c.f32((o17 + 0x8u)), rate_2)));
            c.putF((o19 + 0xCu), c.f32((o17 + 0xCu)));
        }
        {
            vf4 = c.quad(o19);
            c.putQuad(o16, vf4);
        }
    }
    {
        t19 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((0 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((0 & 31)) & 31u))))) != 0u);
    }
    if (t19 != 0)
    {
        self_4 = c.u32((pFirst + 0xF0u));
        c.call(0x15F2A8u, 0x1534A0u, {I(self_4), I(0x808CE6F0u), I8(1u), I(1)}, {0.2f}); // Circle_line2
        self_5 = c.u32((pSecond + 0xF0u));
        c.call(0x15F2A8u, 0x1534BCu, {I(self_5), I(0x80998877u), I8(1u), I(1)}, {0.2f}); // Circle_line2
        self_6 = c.u32((pEnd + 0xF0u));
        c.call(0x15F2A8u, 0x1534D8u, {I(self_6), I(0x80FACE87u), I8(1u), I(1)}, {0.2f}); // Circle_line2
    }
    c.call(0x15ABA0u, 0x1534E8u, {I(o12), I(o13), I(o16)}); // Quaternion::SetCoordinateRotationXZ
    {
        t23 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((0 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((0 & 31)) & 31u))))) != 0u);
    }
    if (t23 != 0)
    {
        self_7 = c.u32((pFirst + 0xF0u));
        {
            {
                vf4 = c.quad(self_7);
                c.putQuad(o21, vf4);
            }
            {
                vf4 = c.quad(o21);
                vf5 = c.quad(o13);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o21, vf4);
                t24 = o21;
            }
            {
                vf4 = c.quad(t24);
                c.putQuad(o20, vf4);
            }
        }
        c.call(0x15FB98u, 0x153530u, {I(c.u32((pFirst + 0xF0u))), I(o20), I(0x807FFF00u)}); // drawArrow
        self_8 = c.u32((pFirst + 0xF0u));
        {
            {
                vf4 = c.quad(self_8);
                c.putQuad(o23, vf4);
            }
            {
                vf4 = c.quad(o23);
                vf5 = c.quad(o16);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o23, vf4);
                t25 = o23;
            }
            {
                vf4 = c.quad(t25);
                c.putQuad(o22, vf4);
            }
        }
        c.call(0x15FB98u, 0x153564u, {I(c.u32((pFirst + 0xF0u))), I(o22), I(0x807FFF00u)}); // drawArrow
    }
    o_3 = (pFirst + 0x160u);
    {
        vx = (fadd((fadd((fsub((fmul(c.f32((o12 + 0x4u)), c.f32((o_3 + 0x8u)))), (fmul(c.f32((o12 + 0x8u)), c.f32((o_3 + 0x4u)))))), (fmul(c.f32(o12), c.f32((o_3 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32(o_3)))));
        vy = (fadd((fadd((fsub((fmul(c.f32((o12 + 0x8u)), c.f32(o_3))), (fmul(c.f32(o12), c.f32((o_3 + 0x8u)))))), (fmul(c.f32((o12 + 0x4u)), c.f32((o_3 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32((o_3 + 0x4u))))));
        vz = (fadd((fadd((fsub((fmul(c.f32(o12), c.f32((o_3 + 0x4u)))), (fmul(c.f32((o12 + 0x4u)), c.f32(o_3))))), (fmul(c.f32((o12 + 0x8u)), c.f32((o_3 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32((o_3 + 0x8u))))));
        vw = (fsub((fsub((fsub((fmul(c.f32((o12 + 0xCu)), c.f32((o_3 + 0xCu)))), (fmul(c.f32(o12), c.f32(o_3))))), (fmul(c.f32((o12 + 0x4u)), c.f32((o_3 + 0x4u)))))), (fmul(c.f32((o12 + 0x8u)), c.f32((o_3 + 0x8u))))));
        {
            c.putF(o24, vx);
            c.putF((o24 + 0x4u), vy);
            c.putF((o24 + 0x8u), vz);
            c.putF((o24 + 0xCu), vw);
        }
    }
    {
        c.putF(o12, c.f32(o24));
        c.putF((o12 + 0x4u), c.f32((o24 + 0x4u)));
        c.putF((o12 + 0x8u), c.f32((o24 + 0x8u)));
        c.putF((o12 + 0xCu), c.f32((o24 + 0xCu)));
        t26 = o12;
    }
    c.unset(o25, 0x10u);
    ang = fneg(angFirst);
    {
        c.call(0x159FC8u, 0x153624u, {I(o25), I(o10)}, {ang}); // Quaternion::SetRotationAxis
    }
    o_4 = c.u32((pFirst + 0xF0u));
    {
        vf4 = c.quad(o_4);
        c.putQuad(o26, vf4);
    }
    t27 = (pFirst + 0x80u);
    {
        vx_2 = (fadd((fadd((fsub((fmul(c.f32((o12 + 0x4u)), c.f32((o25 + 0x8u)))), (fmul(c.f32((o12 + 0x8u)), c.f32((o25 + 0x4u)))))), (fmul(c.f32(o12), c.f32((o25 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32(o25)))));
        vy_2 = (fadd((fadd((fsub((fmul(c.f32((o12 + 0x8u)), c.f32(o25))), (fmul(c.f32(o12), c.f32((o25 + 0x8u)))))), (fmul(c.f32((o12 + 0x4u)), c.f32((o25 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32((o25 + 0x4u))))));
        vz_2 = (fadd((fadd((fsub((fmul(c.f32(o12), c.f32((o25 + 0x4u)))), (fmul(c.f32((o12 + 0x4u)), c.f32(o25))))), (fmul(c.f32((o12 + 0x8u)), c.f32((o25 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32((o25 + 0x8u))))));
        vw_2 = (fsub((fsub((fsub((fmul(c.f32((o12 + 0xCu)), c.f32((o25 + 0xCu)))), (fmul(c.f32(o12), c.f32(o25))))), (fmul(c.f32((o12 + 0x4u)), c.f32((o25 + 0x4u)))))), (fmul(c.f32((o12 + 0x8u)), c.f32((o25 + 0x8u))))));
        {
            c.putF(o27, vx_2);
            c.putF((o27 + 0x4u), vy_2);
            c.putF((o27 + 0x8u), vz_2);
            c.putF((o27 + 0xCu), vw_2);
        }
    }
    c.call(0x1478A8u, 0x1536DCu, {I(t27), I(o27)}); // MtxInitRotQuaternion
    self_9 = c.u32((pFirst + 0xF0u));
    {
        if (self_9 != o26)
        {
            c.putF(self_9, c.f32(o26));
            c.putF((self_9 + 0x4u), c.f32((o26 + 0x4u)));
            c.putF((self_9 + 0x8u), c.f32((o26 + 0x8u)));
        }
        t28 = self_9;
    }
    c.call(0x159FC8u, 0x15370Cu, {I(o25), I(o10)}, {angSecond}); // Quaternion::SetRotationAxis
    t29 = (pSecond + 0x80u);
    {
        vx_3 = (fadd((fadd((fsub((fmul(c.f32((o12 + 0x4u)), c.f32((o25 + 0x8u)))), (fmul(c.f32((o12 + 0x8u)), c.f32((o25 + 0x4u)))))), (fmul(c.f32(o12), c.f32((o25 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32(o25)))));
        vy_3 = (fadd((fadd((fsub((fmul(c.f32((o12 + 0x8u)), c.f32(o25))), (fmul(c.f32(o12), c.f32((o25 + 0x8u)))))), (fmul(c.f32((o12 + 0x4u)), c.f32((o25 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32((o25 + 0x4u))))));
        vz_3 = (fadd((fadd((fsub((fmul(c.f32(o12), c.f32((o25 + 0x4u)))), (fmul(c.f32((o12 + 0x4u)), c.f32(o25))))), (fmul(c.f32((o12 + 0x8u)), c.f32((o25 + 0xCu)))))), (fmul(c.f32((o12 + 0xCu)), c.f32((o25 + 0x8u))))));
        vw_3 = (fsub((fsub((fsub((fmul(c.f32((o12 + 0xCu)), c.f32((o25 + 0xCu)))), (fmul(c.f32(o12), c.f32(o25))))), (fmul(c.f32((o12 + 0x4u)), c.f32((o25 + 0x4u)))))), (fmul(c.f32((o12 + 0x8u)), c.f32((o25 + 0x8u))))));
        {
            c.putF(o28, vx_3);
            c.putF((o28 + 0x4u), vy_3);
            c.putF((o28 + 0x8u), vz_3);
            c.putF((o28 + 0xCu), vw_3);
        }
    }
    c.call(0x1478A8u, 0x1537B8u, {I(t29), I(o28)}); // MtxInitRotQuaternion
    self_10 = c.u32((pSecond + 0xF0u));
    self_11 = (pFirst + 0x80u);
    self_12 = c.u32((pSecond + 0xD0u));
    c.call(0x30A2B0u, 0x1537C8u, {I(self_10), I(self_11), I(self_12)}); // sceVu0ApplyMatrix
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// placeHand (cModel_aimIkPart)
template <class Env>
bool f153808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // inv
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // move
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // r
    uint32_t pObj{};
    uint32_t pHand{};
    uint32_t pos{};
    uint32_t pNext{};
    uint32_t self{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t self_4{};
    uint32_t t4{};
    uint32_t self_5{};
    uint32_t t5{};
    uint32_t self_6{};
    uint32_t t6{};
    uint32_t self_7{};
    uint32_t o{};
    uint32_t self_8{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_9{};
    uint32_t t9{};
    uint32_t self_10{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t self_11{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pObj = static_cast<uint32_t>(c.arg(0));
    pHand = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    pNext = c.u32((pHand + 0x144u));
    self = (pHand + 0x80u);
    self_2 = (pObj + 0x80u);
    self_3 = pHand;
    c.call(0x30A2E0u, 0x153848u, {I(self), I(self_2), I(self_3)}); // sceVu0MulMatrix
    self_4 = c.u32((pHand + 0xF0u));
    self_5 = (pHand + 0x80u);
    self_6 = c.u32((pNext + 0xD0u));
    c.call(0x1F8350u, 0x153858u, {I(self_4), I(self_5), I(self_6)}); // capVu0ApplyMatrixXYZ
    self_7 = pos;
    o = c.u32((pHand + 0xF0u));
    {
        {
            c.putQuad(o2, vf0);
        }
        vf4 = c.quad(self_7);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o2, vf4);
        {
            vf4 = c.quad(o2);
            c.putQuad(o1, vf4);
        }
    }
    self_8 = c.u32((pHand + 0xF0u));
    {
        if (self_8 != o1)
        {
            c.putF(self_8, c.f32(o1));
            c.putF((self_8 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_8 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t7 = self_8;
    }
    self_9 = (c.u32((pHand + 0x148u)) + 0x80u);
    c.call(0x30A3F8u, 0x1538ACu, {I(o0), I(self_9)}); // sceVu0InversMatrix
    self_10 = pHand;
    self_11 = (pHand + 0x80u);
    c.call(0x30A2E0u, 0x1538BCu, {I(self_10), I(o0), I(self_11)}); // sceVu0MulMatrix
    c.call(0x1501D0u, 0x1538C8u, {I(pNext), I(c.u32((pObj + 0x250u)))}); // cParts::calcWorldMtx
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// Trans_Clipmatrix_set (Trans_Clipmatrix_set)
template <class Env>
bool f1538F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float dist{};
    uint32_t t1{};
    float t2{};
    float scaleY{};
    float scaleX{};
    uint32_t t3{};
    float w{};
    float h{};
    float z{};
    uint32_t t4{};
    float zNear{};
    float center{};
    float maxW{};
    float zMin{};
    uint32_t t5{};
    uint32_t self{};
    uint32_t t6{};
    c.call(0x3A1AE8u, 0x153994u, {}, {(fdiv((fmul(c.f32((c.u32(0x5CAFF0u) + 0x250u)), 3.1415927f)), 3.6e+02f))}); // tanf
    t2 = c.f0();
    dist = t2;
    scaleY = c.f32(0x586B88u);
    scaleX = (fdiv(toFloat(c.s32(0x3C1180u)), 6.4e+02f));
    dist = (fdiv((fmul((fdiv(c.f32(0x3C1190u), scaleY)), 0.5f)), dist));
    w = (fdiv(51.2f, dist));
    h = (fdiv(44.8f, dist));
    z = (fmul((fdiv(2031585.0f, (fmul(2.0f, c.f32((c.u32(0x5CAFF0u) + 0x250u)))))), 2.0f));
    zNear = 0.1f;
    center = 2048.0f;
    maxW = 1.0f;
    zMin = fneg(z);
    self = (c.u32(0x5CAFF0u) + 0x40u);
    c.call(0x30A548u, 0x153A4Cu, {I(0x4A6900u), I(self)}); // sceVu0CopyMatrix
    c.call(0x30A3F8u, 0x153A5Cu, {I(0x4A6940u), I(0x4A6900u)}); // sceVu0InversMatrix
    c.call(0x30A5A0u, 0x153A64u, {I(0x4A6940u)}); // sceVu0UnitMatrix
    c.putF(0x4A6940u, (fdiv((fmul((fmul(dist, scaleX)), w)), zNear)));
    c.putF(0x4A6954u, (fdiv((fmul((fmul(dist, scaleY)), h)), zNear)));
    c.putF(0x4A6968u, (fmul((fadd(zMin, maxW)), 0.5f)));
    c.putF(0x4A6970u, center);
    c.putF(0x4A6974u, center);
    c.putF(0x4A6978u, (fmul((fadd(z, maxW)), 0.5f)));
    c.putF(0x4A697Cu, maxW);
done:
    return c.leave();
}

// makeMeshPacketSkin (func_00154A90)
template <class Env>
bool f154A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    uint32_t pMesh{};
    uint32_t pBuf{};
    uint32_t pHeap{};
    uint32_t frame{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pGs{};
    uint32_t pVu{};
    uint32_t pData{};
    int32_t num{};
    int32_t t1{};
    uint32_t result{};
    int32_t part{};
    uint32_t t2{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    pBuf = static_cast<uint32_t>(c.arg(1));
    pHeap = static_cast<uint32_t>(c.arg(2));
    c.putF((pMesh + 0x38Cu), 0.0f);
    c.putF((pMesh + 0x390u), 0.0f);
    c.putF((pMesh + 0x3A0u), 1.0f);
    c.putF((pMesh + 0x3A4u), 1.0f);
    c.putF((pMesh + 0x3A8u), 1.0f);
    c.putF((pMesh + 0x3ACu), 1.0f);
    frame = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(frame < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pGs = (pMesh + frame * 176u);
            pVu = ((pMesh + frame * 208u) + 0x160u);
            c.call(0x30A5A0u, 0x154B24u, {I((pVu + 0x10u))}); // sceVu0UnitMatrix
            c.call(0x30A5A0u, 0x154B2Cu, {I((pVu + 0x90u))}); // sceVu0UnitMatrix
            c.put64(pGs, (((static_cast<uint64_t>((pVu & 0xFFFFFFFu)) << 32) | UINT64_C(0x30000000)) | UINT64_C(0xD)));
            c.put32((pGs + 0x8u), 0u);
            c.put32((pGs + 0xCu), 0u);
            c.put32(pVu, 0u);
            c.put32((pVu + 0x4u), 0u);
            c.put32((pVu + 0x8u), 0x1000404u);
            c.put32((pVu + 0xCu), 0x6C0C00C8u);
            c.put64((pGs + 0x10u), UINT64_C(0x10000005));
            c.put32((pGs + 0x18u), 0u);
            c.put32((pGs + 0x1Cu), 0x50000005u);
            c.put64((pGs + 0x20u), UINT64_C(0x1000000000008004));
            c.put32((pGs + 0x28u), 0xEu);
            c.put32((pGs + 0x2Cu), 0u);
            if ((c.u32((pMesh + 0x380u)) & 0x80u) != 0)
            {
                c.put64((pGs + 0x30u), UINT64_C(0x5000D));
            }
            else
            {
                c.put64((pGs + 0x30u), UINT64_C(0x5000C));
            }
            c.put64((pGs + 0x38u), UINT64_C(0x47));
            c.put64((pGs + 0x40u), UINT64_C(0xFFFFFF3800000360));
            c.put64((pGs + 0x48u), UINT64_C(0x14));
            if ((c.u32((pMesh + 0x380u)) & 0x80u) != 0)
            {
                c.put64((pGs + 0x50u), UINT64_C(0x8000000044));
            }
            else
            {
                c.put64((pGs + 0x50u), UINT64_C(0x800000002A));
            }
            c.put64((pGs + 0x58u), UINT64_C(0x42));
            c.put64((pGs + 0x60u), UINT64_C(0x0));
            c.put64((pGs + 0x68u), UINT64_C(0x8));
            c.put64((pGs + 0x70u), UINT64_C(0x10000000));
            c.put32((pGs + 0x78u), 0u);
            c.put32((pGs + 0x7Cu), 0u);
            c.put64((pGs + 0x80u), UINT64_C(0x10000000));
            c.put32((pGs + 0x88u), 0u);
            c.put32((pGs + 0x8Cu), 0u);
            c.put64((pGs + 0x90u), ((static_cast<uint64_t>((pBuf & 0xFFFFFFFu)) << 32) | UINT64_C(0x50000000)));
            c.put32((pGs + 0x98u), 0u);
            c.put32((pGs + 0x9Cu), 0u);
            pData = c.u32((pMesh + 0x388u));
            {
                c.put32(o0, pData);
            }
            {
                t1 = static_cast<int32_t>(c.u16((c.u32(o0) + 0xAu)));
            }
            c.put8((pMesh + 0x385u), static_cast<uint8_t>(t1));
            num = static_cast<int32_t>(c.u8((pMesh + 0x385u)));
            if (num > 16)
            {
                result = 0x0u;
                goto done;
            }
            part = 0;
            for (;;)
            {
                {
                    c.call(0x154DA0u, 0x154CE4u, {I(pMesh), I(pBuf), I(part), I(static_cast<int32_t>(frame))}); // makeMeshTexPacketSkin
                    t2 = static_cast<uint32_t>(c.v0());
                    pBuf = t2;
                    c.put64((c.u32((((pMesh + frame * 64u) + static_cast<uint32_t>(part) * 4u) + 0x300u)) + 0x30u), ((static_cast<uint64_t>((pBuf & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
                    c.put32((c.u32((((pMesh + frame * 64u) + static_cast<uint32_t>(part) * 4u) + 0x300u)) + 0x38u), 0u);
                    c.put32((c.u32((((pMesh + frame * 64u) + static_cast<uint32_t>(part) * 4u) + 0x300u)) + 0x3Cu), 0u);
                    part = add(part, 1);
                }
                num = sub(num, 1);
                if (!(num != 0)) break;
                c.loop();
            }
            c.put64((c.u32((((pMesh + frame * 64u) + static_cast<uint32_t>((sub(part, 1))) * 4u) + 0x300u)) + 0x30u), UINT64_C(0x60000000));
            c.put32((c.u32((((pMesh + frame * 64u) + static_cast<uint32_t>((sub(part, 1))) * 4u) + 0x300u)) + 0x38u), 0u);
            c.put32((c.u32((((pMesh + frame * 64u) + static_cast<uint32_t>((sub(part, 1))) * 4u) + 0x300u)) + 0x3Cu), 0u);
            c.put64((pGs + 0xA0u), UINT64_C(0x70000000));
            c.put32((pGs + 0xA8u), 0u);
            c.put32((pGs + 0xACu), 0x11000000u);
        }
        frame = frame + 1u;
    }
    result = pBuf;
done:
    c.returnI(result);
    return c.leave();
}

// makeMeshTexPacketSkin (func_00154DA0)
template <class Env>
bool f154DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // meshPart
    uint32_t pMesh{};
    uint32_t pBuf{};
    int32_t part{};
    int32_t frame{};
    uint32_t pTex{};
    uint32_t pData{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t result{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    pBuf = static_cast<uint32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    frame = static_cast<int32_t>(c.arg(3));
    c.put32((((pMesh + static_cast<uint32_t>(frame) * 64u) + static_cast<uint32_t>(part) * 4u) + 0x300u), pBuf);
    pTex = pBuf;
    c.put64(pTex, UINT64_C(0x10000002));
    c.put32((pTex + 0x8u), 0x11000000u);
    c.put32((pTex + 0xCu), 0x50000002u);
    c.put64((pTex + 0x10u), UINT64_C(0x1000000000008001));
    c.put32((pTex + 0x18u), 0xEu);
    c.put32((pTex + 0x1Cu), 0u);
    pData = c.u32((pMesh + 0x388u));
    {
        c.put32(o0, pData);
    }
    no = part;
    {
        t1 = (c.u32(((c.u32(o0) + static_cast<uint32_t>(no) * 4u) + 0x20u)) + c.u32(o0));
    }
    {
        c.put32(o1, t1);
    }
    {
        t2 = c.u8((c.u32(o1) + 0x16u));
    }
    c.copy((pTex + 0x20u), ((0x747BA0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((pMesh + 0x384u))), static_cast<int32_t>(t2)))) * 176u) + 0x18u), 0x8u);
    c.put64((pTex + 0x28u), UINT64_C(0x6));
    pBuf = (pTex + 0x40u);
    c.put64(pTex, (((static_cast<uint64_t>((pBuf & 0xFFFFFFFu)) << 32) | UINT64_C(0x50000000)) | UINT64_C(0x2)));
    c.call(0x154E98u, 0x154E6Cu, {I(pMesh), I(pBuf), I(part), I(frame)}); // makeMeshVertexPacketSkin
    t3 = static_cast<uint32_t>(c.v0());
    pBuf = t3;
    c.zero((pBuf - 0x10u), 0x10u);
    c.put64((pBuf - 0x10u), UINT64_C(0x60000000));
    c.put32((pBuf - 0x8u), 0u);
    c.put32((pBuf - 0x4u), 0u);
    result = pBuf;
done:
    c.returnI(result);
    return c.leave();
}

// makeMeshVertexPacketSkin (func_00154E98)
template <class Env>
bool f154E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // meshPart
    uint32_t pMesh{};
    uint32_t pBuf{};
    int32_t part{};
    int32_t frame{};
    uint32_t p{};
    uint32_t pData{};
    int32_t no{};
    uint32_t t1{};
    uint32_t pVertex{};
    uint32_t t2{};
    uint32_t pNormal{};
    uint32_t t3{};
    uint32_t pSt{};
    uint32_t t4{};
    uint32_t pWeight{};
    uint32_t t5{};
    uint32_t pColor{};
    uint32_t t6{};
    int32_t rest{};
    int32_t t7{};
    uint32_t num{};
    uint32_t self{};
    uint64_t tag{};
    uint32_t num_2{};
    uint64_t tag_2{};
    uint64_t t8{};
    uint32_t num_3{};
    uint64_t tag_3{};
    uint64_t t9{};
    uint32_t self_2{};
    uint32_t num_4{};
    uint64_t tag_4{};
    uint64_t t10{};
    uint32_t self_3{};
    uint32_t pData_2{};
    uint32_t qwc{};
    uint64_t t11{};
    uint32_t num_5{};
    uint32_t t12{};
    uint32_t pData_3{};
    uint32_t qwc_2{};
    uint64_t t13{};
    uint32_t num_6{};
    uint32_t t14{};
    uint32_t self_4{};
    uint32_t pData_4{};
    uint32_t qwc_3{};
    uint64_t t15{};
    uint32_t num_7{};
    uint32_t t16{};
    uint32_t self_5{};
    uint32_t pData_5{};
    uint32_t qwc_4{};
    uint64_t t17{};
    uint32_t num_8{};
    uint32_t t18{};
    uint32_t self_6{};
    uint32_t pData_6{};
    uint32_t qwc_5{};
    uint64_t t19{};
    uint32_t self_7{};
    uint32_t vif1{};
    uint32_t self_8{};
    uint64_t tag_5{};
    uint32_t self_9{};
    uint64_t tag_6{};
    uint32_t result{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    pBuf = static_cast<uint32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    frame = static_cast<int32_t>(c.arg(3));
    p = pBuf;
    pData = c.u32((pMesh + 0x388u));
    {
        c.put32(o0, pData);
    }
    no = part;
    {
        t1 = (c.u32(((c.u32(o0) + static_cast<uint32_t>(no) * 4u) + 0x20u)) + c.u32(o0));
    }
    {
        c.put32(o1, t1);
    }
    {
        t2 = (c.u32(c.u32(o1)) + c.u32(o1));
    }
    pVertex = t2;
    {
        t3 = (c.u32((c.u32(o1) + 0x4u)) + c.u32(o1));
    }
    pNormal = t3;
    {
        t4 = (c.u32((c.u32(o1) + 0x8u)) + c.u32(o1));
    }
    pSt = t4;
    {
        t5 = (c.u32((c.u32(o1) + 0x10u)) + c.u32(o1));
    }
    pWeight = t5;
    {
        t6 = (c.u32((c.u32(o1) + 0xCu)) + c.u32(o1));
    }
    pColor = t6;
    {
        t7 = static_cast<int32_t>(c.u16((c.u32(o1) + 0x14u)));
    }
    rest = t7;
    for (;;)
    {
        {
            if (rest >= 26)
            {
                num = 0x1Au;
            }
            else
            {
                num = static_cast<uint32_t>(rest);
            }
            self = p;
            tag = UINT64_C(0x10000002);
            {
                c.put64(self, tag);
                c.put32((self + 0x8u), 0x1000404u);
                c.put32((self + 0xCu), 0x6C028000u);
            }
            p = p + 16u;
            if (rest <= 26)
            {
                num_2 = num;
                tag_2 = UINT64_C(0x303E400000000000);
                {
                    t8 = (static_cast<uint64_t>((num_2 | 0x8000u)) | tag_2);
                }
                c.put64(p, t8);
            }
            else
            {
                num_3 = num;
                tag_3 = UINT64_C(0x303E400000000000);
                {
                    t9 = (static_cast<uint64_t>((num_3 | 0x8000u)) | tag_3);
                }
                c.put64(p, t9);
            }
            self_2 = p;
            {
                c.put32((self_2 + 0x8u), 0x412u);
                c.put32((self_2 + 0xCu), 0u);
            }
            p = p + 16u;
            num_4 = num;
            tag_4 = UINT64_C(0x303EC00000000000);
            {
                t10 = (static_cast<uint64_t>((num_4 | 0x8000u)) | tag_4);
            }
            self_3 = p;
            {
                c.put64(self_3, t10);
                c.put32((self_3 + 0x8u), 0x412u);
                c.put32((self_3 + 0xCu), 0u);
            }
            p = p + 16u;
            num = num + 7u;
            num = quotient(num, 8u);
            pData_2 = pVertex;
            qwc = (num * 8u);
            {
                t11 = (static_cast<uint64_t>((0x30000000u | qwc)) | (static_cast<uint64_t>((pData_2 & 0xFFFFFFFu)) << 32));
            }
            c.put64(p, t11);
            c.put32((p + 0x8u), 0x1000106u);
            num_5 = (num * 8u);
            {
                t12 = (0x6C008002u | (num_5 << 16));
            }
            c.put32((p + 0xCu), t12);
            p = p + 16u;
            pData_3 = pNormal;
            qwc_2 = (num * 2u);
            {
                t13 = (static_cast<uint64_t>((0x30000000u | qwc_2)) | (static_cast<uint64_t>((pData_3 & 0xFFFFFFFu)) << 32));
            }
            num_6 = (num * 8u);
            {
                t14 = (0x6E008007u | (num_6 << 16));
            }
            self_4 = p;
            {
                c.put64(self_4, t13);
                c.put32((self_4 + 0x8u), 0x1000106u);
                c.put32((self_4 + 0xCu), t14);
            }
            p = p + 16u;
            pData_4 = pColor;
            qwc_3 = (num * 2u);
            {
                t15 = (static_cast<uint64_t>((0x30000000u | qwc_3)) | (static_cast<uint64_t>((pData_4 & 0xFFFFFFFu)) << 32));
            }
            num_7 = (num * 8u);
            {
                t16 = (0x6E00C003u | (num_7 << 16));
            }
            self_5 = p;
            {
                c.put64(self_5, t15);
                c.put32((self_5 + 0x8u), 0x1000106u);
                c.put32((self_5 + 0xCu), t16);
            }
            p = p + 16u;
            pData_5 = pSt;
            qwc_4 = (num * 2u);
            {
                t17 = (static_cast<uint64_t>((0x30000000u | qwc_4)) | (static_cast<uint64_t>((pData_5 & 0xFFFFFFFu)) << 32));
            }
            num_8 = (num * 8u);
            {
                t18 = (0x65008004u | (num_8 << 16));
            }
            self_6 = p;
            {
                c.put64(self_6, t17);
                c.put32((self_6 + 0x8u), 0x1000106u);
                c.put32((self_6 + 0xCu), t18);
            }
            p = p + 16u;
            pData_6 = pWeight;
            qwc_5 = (num * 4u);
            {
                t19 = (static_cast<uint64_t>((0x30000000u | qwc_5)) | (static_cast<uint64_t>((pData_6 & 0xFFFFFFFu)) << 32));
            }
            self_7 = p;
            vif1 = (0x6E00C005u | ((num * 0x10u) << 16));
            {
                c.put64(self_7, t19);
                c.put32((self_7 + 0x8u), 0x1000206u);
                c.put32((self_7 + 0xCu), vif1);
            }
            p = p + 16u;
            self_8 = p;
            tag_5 = UINT64_C(0x30000000);
            {
                c.put64(self_8, tag_5);
                c.put32((self_8 + 0x8u), 0x17000000u);
                c.put32((self_8 + 0xCu), 0x1000404u);
            }
            p = p + 16u;
            rest = sub(rest, 24);
            pVertex = pVertex + static_cast<uint32_t>(384);
            pNormal = pNormal + static_cast<uint32_t>(96);
            pSt = pSt + static_cast<uint32_t>(96);
            pWeight = pWeight + static_cast<uint32_t>(192);
            pColor = pColor + static_cast<uint32_t>(96);
        }
        if (!(rest > 0)) break;
        c.loop();
    }
    c.zero(p, 0x10u);
    self_9 = p;
    tag_6 = UINT64_C(0x70000000);
    {
        c.put64(self_9, tag_6);
        c.put32((self_9 + 0x8u), 0u);
        c.put32((self_9 + 0xCu), 0u);
    }
    result = (p + 0x10u);
done:
    c.returnI(result);
    return c.leave();
}

// getMeshPacketSizeSkin (func_00155138)
template <class Env>
bool f155138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    uint32_t pMesh{};
    uint32_t pData{};
    int32_t num{};
    int32_t t1{};
    int32_t result{};
    int32_t part{};
    int32_t size{};
    int32_t t2{};
    int32_t t3{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    pData = c.u32((pMesh + 0x388u));
    {
        c.put32(o0, pData);
    }
    {
        t1 = static_cast<int32_t>(c.u16((c.u32(o0) + 0xAu)));
    }
    c.put8((pMesh + 0x385u), static_cast<uint8_t>(t1));
    num = static_cast<int32_t>(c.u8((pMesh + 0x385u)));
    if (num > 16)
    {
        result = 0;
        goto done;
    }
    part = 0;
    size = 0;
    for (;;)
    {
        {
            t2 = part;
            part = add(t2, 1);
            c.call(0x1551C0u, 0x15518Cu, {I(pMesh), I(t2)}); // getMeshTexPacketSizeSkin
            t3 = static_cast<int32_t>(c.v0());
            size = add(size, (mul(t3, 2)));
        }
        num = sub(num, 1);
        if (!(num != 0)) break;
        c.loop();
    }
    result = size;
done:
    c.returnI(result);
    return c.leave();
}

// getMeshTexPacketSizeSkin (func_001551C0)
template <class Env>
bool f1551C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMesh{};
    int32_t part{};
    int32_t result{};
    int32_t t1{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    part = static_cast<int32_t>(c.arg(1));
    c.call(0x1551E0u, 0x1551D0u, {I(pMesh), I(part)}); // getMeshVertexPacketSizeSkin
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>((static_cast<uint32_t>(t1) + 0x40u));
done:
    c.returnI(result);
    return c.leave();
}

// getMeshVertexPacketSizeSkin (MdlObj_calcPktSize90)
template <class Env>
bool f1551E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // meshPart
    uint32_t pMesh{};
    int32_t part{};
    uint32_t pData{};
    int32_t no{};
    uint32_t t1{};
    int32_t num{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    part = static_cast<int32_t>(c.arg(1));
    pData = c.u32((pMesh + 0x388u));
    {
        c.put32(o0, pData);
    }
    no = part;
    {
        t1 = (c.u32(((c.u32(o0) + static_cast<uint32_t>(no) * 4u) + 0x20u)) + c.u32(o0));
    }
    {
        c.put32(o1, t1);
    }
    {
        t2 = static_cast<int32_t>(c.u16((c.u32(o1) + 0x14u)));
    }
    if ((remainder(t2, 24)) != 0)
    {
        {
            t3 = static_cast<int32_t>(c.u16((c.u32(o1) + 0x14u)));
        }
        num = (add((quotient(t3, 24)), 1));
    }
    else
    {
        {
            t4 = static_cast<int32_t>(c.u16((c.u32(o1) + 0x14u)));
        }
        num = (quotient(t4, 24));
    }
    num = static_cast<int32_t>(static_cast<uint32_t>(num) * 0x90u);
    result = static_cast<int32_t>((static_cast<uint32_t>(num) + 0x10u));
done:
    c.returnI(result);
    return c.leave();
}

// getMeshPacketSize (func_00155248)
template <class Env>
bool f155248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    uint32_t pMesh{};
    uint32_t pData{};
    int32_t num{};
    int32_t t1{};
    int32_t result{};
    int32_t part{};
    int32_t size{};
    int32_t t2{};
    int32_t t3{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    pData = c.u32((pMesh + 0x388u));
    {
        c.put32(o0, pData);
    }
    {
        t1 = static_cast<int32_t>(c.u16((c.u32(o0) + 0xAu)));
    }
    c.put8((pMesh + 0x385u), static_cast<uint8_t>(t1));
    num = static_cast<int32_t>(c.u8((pMesh + 0x385u)));
    if (num > 16)
    {
        result = 0;
        goto done;
    }
    part = 0;
    size = 0;
    for (;;)
    {
        {
            t2 = part;
            part = add(t2, 1);
            c.call(0x1552D0u, 0x15529Cu, {I(pMesh), I(t2)}); // getMeshTexPacketSize
            t3 = static_cast<int32_t>(c.v0());
            size = add(size, (mul(t3, 2)));
        }
        num = sub(num, 1);
        if (!(num != 0)) break;
        c.loop();
    }
    result = size;
done:
    c.returnI(result);
    return c.leave();
}

// getMeshTexPacketSize (func_001552D0)
template <class Env>
bool f1552D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMesh{};
    int32_t part{};
    int32_t result{};
    int32_t t1{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    part = static_cast<int32_t>(c.arg(1));
    c.call(0x1552F0u, 0x1552E0u, {I(pMesh), I(part)}); // getMeshVertexPacketSize
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>((static_cast<uint32_t>(t1) + 0x40u));
done:
    c.returnI(result);
    return c.leave();
}

// getMeshVertexPacketSize (MdlObj_calcPktSize70)
template <class Env>
bool f1552F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // meshPart
    uint32_t pMesh{};
    int32_t part{};
    uint32_t pData{};
    int32_t no{};
    uint32_t t1{};
    int32_t num{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    part = static_cast<int32_t>(c.arg(1));
    pData = c.u32((pMesh + 0x388u));
    {
        c.put32(o0, pData);
    }
    no = part;
    {
        t1 = (c.u32(((c.u32(o0) + static_cast<uint32_t>(no) * 4u) + 0x20u)) + c.u32(o0));
    }
    {
        c.put32(o1, t1);
    }
    {
        t2 = static_cast<int32_t>(c.u16((c.u32(o1) + 0x14u)));
    }
    if ((remainder(t2, 24)) != 0)
    {
        {
            t3 = static_cast<int32_t>(c.u16((c.u32(o1) + 0x14u)));
        }
        num = (add((quotient(t3, 24)), 1));
    }
    else
    {
        {
            t4 = static_cast<int32_t>(c.u16((c.u32(o1) + 0x14u)));
        }
        num = (quotient(t4, 24));
    }
    num = static_cast<int32_t>(static_cast<uint32_t>(num) * 0x70u);
    result = static_cast<int32_t>((static_cast<uint32_t>(num) + 0x10u));
done:
    c.returnI(result);
    return c.leave();
}

// makeMeshPacket (func_00155358)
template <class Env>
bool f155358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    uint32_t pMesh{};
    uint32_t pBuf{};
    uint32_t pHeap{};
    int32_t frame{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pGs{};
    uint32_t pVu{};
    int32_t ztst{};
    uint32_t pData{};
    int32_t num{};
    int32_t t1{};
    uint32_t result{};
    int32_t part{};
    uint32_t t2{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    pBuf = static_cast<uint32_t>(c.arg(1));
    pHeap = static_cast<uint32_t>(c.arg(2));
    c.putF((pMesh + 0x38Cu), 0.0f);
    c.putF((pMesh + 0x390u), 0.0f);
    c.putF((pMesh + 0x3A0u), 1.0f);
    c.putF((pMesh + 0x3A4u), 1.0f);
    c.putF((pMesh + 0x3A8u), 1.0f);
    c.putF((pMesh + 0x3ACu), 1.0f);
    frame = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(frame < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pGs = (pMesh + static_cast<uint32_t>(frame) * 176u);
            pVu = ((pMesh + static_cast<uint32_t>(frame) * 208u) + 0x160u);
            c.call(0x30A5A0u, 0x1553ECu, {I((pVu + 0x10u))}); // sceVu0UnitMatrix
            c.call(0x30A5A0u, 0x1553F4u, {I((pVu + 0x90u))}); // sceVu0UnitMatrix
            c.put64(pGs, (((static_cast<uint64_t>((pVu & 0xFFFFFFFu)) << 32) | UINT64_C(0x30000000)) | UINT64_C(0xD)));
            c.put32((pGs + 0x8u), 0u);
            c.put32((pGs + 0xCu), 0u);
            c.put32(pVu, 0u);
            c.put32((pVu + 0x4u), 0u);
            c.put32((pVu + 0x8u), 0x1000404u);
            c.put32((pVu + 0xCu), 0x6C0C0008u);
            c.put64((pGs + 0x10u), UINT64_C(0x10000005));
            c.put32((pGs + 0x18u), 0u);
            c.put32((pGs + 0x1Cu), 0x50000005u);
            c.put64((pGs + 0x20u), UINT64_C(0x1000000000008004));
            c.put32((pGs + 0x28u), 0xEu);
            c.put32((pGs + 0x2Cu), 0u);
            ztst = (((c.u32((pMesh + 0x380u)) & 0x80000u) != 0) ? 1 : 2);
            if ((c.u32((pMesh + 0x380u)) & 0x80u) != 0)
            {
                c.put64((pGs + 0x30u), (UINT64_C(0x1001D) | (static_cast<uint64_t>(ztst) << 17)));
            }
            else
            {
                if (!((c.u32((pMesh + 0x380u)) & 0x200u) != 0))
                {
                    c.put64((pGs + 0x30u), (UINT64_C(0x107FD) | (static_cast<uint64_t>(ztst) << 17)));
                }
                else
                {
                    c.put64((pGs + 0x30u), (UINT64_C(0x1001C) | (static_cast<uint64_t>(ztst) << 17)));
                }
            }
            c.put64((pGs + 0x38u), UINT64_C(0x47));
            c.put64((pGs + 0x40u), UINT64_C(0xFFFFFF3800000360));
            c.put64((pGs + 0x48u), UINT64_C(0x14));
            c.put64((pGs + 0x50u), UINT64_C(0x8000000044));
            c.put64((pGs + 0x58u), UINT64_C(0x42));
            c.put64((pGs + 0x60u), UINT64_C(0x0));
            c.put64((pGs + 0x68u), UINT64_C(0x8));
            c.put64((pGs + 0x70u), UINT64_C(0x10000000));
            c.put32((pGs + 0x78u), 0u);
            c.put32((pGs + 0x7Cu), 0u);
            c.put64((pGs + 0x80u), UINT64_C(0x10000000));
            c.put32((pGs + 0x88u), 0u);
            c.put32((pGs + 0x8Cu), 0u);
            c.put64((pGs + 0x90u), ((static_cast<uint64_t>((pBuf & 0xFFFFFFFu)) << 32) | UINT64_C(0x50000000)));
            c.put32((pGs + 0x98u), 0u);
            c.put32((pGs + 0x9Cu), 0u);
            pData = c.u32((pMesh + 0x388u));
            {
                c.put32(o0, pData);
            }
            {
                t1 = static_cast<int32_t>(c.u16((c.u32(o0) + 0xAu)));
            }
            c.put8((pMesh + 0x385u), static_cast<uint8_t>(t1));
            num = static_cast<int32_t>(c.u8((pMesh + 0x385u)));
            if (num > 16)
            {
                result = 0x0u;
                goto done;
            }
            part = 0;
            for (;;)
            {
                {
                    c.call(0x155678u, 0x1555BCu, {I(pMesh), I(pBuf), I(part), I(frame)}); // makeMeshTexPacket
                    t2 = static_cast<uint32_t>(c.v0());
                    pBuf = t2;
                    c.put64((c.u32((((pMesh + static_cast<uint32_t>(frame) * 64u) + static_cast<uint32_t>(part) * 4u) + 0x300u)) + 0x30u), ((static_cast<uint64_t>((pBuf & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
                    c.put32((c.u32((((pMesh + static_cast<uint32_t>(frame) * 64u) + static_cast<uint32_t>(part) * 4u) + 0x300u)) + 0x38u), 0u);
                    c.put32((c.u32((((pMesh + static_cast<uint32_t>(frame) * 64u) + static_cast<uint32_t>(part) * 4u) + 0x300u)) + 0x3Cu), 0u);
                    part = add(part, 1);
                }
                num = sub(num, 1);
                if (!(num != 0)) break;
                c.loop();
            }
            c.put64((c.u32((((pMesh + static_cast<uint32_t>(frame) * 64u) + static_cast<uint32_t>((sub(part, 1))) * 4u) + 0x300u)) + 0x30u), UINT64_C(0x60000000));
            c.put32((c.u32((((pMesh + static_cast<uint32_t>(frame) * 64u) + static_cast<uint32_t>((sub(part, 1))) * 4u) + 0x300u)) + 0x38u), 0u);
            c.put32((c.u32((((pMesh + static_cast<uint32_t>(frame) * 64u) + static_cast<uint32_t>((sub(part, 1))) * 4u) + 0x300u)) + 0x3Cu), 0u);
            c.put64((pGs + 0xA0u), UINT64_C(0x70000000));
            c.put32((pGs + 0xA8u), 0u);
            c.put32((pGs + 0xACu), 0x11000000u);
        }
        frame = add(frame, 1);
    }
    result = pBuf;
done:
    c.returnI(result);
    return c.leave();
}

// makeMeshTexPacket (func_00155678)
template <class Env>
bool f155678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // meshPart
    uint32_t pMesh{};
    uint32_t pBuf{};
    int32_t part{};
    int32_t frame{};
    uint32_t pTex{};
    uint32_t pData{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t result{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    pBuf = static_cast<uint32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    frame = static_cast<int32_t>(c.arg(3));
    c.put32((((pMesh + static_cast<uint32_t>(frame) * 64u) + static_cast<uint32_t>(part) * 4u) + 0x300u), pBuf);
    pTex = pBuf;
    c.put64(pTex, UINT64_C(0x10000002));
    c.put32((pTex + 0x8u), 0x11000000u);
    c.put32((pTex + 0xCu), 0x50000002u);
    c.put64((pTex + 0x10u), UINT64_C(0x1000000000008001));
    c.put32((pTex + 0x18u), 0xEu);
    c.put32((pTex + 0x1Cu), 0u);
    pData = c.u32((pMesh + 0x388u));
    {
        c.put32(o0, pData);
    }
    no = part;
    {
        t1 = (c.u32(((c.u32(o0) + static_cast<uint32_t>(no) * 4u) + 0x20u)) + c.u32(o0));
    }
    {
        c.put32(o1, t1);
    }
    {
        t2 = c.u8((c.u32(o1) + 0x16u));
    }
    c.copy((pTex + 0x20u), ((0x747BA0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((pMesh + 0x384u))), static_cast<int32_t>(t2)))) * 176u) + 0x18u), 0x8u);
    c.put64((pTex + 0x28u), UINT64_C(0x6));
    if ((c.u32((pMesh + 0x380u)) & 0x800u) != 0)
    {
        c.put64((pTex + 0x20u), UINT64_C(0x620011400));
    }
    if ((c.u32((pMesh + 0x380u)) & 0x8000u) != 0)
    {
        c.put64((pTex + 0x20u), UINT64_C(0x2003B80665423B20));
    }
    pBuf = (pTex + 0x40u);
    c.put64(pTex, (((static_cast<uint64_t>((pBuf & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)) | UINT64_C(0x2)));
    c.call(0x155800u, 0x1557B8u, {I(pMesh), I(pBuf), I(part), I(frame)}); // makeMeshVertexPacket
    t3 = static_cast<uint32_t>(c.v0());
    pBuf = t3;
    c.zero((pBuf - 0x10u), 0x10u);
    c.put64((pBuf - 0x10u), ((static_cast<uint64_t>(((pTex + 0x30u) & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
    c.put32((pBuf - 0x8u), 0u);
    c.put32((pBuf - 0x4u), 0u);
    result = pBuf;
done:
    c.returnI(result);
    return c.leave();
}

// makeMeshVertexPacket (func_00155800)
template <class Env>
bool f155800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // meshPart
    uint32_t pMesh{};
    uint32_t pBuf{};
    int32_t part{};
    int32_t frame{};
    uint32_t p{};
    uint32_t pData{};
    int32_t no{};
    uint32_t t1{};
    uint32_t pVertex{};
    uint32_t t2{};
    uint32_t pSt{};
    uint32_t t3{};
    uint32_t pColor{};
    uint32_t t4{};
    int32_t rest{};
    int32_t t5{};
    int32_t max_{};
    uint32_t num{};
    uint32_t self{};
    uint64_t tag{};
    uint32_t num_2{};
    uint64_t tag_2{};
    uint64_t t6{};
    uint32_t num_3{};
    uint64_t tag_3{};
    uint64_t t7{};
    uint32_t self_2{};
    uint32_t num_4{};
    uint64_t tag_4{};
    uint64_t t8{};
    uint32_t num_5{};
    uint64_t tag_5{};
    uint64_t t9{};
    uint32_t self_3{};
    uint32_t pData_2{};
    uint32_t qwc{};
    uint64_t t10{};
    uint32_t self_4{};
    uint32_t vif1{};
    uint32_t pData_3{};
    uint32_t qwc_2{};
    uint64_t t11{};
    uint32_t self_5{};
    uint32_t vif1_2{};
    uint32_t pData_4{};
    uint32_t qwc_3{};
    uint64_t t12{};
    uint32_t self_6{};
    uint32_t vif1_3{};
    uint32_t pData_5{};
    uint32_t qwc_4{};
    uint64_t t13{};
    uint32_t self_7{};
    uint32_t vif1_4{};
    uint32_t self_8{};
    uint64_t tag_6{};
    uint32_t result{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    pBuf = static_cast<uint32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    frame = static_cast<int32_t>(c.arg(3));
    p = pBuf;
    pData = c.u32((pMesh + 0x388u));
    {
        c.put32(o0, pData);
    }
    no = part;
    {
        t1 = (c.u32(((c.u32(o0) + static_cast<uint32_t>(no) * 4u) + 0x20u)) + c.u32(o0));
    }
    {
        c.put32(o1, t1);
    }
    {
        t2 = (c.u32(c.u32(o1)) + c.u32(o1));
    }
    pVertex = t2;
    {
        t3 = (c.u32((c.u32(o1) + 0x8u)) + c.u32(o1));
    }
    pSt = t3;
    {
        t4 = (c.u32((c.u32(o1) + 0xCu)) + c.u32(o1));
    }
    pColor = t4;
    {
        t5 = static_cast<int32_t>(c.u16((c.u32(o1) + 0x14u)));
    }
    rest = t5;
    for (;;)
    {
        {
            max_ = 38;
            num = static_cast<uint32_t>(rest);
            if (rest >= max_)
            {
                num = static_cast<uint32_t>(max_);
            }
            self = p;
            tag = UINT64_C(0x10000002);
            {
                c.put64(self, tag);
                c.put32((self + 0x8u), 0x1000404u);
                c.put32((self + 0xCu), 0x6C028000u);
            }
            p = p + 16u;
            num_2 = num;
            tag_2 = UINT64_C(0x303E400000000000);
            {
                t6 = (static_cast<uint64_t>((num_2 | 0x8000u)) | tag_2);
            }
            c.put64(p, t6);
            if ((c.u32((pMesh + 0x380u)) & 0x10u) != 0)
            {
                num_3 = num;
                tag_3 = UINT64_C(0x302E400000000000);
                {
                    t7 = (static_cast<uint64_t>((num_3 | 0x8000u)) | tag_3);
                }
                c.put64(p, t7);
            }
            self_2 = p;
            {
                c.put32((self_2 + 0x8u), 0x412u);
                c.put32((self_2 + 0xCu), 0u);
            }
            p = p + 16u;
            num_4 = num;
            tag_4 = UINT64_C(0x303EC00000000000);
            {
                t8 = (static_cast<uint64_t>((num_4 | 0x8000u)) | tag_4);
            }
            c.put64(p, t8);
            if ((c.u32((pMesh + 0x380u)) & 0x10u) != 0)
            {
                num_5 = num;
                tag_5 = UINT64_C(0x302EC00000000000);
                {
                    t9 = (static_cast<uint64_t>((num_5 | 0x8000u)) | tag_5);
                }
                c.put64(p, t9);
            }
            self_3 = p;
            {
                c.put32((self_3 + 0x8u), 0x412u);
                c.put32((self_3 + 0xCu), 0u);
            }
            p = p + 16u;
            num = num + 7u;
            num = quotient(num, 8u);
            if (!((c.u32((pMesh + 0x380u)) & 0x1000000u) != 0))
            {
                pData_2 = pVertex;
                qwc = (num * 8u);
                {
                    t10 = (static_cast<uint64_t>((0x30000000u | qwc)) | (static_cast<uint64_t>((pData_2 & 0xFFFFFFFu)) << 32));
                }
                self_4 = p;
                vif1 = (0x6C008002u | ((num * 8u) << 16));
                {
                    c.put64(self_4, t10);
                    c.put32((self_4 + 0x8u), 0x1000103u);
                    c.put32((self_4 + 0xCu), vif1);
                }
            }
            else
            {
                pData_3 = pVertex;
                qwc_2 = (num * 4u);
                {
                    t11 = (static_cast<uint64_t>((0x30000000u | qwc_2)) | (static_cast<uint64_t>((pData_3 & 0xFFFFFFFu)) << 32));
                }
                self_5 = p;
                vif1_2 = (0x6D008002u | ((num * 8u) << 16));
                {
                    c.put64(self_5, t11);
                    c.put32((self_5 + 0x8u), 0x1000103u);
                    c.put32((self_5 + 0xCu), vif1_2);
                }
            }
            p = p + 16u;
            pData_4 = pColor;
            qwc_3 = (num * 2u);
            {
                t12 = (static_cast<uint64_t>((0x30000000u | qwc_3)) | (static_cast<uint64_t>((pData_4 & 0xFFFFFFFu)) << 32));
            }
            self_6 = p;
            vif1_3 = (0x6E00C003u | ((num * 8u) << 16));
            {
                c.put64(self_6, t12);
                c.put32((self_6 + 0x8u), 0x1000103u);
                c.put32((self_6 + 0xCu), vif1_3);
            }
            p = p + 16u;
            pData_5 = pSt;
            qwc_4 = (num * 2u);
            {
                t13 = (static_cast<uint64_t>((0x30000000u | qwc_4)) | (static_cast<uint64_t>((pData_5 & 0xFFFFFFFu)) << 32));
            }
            self_7 = p;
            vif1_4 = (0x65008004u | ((num * 8u) << 16));
            {
                c.put64(self_7, t13);
                c.put32((self_7 + 0x8u), 0x1000103u);
                c.put32((self_7 + 0xCu), vif1_4);
            }
            p = p + 16u;
            c.put64(p, UINT64_C(0x30000000));
            c.put32((p + 0x8u), 0x17000000u);
            c.put32((p + 0xCu), 0x1000404u);
            p = p + 16u;
            rest = sub(rest, 36);
            if (!((c.u32((pMesh + 0x380u)) & 0x1000000u) != 0))
            {
                pVertex = pVertex + static_cast<uint32_t>(576);
            }
            else
            {
                pVertex = pVertex + static_cast<uint32_t>(288);
            }
            pSt = pSt + static_cast<uint32_t>(144);
            pColor = pColor + static_cast<uint32_t>(144);
        }
        if (!(rest > 0)) break;
        c.loop();
    }
    c.zero(p, 0x10u);
    self_8 = p;
    tag_6 = UINT64_C(0x70000000);
    {
        c.put64(self_8, tag_6);
        c.put32((self_8 + 0x8u), 0u);
        c.put32((self_8 + 0xCu), 0u);
    }
    result = (p + 0x10u);
done:
    c.returnI(result);
    return c.leave();
}

// setMeshRefTag (func_00155AE8)
template <class Env>
bool f155AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMesh{};
    int32_t no{};
    int32_t frame{};
    uint32_t pGs{};
    uint32_t pGs_2{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    frame = static_cast<int32_t>(c.arg(2));
    if (no >= 0)
    {
        no = no & 255;
        pGs = (pMesh + static_cast<uint32_t>(frame) * 176u);
        c.put64((pGs + 0x70u), (static_cast<uint64_t>((0x30000000u | c.u32(((0x4A5D80u + static_cast<uint32_t>(no) * 8u) + 0x4u)))) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>(no) * 8u)) & 0xFFFFFFFu)) << 32)));
        c.put64((pGs + 0x80u), (static_cast<uint64_t>((0x30000000u | c.u32(((0x4A5D80u + static_cast<uint32_t>((add(no, 1))) * 8u) + 0x4u)))) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>((add(no, 1))) * 8u)) & 0xFFFFFFFu)) << 32)));
    }
    else
    {
        no = no & 255;
        pGs_2 = (pMesh + static_cast<uint32_t>(frame) * 176u);
        c.put64((pGs_2 + 0x70u), UINT64_C(0x10000000));
        c.put64((pGs_2 + 0x80u), (static_cast<uint64_t>((0x30000000u | c.u32(((0x4A5D80u + static_cast<uint32_t>((add(no, 1))) * 8u) + 0x4u)))) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>((add(no, 1))) * 8u)) & 0xFFFFFFFu)) << 32)));
    }
done:
    return c.leave();
}

// setModelRefTag (func_00155BE8)
template <class Env>
bool f155BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pModel{};
    int32_t no{};
    int32_t frame{};
    uint32_t pPacket{};
    pModel = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    frame = static_cast<int32_t>(c.arg(2));
    pPacket = c.u32(((pModel + static_cast<uint32_t>(frame) * 4u) + 0x220u));
    if (no >= 0)
    {
        no = no & 255;
        c.put64((pPacket + 0x50u), (static_cast<uint64_t>((0x30000000u | c.u32(((0x4A5D80u + static_cast<uint32_t>(no) * 8u) + 0x4u)))) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>(no) * 8u)) & 0xFFFFFFFu)) << 32)));
        c.put64((pPacket + 0x60u), UINT64_C(0x10000000));
    }
    else
    {
        c.put64((pPacket + 0x50u), UINT64_C(0x10000000));
        c.put64((pPacket + 0x60u), UINT64_C(0x10000000));
    }
done:
    return c.leave();
}

// setRefTag (func_00155C68)
template <class Env>
bool f155C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPrg{};
    uint32_t pStart{};
    int32_t no{};
    pPrg = static_cast<uint32_t>(c.arg(0));
    pStart = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    if (no >= 0)
    {
        no = no & 255;
        c.put64(pPrg, (static_cast<uint64_t>((0x30000000u | c.u32(((0x4A5D80u + static_cast<uint32_t>(no) * 8u) + 0x4u)))) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>(no) * 8u)) & 0xFFFFFFFu)) << 32)));
        c.put64(pStart, (static_cast<uint64_t>((0x30000000u | c.u32(((0x4A5D80u + static_cast<uint32_t>((add(no, 1))) * 8u) + 0x4u)))) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>((add(no, 1))) * 8u)) & 0xFFFFFFFu)) << 32)));
    }
    else
    {
        no = no & 255;
        c.put64(pPrg, UINT64_C(0x10000000));
        c.put64(pStart, (static_cast<uint64_t>((0x30000000u | c.u32(((0x4A5D80u + static_cast<uint32_t>((add(no, 1))) * 8u) + 0x4u)))) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>((add(no, 1))) * 8u)) & 0xFFFFFFFu)) << 32)));
    }
done:
    return c.leave();
}

// setMeshTestReg (func_00155D60)
template <class Env>
bool f155D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMesh{};
    uint64_t test{};
    int32_t context{};
    int32_t num{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    test = static_cast<uint64_t>(c.arg(1));
    context = static_cast<int32_t>(c.arg(2));
    num = static_cast<int32_t>(c.u8((pMesh + 0x385u)));
    for (;;)
    {
        {
        }
        num = sub(num, 1);
        if (!(num != 0)) break;
        c.loop();
    }
    c.put64(((pMesh + static_cast<uint32_t>(context) * 176u) + 0x30u), test);
done:
    return c.leave();
}

// setMeshAlphaReg (func_00155D98)
template <class Env>
bool f155D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMesh{};
    uint64_t alpha{};
    int32_t context{};
    pMesh = static_cast<uint32_t>(c.arg(0));
    alpha = static_cast<uint64_t>(c.arg(1));
    context = static_cast<int32_t>(c.arg(2));
    c.put64(((pMesh + static_cast<uint32_t>(context) * 176u) + 0x50u), alpha);
done:
    return c.leave();
}

// ---- ours/155DC8.c

// func_00155DC8
template <class Env>
bool f155DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t priority{};
    uint32_t e{};
    init = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    e = 0x4A5D80u;
    if (((priority != 0xFFFF) || (init == 0)))
    {
        goto done;
    }
    c.call(0x3A52F0u, 0x155DF8u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x155E10u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x155E20u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x3FD800u);
    c.put32((e + 0x4u), 0x54u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x155E54u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x3FDD40u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x155E88u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x401580u);
    c.put32((e + 0x4u), 0x11Eu);
    e = e + 8u;
    c.call(0x3A52F0u, 0x155EBCu, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x402760u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x155EF0u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x155F08u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x155F1Cu, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x155F30u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x155F40u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x406490u);
    c.put32((e + 0x4u), 0x120u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x155F74u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x407690u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x155FA8u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x155FC0u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x155FD0u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x403BB0u);
    c.put32((e + 0x4u), 0x39u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x156004u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x403F40u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x156038u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x402770u);
    c.put32((e + 0x4u), 0x143u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x15606Cu, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x403BA0u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x1560A0u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x40A0C0u);
    c.put32((e + 0x4u), 0x31u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x1560D4u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x40A3D0u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x156108u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x156120u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x156134u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x156148u, {I(e), I(0), I(8u)}); // memset
    e = e + 8u;
    c.call(0x3A52F0u, 0x156158u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x4076A0u);
    c.put32((e + 0x4u), 0x121u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x15618Cu, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x4088B0u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x1561C0u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x3FD280u);
    c.put32((e + 0x4u), 0u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x1561F4u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x3FD280u);
    c.put32((e + 0x4u), 0x1Cu);
    e = e + 8u;
    c.call(0x3A52F0u, 0x156228u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x405220u);
    c.put32((e + 0x4u), 0x126u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x15625Cu, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x406480u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x156290u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x4000D0u);
    c.put32((e + 0x4u), 0x71u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x1562C4u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x4007E0u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x1562F8u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x3FF910u);
    c.put32((e + 0x4u), 0x7Bu);
    e = e + 8u;
    c.call(0x3A52F0u, 0x15632Cu, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x4000C0u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x156360u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x4088C0u);
    c.put32((e + 0x4u), 0x148u);
    e = e + 8u;
    c.call(0x3A52F0u, 0x156394u, {I(e), I(0), I(8u)}); // memset
    c.put32(e, 0x409D40u);
    c.put32((e + 0x4u), 1u);
    e = e + 8u;
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// Forward155DC8_1563D0
template <class Env>
bool f1563D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x155DC8u, 0x1563E4u, {I(1), I(0xFFFF)}); // func_00155DC8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/motion_math.cpp

// F32toF16 (F32toF16)
template <class Env>
bool f1563F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // x
    uint32_t bits{};
    uint32_t value{};
    uint32_t sign{};
    uint16_t half{};
    int32_t shift{};
    uint16_t result{};
    c.putF(o0, c.argF(0));
    bits = c.u32(o0);
    value = (bits & 0x7FFFFFFFu);
    sign = ((bits >> 16) & 0x8000u);
    if (value > 0x47FFEFFFu)
    {
        half = static_cast<uint16_t>((sign | 0x7FFFu));
    }
    else
    {
        if (value <= 0x387FFFFFu)
        {
            shift = static_cast<int32_t>((0x71u - (value >> 23)));
            value = ((0x800000u | (value & 0x7FFFFFu)) >> (static_cast<uint32_t>(shift) & 31u));
        }
        else
        {
            value = value + 0xC8000000u;
        }
        half = static_cast<uint16_t>((sign | (((value + 0xFFFu) + ((value >> 13) & 1u)) >> 13)));
    }
    result = half;
done:
    c.returnI(result);
    return c.leave();
}

// F16toF32 (F16toF32)
template <class Env>
bool f156488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // bits
    uint16_t half{};
    uint32_t mantissa{};
    uint32_t exponent{};
    float result{};
    half = static_cast<uint16_t>(c.arg(0));
    mantissa = static_cast<uint32_t>((static_cast<int32_t>(half) & 1023));
    if ((static_cast<int32_t>(half) & 0x7C00) != 0)
    {
        exponent = static_cast<uint32_t>(((static_cast<int32_t>(half) >> 10) & 31));
    }
    else
    {
        if (mantissa != 0u)
        {
            exponent = 1u;
            for (;;)
            {
                {
                    exponent = exponent - 1u;
                    mantissa = mantissa << 1;
                }
                if (!(!((mantissa & 0x400u) != 0))) break;
                c.loop();
            }
            mantissa = mantissa & 0x3FFu;
        }
        else
        {
            exponent = 0xFFFFFF90u;
        }
    }
    c.put32(o0, ((static_cast<uint32_t>((shl((static_cast<int32_t>(half) & 0x8000), 16))) | ((exponent + 0x70u) << 23)) | (mantissa << 13)));
    result = c.f32(o0);
done:
    c.returnF(result);
    return c.leave();
}

// GetDirPointToLine (func_001565A0)
template <class Env>
bool f1565A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ab
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // ac
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    uint32_t value{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t self{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t t2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    value = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c_ = static_cast<uint32_t>(c.arg(3));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    self = b;
    o = a;
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
            c.putQuad(o2, vf4);
        }
    }
    {
        if (o0 != o2)
        {
            c.putF(o0, c.f32(o2));
            c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t1 = o0;
    }
    self_2 = c_;
    o_2 = a;
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
        {
            vf4 = c.quad(o5);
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
    {
        vx = (fsub((fmul(c.f32((o0 + 0x4u)), c.f32((o1 + 0x8u)))), (fmul(c.f32((o0 + 0x8u)), c.f32((o1 + 0x4u))))));
        vy = (fsub((fmul(c.f32((o0 + 0x8u)), c.f32(o1))), (fmul(c.f32(o0), c.f32((o1 + 0x8u))))));
        vz = (fsub((fmul(c.f32(o0), c.f32((o1 + 0x4u)))), (fmul(c.f32((o0 + 0x4u)), c.f32(o1)))));
        {
            c.putF(o6, vx);
            c.putF((o6 + 0x4u), vy);
            c.putF((o6 + 0x8u), vz);
            c.putF((o6 + 0xCu), 1.0f);
        }
    }
    {
        self_3 = value;
        vx_2 = (fsub((fmul(c.f32((o0 + 0x4u)), c.f32((o6 + 0x8u)))), (fmul(c.f32((o0 + 0x8u)), c.f32((o6 + 0x4u))))));
        vy_2 = (fsub((fmul(c.f32((o0 + 0x8u)), c.f32(o6))), (fmul(c.f32(o0), c.f32((o6 + 0x8u))))));
        vz_2 = (fsub((fmul(c.f32(o0), c.f32((o6 + 0x4u)))), (fmul(c.f32((o0 + 0x4u)), c.f32(o6)))));
        {
            c.putF(self_3, vx_2);
            c.putF((self_3 + 0x4u), vy_2);
            c.putF((self_3 + 0x8u), vz_2);
            c.putF((self_3 + 0xCu), 1.0f);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(value);
    return c.leave();
}

// LengthPositionToGivenLine (LengthPositionToGivenLine)
template <class Env>
bool f1566C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // lengthA
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x14u; // lengthB
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o9 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x30u; // r
    uint32_t pos{};
    uint32_t start{};
    uint32_t end{};
    uint32_t pResult{};
    uint32_t self{};
    uint32_t o{};
    float t1{};
    float t2{};
    uint32_t self_2{};
    uint32_t o_2{};
    float t3{};
    float t4{};
    float length{};
    float t5{};
    float reach{};
    uint32_t self_3{};
    uint32_t o_3{};
    uint32_t t6{};
    float t7{};
    float length_2{};
    float t8{};
    float rate{};
    uint32_t t9{};
    float height{};
    uint32_t self_4{};
    uint32_t o_4{};
    float t10{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pos = static_cast<uint32_t>(c.arg(0));
    start = static_cast<uint32_t>(c.arg(1));
    end = static_cast<uint32_t>(c.arg(2));
    pResult = static_cast<uint32_t>(c.arg(3));
    self = start;
    o = pos;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    {
        c.call(0x1F7DF8u, 0x156724u, {I(o0)}); // capVu0Length
        t2 = c.f0();
    }
    c.putF(o2, t2);
    self_2 = end;
    o_2 = pos;
    {
        {
            c.putQuad(o4, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o4, vf4);
        {
            vf4 = c.quad(o4);
            c.putQuad(o3, vf4);
        }
    }
    {
        c.call(0x1F7DF8u, 0x15674Cu, {I(o3)}); // capVu0Length
        t4 = c.f0();
    }
    c.putF(o5, t4);
    {
        t5 = ((flt(c.f32(o2), c.f32(o5))) ? c.f32(o2) : c.f32(o5));
    }
    length = t5;
    self_3 = end;
    o_3 = start;
    {
        {
            c.putQuad(o7, vf0);
        }
        vf4 = c.quad(self_3);
        vf5 = c.quad(o_3);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o7, vf4);
        {
            vf4 = c.quad(o7);
            c.putQuad(o6, vf4);
        }
    }
    c.call(0x1F7E28u, 0x15678Cu, {I(o6)}); // capVu0LengthSq
    t7 = c.f0();
    reach = fsqrt((fadd(t7, (fmul(length, length)))));
    c.unset(o8, 0x10u);
    c.call(0x1565A0u, 0x1567C8u, {I(o8), I(start), I(end), I(pos)}); // GetDirPointToLine
    c.unset(o9, 0x10u);
    {
        {
            c.putQuad(o10, vf0);
        }
        c.call(0x101E28u, 0x1567D4u, {I(o8)}); // cVec::magnitude
        t8 = c.f0();
        length_2 = t8;
        if (flt(0.0f, length_2))
        {
            rate = (fdiv(1.0f, length_2));
            c.putF(o10, (fmul(c.f32(o8), rate)));
            c.putF((o10 + 0x4u), (fmul(c.f32((o8 + 0x4u)), rate)));
            c.putF((o10 + 0x8u), (fmul(c.f32((o8 + 0x8u)), rate)));
            c.putF((o10 + 0xCu), c.f32((o8 + 0xCu)));
        }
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
        t9 = o8;
    }
    self_4 = start;
    o_4 = pos;
    {
        {
            c.putQuad(o12, vf0);
        }
        vf4 = c.quad(self_4);
        vf5 = c.quad(o_4);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o12, vf4);
        {
            vf4 = c.quad(o12);
            c.putQuad(o11, vf4);
        }
    }
    {
        t10 = (fadd((fadd((fmul(c.f32(o8), c.f32(o11))), (fmul(c.f32((o8 + 0x4u)), c.f32((o11 + 0x4u)))))), (fmul(c.f32((o8 + 0x8u)), c.f32((o11 + 0x8u))))));
    }
    height = t10;
    if ((fle(reach, c.f32(o2)) || fle(reach, c.f32(o5))))
    {
        if (pResult != 0x0u)
        {
            c.put32(pResult, ((flt(c.f32(o2), c.f32(o5))) ? 0u : 1u));
        }
        result = length;
        goto done;
    }
    if (pResult != 0x0u)
    {
        c.put32(pResult, 2u);
    }
    result = height;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// chack_point_line (chack_point_line)
template <class Env>
bool f156918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // line
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // to
    uint32_t a{};
    uint32_t b{};
    uint32_t pos{};
    float side{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.putF(o0, (fsub(c.f32(b), c.f32(a))));
    c.putF((o0 + 0x4u), (fsub(c.f32((b + 0x4u)), c.f32((a + 0x4u)))));
    c.putF(o1, (fsub(c.f32(pos), c.f32(a))));
    c.putF((o1 + 0x4u), (fsub(c.f32((pos + 0x4u)), c.f32((a + 0x4u)))));
    side = (fsub((fmul(c.f32(o0), c.f32((o1 + 0x4u)))), (fmul(c.f32((o0 + 0x4u)), c.f32(o1)))));
    result = ((flt(0.0f, side)) ? 1 : ((flt(side, 0.0f)) ? (-1) : 0));
done:
    c.returnI(result);
    return c.leave();
}

// getLineNormal (Triangle_edgePerp)
template <class Env>
bool f1569A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // line
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // toPos
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    uint32_t value{};
    uint32_t start{};
    uint32_t end{};
    uint32_t pos{};
    uint32_t self{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t t2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    value = static_cast<uint32_t>(c.arg(0));
    start = static_cast<uint32_t>(c.arg(1));
    end = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    self = end;
    o = start;
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
            c.putQuad(o2, vf4);
        }
    }
    {
        if (o0 != o2)
        {
            c.putF(o0, c.f32(o2));
            c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t1 = o0;
    }
    self_2 = pos;
    o_2 = start;
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
        {
            vf4 = c.quad(o5);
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
    {
        vx = (fsub((fmul(c.f32((o0 + 0x4u)), c.f32((o1 + 0x8u)))), (fmul(c.f32((o0 + 0x8u)), c.f32((o1 + 0x4u))))));
        vy = (fsub((fmul(c.f32((o0 + 0x8u)), c.f32(o1))), (fmul(c.f32(o0), c.f32((o1 + 0x8u))))));
        vz = (fsub((fmul(c.f32(o0), c.f32((o1 + 0x4u)))), (fmul(c.f32((o0 + 0x4u)), c.f32(o1)))));
        {
            c.putF(o6, vx);
            c.putF((o6 + 0x4u), vy);
            c.putF((o6 + 0x8u), vz);
            c.putF((o6 + 0xCu), 1.0f);
        }
    }
    {
        self_3 = value;
        vx_2 = (fsub((fmul(c.f32((o0 + 0x4u)), c.f32((o6 + 0x8u)))), (fmul(c.f32((o0 + 0x8u)), c.f32((o6 + 0x4u))))));
        vy_2 = (fsub((fmul(c.f32((o0 + 0x8u)), c.f32(o6))), (fmul(c.f32(o0), c.f32((o6 + 0x8u))))));
        vz_2 = (fsub((fmul(c.f32(o0), c.f32((o6 + 0x4u)))), (fmul(c.f32((o0 + 0x4u)), c.f32(o6)))));
        {
            c.putF(self_3, vx_2);
            c.putF((self_3 + 0x4u), vy_2);
            c.putF((self_3 + 0x8u), vz_2);
            c.putF((self_3 + 0xCu), 1.0f);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(value);
    return c.leave();
}

// GetDistPointToLine (func_00156AC0)
template <class Env>
bool f156AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // r
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    float length{};
    float t1{};
    float rate{};
    uint32_t t2{};
    float result{};
    uint32_t self{};
    uint32_t o{};
    float t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x10u);
    c.call(0x1569A0u, 0x156AF4u, {I(o0), I(a), I(b), I(c_)}); // getLineNormal
    c.unset(o1, 0x10u);
    {
        {
            c.putQuad(o2, vf0);
        }
        c.call(0x101E28u, 0x156B04u, {I(o0)}); // cVec::magnitude
        t1 = c.f0();
        length = t1;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o2, (fmul(c.f32(o0), rate)));
            c.putF((o2 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate)));
            c.putF((o2 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate)));
            c.putF((o2 + 0xCu), c.f32((o0 + 0xCu)));
        }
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
        t2 = o0;
    }
    self = a;
    o = c_;
    {
        {
            c.putQuad(o4, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o4, vf4);
        {
            vf4 = c.quad(o4);
            c.putQuad(o3, vf4);
        }
    }
    {
        t3 = (fadd((fadd((fmul(c.f32(o0), c.f32(o3))), (fmul(c.f32((o0 + 0x4u)), c.f32((o3 + 0x4u)))))), (fmul(c.f32((o0 + 0x8u)), c.f32((o3 + 0x8u))))));
    }
    result = t3;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// getFootOnLine (func_00156BE8)
template <class Env>
bool f156BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    uint32_t value{};
    uint32_t start{};
    uint32_t end{};
    uint32_t pos{};
    uint32_t target{};
    float length{};
    float t1{};
    uint32_t self{};
    uint32_t o{};
    uint32_t t2{};
    float length_2{};
    float t3{};
    float rate{};
    float s{};
    float s_2{};
    uint32_t t4{};
    float s_3{};
    __m128i g5{};
    uint32_t t6{};
    uint32_t o_2{};
    uint32_t o_3{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    value = static_cast<uint32_t>(c.arg(0));
    start = static_cast<uint32_t>(c.arg(1));
    end = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    target = static_cast<uint32_t>(c.arg(4));
    {
        c.putQuad(o0, vf0);
    }
    c.call(0x156AC0u, 0x156C24u, {I(start), I(end), I(pos)}); // GetDistPointToLine
    t1 = c.f0();
    length = t1;
    self = target;
    o = pos;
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
        t2 = o0;
    }
    c.unset(o3, 0x10u);
    c.unset(o4, 0x10u);
    {
        {
            c.putQuad(o5, vf0);
        }
        c.call(0x101E28u, 0x156C74u, {I(o0)}); // cVec::magnitude
        t3 = c.f0();
        length_2 = t3;
        if (flt(0.0f, length_2))
        {
            rate = (fdiv(1.0f, length_2));
            c.putF(o5, (fmul(c.f32(o0), rate)));
            c.putF((o5 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate)));
            c.putF((o5 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate)));
            c.putF((o5 + 0xCu), c.f32((o0 + 0xCu)));
        }
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    s = length;
    {
        {
            vf4 = c.quad(o4);
            c.putQuad(o6, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o6);
                g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g5));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t4 = o6;
        }
        {
            vf4 = c.quad(t4);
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
        t6 = o0;
    }
    o_2 = pos;
    {
        t8 = value;
        {
            vf4 = c.quad(o0);
            c.putQuad(o7, vf4);
        }
        o_3 = o_2;
        {
            vf4 = c.quad(o7);
            vf5 = c.quad(o_3);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o7, vf4);
            t7 = o7;
        }
        {
            vf4 = c.quad(t7);
            c.putQuad(t8, vf4);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(value);
    return c.leave();
}

// GetPointCalcPointLine (GetPointCalcPointLine)
template <class Env>
bool f157178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t pos{};
    uint32_t point{};
    float x{};
    float y{};
    float z{};
    float rate{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    point = static_cast<uint32_t>(c.arg(3));
    x = (fsub(c.f32(b), c.f32(a)));
    y = (fsub(c.f32((b + 0x4u)), c.f32((a + 0x4u))));
    z = (fsub(c.f32((b + 0x8u)), c.f32((a + 0x8u))));
    rate = (fdiv((fadd((fadd((fmul(x, (fsub(c.f32(pos), c.f32(a))))), (fmul(y, (fsub(c.f32((pos + 0x4u)), c.f32((a + 0x4u)))))))), (fmul(z, (fsub(c.f32((pos + 0x8u)), c.f32((a + 0x8u)))))))), (fadd((fadd((fmul(x, x)), (fmul(y, y)))), (fmul(z, z))))));
    c.putF(point, (fadd(c.f32(a), (fmul(rate, x)))));
    c.putF((point + 0x4u), (fadd(c.f32((a + 0x4u)), (fmul(rate, y)))));
    c.putF((point + 0x8u), (fadd(c.f32((a + 0x8u)), (fmul(rate, z)))));
    c.putF((point + 0xCu), 1.0f);
done:
    return c.leave();
}

// GetDistCalcPointSegment (GetDistCalcPointSegment)
template <class Env>
bool f157220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // to
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // line
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // dist
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    uint32_t a{};
    uint32_t b{};
    uint32_t pos{};
    uint32_t point{};
    uint32_t self{};
    uint32_t o{};
    uint32_t self_2{};
    uint32_t o_2{};
    float dot{};
    uint32_t t1{};
    uint32_t t2{};
    float t3{};
    float sq{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    float rate{};
    float s{};
    float s_2{};
    uint32_t t7{};
    float s_3{};
    __m128i g8{};
    float s_4{};
    float s_5{};
    uint32_t t9{};
    float s_6{};
    __m128i g10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t self_3{};
    uint32_t t13{};
    float result{};
    float t14{};
    float t15{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    point = static_cast<uint32_t>(c.arg(3));
    self = pos;
    o = a;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    self_2 = b;
    o_2 = a;
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
            c.putQuad(o2, vf4);
        }
    }
    c.call(0x30A348u, 0x15728Cu, {I(o0), I(o2)}); // sceVu0InnerProduct
    t3 = c.f0();
    dot = t3;
    c.call(0x30A348u, 0x15729Cu, {I(o2), I(o2)}); // sceVu0InnerProduct
    t6 = c.f0();
    sq = t6;
    rate = (fdiv(dot, sq));
    if (flt(rate, 0.0f))
    {
        rate = 0.0f;
    }
    else
    {
        if (flt(1.0f, rate))
        {
            rate = 1.0f;
        }
    }
    s = rate;
    {
        {
            vf4 = c.quad(o2);
            c.putQuad(o6, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o6);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t7 = o6;
        }
        {
            vf4 = c.quad(t7);
            c.putQuad(o5, vf4);
        }
    }
    {
        {
            c.putQuad(o7, vf0);
        }
        vf4 = c.quad(o0);
        vf5 = c.quad(o5);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o7, vf4);
        {
            vf4 = c.quad(o7);
            c.putQuad(o4, vf4);
        }
    }
    if (point != 0x0u)
    {
        t11 = a;
        s_4 = rate;
        {
            {
                vf4 = c.quad(o2);
                c.putQuad(o10, vf4);
            }
            s_5 = s_4;
            {
                s_6 = s_5;
                {
                    vf4 = c.quad(o10);
                    g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                    vf5 = hold(_mm_castsi128_ps(g10));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o10, vf4);
                }
                t9 = o10;
            }
            {
                vf4 = c.quad(t9);
                c.putQuad(o9, vf4);
            }
        }
        {
            {
                vf4 = c.quad(t11);
                c.putQuad(o11, vf4);
            }
            {
                vf4 = c.quad(o11);
                vf5 = c.quad(o9);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o11, vf4);
                t12 = o11;
            }
            {
                vf4 = c.quad(t12);
                c.putQuad(o8, vf4);
            }
        }
        self_3 = point;
        {
            if (self_3 != o8)
            {
                c.putF(self_3, c.f32(o8));
                c.putF((self_3 + 0x4u), c.f32((o8 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o8 + 0x8u)));
            }
            t13 = self_3;
        }
    }
    {
        c.call(0x1F7DF8u, 0x15739Cu, {I(o4)}); // capVu0Length
        t15 = c.f0();
    }
    result = t15;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// isInsideQuad (func_001573C8)
template <class Env>
bool f1573C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t d{};
    float px{};
    float pz{};
    float bx{};
    float bz{};
    float dx{};
    float dz{};
    int32_t result{};
    float cx{};
    float cz{};
    pos = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c_ = static_cast<uint32_t>(c.arg(3));
    d = static_cast<uint32_t>(c.arg(4));
    px = (fsub(c.f32(pos), c.f32(a)));
    pz = (fsub(c.f32((pos + 0x8u)), c.f32((a + 0x8u))));
    bx = (fsub(c.f32(b), c.f32(a)));
    bz = (fsub(c.f32((b + 0x8u)), c.f32((a + 0x8u))));
    dx = (fsub(c.f32(d), c.f32(a)));
    dz = (fsub(c.f32((d + 0x8u)), c.f32((a + 0x8u))));
    if ((flt((fmul(bz, px)), (fmul(bx, pz))) || flt((fmul(dx, pz)), (fmul(dz, px)))))
    {
        result = 0;
        goto done;
    }
    cx = (fsub(c.f32(c_), c.f32(a)));
    cz = (fsub(c.f32((c_ + 0x8u)), c.f32((a + 0x8u))));
    px = fsub(px, cx);
    pz = fsub(pz, cz);
    bx = fsub(bx, cx);
    bz = fsub(bz, cz);
    dx = fsub(dx, cx);
    dz = fsub(dz, cz);
    if ((flt((fmul(bx, pz)), (fmul(bz, px))) || flt((fmul(dz, px)), (fmul(dx, pz)))))
    {
        result = 0;
        c.loop();
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// RoundFloat (RoundFloat)
template <class Env>
bool f157498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float x{};
    float unit{};
    float rest{};
    float x_2{};
    float t1{};
    float r{};
    float t2{};
    float r0{};
    float whole{};
    float x_3{};
    float t3{};
    float r_2{};
    float t4{};
    float result{};
    x = c.argF(0);
    unit = c.argF(1);
    x = fmul(x, (fdiv(1.0f, unit)));
    x_2 = x;
    {
        r0 = bitsF(static_cast<uint32_t>(toInt(x_2)));
        r0 = toFloat(static_cast<int32_t>(bitsOf(r0)));
        t2 = fsub(x_2, r0);
        r = t2;
        t1 = r;
    }
    rest = t1;
    x_3 = x;
    {
        r0 = bitsF(static_cast<uint32_t>(toInt(x_3)));
        t4 = toFloat(static_cast<int32_t>(bitsOf(r0)));
        r_2 = t4;
        t3 = r_2;
    }
    whole = t3;
    if (fle(0.5f, rest))
    {
        result = (fmul((fadd(whole, 1.0f)), unit));
        goto done;
    }
    result = (fmul(whole, unit));
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001574f0.c

// func_001574F0
template <class Env>
bool f1574F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t dst{};
    uint32_t src{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        dst = 0x4A6D80u;
        src = 0x3BD8D0u;
        vf4 = c.quad(src);
        vf5 = c.quad((src + 0x10u));
        vf6 = c.quad((src + 0x20u));
        vf7 = c.quad((src + 0x30u));
        c.putQuad(dst, vf4);
        c.putQuad((dst + 0x10u), vf5);
        c.putQuad((dst + 0x20u), vf6);
        c.putQuad((dst + 0x30u), vf7);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// Forward1574F0_157540
template <class Env>
bool f157540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x1574F0u, 0x157554u, {I(1), I(0xFFFF)}); // func_001574F0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/157568.c

// setMotionInfo
template <class Env>
bool f157568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t motion{};
    uint32_t seqData{};
    uint32_t blendLen{};
    float step{};
    float start{};
    uint16_t flags{};
    float blend_{};
    uint32_t last{};
    uint32_t scale{};
    int32_t mirrored{};
    int32_t i{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t s_{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
    uint32_t part_2{};
    int32_t t4{};
    int32_t is{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t5{};
    int32_t t6{};
    int32_t result{};
    float frame{};
    uint32_t data{};
    uint32_t track{};
    float t7{};
    uint32_t track_2{};
    uint32_t t8{};
    float t9{};
    uint32_t track_3{};
    uint32_t t10{};
    float t11{};
    uint32_t track_4{};
    uint32_t t12{};
    float t13{};
    uint32_t track_5{};
    uint32_t t14{};
    float t15{};
    uint32_t track_6{};
    uint32_t t16{};
    float t17{};
    uint32_t track_7{};
    uint32_t t18{};
    float t19{};
    uint32_t track_8{};
    uint32_t t20{};
    float t21{};
    uint32_t track_9{};
    uint32_t t22{};
    float t23{};
    uint32_t track_10{};
    uint32_t t24{};
    uint32_t s__2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    motion = static_cast<uint32_t>(c.arg(1));
    seqData = static_cast<uint32_t>(c.arg(2));
    blendLen = static_cast<uint32_t>(c.arg(3));
    step = c.argF(0);
    start = c.argF(1);
    flags = static_cast<uint16_t>(c.arg(4));
    last = (self + 0x350u);
    scale = (self + 0x370u);
    c.put32((sp + 0x60u), static_cast<int32_t>(flags));
    c.put32((self + 0x428u), motion);
    if ((static_cast<int32_t>(flags) & 4) != 0)
    {
        c.putF((self + 0x430u), (fsub(toFloat((sub(static_cast<int32_t>(c.u16((motion + 0x4u))), 1))), start)));
    }
    else
    {
        c.putF((self + 0x430u), start);
    }
    c.put16((self + 0x434u), flags);
    c.putF((self + 0x440u), 1.0f);
    c.putF((self + 0x444u), step);
    if ((static_cast<int32_t>(flags) & 4) != 0)
    {
        c.putF((self + 0x444u), fneg(step));
    }
    blend_ = unsignedToFloat(blendLen);
    t2 = static_cast<int32_t>(c.u8(0x747A09u)) == 1;
    if (t2 != 0)
    {
        t1 = km_updates(c);
        t2 = t1 == 1;
    }
    if ((t2 != 0))
    {
        blend_ = (fadd(blend_, blend_));
    }
    c.put8((self + 0x436u), 0u);
    c.putF((self + 0x438u), blend_);
    c.putF((self + 0x43Cu), blend_);
    c.call(0x2C7F88u, 0x157674u, {I(seqData)}); // func_002C7F88
    t3 = static_cast<int32_t>(c.v0());
    i = t3;
    c.put32((self + 0x42Cu), 0x0u);
    if (i != 0)
    {
        c.put32((self + 0x42Cu), seqData);
    }
    c.putF((self + 0x310u), 0.0f);
    c.putF((self + 0x314u), 0.0f);
    c.putF((self + 0x318u), 0.0f);
    s_ = (self + 0x310u);
    if ((self + 0x320u) != s_)
    {
        c.putF((self + 0x320u), c.f32(s_));
        c.putF((self + 0x324u), c.f32((s_ + 0x4u)));
        c.putF((self + 0x328u), c.f32((s_ + 0x8u)));
    }
    a_ = (self + 0x310u);
    b_ = (self + 0x320u);
    r_ = sp;
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    if ((self + 0x330u) != r_)
    {
        c.putF((self + 0x330u), c.f32(sp));
        c.putF((self + 0x334u), c.f32((sp + 0x4u)));
        c.putF((self + 0x338u), c.f32((sp + 0x8u)));
    }
    c.putF((self + 0x340u), 0.0f);
    c.putF((self + 0x344u), 0.0f);
    c.putF((self + 0x348u), 0.0f);
    c.putF(last, c.f32((self + 0x340u)));
    c.putF((last + 0x4u), c.f32((self + 0x344u)));
    c.putF((last + 0x8u), c.f32((self + 0x348u)));
    c.putF((last + 0xCu), c.f32((self + 0x34Cu)));
    c.putF((self + 0x360u), (fsub(c.f32((self + 0x340u)), c.f32(last))));
    c.putF((self + 0x364u), (fsub(c.f32((self + 0x344u)), c.f32((last + 0x4u)))));
    c.putF((self + 0x368u), (fsub(c.f32((self + 0x348u)), c.f32((last + 0x8u)))));
    if (blendLen == 0u)
    {
        c.putF((self + 0x27Cu), 0.0f);
        c.call(0x158198u, 0x15777Cu, {I(self)}); // func_00158198
    }
    else
    {
        n = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                part = (i < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u)) : 0x0u);
                part_2 = part;
                {
                    is = 0;
                    p = part_2;
                    if (part_2 != 0x0u)
                    {
                        is = static_cast<int32_t>((c.s32((part_2 + 0x154u)) & 2048) != 0);
                        if (!(is != 0))
                        {
                            p = c.u32((p + 0x148u));
                            once1 = 0u;
                            for (;;)
                            {
                                if (!(p != 0x0u)) break;
                                {
                                    is = static_cast<int32_t>((c.s32((p + 0x154u)) & 2048) != 0);
                                    if (is != 0)
                                    {
                                        break;
                                    }
                                    p = c.u32((p + 0x148u));
                                }
                                c.loop();
                            }
                        }
                    }
                    t4 = is;
                    goto end2;
                }
            end2:;
                if (t4 != 0)
                {
                    c.put32((part + 0x154u), c.s32((part + 0x154u)) & (-2049));
                    c.call(0x1501D0u, 0x157840u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
                    c.put32((part + 0x154u), c.s32((part + 0x154u)) | 2048);
                }
                c.call(0x147568u, 0x15785Cu, {I((sp + 0x20u)), I((c.u32((part + 0x148u)) + 0x80u))}); // MtxInverse
                c.call(0x30A2E0u, 0x15786Cu, {I((part + 0x40u)), I((sp + 0x20u)), I((part + 0x80u))}); // sceVu0MulMatrix
            }
            i = add(i, 1);
        }
        c.putF((self + 0x27Cu), 1.0f);
        c.call(0x158198u, 0x157890u, {I(self)}); // func_00158198
    }
    mirrored = ((static_cast<int32_t>(c.u16((self + 0x434u))) >> 1) & 1);
    t6 = c.u32((self + 0x428u)) == 0x0u;
    if (t6 == 0)
    {
        c.call(0x3A50B4u, 0x1578B4u, {I(c.u32((self + 0x428u))), I(0x41EE40u), I(4u)}); // func_003A50B4
        t5 = static_cast<int32_t>(c.v0());
        t6 = t5 != 0;
    }
    if ((t6 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x1595F8u, 0x1578CCu, {I(self)}); // func_001595F8
    if (fle(step, start))
    {
        frame = (fsub(start, step));
        data = c.u32((self + 0x428u));
        track = (data + 0x8u);
        if ((c.u32(track) & 0xFFFu) == 0xFFu)
        {
            c.call(0x159AD0u, 0x15790Cu, {I((self + 0x1B4u)), I(data), I(track)}, {frame}); // func_00159AD0
            t7 = c.f0();
            c.putF((self + 0x310u), t7);
            track_2 = track;
            {
                t8 = (track_2 + 0xCu);
                goto end3;
            }
        end3:;
            track = t8;
        }
        else
        {
            c.putF((self + 0x310u), 0.0f);
        }
        if ((c.u32(track) & 0xFFFu) == 0x1FFu)
        {
            c.call(0x159AD0u, 0x157948u, {I((self + 0x1D4u)), I(data), I(track)}, {frame}); // func_00159AD0
            t9 = c.f0();
            c.putF((self + 0x314u), t9);
            track_3 = track;
            {
                t10 = (track_3 + 0xCu);
                goto end4;
            }
        end4:;
            track = t10;
        }
        else
        {
            c.putF((self + 0x314u), 0.0f);
        }
        if ((c.u32(track) & 0xFFFu) == 0x2FFu)
        {
            c.call(0x159AD0u, 0x157984u, {I((self + 0x1F4u)), I(data), I(track)}, {frame}); // func_00159AD0
            t11 = c.f0();
            c.putF((self + 0x318u), t11);
            track_4 = track;
            {
                t12 = (track_4 + 0xCu);
                goto end5;
            }
        end5:;
            track = t12;
        }
        else
        {
            c.putF((self + 0x318u), 0.0f);
        }
        if (mirrored != 0)
        {
            c.putF((self + 0x310u), fneg(c.f32((self + 0x310u))));
        }
        if ((c.u32(track) & 0xFFFu) == 0x3FFu)
        {
            c.callAt(c.u32((0x3BD910u + ((c.u32(track) >> 12) & 0xFu) * 4u)), 0x1579E8u, {I(data), I(track)}, {frame});
            t13 = c.f0();
            c.putF((self + 0x340u), t13);
            track_5 = track;
            {
                t14 = (track_5 + 0xCu);
                goto end6;
            }
        end6:;
            track = t14;
        }
        else
        {
            c.putF((self + 0x340u), 0.0f);
        }
        if ((c.u32(track) & 0xFFFu) == 0x4FFu)
        {
            c.callAt(c.u32((0x3BD910u + ((c.u32(track) >> 12) & 0xFu) * 4u)), 0x157A38u, {I(data), I(track)}, {frame});
            t15 = c.f0();
            c.putF((self + 0x344u), t15);
            track_6 = track;
            {
                t16 = (track_6 + 0xCu);
                goto end7;
            }
        end7:;
            track = t16;
        }
        else
        {
            c.putF((self + 0x344u), 0.0f);
        }
        if ((c.u32(track) & 0xFFFu) == 0x5FFu)
        {
            c.callAt(c.u32((0x3BD910u + ((c.u32(track) >> 12) & 0xFu) * 4u)), 0x157A88u, {I(data), I(track)}, {frame});
            t17 = c.f0();
            c.putF((self + 0x348u), t17);
            track_7 = track;
            {
                t18 = (track_7 + 0xCu);
                goto end8;
            }
        end8:;
            track = t18;
        }
        else
        {
            c.putF((self + 0x348u), 0.0f);
        }
        if ((c.u32(track) & 0xFFFu) == 0x6FFu)
        {
            c.callAt(c.u32((0x3BD910u + ((c.u32(track) >> 12) & 0xFu) * 4u)), 0x157AD8u, {I(data), I(track)}, {frame});
            t19 = c.f0();
            c.putF(scale, t19);
            track_8 = track;
            {
                t20 = (track_8 + 0xCu);
                goto end9;
            }
        end9:;
            track = t20;
        }
        else
        {
            c.putF(scale, 1.0f);
        }
        if ((c.u32(track) & 0xFFFu) == 0x7FFu)
        {
            c.callAt(c.u32((0x3BD910u + ((c.u32(track) >> 12) & 0xFu) * 4u)), 0x157B2Cu, {I(data), I(track)}, {frame});
            t21 = c.f0();
            c.putF((scale + 0x4u), t21);
            track_9 = track;
            {
                t22 = (track_9 + 0xCu);
                goto end10;
            }
        end10:;
            track = t22;
        }
        else
        {
            c.putF((scale + 0x4u), 1.0f);
        }
        if ((c.u32(track) & 0xFFFu) == 0x8FFu)
        {
            c.callAt(c.u32((0x3BD910u + ((c.u32(track) >> 12) & 0xFu) * 4u)), 0x157B7Cu, {I(data), I(track)}, {frame});
            t23 = c.f0();
            c.putF((scale + 0x8u), t23);
            track_10 = track;
            {
                t24 = (track_10 + 0xCu);
                goto end11;
            }
        end11:;
            track = t24;
        }
        else
        {
            c.putF((scale + 0x8u), 1.0f);
        }
    }
    if ((c.s32((sp + 0x60u)) & 64) != 0)
    {
        s__2 = (self + 0x310u);
        if ((self + 0x320u) != s__2)
        {
            c.putF((self + 0x320u), c.f32(s__2));
            c.putF((self + 0x324u), c.f32((s__2 + 0x4u)));
            c.putF((self + 0x328u), c.f32((s__2 + 0x8u)));
        }
    }
    c.call(0x152448u, 0x157BD4u, {I((self + 0x448u)), I(self), I(c.u32((self + 0x428u)))}); // func_00152448
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/Quaternion.cpp

// resetMotionPose (func_00158198)
template <class Env>
bool f158198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    uint32_t pObj{};
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t pParts{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pJoint{};
    int32_t no_2{};
    uint32_t t2{};
    uint32_t self_2{};
    int32_t no_3{};
    uint32_t t3{};
    uint32_t self_3{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t4{};
    uint32_t flag{};
    uint8_t t5{};
    pObj = static_cast<uint32_t>(c.arg(0));
    if (c.u32((pObj + 0x144u)) != 0)
    {
        self = c.u32((pObj + 0x280u));
        {
            t1 = (c.u32(((self + static_cast<uint32_t>(0) * 4u) + 0x10u)) + self);
        }
        {
            c.put32(o0, (c.u32(t1) + t1));
        }
        no = 0;
        pParts = c.u32((pObj + 0x144u));
        once0 = 0u;
        for (;;)
        {
            if (!(pParts != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if ((c.u32((pParts + 0x154u)) & 1u) != 0)
                {
                    goto cont3;
                }
                no_2 = no;
                {
                    self_2 = c.u32(o0);
                    no_3 = no_2;
                    {
                        t3 = ((c.u32((self_2 + 0x4u)) + self_2) + static_cast<uint32_t>(no_3) * 16u);
                    }
                }
                pJoint = t3;
                if (!((c.u32((pParts + 0x154u)) & 0x200u) != 0))
                {
                    self_3 = (pParts + 0xE0u);
                    vx = c.f32(pJoint);
                    vy = c.f32((pJoint + 0x4u));
                    vz = c.f32((pJoint + 0x8u));
                    {
                        c.putF(self_3, vx);
                        c.putF((self_3 + 0x4u), vy);
                        c.putF((self_3 + 0x8u), vz);
                    }
                    self_4 = c.u32((pParts + 0xD0u));
                    o = (pParts + 0xE0u);
                    {
                        if (self_4 != o)
                        {
                            c.putF(self_4, c.f32(o));
                            c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
                            c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
                        }
                        t4 = self_4;
                    }
                }
                flag = (pParts + 0x154u);
                {
                    t5 = static_cast<uint8_t>((c.u32(flag) & 0x100u) != 0u);
                }
                if (!(t5 != 0))
                {
                    c.putF((pParts + 0x108u), 0.0f);
                    c.putF((pParts + 0x104u), c.f32((pParts + 0x108u)));
                    c.putF((pParts + 0x100u), c.f32((pParts + 0x104u)));
                }
                if (!((c.u32((pParts + 0x154u)) & 0x400u) != 0))
                {
                    c.putF((pParts + 0x118u), 1.0f);
                    c.putF((pParts + 0x114u), c.f32((pParts + 0x118u)));
                    c.putF((pParts + 0x110u), c.f32((pParts + 0x114u)));
                }
            }
            cont3:;
            pParts = c.u32((pParts + 0x144u));
            no = add(no, 1);
        }
    }
done:
    return c.leave();
}

// changeMotion (func_001582A0)
template <class Env>
bool f1582A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t data{};
    uint32_t seq{};
    uint32_t blend_{};
    float speed{};
    float frame{};
    uint16_t mode{};
    int32_t result{};
    int32_t t1{};
    pObj = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    seq = static_cast<uint32_t>(c.arg(2));
    blend_ = static_cast<uint32_t>(c.arg(3));
    speed = c.argF(0);
    frame = c.argF(1);
    mode = static_cast<uint16_t>(c.arg(4));
    if ((((c.u32((pObj + 0x428u)) != data) || (c.u32((pObj + 0x42Cu)) != seq)) || (!feq(c.f32((pObj + 0x440u)), (((static_cast<int32_t>(mode) & 4) != 0) ? fneg(speed) : speed)))))
    {
        c.call(0x157568u, 0x158304u, {I(pObj), I(data), I(seq), I(blend_), I16(mode)}, {speed, frame}); // setMotionInfo
    }
    c.call(0x157C18u, 0x15830Cu, {I(pObj)}); // moveMotion
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// getTrackConst (GetField_2_158CC8)
template <class Env>
bool f158CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMotion{};
    uint32_t pTrack{};
    float frame{};
    float result{};
    pMotion = static_cast<uint32_t>(c.arg(0));
    pTrack = static_cast<uint32_t>(c.arg(1));
    frame = c.argF(0);
    result = c.f32((pTrack + 0x8u));
done:
    c.returnF(result);
    return c.leave();
}

// getTrackNone2 (func_00158FB8)
template <class Env>
bool f158FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMotion{};
    uint32_t pTrack{};
    float frame{};
    float result{};
    pMotion = static_cast<uint32_t>(c.arg(0));
    pTrack = static_cast<uint32_t>(c.arg(1));
    frame = c.argF(0);
    result = 0.0f;
done:
    c.returnF(result);
    return c.leave();
}

// getTrackFrame16 (KeyTrack_sample)
template <class Env>
bool f159200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMotion{};
    uint32_t pTrack{};
    float frame{};
    int32_t no{};
    int32_t num{};
    uint32_t pHead{};
    uint32_t value{};
    float result{};
    float rate{};
    float now{};
    float next{};
    float t1{};
    pMotion = static_cast<uint32_t>(c.arg(0));
    pTrack = static_cast<uint32_t>(c.arg(1));
    frame = c.argF(0);
    no = toInt(frame);
    num = static_cast<int32_t>(c.u16((pMotion + 0x4u)));
    pHead = (pMotion + c.u32((pTrack + 0x8u)));
    value = (pHead + 0x8u);
    if (no >= (sub(num, 1)))
    {
        result = (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((value + static_cast<uint32_t>((sub(num, 1))) * 2u)))), c.f32((pHead + 0x4u)))), c.f32(pHead)));
        goto done;
    }
    rate = (fsub(frame, toFloat(no)));
    now = (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((value + static_cast<uint32_t>(no) * 2u)))), c.f32((pHead + 0x4u)))), c.f32(pHead)));
    next = (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((value + static_cast<uint32_t>((add(no, 1))) * 2u)))), c.f32((pHead + 0x4u)))), c.f32(pHead)));
    if ((((static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 3) || (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 4)) || (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 5)))
    {
        c.call(0x2DA8D8u, 0x1592D4u, {}, {next, now, rate}); // Ang_mult_late
        t1 = c.f0();
        result = t1;
        goto done;
    }
    result = (fadd((fmul(now, (fsub(1.0f, rate)))), (fmul(next, rate))));
done:
    c.returnF(result);
    return c.leave();
}

// getTrackKeyFloat (func_00159300)
template <class Env>
bool f159300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMotion{};
    uint32_t pTrack{};
    float frame{};
    uint32_t pKey{};
    uint32_t num{};
    uint32_t i{};
    uint32_t no{};
    uint32_t next{};
    [[maybe_unused]] uint32_t once0{};
    float now{};
    float result{};
    [[maybe_unused]] uint32_t once1{};
    float now_2{};
    float from{};
    float to{};
    float t{};
    float t_2{};
    float from_2{};
    float to_2{};
    float fromSpeed{};
    float toSpeed{};
    float t1{};
    float t2_{};
    float t3_{};
    float rate{};
    pMotion = static_cast<uint32_t>(c.arg(0));
    pTrack = static_cast<uint32_t>(c.arg(1));
    frame = c.argF(0);
    pKey = (pMotion + c.u32((pTrack + 0x8u)));
    num = static_cast<uint32_t>(c.u16((pTrack + 0x2u)));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            now = toFloat(static_cast<int32_t>(c.u16((pKey + i * 16u))));
            if (feq(now, frame))
            {
                result = c.f32(((pKey + i * 16u) + 0x4u));
                goto done;
            }
            if (!flt(now, frame))
            {
                no = (i - 1u);
                goto L2_found;
            }
        }
        i = i + 1u;
    }
    result = c.f32(((pKey + (num - 1u) * 16u) + 0x4u));
    goto done;
    L2_found:;
    i = (no + 1u);
    once1 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            now_2 = toFloat(static_cast<int32_t>(c.u16((pKey + i * 16u))));
            if (feq(now_2, frame))
            {
                result = c.f32(((pKey + i * 16u) + 0x4u));
                goto done;
            }
            if (!flt(now_2, frame))
            {
                next = i;
                goto L4_between;
            }
        }
        i = i + 1u;
    }
    result = c.f32(((pKey + no * 16u) + 0x4u));
    goto done;
    L4_between:;
    from = toFloat(static_cast<int32_t>(c.u16((pKey + no * 16u))));
    to = toFloat(static_cast<int32_t>(c.u16((pKey + next * 16u))));
    t = (fdiv((fsub(frame, from)), (fsub(to, from))));
    t_2 = t;
    from_2 = c.f32(((pKey + no * 16u) + 0x4u));
    to_2 = c.f32(((pKey + next * 16u) + 0x4u));
    fromSpeed = c.f32(((pKey + no * 16u) + 0xCu));
    toSpeed = c.f32(((pKey + next * 16u) + 0x8u));
    {
        t2_ = (fmul(t_2, t_2));
        t3_ = (fmul(t2_, t_2));
        rate = (fadd((fsub((fsub(t3_, t2_)), t2_)), t_2));
        t1 = (fadd((fadd((fadd((fadd((fmul((fsub((fmul(2.0f, t3_)), (fmul(3.0f, t2_)))), from_2)), from_2)), (fmul(to_2, (fadd(fneg((fmul(2.0f, t3_))), (fmul(3.0f, t2_)))))))), (fmul(fromSpeed, rate)))), (fmul(toSpeed, (fsub(t3_, t2_))))));
    }
    result = t1;
done:
    c.returnF(result);
    return c.leave();
}

// getTrackNone6 (func_00159490)
template <class Env>
bool f159490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMotion{};
    uint32_t pTrack{};
    float frame{};
    float result{};
    pMotion = static_cast<uint32_t>(c.arg(0));
    pTrack = static_cast<uint32_t>(c.arg(1));
    frame = c.argF(0);
    result = 0.0f;
done:
    c.returnF(result);
    return c.leave();
}

// MotionIsHaveParam (MotionIsHaveParam)
template <class Env>
bool f1594A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMotion{};
    int32_t partsNo{};
    int32_t no{};
    uint32_t motion{};
    int32_t result{};
    uint32_t pTrack{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    pMotion = static_cast<uint32_t>(c.arg(0));
    partsNo = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    motion = pMotion;
    if (!(motion != 0))
    {
        result = 0;
        goto done;
    }
    pTrack = (motion + 0x8u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u8((motion + 0x6u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == partsNo) && ((no == (-1)) || (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == no))))
            {
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
        pTrack = pTrack + 12u;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MotionGetParam (MotionGetParam)
template <class Env>
bool f159510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pMotion{};
    int32_t partsNo{};
    int32_t no{};
    float frame{};
    uint32_t motion{};
    uint32_t pTrack{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float result{};
    float t1{};
    pMotion = static_cast<uint32_t>(c.arg(0));
    partsNo = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pMotion != 0)
    {
        motion = pMotion;
        pTrack = (motion + 0x8u);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u8((motion + 0x6u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == partsNo) && ((no == (-1)) || (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == no))))
                {
                    c.callAt(c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u)), 0x15957Cu, {I(motion), I(pTrack)}, {frame});
                    t1 = c.f0();
                    result = t1;
                    goto done;
                }
            }
            i = i + 1u;
            pTrack = pTrack + 12u;
        }
    }
    switch (no)
    {
        default:;
        result = 0.0f;
        goto done;
        case 6:;
        case 7:;
        case 8:;
        result = 1.0f;
        goto done;
    }
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// SetSeqSEBase (Obj0000_Set_Field_424_1595E8)
template <class Env>
bool f1595E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    int32_t no{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.put32((pObj + 0x424u), no);
done:
    return c.leave();
}

// GetSeqSEBase (GetSeqSEBase)
template <class Env>
bool f1595F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    int32_t result{};
    pObj = static_cast<uint32_t>(c.arg(0));
    result = c.s32((pObj + 0x424u));
done:
    c.returnI(result);
    return c.leave();
}

// initMotionCurves (func_001595F8)
template <class Env>
bool f1595F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t pObj{};
    uint32_t pMotion{};
    uint32_t pTrack{};
    int32_t mirror{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pOwn{};
    uint32_t self{};
    int32_t no{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t pParts{};
    int32_t swap{};
    int32_t flag{};
    uint8_t t9{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    pObj = static_cast<uint32_t>(c.arg(0));
    pMotion = c.u32((pObj + 0x428u));
    pTrack = (pMotion + 0x8u);
    mirror = ((static_cast<int32_t>(c.u16((pObj + 0x434u))) >> 1) & 1);
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 0)))
    {
        t2 = (pObj + 0x1B4u);
        t1 = pTrack;
        pTrack = t1 + 12u;
        c.call(0x1599B0u, 0x15965Cu, {I(t2), I(pMotion), I(t1)}); // initMotionCurve
    }
    else
    {
        c.call(0x159998u, 0x15966Cu, {I((pObj + 0x1B4u))}); // clearMotionCurve
    }
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 1)))
    {
        t4 = (pObj + 0x1D4u);
        t3 = pTrack;
        pTrack = t3 + 12u;
        c.call(0x1599B0u, 0x159690u, {I(t4), I(pMotion), I(t3)}); // initMotionCurve
    }
    else
    {
        c.call(0x159998u, 0x1596A0u, {I((pObj + 0x1D4u))}); // clearMotionCurve
    }
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 2)))
    {
        t6 = (pObj + 0x1F4u);
        t5 = pTrack;
        pTrack = t5 + 12u;
        c.call(0x1599B0u, 0x1596C4u, {I(t6), I(pMotion), I(t5)}); // initMotionCurve
    }
    else
    {
        c.call(0x159998u, 0x1596D4u, {I((pObj + 0x1F4u))}); // clearMotionCurve
    }
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 3)))
    {
        pTrack = pTrack + 12u;
    }
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 4)))
    {
        pTrack = pTrack + 12u;
    }
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 5)))
    {
        pTrack = pTrack + 12u;
    }
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 6)))
    {
        pTrack = pTrack + 12u;
    }
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 7)))
    {
        pTrack = pTrack + 12u;
    }
    if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == (-1)) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 8)))
    {
        pTrack = pTrack + 12u;
    }
    num = static_cast<int32_t>(c.u8((pObj + 0x2B4u)));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self = pObj;
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t7 = 0x0u;
            }
        end2:;
            pOwn = t7;
            pParts = pOwn;
            swap = 0;
            if (((mirror != 0) && (c.u32((pParts + 0x14Cu)) != 0)))
            {
                flag = static_cast<int32_t>(c.u32((pParts + 0x154u)));
                {
                    t9 = static_cast<uint8_t>((flag & 0x800000) == 0);
                }
                swap = static_cast<int32_t>(t9);
            }
            if (swap != 0)
            {
                pParts = c.u32((pOwn + 0x14Cu));
            }
            if ((c.u32((pParts + 0x154u)) & 1u) != 0)
            {
                once1 = 0u;
                for (;;)
                {
                    if (!(static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        pTrack = pTrack + 12u;
                    }
                }
                goto cont1;
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 0)))
            {
                pTrack = pTrack + 12u;
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 1)))
            {
                pTrack = pTrack + 12u;
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 2)))
            {
                pTrack = pTrack + 12u;
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 3)))
            {
                t11 = (pParts + 0x1B4u);
                t10 = pTrack;
                pTrack = t10 + 12u;
                c.call(0x1599B0u, 0x159870u, {I(t11), I(pMotion), I(t10)}); // initMotionCurve
            }
            else
            {
                c.call(0x159998u, 0x159880u, {I((pParts + 0x1B4u))}); // clearMotionCurve
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 4)))
            {
                t13 = (pParts + 0x1D4u);
                t12 = pTrack;
                pTrack = t12 + 12u;
                c.call(0x1599B0u, 0x1598ACu, {I(t13), I(pMotion), I(t12)}); // initMotionCurve
            }
            else
            {
                c.call(0x159998u, 0x1598BCu, {I((pParts + 0x1D4u))}); // clearMotionCurve
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 5)))
            {
                t15 = (pParts + 0x1F4u);
                t14 = pTrack;
                pTrack = t14 + 12u;
                c.call(0x1599B0u, 0x1598E8u, {I(t15), I(pMotion), I(t14)}); // initMotionCurve
            }
            else
            {
                c.call(0x159998u, 0x1598F8u, {I((pParts + 0x1F4u))}); // clearMotionCurve
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 6)))
            {
                pTrack = pTrack + 12u;
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 7)))
            {
                pTrack = pTrack + 12u;
            }
            if (((static_cast<int32_t>(signExtend(c.bits(pTrack, 0u, 8u, 4u), 8u)) == i) && (static_cast<int32_t>(static_cast<uint32_t>(c.bits(pTrack, 8u, 4u, 4u))) == 8)))
            {
                pTrack = pTrack + 12u;
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// clearMotionCurve (ClearFields_4_8_C_E_159998)
template <class Env>
bool f159998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pCurve{};
    pCurve = static_cast<uint32_t>(c.arg(0));
    c.put32((pCurve + 0x4u), 0x0u);
    c.put32((pCurve + 0x8u), 0x0u);
    c.put16((pCurve + 0xCu), 0u);
    c.put16((pCurve + 0xEu), 0u);
done:
    return c.leave();
}

// initMotionCurve (RecDecode_readHeader)
template <class Env>
bool f1599B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pCurve{};
    uint32_t pMotion{};
    uint32_t pTrack{};
    uint32_t pHead{};
    uint32_t pHead_2{};
    uint32_t pKey{};
    pCurve = static_cast<uint32_t>(c.arg(0));
    pMotion = static_cast<uint32_t>(c.arg(1));
    pTrack = static_cast<uint32_t>(c.arg(2));
    c.put8(pCurve, static_cast<uint8_t>(static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u))));
    switch (static_cast<int32_t>(c.u8(pCurve)))
    {
        case 1:;
        pHead = (pMotion + c.u32((pTrack + 0x8u)));
        c.put32((pCurve + 0x4u), pHead);
        c.put32((pCurve + 0x8u), (pHead + 0xCu));
        if (static_cast<int32_t>(c.u16((pTrack + 0x2u))) >= 2)
        {
            c.put32((pCurve + 0x8u), (pHead + 0x10u));
            c.put16((pCurve + 0xCu), 0u);
            c.put16((pCurve + 0xEu), static_cast<uint16_t>(c.u8((pHead + 0x10u))));
            c.call(0x159DA0u, 0x159AACu, {I(pCurve)}); // readMotionCurveKeys
        }
        else
        {
            c.put8(pCurve, 0u);
            c.putF((pCurve + 0x10u), 0.0f);
        }
        break;
        case 3:;
        pHead_2 = (pMotion + c.u32((pTrack + 0x8u)));
        c.put32((pCurve + 0x4u), pHead_2);
        c.put32((pCurve + 0x8u), (pHead_2 + 0x18u));
        if (static_cast<int32_t>(c.u16((pTrack + 0x2u))) >= 2)
        {
            c.put32((pCurve + 0x8u), (pHead_2 + 0x20u));
            c.put16((pCurve + 0xCu), 0u);
            c.put16((pCurve + 0xEu), c.u16((pHead_2 + 0x20u)));
            c.call(0x159DA0u, 0x159AACu, {I(pCurve)}); // readMotionCurveKeys
        }
        else
        {
            c.put8(pCurve, 0u);
            c.putF((pCurve + 0x10u), 0.0f);
        }
        break;
        case 5:;
        pKey = (pMotion + c.u32((pTrack + 0x8u)));
        c.put32((pCurve + 0x8u), pKey);
        if (static_cast<int32_t>(c.u16((pTrack + 0x2u))) >= 2)
        {
            c.put32((pCurve + 0x8u), (pKey + 0x10u));
            c.put16((pCurve + 0xCu), 0u);
            c.put16((pCurve + 0xEu), c.u16((pKey + 0x10u)));
            c.call(0x159DA0u, 0x159AACu, {I(pCurve)}); // readMotionCurveKeys
        }
        else
        {
            c.put8(pCurve, 0u);
            c.putF((pCurve + 0x10u), 0.0f);
        }
        break;
        case 0:;
        default:;
        c.putF((pCurve + 0x10u), c.f32((pTrack + 0x8u)));
        break;
    }
done:
    return c.leave();
}

// getMotionCurve (func_00159AD0)
template <class Env>
bool f159AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pCurve{};
    uint32_t pMotion{};
    uint32_t pTrack{};
    float frame{};
    float result{};
    uint8_t isNew{};
    uint32_t no{};
    float x{};
    int32_t t1{};
    int32_t r{};
    int32_t t2{};
    float r0{};
    float r1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pKey{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pKey_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pKey_3{};
    float t{};
    uint32_t from{};
    uint32_t to{};
    uint32_t fromSpeed{};
    uint32_t toSpeed{};
    float t3{};
    float t2_{};
    float t3_{};
    pCurve = static_cast<uint32_t>(c.arg(0));
    pMotion = static_cast<uint32_t>(c.arg(1));
    pTrack = static_cast<uint32_t>(c.arg(2));
    frame = c.argF(0);
    if (static_cast<int32_t>(c.u8(pCurve)) == 0)
    {
        result = c.f32((pCurve + 0x10u));
        goto done;
    }
    isNew = 0u;
    no = 0u;
    if (!flt(frame, 0.0f))
    {
        x = frame;
        {
            r0 = bitsF(static_cast<uint32_t>(toInt(x)));
            r1 = toFloat(static_cast<int32_t>(bitsOf(r0)));
            t2 = static_cast<int32_t>(bitsOf(r0));
            if (!feq(r1, x)) t2 = add(t2, 1);
            r = t2;
            t1 = r;
        }
        no = static_cast<uint32_t>(t1);
    }
    if (flt(frame, toFloat(static_cast<int32_t>(c.u16((pCurve + 0xCu))))))
    {
        c.call(0x1599B0u, 0x159B58u, {I(pCurve), I(pMotion), I(pTrack)}); // initMotionCurve
    }
    switch (static_cast<int32_t>(c.u8(pCurve)))
    {
        case 1:;
        once0 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(c.u16((pCurve + 0xEu))) < no)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                pKey = c.u32((pCurve + 0x8u));
                isNew = 1u;
                c.put16((pCurve + 0xCu), c.u16((pCurve + 0xEu)));
                c.put32((pCurve + 0x8u), (pKey + 0x4u));
                c.put16((pCurve + 0xEu), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((pCurve + 0xEu))), static_cast<int32_t>(c.u8((pKey + 0x4u))))));
            }
        }
        break;
        case 3:;
        once1 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(c.u16((pCurve + 0xEu))) < no)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                pKey_2 = c.u32((pCurve + 0x8u));
                isNew = 1u;
                c.put32((pCurve + 0x8u), (pKey_2 + 0x8u));
                c.put16((pCurve + 0xCu), c.u16((pCurve + 0xEu)));
                c.put16((pCurve + 0xEu), c.u16((pKey_2 + 0x8u)));
            }
        }
        break;
        case 5:;
        once2 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(c.u16((pCurve + 0xEu))) < no)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                pKey_3 = c.u32((pCurve + 0x8u));
                isNew = 1u;
                c.put32((pCurve + 0x8u), (pKey_3 + 0x10u));
                c.put16((pCurve + 0xCu), c.u16((pCurve + 0xEu)));
                c.put16((pCurve + 0xEu), c.u16((pKey_3 + 0x10u)));
            }
        }
        break;
    }
    if (isNew != 0)
    {
        c.call(0x159DA0u, 0x159C68u, {I(pCurve)}); // readMotionCurveKeys
    }
    if (feq(toFloat(static_cast<int32_t>(c.u16((pCurve + 0xCu)))), frame))
    {
        result = c.f32((pCurve + 0x10u));
        goto done;
    }
    if (feq(toFloat(static_cast<int32_t>(c.u16((pCurve + 0xEu)))), frame))
    {
        result = c.f32((pCurve + 0x14u));
        goto done;
    }
    switch (static_cast<int32_t>(c.u8(pCurve)))
    {
        case 1:;
        case 3:;
        case 5:;
        t = (fdiv((fsub(frame, toFloat(static_cast<int32_t>(c.u16((pCurve + 0xCu)))))), toFloat((sub(static_cast<int32_t>(c.u16((pCurve + 0xEu))), static_cast<int32_t>(c.u16((pCurve + 0xCu))))))));
        from = (pCurve + 0x10u);
        to = (pCurve + 0x14u);
        fromSpeed = (pCurve + 0x18u);
        toSpeed = (pCurve + 0x1Cu);
        {
            t2_ = (fmul(t, t));
            t3_ = (fmul(t2_, t));
            t3 = (fadd((fadd((fadd((fmul(c.f32(from), (fadd((fsub((fmul(2.0f, t3_)), (fmul(3.0f, t2_)))), 1.0f)))), (fmul(c.f32(to), (fadd(fneg((fmul(2.0f, t3_))), (fmul(3.0f, t2_)))))))), (fmul(c.f32(fromSpeed), (fadd((fsub((fsub(t3_, t2_)), t2_)), t)))))), (fmul(c.f32(toSpeed), (fsub(t3_, t2_))))));
        }
        result = t3;
        goto done;
    }
    result = c.f32((pCurve + 0x10u));
done:
    c.returnF(result);
    return c.leave();
}

// readMotionCurveKeys (QuantBox_decodeBounds)
template <class Env>
bool f159DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // half
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    uint32_t pCurve{};
    float base{};
    float t1{};
    float scale{};
    float t2{};
    uint32_t pHead{};
    uint32_t pKey{};
    uint32_t pBefore{};
    uint32_t pKey_2{};
    uint32_t pHead_2{};
    uint32_t pBefore_2{};
    uint32_t pKey_3{};
    uint32_t pBefore_3{};
    pCurve = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8(pCurve)))
    {
        case 0:;
        break;
        case 1:;
        c.call(0x156508u, 0x159DF8u, {I(static_cast<uint32_t>(c.u16(c.u32((pCurve + 0x4u)))))}); // unpackF16
        t1 = c.f0();
        base = t1;
        c.call(0x156508u, 0x159E08u, {I(static_cast<uint32_t>(c.u16((c.u32((pCurve + 0x4u)) + 0x2u))))}); // unpackF16
        t2 = c.f0();
        scale = t2;
        pHead = c.u32((pCurve + 0x4u));
        c.put32(o0, static_cast<uint32_t>(c.u16((pHead + 0x4u))));
        c.put32((o0 + 0x4u), static_cast<uint32_t>(c.u16((pHead + 0x6u))));
        c.put32((o0 + 0x8u), static_cast<uint32_t>(c.u16((pHead + 0x8u))));
        c.put32((o0 + 0xCu), static_cast<uint32_t>(c.u16((pHead + 0xAu))));
        c.unset(o1, 0x10u);
        c.call(0x156550u, 0x159E5Cu, {I(o1), I(o0)}); // unpackF16x4
        pKey = c.u32((pCurve + 0x8u));
        pBefore = (pKey - 0x4u);
        c.putF((pCurve + 0x14u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u8((pKey + 0x1u)))), scale)), base)));
        c.putF((pCurve + 0x1Cu), (fadd((fmul(toFloat(static_cast<int32_t>(c.u8((pKey + 0x2u)))), c.f32((o1 + 0x4u)))), c.f32(o1))));
        c.putF((pCurve + 0x10u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u8((pBefore + 0x1u)))), scale)), base)));
        c.putF((pCurve + 0x18u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u8((pBefore + 0x3u)))), c.f32((o1 + 0xCu)))), c.f32((o1 + 0x8u)))));
        break;
        case 3:;
        pKey_2 = c.u32((pCurve + 0x8u));
        pHead_2 = c.u32((pCurve + 0x4u));
        pBefore_2 = (pKey_2 - 0x8u);
        c.putF((pCurve + 0x14u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((pKey_2 + 0x2u)))), c.f32((pHead_2 + 0x4u)))), c.f32(pHead_2))));
        c.putF((pCurve + 0x1Cu), (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((pKey_2 + 0x4u)))), c.f32((pHead_2 + 0xCu)))), c.f32((pHead_2 + 0x8u)))));
        c.putF((pCurve + 0x10u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((pBefore_2 + 0x2u)))), c.f32((pHead_2 + 0x4u)))), c.f32(pHead_2))));
        c.putF((pCurve + 0x18u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((pBefore_2 + 0x6u)))), c.f32((pHead_2 + 0x14u)))), c.f32((pHead_2 + 0x10u)))));
        break;
        case 5:;
        pKey_3 = c.u32((pCurve + 0x8u));
        pBefore_3 = (pKey_3 - 0x10u);
        c.putF((pCurve + 0x10u), c.f32((pBefore_3 + 0x4u)));
        c.putF((pCurve + 0x14u), c.f32((pKey_3 + 0x4u)));
        c.putF((pCurve + 0x18u), c.f32((pBefore_3 + 0xCu)));
        c.putF((pCurve + 0x1Cu), c.f32((pKey_3 + 0x8u)));
        break;
    }
done:
    return c.leave();
}

// Quaternion::SetRotationAxis (Quaternion_SetRotationAxis)
template <class Env>
bool f159FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t axis{};
    float ang{};
    float s{};
    float t1{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    axis = static_cast<uint32_t>(c.arg(1));
    ang = c.argF(0);
    ang = fmul(ang, 0.5f);
    c.call(0x3A19F8u, 0x159FF8u, {}, {ang}); // sinf
    t1 = c.f0();
    s = t1;
    c.putF(self, (fmul(c.f32(axis), s)));
    c.putF((self + 0x4u), (fmul(c.f32((axis + 0x4u)), s)));
    c.putF((self + 0x8u), (fmul(c.f32((axis + 0x8u)), s)));
    c.call(0x1F7FB8u, 0x15A024u, {}, {ang}); // capVu0Cos
    t2 = c.f0();
    c.putF((self + 0xCu), t2);
done:
    return c.leave();
}

// Quaternion::AddRotationAxis (Quaternion_AddRotationAxis)
template <class Env>
bool f15A040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // q
    uint32_t self{};
    uint32_t axis{};
    float ang{};
    float s{};
    float t1{};
    float c_{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    axis = static_cast<uint32_t>(c.arg(1));
    ang = c.argF(0);
    ang = fmul(ang, 0.5f);
    c.putF(o0, c.f32(self));
    c.putF((o0 + 0x4u), c.f32((self + 0x4u)));
    c.putF((o0 + 0x8u), c.f32((self + 0x8u)));
    c.putF((o0 + 0xCu), c.f32((self + 0xCu)));
    c.call(0x1F7EF0u, 0x15A094u, {}, {ang}); // capVu0Sin
    t1 = c.f0();
    s = t1;
    c.call(0x1F7FB8u, 0x15A0A0u, {}, {ang}); // capVu0Cos
    t2 = c.f0();
    c_ = t2;
    c.putF(self, (fadd((fmul((fadd((fsub((fmul(c.f32((axis + 0x4u)), c.f32((o0 + 0x8u)))), (fmul(c.f32((axis + 0x8u)), c.f32((o0 + 0x4u)))))), (fmul(c.f32(axis), c.f32((o0 + 0xCu)))))), s)), (fmul(c_, c.f32(o0))))));
    c.putF((self + 0x4u), (fadd((fmul((fadd((fsub((fmul(c.f32((axis + 0x8u)), c.f32(o0))), (fmul(c.f32(axis), c.f32((o0 + 0x8u)))))), (fmul(c.f32((axis + 0x4u)), c.f32((o0 + 0xCu)))))), s)), (fmul(c_, c.f32((o0 + 0x4u)))))));
    c.putF((self + 0x8u), (fadd((fmul((fadd((fsub((fmul(c.f32(axis), c.f32((o0 + 0x4u)))), (fmul(c.f32((axis + 0x4u)), c.f32(o0))))), (fmul(c.f32((axis + 0x8u)), c.f32((o0 + 0xCu)))))), s)), (fmul(c_, c.f32((o0 + 0x8u)))))));
    c.putF((self + 0xCu), (fadd((fmul((fadd((fadd((fmul(c.f32(axis), c.f32(o0))), (fmul(c.f32((axis + 0x4u)), c.f32((o0 + 0x4u)))))), (fmul(c.f32((axis + 0x8u)), c.f32((o0 + 0x8u)))))), fneg(s))), (fmul(c_, c.f32((o0 + 0xCu)))))));
done:
    return c.leave();
}

// Quaternion::SetRotationMatrix (func_0015A190)
template <class Env>
bool f15A190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    float trace{};
    float s{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    float s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    trace = (fadd((fadd(c.f32(mtx), c.f32((mtx + 0x14u)))), c.f32((mtx + 0x28u))));
    if (flt(0.0f, trace))
    {
        s = fsqrt((fadd(trace, 1.0f)));
        c.putF((self + 0xCu), (fmul(s, 0.5f)));
        s = (fdiv(0.5f, s));
        c.putF(self, (fmul((fsub(c.f32((mtx + 0x18u)), c.f32((mtx + 0x24u)))), s)));
        c.putF((self + 0x4u), (fmul((fsub(c.f32((mtx + 0x20u)), c.f32((mtx + 0x8u)))), s)));
        c.putF((self + 0x8u), (fmul((fsub(c.f32((mtx + 0x4u)), c.f32((mtx + 0x10u)))), s)));
    }
    else
    {
        i = 0;
        if (flt(c.f32(mtx), c.f32((mtx + 0x14u))))
        {
            i = 1;
        }
        if (flt(c.f32(((mtx + static_cast<uint32_t>(i) * 16u) + static_cast<uint32_t>(i) * 4u)), c.f32((mtx + 0x28u))))
        {
            i = 2;
        }
        j = c.s32((0x41EE48u + static_cast<uint32_t>(i) * 4u));
        k = c.s32((0x41EE48u + static_cast<uint32_t>(j) * 4u));
        s_2 = fsqrt((fadd((fsub((fsub(c.f32(((mtx + static_cast<uint32_t>(i) * 16u) + static_cast<uint32_t>(i) * 4u)), c.f32(((mtx + static_cast<uint32_t>(j) * 16u) + static_cast<uint32_t>(j) * 4u)))), c.f32(((mtx + static_cast<uint32_t>(k) * 16u) + static_cast<uint32_t>(k) * 4u)))), 1.0f)));
        c.putF((self + static_cast<uint32_t>(i) * 4u), (fmul(s_2, 0.5f)));
        s_2 = (fdiv(0.5f, s_2));
        c.putF((self + 0xCu), (fmul((fsub(c.f32(((mtx + static_cast<uint32_t>(j) * 16u) + static_cast<uint32_t>(k) * 4u)), c.f32(((mtx + static_cast<uint32_t>(k) * 16u) + static_cast<uint32_t>(j) * 4u)))), s_2)));
        c.putF((self + static_cast<uint32_t>(j) * 4u), (fmul((fadd(c.f32(((mtx + static_cast<uint32_t>(i) * 16u) + static_cast<uint32_t>(j) * 4u)), c.f32(((mtx + static_cast<uint32_t>(j) * 16u) + static_cast<uint32_t>(i) * 4u)))), s_2)));
        c.putF((self + static_cast<uint32_t>(k) * 4u), (fmul((fadd(c.f32(((mtx + static_cast<uint32_t>(i) * 16u) + static_cast<uint32_t>(k) * 4u)), c.f32(((mtx + static_cast<uint32_t>(k) * 16u) + static_cast<uint32_t>(i) * 4u)))), s_2)));
    }
done:
    return c.leave();
}

// ---- ntb/src/Quaternion_2.cpp

// Quaternion::GetEulerXYZ (Quaternion_GetEulerXYZ)
template <class Env>
bool f15A3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    float x2{};
    float y2{};
    float z2{};
    float s{};
    float ang{};
    float t1{};
    float xx{};
    float xy{};
    float zz{};
    float wz{};
    float yy{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    x2 = (fadd(c.f32(self), c.f32(self)));
    y2 = (fadd(c.f32((self + 0x4u)), c.f32((self + 0x4u))));
    z2 = (fadd(c.f32((self + 0x8u)), c.f32((self + 0x8u))));
    s = fneg((fsub((fmul(c.f32(self), z2)), (fmul(c.f32((self + 0xCu)), y2)))));
    if (fle(1.0f, s))
    {
        s = 1.0f;
    }
    else
    {
        if (fle(s, (-1.0f)))
        {
            s = (-1.0f);
        }
    }
    c.call(0x3A1B78u, 0x15A484u, {}, {s}); // asinf
    t1 = c.f0();
    ang = t1;
    c.putF((rot + 0x4u), ang);
    xx = (fmul(c.f32(self), x2));
    xy = (fmul(c.f32(self), y2));
    zz = (fmul(c.f32((self + 0x8u)), z2));
    wz = (fmul(c.f32((self + 0xCu)), z2));
    if (flt(ang, 1.5707964f))
    {
        if (flt((-1.5707964f), ang))
        {
            yy = (fmul(c.f32((self + 0x4u)), y2));
            c.call(0x1F8180u, 0x15A504u, {}, {(fadd((fmul(c.f32((self + 0x4u)), z2)), (fmul(c.f32((self + 0xCu)), x2)))), (fsub(1.0f, (fadd(xx, yy))))}); // capVu0Atan2
            t2 = c.f0();
            c.putF(rot, t2);
            c.call(0x1F8180u, 0x15A518u, {}, {(fadd(xy, wz)), (fsub(1.0f, (fadd(yy, zz))))}); // capVu0Atan2
            t3 = c.f0();
            c.putF((rot + 0x8u), t3);
        }
        else
        {
            c.call(0x1F8180u, 0x15A534u, {}, {(fsub(xy, wz)), (fsub(1.0f, (fadd(xx, zz))))}); // capVu0Atan2
            t4 = c.f0();
            c.putF(rot, fneg(t4));
            c.putF((rot + 0x8u), 0.0f);
        }
    }
    else
    {
        c.call(0x1F8180u, 0x15A55Cu, {}, {(fsub(xy, wz)), (fsub(1.0f, (fadd(xx, zz))))}); // capVu0Atan2
        t5 = c.f0();
        c.putF(rot, t5);
        c.putF((rot + 0x8u), 0.0f);
    }
done:
    return c.leave();
}

// Quaternion::SetEulerXYZ (Quaternion_SetEulerXYZ)
template <class Env>
bool f15A590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    float angX{};
    float angY{};
    float angZ{};
    float sinX{};
    float t1{};
    float cosX{};
    float t2{};
    float sinY{};
    float t3{};
    float cosY{};
    float t4{};
    float sinZ{};
    float t5{};
    float cosZ{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    angX = (fmul(c.f32(rot), 0.5f));
    angY = (fmul(c.f32((rot + 0x4u)), 0.5f));
    angZ = (fmul(c.f32((rot + 0x8u)), 0.5f));
    c.call(0x3A19F8u, 0x15A5E0u, {}, {angX}); // sinf
    t1 = c.f0();
    sinX = t1;
    c.call(0x3A18F0u, 0x15A5ECu, {}, {angX}); // cosf
    t2 = c.f0();
    cosX = t2;
    c.call(0x3A19F8u, 0x15A5F8u, {}, {angY}); // sinf
    t3 = c.f0();
    sinY = t3;
    c.call(0x3A18F0u, 0x15A604u, {}, {angY}); // cosf
    t4 = c.f0();
    cosY = t4;
    c.call(0x3A19F8u, 0x15A610u, {}, {angZ}); // sinf
    t5 = c.f0();
    sinZ = t5;
    c.call(0x3A18F0u, 0x15A61Cu, {}, {angZ}); // cosf
    t6 = c.f0();
    cosZ = t6;
    c.putF(self, (fsub((fmul((fmul(sinX, cosY)), cosZ)), (fmul((fmul(cosX, sinY)), sinZ)))));
    c.putF((self + 0x4u), (fadd((fmul((fmul(cosX, cosZ)), sinY)), (fmul((fmul(sinX, sinZ)), cosY)))));
    c.putF((self + 0x8u), (fsub((fmul((fmul(cosX, cosY)), sinZ)), (fmul((fmul(sinX, sinY)), cosZ)))));
    c.putF((self + 0xCu), (fadd((fmul((fmul(cosX, cosZ)), cosY)), (fmul((fmul(sinX, sinZ)), sinY)))));
done:
    return c.leave();
}

// Quaternion::Interpolate (func_0015A6A0)
template <class Env>
bool f15A6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    float rate{};
    float sign{};
    float dot{};
    float rateA{};
    float rateB{};
    float s{};
    float ang{};
    float t1{};
    float inv{};
    float t2{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    rate = c.argF(0);
    sign = 1.0f;
    dot = (fadd((fadd((fadd((fmul(c.f32(a), c.f32(b))), (fmul(c.f32((a + 0x4u)), c.f32((b + 0x4u)))))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x8u)))))), (fmul(c.f32((a + 0xCu)), c.f32((b + 0xCu))))));
    if (flt(dot, 0.0f))
    {
        sign = (-1.0f);
    }
    dot = fmul(dot, sign);
    if (flt(dot, 0.99999f))
    {
        s = fsqrt((fsub(1.0f, (fmul(dot, dot)))));
        c.call(0x1F8180u, 0x15A79Cu, {}, {s, dot}); // capVu0Atan2
        t1 = c.f0();
        ang = t1;
        inv = (fdiv(1.0f, s));
        c.call(0x3A19F8u, 0x15A7B4u, {}, {(fmul(rate, ang))}); // sinf
        t2 = c.f0();
        rateB = (fmul(t2, inv));
        c.call(0x3A19F8u, 0x15A7C4u, {}, {(fmul((fsub(1.0f, rate)), ang))}); // sinf
        t3 = c.f0();
        rateA = (fmul(t3, inv));
    }
    else
    {
        rateB = rate;
        rateA = (fsub(1.0f, rateB));
    }
    rateB = fmul(rateB, sign);
    c.putF(self, (fadd((fmul(c.f32(a), rateA)), (fmul(c.f32(b), rateB)))));
    c.putF((self + 0x4u), (fadd((fmul(c.f32((a + 0x4u)), rateA)), (fmul(c.f32((b + 0x4u)), rateB)))));
    c.putF((self + 0x8u), (fadd((fmul(c.f32((a + 0x8u)), rateA)), (fmul(c.f32((b + 0x8u)), rateB)))));
    c.putF((self + 0xCu), (fadd((fmul(c.f32((a + 0xCu)), rateA)), (fmul(c.f32((b + 0xCu)), rateB)))));
done:
    return c.leave();
}

// Quaternion::SetVectorRotation (Quaternion_SetVectorRotation)
template <class Env>
bool f15A878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // axis
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // dot
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x1Cu; // a temporary
    uint32_t self{};
    uint32_t from{};
    uint32_t to{};
    uint32_t self_2{};
    uint32_t o{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    uint32_t o_2{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float s{};
    float inv{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<uint32_t>(c.arg(1));
    to = static_cast<uint32_t>(c.arg(2));
    self_2 = from;
    o = to;
    {
        vx = (fsub((fmul(c.f32((self_2 + 0x4u)), c.f32((o + 0x8u)))), (fmul(c.f32((self_2 + 0x8u)), c.f32((o + 0x4u))))));
        vy = (fsub((fmul(c.f32((self_2 + 0x8u)), c.f32(o))), (fmul(c.f32(self_2), c.f32((o + 0x8u))))));
        vz = (fsub((fmul(c.f32(self_2), c.f32((o + 0x4u)))), (fmul(c.f32((self_2 + 0x4u)), c.f32(o)))));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz);
            c.putF((o0 + 0xCu), 1.0f);
        }
    }
    self_3 = from;
    o_2 = to;
    {
        t1 = (fadd((fadd((fmul(c.f32(self_3), c.f32(o_2))), (fmul(c.f32((self_3 + 0x4u)), c.f32((o_2 + 0x4u)))))), (fmul(c.f32((self_3 + 0x8u)), c.f32((o_2 + 0x8u))))));
    }
    c.putF(o1, t1);
    c.putF(o2, (-1.0f));
    c.putF(o3, 1.0f);
    {
        {
            t3 = ((flt(c.f32(o1), c.f32(o2))) ? c.f32(o2) : c.f32(o1));
        }
        c.putF(o4, t3);
        {
            t4 = ((flt(c.f32(o4), c.f32(o3))) ? c.f32(o4) : c.f32(o3));
        }
    }
    c.putF(o1, t4);
    s = fsqrt((fmul((fadd(c.f32(o1), 1.0f)), 2.0f)));
    inv = (fdiv(1.0f, s));
    c.putF(self, (fmul(c.f32(o0), inv)));
    c.putF((self + 0x4u), (fmul(c.f32((o0 + 0x4u)), inv)));
    c.putF((self + 0x8u), (fmul(c.f32((o0 + 0x8u)), inv)));
    c.putF((self + 0xCu), (fmul(s, 0.5f)));
done:
    return c.leave();
}

// Quaternion::SetCoordinateRotationZ (Quaternion_SetCoordinateRotationZ)
template <class Env>
bool f15A9A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // z
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // x
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // y
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // mtx
    uint32_t self{};
    uint32_t dir{};
    uint32_t up{};
    uint32_t o{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    float vz{};
    float length{};
    float t1{};
    float rate{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float length_2{};
    float t2{};
    float rate_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    dir = static_cast<uint32_t>(c.arg(1));
    up = static_cast<uint32_t>(c.arg(2));
    o = dir;
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    c.unset(o1, 0x10u);
    self_2 = up;
    {
        vx = (fsub((fmul(c.f32((self_2 + 0x4u)), c.f32((o0 + 0x8u)))), (fmul(c.f32((self_2 + 0x8u)), c.f32((o0 + 0x4u))))));
        vy = (fsub((fmul(c.f32((self_2 + 0x8u)), c.f32(o0))), (fmul(c.f32(self_2), c.f32((o0 + 0x8u))))));
        vz = (fsub((fmul(c.f32(self_2), c.f32((o0 + 0x4u)))), (fmul(c.f32((self_2 + 0x4u)), c.f32(o0)))));
        {
            c.putF(o2, vx);
            c.putF((o2 + 0x4u), vy);
            c.putF((o2 + 0x8u), vz);
            c.putF((o2 + 0xCu), 1.0f);
        }
    }
    {
        {
            c.putQuad(o3, vf0);
        }
        c.call(0x101E28u, 0x15AA2Cu, {I(o2)}); // cVec::magnitude
        t1 = c.f0();
        length = t1;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o3, (fmul(c.f32(o2), rate)));
            c.putF((o3 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
            c.putF((o3 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
            c.putF((o3 + 0xCu), c.f32((o2 + 0xCu)));
        }
        {
            vf4 = c.quad(o3);
            c.putQuad(o1, vf4);
        }
    }
    c.unset(o4, 0x10u);
    {
        vx_2 = (fsub((fmul(c.f32((o0 + 0x4u)), c.f32((o1 + 0x8u)))), (fmul(c.f32((o0 + 0x8u)), c.f32((o1 + 0x4u))))));
        vy_2 = (fsub((fmul(c.f32((o0 + 0x8u)), c.f32(o1))), (fmul(c.f32(o0), c.f32((o1 + 0x8u))))));
        vz_2 = (fsub((fmul(c.f32(o0), c.f32((o1 + 0x4u)))), (fmul(c.f32((o0 + 0x4u)), c.f32(o1)))));
        {
            c.putF(o5, vx_2);
            c.putF((o5 + 0x4u), vy_2);
            c.putF((o5 + 0x8u), vz_2);
            c.putF((o5 + 0xCu), 1.0f);
        }
    }
    {
        {
            c.putQuad(o6, vf0);
        }
        c.call(0x101E28u, 0x15AAD4u, {I(o5)}); // cVec::magnitude
        t2 = c.f0();
        length_2 = t2;
        if (flt(0.0f, length_2))
        {
            rate_2 = (fdiv(1.0f, length_2));
            c.putF(o6, (fmul(c.f32(o5), rate_2)));
            c.putF((o6 + 0x4u), (fmul(c.f32((o5 + 0x4u)), rate_2)));
            c.putF((o6 + 0x8u), (fmul(c.f32((o5 + 0x8u)), rate_2)));
            c.putF((o6 + 0xCu), c.f32((o5 + 0xCu)));
        }
        {
            vf4 = c.quad(o6);
            c.putQuad(o4, vf4);
        }
    }
    c.unset(o7, 0x40u);
    c.call(0x30A5A0u, 0x15AB30u, {I(o7)}); // sceVu0UnitMatrix
    c.putF(o7, c.f32(o1));
    c.putF((o7 + 0x4u), c.f32((o1 + 0x4u)));
    c.putF((o7 + 0x8u), c.f32((o1 + 0x8u)));
    c.putF((o7 + 0x10u), c.f32(o4));
    c.putF((o7 + 0x14u), c.f32((o4 + 0x4u)));
    c.putF((o7 + 0x18u), c.f32((o4 + 0x8u)));
    c.putF((o7 + 0x20u), c.f32(o0));
    c.putF((o7 + 0x24u), c.f32((o0 + 0x4u)));
    c.putF((o7 + 0x28u), c.f32((o0 + 0x8u)));
    c.call(0x15A190u, 0x15AB84u, {I(self), I(o7)}); // Quaternion::SetRotationMatrix
done:
    c.setVf(4, vf4);
    return c.leave();
}

// Quaternion::SetCoordinateRotationXZ (func_0015ABA0)
template <class Env>
bool f15ABA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // z
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // y
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // x
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // mtx
    uint32_t self{};
    uint32_t side{};
    uint32_t dir{};
    uint32_t o{};
    uint32_t o_2{};
    float vx{};
    float vy{};
    float vz{};
    float length{};
    float t1{};
    float rate{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float length_2{};
    float t2{};
    float rate_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    side = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    o = dir;
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    c.unset(o1, 0x10u);
    o_2 = side;
    {
        vx = (fsub((fmul(c.f32((o0 + 0x4u)), c.f32((o_2 + 0x8u)))), (fmul(c.f32((o0 + 0x8u)), c.f32((o_2 + 0x4u))))));
        vy = (fsub((fmul(c.f32((o0 + 0x8u)), c.f32(o_2))), (fmul(c.f32(o0), c.f32((o_2 + 0x8u))))));
        vz = (fsub((fmul(c.f32(o0), c.f32((o_2 + 0x4u)))), (fmul(c.f32((o0 + 0x4u)), c.f32(o_2)))));
        {
            c.putF(o2, vx);
            c.putF((o2 + 0x4u), vy);
            c.putF((o2 + 0x8u), vz);
            c.putF((o2 + 0xCu), 1.0f);
        }
    }
    {
        {
            c.putQuad(o3, vf0);
        }
        c.call(0x101E28u, 0x15AC2Cu, {I(o2)}); // cVec::magnitude
        t1 = c.f0();
        length = t1;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o3, (fmul(c.f32(o2), rate)));
            c.putF((o3 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
            c.putF((o3 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
            c.putF((o3 + 0xCu), c.f32((o2 + 0xCu)));
        }
        {
            vf4 = c.quad(o3);
            c.putQuad(o1, vf4);
        }
    }
    c.unset(o4, 0x10u);
    {
        vx_2 = (fsub((fmul(c.f32((o1 + 0x4u)), c.f32((o0 + 0x8u)))), (fmul(c.f32((o1 + 0x8u)), c.f32((o0 + 0x4u))))));
        vy_2 = (fsub((fmul(c.f32((o1 + 0x8u)), c.f32(o0))), (fmul(c.f32(o1), c.f32((o0 + 0x8u))))));
        vz_2 = (fsub((fmul(c.f32(o1), c.f32((o0 + 0x4u)))), (fmul(c.f32((o1 + 0x4u)), c.f32(o0)))));
        {
            c.putF(o5, vx_2);
            c.putF((o5 + 0x4u), vy_2);
            c.putF((o5 + 0x8u), vz_2);
            c.putF((o5 + 0xCu), 1.0f);
        }
    }
    {
        {
            c.putQuad(o6, vf0);
        }
        c.call(0x101E28u, 0x15ACD4u, {I(o5)}); // cVec::magnitude
        t2 = c.f0();
        length_2 = t2;
        if (flt(0.0f, length_2))
        {
            rate_2 = (fdiv(1.0f, length_2));
            c.putF(o6, (fmul(c.f32(o5), rate_2)));
            c.putF((o6 + 0x4u), (fmul(c.f32((o5 + 0x4u)), rate_2)));
            c.putF((o6 + 0x8u), (fmul(c.f32((o5 + 0x8u)), rate_2)));
            c.putF((o6 + 0xCu), c.f32((o5 + 0xCu)));
        }
        {
            vf4 = c.quad(o6);
            c.putQuad(o4, vf4);
        }
    }
    c.unset(o7, 0x40u);
    c.call(0x30A5A0u, 0x15AD30u, {I(o7)}); // sceVu0UnitMatrix
    c.putF(o7, c.f32(o4));
    c.putF((o7 + 0x4u), c.f32((o4 + 0x4u)));
    c.putF((o7 + 0x8u), c.f32((o4 + 0x8u)));
    c.putF((o7 + 0x10u), c.f32(o1));
    c.putF((o7 + 0x14u), c.f32((o1 + 0x4u)));
    c.putF((o7 + 0x18u), c.f32((o1 + 0x8u)));
    c.putF((o7 + 0x20u), c.f32(o0));
    c.putF((o7 + 0x24u), c.f32((o0 + 0x4u)));
    c.putF((o7 + 0x28u), c.f32((o0 + 0x8u)));
    c.call(0x15A190u, 0x15AD84u, {I(self), I(o7)}); // Quaternion::SetRotationMatrix
done:
    c.setVf(4, vf4);
    return c.leave();
}

// Quaternion::Rotate (Quat_rotatePoint)
template <class Env>
bool f15ADA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // r
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // r
    uint32_t value{};
    uint32_t self{};
    uint32_t v{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float vw{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    float vw_2{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    float vw_3{};
    uint32_t self_2{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    v = static_cast<uint32_t>(c.arg(2));
    vx = c.f32(v);
    vy = c.f32((v + 0x4u));
    vz = c.f32((v + 0x8u));
    {
        c.putF(o2, vx);
        c.putF((o2 + 0x4u), vy);
        c.putF((o2 + 0x8u), vz);
        c.putF((o2 + 0xCu), 0.0f);
    }
    {
        vx_2 = (fadd((fadd((fsub((fmul(c.f32((self + 0x4u)), c.f32((o2 + 0x8u)))), (fmul(c.f32((self + 0x8u)), c.f32((o2 + 0x4u)))))), (fmul(c.f32(self), c.f32((o2 + 0xCu)))))), (fmul(c.f32((self + 0xCu)), c.f32(o2)))));
        vy_2 = (fadd((fadd((fsub((fmul(c.f32((self + 0x8u)), c.f32(o2))), (fmul(c.f32(self), c.f32((o2 + 0x8u)))))), (fmul(c.f32((self + 0x4u)), c.f32((o2 + 0xCu)))))), (fmul(c.f32((self + 0xCu)), c.f32((o2 + 0x4u))))));
        vz_2 = (fadd((fadd((fsub((fmul(c.f32(self), c.f32((o2 + 0x4u)))), (fmul(c.f32((self + 0x4u)), c.f32(o2))))), (fmul(c.f32((self + 0x8u)), c.f32((o2 + 0xCu)))))), (fmul(c.f32((self + 0xCu)), c.f32((o2 + 0x8u))))));
        vw = (fsub((fsub((fsub((fmul(c.f32((self + 0xCu)), c.f32((o2 + 0xCu)))), (fmul(c.f32(self), c.f32(o2))))), (fmul(c.f32((self + 0x4u)), c.f32((o2 + 0x4u)))))), (fmul(c.f32((self + 0x8u)), c.f32((o2 + 0x8u))))));
        {
            c.putF(o1, vx_2);
            c.putF((o1 + 0x4u), vy_2);
            c.putF((o1 + 0x8u), vz_2);
            c.putF((o1 + 0xCu), vw);
        }
    }
    {
        {
            c.putF(o4, c.f32(self));
            c.putF((o4 + 0x4u), c.f32((self + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((self + 0x8u)));
            c.putF((o4 + 0xCu), c.f32((self + 0xCu)));
        }
        vx_3 = fneg(c.f32(o4));
        vy_3 = fneg(c.f32((o4 + 0x4u)));
        vz_3 = fneg(c.f32((o4 + 0x8u)));
        vw_2 = c.f32((o4 + 0xCu));
        {
            c.putF(o3, vx_3);
            c.putF((o3 + 0x4u), vy_3);
            c.putF((o3 + 0x8u), vz_3);
            c.putF((o3 + 0xCu), vw_2);
        }
    }
    {
        vx_4 = (fadd((fadd((fsub((fmul(c.f32((o1 + 0x4u)), c.f32((o3 + 0x8u)))), (fmul(c.f32((o1 + 0x8u)), c.f32((o3 + 0x4u)))))), (fmul(c.f32(o1), c.f32((o3 + 0xCu)))))), (fmul(c.f32((o1 + 0xCu)), c.f32(o3)))));
        vy_4 = (fadd((fadd((fsub((fmul(c.f32((o1 + 0x8u)), c.f32(o3))), (fmul(c.f32(o1), c.f32((o3 + 0x8u)))))), (fmul(c.f32((o1 + 0x4u)), c.f32((o3 + 0xCu)))))), (fmul(c.f32((o1 + 0xCu)), c.f32((o3 + 0x4u))))));
        vz_4 = (fadd((fadd((fsub((fmul(c.f32(o1), c.f32((o3 + 0x4u)))), (fmul(c.f32((o1 + 0x4u)), c.f32(o3))))), (fmul(c.f32((o1 + 0x8u)), c.f32((o3 + 0xCu)))))), (fmul(c.f32((o1 + 0xCu)), c.f32((o3 + 0x8u))))));
        vw_3 = (fsub((fsub((fsub((fmul(c.f32((o1 + 0xCu)), c.f32((o3 + 0xCu)))), (fmul(c.f32(o1), c.f32(o3))))), (fmul(c.f32((o1 + 0x4u)), c.f32((o3 + 0x4u)))))), (fmul(c.f32((o1 + 0x8u)), c.f32((o3 + 0x8u))))));
        {
            c.putF(o0, vx_4);
            c.putF((o0 + 0x4u), vy_4);
            c.putF((o0 + 0x8u), vz_4);
            c.putF((o0 + 0xCu), vw_3);
        }
    }
    self_2 = value;
    vx_5 = c.f32(o0);
    vy_5 = c.f32((o0 + 0x4u));
    vz_5 = c.f32((o0 + 0x8u));
    {
        c.putF(self_2, vx_5);
        c.putF((self_2 + 0x4u), vy_5);
        c.putF((self_2 + 0x8u), vz_5);
        c.putF((self_2 + 0xCu), 1.0f);
    }
done:
    c.returnI(value);
    return c.leave();
}

// MtxInitRotAxis (func_0015AF30)
template <class Env>
bool f15AF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // back
    [[maybe_unused]] const uint32_t o2 = sp + 0x80u; // ofs
    uint32_t mtx{};
    uint32_t axis{};
    uint32_t pos{};
    float ang{};
    float angZ{};
    float t1{};
    uint32_t t2{};
    float angY{};
    float t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float x{};
    float t7{};
    float r{};
    float t8{};
    float t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t self{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t mtx_2{};
    uint32_t src{};
    uint32_t self_2{};
    uint32_t t17{};
    uint32_t self_3{};
    uint32_t t18{};
    uint32_t self_4{};
    uint32_t t19{};
    uint32_t self_5{};
    uint32_t t20{};
    uint32_t self_6{};
    uint32_t t21{};
    mtx = static_cast<uint32_t>(c.arg(0));
    axis = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    ang = c.argF(0);
    c.unset(o0, 0x40u);
    c.unset(o1, 0x40u);
    if ((feq(c.f32(axis), 0.0f) && feq(c.f32((axis + 0x8u)), 0.0f)))
    {
        c.call(0x1F8180u, 0x15AF88u, {}, {c.f32((axis + 0x4u)), 0.0f}); // capVu0Atan2
        t1 = c.f0();
        angZ = fneg(t1);
        c.call(0x30A650u, 0x15AF9Cu, {I(o0), I(0x3C3C40u)}, {angZ}); // sceVu0RotMatrixZ
    }
    else
    {
        c.call(0x1F8180u, 0x15AFB0u, {}, {c.f32((axis + 0x8u)), c.f32(axis)}); // capVu0Atan2
        t3 = c.f0();
        angY = t3;
        c.call(0x30A7B8u, 0x15AFC4u, {I(o0), I(0x3C3C40u)}, {angY}); // sceVu0RotMatrixY
        x = (fadd((fmul(c.f32(axis), c.f32(axis))), (fmul(c.f32((axis + 0x8u)), c.f32((axis + 0x8u))))));
        {
            t8 = fsqrt(x);
            r = t8;
            t7 = r;
        }
        c.call(0x1F8180u, 0x15AFECu, {}, {c.f32((axis + 0x4u)), t7}); // capVu0Atan2
        t9 = c.f0();
        c.call(0x30A650u, 0x15AFFCu, {I(o0), I(o0)}, {fneg(t9)}); // sceVu0RotMatrixZ
    }
    c.call(0x30A3B0u, 0x15B00Cu, {I(o1), I(o0)}); // sceVu0TransposeMatrix
    c.call(0x30A700u, 0x15B01Cu, {I(o0), I(o0)}, {ang}); // sceVu0RotMatrixX
    self = mtx;
    c.call(0x30A2E0u, 0x15B02Cu, {I(self), I(o1), I(o0)}); // sceVu0MulMatrix
    c.unset(o2, 0x10u);
    mtx_2 = mtx;
    src = pos;
    {
        self_2 = mtx_2;
        self_3 = src;
        c.call(0x30A2B0u, 0x15B03Cu, {I(o2), I(self_2), I(self_3)}); // sceVu0ApplyMatrix
    }
    self_4 = mtx;
    self_5 = pos;
    c.call(0x30A4B8u, 0x15B04Cu, {I((self_4 + 0x30u)), I(self_5), I(o2)}); // sceVu0SubVector
    self_6 = mtx;
    c.putF((self_6 + 0x3Cu), 1.0f);
done:
    return c.leave();
}

// Gp_allocPacket (Tramp_func_0015B0F0_0015B080_15B080)
template <class Env>
bool f15B080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    size = static_cast<uint32_t>(c.arg(0));
    c.call(0x15B0F0u, 0x15B090u, {I(size)}); // Gp_alloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// Gp_init (Tramp_func_0015B0C0_0015B0A0)
template <class Env>
bool f15B0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x15B0C0u, 0x15B0B0u, {}); // Gp_reset
done:
    return c.leave();
}

// Gp_reset (func_0015B0C0)
template <class Env>
bool f15B0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x566E10u, (0x4A6E10u + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 393216u));
done:
    return c.leave();
}

// Gp_alloc (PostInc_D_00566E10_0015B0F0_15B0F0)
template <class Env>
bool f15B0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t p{};
    uint32_t next{};
    uint32_t result{};
    size = static_cast<uint32_t>(c.arg(0));
    p = c.u32(0x566E10u);
    next = (p + size);
    if (next > ((0x4A6E10u + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 393216u) + 0x60000u))
    {
        result = 0x0u;
        goto done;
    }
    c.put32(0x566E10u, next);
    result = p;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/15B138.c

// Gp_draw_line
template <class Env>
bool f15B138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t pts{};
    uint32_t color{};
    int32_t screen{};
    int32_t list_{};
    int32_t pos{};
    uint32_t attr{};
    uint32_t pkt{};
    int32_t i{};
    int32_t z{};
    uint32_t t1{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t src{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dst_2{};
    uint32_t src_2{};
    uint32_t t2{};
    uint32_t t3{};
    pts = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    screen = static_cast<int32_t>(c.arg(2));
    list_ = static_cast<int32_t>(c.arg(3));
    pos = static_cast<int32_t>(c.arg(4));
    attr = static_cast<uint32_t>(c.arg(5));
    c.call(0x15B080u, 0x15B184u, {I(144)}); // Tramp_func_0015B0F0_0015B080_15B080
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put64(pkt, UINT64_C(0x10000008));
    c.put32((pkt + 0x8u), 0x11000000u);
    c.put32((pkt + 0xCu), 0x50000008u);
    c.put64((pkt + 0x10u), UINT64_C(0x3000000000000001));
    c.put64((pkt + 0x18u), UINT64_C(0xEEE));
    c.put64((pkt + 0x20u), UINT64_C(0xFF));
    c.put64((pkt + 0x28u), UINT64_C(0x3F));
    c.put64((pkt + 0x30u), UINT64_C(0x8000000044));
    c.put64((pkt + 0x38u), UINT64_C(0x42));
    c.put64((pkt + 0x40u), UINT64_C(0x50000));
    c.put64((pkt + 0x48u), UINT64_C(0x47));
    if (screen == 0)
    {
        c.call(0x30A548u, 0x15B228u, {I(sp), I(c.u32(0x5CAFF0u))}); // func_0030A548
        i = 2;
        once0 = 0u;
        for (;;)
        {
            if (!(i != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                dst = ((sp + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x40u);
                mtx = sp;
                src = (pts + static_cast<uint32_t>((sub(i, 1))) * 16u);
                {
                    c.call(0x30AB48u, 0x15B250u, {I(dst), I(mtx), I(src), I(0)}); // sceVu0RotTransPers
                }
            }
            i = sub(i, 1);
        }
    }
    else
    {
        i = 2;
        once1 = 0u;
        for (;;)
        {
            if (!(i != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                dst_2 = ((sp + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x40u);
                src_2 = (pts + static_cast<uint32_t>((sub(i, 1))) * 16u);
                {
                    c.call(0x30A570u, 0x15B2A4u, {I(dst_2), I(src_2)}); // sceVu0FTOI4Vector
                }
                t2 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
                c.put32((t2 + 0x40u), add(c.s32((t2 + 0x40u)), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
                t3 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
                c.put32((t3 + 0x44u), add(c.s32((t3 + 0x44u)), (shl(c.s32(0x586B80u), 4))));
            }
            i = sub(i, 1);
        }
        km_hud_vertices(c, (sp + 0x40u), 2);
    }
    c.putF(0xE0000000u, 1.0f);
    c.put64((pkt + 0x50u), UINT64_C(0x1020C00000008003));
    c.put64((pkt + 0x58u), UINT64_C(0xE));
    c.put64((pkt + 0x60u), ((((static_cast<uint64_t>((color & 0xFFu)) | (static_cast<uint64_t>(((color >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((color >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((color >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x68u), UINT64_C(0x1));
    z = (add(((sub(1024, (c.s32((sp + 0x48u)) >> 8))) & 4095), 50));
    if (z >= 1024)
    {
        z = 1023;
    }
    if (((((c.s32((sp + 0x40u)) <= 0) || (c.s32((sp + 0x50u)) <= 0)) || (c.s32((sp + 0x40u)) > 0xFFFF)) || (c.s32((sp + 0x50u)) > 0xFFFF)))
    {
        result = pkt;
        goto done;
    }
    if (((((c.s32((sp + 0x44u)) <= 0) || (c.s32((sp + 0x54u)) <= 0)) || (c.s32((sp + 0x44u)) > 0xFFFF)) || (c.s32((sp + 0x54u)) > 0xFFFF)))
    {
        result = pkt;
        goto done;
    }
    c.put64((pkt + 0x70u), ((static_cast<uint64_t>(c.s32((sp + 0x40u))) | (static_cast<uint64_t>(c.s32((sp + 0x44u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x48u)) >> 4)) << 32)));
    c.put64((pkt + 0x78u), UINT64_C(0xD));
    c.put64((pkt + 0x80u), ((static_cast<uint64_t>(c.s32((sp + 0x50u))) | (static_cast<uint64_t>(c.s32((sp + 0x54u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x58u)) >> 4)) << 32)));
    c.put64((pkt + 0x88u), UINT64_C(0x5));
    if (((attr != 0x0u) && ((c.s32(attr) & 32) != 0)))
    {
        c.put64((pkt + 0x40u), static_cast<uint64_t>(c.s64((attr + 0x30u))));
    }
    if (((list_ == 4) || (list_ == 8)))
    {
        c.call(0x31A600u, 0x15B474u, {I(0x754C80u), I(list_), I(pos), I(pkt)}); // func_0031A600
    }
    else
    {
        if (z > 0)
        {
            c.call(0x31A600u, 0x15B498u, {I(0x754C80u), I(list_), I(z), I(pkt)}); // func_0031A600
        }
    }
    result = pkt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/15B4D8.c

// Gp_draw_poly3
template <class Env>
bool f15B4D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t verts{};
    int32_t color_{};
    int32_t screen{};
    int32_t kind{};
    int32_t prio{};
    uint32_t v{};
    uint32_t color{};
    uint32_t pkt{};
    int32_t i{};
    int32_t z{};
    uint32_t t1{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t src{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dst_2{};
    uint32_t src_2{};
    uint32_t t2{};
    uint32_t t3{};
    verts = static_cast<uint32_t>(c.arg(0));
    color_ = static_cast<int32_t>(c.arg(1));
    screen = static_cast<int32_t>(c.arg(2));
    kind = static_cast<int32_t>(c.arg(3));
    prio = static_cast<int32_t>(c.arg(4));
    v = verts;
    color = static_cast<uint32_t>(color_);
    c.call(0x15B080u, 0x15B520u, {I(160)}); // Tramp_func_0015B0F0_0015B080_15B080
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put64(pkt, UINT64_C(0x10000009));
    c.put32((pkt + 0x8u), 0x11000000u);
    c.put32((pkt + 0xCu), 0x50000009u);
    c.put64((pkt + 0x10u), UINT64_C(0x3000000000000001));
    c.put64((pkt + 0x18u), UINT64_C(0xEEE));
    c.put64((pkt + 0x20u), UINT64_C(0xFF));
    c.put64((pkt + 0x28u), UINT64_C(0x3F));
    c.put64((pkt + 0x30u), UINT64_C(0x8000000044));
    c.put64((pkt + 0x38u), UINT64_C(0x42));
    c.put64((pkt + 0x40u), UINT64_C(0x50000));
    c.put64((pkt + 0x48u), UINT64_C(0x47));
    if (screen == 0)
    {
        c.call(0x30A548u, 0x15B5BCu, {I(sp), I(c.u32(0x5CAFF0u))}); // func_0030A548
        i = 3;
        once0 = 0u;
        for (;;)
        {
            if (!(i != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                dst = ((sp + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x40u);
                mtx = sp;
                src = (v + static_cast<uint32_t>((sub(i, 1))) * 16u);
                {
                    c.call(0x30AB48u, 0x15B5E0u, {I(dst), I(mtx), I(src), I(0)}); // sceVu0RotTransPers
                }
            }
            i = sub(i, 1);
        }
    }
    else
    {
        i = 3;
        once1 = 0u;
        for (;;)
        {
            if (!(i != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                dst_2 = ((sp + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x40u);
                src_2 = (v + static_cast<uint32_t>((sub(i, 1))) * 16u);
                {
                    c.call(0x30A570u, 0x15B624u, {I(dst_2), I(src_2)}); // sceVu0FTOI4Vector
                }
                t2 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
                c.put32((t2 + 0x40u), add(c.s32((t2 + 0x40u)), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
                t3 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
                c.put32((t3 + 0x44u), add(c.s32((t3 + 0x44u)), (shl(c.s32(0x586B80u), 4))));
            }
            i = sub(i, 1);
        }
        km_hud_vertices(c, (sp + 0x40u), 3);
    }
    if (((((((c.s32((sp + 0x40u)) <= 0) || (c.s32((sp + 0x50u)) <= 0)) || (c.s32((sp + 0x60u)) <= 0)) || (c.s32((sp + 0x40u)) > 0xFFFF)) || (c.s32((sp + 0x50u)) > 0xFFFF)) || (c.s32((sp + 0x60u)) > 0xFFFF)))
    {
        result = pkt;
        goto done;
    }
    if (((((((c.s32((sp + 0x44u)) <= 0) || (c.s32((sp + 0x54u)) <= 0)) || (c.s32((sp + 0x64u)) <= 0)) || (c.s32((sp + 0x44u)) > 0xFFFF)) || (c.s32((sp + 0x54u)) > 0xFFFF)) || (c.s32((sp + 0x64u)) > 0xFFFF)))
    {
        result = pkt;
        goto done;
    }
    if ((((c.s32((sp + 0x48u)) <= 0) || (c.s32((sp + 0x58u)) <= 0)) || (c.s32((sp + 0x68u)) <= 0)))
    {
        result = pkt;
        goto done;
    }
    c.putF(0xE0000000u, 1.0f);
    c.put64((pkt + 0x50u), UINT64_C(0x1021C00000008004));
    c.put64((pkt + 0x58u), UINT64_C(0xE));
    c.put64((pkt + 0x60u), ((((static_cast<uint64_t>((color & 0xFFu)) | (static_cast<uint64_t>(((color >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((color >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((color >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x68u), UINT64_C(0x1));
    z = (add(((sub(1024, (c.s32((sp + 0x48u)) >> 8))) & 4095), 50));
    c.put64((pkt + 0x70u), ((static_cast<uint64_t>(c.s32((sp + 0x40u))) | (static_cast<uint64_t>(c.s32((sp + 0x44u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x48u)) >> 4)) << 32)));
    c.put64((pkt + 0x78u), UINT64_C(0xD));
    c.put64((pkt + 0x80u), ((static_cast<uint64_t>(c.s32((sp + 0x50u))) | (static_cast<uint64_t>(c.s32((sp + 0x54u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x58u)) >> 4)) << 32)));
    c.put64((pkt + 0x88u), UINT64_C(0x5));
    c.put64((pkt + 0x90u), ((static_cast<uint64_t>(c.s32((sp + 0x60u))) | (static_cast<uint64_t>(c.s32((sp + 0x64u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x68u)) >> 4)) << 32)));
    c.put64((pkt + 0x98u), UINT64_C(0x5));
    if (z >= 1024)
    {
        z = 1023;
    }
    if (screen == 0)
    {
        if (z > 0)
        {
            c.call(0x31A600u, 0x15B82Cu, {I(0x754C80u), I(kind), I(z), I(pkt)}); // func_0031A600
        }
    }
    else
    {
        c.call(0x31A600u, 0x15B84Cu, {I(0x754C80u), I(kind), I(prio), I(pkt)}); // func_0031A600
    }
    result = pkt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/15B880.c

// Gp_draw_poly4
template <class Env>
bool f15B880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t verts{};
    int32_t color_{};
    int32_t screen{};
    uint32_t ctx_{};
    int32_t kind{};
    int32_t prio{};
    uint32_t v{};
    uint32_t color{};
    uint32_t attr{};
    uint32_t pkt{};
    int32_t i{};
    int32_t z{};
    uint32_t t1{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t src{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dst_2{};
    uint32_t src_2{};
    uint32_t t2{};
    uint32_t t3{};
    verts = static_cast<uint32_t>(c.arg(0));
    color_ = static_cast<int32_t>(c.arg(1));
    screen = static_cast<int32_t>(c.arg(2));
    ctx_ = static_cast<uint32_t>(c.arg(3));
    kind = static_cast<int32_t>(c.arg(4));
    prio = static_cast<int32_t>(c.arg(5));
    v = verts;
    color = static_cast<uint32_t>(color_);
    attr = ctx_;
    c.call(0x15B0F0u, 0x15B8CCu, {I(176)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put64(pkt, UINT64_C(0x1000000A));
    c.put32((pkt + 0x8u), 0x11000000u);
    c.put32((pkt + 0xCu), 0x5000000Au);
    c.put64((pkt + 0x10u), UINT64_C(0x3000000000000001));
    c.put64((pkt + 0x18u), UINT64_C(0xEEE));
    c.put64((pkt + 0x20u), UINT64_C(0xFF));
    c.put64((pkt + 0x28u), UINT64_C(0x3F));
    c.put64((pkt + 0x30u), UINT64_C(0x8000000044));
    c.put64((pkt + 0x38u), UINT64_C(0x42));
    c.put64((pkt + 0x40u), UINT64_C(0x50000));
    c.put64((pkt + 0x48u), UINT64_C(0x47));
    if ((screen & 1) == 0)
    {
        c.call(0x30A548u, 0x15B978u, {I(sp), I(c.u32(0x5CAFF0u))}); // func_0030A548
        i = 4;
        once0 = 0u;
        for (;;)
        {
            if (!(i != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                dst = ((sp + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x40u);
                mtx = sp;
                src = (v + static_cast<uint32_t>((sub(i, 1))) * 16u);
                {
                    c.call(0x30AB48u, 0x15B998u, {I(dst), I(mtx), I(src), I(0)}); // sceVu0RotTransPers
                }
            }
            i = sub(i, 1);
        }
        if (((((c.s32((sp + 0x40u)) <= 0) || (c.s32((sp + 0x50u)) <= 0)) || (c.s32((sp + 0x60u)) <= 0)) || (c.s32((sp + 0x70u)) <= 0)))
        {
            result = pkt;
            goto done;
        }
        if (((((c.s32((sp + 0x40u)) > 0xFFFF) || (c.s32((sp + 0x50u)) > 0xFFFF)) || (c.s32((sp + 0x60u)) > 0xFFFF)) || (c.s32((sp + 0x70u)) > 0xFFFF)))
        {
            result = pkt;
            goto done;
        }
        if (((((c.s32((sp + 0x44u)) <= 0) || (c.s32((sp + 0x54u)) <= 0)) || (c.s32((sp + 0x64u)) <= 0)) || (c.s32((sp + 0x74u)) <= 0)))
        {
            result = pkt;
            goto done;
        }
        if (((((c.s32((sp + 0x44u)) > 0xFFFF) || (c.s32((sp + 0x54u)) > 0xFFFF)) || (c.s32((sp + 0x64u)) > 0xFFFF)) || (c.s32((sp + 0x74u)) > 0xFFFF)))
        {
            result = pkt;
            goto done;
        }
        if (((((c.s32((sp + 0x48u)) <= 0) || (c.s32((sp + 0x58u)) <= 0)) || (c.s32((sp + 0x68u)) <= 0)) || (c.s32((sp + 0x78u)) <= 0)))
        {
            result = pkt;
            goto done;
        }
    }
    else
    {
        i = 4;
        once1 = 0u;
        for (;;)
        {
            if (!(i != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                dst_2 = ((sp + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x40u);
                src_2 = (v + static_cast<uint32_t>((sub(i, 1))) * 16u);
                {
                    c.call(0x30A570u, 0x15BAA4u, {I(dst_2), I(src_2)}); // sceVu0FTOI4Vector
                }
                t2 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
                c.put32((t2 + 0x40u), add(c.s32((t2 + 0x40u)), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
                t3 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
                c.put32((t3 + 0x44u), add(c.s32((t3 + 0x44u)), (shl(c.s32(0x586B80u), 4))));
            }
            i = sub(i, 1);
        }
        km_hud_vertices(c, (sp + 0x40u), 4);
    }
    c.putF(0xE0000000u, 1.0f);
    c.put64((pkt + 0x50u), UINT64_C(0x1022400000008005));
    c.put64((pkt + 0x58u), UINT64_C(0xE));
    c.put64((pkt + 0x60u), ((((static_cast<uint64_t>((color & 0xFFu)) | (static_cast<uint64_t>(((color >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((color >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((color >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x68u), UINT64_C(0x1));
    z = (add(((sub(1024, (c.s32((sp + 0x48u)) >> 8))) & 4095), 50));
    c.put64((pkt + 0x70u), ((static_cast<uint64_t>(c.s32((sp + 0x40u))) | (static_cast<uint64_t>(c.s32((sp + 0x44u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x48u)) >> 4)) << 32)));
    c.put64((pkt + 0x78u), UINT64_C(0xD));
    c.put64((pkt + 0x80u), ((static_cast<uint64_t>(c.s32((sp + 0x50u))) | (static_cast<uint64_t>(c.s32((sp + 0x54u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x58u)) >> 4)) << 32)));
    c.put64((pkt + 0x88u), UINT64_C(0x5));
    c.put64((pkt + 0x90u), ((static_cast<uint64_t>(c.s32((sp + 0x60u))) | (static_cast<uint64_t>(c.s32((sp + 0x64u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x68u)) >> 4)) << 32)));
    c.put64((pkt + 0x98u), UINT64_C(0x5));
    c.put64((pkt + 0xA0u), ((static_cast<uint64_t>(c.s32((sp + 0x70u))) | (static_cast<uint64_t>(c.s32((sp + 0x74u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x78u)) >> 4)) << 32)));
    c.put64((pkt + 0xA8u), UINT64_C(0x5));
    if (z >= 1024)
    {
        z = 1023;
    }
    if (attr != 0x0u)
    {
        if ((c.s32(attr) & 32) != 0)
        {
            c.put64((pkt + 0x40u), c.u64((attr + 0x30u)));
        }
        if ((c.s32(attr) & 64) != 0)
        {
            c.put64((pkt + 0x30u), c.u64((attr + 0x38u)));
        }
    }
    if (screen < 0)
    {
        result = pkt;
        goto done;
    }
    if ((screen & 1) == 0)
    {
        if (z > 0)
        {
            c.call(0x31A600u, 0x15BCA0u, {I(0x754C80u), I(kind), I((kind == 2 ? z : prio)), I(pkt)}); // func_0031A600
        }
    }
    else
    {
        c.call(0x31A600u, 0x15BCBCu, {I(0x754C80u), I(kind), I(prio), I(pkt)}); // func_0031A600
    }
    result = pkt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/15C410.c

// func_0015C410
template <class Env>
bool f15C410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t v{};
    uint32_t s{};
    uint32_t t{};
    int32_t n{};
    uint32_t color{};
    int32_t screen{};
    uint32_t tex{};
    int32_t tbp{};
    int32_t cbp{};
    uint32_t cfg{};
    int32_t kind{};
    int32_t prio{};
    uint32_t pkt{};
    uint32_t vtx{};
    uint32_t end{};
    uint32_t size{};
    uint32_t i{};
    int32_t z{};
    uint32_t result{};
    uint32_t t1{};
    int32_t t2{};
    uint64_t base{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t src{};
    uint32_t dst_2{};
    uint32_t src_2{};
    int32_t t3{};
    v = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    t = static_cast<uint32_t>(c.arg(2));
    n = static_cast<int32_t>(c.arg(3));
    color = static_cast<uint32_t>(c.arg(4));
    screen = static_cast<int32_t>(c.arg(5));
    tex = static_cast<uint32_t>(c.arg(6));
    tbp = static_cast<int32_t>(c.arg(7));
    cbp = c.s32(c.frame.entrySp);
    cfg = c.u32((c.frame.entrySp + 0x8u));
    kind = c.s32((c.frame.entrySp + 0x10u));
    prio = c.s32((c.frame.entrySp + 0x18u));
    if (static_cast<uint32_t>(n) < 3u)
    {
        result = 0x0u;
        goto done;
    }
    size = (static_cast<uint32_t>(n) * 0x20u);
    c.call(0x15B0F0u, 0x15C478u, {I(static_cast<int32_t>((size + 0x210u)))}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    vtx = (pkt + 0x200u);
    end = (vtx + size);
    c.call(0x151630u, 0x15C48Cu, {I(tex)}); // func_00151630
    t2 = static_cast<int32_t>(c.v0());
    switch (t2)
    {
        case 0:;
        c.call(0x15E0A0u, 0x15C4ECu, {I(pkt), I(tex), I(tbp), I(cbp), I((sp + 0x50u))}); // func_0015E0A0
        break;
        case 1:;
        c.call(0x15E2E0u, 0x15C50Cu, {I(pkt), I(tex), I(tbp), I(cbp), I((sp + 0x50u))}); // func_0015E2E0
        break;
        case 2:;
        c.call(0x15DDF8u, 0x15C52Cu, {I(pkt), I(tex), I(tbp), I(cbp), I((sp + 0x50u))}); // func_0015DDF8
        base = static_cast<uint64_t>(c.bits((sp + 0x50u), 0u, 14u, 8u));
        c.putBits((sp + 0x50u), 0u, 14u, 8u, static_cast<uint64_t>((base + static_cast<uint64_t>(static_cast<uint32_t>(tbp)))));
        c.putBits((sp + 0x50u), 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(cbp)));
        c.putBits((sp + 0x50u), 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
        break;
        case 3:;
        result = 0x0u;
        goto done;
    }
    c.put64((pkt + 0x160u), static_cast<uint64_t>((((quotient(size, 0x10u)) + 9u) | 0x10000000u)));
    c.put32((pkt + 0x168u), 0x11000000u);
    c.put32((pkt + 0x16Cu), (((quotient(size, 0x10u)) + 9u) | 0x50000000u));
    c.put64((pkt + 0x170u), UINT64_C(0x1000000000000006));
    c.put64((pkt + 0x178u), UINT64_C(0xE));
    c.put64((pkt + 0x180u), UINT64_C(0xFF));
    c.put64((pkt + 0x188u), UINT64_C(0x3F));
    c.put64((pkt + 0x190u), UINT64_C(0x8000000044));
    c.put64((pkt + 0x198u), UINT64_C(0x42));
    c.put64((pkt + 0x1A0u), UINT64_C(0x50000));
    c.put64((pkt + 0x1A8u), UINT64_C(0x47));
    c.put64((pkt + 0x1B0u), UINT64_C(0x0));
    c.put64((pkt + 0x1B8u), UINT64_C(0x8));
    c.put64((pkt + 0x1C0u), c.u64((sp + 0x50u)));
    c.put64((pkt + 0x1C8u), UINT64_C(0x6));
    c.put64((pkt + 0x1D0u), UINT64_C(0x60));
    c.put64((pkt + 0x1D8u), UINT64_C(0x14));
    c.putF(0xE0000000u, 1.0f);
    c.put64((pkt + 0x1E0u), (UINT64_C(0x102AC00000000000) | static_cast<uint64_t>(((quotient(size, 0x10u)) | 0x8001u))));
    c.put64((pkt + 0x1E8u), UINT64_C(0xE));
    c.put64((pkt + 0x1F0u), ((((static_cast<uint64_t>((color & 0xFFu)) | (static_cast<uint64_t>(((color >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((color >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((color >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x1F8u), UINT64_C(0x1));
    z = (add(((sub(1024, (c.s32((sp + 0x48u)) >> 8))) & 4095), 50));
    if (z >= 1024)
    {
        z = 1023;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(n))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (screen == 0)
            {
                c.call(0x30A548u, 0x15C71Cu, {I(sp), I(c.u32(0x5CAFF0u))}); // func_0030A548
                dst = (sp + 0x40u);
                mtx = sp;
                src = (v + i * 16u);
                {
                    c.call(0x30AB48u, 0x15C730u, {I(dst), I(mtx), I(src), I(0)}); // sceVu0RotTransPers
                }
            }
            else
            {
                dst_2 = (sp + 0x40u);
                src_2 = (v + i * 16u);
                {
                    c.call(0x30A570u, 0x15C740u, {I(dst_2), I(src_2)}); // sceVu0FTOI4Vector
                }
                c.put32((sp + 0x44u), add(c.s32((sp + 0x44u)), (shl(c.s32(0x586B80u), 4))));
                t3 = km_hud_strip_x(c, (add(c.s32((sp + 0x40u)), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))));
                c.put32((sp + 0x40u), t3);
            }
            if (i == 0u)
            {
                c.put64((vtx + 0x10u), ((static_cast<uint64_t>(c.s32((sp + 0x40u))) | (static_cast<uint64_t>(c.s32((sp + 0x44u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x48u)) >> 4)) << 32)));
                c.put64((vtx + 0x18u), UINT64_C(0xD));
            }
            else
            {
                c.put64(((vtx + i * 32u) + 0x10u), ((static_cast<uint64_t>(c.s32((sp + 0x40u))) | (static_cast<uint64_t>(c.s32((sp + 0x44u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x48u)) >> 4)) << 32)));
                c.put64(((vtx + i * 32u) + 0x18u), UINT64_C(0x5));
            }
            c.putF((vtx + i * 32u), c.f32((s + i * 4u)));
            c.putF(((vtx + i * 32u) + 0x4u), c.f32((t + i * 4u)));
            c.put64(((vtx + i * 32u) + 0x8u), UINT64_C(0x2));
        }
        i = i + 1u;
    }
    c.put64(end, UINT64_C(0x70000000));
    c.put32((end + 0x8u), 0x11000000u);
    c.put32((end + 0xCu), 0u);
    if (cfg != 0x0u)
    {
        if ((c.s32(cfg) & 32) != 0)
        {
            c.put64((pkt + 0x1A0u), c.u64((cfg + 0x30u)));
        }
        if ((c.s32(cfg) & 128) != 0)
        {
            c.put64((pkt + 0x1B0u), c.u64((cfg + 0x40u)));
            c.put64((pkt + 0x1B8u), UINT64_C(0x8));
        }
    }
    if (screen == 0)
    {
        if (z > 0)
        {
            c.call(0x31A650u, 0x15C8C4u, {I(0x754C80u), I(kind), I((kind == 2 ? z : prio)), I(pkt), I(end)}); // func_0031A650
        }
    }
    else
    {
        c.call(0x31A650u, 0x15C8E4u, {I(0x754C80u), I(kind), I(prio), I(pkt), I(end)}); // func_0031A650
    }
    result = pkt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/edits/15C928/Quaternion_2.cpp

// Gp_draw_rect (func_0015C928)
template <class Env>
bool f15C928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1B0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // rot
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // mtx
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // scale
    [[maybe_unused]] const uint32_t o12 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o13 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x50u; // a temporary
    float x{};
    float y{};
    float z{};
    float w{};
    float h{};
    uint32_t color{};
    float angle{};
    uint32_t pInfo{};
    uint32_t otType{};
    uint32_t otNo{};
    uint32_t corner{};
    uint32_t t1{};
    int32_t t2{};
    float vz{};
    float vx{};
    float vy{};
    float vz_2{};
    uint32_t self{};
    float vx_2{};
    float vy_2{};
    float vz_3{};
    uint32_t self_2{};
    float vx_3{};
    float vy_3{};
    float vz_4{};
    uint32_t self_3{};
    float vx_4{};
    float vy_4{};
    float vz_5{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    uint32_t v_2{};
    uint32_t o_2{};
    uint32_t t7{};
    uint32_t self_5{};
    uint32_t t8{};
    uint32_t v_3{};
    uint32_t o_3{};
    uint32_t t9{};
    uint32_t self_6{};
    uint32_t t10{};
    float t11{};
    float t12{};
    uint32_t t13{};
    uint32_t self_7{};
    uint32_t t14{};
    uint32_t self_8{};
    uint32_t t15{};
    uint32_t self_9{};
    uint32_t t16{};
    float vx_5{};
    float vy_5{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t self_10{};
    uint32_t t19{};
    uint32_t self_11{};
    uint32_t t20{};
    uint32_t self_12{};
    uint32_t t21{};
    uint32_t self_13{};
    uint32_t t22{};
    uint32_t self_14{};
    uint32_t t23{};
    uint32_t self_15{};
    uint32_t t24{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    w = c.argF(3);
    h = c.argF(4);
    color = static_cast<uint32_t>(c.arg(0));
    angle = c.argF(5);
    pInfo = static_cast<uint32_t>(c.arg(1));
    otType = static_cast<uint32_t>(c.arg(2));
    otNo = static_cast<uint32_t>(c.arg(3));
    corner = static_cast<uint32_t>(c.arg(4));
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
    vz = angle;
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.unset(o2, 0x40u);
    c.call(0x147728u, 0x15CA08u, {I(o2), I(o1), I8(0u)}); // MtxInitRotVec
    vx = fneg(w);
    vy = fneg(h);
    vz_2 = z;
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz_2);
    }
    self = (o0 + 0x10u);
    vx_2 = w;
    vy_2 = fneg(h);
    vz_3 = z;
    {
        c.putF(self, vx_2);
        c.putF((self + 0x4u), vy_2);
        c.putF((self + 0x8u), vz_3);
    }
    self_2 = (o0 + 0x20u);
    vx_3 = fneg(w);
    vy_3 = h;
    vz_4 = z;
    {
        c.putF(self_2, vx_3);
        c.putF((self_2 + 0x4u), vy_3);
        c.putF((self_2 + 0x8u), vz_4);
    }
    self_3 = (o0 + 0x30u);
    vx_4 = w;
    vy_4 = h;
    vz_5 = z;
    {
        c.putF(self_3, vx_4);
        c.putF((self_3 + 0x4u), vy_4);
        c.putF((self_3 + 0x8u), vz_5);
    }
    if ((corner & 1u) != 0)
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x20u), 0.0f);
    }
    c.unset(o3, 0x10u);
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o4, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15CA68u, {I(o4), I(o2), I(o4)}); // sceVu0ApplyMatrix
            t3 = o4;
        }
        {
            vf4 = c.quad(t3);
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
        t4 = o0;
    }
    c.unset(o5, 0x10u);
    v = (o0 + 0x10u);
    {
        o = v;
        {
            vf4 = c.quad(o);
            c.putQuad(o6, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15CAA4u, {I(o6), I(o2), I(o6)}); // sceVu0ApplyMatrix
            t5 = o6;
        }
        {
            vf4 = c.quad(t5);
            c.putQuad(o5, vf4);
        }
    }
    self_4 = (o0 + 0x10u);
    {
        if (self_4 != o5)
        {
            c.putF(self_4, c.f32(o5));
            c.putF((self_4 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t6 = self_4;
    }
    c.unset(o7, 0x10u);
    v_2 = (o0 + 0x20u);
    {
        o_2 = v_2;
        {
            vf4 = c.quad(o_2);
            c.putQuad(o8, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15CADCu, {I(o8), I(o2), I(o8)}); // sceVu0ApplyMatrix
            t7 = o8;
        }
        {
            vf4 = c.quad(t7);
            c.putQuad(o7, vf4);
        }
    }
    self_5 = (o0 + 0x20u);
    {
        if (self_5 != o7)
        {
            c.putF(self_5, c.f32(o7));
            c.putF((self_5 + 0x4u), c.f32((o7 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o7 + 0x8u)));
        }
        t8 = self_5;
    }
    c.unset(o9, 0x10u);
    v_3 = (o0 + 0x30u);
    {
        o_3 = v_3;
        {
            vf4 = c.quad(o_3);
            c.putQuad(o10, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15CB14u, {I(o10), I(o2), I(o10)}); // sceVu0ApplyMatrix
            t9 = o10;
        }
        {
            vf4 = c.quad(t9);
            c.putQuad(o9, vf4);
        }
    }
    self_6 = (o0 + 0x30u);
    {
        if (self_6 != o9)
        {
            c.putF(self_6, c.f32(o9));
            c.putF((self_6 + 0x4u), c.f32((o9 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o9 + 0x8u)));
        }
        t10 = self_6;
    }
    t12 = (fdiv((fdiv(toFloat(c.s32(0x3C1180u)), 6.4e+02f)), 0.93333334f));
    t11 = km_fade_scale(c, c.f32(0x586B88u));
    {
        c.putF(o11, t12);
        c.putF((o11 + 0x4u), t11);
        c.putF((o11 + 0x8u), 1.0f);
        c.putF((o11 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o0);
            vf5 = c.quad(o11);
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf5));
            c.putQuad(o0, vf4);
        }
        t13 = o0;
    }
    self_7 = (o0 + 0x10u);
    {
        {
            vf4 = c.quad(self_7);
            vf5 = c.quad(o11);
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf5));
            c.putQuad(self_7, vf4);
        }
        t14 = self_7;
    }
    self_8 = (o0 + 0x20u);
    {
        {
            vf4 = c.quad(self_8);
            vf5 = c.quad(o11);
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf5));
            c.putQuad(self_8, vf4);
        }
        t15 = self_8;
    }
    self_9 = (o0 + 0x30u);
    {
        {
            vf4 = c.quad(self_9);
            vf5 = c.quad(o11);
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf5));
            c.putQuad(self_9, vf4);
        }
        t16 = self_9;
    }
    vx_5 = x;
    vy_5 = y;
    {
        c.putF(o12, vx_5);
        c.putF((o12 + 0x4u), vy_5);
        c.putF((o12 + 0x8u), 0.0f);
        c.putF((o12 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o14, vf4);
        }
        {
            vf4 = c.quad(o14);
            vf5 = c.quad(o12);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o14, vf4);
            t17 = o14;
        }
        {
            vf4 = c.quad(t17);
            c.putQuad(o13, vf4);
        }
    }
    {
        if (o0 != o13)
        {
            c.putF(o0, c.f32(o13));
            c.putF((o0 + 0x4u), c.f32((o13 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o13 + 0x8u)));
        }
        t18 = o0;
    }
    self_10 = (o0 + 0x10u);
    {
        {
            vf4 = c.quad(self_10);
            c.putQuad(o16, vf4);
        }
        {
            vf4 = c.quad(o16);
            vf5 = c.quad(o12);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o16, vf4);
            t19 = o16;
        }
        {
            vf4 = c.quad(t19);
            c.putQuad(o15, vf4);
        }
    }
    self_11 = (o0 + 0x10u);
    {
        if (self_11 != o15)
        {
            c.putF(self_11, c.f32(o15));
            c.putF((self_11 + 0x4u), c.f32((o15 + 0x4u)));
            c.putF((self_11 + 0x8u), c.f32((o15 + 0x8u)));
        }
        t20 = self_11;
    }
    self_12 = (o0 + 0x20u);
    {
        {
            vf4 = c.quad(self_12);
            c.putQuad(o18, vf4);
        }
        {
            vf4 = c.quad(o18);
            vf5 = c.quad(o12);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o18, vf4);
            t21 = o18;
        }
        {
            vf4 = c.quad(t21);
            c.putQuad(o17, vf4);
        }
    }
    self_13 = (o0 + 0x20u);
    {
        if (self_13 != o17)
        {
            c.putF(self_13, c.f32(o17));
            c.putF((self_13 + 0x4u), c.f32((o17 + 0x4u)));
            c.putF((self_13 + 0x8u), c.f32((o17 + 0x8u)));
        }
        t22 = self_13;
    }
    self_14 = (o0 + 0x30u);
    {
        {
            vf4 = c.quad(self_14);
            c.putQuad(o20, vf4);
        }
        {
            vf4 = c.quad(o20);
            vf5 = c.quad(o12);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o20, vf4);
            t23 = o20;
        }
        {
            vf4 = c.quad(t23);
            c.putQuad(o19, vf4);
        }
    }
    self_15 = (o0 + 0x30u);
    {
        if (self_15 != o19)
        {
            c.putF(self_15, c.f32(o19));
            c.putF((self_15 + 0x4u), c.f32((o19 + 0x4u)));
            c.putF((self_15 + 0x8u), c.f32((o19 + 0x8u)));
        }
        t24 = self_15;
    }
    c.call(0x15B880u, 0x15CCD4u, {I(o0), I(color), I(1u), I(pInfo), I(otType), I(otNo)}); // Gp_draw_poly4
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/edits/15CD20/Quaternion_2.cpp

// Gp_draw_polyG4 (Gp_draw_polyG4)
template <class Env>
bool f15CD20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // point
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // q
    uint32_t pos{};
    uint32_t color{};
    uint32_t isScreen{};
    uint32_t otType{};
    uint32_t otNo{};
    uint32_t pPacket{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t self{};
    uint32_t qwc{};
    uint64_t tag{};
    uint64_t regs{};
    uint32_t self_2{};
    uint64_t value{};
    uint64_t no{};
    uint32_t self_3{};
    uint64_t value_2{};
    uint64_t no_2{};
    uint32_t self_4{};
    uint64_t value_3{};
    uint64_t no_3{};
    uint32_t p{};
    uint32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_5{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_6{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_7{};
    uint64_t tag_2{};
    uint32_t c0{};
    uint32_t c1{};
    uint32_t c2{};
    uint32_t c3{};
    int32_t no_4{};
    pos = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    isScreen = static_cast<uint32_t>(c.arg(2));
    otType = static_cast<uint32_t>(c.arg(3));
    otNo = static_cast<uint32_t>(c.arg(4));
    c.call(0x15B0F0u, 0x15CD68u, {I(0xE0u)}); // Gp_alloc
    t1 = static_cast<uint32_t>(c.v0());
    pPacket = t1;
    if (pPacket == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    self = pPacket;
    {
        qwc = 0xDu;
        {
            c.put64(self, static_cast<uint64_t>((0x10000000u | qwc)));
            c.put32((self + 0x8u), 0x11000000u);
            c.put32((self + 0xCu), (0x50000000u | qwc));
        }
        tag = UINT64_C(0x3000000000000001);
        regs = UINT64_C(0xEEE);
        {
            c.put64((self + 0x10u), tag);
            c.put64((self + 0x18u), regs);
        }
        self_2 = (self + 0x20u);
        value = UINT64_C(0xFF);
        no = UINT64_C(0x3F);
        {
            c.put64(self_2, value);
            c.put64((self_2 + 0x8u), no);
        }
        self_3 = (self + 0x30u);
        value_2 = UINT64_C(0x8000000044);
        no_2 = UINT64_C(0x42);
        {
            c.put64(self_3, value_2);
            c.put64((self_3 + 0x8u), no_2);
        }
        self_4 = (self + 0x40u);
        value_3 = UINT64_C(0x50000);
        no_3 = UINT64_C(0x47);
        {
            c.put64(self_4, value_3);
            c.put64((self_4 + 0x8u), no_3);
        }
    }
    c.unset(o0, 0x40u);
    c.unset(o1, 0x40u);
    if (!(isScreen != 0))
    {
        c.call(0x30A548u, 0x15CE0Cu, {I(o0), I(c.u32(0x5CAFF0u))}); // sceVu0CopyMatrix
        p = (pos + 0x30u);
        i = 4;
        once0 = 0u;
        for (;;)
        {
            if (!(i != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                self_5 = (o1 + static_cast<uint32_t>((sub(i, 1))) * 16u);
                t4 = p;
                p = t4 - 16u;
                c.call(0x30AB48u, 0x15CE30u, {I(self_5), I(o0), I(t4), I(0)}); // sceVu0RotTransPers
            }
            i = sub(i, 1);
        }
    }
    else
    {
        p = (pos + 0x30u);
        i_2 = 4;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                self_6 = (o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                c.call(0x30A570u, 0x15CE7Cu, {I(self_6), I(p)}); // sceVu0FTOI4Vector
                p = p - 16u;
                t6 = (o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                c.put32(t6, add(c.s32(t6), (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))));
                t7 = (o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                c.put32((t7 + 0x4u), add(c.s32((t7 + 0x4u)), (mul(c.s32(0x586B80u), 16))));
            }
            i_2 = sub(i_2, 1);
        }
    }
    if (isScreen != 0)
    {
        km_hud_vertices(c, o1, 4);
    }
    c.putF(o2, 1.0f);
    self_7 = pPacket;
    tag_2 = UINT64_C(0x1026400000008008);
    {
        c.put64((self_7 + 0x50u), tag_2);
        c.put64((self_7 + 0x58u), UINT64_C(0xE));
    }
    c0 = c.u32(color);
    c.put64((pPacket + 0x60u), ((((static_cast<uint64_t>((c0 & 0xFFu)) | (static_cast<uint64_t>(((c0 >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((c0 >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((c0 >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(o2)) << 32)));
    c.put64((pPacket + 0x68u), UINT64_C(0x1));
    color = color + 4u;
    c1 = c.u32(color);
    c.put64((pPacket + 0x80u), ((((static_cast<uint64_t>((c1 & 0xFFu)) | (static_cast<uint64_t>(((c1 >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((c1 >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((c1 >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(o2)) << 32)));
    c.put64((pPacket + 0x88u), UINT64_C(0x1));
    color = color + 4u;
    c2 = c.u32(color);
    c.put64((pPacket + 0xA0u), ((((static_cast<uint64_t>((c2 & 0xFFu)) | (static_cast<uint64_t>(((c2 >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((c2 >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((c2 >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(o2)) << 32)));
    c.put64((pPacket + 0xA8u), UINT64_C(0x1));
    color = color + 4u;
    c3 = c.u32(color);
    c.put64((pPacket + 0xC0u), ((((static_cast<uint64_t>((c3 & 0xFFu)) | (static_cast<uint64_t>(((c3 >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((c3 >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((c3 >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(o2)) << 32)));
    c.put64((pPacket + 0xC8u), UINT64_C(0x1));
    color = color + 4u;
    no_4 = (add(((sub(1024, (c.s32((o1 + 0x8u)) >> 8))) & 4095), 50));
    if (no_4 >= 1024)
    {
        no_4 = 1023;
    }
    c.put64((pPacket + 0x70u), ((static_cast<uint64_t>(c.s32(o1)) | (static_cast<uint64_t>(c.s32((o1 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o1 + 0x8u)) >> 4)) << 32)));
    c.put64((pPacket + 0x78u), UINT64_C(0xD));
    c.put64((pPacket + 0x90u), ((static_cast<uint64_t>(c.s32((o1 + 0x10u))) | (static_cast<uint64_t>(c.s32((o1 + 0x14u))) << 16)) | (static_cast<uint64_t>((c.s32((o1 + 0x18u)) >> 4)) << 32)));
    c.put64((pPacket + 0x98u), UINT64_C(0x5));
    c.put64((pPacket + 0xB0u), ((static_cast<uint64_t>(c.s32((o1 + 0x20u))) | (static_cast<uint64_t>(c.s32((o1 + 0x24u))) << 16)) | (static_cast<uint64_t>((c.s32((o1 + 0x28u)) >> 4)) << 32)));
    c.put64((pPacket + 0xB8u), UINT64_C(0x5));
    c.put64((pPacket + 0xD0u), ((static_cast<uint64_t>(c.s32((o1 + 0x30u))) | (static_cast<uint64_t>(c.s32((o1 + 0x34u))) << 16)) | (static_cast<uint64_t>((c.s32((o1 + 0x38u)) >> 4)) << 32)));
    c.put64((pPacket + 0xD8u), UINT64_C(0x5));
    if (((static_cast<int32_t>(otType) == 4) || (static_cast<int32_t>(otType) == 8)))
    {
        c.call(0x31A600u, 0x15D118u, {I(0x754C80u), I(otType), I(otNo), I(pPacket)}); // cOtManager::add
    }
    else
    {
        if (!(isScreen != 0))
        {
            if (no_4 > 0)
            {
                c.call(0x31A600u, 0x15D118u, {I(0x754C80u), I(otType), I(static_cast<uint32_t>(no_4)), I(pPacket)}); // cOtManager::add
            }
        }
        else
        {
            c.call(0x31A600u, 0x15D134u, {I(0x754C80u), I(otType), I(otNo), I(pPacket)}); // cOtManager::add
        }
    }
    result = pPacket;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/15D168.c

// func_0015D168
template <class Env>
bool f15D168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t v{};
    uint32_t color{};
    int32_t arg2{};
    uint32_t tex{};
    int32_t tbp{};
    int32_t cbp{};
    uint32_t cfg{};
    int32_t kind{};
    int32_t prio{};
    uint32_t pkt{};
    int32_t i{};
    uint32_t t1{};
    uint32_t result{};
    int32_t t2{};
    uint64_t base{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t st{};
    float s{};
    float t{};
    v = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    arg2 = static_cast<int32_t>(c.arg(2));
    tex = static_cast<uint32_t>(c.arg(3));
    tbp = static_cast<int32_t>(c.arg(4));
    cbp = static_cast<int32_t>(c.arg(5));
    cfg = static_cast<uint32_t>(c.arg(6));
    kind = static_cast<int32_t>(c.arg(7));
    prio = c.s32(c.frame.entrySp);
    c.call(0x15B0F0u, 0x15D1BCu, {I(592)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x151630u, 0x15D1D8u, {I(tex)}); // func_00151630
    t2 = static_cast<int32_t>(c.v0());
    switch (t2)
    {
        case 0:;
        c.call(0x15E0A0u, 0x15D230u, {I(pkt), I(tex), I(tbp), I(cbp), I((sp + 0x20u))}); // func_0015E0A0
        break;
        case 1:;
        c.call(0x15E2E0u, 0x15D250u, {I(pkt), I(tex), I(tbp), I(cbp), I((sp + 0x20u))}); // func_0015E2E0
        break;
        case 2:;
        c.call(0x15DDF8u, 0x15D270u, {I(pkt), I(tex), I(tbp), I(cbp), I((sp + 0x20u))}); // func_0015DDF8
        base = static_cast<uint64_t>(c.bits((sp + 0x20u), 0u, 14u, 8u));
        c.putBits((sp + 0x20u), 0u, 14u, 8u, static_cast<uint64_t>((base + static_cast<uint64_t>(static_cast<uint32_t>(tbp)))));
        c.putBits((sp + 0x20u), 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(cbp)));
        c.putBits((sp + 0x20u), 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
        break;
        case 3:;
        result = 0x0u;
        c.loop();
        goto done;
    }
    c.put64((pkt + 0x160u), UINT64_C(0x1000000D));
    c.put32((pkt + 0x168u), 0x11000000u);
    c.put32((pkt + 0x16Cu), 0x5000000Du);
    c.put64((pkt + 0x170u), UINT64_C(0x1000000000000006));
    c.put64((pkt + 0x178u), UINT64_C(0xE));
    c.put64((pkt + 0x180u), UINT64_C(0xFF));
    c.put64((pkt + 0x188u), UINT64_C(0x3F));
    c.put64((pkt + 0x190u), UINT64_C(0x8000000044));
    c.put64((pkt + 0x198u), UINT64_C(0x42));
    c.put64((pkt + 0x1A0u), UINT64_C(0x5001D));
    c.put64((pkt + 0x1A8u), UINT64_C(0x47));
    c.put64((pkt + 0x1B0u), UINT64_C(0x0));
    c.put64((pkt + 0x1B8u), UINT64_C(0x8));
    c.put64((pkt + 0x1C0u), c.u64((sp + 0x20u)));
    c.put64((pkt + 0x1C8u), UINT64_C(0x6));
    c.put64((pkt + 0x1D0u), UINT64_C(0x60));
    c.put64((pkt + 0x1D8u), UINT64_C(0x14));
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            dst = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            src = (v + static_cast<uint32_t>((sub(i, 1))) * 16u);
            {
                c.call(0x30A570u, 0x15D3ACu, {I(dst), I(src)}); // sceVu0FTOI4Vector
            }
            t3 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            c.put32(t3, add(c.s32(t3), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
            t4 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            c.put32((t4 + 0x4u), add(c.s32((t4 + 0x4u)), (shl(c.s32(0x586B80u), 4))));
        }
        i = sub(i, 1);
    }
    km_hud_vertices(c, sp, 2);
    c.putF(0xE0000000u, 1.0f);
    c.put64((pkt + 0x1E0u), UINT64_C(0x102B400000008005));
    c.put64((pkt + 0x1E8u), UINT64_C(0xE));
    c.put64((pkt + 0x1F0u), ((((static_cast<uint64_t>((color & 0xFFu)) | (static_cast<uint64_t>(((color >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((color >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((color >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x1F8u), UINT64_C(0x1));
    c.put64((pkt + 0x210u), ((static_cast<uint64_t>(c.s32(sp)) | (static_cast<uint64_t>(c.s32((sp + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x8u)) >> 4)) << 32)));
    c.put64((pkt + 0x218u), UINT64_C(0xD));
    c.put64((pkt + 0x230u), ((static_cast<uint64_t>(c.s32((sp + 0x10u))) | (static_cast<uint64_t>(c.s32((sp + 0x14u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x18u)) >> 4)) << 32)));
    c.put64((pkt + 0x238u), UINT64_C(0x5));
    c.putF((pkt + 0x200u), 0.0f);
    c.putF((pkt + 0x204u), 0.0f);
    c.put64((pkt + 0x208u), UINT64_C(0x2));
    c.putF((pkt + 0x220u), 1.0f);
    c.putF((pkt + 0x224u), 1.0f);
    c.put64((pkt + 0x228u), UINT64_C(0x2));
    c.put64((pkt + 0x240u), UINT64_C(0x70000000));
    c.put32((pkt + 0x248u), 0x11000000u);
    c.put32((pkt + 0x24Cu), 0u);
    if (cfg != 0x0u)
    {
        if ((c.s32(cfg) & 1) != 0)
        {
            c.putF((pkt + 0x200u), c.f32((cfg + 0x4u)));
            c.putF((pkt + 0x204u), c.f32((cfg + 0x8u)));
            c.putF((pkt + 0x220u), c.f32((cfg + 0xCu)));
            c.putF((pkt + 0x224u), c.f32((cfg + 0x10u)));
        }
        if ((c.s32(cfg) & 4) != 0)
        {
            c.put64((pkt + 0x230u), ((static_cast<uint64_t>((add(c.s32(sp), toInt((fmul(toFloat((sub(c.s32((sp + 0x10u)), c.s32(sp)))), c.f32((cfg + 0x24u)))))))) | (static_cast<uint64_t>((add(c.s32((sp + 0x4u)), toInt((fmul(toFloat((sub(c.s32((sp + 0x14u)), c.s32((sp + 0x4u))))), c.f32((cfg + 0x28u)))))))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x18u)) >> 4)) << 32)));
            st = (pkt + 0x220u);
            s = (fadd(c.f32((pkt + 0x200u)), (fmul((fsub(c.f32((pkt + 0x220u)), c.f32((pkt + 0x200u)))), c.f32((cfg + 0x24u))))));
            t = (fadd(c.f32((pkt + 0x204u)), (fmul((fsub(c.f32((pkt + 0x224u)), c.f32((pkt + 0x204u)))), c.f32((cfg + 0x28u))))));
            {
                c.putF(st, s);
                c.putF((st + 0x4u), t);
            }
        }
        if ((c.s32(cfg) & 8) != 0)
        {
            c.put64((pkt + 0x210u), ((static_cast<uint64_t>((add(c.s32((sp + 0x10u)), toInt((fmul(toFloat((sub(c.s32(sp), c.s32((sp + 0x10u))))), c.f32((cfg + 0x24u)))))))) | (static_cast<uint64_t>((add(c.s32((sp + 0x14u)), toInt((fmul(toFloat((sub(c.s32((sp + 0x4u)), c.s32((sp + 0x14u))))), c.f32((cfg + 0x28u)))))))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x8u)) >> 4)) << 32)));
        }
        if ((c.s32(cfg) & 32) != 0)
        {
            c.put64((pkt + 0x1A0u), c.u64((cfg + 0x30u)));
        }
    }
    if (arg2 != 0)
    {
        c.call(0x31A650u, 0x15D690u, {I(0x754C80u), I(kind), I(prio), I(pkt), I((pkt + 0x240u))}); // func_0031A650
    }
    else
    {
        c.call(0x31A650u, 0x15D6B4u, {I(0x754C80u), I(kind), I(prio), I(pkt), I((pkt + 0x240u))}); // func_0031A650
    }
    result = pkt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/15D6E8.c

// func_0015D6E8
template <class Env>
bool f15D6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t v{};
    uint32_t color{};
    int32_t arg2{};
    uint32_t tex{};
    int32_t tbp{};
    int32_t cbp{};
    uint32_t cfg{};
    int32_t kind{};
    int32_t prio{};
    uint32_t pkt{};
    int32_t i{};
    uint32_t t1{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t st{};
    float s{};
    float t{};
    v = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    arg2 = static_cast<int32_t>(c.arg(2));
    tex = static_cast<uint32_t>(c.arg(3));
    tbp = static_cast<int32_t>(c.arg(4));
    cbp = static_cast<int32_t>(c.arg(5));
    cfg = static_cast<uint32_t>(c.arg(6));
    kind = static_cast<int32_t>(c.arg(7));
    prio = c.s32(c.frame.entrySp);
    c.call(0x15B0F0u, 0x15D738u, {I(592)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x15E0A0u, 0x15D768u, {I(pkt), I(tex), I(tbp), I(cbp), I((sp + 0x20u))}); // func_0015E0A0
    c.put64((pkt + 0x160u), UINT64_C(0x1000000D));
    c.put32((pkt + 0x168u), 0x11000000u);
    c.put32((pkt + 0x16Cu), 0x5000000Du);
    c.put64((pkt + 0x170u), UINT64_C(0x1000000000000006));
    c.put64((pkt + 0x178u), UINT64_C(0xE));
    c.put64((pkt + 0x180u), UINT64_C(0xFF));
    c.put64((pkt + 0x188u), UINT64_C(0x3F));
    c.put64((pkt + 0x190u), UINT64_C(0x8000000044));
    c.put64((pkt + 0x198u), UINT64_C(0x42));
    c.put64((pkt + 0x1A0u), UINT64_C(0x50000));
    c.put64((pkt + 0x1A8u), UINT64_C(0x47));
    c.put64((pkt + 0x1B0u), UINT64_C(0x0));
    c.put64((pkt + 0x1B8u), UINT64_C(0x8));
    c.put64((pkt + 0x1C0u), c.u64((sp + 0x20u)));
    c.put64((pkt + 0x1C8u), UINT64_C(0x6));
    c.put64((pkt + 0x1D0u), UINT64_C(0x60));
    c.put64((pkt + 0x1D8u), UINT64_C(0x14));
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            dst = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            src = (v + static_cast<uint32_t>((sub(i, 1))) * 16u);
            {
                c.call(0x30A570u, 0x15D834u, {I(dst), I(src)}); // sceVu0FTOI4Vector
            }
            t2 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            c.put32(t2, add(c.s32(t2), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
            t3 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            c.put32((t3 + 0x4u), add(c.s32((t3 + 0x4u)), (shl(c.s32(0x586B80u), 4))));
        }
        i = sub(i, 1);
    }
    km_hud_vertices(c, sp, 2);
    c.putF(0xE0000000u, 1.0f);
    c.put64((pkt + 0x1E0u), UINT64_C(0x102B400000008005));
    c.put64((pkt + 0x1E8u), UINT64_C(0xE));
    c.put64((pkt + 0x1F0u), ((((static_cast<uint64_t>((color & 0xFFu)) | (static_cast<uint64_t>(((color >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((color >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((color >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x1F8u), UINT64_C(0x1));
    c.put64((pkt + 0x210u), ((static_cast<uint64_t>(c.s32(sp)) | (static_cast<uint64_t>(c.s32((sp + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x8u)) >> 4)) << 32)));
    c.put64((pkt + 0x218u), UINT64_C(0xD));
    c.put64((pkt + 0x230u), ((static_cast<uint64_t>(c.s32((sp + 0x10u))) | (static_cast<uint64_t>(c.s32((sp + 0x14u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x18u)) >> 4)) << 32)));
    c.put64((pkt + 0x238u), UINT64_C(0x5));
    c.putF((pkt + 0x200u), 0.0f);
    c.putF((pkt + 0x204u), 0.0f);
    c.put64((pkt + 0x208u), UINT64_C(0x2));
    c.putF((pkt + 0x220u), 1.0f);
    c.putF((pkt + 0x224u), 1.0f);
    c.put64((pkt + 0x228u), UINT64_C(0x2));
    c.put64((pkt + 0x240u), UINT64_C(0x70000000));
    c.put32((pkt + 0x248u), 0x11000000u);
    c.put32((pkt + 0x24Cu), 0u);
    if (cfg != 0x0u)
    {
        if ((c.s32(cfg) & 1) != 0)
        {
            c.putF((pkt + 0x200u), c.f32((cfg + 0x4u)));
            c.putF((pkt + 0x204u), c.f32((cfg + 0x8u)));
            c.putF((pkt + 0x220u), c.f32((cfg + 0xCu)));
            c.putF((pkt + 0x224u), c.f32((cfg + 0x10u)));
        }
        if ((c.s32(cfg) & 4) != 0)
        {
            c.put64((pkt + 0x230u), ((static_cast<uint64_t>((add(c.s32(sp), toInt((fmul(toFloat((sub(c.s32((sp + 0x10u)), c.s32(sp)))), c.f32((cfg + 0x24u)))))))) | (static_cast<uint64_t>((add(c.s32((sp + 0x4u)), toInt((fmul(toFloat((sub(c.s32((sp + 0x14u)), c.s32((sp + 0x4u))))), c.f32((cfg + 0x28u)))))))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x18u)) >> 4)) << 32)));
            st = (pkt + 0x220u);
            s = (fadd(c.f32((pkt + 0x200u)), (fmul((fsub(c.f32((pkt + 0x220u)), c.f32((pkt + 0x200u)))), c.f32((cfg + 0x24u))))));
            t = (fadd(c.f32((pkt + 0x204u)), (fmul((fsub(c.f32((pkt + 0x224u)), c.f32((pkt + 0x204u)))), c.f32((cfg + 0x28u))))));
            {
                c.putF(st, s);
                c.putF((st + 0x4u), t);
            }
        }
        if ((c.s32(cfg) & 8) != 0)
        {
            c.put64((pkt + 0x210u), ((static_cast<uint64_t>((add(c.s32((sp + 0x10u)), toInt((fmul(toFloat((sub(c.s32(sp), c.s32((sp + 0x10u))))), c.f32((cfg + 0x24u)))))))) | (static_cast<uint64_t>((add(c.s32((sp + 0x14u)), toInt((fmul(toFloat((sub(c.s32((sp + 0x4u)), c.s32((sp + 0x14u))))), c.f32((cfg + 0x28u)))))))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x8u)) >> 4)) << 32)));
        }
    }
    c.call(0x31A650u, 0x15DAF8u, {I(0x754C80u), I(kind), I(prio), I(pkt), I((pkt + 0x240u))}); // func_0031A650
    result = pkt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/15DB30.c

// func_0015DB30
template <class Env>
bool f15DB30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t v{};
    uint32_t color{};
    uint32_t tex{};
    uint32_t cfg{};
    int32_t kind{};
    int32_t prio{};
    uint32_t pkt{};
    int32_t i{};
    uint32_t t1{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t2{};
    uint32_t t3{};
    v = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    tex = static_cast<uint32_t>(c.arg(2));
    cfg = static_cast<uint32_t>(c.arg(3));
    kind = static_cast<int32_t>(c.arg(4));
    prio = static_cast<int32_t>(c.arg(5));
    c.call(0x15B0F0u, 0x15DB78u, {I(160)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put64(pkt, UINT64_C(0x10000008));
    c.put32((pkt + 0x8u), 0x11000000u);
    c.put32((pkt + 0xCu), 0x50000008u);
    c.put64((pkt + 0x10u), UINT64_C(0x1000000000000001));
    c.put64((pkt + 0x18u), UINT64_C(0xE));
    c.put64((pkt + 0x20u), UINT64_C(0x5080B));
    c.put64((pkt + 0x28u), UINT64_C(0x47));
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            dst = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            src = (v + static_cast<uint32_t>((sub(i, 1))) * 16u);
            {
                c.call(0x30A570u, 0x15DC0Cu, {I(dst), I(src)}); // sceVu0FTOI4Vector
            }
            t2 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            c.put32(t2, add(c.s32(t2), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
            t3 = (sp + static_cast<uint32_t>((sub(i, 1))) * 16u);
            c.put32((t3 + 0x4u), add(c.s32((t3 + 0x4u)), (shl(c.s32(0x586B80u), 4))));
        }
        i = sub(i, 1);
    }
    km_hud_vertices(c, sp, 2);
    c.putF(0xE0000000u, 1.0f);
    c.put64((pkt + 0x30u), UINT64_C(0x100B400000008005));
    c.put64((pkt + 0x38u), UINT64_C(0xE));
    c.put64((pkt + 0x40u), ((((static_cast<uint64_t>((color & 0xFFu)) | (static_cast<uint64_t>(((color >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((color >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((color >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x48u), UINT64_C(0x1));
    c.put64((pkt + 0x60u), ((static_cast<uint64_t>(c.s32(sp)) | (static_cast<uint64_t>(c.s32((sp + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x8u)) >> 4)) << 32)));
    c.put64((pkt + 0x68u), UINT64_C(0xD));
    c.put64((pkt + 0x80u), ((static_cast<uint64_t>(c.s32((sp + 0x10u))) | (static_cast<uint64_t>(c.s32((sp + 0x14u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x18u)) >> 4)) << 32)));
    c.put64((pkt + 0x88u), UINT64_C(0x5));
    c.putF((pkt + 0x50u), 0.0f);
    c.putF((pkt + 0x54u), 0.0f);
    c.put64((pkt + 0x58u), UINT64_C(0x2));
    c.putF((pkt + 0x70u), 1.0f);
    c.putF((pkt + 0x74u), 1.0f);
    c.put64((pkt + 0x78u), UINT64_C(0x2));
    c.put64((pkt + 0x90u), UINT64_C(0x70000000));
    c.put32((pkt + 0x98u), 0x11000000u);
    c.put32((pkt + 0x9Cu), 0u);
    if (cfg != 0x0u)
    {
        if ((c.s32(cfg) & 32) != 0)
        {
            c.put64((pkt + 0x20u), c.u64((cfg + 0x30u)));
        }
        if ((c.s32(cfg) & 1) != 0)
        {
            c.putF((pkt + 0x50u), c.f32((cfg + 0x4u)));
            c.putF((pkt + 0x54u), c.f32((cfg + 0x8u)));
            c.putF((pkt + 0x70u), c.f32((cfg + 0xCu)));
            c.putF((pkt + 0x74u), c.f32((cfg + 0x10u)));
        }
    }
    c.call(0x31A650u, 0x15DDB0u, {I(0x754C80u), I(kind), I(prio), I(pkt), I((pkt + 0x90u))}); // func_0031A650
    result = pkt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015ddf8.c

// func_0015DDF8
template <class Env>
bool f15DDF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pkt{};
    uint32_t file{};
    int32_t tbp{};
    int32_t cbp{};
    uint32_t out{};
    uint32_t img{};
    uint32_t clut{};
    uint32_t top{};
    uint32_t s{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    pkt = static_cast<uint32_t>(c.arg(0));
    file = static_cast<uint32_t>(c.arg(1));
    tbp = static_cast<int32_t>(c.arg(2));
    cbp = static_cast<int32_t>(c.arg(3));
    out = static_cast<uint32_t>(c.arg(4));
    img = (file + static_cast<uint32_t>(c.s32((file + 0x8u))));
    clut = (file + static_cast<uint32_t>(c.s32((file + 0xCu))));
    if (c.s32(file) >= 0)
    {
        top = img;
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((file + 0x10u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32((img + 0x4u), c.u32((img + 0x4u)) + top);
            }
            i = i + 1u;
            img = img + 16u;
        }
        top = clut;
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((file + 0x12u))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32((clut + 0x4u), c.u32((clut + 0x4u)) + top);
            }
            i = i + 1u;
            clut = clut + 16u;
        }
        c.put32(file, static_cast<int32_t>(static_cast<uint32_t>(c.s32(file)) | 0x80000000u));
    }
    img = (file + static_cast<uint32_t>(c.s32((file + 0x8u))));
    clut = (file + static_cast<uint32_t>(c.s32((file + 0xCu))));
    s = c.u32((img + 0x4u));
    c.put64(pkt, UINT64_C(0x10000006));
    c.put32((pkt + 0x8u), 0x11000000);
    c.put32((pkt + 0xCu), 0x50000006);
    c.putQuad((pkt + 0x10u), c.quad(s));
    c.put64((pkt + 0x10u), UINT64_C(0x1000000000000004));
    c.putQuad((pkt + 0x20u), c.quad((s + 0x10u)));
    c.put32((pkt + 0x24u), c.u32((pkt + 0x24u)) + static_cast<uint32_t>(tbp));
    c.putQuad((pkt + 0x30u), c.quad((s + 0x20u)));
    c.putQuad((pkt + 0x40u), c.quad((s + 0x30u)));
    c.putQuad((pkt + 0x50u), c.quad((s + 0x40u)));
    c.putQuad((pkt + 0x60u), c.quad((s + 0x50u)));
    c.put64((pkt + 0x70u), (static_cast<uint64_t>(((c.u32((s + 0x50u)) & 0x7FFFu) | 0x30000000u)) | (static_cast<uint64_t>(((s + 0x60u) & 0xFFFFFFFu)) << 32)));
    c.put32((pkt + 0x78u), 0);
    c.put32((pkt + 0x7Cu), static_cast<int32_t>(((c.u32((s + 0x50u)) & 0x7FFFu) | 0x50000000u)));
    c.put64((pkt + 0x80u), UINT64_C(0x10000002));
    c.put32((pkt + 0x88u), 0);
    c.put32((pkt + 0x8Cu), 0x50000002);
    c.put64((pkt + 0x90u), UINT64_C(0x1000000000008001));
    c.put64((pkt + 0x98u), UINT64_C(0xE));
    c.put64((pkt + 0xA0u), UINT64_C(0xFF));
    c.put64((pkt + 0xA8u), UINT64_C(0x3F));
    s = c.u32((clut + 0x4u));
    c.put64((pkt + 0xB0u), UINT64_C(0x10000006));
    c.put32((pkt + 0xB8u), 0x11000000);
    c.put32((pkt + 0xBCu), 0x50000006);
    c.putQuad((pkt + 0xC0u), c.quad(s));
    c.put64((pkt + 0xC0u), UINT64_C(0x1000000000008004));
    c.putQuad((pkt + 0xD0u), c.quad((s + 0x10u)));
    c.put32((pkt + 0xD4u), static_cast<uint32_t>(cbp));
    c.putQuad((pkt + 0xE0u), c.quad((s + 0x20u)));
    c.putQuad((pkt + 0xF0u), c.quad((s + 0x30u)));
    c.putQuad((pkt + 0x100u), c.quad((s + 0x40u)));
    c.putQuad((pkt + 0x110u), c.quad((s + 0x50u)));
    c.put64((pkt + 0x120u), (static_cast<uint64_t>(((c.u32((s + 0x50u)) & 0x7FFFu) | 0x30000000u)) | (static_cast<uint64_t>(((s + 0x60u) & 0xFFFFFFFu)) << 32)));
    c.put32((pkt + 0x128u), 0);
    c.put32((pkt + 0x12Cu), static_cast<int32_t>(((c.u32((s + 0x50u)) & 0x7FFFu) | 0x50000000u)));
    c.put64((pkt + 0x130u), UINT64_C(0x10000002));
    c.put32((pkt + 0x138u), 0);
    c.put32((pkt + 0x13Cu), 0x50000002);
    c.put64((pkt + 0x140u), UINT64_C(0x1000000000008001));
    c.put64((pkt + 0x148u), UINT64_C(0xE));
    c.put64((pkt + 0x150u), UINT64_C(0xFF));
    c.put64((pkt + 0x158u), UINT64_C(0x3F));
    c.copy(out, (file + 0x20u), 0x8u);
done:
    return c.leave();
}

// ---- ntb/src/Quaternion_2.cpp

// setTexTim2 (func_0015E0A0)
template <class Env>
bool f15E0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPacket{};
    uint32_t pTex{};
    uint32_t tbp{};
    uint32_t cbp{};
    uint32_t pTex0{};
    uint32_t pFile{};
    uint32_t pPh{};
    int32_t psm{};
    int32_t w{};
    int32_t h{};
    uint32_t pImage{};
    int32_t tbw{};
    int32_t t1{};
    uint32_t pClut{};
    pPacket = static_cast<uint32_t>(c.arg(0));
    pTex = static_cast<uint32_t>(c.arg(1));
    tbp = static_cast<uint32_t>(c.arg(2));
    cbp = static_cast<uint32_t>(c.arg(3));
    pTex0 = static_cast<uint32_t>(c.arg(4));
    pFile = pTex;
    pPh = (pTex + static_cast<uint32_t>(((static_cast<int32_t>(c.u8((pFile + 0x5u))) == 0) ? 16 : 128)));
    psm = c.s32((0x41EE70u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((pPh + 0x13u))), 1))) * 4u));
    c.putBits((pPh + 0x18u), 20u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(psm)));
    c.copy(pTex0, (pPh + 0x18u), 0x8u);
    w = static_cast<int32_t>(c.u16((pPh + 0x14u)));
    h = static_cast<int32_t>(c.u16((pPh + 0x16u)));
    pImage = (pPh + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pPh + 0xCu)))));
    c.call(0x309C30u, 0x15E14Cu, {I(psm), I(w)}); // Tim2CalcBufWidth
    t1 = static_cast<int32_t>(c.v0());
    tbw = t1;
    c.putBits(pTex0, 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbp)));
    c.putBits(pTex0, 14u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbw)));
    c.putBits(pTex0, 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.call(0x15E510u, 0x15E1A8u, {I(pPacket), I(psm), I(tbp), I(tbw), I(w), I(h), I(pImage)}); // setTransImage
    c.putBits(pTex0, 51u, 4u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(pTex0, 55u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(pTex0, 56u, 5u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(pTex0, 61u, 3u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.putBits(pTex0, 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(cbp)));
    pClut = ((pPh + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pPh + 0xCu))))) + c.u32((pPh + 0x8u)));
    if (static_cast<int32_t>(c.u8((pPh + 0x13u))) == 5)
    {
        c.call(0x15E8B8u, 0x15E28Cu, {I(pPacket), I(0), I(cbp), I(1), I(16), I(16), I(pClut)}); // setTransClut
    }
    else
    {
        c.call(0x15E8B8u, 0x15E2B0u, {I(pPacket), I(0), I(cbp), I(1), I(8), I(2), I(pClut)}); // setTransClut
    }
done:
    return c.leave();
}

// setTexTim2Fast (func_0015E2E0)
template <class Env>
bool f15E2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPacket{};
    uint32_t pTex{};
    uint32_t tbp{};
    uint32_t cbp{};
    uint32_t pTex0{};
    uint32_t pPh{};
    int32_t psm{};
    int32_t w{};
    int32_t h{};
    uint32_t pImage{};
    int32_t tbw{};
    int32_t t1{};
    uint32_t pClut{};
    pPacket = static_cast<uint32_t>(c.arg(0));
    pTex = static_cast<uint32_t>(c.arg(1));
    tbp = static_cast<uint32_t>(c.arg(2));
    cbp = static_cast<uint32_t>(c.arg(3));
    pTex0 = static_cast<uint32_t>(c.arg(4));
    pPh = (pTex + 0x10u);
    psm = c.s32((0x41EE88u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((pPh + 0x13u))), 1))) * 4u));
    c.putBits((pPh + 0x18u), 20u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(psm)));
    c.copy(pTex0, (pPh + 0x18u), 0x8u);
    w = static_cast<int32_t>(c.u16((pPh + 0x14u)));
    h = static_cast<int32_t>(c.u16((pPh + 0x16u)));
    pImage = (pPh + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pPh + 0xCu)))));
    c.call(0x309C30u, 0x15E37Cu, {I(psm), I(w)}); // Tim2CalcBufWidth
    t1 = static_cast<int32_t>(c.v0());
    tbw = t1;
    c.putBits(pTex0, 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbp)));
    c.putBits(pTex0, 14u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbw)));
    c.putBits(pTex0, 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.call(0x15E708u, 0x15E3D8u, {I(pPacket), I(psm), I(tbp), I(tbw), I(w), I(h), I(pImage)}); // setTransImageFast
    c.putBits(pTex0, 51u, 4u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(pTex0, 55u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(pTex0, 56u, 5u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(pTex0, 61u, 3u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.putBits(pTex0, 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(cbp)));
    pClut = ((pPh + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pPh + 0xCu))))) + c.u32((pPh + 0x8u)));
    if (static_cast<int32_t>(c.u8((pPh + 0x13u))) == 5)
    {
        c.call(0x15E8B8u, 0x15E4BCu, {I(pPacket), I(0), I(cbp), I(1), I(16), I(16), I(pClut)}); // setTransClut
    }
    else
    {
        c.call(0x15E8B8u, 0x15E4E0u, {I(pPacket), I(0), I(cbp), I(1), I(8), I(2), I(pClut)}); // setTransClut
    }
done:
    return c.leave();
}

// setTransImage (func_0015E510)
template <class Env>
bool f15E510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPacket{};
    int32_t psm{};
    uint32_t tbp{};
    int32_t tbw{};
    int32_t w{};
    int32_t h{};
    uint32_t pImage{};
    int32_t line{};
    uint32_t all{};
    uint32_t max_{};
    uint32_t size{};
    uint32_t num{};
    uint32_t qwc{};
    uint64_t height{};
    uint64_t mode{};
    uint32_t self{};
    uint64_t value{};
    uint64_t no{};
    uint32_t self_2{};
    uint64_t value_2{};
    uint64_t no_2{};
    uint64_t result{};
    pPacket = static_cast<uint32_t>(c.arg(0));
    psm = static_cast<int32_t>(c.arg(1));
    tbp = static_cast<uint32_t>(c.arg(2));
    tbw = static_cast<int32_t>(c.arg(3));
    w = static_cast<int32_t>(c.arg(4));
    h = static_cast<int32_t>(c.arg(5));
    pImage = static_cast<uint32_t>(c.arg(6));
    switch (psm)
    {
        case 0:;
        case 1:;
        case 48:;
        case 49:;
        line = (mul(w, 4));
        break;
        case 2:;
        case 10:;
        case 50:;
        case 58:;
        line = (mul(w, 2));
        break;
        case 19:;
        case 27:;
        line = w;
        break;
        case 20:;
        case 36:;
        case 44:;
        line = (quotient(w, 2));
        break;
        default:;
        goto L1_end;
    }
    all = static_cast<uint32_t>((mul(line, h)));
    max_ = ((quotient(static_cast<uint32_t>((sub(0x80000, line))), static_cast<uint32_t>(line))) * static_cast<uint32_t>(line));
    if (all < max_)
    {
        num = (quotient(((all + static_cast<uint32_t>(line)) - 1u), static_cast<uint32_t>(line)));
        size = all;
    }
    else
    {
        num = (quotient(((max_ + static_cast<uint32_t>(line)) - 1u), static_cast<uint32_t>(line)));
        size = max_;
    }
    qwc = ((size + 0xFu) >> 4);
    height = (static_cast<uint64_t>(h) << 32);
    mode = UINT64_C(0x800000000000000);
    c.put64(pPacket, UINT64_C(0x10000006));
    c.put32((pPacket + 0x8u), 0x11000000u);
    c.put32((pPacket + 0xCu), 0x50000006u);
    c.put64((pPacket + 0x10u), UINT64_C(0x1000000000008004));
    c.put64((pPacket + 0x18u), UINT64_C(0xE));
    c.put64((pPacket + 0x20u), (((UINT64_C(0x0) | (static_cast<uint64_t>(tbp) << 32)) | (static_cast<uint64_t>(tbw) << 48)) | (static_cast<uint64_t>(psm) << 56)));
    c.put64((pPacket + 0x28u), UINT64_C(0x50));
    self = (pPacket + 0x30u);
    value = UINT64_C(0x0);
    no = UINT64_C(0x51);
    {
        c.put64(self, value);
        c.put64((self + 0x8u), no);
    }
    c.put64((pPacket + 0x40u), (static_cast<uint64_t>(w) | height));
    c.put64((pPacket + 0x48u), UINT64_C(0x52));
    self_2 = (pPacket + 0x50u);
    value_2 = UINT64_C(0x0);
    no_2 = UINT64_C(0x53);
    {
        c.put64(self_2, value_2);
        c.put64((self_2 + 0x8u), no_2);
    }
    c.put64((pPacket + 0x60u), ((((((static_cast<uint64_t>(qwc) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | mode));
    c.put64((pPacket + 0x68u), UINT64_C(0x0));
    c.put64((pPacket + 0x70u), (static_cast<uint64_t>((0x30000000u | qwc)) | (static_cast<uint64_t>((pImage & 0xFFFFFFFu)) << 32)));
    c.put32((pPacket + 0x78u), 0u);
    c.put32((pPacket + 0x7Cu), (0x50000000u | qwc));
    c.put64((pPacket + 0x80u), UINT64_C(0x10000002));
    c.put32((pPacket + 0x88u), 0x11000000u);
    c.put32((pPacket + 0x8Cu), 0x50000002u);
    c.put64((pPacket + 0x90u), UINT64_C(0x1000000000008001));
    c.put64((pPacket + 0x98u), UINT64_C(0xE));
    c.put64((pPacket + 0xA0u), UINT64_C(0xFF));
    c.put64((pPacket + 0xA8u), UINT64_C(0x3F));
    result = UINT64_C(0x3F);
    goto done;
    L1_end:;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// setTransImageFast (func_0015E708)
template <class Env>
bool f15E708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPacket{};
    int32_t psm{};
    uint32_t tbp{};
    int32_t tbw{};
    int32_t w{};
    int32_t h{};
    uint32_t pImage{};
    int32_t qwc{};
    uint32_t self{};
    uint32_t pImage_2{};
    uint32_t qwc_2{};
    uint32_t tbp_2{};
    int32_t tbw_2{};
    int32_t w_2{};
    int32_t h_2{};
    pPacket = static_cast<uint32_t>(c.arg(0));
    psm = static_cast<int32_t>(c.arg(1));
    tbp = static_cast<uint32_t>(c.arg(2));
    tbw = static_cast<int32_t>(c.arg(3));
    w = static_cast<int32_t>(c.arg(4));
    h = static_cast<int32_t>(c.arg(5));
    pImage = static_cast<uint32_t>(c.arg(6));
    w = quotient(w, 2);
    if (psm == 20)
    {
        h = quotient(h, 4);
    }
    else
    {
        if (psm == 19)
        {
            h = quotient(h, 2);
        }
    }
    qwc = ((mul(w, h)) >> 2);
    self = pPacket;
    pImage_2 = pImage;
    qwc_2 = static_cast<uint32_t>(qwc);
    tbp_2 = tbp;
    tbw_2 = (quotient(w, 64));
    w_2 = w;
    h_2 = h;
    {
        c.put64(self, UINT64_C(0x10000006));
        c.put32((self + 0x8u), 0x11000000u);
        c.put32((self + 0xCu), 0x50000006u);
        c.put64((self + 0x10u), UINT64_C(0x1000000000008004));
        c.put64((self + 0x18u), UINT64_C(0xE));
        c.put64((self + 0x20u), (((UINT64_C(0x0) | (static_cast<uint64_t>(tbp_2) << 32)) | (static_cast<uint64_t>(tbw_2) << 48)) | (static_cast<uint64_t>(0) << 56)));
        c.put64((self + 0x28u), UINT64_C(0x50));
        c.put64((self + 0x30u), UINT64_C(0x0));
        c.put64((self + 0x38u), UINT64_C(0x51));
        c.put64((self + 0x40u), (static_cast<uint64_t>(w_2) | (static_cast<uint64_t>(h_2) << 32)));
        c.put64((self + 0x48u), UINT64_C(0x52));
        c.put64((self + 0x50u), UINT64_C(0x0));
        c.put64((self + 0x58u), UINT64_C(0x53));
        c.put64((self + 0x60u), (((((static_cast<uint64_t>(qwc_2) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x800000000000000)) | UINT64_C(0x0)));
        c.put64((self + 0x68u), UINT64_C(0x0));
        c.put64((self + 0x70u), (static_cast<uint64_t>((0x30000000u | qwc_2)) | (static_cast<uint64_t>((pImage_2 & 0xFFFFFFFu)) << 32)));
        c.put32((self + 0x78u), 0u);
        c.put32((self + 0x7Cu), (0x50000000u | qwc_2));
        c.put64((self + 0x80u), UINT64_C(0x10000002));
        c.put32((self + 0x88u), 0x11000000u);
        c.put32((self + 0x8Cu), 0x50000002u);
        c.put64((self + 0x90u), UINT64_C(0x1000000000008001));
        c.put64((self + 0x98u), UINT64_C(0xE));
        c.put64((self + 0xA0u), UINT64_C(0xFF));
        c.put64((self + 0xA8u), UINT64_C(0x3F));
    }
done:
    return c.leave();
}

// setTransClut (func_0015E8B8)
template <class Env>
bool f15E8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPacket{};
    int32_t psm{};
    uint32_t tbp{};
    int32_t tbw{};
    int32_t w{};
    int32_t h{};
    uint32_t pClut{};
    int32_t line{};
    uint32_t all{};
    uint32_t max_{};
    uint32_t size{};
    uint32_t num{};
    uint32_t qwc{};
    uint64_t height{};
    uint64_t mode{};
    uint32_t self{};
    uint64_t value{};
    uint64_t no{};
    uint32_t self_2{};
    uint64_t value_2{};
    uint64_t no_2{};
    uint64_t result{};
    pPacket = static_cast<uint32_t>(c.arg(0));
    psm = static_cast<int32_t>(c.arg(1));
    tbp = static_cast<uint32_t>(c.arg(2));
    tbw = static_cast<int32_t>(c.arg(3));
    w = static_cast<int32_t>(c.arg(4));
    h = static_cast<int32_t>(c.arg(5));
    pClut = static_cast<uint32_t>(c.arg(6));
    switch (psm)
    {
        case 0:;
        case 1:;
        case 48:;
        case 49:;
        line = (mul(w, 4));
        break;
        case 2:;
        case 10:;
        case 50:;
        case 58:;
        line = (mul(w, 2));
        break;
        case 19:;
        case 27:;
        line = w;
        break;
        case 20:;
        case 36:;
        case 44:;
        line = (quotient(w, 2));
        break;
        default:;
        goto L1_end;
    }
    all = static_cast<uint32_t>((mul(line, h)));
    max_ = ((quotient(static_cast<uint32_t>((sub(0x80000, line))), static_cast<uint32_t>(line))) * static_cast<uint32_t>(line));
    if (all < max_)
    {
        num = (quotient(((all + static_cast<uint32_t>(line)) - 1u), static_cast<uint32_t>(line)));
        size = all;
    }
    else
    {
        num = (quotient(((max_ + static_cast<uint32_t>(line)) - 1u), static_cast<uint32_t>(line)));
        size = max_;
    }
    qwc = ((size + 0xFu) >> 4);
    height = (static_cast<uint64_t>(num) << 32);
    mode = UINT64_C(0x800000000000000);
    c.put64((pPacket + 0xB0u), UINT64_C(0x10000006));
    c.put32((pPacket + 0xB8u), 0x11000000u);
    c.put32((pPacket + 0xBCu), 0x50000006u);
    c.put64((pPacket + 0xC0u), UINT64_C(0x1000000000008004));
    c.put64((pPacket + 0xC8u), UINT64_C(0xE));
    c.put64((pPacket + 0xD0u), (((UINT64_C(0x0) | (static_cast<uint64_t>(tbp) << 32)) | (static_cast<uint64_t>(tbw) << 48)) | (static_cast<uint64_t>(psm) << 56)));
    c.put64((pPacket + 0xD8u), UINT64_C(0x50));
    self = (pPacket + 0xE0u);
    value = UINT64_C(0x0);
    no = UINT64_C(0x51);
    {
        c.put64(self, value);
        c.put64((self + 0x8u), no);
    }
    c.put64((pPacket + 0xF0u), (static_cast<uint64_t>(w) | height));
    c.put64((pPacket + 0xF8u), UINT64_C(0x52));
    self_2 = (pPacket + 0x100u);
    value_2 = UINT64_C(0x0);
    no_2 = UINT64_C(0x53);
    {
        c.put64(self_2, value_2);
        c.put64((self_2 + 0x8u), no_2);
    }
    c.put64((pPacket + 0x110u), ((((((static_cast<uint64_t>(qwc) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | mode));
    c.put64((pPacket + 0x118u), UINT64_C(0x0));
    c.put64((pPacket + 0x120u), (static_cast<uint64_t>((0x30000000u | qwc)) | (static_cast<uint64_t>((pClut & 0xFFFFFFFu)) << 32)));
    c.put32((pPacket + 0x128u), 0u);
    c.put32((pPacket + 0x12Cu), (0x50000000u | qwc));
    c.put64((pPacket + 0x130u), UINT64_C(0x10000002));
    c.put32((pPacket + 0x138u), 0x11000000u);
    c.put32((pPacket + 0x13Cu), 0x50000002u);
    c.put64((pPacket + 0x140u), UINT64_C(0x1000000000008001));
    c.put64((pPacket + 0x148u), UINT64_C(0xE));
    c.put64((pPacket + 0x150u), UINT64_C(0xFF));
    c.put64((pPacket + 0x158u), UINT64_C(0x3F));
    result = UINT64_C(0x3F);
    goto done;
    L1_end:;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Gp_init_kage (func_0015EAC8)
template <class Env>
bool f15EAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // q
    uint32_t p{};
    uint32_t self{};
    uint32_t self_2{};
    uint64_t tag{};
    uint64_t regs{};
    uint32_t self_3{};
    uint64_t value{};
    uint64_t no{};
    uint32_t self_4{};
    uint64_t value_2{};
    uint64_t no_2{};
    uint32_t self_5{};
    uint64_t value_3{};
    uint64_t no_3{};
    uint32_t self_6{};
    uint64_t value_4{};
    uint64_t no_4{};
    uint32_t self_7{};
    uint64_t value_5{};
    uint64_t no_5{};
    uint32_t self_8{};
    uint64_t value_6{};
    uint64_t no_6{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t quad{};
    uint32_t self_9{};
    uint64_t value_7{};
    uint64_t no_7{};
    uint32_t self_10{};
    uint64_t value_8{};
    uint64_t no_8{};
    p = static_cast<uint32_t>(c.arg(0));
    c.putF(o0, 1.0f);
    self = p;
    {
        c.put64(self, static_cast<uint64_t>((0x10000000u | 0x74u)));
        c.put32((self + 0x8u), 0x11000000u);
        c.put32((self + 0xCu), (0x50000000u | 0x74u));
    }
    self_2 = p;
    tag = UINT64_C(0x102E400000008073);
    regs = UINT64_C(0xE);
    {
        c.put64((self_2 + 0x10u), tag);
        c.put64((self_2 + 0x18u), regs);
    }
    self_3 = (p + 0x20u);
    value = UINT64_C(0x8000000044);
    no = UINT64_C(0x42);
    {
        c.put64(self_3, value);
        c.put64((self_3 + 0x8u), no);
    }
    self_4 = (p + 0x30u);
    value_2 = UINT64_C(0x5040C);
    no_2 = UINT64_C(0x47);
    {
        c.put64(self_4, value_2);
        c.put64((self_4 + 0x8u), no_2);
    }
    self_5 = (p + 0x40u);
    value_3 = UINT64_C(0x0);
    no_3 = UINT64_C(0x8);
    {
        c.put64(self_5, value_3);
        c.put64((self_5 + 0x8u), no_3);
    }
    self_6 = (p + 0x50u);
    value_4 = UINT64_C(0x13A0000F8);
    no_4 = UINT64_C(0x4E);
    {
        c.put64(self_6, value_4);
        c.put64((self_6 + 0x8u), no_4);
    }
    self_7 = (p + 0x60u);
    value_5 = UINT64_C(0x2003800599422600);
    no_5 = UINT64_C(0x6);
    {
        c.put64(self_7, value_5);
        c.put64((self_7 + 0x8u), no_5);
    }
    self_8 = (p + 0x70u);
    value_6 = UINT64_C(0x60);
    no_6 = UINT64_C(0x14);
    {
        c.put64(self_8, value_6);
        c.put64((self_8 + 0x8u), no_6);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 12)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            quad = ((p + static_cast<uint32_t>(i) * 144u) + 0x80u);
            self_9 = quad;
            value_7 = (UINT64_C(0x80FFFFFF) | (static_cast<uint64_t>(c.u32(o0)) << 32));
            no_7 = UINT64_C(0x1);
            {
                c.put64(self_9, value_7);
                c.put64((self_9 + 0x8u), no_7);
            }
            c.putF((quad + 0x10u), 0.0f);
            c.putF((quad + 0x14u), 0.0f);
            c.put64((quad + 0x18u), UINT64_C(0x2));
            c.putF((quad + 0x30u), 0.0f);
            c.putF((quad + 0x34u), 1.0f);
            c.put64((quad + 0x38u), UINT64_C(0x2));
            c.putF((quad + 0x50u), 1.0f);
            c.putF((quad + 0x54u), 0.0f);
            c.put64((quad + 0x58u), UINT64_C(0x2));
            c.putF((quad + 0x70u), 1.0f);
            c.putF((quad + 0x74u), 1.0f);
            c.put64((quad + 0x78u), UINT64_C(0x2));
            c.put64((quad + 0x28u), UINT64_C(0xD));
            c.put64((quad + 0x48u), UINT64_C(0xD));
            c.put64((quad + 0x68u), UINT64_C(0x5));
            c.put64((quad + 0x88u), UINT64_C(0x5));
        }
        i = add(i, 1);
    }
    self_10 = (p + 0x740u);
    value_8 = UINT64_C(0x3A0000F8);
    no_8 = UINT64_C(0x4E);
    {
        c.put64(self_10, value_8);
        c.put64((self_10 + 0x8u), no_8);
    }
done:
    return c.leave();
}

// setKageQuad (func_0015EC60)
template <class Env>
bool f15EC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // clipMtx
    [[maybe_unused]] const uint32_t o3 = sp + 0x90u; // v
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // q
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // xyz
    [[maybe_unused]] const uint32_t o6 = sp + 0x90u; // a class value handed over
    uint32_t pQuad{};
    uint32_t pos{};
    uint32_t rot{};
    uint8_t alpha{};
    float size{};
    float vx{};
    float vz{};
    float vz_2{};
    float vx_2{};
    float vx_3{};
    float vz_3{};
    uint32_t clip{};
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
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t o{};
    uint32_t t13{};
    __m128 vf4 = c.vf(4);
    pQuad = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    rot = static_cast<uint32_t>(c.arg(2));
    alpha = static_cast<uint8_t>(c.arg(3));
    size = c.argF(0);
    c.unset(o0, 0x40u);
    vx = size;
    vz = size;
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), 1.0f);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x147AB8u, 0x15ECBCu, {I(o0), I(pos), I(rot), I(o1)}); // MtxInitCoord
    if ((c.u32(0x4A6E00u) == 0u)) // the first time
    {
        c.put32(0x4A6E00u, 1u);
        {
            c.putF(0x4A6DC0u, 1.0f);
            c.putF(0x4A6DC4u, 0.0f);
            c.putF(0x4A6DC8u, 1.0f);
            c.putF(0x4A6DCCu, 1.0f);
        }
        vz_2 = (-1.0f);
        {
            c.putF(0x4A6DD0u, 1.0f);
            c.putF(0x4A6DD4u, 0.0f);
            c.putF(0x4A6DD8u, vz_2);
            c.putF(0x4A6DDCu, 1.0f);
        }
        vx_2 = (-1.0f);
        {
            c.putF(0x4A6DE0u, vx_2);
            c.putF(0x4A6DE4u, 0.0f);
            c.putF(0x4A6DE8u, 1.0f);
            c.putF(0x4A6DECu, 1.0f);
        }
        vx_3 = (-1.0f);
        vz_3 = (-1.0f);
        {
            c.putF(0x4A6DF0u, vx_3);
            c.putF(0x4A6DF4u, 0.0f);
            c.putF(0x4A6DF8u, vz_3);
            c.putF(0x4A6DFCu, 1.0f);
        }
    }
    c.unset(o2, 0x40u);
    c.unset(o3, 0x10u);
    c.call(0x147548u, 0x15ED48u, {I(o2), I((c.u32(0x5CAFF0u) + 0xC0u)), I(o0)}); // MtxMultiply
    c.call(0x2A38E8u, 0x15ED5Cu, {I(o3), I(o2), I(0x4A6DC0u)}); // ApplyMatrixClip
    t3 = static_cast<uint32_t>(c.v0());
    clip = t3;
    clip = clip << 6;
    c.call(0x2A38E8u, 0x15ED70u, {I(o3), I(o2), I(0x4A6DD0u)}); // ApplyMatrixClip
    t6 = static_cast<uint32_t>(c.v0());
    clip = clip | t6;
    clip = clip << 6;
    c.call(0x2A38E8u, 0x15ED84u, {I(o3), I(o2), I(0x4A6DE0u)}); // ApplyMatrixClip
    t9 = static_cast<uint32_t>(c.v0());
    clip = clip | t9;
    clip = clip << 6;
    c.call(0x2A38E8u, 0x15ED9Cu, {I(o3), I(o2), I(0x4A6DF0u)}); // ApplyMatrixClip
    t12 = static_cast<uint32_t>(c.v0());
    clip = clip | t12;
    if ((clip & 0xFFFFFFu) == 0u)
    {
        c.putF(o4, 1.0f);
        c.unset(o5, 0x40u);
        c.call(0x147548u, 0x15EDC8u, {I(o0), I(c.u32(0x5CAFF0u)), I(o0)}); // MtxMultiply
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t13 = (o5 + static_cast<uint32_t>(i) * 16u);
                o = (0x4A6DC0u + static_cast<uint32_t>(i) * 16u);
                {
                    vf4 = c.quad(o);
                    c.putQuad(o6, vf4);
                }
                {
                    c.call(0x30AB48u, 0x15EDECu, {I(t13), I(o0), I(o6), I(1)}); // sceVu0RotTransPers
                }
            }
            i = add(i, 1);
        }
        c.put64((pQuad + 0x20u), ((static_cast<uint64_t>(c.s32(o5)) | (static_cast<uint64_t>(c.s32((o5 + 0x4u))) << 16)) | (static_cast<uint64_t>(c.s32((o5 + 0x8u))) << 32)));
        c.put64((pQuad + 0x40u), ((static_cast<uint64_t>(c.s32((o5 + 0x10u))) | (static_cast<uint64_t>(c.s32((o5 + 0x14u))) << 16)) | (static_cast<uint64_t>(c.s32((o5 + 0x18u))) << 32)));
        c.put64((pQuad + 0x60u), ((static_cast<uint64_t>(c.s32((o5 + 0x20u))) | (static_cast<uint64_t>(c.s32((o5 + 0x24u))) << 16)) | (static_cast<uint64_t>(c.s32((o5 + 0x28u))) << 32)));
        c.put64((pQuad + 0x80u), ((static_cast<uint64_t>(c.s32((o5 + 0x30u))) | (static_cast<uint64_t>(c.s32((o5 + 0x34u))) << 16)) | (static_cast<uint64_t>(c.s32((o5 + 0x38u))) << 32)));
        c.put64(pQuad, ((UINT64_C(0xFFFFFF) | (static_cast<uint64_t>(alpha) << 24)) | (static_cast<uint64_t>(c.u32(o4)) << 32)));
    }
    else
    {
        c.call(0x15EEE0u, 0x15EEB0u, {I(pQuad)}); // clearKageQuad
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// clearKageQuad (func_0015EEE0)
template <class Env>
bool f15EEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // q
    uint32_t pQuad{};
    pQuad = static_cast<uint32_t>(c.arg(0));
    c.putF(o0, 1.0f);
    c.put64(pQuad, (UINT64_C(0x0) | (static_cast<uint64_t>(c.u32(o0)) << 32)));
    c.put64((pQuad + 0x80u), UINT64_C(0x0));
    c.put64((pQuad + 0x60u), UINT64_C(0x0));
    c.put64((pQuad + 0x40u), UINT64_C(0x0));
    c.put64((pQuad + 0x20u), UINT64_C(0x0));
done:
    return c.leave();
}

// ---- ntb/src/trans.cpp

// Draw_Line2 (Draw_Line2)
template <class Env>
bool f15EF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // v
    uint32_t pos{};
    uint32_t num{};
    uint32_t color{};
    uint8_t zTest{};
    uint8_t t1{};
    uint32_t lastOut{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t out{};
    uint32_t mtx{};
    uint32_t src{};
    uint32_t self{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    float q_{};
    __m128 vf0 = c.vf(0);
    pos = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    zTest = static_cast<uint8_t>(c.arg(3));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + (1u >> 5) * 4u)) & (0x80000000u >> ((1u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    if (!(zTest != 0))
    {
        c.put32(o0, 0x20u);
        c.put64((o0 + 0x30u), UINT64_C(0x30000));
    }
    lastOut = 0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            out = 0u;
            {
                c.putQuad(o1, vf0);
            }
            mtx = c.u32(0x5CAFF0u);
            src = (pos + i * 16u);
            {
                self = mtx;
                self_2 = src;
                c.call(0x30A2B0u, 0x15EFB0u, {I(o1), I(self), I(self_2)}); // sceVu0ApplyMatrix
            }
            if (flt(c.f32((o1 + 0xCu)), 0.1f))
            {
                out = 0x80u;
            }
            q_ = c.f32((o1 + 0xCu));
            {
                c.call(0x30A468u, 0x15EFD0u, {I(o1), I(o1)}, {q_}); // sceVu0DivVector
            }
            if ((((flt(c.f32(o1), 0.0f) || flt(4095.9f, c.f32(o1))) || flt(c.f32((o1 + 0x4u)), 0.0f)) || flt(4095.9f, c.f32((o1 + 0x4u)))))
            {
                out = 0x80u;
            }
            if ((((i != 0u) && (out == 0u)) && (lastOut == 0u)))
            {
                c.call(0x15B138u, 0x15F064u, {I((pos + (i - 1u) * 16u)), I(color), I(0u), I(8u), I(2u), I(o0)}); // Gp_draw_line
            }
            lastOut = out;
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// Draw_Line_sc (Draw_Line_sc)
template <class Env>
bool f15F0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // point
    uint32_t pos{};
    uint32_t num{};
    uint32_t color{};
    uint8_t zTest{};
    uint8_t t1{};
    uint32_t lastOut{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t out{};
    pos = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    zTest = static_cast<uint8_t>(c.arg(3));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + (1u >> 5) * 4u)) & (0x80000000u >> ((1u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    if (!(zTest != 0))
    {
        c.put32(o0, 0x20u);
        c.put64((o0 + 0x30u), UINT64_C(0x30000));
    }
    num = num + 1u;
    lastOut = 0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(o1, (fadd(c.f32((pos + i * 16u)), toFloat((sub(2048, (quotient(c.s32(0x3C1180u), 2))))))));
            c.putF((o1 + 0x4u), (fadd(c.f32(((pos + i * 16u) + 0x4u)), toFloat(c.s32(0x586B80u)))));
            c.putF((o1 + 0x8u), c.f32(((pos + i * 16u) + 0x8u)));
            c.putF((o1 + 0xCu), 1.0f);
            c.call(0x30A468u, 0x15F1B8u, {I(o1), I(o1)}, {1.0f}); // sceVu0DivVector
            out = 0u;
            if ((((flt(c.f32(o1), 0.0f) || flt(4095.9f, c.f32(o1))) || flt(c.f32((o1 + 0x4u)), 0.0f)) || flt(4095.9f, c.f32((o1 + 0x4u)))))
            {
                out = 0x80u;
            }
            if ((((i != 0u) && (out == 0u)) && (lastOut == 0u)))
            {
                c.call(0x15B138u, 0x15F244u, {I((pos + (i - 1u) * 16u)), I(color), I(1u), I(8u), I(2u), I(o0)}); // Gp_draw_line
            }
            lastOut = out;
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// Circle_line2 (Circle_line2)
template <class Env>
bool f15F2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unnamed{};
    float unnamed_2{};
    uint32_t unnamed_3{};
    uint8_t unnamed_4{};
    int32_t unnamed_5{};
    unnamed = static_cast<uint32_t>(c.arg(0));
    unnamed_2 = c.argF(0);
    unnamed_3 = static_cast<uint32_t>(c.arg(1));
    unnamed_4 = static_cast<uint8_t>(c.arg(2));
    unnamed_5 = static_cast<int32_t>(c.arg(3));
done:
    return c.leave();
}

// Draw_Poly_sc (Draw_Poly_sc)
template <class Env>
bool f15F2B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t color{};
    pos = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    c.call(0x15B880u, 0x15F2CCu, {I(pos), I(color), I(1u), I(0x0u), I(8u), I(2u)}); // Gp_draw_poly4
done:
    return c.leave();
}

// drawCircleLine (drawCircleLine)
template <class Env>
bool f15F2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x2C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // line
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x70u; // mtx
    [[maybe_unused]] const uint32_t o4 = sp + 0xB0u; // pos
    uint32_t pStart{};
    uint32_t pEnd{};
    float radius{};
    uint32_t color{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self{};
    uint32_t o{};
    float lenXZ{};
    float x{};
    float t3{};
    float r{};
    float t4{};
    float len{};
    float x_2{};
    float t5{};
    float r_2{};
    float t6{};
    float t7{};
    float ang{};
    float t8{};
    uint32_t trans{};
    float vx{};
    uint32_t self_2{};
    float vx_2{};
    float vy{};
    uint32_t self_3{};
    float vy_2{};
    uint32_t self_4{};
    float vx_3{};
    float vy_3{};
    uint32_t self_5{};
    float vx_4{};
    uint32_t self_6{};
    float vx_5{};
    float vy_4{};
    uint32_t self_7{};
    float vy_5{};
    uint32_t self_8{};
    float vx_6{};
    float vy_6{};
    uint32_t self_9{};
    float vx_7{};
    uint32_t self_10{};
    float vx_8{};
    float vz{};
    uint32_t self_11{};
    float vx_9{};
    float vy_7{};
    float vz_2{};
    uint32_t self_12{};
    float vy_8{};
    float vz_3{};
    uint32_t self_13{};
    float vx_10{};
    float vy_9{};
    float vz_4{};
    uint32_t self_14{};
    float vx_11{};
    float vz_5{};
    uint32_t self_15{};
    float vx_12{};
    float vy_10{};
    float vz_6{};
    uint32_t self_16{};
    float vy_11{};
    float vz_7{};
    uint32_t self_17{};
    float vx_13{};
    float vy_12{};
    float vz_8{};
    uint32_t self_18{};
    float vx_14{};
    float vz_9{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dst{};
    uint32_t src{};
    int32_t num{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    pStart = static_cast<uint32_t>(c.arg(0));
    pEnd = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    color = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x50u);
    t1 = o0;
    t2 = 4;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    self = pEnd;
    o = pStart;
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
    x = (fadd((fmul(c.f32(o1), c.f32(o1))), (fmul(c.f32((o1 + 0x8u)), c.f32((o1 + 0x8u))))));
    {
        t4 = fsqrt(x);
        r = t4;
        t3 = r;
    }
    lenXZ = t3;
    x_2 = (fadd((fadd((fmul(c.f32(o1), c.f32(o1))), (fmul(c.f32((o1 + 0x4u)), c.f32((o1 + 0x4u)))))), (fmul(c.f32((o1 + 0x8u)), c.f32((o1 + 0x8u))))));
    {
        t6 = fsqrt(x_2);
        r_2 = t6;
        t5 = r_2;
    }
    len = t5;
    {
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((o3 + 0x30u), vf4);
            c.putQuad((o3 + 0x20u), vf5);
            c.putQuad((o3 + 0x10u), vf6);
            c.putQuad(o3, vf7);
        }
    }
    c.call(0x1F8180u, 0x15F44Cu, {}, {c.f32((o1 + 0x4u)), lenXZ}); // capVu0Atan2
    t7 = c.f0();
    ang = fneg(t7);
    {
        c.call(0x30A700u, 0x15F45Cu, {I(o3), I(o3)}, {ang}); // sceVu0RotMatrixX
    }
    c.call(0x1F8180u, 0x15F468u, {}, {c.f32(o1), c.f32((o1 + 0x8u))}); // capVu0Atan2
    t8 = c.f0();
    {
        c.call(0x30A7B8u, 0x15F478u, {I(o3), I(o3)}, {t8}); // sceVu0RotMatrixY
    }
    trans = pStart;
    {
        c.call(0x30A538u, 0x15F484u, {I((o3 + 0x30u)), I(trans)}); // sceVu0CopyVector
    }
    c.unset(o4, 0x120u);
    vx = fneg(radius);
    {
        c.putF(o4, vx);
        c.putF((o4 + 0x4u), 0.0f);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    self_2 = (o4 + 0x10u);
    vx_2 = (fdiv(fneg(radius), 1.414f));
    vy = (fdiv(radius, 1.414f));
    {
        c.putF(self_2, vx_2);
        c.putF((self_2 + 0x4u), vy);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o4 + 0x20u);
    vy_2 = radius;
    {
        c.putF(self_3, 0.0f);
        c.putF((self_3 + 0x4u), vy_2);
        c.putF((self_3 + 0x8u), 0.0f);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (o4 + 0x30u);
    vx_3 = (fdiv(radius, 1.414f));
    vy_3 = (fdiv(radius, 1.414f));
    {
        c.putF(self_4, vx_3);
        c.putF((self_4 + 0x4u), vy_3);
        c.putF((self_4 + 0x8u), 0.0f);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    self_5 = (o4 + 0x40u);
    vx_4 = radius;
    {
        c.putF(self_5, vx_4);
        c.putF((self_5 + 0x4u), 0.0f);
        c.putF((self_5 + 0x8u), 0.0f);
        c.putF((self_5 + 0xCu), 1.0f);
    }
    self_6 = (o4 + 0x50u);
    vx_5 = (fdiv(radius, 1.414f));
    vy_4 = (fdiv(fneg(radius), 1.414f));
    {
        c.putF(self_6, vx_5);
        c.putF((self_6 + 0x4u), vy_4);
        c.putF((self_6 + 0x8u), 0.0f);
        c.putF((self_6 + 0xCu), 1.0f);
    }
    self_7 = (o4 + 0x60u);
    vy_5 = fneg(radius);
    {
        c.putF(self_7, 0.0f);
        c.putF((self_7 + 0x4u), vy_5);
        c.putF((self_7 + 0x8u), 0.0f);
        c.putF((self_7 + 0xCu), 1.0f);
    }
    self_8 = (o4 + 0x70u);
    vx_6 = (fdiv(fneg(radius), 1.414f));
    vy_6 = (fdiv(fneg(radius), 1.414f));
    {
        c.putF(self_8, vx_6);
        c.putF((self_8 + 0x4u), vy_6);
        c.putF((self_8 + 0x8u), 0.0f);
        c.putF((self_8 + 0xCu), 1.0f);
    }
    self_9 = (o4 + 0x80u);
    vx_7 = fneg(radius);
    {
        c.putF(self_9, vx_7);
        c.putF((self_9 + 0x4u), 0.0f);
        c.putF((self_9 + 0x8u), 0.0f);
        c.putF((self_9 + 0xCu), 1.0f);
    }
    self_10 = (o4 + 0x90u);
    vx_8 = fneg(radius);
    vz = len;
    {
        c.putF(self_10, vx_8);
        c.putF((self_10 + 0x4u), 0.0f);
        c.putF((self_10 + 0x8u), vz);
        c.putF((self_10 + 0xCu), 1.0f);
    }
    self_11 = (o4 + 0xA0u);
    vx_9 = (fdiv(fneg(radius), 1.414f));
    vy_7 = (fdiv(radius, 1.414f));
    vz_2 = len;
    {
        c.putF(self_11, vx_9);
        c.putF((self_11 + 0x4u), vy_7);
        c.putF((self_11 + 0x8u), vz_2);
        c.putF((self_11 + 0xCu), 1.0f);
    }
    self_12 = (o4 + 0xB0u);
    vy_8 = radius;
    vz_3 = len;
    {
        c.putF(self_12, 0.0f);
        c.putF((self_12 + 0x4u), vy_8);
        c.putF((self_12 + 0x8u), vz_3);
        c.putF((self_12 + 0xCu), 1.0f);
    }
    self_13 = (o4 + 0xC0u);
    vx_10 = (fdiv(radius, 1.414f));
    vy_9 = (fdiv(radius, 1.414f));
    vz_4 = len;
    {
        c.putF(self_13, vx_10);
        c.putF((self_13 + 0x4u), vy_9);
        c.putF((self_13 + 0x8u), vz_4);
        c.putF((self_13 + 0xCu), 1.0f);
    }
    self_14 = (o4 + 0xD0u);
    vx_11 = radius;
    vz_5 = len;
    {
        c.putF(self_14, vx_11);
        c.putF((self_14 + 0x4u), 0.0f);
        c.putF((self_14 + 0x8u), vz_5);
        c.putF((self_14 + 0xCu), 1.0f);
    }
    self_15 = (o4 + 0xE0u);
    vx_12 = (fdiv(radius, 1.414f));
    vy_10 = (fdiv(fneg(radius), 1.414f));
    vz_6 = len;
    {
        c.putF(self_15, vx_12);
        c.putF((self_15 + 0x4u), vy_10);
        c.putF((self_15 + 0x8u), vz_6);
        c.putF((self_15 + 0xCu), 1.0f);
    }
    self_16 = (o4 + 0xF0u);
    vy_11 = fneg(radius);
    vz_7 = len;
    {
        c.putF(self_16, 0.0f);
        c.putF((self_16 + 0x4u), vy_11);
        c.putF((self_16 + 0x8u), vz_7);
        c.putF((self_16 + 0xCu), 1.0f);
    }
    self_17 = (o4 + 0x100u);
    vx_13 = (fdiv(fneg(radius), 1.414f));
    vy_12 = (fdiv(fneg(radius), 1.414f));
    vz_8 = len;
    {
        c.putF(self_17, vx_13);
        c.putF((self_17 + 0x4u), vy_12);
        c.putF((self_17 + 0x8u), vz_8);
        c.putF((self_17 + 0xCu), 1.0f);
    }
    self_18 = (o4 + 0x110u);
    vx_14 = fneg(radius);
    vz_9 = len;
    {
        c.putF(self_18, vx_14);
        c.putF((self_18 + 0x4u), 0.0f);
        c.putF((self_18 + 0x8u), vz_9);
        c.putF((self_18 + 0xCu), 1.0f);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 18)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            dst = (o4 + static_cast<uint32_t>(i) * 16u);
            src = (o4 + static_cast<uint32_t>(i) * 16u);
            {
                c.call(0x30A2B0u, 0x15F624u, {I(dst), I(o3), I(src)}); // sceVu0ApplyMatrix
            }
        }
        i = add(i, 1);
    }
    c.call(0x15EF10u, 0x15F64Cu, {I(o4), I(9u), I(color), I8(1u)}); // Draw_Line2
    c.call(0x15EF10u, 0x15F660u, {I((o4 + 0x90u)), I(9u), I(color), I8(1u)}); // Draw_Line2
    num = 8;
    i_2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(num != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.putF(o0, c.f32((o4 + static_cast<uint32_t>(i_2) * 16u)));
            c.putF((o0 + 0x4u), c.f32(((o4 + static_cast<uint32_t>(i_2) * 16u) + 0x4u)));
            c.putF((o0 + 0x8u), c.f32(((o4 + static_cast<uint32_t>(i_2) * 16u) + 0x8u)));
            c.putF((o0 + 0x10u), c.f32((o4 + static_cast<uint32_t>((add(i_2, 9))) * 16u)));
            c.putF((o0 + 0x14u), c.f32(((o4 + static_cast<uint32_t>((add(i_2, 9))) * 16u) + 0x4u)));
            c.putF((o0 + 0x18u), c.f32(((o4 + static_cast<uint32_t>((add(i_2, 9))) * 16u) + 0x8u)));
            c.call(0x15EF10u, 0x15F6B0u, {I(o0), I(2u), I(color), I8(1u)}); // Draw_Line2
        }
        i_2 = add(i_2, 1);
        num = sub(num, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// drawLocator (drawLocator)
template <class Env>
bool f15F700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // line
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o35 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o36 = sp + 0x40u; // a temporary
    uint32_t mtx{};
    float size{};
    uint32_t t1{};
    int32_t t2{};
    float vx{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    float vx_2{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t self_2{};
    uint32_t t14{};
    float vy{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t self_3{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    float vy_2{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t self_4{};
    uint32_t t26{};
    float vz{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t self_5{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    float vz_2{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t self_6{};
    uint32_t t38{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    mtx = static_cast<uint32_t>(c.arg(0));
    size = c.argF(0);
    c.unset(o0, 0x20u);
    t1 = o0;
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
    c.unset(o1, 0x10u);
    t3 = mtx;
    vx = fneg(size);
    {
        c.putF(o2, vx);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o2);
            c.putQuad(o3, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15F794u, {I(o3), I(t3), I(o3)}); // sceVu0ApplyMatrix
            t4 = o3;
        }
        {
            vf4 = c.quad(t4);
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
        t5 = o0;
    }
    c.unset(o4, 0x10u);
    t6 = mtx;
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.0f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o5);
            c.putQuad(o6, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15F7E0u, {I(o6), I(t6), I(o6)}); // sceVu0ApplyMatrix
            t7 = o6;
        }
        {
            vf4 = c.quad(t7);
            c.putQuad(o4, vf4);
        }
    }
    self = (o0 + 0x10u);
    {
        if (self != o4)
        {
            c.putF(self, c.f32(o4));
            c.putF((self + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((self + 0x8u), c.f32((o4 + 0x8u)));
        }
        t8 = self;
    }
    c.call(0x15EF10u, 0x15F818u, {I(o0), I(2u), I(0xFFA0A0A0u), I8(1u)}); // Draw_Line2
    c.unset(o7, 0x10u);
    t9 = mtx;
    {
        c.putF(o8, 0.0f);
        c.putF((o8 + 0x4u), 0.0f);
        c.putF((o8 + 0x8u), 0.0f);
        c.putF((o8 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o8);
            c.putQuad(o9, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15F840u, {I(o9), I(t9), I(o9)}); // sceVu0ApplyMatrix
            t10 = o9;
        }
        {
            vf4 = c.quad(t10);
            c.putQuad(o7, vf4);
        }
    }
    {
        if (o0 != o7)
        {
            c.putF(o0, c.f32(o7));
            c.putF((o0 + 0x4u), c.f32((o7 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o7 + 0x8u)));
        }
        t11 = o0;
    }
    c.unset(o10, 0x10u);
    t12 = mtx;
    vx_2 = size;
    {
        c.putF(o11, vx_2);
        c.putF((o11 + 0x4u), 0.0f);
        c.putF((o11 + 0x8u), 0.0f);
        c.putF((o11 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o11);
            c.putQuad(o12, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15F88Cu, {I(o12), I(t12), I(o12)}); // sceVu0ApplyMatrix
            t13 = o12;
        }
        {
            vf4 = c.quad(t13);
            c.putQuad(o10, vf4);
        }
    }
    self_2 = (o0 + 0x10u);
    {
        if (self_2 != o10)
        {
            c.putF(self_2, c.f32(o10));
            c.putF((self_2 + 0x4u), c.f32((o10 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o10 + 0x8u)));
        }
        t14 = self_2;
    }
    c.call(0x15EF10u, 0x15F8C4u, {I(o0), I(2u), I(0xFF0000FFu), I8(1u)}); // Draw_Line2
    c.unset(o13, 0x10u);
    t15 = mtx;
    vy = fneg(size);
    {
        c.putF(o14, 0.0f);
        c.putF((o14 + 0x4u), vy);
        c.putF((o14 + 0x8u), 0.0f);
        c.putF((o14 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o14);
            c.putQuad(o15, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15F8ECu, {I(o15), I(t15), I(o15)}); // sceVu0ApplyMatrix
            t16 = o15;
        }
        {
            vf4 = c.quad(t16);
            c.putQuad(o13, vf4);
        }
    }
    {
        if (o0 != o13)
        {
            c.putF(o0, c.f32(o13));
            c.putF((o0 + 0x4u), c.f32((o13 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o13 + 0x8u)));
        }
        t17 = o0;
    }
    c.unset(o16, 0x10u);
    t18 = mtx;
    {
        c.putF(o17, 0.0f);
        c.putF((o17 + 0x4u), 0.0f);
        c.putF((o17 + 0x8u), 0.0f);
        c.putF((o17 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o17);
            c.putQuad(o18, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15F938u, {I(o18), I(t18), I(o18)}); // sceVu0ApplyMatrix
            t19 = o18;
        }
        {
            vf4 = c.quad(t19);
            c.putQuad(o16, vf4);
        }
    }
    self_3 = (o0 + 0x10u);
    {
        if (self_3 != o16)
        {
            c.putF(self_3, c.f32(o16));
            c.putF((self_3 + 0x4u), c.f32((o16 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o16 + 0x8u)));
        }
        t20 = self_3;
    }
    c.call(0x15EF10u, 0x15F970u, {I(o0), I(2u), I(0xFFA0A0A0u), I8(1u)}); // Draw_Line2
    c.unset(o19, 0x10u);
    t21 = mtx;
    {
        c.putF(o20, 0.0f);
        c.putF((o20 + 0x4u), 0.0f);
        c.putF((o20 + 0x8u), 0.0f);
        c.putF((o20 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o20);
            c.putQuad(o21, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15F998u, {I(o21), I(t21), I(o21)}); // sceVu0ApplyMatrix
            t22 = o21;
        }
        {
            vf4 = c.quad(t22);
            c.putQuad(o19, vf4);
        }
    }
    {
        if (o0 != o19)
        {
            c.putF(o0, c.f32(o19));
            c.putF((o0 + 0x4u), c.f32((o19 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o19 + 0x8u)));
        }
        t23 = o0;
    }
    c.unset(o22, 0x10u);
    t24 = mtx;
    vy_2 = size;
    {
        c.putF(o23, 0.0f);
        c.putF((o23 + 0x4u), vy_2);
        c.putF((o23 + 0x8u), 0.0f);
        c.putF((o23 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o23);
            c.putQuad(o24, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15F9E4u, {I(o24), I(t24), I(o24)}); // sceVu0ApplyMatrix
            t25 = o24;
        }
        {
            vf4 = c.quad(t25);
            c.putQuad(o22, vf4);
        }
    }
    self_4 = (o0 + 0x10u);
    {
        if (self_4 != o22)
        {
            c.putF(self_4, c.f32(o22));
            c.putF((self_4 + 0x4u), c.f32((o22 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o22 + 0x8u)));
        }
        t26 = self_4;
    }
    c.call(0x15EF10u, 0x15FA1Cu, {I(o0), I(2u), I(0xFF00FF00u), I8(1u)}); // Draw_Line2
    c.unset(o25, 0x10u);
    t27 = mtx;
    vz = fneg(size);
    {
        c.putF(o26, 0.0f);
        c.putF((o26 + 0x4u), 0.0f);
        c.putF((o26 + 0x8u), vz);
        c.putF((o26 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o26);
            c.putQuad(o27, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15FA44u, {I(o27), I(t27), I(o27)}); // sceVu0ApplyMatrix
            t28 = o27;
        }
        {
            vf4 = c.quad(t28);
            c.putQuad(o25, vf4);
        }
    }
    {
        if (o0 != o25)
        {
            c.putF(o0, c.f32(o25));
            c.putF((o0 + 0x4u), c.f32((o25 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o25 + 0x8u)));
        }
        t29 = o0;
    }
    c.unset(o28, 0x10u);
    t30 = mtx;
    {
        c.putF(o29, 0.0f);
        c.putF((o29 + 0x4u), 0.0f);
        c.putF((o29 + 0x8u), 0.0f);
        c.putF((o29 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o29);
            c.putQuad(o30, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15FA90u, {I(o30), I(t30), I(o30)}); // sceVu0ApplyMatrix
            t31 = o30;
        }
        {
            vf4 = c.quad(t31);
            c.putQuad(o28, vf4);
        }
    }
    self_5 = (o0 + 0x10u);
    {
        if (self_5 != o28)
        {
            c.putF(self_5, c.f32(o28));
            c.putF((self_5 + 0x4u), c.f32((o28 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o28 + 0x8u)));
        }
        t32 = self_5;
    }
    c.call(0x15EF10u, 0x15FAC8u, {I(o0), I(2u), I(0xFFA0A0A0u), I8(1u)}); // Draw_Line2
    c.unset(o31, 0x10u);
    t33 = mtx;
    {
        c.putF(o32, 0.0f);
        c.putF((o32 + 0x4u), 0.0f);
        c.putF((o32 + 0x8u), 0.0f);
        c.putF((o32 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o32);
            c.putQuad(o33, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15FAF0u, {I(o33), I(t33), I(o33)}); // sceVu0ApplyMatrix
            t34 = o33;
        }
        {
            vf4 = c.quad(t34);
            c.putQuad(o31, vf4);
        }
    }
    {
        if (o0 != o31)
        {
            c.putF(o0, c.f32(o31));
            c.putF((o0 + 0x4u), c.f32((o31 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o31 + 0x8u)));
        }
        t35 = o0;
    }
    c.unset(o34, 0x10u);
    t36 = mtx;
    vz_2 = size;
    {
        c.putF(o35, 0.0f);
        c.putF((o35 + 0x4u), 0.0f);
        c.putF((o35 + 0x8u), vz_2);
        c.putF((o35 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o35);
            c.putQuad(o36, vf4);
        }
        {
            c.call(0x30A2B0u, 0x15FB3Cu, {I(o36), I(t36), I(o36)}); // sceVu0ApplyMatrix
            t37 = o36;
        }
        {
            vf4 = c.quad(t37);
            c.putQuad(o34, vf4);
        }
    }
    self_6 = (o0 + 0x10u);
    {
        if (self_6 != o34)
        {
            c.putF(self_6, c.f32(o34));
            c.putF((self_6 + 0x4u), c.f32((o34 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o34 + 0x8u)));
        }
        t38 = self_6;
    }
    c.call(0x15EF10u, 0x15FB70u, {I(o0), I(2u), I(0xFFFF0000u), I8(1u)}); // Draw_Line2
done:
    c.setVf(4, vf4);
    return c.leave();
}

// drawArrow (drawArrow)
template <class Env>
bool f15FB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unnamed{};
    uint32_t unnamed_2{};
    uint32_t unnamed_3{};
    unnamed = static_cast<uint32_t>(c.arg(0));
    unnamed_2 = static_cast<uint32_t>(c.arg(1));
    unnamed_3 = static_cast<uint32_t>(c.arg(2));
done:
    return c.leave();
}

// drawArrow3D (drawArrow3D)
template <class Env>
bool f15FBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unnamed{};
    uint32_t unnamed_2{};
    float unnamed_3{};
    uint32_t unnamed_4{};
    unnamed = static_cast<uint32_t>(c.arg(0));
    unnamed_2 = static_cast<uint32_t>(c.arg(1));
    unnamed_3 = c.argF(0);
    unnamed_4 = static_cast<uint32_t>(c.arg(2));
done:
    return c.leave();
}

// Trans (Trans)
template <class Env>
bool f15FBA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1538F0u, 0x15FBB8u, {}); // Trans_Clipmatrix_set
    c.call(0x2C54E8u, 0x15FBC4u, {I(c.u32(0x3C2FB0u))}); // cScrSpriteDraw::drawInit
    c.call(0x30F650u, 0x15FBCCu, {}); // ObjTrans
    c.call(0x2C3818u, 0x15FBD8u, {I(c.u32(0x3C2F84u))}); // cScenario::trans
    c.call(0x2AF028u, 0x15FBE4u, {I(c.u32(0x3C23A4u))}); // cMessage::draw
    c.call(0x2FB310u, 0x15FBECu, {}); // TransEsp
    c.call(0x1410A8u, 0x15FBF8u, {I(c.u32(0x3BD6E8u))}); // cCockpit::trans
    c.call(0x160B90u, 0x15FC04u, {I(c.u32(0x3BD930u))}); // cSubScr::trans
done:
    return c.leave();
}

// ---- ntb/src/cSubScr.cpp

// cSubScr::entry (SubSlotTable_register)
template <class Env>
bool f15FCB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pScr{};
    int32_t id{};
    int32_t no{};
    int32_t t1{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pScr = static_cast<uint32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    c.call(0x15FD68u, 0x15FCDCu, {I(self)}); // cSubScr::getFreeNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no < 0)
    {
        result = 0u;
        goto done;
    }
    c.put32(((self + static_cast<uint32_t>(no) * 8u) + 0x4u), pScr);
    c.put32((self + static_cast<uint32_t>(no) * 8u), id);
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cSubScr::search (func_0015FD18)
template <class Env>
bool f15FD18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id == (-1))
    {
        result = 0x0u;
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 9)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((self + static_cast<uint32_t>(i) * 8u)) == id)
            {
                result = c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x4u));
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

// cSubScr::getFreeNo (func_0015FD68)
template <class Env>
bool f15FD68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 9)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x4u)) == 0x0u)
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

// cSubScr::init (func_0015FD98)
template <class Env>
bool f15FD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x15FDC0u, {I(self), I(0), I(0x48u)}); // memset
    c.call(0x15FCB8u, 0x15FDD4u, {I(self), I((self + 0x60u)), I(0)}); // cSubScr::entry
    c.call(0x15FCB8u, 0x15FDE4u, {I(self), I((self + 0x310u)), I(1)}); // cSubScr::entry
    c.call(0x15FCB8u, 0x15FDF4u, {I(self), I((self + 0x620u)), I(2)}); // cSubScr::entry
    c.call(0x15FCB8u, 0x15FE04u, {I(self), I((self + 0x730u)), I(3)}); // cSubScr::entry
    c.call(0x15FCB8u, 0x15FE14u, {I(self), I((self + 0x880u)), I(4)}); // cSubScr::entry
    c.call(0x15FCB8u, 0x15FE24u, {I(self), I((self + 0x9C0u)), I(5)}); // cSubScr::entry
    c.call(0x15FCB8u, 0x15FE34u, {I(self), I((self + 0xBA0u)), I(8)}); // cSubScr::entry
    c.call(0x15FCB8u, 0x15FE44u, {I(self), I((self + 0xC40u)), I(7)}); // cSubScr::entry
    c.call(0x15FCB8u, 0x15FE54u, {I(self), I((self + 0xAE0u)), I(6)}); // cSubScr::entry
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 9)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x4u)) != 0)
            {
                t1 = c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x4u));
                t2 = c.u32((t1 + 0x70u)); // the table of cSubScrBase
                c.callAt(c.u32((t2 + 0xCu)), 0x15FE78u, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x8u))))}); // init__11cSubScrBase
            }
        }
        i = add(i, 1);
    }
    c.put32((self + 0x48u), (-1));
    c.put16((self + 0x50u), 0);
    c.put32((self + 0xED0u), 0u);
    c.put8((self + 0xED4u), 0u);
    {
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 9)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32(((self + static_cast<uint32_t>(i_2) * 4u) + 0xEE8u), (-1));
            }
            i_2 = add(i_2, 1);
        }
        c.put8((self + 0xF15u), 0u);
    }
done:
    return c.leave();
}

// cSubScr::clearHistory (func_0015FEE0)
template <class Env>
bool f15FEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xEE8u), (-1));
            }
            i = add(i, 1);
        }
        c.put8((self + 0xF15u), 0u);
    }
done:
    return c.leave();
}

// cSubScr::forceClose (func_0015FF10)
template <class Env>
bool f15FF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t pScr{};
    uint32_t t2{};
    uint32_t t3{};
    uint8_t on{};
    uint8_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + (4u >> 5) * 4u)) & (0x80000000u >> ((4u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        c.call(0x161288u, 0x15FF4Cu, {I(self)}); // cSubScr::getScreen
        t2 = static_cast<uint32_t>(c.v0());
        pScr = t2;
        if (pScr != 0)
        {
            t3 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
            c.callAt(c.u32((t3 + 0x1Cu)), 0x15FF6Cu, {I(pScr + static_cast<uint32_t>(c.s16((t3 + 0x18u))))}); // close__11cSubScrBase
        }
        c.put32((self + 0x48u), (-1));
        {
            t4 = static_cast<uint8_t>((c.u32((0x747A80u + (0xDu >> 5) * 4u)) & (0x80000000u >> ((0xDu & 0x1Fu) & 31u))) != 0u);
        }
        on = t4;
        c.put32(0x747A78u, c.u32((self + 0xEE0u)));
        c.put32(0x747A80u, c.u32((self + 0xEE4u)));
        if (on != 0)
        {
            {
                t5 = (0x747A80u + (0xDu >> 5) * 4u);
                c.put32(t5, c.u32(t5) | (0x80000000u >> ((0xDu & 0x1Fu) & 31u)));
            }
        }
        else
        {
            {
                t6 = (0x747A80u + (0xDu >> 5) * 4u);
                c.put32(t6, c.u32(t6) & (~(0x80000000u >> ((0xDu & 0x1Fu) & 31u))));
            }
        }
        {
            t7 = (0x747A84u + (4u >> 5) * 4u);
            c.put32(t7, c.u32(t7) & (~(0x80000000u >> ((4u & 0x1Fu) & 31u))));
        }
        c.put8((self + 0xED4u), 0u);
        c.put16((self + 0x50u), 0);
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 9)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xEE8u), (-1));
                }
                i = add(i, 1);
            }
            c.put8((self + 0xF15u), 0u);
        }
    }
done:
    return c.leave();
}
}

extern const Function kCode15[138] = {
    {"cParts__dtor", 0x150048u, &callEntry<&f150048<kamite::native::RealEnv>>},
    {"func_00150078", 0x150078u, &callEntry<&f150078<kamite::native::RealEnv>>},
    {"func_00150098", 0x150098u, &callEntry<&f150098<kamite::native::RealEnv>>},
    {"func_001500C0", 0x1500C0u, &callEntry<&f1500C0<kamite::native::RealEnv>>},
    {"func_00150100", 0x150100u, &callEntry<&f150100<kamite::native::RealEnv>>},
    {"cParts_setRotationOrder", 0x150128u, &leafEntry<&f150128<kamite::native::RealEnv>>},
    {"cParts_calcLocal", 0x150138u, &callEntry<&f150138<kamite::native::RealEnv>>},
    {"func_001503B8", 0x1503B8u, &callEntry<&f1503B8<kamite::native::RealEnv>>},
    {"List_destroyChildren", 0x150418u, &callEntry<&f150418<kamite::native::RealEnv>>},
    {"func_001504B0", 0x1504B0u, &callEntry<&f1504B0<kamite::native::RealEnv>>},
    {"EntPool_allocClearSmall", 0x150538u, &callEntry<&f150538<kamite::native::RealEnv>>},
    {"ObjList_queueObj", 0x1505A8u, &callEntry<&f1505A8<kamite::native::RealEnv>>},
    {"func_00150608", 0x150608u, &callEntry<&f150608<kamite::native::RealEnv>>},
    {"GetOrInitSingletonD_150638", 0x150638u, &callEntry<&f150638<kamite::native::RealEnv>>},
    {"Forward150608_1506C8", 0x1506C8u, &callEntry<&f1506C8<kamite::native::RealEnv>>},
    {"func_001506F0", 0x1506F0u, &callEntry<&f1506F0<kamite::native::RealEnv>>},
    {"func_00150710", 0x150710u, &leafEntry<&f150710<kamite::native::RealEnv>>},
    {"func_00150738", 0x150738u, &leafEntry<&f150738<kamite::native::RealEnv>>},
    {"func_00150778", 0x150778u, &leafEntry<&f150778<kamite::native::RealEnv>>},
    {"func_001507B8", 0x1507B8u, &leafEntry<&f1507B8<kamite::native::RealEnv>>},
    {"VecRotVec", 0x150830u, &callEntry<&f150830<kamite::native::RealEnv>>},
    {"VecRotY", 0x150888u, &callEntry<&f150888<kamite::native::RealEnv>>},
    {"Tramp_func_0030A2B0_001508D8", 0x1508D8u, &callEntry<&f1508D8<kamite::native::RealEnv>>},
    {"EntryTable_constructPairs", 0x1508F8u, &callEntry<&f1508F8<kamite::native::RealEnv>>},
    {"func_001509A0", 0x1509A0u, &loopEntry<&f1509A0<kamite::native::RealEnv>>},
    {"func_00150AA8", 0x150AA8u, &callEntry<&f150AA8<kamite::native::RealEnv>>},
    {"func_00150C10", 0x150C10u, &callEntry<&f150C10<kamite::native::RealEnv>>},
    {"func_00150D78", 0x150D78u, &loopEntry<&f150D78<kamite::native::RealEnv>>},
    {"func_00151168", 0x151168u, &callEntry<&f151168<kamite::native::RealEnv>>},
    {"func_00151368", 0x151368u, &leafEntry<&f151368<kamite::native::RealEnv>>},
    {"func_00151398", 0x151398u, &callEntry<&f151398<kamite::native::RealEnv>>},
    {"func_00151630", 0x151630u, &leafEntry<&f151630<kamite::native::RealEnv>>},
    {"cIDBase_getSlotPtr", 0x1522C0u, &callEntry<&f1522C0<kamite::native::RealEnv>>},
    {"func_00152340", 0x152340u, &callEntry<&f152340<kamite::native::RealEnv>>},
    {"func_001523F8", 0x1523F8u, &callEntry<&f1523F8<kamite::native::RealEnv>>},
    {"func_00152428", 0x152428u, &callEntry<&f152428<kamite::native::RealEnv>>},
    {"func_00152448", 0x152448u, &callEntry<&f152448<kamite::native::RealEnv>>},
    {"func_00153158", 0x153158u, &callEntry<&f153158<kamite::native::RealEnv>>},
    {"cModel_aimIkPart", 0x153808u, &callEntry<&f153808<kamite::native::RealEnv>>},
    {"Trans_Clipmatrix_set", 0x1538F0u, &callEntry<&f1538F0<kamite::native::RealEnv>>},
    {"func_00154A90", 0x154A90u, &callEntry<&f154A90<kamite::native::RealEnv>>},
    {"func_00154DA0", 0x154DA0u, &callEntry<&f154DA0<kamite::native::RealEnv>>},
    {"func_00154E98", 0x154E98u, &loopEntry<&f154E98<kamite::native::RealEnv>>},
    {"func_00155138", 0x155138u, &callEntry<&f155138<kamite::native::RealEnv>>},
    {"func_001551C0", 0x1551C0u, &callEntry<&f1551C0<kamite::native::RealEnv>>},
    {"MdlObj_calcPktSize90", 0x1551E0u, &leafEntry<&f1551E0<kamite::native::RealEnv>>},
    {"func_00155248", 0x155248u, &callEntry<&f155248<kamite::native::RealEnv>>},
    {"func_001552D0", 0x1552D0u, &callEntry<&f1552D0<kamite::native::RealEnv>>},
    {"MdlObj_calcPktSize70", 0x1552F0u, &leafEntry<&f1552F0<kamite::native::RealEnv>>},
    {"func_00155358", 0x155358u, &callEntry<&f155358<kamite::native::RealEnv>>},
    {"func_00155678", 0x155678u, &callEntry<&f155678<kamite::native::RealEnv>>},
    {"func_00155800", 0x155800u, &loopEntry<&f155800<kamite::native::RealEnv>>},
    {"func_00155AE8", 0x155AE8u, &leafEntry<&f155AE8<kamite::native::RealEnv>>},
    {"func_00155BE8", 0x155BE8u, &leafEntry<&f155BE8<kamite::native::RealEnv>>},
    {"func_00155C68", 0x155C68u, &leafEntry<&f155C68<kamite::native::RealEnv>>},
    {"func_00155D60", 0x155D60u, &loopEntry<&f155D60<kamite::native::RealEnv>>},
    {"func_00155D98", 0x155D98u, &leafEntry<&f155D98<kamite::native::RealEnv>>},
    {"func_00155DC8", 0x155DC8u, &callEntry<&f155DC8<kamite::native::RealEnv>>},
    {"Forward155DC8_1563D0", 0x1563D0u, &callEntry<&f1563D0<kamite::native::RealEnv>>},
    {"F32toF16", 0x1563F0u, &leafEntry<&f1563F0<kamite::native::RealEnv>>},
    {"F16toF32", 0x156488u, &loopEntry<&f156488<kamite::native::RealEnv>>},
    {"func_001565A0", 0x1565A0u, &leafEntry<&f1565A0<kamite::native::RealEnv>>},
    {"LengthPositionToGivenLine", 0x1566C0u, &callEntry<&f1566C0<kamite::native::RealEnv>>},
    {"chack_point_line", 0x156918u, &leafEntry<&f156918<kamite::native::RealEnv>>},
    {"Triangle_edgePerp", 0x1569A0u, &leafEntry<&f1569A0<kamite::native::RealEnv>>},
    {"func_00156AC0", 0x156AC0u, &callEntry<&f156AC0<kamite::native::RealEnv>>},
    {"func_00156BE8", 0x156BE8u, &callEntry<&f156BE8<kamite::native::RealEnv>>},
    {"GetPointCalcPointLine", 0x157178u, &leafEntry<&f157178<kamite::native::RealEnv>>},
    {"GetDistCalcPointSegment", 0x157220u, &callEntry<&f157220<kamite::native::RealEnv>>},
    {"func_001573C8", 0x1573C8u, &loopEntry<&f1573C8<kamite::native::RealEnv>>},
    {"RoundFloat", 0x157498u, &leafEntry<&f157498<kamite::native::RealEnv>>},
    {"func_001574F0", 0x1574F0u, &leafEntry<&f1574F0<kamite::native::RealEnv>>},
    {"Forward1574F0_157540", 0x157540u, &callEntry<&f157540<kamite::native::RealEnv>>},
    {"setMotionInfo", 0x157568u, &callEntry<&f157568<kamite::native::RealEnv>>},
    {"func_00158198", 0x158198u, &loopEntry<&f158198<kamite::native::RealEnv>>},
    {"func_001582A0", 0x1582A0u, &callEntry<&f1582A0<kamite::native::RealEnv>>},
    {"GetField_2_158CC8", 0x158CC8u, &leafEntry<&f158CC8<kamite::native::RealEnv>>},
    {"func_00158FB8", 0x158FB8u, &leafEntry<&f158FB8<kamite::native::RealEnv>>},
    {"KeyTrack_sample", 0x159200u, &callEntry<&f159200<kamite::native::RealEnv>>},
    {"func_00159300", 0x159300u, &loopEntry<&f159300<kamite::native::RealEnv>>},
    {"func_00159490", 0x159490u, &leafEntry<&f159490<kamite::native::RealEnv>>},
    {"MotionIsHaveParam", 0x1594A0u, &loopEntry<&f1594A0<kamite::native::RealEnv>>},
    {"MotionGetParam", 0x159510u, &callEntry<&f159510<kamite::native::RealEnv>>},
    {"Obj0000_Set_Field_424_1595E8", 0x1595E8u, &leafEntry<&f1595E8<kamite::native::RealEnv>>},
    {"GetSeqSEBase", 0x1595F0u, &leafEntry<&f1595F0<kamite::native::RealEnv>>},
    {"func_001595F8", 0x1595F8u, &callEntry<&f1595F8<kamite::native::RealEnv>>},
    {"ClearFields_4_8_C_E_159998", 0x159998u, &leafEntry<&f159998<kamite::native::RealEnv>>},
    {"RecDecode_readHeader", 0x1599B0u, &callEntry<&f1599B0<kamite::native::RealEnv>>},
    {"func_00159AD0", 0x159AD0u, &callEntry<&f159AD0<kamite::native::RealEnv>>},
    {"QuantBox_decodeBounds", 0x159DA0u, &callEntry<&f159DA0<kamite::native::RealEnv>>},
    {"Quaternion_SetRotationAxis", 0x159FC8u, &callEntry<&f159FC8<kamite::native::RealEnv>>},
    {"Quaternion_AddRotationAxis", 0x15A040u, &callEntry<&f15A040<kamite::native::RealEnv>>},
    {"func_0015A190", 0x15A190u, &leafEntry<&f15A190<kamite::native::RealEnv>>},
    {"Quaternion_GetEulerXYZ", 0x15A3E8u, &callEntry<&f15A3E8<kamite::native::RealEnv>>},
    {"Quaternion_SetEulerXYZ", 0x15A590u, &callEntry<&f15A590<kamite::native::RealEnv>>},
    {"func_0015A6A0", 0x15A6A0u, &callEntry<&f15A6A0<kamite::native::RealEnv>>},
    {"Quaternion_SetVectorRotation", 0x15A878u, &leafEntry<&f15A878<kamite::native::RealEnv>>},
    {"Quaternion_SetCoordinateRotationZ", 0x15A9A0u, &callEntry<&f15A9A0<kamite::native::RealEnv>>},
    {"func_0015ABA0", 0x15ABA0u, &callEntry<&f15ABA0<kamite::native::RealEnv>>},
    {"Quat_rotatePoint", 0x15ADA0u, &leafEntry<&f15ADA0<kamite::native::RealEnv>>},
    {"func_0015AF30", 0x15AF30u, &callEntry<&f15AF30<kamite::native::RealEnv>>},
    {"Tramp_func_0015B0F0_0015B080_15B080", 0x15B080u, &callEntry<&f15B080<kamite::native::RealEnv>>},
    {"Tramp_func_0015B0C0_0015B0A0", 0x15B0A0u, &callEntry<&f15B0A0<kamite::native::RealEnv>>},
    {"func_0015B0C0", 0x15B0C0u, &leafEntry<&f15B0C0<kamite::native::RealEnv>>},
    {"PostInc_D_00566E10_0015B0F0_15B0F0", 0x15B0F0u, &leafEntry<&f15B0F0<kamite::native::RealEnv>>},
    {"Gp_draw_line", 0x15B138u, &callEntry<&f15B138<kamite::native::RealEnv>>},
    {"Gp_draw_poly3", 0x15B4D8u, &callEntry<&f15B4D8<kamite::native::RealEnv>>},
    {"Gp_draw_poly4", 0x15B880u, &callEntry<&f15B880<kamite::native::RealEnv>>},
    {"func_0015C410", 0x15C410u, &callEntry<&f15C410<kamite::native::RealEnv>>},
    {"func_0015C928", 0x15C928u, &callEntry<&f15C928<kamite::native::RealEnv>>},
    {"Gp_draw_polyG4", 0x15CD20u, &callEntry<&f15CD20<kamite::native::RealEnv>>},
    {"func_0015D168", 0x15D168u, &callEntry<&f15D168<kamite::native::RealEnv>>},
    {"func_0015D6E8", 0x15D6E8u, &callEntry<&f15D6E8<kamite::native::RealEnv>>},
    {"func_0015DB30", 0x15DB30u, &callEntry<&f15DB30<kamite::native::RealEnv>>},
    {"func_0015DDF8", 0x15DDF8u, &loopEntry<&f15DDF8<kamite::native::RealEnv>>},
    {"func_0015E0A0", 0x15E0A0u, &callEntry<&f15E0A0<kamite::native::RealEnv>>},
    {"func_0015E2E0", 0x15E2E0u, &callEntry<&f15E2E0<kamite::native::RealEnv>>},
    {"func_0015E510", 0x15E510u, &leafEntry<&f15E510<kamite::native::RealEnv>>},
    {"func_0015E708", 0x15E708u, &leafEntry<&f15E708<kamite::native::RealEnv>>},
    {"func_0015E8B8", 0x15E8B8u, &leafEntry<&f15E8B8<kamite::native::RealEnv>>},
    {"func_0015EAC8", 0x15EAC8u, &loopEntry<&f15EAC8<kamite::native::RealEnv>>},
    {"func_0015EC60", 0x15EC60u, &callEntry<&f15EC60<kamite::native::RealEnv>>},
    {"func_0015EEE0", 0x15EEE0u, &leafEntry<&f15EEE0<kamite::native::RealEnv>>},
    {"Draw_Line2", 0x15EF10u, &callEntry<&f15EF10<kamite::native::RealEnv>>},
    {"Draw_Line_sc", 0x15F0B8u, &callEntry<&f15F0B8<kamite::native::RealEnv>>},
    {"Circle_line2", 0x15F2A8u, &leafEntry<&f15F2A8<kamite::native::RealEnv>>},
    {"Draw_Poly_sc", 0x15F2B0u, &callEntry<&f15F2B0<kamite::native::RealEnv>>},
    {"drawCircleLine", 0x15F2E0u, &callEntry<&f15F2E0<kamite::native::RealEnv>>},
    {"drawLocator", 0x15F700u, &callEntry<&f15F700<kamite::native::RealEnv>>},
    {"drawArrow", 0x15FB98u, &leafEntry<&f15FB98<kamite::native::RealEnv>>},
    {"drawArrow3D", 0x15FBA0u, &leafEntry<&f15FBA0<kamite::native::RealEnv>>},
    {"Trans", 0x15FBA8u, &callEntry<&f15FBA8<kamite::native::RealEnv>>},
    {"SubSlotTable_register", 0x15FCB8u, &callEntry<&f15FCB8<kamite::native::RealEnv>>},
    {"func_0015FD18", 0x15FD18u, &loopEntry<&f15FD18<kamite::native::RealEnv>>},
    {"func_0015FD68", 0x15FD68u, &loopEntry<&f15FD68<kamite::native::RealEnv>>},
    {"func_0015FD98", 0x15FD98u, &callEntry<&f15FD98<kamite::native::RealEnv>>},
    {"func_0015FEE0", 0x15FEE0u, &loopEntry<&f15FEE0<kamite::native::RealEnv>>},
    {"func_0015FF10", 0x15FF10u, &callEntry<&f15FF10<kamite::native::RealEnv>>},
};
}
