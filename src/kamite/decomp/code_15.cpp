// Written by tools/decomp (decomp.h): the decomp's C at 0x150000 to 0x15FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00150048.c

// cParts__dtor
template <class Env>
bool f150048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x41ECA0u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x15006Cu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00150078
template <class Env>
bool f150078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x150418u, 0x15008Cu, {I(0x466470u)}); // List_destroyChildren
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00150098
template <class Env>
bool f150098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1504B0u, 0x1500B0u, {I(0x466470u), I(a0)}); // func_001504B0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001500c0.c

// func_001500C0
template <class Env>
bool f1500C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    if ((c.s32(0x747A34u) & 0x20000) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x150538u, 0x1500E8u, {I(0x466470u)}); // EntPool_allocClearSmall
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00150100
template <class Env>
bool f150100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1505A8u, 0x150118u, {I(0x466470u), I(a0)}); // ObjList_queueObj
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/cParts.c

// cParts_setRotationOrder
template <class Env>
bool f150128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    c.put8((arg0 + 0x140u), static_cast<int8_t>(arg1));
done:
    return c.leave();
}

// ---- src/cod/00150138.c

// cParts_calcLocal
template <class Env>
bool f150138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t part{};
    part = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, (fadd(c.f32((part + 0x100u)), c.f32((part + 0x130u)))));
    c.putF((sp + 0x4u), (fadd(c.f32((part + 0x104u)), c.f32((part + 0x134u)))));
    c.putF((sp + 0x8u), (fadd(c.f32((part + 0x108u)), c.f32((part + 0x138u)))));
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1F7DA0u, 0x15018Cu, {I(sp)}); // Adjust_theta_vec
    c.call(0x1476D0u, 0x150198u, {I(part), I(c.u32((part + 0xD0u)))}); // MtxInitTransVec
    c.call(0x147B60u, 0x1501ACu, {I(part), I(part), I(sp), I8(0u)}); // MtxMulRotVec
    c.call(0x147BF8u, 0x1501BCu, {I(part), I(part), I((part + 0x110u))}); // MtxMulScaleVec
done:
    return c.leave();
}

// ---- src/cod/001503b8.c

// func_001503B8
template <class Env>
bool f1503B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((sp + 0x30u), vf4);
    c.putQuad((sp + 0x20u), vf5);
    c.putQuad((sp + 0x10u), vf6);
    c.putQuad(sp, vf7);
    c.putF((sp + 0x30u), c.f32((a0 + 0xC0u)));
    c.putF((sp + 0x34u), c.f32((a0 + 0xC4u)));
    c.putF((sp + 0x38u), c.f32((a0 + 0xC8u)));
    c.call(0x147548u, 0x15040Cu, {I(a1), I((a0 + 0x80u)), I(sp)}); // MtxMultiply
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/00150418.c

// List_destroyChildren
template <class Env>
bool f150418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t child{};
    int32_t t1{};
    uint32_t block{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t next{};
    int32_t t2{};
    uint32_t ent{};
    uint32_t p{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9860u, 0x150438u, {I(static_cast<int32_t>(self)), I(0)}); // func_002A9860
    t1 = static_cast<int32_t>(c.v0());
    child = static_cast<uint32_t>(t1);
    once0 = 0u;
    for (;;)
    {
        if (!(child != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2A9860u, 0x150450u, {I(static_cast<int32_t>(self)), I(static_cast<int32_t>(child))}); // func_002A9860
            t2 = static_cast<int32_t>(c.v0());
            next = static_cast<uint32_t>(t2);
            ent = (c.u32((child + 0x214u)) + 0x8u);
            c.callAt(c.u32((ent + 0x4u)), 0x15046Cu, {I((child + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent))))), I(2)});
            child = next;
        }
    }
    block = c.u32(self);
    c.call(0x2A9790u, 0x150484u, {I(self)}); // func_002A9790
    if (block != 0x0u)
    {
        p = block;
        {
            t3 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x150498u, {I(t3), I(block)}); // cHeap_free
    }
done:
    return c.leave();
}

// func_001504B0
template <class Env>
bool f1504B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    int32_t size{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    c.call(0x150418u, 0x1504D0u, {I(self)}); // List_destroyChildren
    c.call(0x2A96C0u, 0x1504E0u, {I(544), I(num), I(16)}); // func_002A96C0
    t1 = static_cast<int32_t>(c.v0());
    size = t1;
    c.call(0x30EE08u, 0x1504F8u, {I(static_cast<uint32_t>(size)), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A96D8u, 0x150510u, {I(self), I(static_cast<int32_t>(t2)), I(544), I(num), I(16)}); // func_002A96D8
    c.put32((self + 0x18u), num);
    c.put32((self + 0x1Cu), num);
    c.put32((self + 0x24u), num);
    c.put32((self + 0x20u), size);
done:
    return c.leave();
}

// ---- src/cod/00150538.c

// EntPool_allocClearSmall
template <class Env>
bool f150538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ent{};
    int32_t t1{};
    uint32_t n{};
    uint32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A97A0u, 0x150550u, {I(self)}); // func_002A97A0
    t1 = static_cast<int32_t>(c.v0());
    ent = t1;
    if (ent == 0)
    {
        result = 0x0u;
        goto done;
    }
    n = (c.u32((self + 0x1Cu)) - 1u);
    c.put32((self + 0x1Cu), n);
    if (n < c.u32((self + 0x24u)))
    {
        c.put32((self + 0x24u), n);
    }
    c.call(0x3A52F0u, 0x15058Cu, {I(static_cast<uint32_t>(ent)), I(0), I(0x220u)}); // func_003A52F0
    c.call(0x14FF80u, 0x150594u, {I(static_cast<uint32_t>(ent))}); // func_0014FF80
    t2 = static_cast<int32_t>(c.v0());
    result = static_cast<uint32_t>(t2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e908.c

// ObjList_queueObj
template <class Env>
bool f1505A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t list_{};
    uint32_t obj{};
    list_ = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    if (obj != 0x0u)
    {
        c.put32((list_ + 0x1Cu), add(c.s32((list_ + 0x1Cu)), 1));
        c.callAt(c.u32((c.u32((obj + 0x214u)) + 0xCu)), 0x1505E8u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj + 0x214u)) + 0x8u)))))), I(2)});
        c.call(0x2A9800u, 0x1505F4u, {I(list_), I(obj)}); // func_002A9800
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

// ---- src/cod/001506f0.c

// func_001506F0
template <class Env>
bool f1506F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t v{};
    pos = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    c.call(0x30A538u, 0x150700u, {I(pos), I(v)}); // sceVu0CopyVector
done:
    return c.leave();
}

// ---- src/cod/00150710.c

// func_00150710
template <class Env>
bool f150710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    float y{};
    float z{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    c.putF(a0, x);
    c.putF((a0 + 0x4u), y);
    c.putF((a0 + 0x8u), z);
    c.putF((a0 + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// func_00150738
template <class Env>
bool f150738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t a{};
    uint32_t b{};
    d = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.putF(d, (fadd(c.f32(a), c.f32(b))));
    c.putF((d + 0x4u), (fadd(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
    c.putF((d + 0x8u), (fadd(c.f32((a + 0x8u)), c.f32((b + 0x8u)))));
    c.putF((d + 0xCu), 1.0f);
done:
    return c.leave();
}

// func_00150778
template <class Env>
bool f150778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t a{};
    uint32_t b{};
    d = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.putF(d, (fsub(c.f32(a), c.f32(b))));
    c.putF((d + 0x4u), (fsub(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
    c.putF((d + 0x8u), (fsub(c.f32((a + 0x8u)), c.f32((b + 0x8u)))));
    c.putF((d + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/001507b8.c

// func_001507B8
template <class Env>
bool f1507B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.putF(a0, (fmul(c.f32(a1), c.f32(a2))));
    c.putF((a0 + 0x4u), (fmul(c.f32((a1 + 0x4u)), c.f32((a2 + 0x4u)))));
    c.putF((a0 + 0x8u), (fmul(c.f32((a1 + 0x8u)), c.f32((a2 + 0x8u)))));
    c.putF((a0 + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00150830.c

// VecRotVec
template <class Env>
bool f150830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x147728u, 0x150858u, {I(sp), I(static_cast<uint32_t>(a2)), I8(static_cast<uint8_t>((a3 & 255)))}); // MtxInitRotVec
    c.call(0x1508D8u, 0x150868u, {I(static_cast<uint32_t>(a0)), I(sp), I(static_cast<uint32_t>(a1))}); // Tramp_func_0030A2B0_001508D8
done:
    return c.leave();
}

// ---- src/cod/0013da98.c

// VecRotY
template <class Env>
bool f150888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    float angle{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    angle = c.argF(0);
    c.call(0x147988u, 0x1508A8u, {I(sp)}, {angle}); // MtxInitRotY
    c.call(0x1508D8u, 0x1508B8u, {I(dst), I(sp), I(src)}); // Tramp_func_0030A2B0_001508D8
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_0030A2B0_001508D8
template <class Env>
bool f1508D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t src{};
    dst = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    c.call(0x30A2B0u, 0x1508E8u, {I(dst), I(mtx), I(src)}); // sceVu0ApplyMatrix
done:
    return c.leave();
}

// ---- src/cod/001508f8.c

// EntryTable_constructPairs
template <class Env>
bool f1508F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t entry_{};
    int32_t i{};
    uint32_t p{};
    int32_t j{};
    int32_t t1{};
    int32_t t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    entry_ = (self + 0x3DC88u);
    i = 449;
    for (;;)
    {
        {
            p = entry_;
            j = 1;
            for (;;)
            {
                {
                    c.call(0x2D5070u, 0x15094Cu, {I(p)}); // func_002D5070
                    p = p + static_cast<uint32_t>(8);
                }
                t1 = sub(j, 1);
                j = t1;
                if (!(t1 != (-1))) break;
                c.loop();
            }
            entry_ = entry_ + static_cast<uint32_t>(16);
        }
        t2 = sub(i, 1);
        i = t2;
        if (!(t2 != (-1))) break;
        c.loop();
    }
    c.put32((self + 0x8u), 0x2600);
    c.put32(self, 0);
    c.put32((self + 0xCu), 0);
    c.put32((self + 0x4u), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001509a0.c

// func_001509A0
template <class Env>
bool f1509A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint32_t q_{};
    int32_t i{};
    int32_t t1{};
    base = static_cast<uint32_t>(c.arg(0));
    c.put32((base + 0x3Cu), 0);
    q_ = (base + 0x3BF80u);
    i = 640;
    for (;;)
    {
        {
            c.put64((q_ - 0x40u), UINT64_C(0x70000002));
            c.put32((q_ - 0x38u), 0);
            c.put32((q_ - 0x34u), 0x50000002);
            c.put64((q_ - 0x30u), UINT64_C(0x1000000000008001));
            c.put64((q_ - 0x28u), UINT64_C(0xE));
            c.put64((q_ - 0x20u), UINT64_C(0xFF));
            c.put64((q_ - 0x18u), UINT64_C(0x3F));
            c.put32((q_ - 0xB8u), 0x11000000);
            c.put64((q_ - 0x98u), UINT64_C(0x50));
            c.put64((q_ - 0x90u), UINT64_C(0x0));
            c.put64((q_ - 0x88u), UINT64_C(0x51));
            c.put64((q_ - 0x78u), UINT64_C(0x52));
            c.put64((q_ - 0xB0u), UINT64_C(0x1000000000008004));
            c.put64((q_ - 0xA8u), UINT64_C(0xE));
            c.put64((q_ - 0x70u), UINT64_C(0x0));
            c.put64((q_ - 0x68u), UINT64_C(0x53));
            c.put64((q_ - 0x58u), UINT64_C(0x0));
            c.put32((q_ - 0x48u), 0);
            c.put64((q_ + 0x80u), UINT64_C(0x70000002));
            c.put32((q_ + 0x88u), 0);
            c.put32((q_ + 0x8Cu), 0x50000002);
            c.put64((q_ + 0x90u), UINT64_C(0x1000000000008001));
            c.put64((q_ + 0x98u), UINT64_C(0xE));
            c.put64((q_ + 0xA0u), UINT64_C(0xFF));
            c.put64((q_ + 0xA8u), UINT64_C(0x3F));
            c.put32((q_ + 0x8u), 0x11000000);
            c.put64((q_ + 0x28u), UINT64_C(0x50));
            c.put64((q_ + 0x30u), UINT64_C(0x0));
            c.put64((q_ + 0x38u), UINT64_C(0x51));
            c.put64((q_ + 0x48u), UINT64_C(0x52));
            c.put64((q_ + 0x10u), UINT64_C(0x1000000000008004));
            c.put64((q_ + 0x18u), UINT64_C(0xE));
            c.put64((q_ + 0x50u), UINT64_C(0x0));
            c.put64((q_ + 0x58u), UINT64_C(0x53));
            c.put64((q_ + 0x68u), UINT64_C(0x0));
            c.put32((q_ + 0x78u), 0);
            q_ = q_ - static_cast<uint32_t>(384);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0012e990.c

// func_00150AA8
template <class Env>
bool f150AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t p{};
    uint32_t m{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2E0DA8u, 0x150AECu, {I(80), I(88), I(0), I(5), I(0x41ECC0u), I(static_cast<int32_t>(c.u16((self + 0x3F8A8u)))), I(450)}); // printf_2E0DA8
    c.put32(sp, 320);
    c.call(0x2E0DA8u, 0x150B1Cu, {I(80), I(96), I(0), I(5), I(0x41ECD8u), I(static_cast<int32_t>(c.u8((self + 0x3F8AAu)))), I(static_cast<int32_t>(c.u8((self + 0x3F8ABu)))), I((add(static_cast<int32_t>(c.u8((self + 0x3F8AAu))), static_cast<int32_t>(c.u8((self + 0x3F8ABu))))))}, {}, 1); // printf_2E0DA8
    c.call(0x2E0DA8u, 0x150B40u, {I(80), I(112), I(0), I(5), I(0x41ED08u), I(c.s32((self + 0x3DC60u))), I(c.s32((self + 0x3DC64u)))}); // printf_2E0DA8
    c.call(0x2E0DA8u, 0x150B64u, {I(80), I(120), I(0), I(5), I(0x41ED28u), I(c.s32((self + 0x3DC78u))), I(c.s32((self + 0x3DC7Cu)))}); // printf_2E0DA8
    c.call(0x2E0DA8u, 0x150B88u, {I(80), I(128), I(0), I(5), I(0x41ED48u), I(c.s32((self + 0x3DC6Cu))), I(c.s32((self + 0x3DC70u)))}); // printf_2E0DA8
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
    m = 0xFFFFFFFFu;
    i = 150;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>((mul(i, 16)))) + 0x3C030u), m);
            c.put32(((self + static_cast<uint32_t>((mul(i, 16)))) + 0x3C990u), m);
            c.put32(((self + static_cast<uint32_t>((mul(i, 16)))) + 0x3D2F0u), m);
        }
        i = sub(i, 1);
    }
    c.put8((self + 0x3F8AAu), 0u);
    c.put8((self + 0x3F8ABu), 0u);
done:
    return c.leave();
}

// ---- src/cod/00150c10.c

// func_00150C10
template <class Env>
bool f150C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t str{};
    int32_t mode{};
    int32_t r{};
    int16_t s{};
    uint32_t e{};
    int32_t t1{};
    uint8_t t2{};
    int16_t t3{};
    uint32_t e_2{};
    uint32_t hdr{};
    int32_t result{};
    c_ = static_cast<uint32_t>(c.arg(0));
    str = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    r = (-1);
    if (str != 0x0u)
    {
        if (mode == 0)
        {
            t2 = static_cast<uint8_t>(c.s32((c_ + 0x4u)));
            c.call(0x30A298u, 0x150C50u, {I(c.s32((c_ + 0xCu)))}); // func_0030A298
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x3090F8u, 0x150C64u, {I8(t2), I(str), I(c.u32((c_ + 0x8u))), I(static_cast<uint32_t>(t1))}); // func_003090F8
            r = c.s32((c_ + 0x4u));
            e = (0x747BA0u + static_cast<uint32_t>(r) * 176u);
            c.put32(c_, add(c.s32(c_), 1));
            c.put32((c_ + 0x4u), (add(r, static_cast<int32_t>(c.u16((e + 0x10u))))));
            c.put32((c_ + 0xCu), add(c.s32((c_ + 0xCu)), static_cast<int32_t>(c.u8((e + 0x2u)))));
            c.put32((c_ + 0x8u), c.u32((c_ + 0x8u)) + static_cast<uint32_t>(static_cast<int32_t>(c.u16((e + 0x12u)))));
        }
        if (mode == 1)
        {
            c.call(0x150D78u, 0x150CCCu, {I(c_), I(static_cast<int32_t>(str))}); // func_00150D78
            t3 = static_cast<int16_t>(c.v0());
            s = t3;
            if (static_cast<int32_t>(s) != (-1))
            {
                r = static_cast<int32_t>(s);
            }
            else
            {
                c.call(0x309D88u, 0x150CF4u, {I(c.s32((c_ + 0x4u))), I(str), I(c.u32((c_ + 0x8u))), I(c.s32((c_ + 0xCu))), I(1)}); // func_00309D88
                c.call(0x30A200u, 0x150CFCu, {I(c.s32((c_ + 0x4u)))}); // func_0030A200
                r = c.s32((c_ + 0x4u));
                e_2 = (0x747BA0u + static_cast<uint32_t>(r) * 176u);
                c.put32(c_, add(c.s32(c_), 1));
                hdr = c.u32((e_2 + 0x14u));
                c.put32((c_ + 0x4u), (add(r, static_cast<int32_t>(c.u16((e_2 + 0x10u))))));
                c.put32((c_ + 0xCu), add(c.s32((c_ + 0xCu)), static_cast<int32_t>(c.u16((hdr + 0x12u)))));
                c.put32((c_ + 0x8u), c.u32((c_ + 0x8u)) + static_cast<uint32_t>(static_cast<int32_t>(c.u16((e_2 + 0x12u)))));
            }
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150d78.c

// func_00150D78
template <class Env>
bool f150D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t id{};
    int32_t n{};
    int32_t i{};
    int16_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    n = 256;
    i = 0;
    if (id == 0)
    {
        result = 0;
        goto done;
    }
    for (;;)
    {
        {
            if (c.s32(((0x747BA0u + static_cast<uint32_t>(i) * 176u) + 0x14u)) == id)
            {
                result = static_cast<int16_t>(i);
                goto done;
            }
            i = add(i, 1);
            t1 = sub(n, 1);
            n = t1;
            if (t1 == 0)
            {
                break;
            }
        }
        c.loop();
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00151168.c

// func_00151168
template <class Env>
bool f151168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t list_{};
    int32_t src{};
    int32_t psm{};
    int32_t dbp{};
    int32_t unused{};
    int32_t width{};
    int32_t height{};
    int32_t mode{};
    int32_t kind{};
    int32_t n{};
    uint32_t p{};
    int32_t qwc{};
    int32_t result{};
    list_ = static_cast<uint32_t>(c.arg(0));
    src = static_cast<int32_t>(c.arg(1));
    psm = static_cast<int32_t>(c.arg(2));
    dbp = static_cast<int32_t>(c.arg(3));
    unused = static_cast<int32_t>(c.arg(4));
    width = static_cast<int32_t>(c.arg(5));
    height = static_cast<int32_t>(c.arg(6));
    mode = static_cast<int32_t>(c.arg(7));
    kind = c.s32(c.frame.entrySp);
    if (((mode >= 0) && ((c.s32(0x747A2Cu) & 2048) != 0)))
    {
        result = (-1);
        goto done;
    }
    n = c.s32((list_ + 0x3Cu));
    if (n == 640)
    {
        result = (-1);
        goto done;
    }
    p = (((list_ + static_cast<uint32_t>(n) * 384u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 192u) + 0x40u);
    c.put32((list_ + 0x3Cu), (add(n, 1)));
    width = quotient(width, 2);
    if (psm == 20)
    {
        height = quotient(height, 4);
    }
    else
    {
        if (psm == 19)
        {
            height = quotient(height, 2);
        }
    }
    qwc = ((mul(width, height)) >> 2);
    c.put64(p, ((static_cast<uint64_t>((static_cast<int32_t>((p + 0x70u)) & 0xFFFFFFF)) << 32) | UINT64_C(0x20000006)));
    c.put32((p + 0xCu), 0x50000006);
    c.put64((p + 0x20u), ((static_cast<uint64_t>(dbp) << 32) | (static_cast<uint64_t>((quotient(width, 64))) << 48)));
    c.put64((p + 0x40u), (static_cast<uint64_t>(width) | (static_cast<uint64_t>(height) << 32)));
    c.put64((p + 0x60u), (static_cast<uint64_t>(static_cast<uint32_t>((qwc | 0x8000))) | UINT64_C(0x800000000000000)));
    c.put64((p + 0x70u), (static_cast<uint64_t>(static_cast<uint32_t>((qwc | 0x30000000))) | (static_cast<uint64_t>((src & 0xFFFFFFF)) << 32)));
    c.put32((p + 0x7Cu), (qwc | 0x50000000));
    if (((kind == 0) || (kind == 3)))
    {
        c.call(0x31A650u, 0x151328u, {I(0x754C80u), I(1), I(14), I(p), I((p + 0x80u))}); // func_0031A650
    }
    else
    {
        if (kind == 2)
        {
            c.call(0x31A650u, 0x151328u, {I(0x754C80u), I(6), I(8), I(p), I((p + 0x80u))}); // func_0031A650
        }
        else
        {
            if (kind == 1)
            {
                c.call(0x31A650u, 0x151354u, {I(0x754C80u), I(1), I(2), I(p), I((p + 0x80u))}); // func_0031A650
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

// ---- src/cod/001347e8.c

// func_00151368
template <class Env>
bool f151368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t v0{};
    int64_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v0 = (c.s32(0x7476B0u) & 1);
    a0 = (add(a0, 0x3DC88));
    a0 = (add(a0, (add((shl(v0, 3)), (shl(a1, 4))))));
    result = c.s64(static_cast<uint32_t>(a0));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00151398.c

// func_00151398
template <class Env>
bool f151398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t w{};
    uint32_t name{};
    int32_t type{};
    uint32_t e{};
    uint32_t pa{};
    uint32_t pb{};
    int32_t v{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t1{};
    w = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    type = static_cast<int32_t>(c.arg(2));
    e = (w + 0x3C990u);
    if (type == 2)
    {
        e = (w + 0x3D2F0u);
        once0 = 0u;
        for (;;)
        {
            if (!(c.u32(e) != 0xFFFFFFFFu)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.u32(e) == name)
                {
                    result = c.s32((e + 0xCu));
                    goto done;
                }
                e = e - 16u;
            }
        }
        if (e == (w + 0x3C9A0u))
        {
            result = 0;
            goto done;
        }
        pa = (w + 0x3DC6Cu);
        pb = (w + 0x3DC70u);
    }
    else
    {
        if (type == 1)
        {
            e = (w + 0x3DC50u);
            once1 = 0u;
            for (;;)
            {
                if (!(c.u32(e) != 0xFFFFFFFFu)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (c.u32(e) == name)
                    {
                        result = c.s32((e + 0xCu));
                        goto done;
                    }
                    e = e - 16u;
                }
            }
            if (e == (w + 0x3D300u))
            {
                result = 0;
                goto done;
            }
            pa = (w + 0x3DC78u);
            pb = (w + 0x3DC7Cu);
        }
        else
        {
            once2 = 0u;
            for (;;)
            {
                if (!(c.u32(e) != 0xFFFFFFFFu)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    if (c.u32(e) == name)
                    {
                        result = c.s32((e + 0xCu));
                        goto done;
                    }
                    e = e - 16u;
                }
            }
            if (e == (w + 0x3C040u))
            {
                result = 0;
                c.loop();
                goto done;
            }
            pa = (w + 0x3DC60u);
            pb = (w + 0x3DC64u);
        }
    }
    v = static_cast<int32_t>(c.u16((w + 0x3F8A8u)));
    c.put32(e, name);
    c.put32((e + 0x4u), c.s32(pa));
    c.put32((e + 0x8u), c.s32(pb));
    c.put32((e + 0xCu), static_cast<int32_t>(c.u16((w + 0x3F8A8u))));
    c.call(0x151630u, 0x151544u, {I(name)}); // func_00151630
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 0:;
        c.call(0x151990u, 0x15159Cu, {I(w), I(name), I(pa), I(pb), I(type)}); // func_00151990
        break;
        case 1:;
        c.call(0x151CC0u, 0x1515BCu, {I(w), I(name), I(pa), I(pb), I(type)}); // func_00151CC0
        break;
        case 2:;
        c.call(0x151688u, 0x1515DCu, {I(w), I(name), I(pa), I(pb), I(type)}); // func_00151688
        break;
        case 3:;
        c.call(0x151FA0u, 0x1515FCu, {I(w), I(name), I(pa), I(pb), I(type)}); // func_00151FA0
        break;
    }
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00151630.c

// func_00151630
template <class Env>
bool f151630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8(a0)) == 84)
    {
        if (static_cast<int32_t>(c.s8((a0 + 0x3u))) == 51)
        {
            result = static_cast<int32_t>(static_cast<int32_t>(c.s8((a0 + 0x5u))) == 6);
            goto done;
        }
        if (static_cast<int32_t>(c.s8((a0 + 0x3u))) == 50)
        {
            result = 0;
            goto done;
        }
        if (static_cast<int32_t>(c.s8((a0 + 0x1u))) == 77)
        {
            result = 3;
            goto done;
        }
    }
    result = 2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012b5c0.c

// cIDBase_getSlotPtr
template <class Env>
bool f1522C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    int32_t obj{};
    uint8_t idx{};
    int32_t t1{};
    int32_t slot{};
    int32_t result{};
    unused = static_cast<int32_t>(c.arg(0));
    obj = static_cast<int32_t>(c.arg(1));
    idx = static_cast<uint8_t>(c.arg(2));
    c.call(0x151630u, 0x1522E0u, {I(static_cast<uint32_t>(obj))}); // func_00151630
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 3)
    {
        slot = (add(obj, (mul(static_cast<int32_t>(idx), 4))));
        result = (add(c.s32(static_cast<uint32_t>((add(slot, 16)))), obj));
        goto done;
    }
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00152340.cc

// func_00152340
template <class Env>
bool f152340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t pack{};
    int64_t key{};
    uint32_t keys{};
    int32_t i{};
    uint32_t t1{};
    uint32_t addr{};
    uint32_t align{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    pack = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int64_t>(c.arg(1));
    c.put32(0xE0000000u, ((pack + static_cast<uint32_t>(c.s32((pack + 0x4u))) * 4u) + 0x10u));
    t1 = 0xE0000000u;
    c.put32(0xE0000008u, 8u);
    addr = t1;
    align = 0xE0000008u;
    {
        t2 = (c.u32(addr) + (remainder((c.u32(align) - (remainder(c.u32(addr), c.u32(align)))), c.u32(align))));
        goto end1;
    }
end1:;
    keys = t2;
    c.call(0x151630u, 0x1523A0u, {I(pack)}); // func_00151630
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 3)
    {
        result = (-1);
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pack + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s64((keys + static_cast<uint32_t>(i) * 8u)) == key)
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

// ---- ours/152448.c

// func_00152448
template <class Env>
bool f152448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ik{};
    uint32_t obj{};
    uint32_t motion{};
    uint32_t param{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t part_2{};
    uint32_t next{};
    uint32_t last{};
    uint32_t p{};
    [[maybe_unused]] uint32_t ended2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t s_{};
    float t3{};
    uint32_t s__2{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t s__3{};
    uint32_t d{};
    uint32_t s{};
    float t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t s__4{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t9{};
    uint32_t s__5{};
    float inv_2{};
    uint32_t v_2{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t v_3{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t s__6{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    ik = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    motion = static_cast<uint32_t>(c.arg(2));
    param = (motion + 0x8u);
    c.putF(ik, 1.0f);
    c.put32((obj + 0x250u), c.s32((obj + 0x250u)) & (-33));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((obj + 0x2B4u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            part = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>(i) * 4u));
            c.put32((part + 0x154u), c.s32((part + 0x154u)) & (-5234697));
            c.putF((part + 0x158u), 0.0f);
        }
        i = add(i, 1);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((obj + 0x2B4u))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            part_2 = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>(i) * 4u));
            next = (part_2 != 0x0u ? c.u32((part_2 + 0x144u)) : 0x0u);
            last = (next != 0x0u ? c.u32((next + 0x144u)) : 0x0u);
            p = param;
            ended2 = 0u;
            once2 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(signExtend(c.bits(p, 0u, 8u, 4u), 8u)) != 127)) break;
                {
                    if (static_cast<int32_t>(signExtend(c.bits(p, 0u, 8u, 4u), 8u)) == i)
                    {
                        break;
                    }
                }
                p = p + 12u;
                if (ended2 != 0u) c.loop();
                ended2 = 1u;
            }
            if (((((static_cast<int32_t>(c.u8((p + 0x4u))) == 0) || (part_2 == 0x0u)) || (next == 0x0u)) || (last == 0x0u)))
            {
                goto cont2;
            }
            c.put32((obj + 0x250u), c.s32((obj + 0x250u)) | 32);
            c.put32((part_2 + 0x154u), c.s32((part_2 + 0x154u)) | 0x6000);
            c.put32((last + 0x154u), c.s32((last + 0x154u)) | 0x8000);
            t1 = (next + 0xC0u);
            t2 = (part_2 + 0xC0u);
            c.putQuad((sp + 0x20u), vf0);
            vf4 = c.quad(t1);
            vf5 = c.quad(t2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x20u), vf4);
            s_ = (sp + 0x20u);
            vf4 = c.quad(s_);
            c.putQuad((sp + 0x10u), vf4);
            c.call(0x1507B8u, 0x152644u, {I((sp + 0x10u)), I((sp + 0x10u)), I((obj + 0x110u))}); // func_001507B8
            c.call(0x1F7E28u, 0x152650u, {I((sp + 0x10u))}); // capVu0LengthSq
            t3 = c.f0();
            c.putF((part_2 + 0x158u), fsqrt(t3));
            s__2 = 0x3BD8C0u;
            vf4 = c.quad(s__2);
            c.putQuad((sp + 0x20u), vf4);
            switch (static_cast<int32_t>(c.u8((p + 0x4u))))
            {
                case 1:;
                c.putF((sp + 0x20u), 0.0f);
                c.putF((sp + 0x24u), 0.0f);
                c.putF((sp + 0x28u), 1.0f);
                break;
                case 2:;
                c.putF((sp + 0x20u), 0.0f);
                c.putF((sp + 0x24u), 0.0f);
                c.putF((sp + 0x28u), (-1.0f));
                break;
                case 3:;
                c.putF((sp + 0x20u), (-1.0f));
                c.putF((sp + 0x24u), 0.0f);
                c.putF((sp + 0x28u), 0.0f);
                break;
                case 4:;
                c.putF((sp + 0x20u), 1.0f);
                c.putF((sp + 0x24u), 0.0f);
                c.putF((sp + 0x28u), 0.0f);
                break;
                case 5:;
                c.putF((sp + 0x20u), 0.0f);
                c.putF((sp + 0x24u), 1.0f);
                c.putF((sp + 0x28u), 0.0f);
                break;
                case 6:;
                c.putF((sp + 0x20u), 0.0f);
                c.putF((sp + 0x24u), (-1.0f));
                c.putF((sp + 0x28u), 0.0f);
                break;
            }
            if ((feq(c.f32((sp + 0x14u)), 0.0f) && feq(c.f32((sp + 0x18u)), 0.0f)))
            {
                c.put32((part_2 + 0x154u), c.s32((part_2 + 0x154u)) | 0x30000);
            }
            else
            {
                if ((feq(c.f32((sp + 0x10u)), 0.0f) && feq(c.f32((sp + 0x18u)), 0.0f)))
                {
                    c.put32((part_2 + 0x154u), c.s32((part_2 + 0x154u)) | 0x50000);
                }
                else
                {
                    if ((feq(c.f32((sp + 0x10u)), 0.0f) && feq(c.f32((sp + 0x14u)), 0.0f)))
                    {
                        c.put32((part_2 + 0x154u), c.s32((part_2 + 0x154u)) | 0x90000);
                    }
                    else
                    {
                        c.put32((part_2 + 0x154u), c.s32((part_2 + 0x154u)) & (-983041));
                    }
                }
            }
            t4 = (last + 0xC0u);
            t5 = (next + 0xC0u);
            c.putQuad((sp + 0x40u), vf0);
            vf4 = c.quad(t4);
            vf5 = c.quad(t5);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x40u), vf4);
            s__3 = (sp + 0x40u);
            vf4 = c.quad(s__3);
            c.putQuad((sp + 0x30u), vf4);
            d = (sp + 0x10u);
            s = (sp + 0x30u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            c.call(0x1507B8u, 0x152838u, {I((sp + 0x10u)), I((sp + 0x10u)), I((obj + 0x110u))}); // func_001507B8
            c.call(0x1F7E28u, 0x152840u, {I((sp + 0x10u))}); // capVu0LengthSq
            t6 = c.f0();
            c.putF((next + 0x158u), fsqrt(t6));
            t7 = (part_2 + 0xC0u);
            t8 = (last + 0xC0u);
            c.putQuad((sp + 0x50u), vf0);
            vf4 = c.quad(t7);
            vf5 = c.quad(t8);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x50u), vf4);
            s__4 = (sp + 0x50u);
            vf4 = c.quad(s__4);
            c.putQuad((sp + 0x40u), vf4);
            out = (sp + 0x50u);
            v = (sp + 0x40u);
            {
                c.putQuad(out, vf0);
                c.call(0x101E28u, 0x15289Cu, {I(v)}); // Tramp_001F7DF8_00101E28
                t9 = c.f0();
                len = t9;
                if (flt(0.0f, len))
                {
                    inv = (fdiv(1.0f, len));
                    c.putF(out, (fmul(c.f32(v), inv)));
                    c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                    c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                    c.putF((out + 0xCu), c.f32((v + 0xCu)));
                }
            }
            s__5 = (sp + 0x50u);
            vf4 = c.quad(s__5);
            c.putQuad((sp + 0x30u), vf4);
            c.call(0x15A9A0u, 0x15290Cu, {I((sp + 0x40u)), I((sp + 0x30u)), I((sp + 0x20u))}); // Quaternion_SetCoordinateRotationZ
            inv_2 = (fdiv(1.0f, (fadd((fadd((fadd((fmul(c.f32((sp + 0x40u)), c.f32((sp + 0x40u)))), (fmul(c.f32((sp + 0x44u)), c.f32((sp + 0x44u)))))), (fmul(c.f32((sp + 0x48u)), c.f32((sp + 0x48u)))))), (fmul(c.f32((sp + 0x4Cu)), c.f32((sp + 0x4Cu))))))));
            v_2 = (sp + 0x40u);
            x = (fmul(fneg(c.f32((sp + 0x40u))), inv_2));
            y = (fmul(fneg(c.f32((sp + 0x44u))), inv_2));
            z = (fmul(fneg(c.f32((sp + 0x48u))), inv_2));
            w = (fmul(c.f32((sp + 0x4Cu)), inv_2));
            {
                c.putF(v_2, x);
                c.putF((v_2 + 0x4u), y);
                c.putF((v_2 + 0x8u), z);
                c.putF((v_2 + 0xCu), w);
            }
            v_3 = (part_2 + 0x160u);
            x_2 = c.f32((sp + 0x40u));
            y_2 = c.f32((sp + 0x44u));
            z_2 = c.f32((sp + 0x48u));
            w_2 = c.f32((sp + 0x4Cu));
            {
                c.putF(v_3, x_2);
                c.putF((v_3 + 0x4u), y_2);
                c.putF((v_3 + 0x8u), z_2);
                c.putF((v_3 + 0xCu), w_2);
            }
            s__6 = 0x3BD8A0u;
            vf4 = c.quad(s__6);
            c.putQuad((sp + 0x60u), vf4);
            c.call(0x15ADA0u, 0x1529B8u, {I((sp + 0x50u)), I((sp + 0x40u)), I((sp + 0x60u))}); // Quat_rotatePoint
            d_2 = (part_2 + 0x1A0u);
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
        cont2:;
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00153158.cc

// func_00153158
template <class Env>
bool f153158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[48]{};
    c.own = own;
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    float dist{};
    float la{};
    float lb{};
    float angA{};
    float angB{};
    uint32_t boneQuat{};
    uint32_t from{};
    uint32_t to{};
    uint32_t dirp{};
    float t1{};
    float stretched{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t a_2{};
    uint32_t lo{};
    uint32_t hi{};
    float t4{};
    uint32_t a_3{};
    uint32_t b_2{};
    float t5{};
    uint32_t a_4{};
    uint32_t b_3{};
    float t6{};
    float t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t a_5{};
    uint32_t lo_2{};
    uint32_t hi_2{};
    float t10{};
    uint32_t a_6{};
    uint32_t b_4{};
    float t11{};
    uint32_t a_7{};
    uint32_t b_5{};
    float t12{};
    float t13{};
    uint32_t s_{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t14{};
    uint32_t s__2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t out_2{};
    uint32_t v_2{};
    float len_2{};
    float inv_2{};
    float t15{};
    uint32_t s__3{};
    uint32_t pos{};
    uint32_t s__4{};
    uint32_t s__5{};
    uint32_t pos_2{};
    uint32_t s__6{};
    uint32_t s__7{};
    uint32_t o{};
    uint32_t a_8{};
    uint32_t b_6{};
    uint32_t v_3{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t s__8{};
    uint32_t o_2{};
    uint32_t a_9{};
    uint32_t b_7{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t o_3{};
    uint32_t a_10{};
    uint32_t b_8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<uint32_t>(c.arg(2));
    from = c.u32((a + 0xF0u));
    to = c.u32((c_ + 0xF0u));
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(from);
    vf5 = c.quad(to);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    c.call(0x1F7E28u, 0x1531D0u, {I(sp)}); // capVu0LengthSq
    t1 = c.f0();
    dist = fsqrt(t1);
    if ((c.s32(0x747A2Cu) & 1) != 0)
    {
        stretched = (fmul((fmul(fneg((fsub(toFloat(static_cast<int32_t>(c.u8(0x74757Fu))), 128.0f))), 0.0078125f)), dist));
        stretched = fadd(stretched, dist);
        dist = stretched;
    }
    la = c.f32((a + 0x158u));
    lb = c.f32((b + 0x158u));
    angA = 0.0f;
    angB = 0.0f;
    if (flt(dist, (fadd(la, lb))))
    {
        c.putF((sp + 0x70u), (fdiv((fsub((fadd((fmul(la, la)), (fmul(dist, dist)))), (fmul(lb, lb)))), (fmul((fmul(2.0f, la)), dist)))));
        c.putF((sp + 0x74u), (fdiv((fsub((fadd((fmul(dist, dist)), (fmul(lb, lb)))), (fmul(la, la)))), (fmul((fmul(2.0f, dist)), lb)))));
        t3 = (sp + 0x70u);
        c.putF(0xE0000000u, (-1.0f));
        t2 = 0xE0000000u;
        c.putF(0xE0000008u, 1.0f);
        a_2 = t3;
        lo = t2;
        hi = 0xE0000008u;
        c.put32((sp + 0x80u), a_2);
        c.put32((sp + 0x84u), lo);
        c.put32((sp + 0x88u), hi);
        {
            a_3 = a_2;
            b_2 = lo;
            {
                t5 = (flt(c.f32(a_3), c.f32(b_2)) ? c.f32(b_2) : c.f32(a_3));
                goto end2;
            }
        end2:;
            c.putF(0xE0000010u, t5);
            a_4 = 0xE0000010u;
            b_3 = hi;
            {
                t6 = (flt(c.f32(a_4), c.f32(b_3)) ? c.f32(a_4) : c.f32(b_3));
                goto end3;
            }
        end3:;
            t4 = t6;
            goto end1;
        }
    end1:;
        c.call(0x1F8140u, 0x1532E4u, {}, {t4}); // capVu0Acos
        t7 = c.f0();
        angA = t7;
        t9 = (sp + 0x74u);
        c.putF(0xE0000018u, (-1.0f));
        t8 = 0xE0000018u;
        c.putF(0xE0000020u, 1.0f);
        a_5 = t9;
        lo_2 = t8;
        hi_2 = 0xE0000020u;
        c.put32((sp + 0x80u), a_5);
        c.put32((sp + 0x84u), lo_2);
        c.put32((sp + 0x88u), hi_2);
        {
            a_6 = a_5;
            b_4 = lo_2;
            {
                t11 = (flt(c.f32(a_6), c.f32(b_4)) ? c.f32(b_4) : c.f32(a_6));
                goto end5;
            }
        end5:;
            c.putF(0xE0000028u, t11);
            a_7 = 0xE0000028u;
            b_5 = hi_2;
            {
                t12 = (flt(c.f32(a_7), c.f32(b_5)) ? c.f32(a_7) : c.f32(b_5));
                goto end6;
            }
        end6:;
            t10 = t12;
            goto end4;
        }
    end4:;
        c.call(0x1F8140u, 0x153318u, {}, {t10}); // capVu0Acos
        t13 = c.f0();
        angB = t13;
    }
    boneQuat = (a + 0x160u);
    s_ = 0x3BD8A0u;
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x15ADA0u, 0x153340u, {I(sp), I(boneQuat), I((sp + 0x10u))}); // Quat_rotatePoint
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x1F8350u, 0x15335Cu, {I((sp + 0x20u)), I((a + 0x80u)), I(sp)}); // capVu0ApplyMatrixXYZ
    dirp = (sp + 0x30u);
    out = (sp + 0x40u);
    v = (sp + 0x20u);
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x153370u, {I(v)}); // Tramp_001F7DF8_00101E28
        t14 = c.f0();
        len = t14;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v + 0xCu)));
        }
    }
    s__2 = (sp + 0x40u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x30u), vf4);
    d = (sp + 0x20u);
    s = (sp + 0x30u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    a_ = c.u32((c_ + 0xF0u));
    b_ = c.u32((a + 0xF0u));
    c.putQuad((sp + 0x60u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x60u), vf4);
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0x40u), vf4);
    out_2 = (sp + 0x60u);
    v_2 = (sp + 0x40u);
    {
        c.putQuad(out_2, vf0);
        c.call(0x101E28u, 0x153414u, {I(v_2)}); // Tramp_001F7DF8_00101E28
        t15 = c.f0();
        len_2 = t15;
        if (flt(0.0f, len_2))
        {
            inv_2 = (fdiv(1.0f, len_2));
            c.putF(out_2, (fmul(c.f32(v_2), inv_2)));
            c.putF((out_2 + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv_2)));
            c.putF((out_2 + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv_2)));
            c.putF((out_2 + 0xCu), c.f32((v_2 + 0xCu)));
        }
    }
    s__3 = (sp + 0x60u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x30u), vf4);
    if ((c.s32(0x747A2Cu) & 1) != 0)
    {
        c.call(0x15F2A8u, 0x1534A0u, {I(c.u32((a + 0xF0u))), I(0x808CE6F0u), I(1), I(1)}, {0.2f}); // Circle_line2
        c.call(0x15F2A8u, 0x1534BCu, {I(c.u32((b + 0xF0u))), I(0x80998877u), I(1), I(1)}, {0.2f}); // Circle_line2
        c.call(0x15F2A8u, 0x1534D8u, {I(c.u32((c_ + 0xF0u))), I(0x80FACE87u), I(1), I(1)}, {0.2f}); // Circle_line2
    }
    c.call(0x15ABA0u, 0x1534E8u, {I((sp + 0x10u)), I((sp + 0x20u)), I(dirp)}); // func_0015ABA0
    if ((c.s32(0x747A2Cu) & 1) != 0)
    {
        pos = c.u32((a + 0xF0u));
        s__4 = pos;
        vf4 = c.quad(s__4);
        c.putQuad((sp + 0x60u), vf4);
        vf4 = c.quad((sp + 0x60u));
        vf5 = c.quad((sp + 0x20u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x60u), vf4);
        s__5 = (sp + 0x60u);
        vf4 = c.quad(s__5);
        c.putQuad((sp + 0x40u), vf4);
        c.call(0x15FB98u, 0x153530u, {I(pos), I((sp + 0x40u)), I(0x807FFF00u)}); // drawArrow
        pos_2 = c.u32((a + 0xF0u));
        s__6 = pos_2;
        vf4 = c.quad(s__6);
        c.putQuad((sp + 0x60u), vf4);
        vf4 = c.quad((sp + 0x60u));
        vf5 = c.quad(dirp);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x60u), vf4);
        s__7 = (sp + 0x60u);
        vf4 = c.quad(s__7);
        c.putQuad((sp + 0x40u), vf4);
        c.call(0x15FB98u, 0x153564u, {I(pos_2), I((sp + 0x40u)), I(0x807FFF00u)}); // drawArrow
    }
    o = (sp + 0x20u);
    a_8 = (sp + 0x10u);
    b_6 = boneQuat;
    {
        c.putF(o, (fadd((fadd((fsub((fmul(c.f32((a_8 + 0x4u)), c.f32((b_6 + 0x8u)))), (fmul(c.f32((a_8 + 0x8u)), c.f32((b_6 + 0x4u)))))), (fmul(c.f32(a_8), c.f32((b_6 + 0xCu)))))), (fmul(c.f32((a_8 + 0xCu)), c.f32(b_6))))));
        c.putF((o + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a_8 + 0x8u)), c.f32(b_6))), (fmul(c.f32(a_8), c.f32((b_6 + 0x8u)))))), (fmul(c.f32((a_8 + 0x4u)), c.f32((b_6 + 0xCu)))))), (fmul(c.f32((a_8 + 0xCu)), c.f32((b_6 + 0x4u)))))));
        c.putF((o + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a_8), c.f32((b_6 + 0x4u)))), (fmul(c.f32((a_8 + 0x4u)), c.f32(b_6))))), (fmul(c.f32((a_8 + 0x8u)), c.f32((b_6 + 0xCu)))))), (fmul(c.f32((a_8 + 0xCu)), c.f32((b_6 + 0x8u)))))));
        c.putF((o + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a_8 + 0xCu)), c.f32((b_6 + 0xCu)))), (fmul(c.f32(a_8), c.f32(b_6))))), (fmul(c.f32((a_8 + 0x4u)), c.f32((b_6 + 0x4u)))))), (fmul(c.f32((a_8 + 0x8u)), c.f32((b_6 + 0x8u)))))));
    }
    v_3 = (sp + 0x10u);
    x = c.f32((sp + 0x20u));
    y = c.f32((sp + 0x24u));
    z = c.f32((sp + 0x28u));
    w = c.f32((sp + 0x2Cu));
    {
        c.putF(v_3, x);
        c.putF((v_3 + 0x4u), y);
        c.putF((v_3 + 0x8u), z);
        c.putF((v_3 + 0xCu), w);
    }
    c.call(0x159FC8u, 0x153624u, {I((sp + 0x20u)), I(sp)}, {fneg(angA)}); // Quaternion_SetRotationAxis
    s__8 = c.u32((a + 0xF0u));
    vf4 = c.quad(s__8);
    c.putQuad((sp + 0x30u), vf4);
    o_2 = (sp + 0x40u);
    a_9 = (sp + 0x10u);
    b_7 = (sp + 0x20u);
    {
        c.putF(o_2, (fadd((fadd((fsub((fmul(c.f32((a_9 + 0x4u)), c.f32((b_7 + 0x8u)))), (fmul(c.f32((a_9 + 0x8u)), c.f32((b_7 + 0x4u)))))), (fmul(c.f32(a_9), c.f32((b_7 + 0xCu)))))), (fmul(c.f32((a_9 + 0xCu)), c.f32(b_7))))));
        c.putF((o_2 + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a_9 + 0x8u)), c.f32(b_7))), (fmul(c.f32(a_9), c.f32((b_7 + 0x8u)))))), (fmul(c.f32((a_9 + 0x4u)), c.f32((b_7 + 0xCu)))))), (fmul(c.f32((a_9 + 0xCu)), c.f32((b_7 + 0x4u)))))));
        c.putF((o_2 + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a_9), c.f32((b_7 + 0x4u)))), (fmul(c.f32((a_9 + 0x4u)), c.f32(b_7))))), (fmul(c.f32((a_9 + 0x8u)), c.f32((b_7 + 0xCu)))))), (fmul(c.f32((a_9 + 0xCu)), c.f32((b_7 + 0x8u)))))));
        c.putF((o_2 + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a_9 + 0xCu)), c.f32((b_7 + 0xCu)))), (fmul(c.f32(a_9), c.f32(b_7))))), (fmul(c.f32((a_9 + 0x4u)), c.f32((b_7 + 0x4u)))))), (fmul(c.f32((a_9 + 0x8u)), c.f32((b_7 + 0x8u)))))));
    }
    c.call(0x1478A8u, 0x1536DCu, {I((a + 0x80u)), I((sp + 0x40u))}); // MtxInitRotQuaternion
    d_2 = c.u32((a + 0xF0u));
    s_2 = (sp + 0x30u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x159FC8u, 0x15370Cu, {I((sp + 0x20u)), I(sp)}, {angB}); // Quaternion_SetRotationAxis
    o_3 = (sp + 0x40u);
    a_10 = (sp + 0x10u);
    b_8 = (sp + 0x20u);
    {
        c.putF(o_3, (fadd((fadd((fsub((fmul(c.f32((a_10 + 0x4u)), c.f32((b_8 + 0x8u)))), (fmul(c.f32((a_10 + 0x8u)), c.f32((b_8 + 0x4u)))))), (fmul(c.f32(a_10), c.f32((b_8 + 0xCu)))))), (fmul(c.f32((a_10 + 0xCu)), c.f32(b_8))))));
        c.putF((o_3 + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a_10 + 0x8u)), c.f32(b_8))), (fmul(c.f32(a_10), c.f32((b_8 + 0x8u)))))), (fmul(c.f32((a_10 + 0x4u)), c.f32((b_8 + 0xCu)))))), (fmul(c.f32((a_10 + 0xCu)), c.f32((b_8 + 0x4u)))))));
        c.putF((o_3 + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a_10), c.f32((b_8 + 0x4u)))), (fmul(c.f32((a_10 + 0x4u)), c.f32(b_8))))), (fmul(c.f32((a_10 + 0x8u)), c.f32((b_8 + 0xCu)))))), (fmul(c.f32((a_10 + 0xCu)), c.f32((b_8 + 0x8u)))))));
        c.putF((o_3 + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a_10 + 0xCu)), c.f32((b_8 + 0xCu)))), (fmul(c.f32(a_10), c.f32(b_8))))), (fmul(c.f32((a_10 + 0x4u)), c.f32((b_8 + 0x4u)))))), (fmul(c.f32((a_10 + 0x8u)), c.f32((b_8 + 0x8u)))))));
    }
    c.call(0x1478A8u, 0x1537B8u, {I((b + 0x80u)), I((sp + 0x40u))}); // MtxInitRotQuaternion
    c.call(0x30A2B0u, 0x1537C8u, {I(c.u32((b + 0xF0u))), I((a + 0x80u)), I(c.u32((b + 0xD0u)))}); // sceVu0ApplyMatrix
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00153808.c

// cModel_aimIkPart
template <class Env>
bool f153808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t model{};
    uint32_t part{};
    uint32_t target{};
    uint32_t child{};
    uint32_t mtx{};
    uint32_t pos{};
    uint32_t copy{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    model = static_cast<uint32_t>(c.arg(0));
    part = static_cast<uint32_t>(c.arg(1));
    target = static_cast<uint32_t>(c.arg(2));
    child = c.u32((part + 0x144u));
    mtx = (part + 0x80u);
    c.call(0x30A2E0u, 0x153848u, {I(mtx), I((model + 0x80u)), I(part)}); // sceVu0MulMatrix
    c.call(0x1F8350u, 0x153858u, {I(c.u32((part + 0xF0u))), I(mtx), I(c.u32((child + 0xD0u)))}); // capVu0ApplyMatrixXYZ
    pos = c.u32((part + 0xF0u));
    copy = (sp + 0x40u);
    c.putQuad((sp + 0x50u), vf0);
    vf4 = c.quad(target);
    vf5 = c.quad(pos);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x50u), vf4);
    vf4 = c.quad((sp + 0x50u));
    c.putQuad((sp + 0x40u), vf4);
    if (pos != copy)
    {
        c.putF(pos, c.f32((sp + 0x40u)));
        c.putF((pos + 0x4u), c.f32((sp + 0x44u)));
        c.putF((pos + 0x8u), c.f32((sp + 0x48u)));
    }
    c.call(0x30A3F8u, 0x1538ACu, {I(sp), I((c.u32((part + 0x148u)) + 0x80u))}); // sceVu0InversMatrix
    c.call(0x30A2E0u, 0x1538BCu, {I(part), I(sp), I(mtx)}); // sceVu0MulMatrix
    c.call(0x1501D0u, 0x1538C8u, {I(child), I(c.s32((model + 0x250u)))}); // func_001501D0
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ours/1538F0.c

// Trans_Clipmatrix_set
template <class Env>
bool f1538F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float half{};
    float lines{};
    float width{};
    float distance{};
    float across{};
    float down{};
    float z{};
    float t1{};
    c.call(0x3A1AE8u, 0x153994u, {}, {(fdiv((fmul(c.f32((c.u32(0x5CAFF0u) + 0x250u)), 3.1415927f)), 3.6e+02f))}); // tanf
    t1 = c.f0();
    half = t1;
    lines = c.f32(0x586B88u);
    width = (fdiv(toFloat(c.s32(0x3C1180u)), 6.4e+02f));
    distance = (fdiv((fmul((fdiv(c.f32(0x3C1190u), lines)), 0.5f)), half));
    across = (fdiv(51.2f, distance));
    down = (fdiv(44.8f, distance));
    z = (fdiv(2031585.0f, (fadd(c.f32((c.u32(0x5CAFF0u) + 0x250u)), c.f32((c.u32(0x5CAFF0u) + 0x250u))))));
    z = (fadd(z, z));
    c.call(0x30A548u, 0x153A4Cu, {I(0x4A6900u), I((c.u32(0x5CAFF0u) + 0x40u))}); // func_0030A548
    c.call(0x30A3F8u, 0x153A5Cu, {I(0x4A6940u), I(0x4A6900u)}); // sceVu0InversMatrix
    c.call(0x30A5A0u, 0x153A64u, {I(0x4A6940u)}); // sceVu0UnitMatrix
    c.putF(0x4A6940u, (fdiv((fmul((fmul(distance, width)), across)), 0.1f)));
    c.putF(0x4A6954u, (fdiv((fmul((fmul(distance, lines)), down)), 0.1f)));
    c.putF(0x4A6968u, (fmul((fadd(fneg(z), 1.0f)), 0.5f)));
    c.putF(0x4A6970u, 2048.0f);
    c.putF(0x4A6974u, 2048.0f);
    c.putF(0x4A6978u, (fmul((fadd(z, 1.0f)), 0.5f)));
    c.putF(0x4A697Cu, 1.0f);
done:
    return c.leave();
}

// ---- ours/154A90.c

// func_00154A90
template <class Env>
bool f154A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t q_{};
    int32_t c_{};
    uint32_t self{};
    uint32_t buf{};
    int32_t left{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t head{};
    uint32_t vu{};
    uint16_t num{};
    int32_t result{};
    uint32_t t1{};
    node = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    self = node;
    c.putF((self + 0x38Cu), 0.0f);
    c.putF((self + 0x390u), 0.0f);
    c.putF((self + 0x3A0u), 1.0f);
    c.putF((self + 0x3A4u), 1.0f);
    c.putF((self + 0x3A8u), 1.0f);
    c.putF((self + 0x3ACu), 1.0f);
    buf = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(buf < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            head = (self + buf * 176u);
            vu = ((self + buf * 208u) + 0x160u);
            c.call(0x30A5A0u, 0x154B24u, {I((vu + 0x10u))}); // sceVu0UnitMatrix
            c.call(0x30A5A0u, 0x154B2Cu, {I((vu + 0x90u))}); // sceVu0UnitMatrix
            c.put64(head, ((static_cast<uint64_t>((vu & 0xFFFFFFFu)) << 32) | UINT64_C(0x3000000D)));
            c.put32((head + 0x8u), 0u);
            c.put32((head + 0xCu), 0u);
            c.put64(vu, UINT64_C(0x0));
            c.put32((vu + 0x8u), 0x1000404u);
            c.put32((vu + 0xCu), 0x6C0C00C8u);
            c.put64((head + 0x10u), UINT64_C(0x10000005));
            c.put32((head + 0x18u), 0u);
            c.put32((head + 0x1Cu), 0x50000005u);
            c.put64((head + 0x20u), UINT64_C(0x1000000000008004));
            c.put32((head + 0x28u), 0xEu);
            c.put32((head + 0x2Cu), 0u);
            c.put64((head + 0x30u), static_cast<uint64_t>(((c.s32((self + 0x380u)) & 128) != 0 ? 0x5000D : 0x5000C)));
            c.put64((head + 0x38u), UINT64_C(0x47));
            c.put64((head + 0x40u), UINT64_C(0xFFFFFF3800000360));
            c.put64((head + 0x48u), UINT64_C(0x14));
            c.put64((head + 0x50u), static_cast<uint64_t>(((c.s32((self + 0x380u)) & 128) != 0 ? INT64_C(549755813956) : INT64_C(549755813930))));
            c.put64((head + 0x58u), UINT64_C(0x42));
            c.put64((head + 0x60u), UINT64_C(0x0));
            c.put64((head + 0x68u), UINT64_C(0x8));
            c.put64((head + 0x70u), UINT64_C(0x10000000));
            c.put32((head + 0x78u), 0u);
            c.put32((head + 0x7Cu), 0u);
            c.put64((head + 0x80u), UINT64_C(0x10000000));
            c.put32((head + 0x88u), 0u);
            c.put32((head + 0x8Cu), 0u);
            c.put64((head + 0x90u), ((static_cast<uint64_t>((q_ & 0xFFFFFFFu)) << 32) | UINT64_C(0x50000000)));
            c.put32((head + 0x98u), 0u);
            c.put32((head + 0x9Cu), 0u);
            num = c.u16((c.u32((self + 0x388u)) + 0xAu));
            c.put8((self + 0x385u), static_cast<uint8_t>(num));
            left = static_cast<int32_t>(static_cast<uint8_t>(num));
            if (left > 16)
            {
                result = 0;
                goto done;
            }
            i = 0;
            for (;;)
            {
                {
                    c.call(0x154DA0u, 0x154CE4u, {I(self), I(q_), I(i), I(static_cast<int32_t>(buf))}); // func_00154DA0
                    t1 = static_cast<uint32_t>(c.v0());
                    q_ = t1;
                    c.put64((c.u32((((self + buf * 64u) + static_cast<uint32_t>(i) * 4u) + 0x300u)) + 0x30u), ((static_cast<uint64_t>((q_ & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
                    c.put32((c.u32((((self + buf * 64u) + static_cast<uint32_t>(i) * 4u) + 0x300u)) + 0x38u), 0u);
                    c.put32((c.u32((((self + buf * 64u) + static_cast<uint32_t>(i) * 4u) + 0x300u)) + 0x3Cu), 0u);
                    i = add(i, 1);
                    left = sub(left, 1);
                }
                if (!(left != 0)) break;
                c.loop();
            }
            c.put64((c.u32((((self + buf * 64u) + static_cast<uint32_t>((sub(i, 1))) * 4u) + 0x300u)) + 0x30u), UINT64_C(0x60000000));
            c.put32((c.u32((((self + buf * 64u) + static_cast<uint32_t>((sub(i, 1))) * 4u) + 0x300u)) + 0x38u), 0u);
            c.put32((c.u32((((self + buf * 64u) + static_cast<uint32_t>((sub(i, 1))) * 4u) + 0x300u)) + 0x3Cu), 0u);
            c.put64((head + 0xA0u), UINT64_C(0x70000000));
            c.put32((head + 0xA8u), 0u);
            c.put32((head + 0xACu), 0x11000000u);
        }
        buf = buf + 1u;
    }
    result = static_cast<int32_t>(q_);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/154DA0.c

// func_00154DA0
template <class Env>
bool f154DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t q_{};
    int32_t idx{};
    int32_t buf{};
    uint32_t top{};
    uint32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    buf = static_cast<int32_t>(c.arg(3));
    c.put32((((self + static_cast<uint32_t>(buf) * 64u) + static_cast<uint32_t>(idx) * 4u) + 0x300u), q_);
    c.put64(q_, UINT64_C(0x10000002));
    c.put32((q_ + 0x8u), 0x11000000u);
    c.put32((q_ + 0xCu), 0x50000002u);
    c.put64((q_ + 0x10u), UINT64_C(0x1000000000008001));
    c.put32((q_ + 0x18u), 0xEu);
    c.put32((q_ + 0x1Cu), 0u);
    c.put32(sp, c.u32((self + 0x388u)));
    c.put32((sp + 0x4u), static_cast<uint32_t>((add(c.s32(((c.u32(sp) + static_cast<uint32_t>(idx) * 4u) + 0x20u)), static_cast<int32_t>(c.u32(sp))))));
    c.put64((q_ + 0x20u), c.u64((0x747BB8u + static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((self + 0x384u))), static_cast<int32_t>(c.u8((c.u32((sp + 0x4u)) + 0x16u)))))) * 176u)));
    c.put64((q_ + 0x28u), UINT64_C(0x6));
    top = q_;
    q_ = q_ + (static_cast<uint32_t>(4) * 16u);
    c.put64(top, ((static_cast<uint64_t>((q_ & 0xFFFFFFFu)) << 32) | UINT64_C(0x50000002)));
    c.call(0x154E98u, 0x154E6Cu, {I(self), I(q_), I(idx), I(buf)}); // func_00154E98
    t1 = static_cast<uint32_t>(c.v0());
    q_ = t1;
    c.put64((q_ - 0x10u), UINT64_C(0x0));
    c.put64((q_ - 0x8u), UINT64_C(0x0));
    c.put64((q_ - 0x10u), UINT64_C(0x60000000));
    c.put32((q_ - 0x8u), 0u);
    c.put32((q_ - 0x4u), 0u);
    result = q_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/154E98.c

// func_00154E98
template <class Env>
bool f154E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t q_{};
    int32_t idx{};
    int32_t buf{};
    uint32_t pack{};
    uint32_t rec{};
    uint32_t vtx{};
    uint32_t s04{};
    uint32_t nrm{};
    uint32_t s10{};
    uint32_t uv{};
    int32_t left{};
    uint32_t n{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    buf = static_cast<int32_t>(c.arg(3));
    pack = c.u32((self + 0x388u));
    rec = static_cast<uint32_t>((add(c.s32(((pack + static_cast<uint32_t>(idx) * 4u) + 0x20u)), static_cast<int32_t>(pack))));
    vtx = (rec + static_cast<uint32_t>(c.s32(rec)));
    s04 = (rec + static_cast<uint32_t>(c.s32((rec + 0x4u))));
    nrm = (rec + static_cast<uint32_t>(c.s32((rec + 0x8u))));
    s10 = (rec + static_cast<uint32_t>(c.s32((rec + 0x10u))));
    uv = (rec + static_cast<uint32_t>(c.s32((rec + 0xCu))));
    left = static_cast<int32_t>(c.u16((rec + 0x14u)));
    for (;;)
    {
        {
            n = static_cast<uint32_t>((left < 26 ? left : 26));
            c.put64(q_, UINT64_C(0x10000002));
            c.put32((q_ + 0x8u), 0x1000404u);
            c.put32((q_ + 0xCu), 0x6C028000u);
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>((n | 0x8000u)) | UINT64_C(0x303E400000000000)));
            c.put32((q_ + 0x8u), 0x412u);
            c.put32((q_ + 0xCu), 0u);
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>((n | 0x8000u)) | UINT64_C(0x303EC00000000000)));
            c.put32((q_ + 0x8u), 0x412u);
            c.put32((q_ + 0xCu), 0u);
            q_ = q_ + 16u;
            n = ((n + 7u) >> 3);
            c.put64(q_, (static_cast<uint64_t>(((n * 8u) | 0x30000000u)) | (static_cast<uint64_t>((vtx & 0xFFFFFFFu)) << 32)));
            c.put32((q_ + 0x8u), 0x1000106u);
            c.put32((q_ + 0xCu), ((n << 19) | 0x6C008002u));
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>(((n * 2u) | 0x30000000u)) | (static_cast<uint64_t>((s04 & 0xFFFFFFFu)) << 32)));
            c.put32((q_ + 0x8u), 0x1000106u);
            c.put32((q_ + 0xCu), ((n << 19) | 0x6E008007u));
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>(((n * 2u) | 0x30000000u)) | (static_cast<uint64_t>((uv & 0xFFFFFFFu)) << 32)));
            c.put32((q_ + 0x8u), 0x1000106u);
            c.put32((q_ + 0xCu), ((n << 19) | 0x6E00C003u));
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>(((n * 2u) | 0x30000000u)) | (static_cast<uint64_t>((nrm & 0xFFFFFFFu)) << 32)));
            c.put32((q_ + 0x8u), 0x1000106u);
            c.put32((q_ + 0xCu), ((n << 19) | 0x65008004u));
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>(((n * 4u) | 0x30000000u)) | (static_cast<uint64_t>((s10 & 0xFFFFFFFu)) << 32)));
            c.put32((q_ + 0x8u), 0x1000206u);
            c.put32((q_ + 0xCu), (((n * 2u) << 19) | 0x6E00C005u));
            q_ = q_ + 16u;
            c.put64(q_, UINT64_C(0x30000000));
            c.put32((q_ + 0x8u), 0x17000000u);
            c.put32((q_ + 0xCu), 0x1000404u);
            q_ = q_ + 16u;
            left = sub(left, 24);
            vtx = vtx + static_cast<uint32_t>(384);
            s04 = s04 + static_cast<uint32_t>(96);
            nrm = nrm + static_cast<uint32_t>(96);
            s10 = s10 + static_cast<uint32_t>(192);
            uv = uv + static_cast<uint32_t>(96);
        }
        if (!(left > 0)) break;
        c.loop();
    }
    c.put64(q_, UINT64_C(0x70000000));
    c.put32((q_ + 0x8u), 0u);
    c.put32((q_ + 0xCu), 0u);
    q_ = q_ + 16u;
    result = q_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00155138.c

// func_00155138
template <class Env>
bool f155138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o{};
    uint16_t h{};
    int32_t n{};
    int32_t i{};
    int32_t acc_{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    o = c.u32((p + 0x388u));
    c.put32(sp, static_cast<int32_t>(o));
    h = c.u16((o + 0xAu));
    n = (static_cast<int32_t>(h) & 255);
    c.put8((p + 0x385u), static_cast<int8_t>(h));
    if (n >= 17)
    {
        result = 0;
        goto done;
    }
    i = 0;
    acc_ = 0;
    for (;;)
    {
        {
            c.call(0x1551C0u, 0x15518Cu, {I(p), I(i)}); // func_001551C0
            t1 = static_cast<int32_t>(c.v0());
            acc_ = add(acc_, (shl(t1, 1)));
            i = add(i, 1);
        }
        t2 = sub(n, 1);
        n = t2;
        if (!(t2 != 0)) break;
        c.loop();
    }
    result = acc_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001551c0.c

// func_001551C0
template <class Env>
bool f1551C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1551E0u, 0x1551D0u, {I(a0), I(a1)}); // MdlObj_calcPktSize90
    t1 = static_cast<int32_t>(c.v0());
    result = (add(t1, 64));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001551e0.c

// MdlObj_calcPktSize90
template <class Env>
bool f1551E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    int32_t nVtx{};
    int32_t size{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    c.put32(sp, c.u32((self + 0x388u)));
    c.put32((sp + 0x4u), static_cast<uint32_t>((add(c.s32(((c.u32(sp) + static_cast<uint32_t>(idx) * 4u) + 0x20u)), static_cast<int32_t>(c.u32(sp))))));
    nVtx = static_cast<int32_t>(c.u16((c.u32((sp + 0x4u)) + 0x14u)));
    if ((remainder(nVtx, 24)) != 0)
    {
        size = (add((quotient(nVtx, 24)), 1));
    }
    else
    {
        size = (quotient(nVtx, 24));
    }
    size = mul(size, 144);
    result = (add(size, 16));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00155138.c

// func_00155248
template <class Env>
bool f155248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o{};
    uint16_t h{};
    int32_t n{};
    int32_t i{};
    int32_t acc_{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    o = c.u32((p + 0x388u));
    c.put32(sp, static_cast<int32_t>(o));
    h = c.u16((o + 0xAu));
    n = (static_cast<int32_t>(h) & 255);
    c.put8((p + 0x385u), static_cast<int8_t>(h));
    if (n >= 17)
    {
        result = 0;
        goto done;
    }
    i = 0;
    acc_ = 0;
    for (;;)
    {
        {
            c.call(0x1552D0u, 0x15529Cu, {I(p), I(i)}); // func_001552D0
            t1 = static_cast<int32_t>(c.v0());
            acc_ = add(acc_, (shl(t1, 1)));
            i = add(i, 1);
        }
        t2 = sub(n, 1);
        n = t2;
        if (!(t2 != 0)) break;
        c.loop();
    }
    result = acc_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001551c0.c

// func_001552D0
template <class Env>
bool f1552D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1552F0u, 0x1552E0u, {I(a0), I(a1)}); // MdlObj_calcPktSize70
    t1 = static_cast<int32_t>(c.v0());
    result = (add(t1, 64));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001552f0.c

// MdlObj_calcPktSize70
template <class Env>
bool f1552F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    int32_t nVtx{};
    int32_t size{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    c.put32(sp, c.u32((self + 0x388u)));
    c.put32((sp + 0x4u), static_cast<uint32_t>((add(c.s32(((c.u32(sp) + static_cast<uint32_t>(idx) * 4u) + 0x20u)), static_cast<int32_t>(c.u32(sp))))));
    nVtx = static_cast<int32_t>(c.u16((c.u32((sp + 0x4u)) + 0x14u)));
    if ((remainder(nVtx, 24)) != 0)
    {
        size = (add((quotient(nVtx, 24)), 1));
    }
    else
    {
        size = (quotient(nVtx, 24));
    }
    size = mul(size, 112);
    result = (add(size, 16));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/155358.c

// func_00155358
template <class Env>
bool f155358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t q_{};
    int32_t c_{};
    uint32_t self{};
    int32_t buf{};
    int32_t left{};
    int32_t i{};
    int32_t flags{};
    int32_t ztst{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t head{};
    uint32_t vu{};
    uint16_t num{};
    int32_t result{};
    uint32_t t1{};
    node = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    self = node;
    c.putF((self + 0x38Cu), 0.0f);
    c.putF((self + 0x390u), 0.0f);
    c.putF((self + 0x3A0u), 1.0f);
    c.putF((self + 0x3A4u), 1.0f);
    c.putF((self + 0x3A8u), 1.0f);
    c.putF((self + 0x3ACu), 1.0f);
    buf = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(buf < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            head = (self + static_cast<uint32_t>(buf) * 176u);
            vu = ((self + static_cast<uint32_t>(buf) * 208u) + 0x160u);
            c.call(0x30A5A0u, 0x1553ECu, {I((vu + 0x10u))}); // sceVu0UnitMatrix
            c.call(0x30A5A0u, 0x1553F4u, {I((vu + 0x90u))}); // sceVu0UnitMatrix
            c.put64(head, ((static_cast<uint64_t>((vu & 0xFFFFFFFu)) << 32) | UINT64_C(0x3000000D)));
            c.put32((head + 0x8u), 0u);
            c.put32((head + 0xCu), 0u);
            c.put64(vu, UINT64_C(0x0));
            c.put32((vu + 0x8u), 0x1000404u);
            c.put32((vu + 0xCu), 0x6C0C0008u);
            c.put64((head + 0x10u), UINT64_C(0x10000005));
            c.put32((head + 0x18u), 0u);
            c.put32((head + 0x1Cu), 0x50000005u);
            c.put64((head + 0x20u), UINT64_C(0x1000000000008004));
            c.put32((head + 0x28u), 0xEu);
            c.put32((head + 0x2Cu), 0u);
            flags = c.s32((self + 0x380u));
            ztst = ((flags & 0x80000) != 0 ? 1 : 2);
            if ((flags & 128) != 0)
            {
                c.put64((head + 0x30u), static_cast<uint64_t>(((shl(ztst, 17)) | 0x1001D)));
                c.put64((head + 0x38u), UINT64_C(0x47));
            }
            else
            {
                if (!((flags & 512) != 0))
                {
                    c.put64((head + 0x30u), static_cast<uint64_t>(((shl(ztst, 17)) | 0x107FD)));
                    c.put64((head + 0x38u), UINT64_C(0x47));
                }
                else
                {
                    c.put64((head + 0x30u), static_cast<uint64_t>(((shl(ztst, 17)) | 0x1001C)));
                    c.put64((head + 0x38u), UINT64_C(0x47));
                }
            }
            c.put64((head + 0x40u), UINT64_C(0xFFFFFF3800000360));
            c.put64((head + 0x48u), UINT64_C(0x14));
            c.put64((head + 0x50u), UINT64_C(0x8000000044));
            c.put64((head + 0x58u), UINT64_C(0x42));
            c.put64((head + 0x60u), UINT64_C(0x0));
            c.put64((head + 0x68u), UINT64_C(0x8));
            c.put64((head + 0x70u), UINT64_C(0x10000000));
            c.put32((head + 0x78u), 0u);
            c.put32((head + 0x7Cu), 0u);
            c.put64((head + 0x80u), UINT64_C(0x10000000));
            c.put32((head + 0x88u), 0u);
            c.put32((head + 0x8Cu), 0u);
            c.put64((head + 0x90u), ((static_cast<uint64_t>((q_ & 0xFFFFFFFu)) << 32) | UINT64_C(0x50000000)));
            c.put32((head + 0x98u), 0u);
            c.put32((head + 0x9Cu), 0u);
            num = c.u16((c.u32((self + 0x388u)) + 0xAu));
            c.put8((self + 0x385u), static_cast<uint8_t>(num));
            left = static_cast<int32_t>(static_cast<uint8_t>(num));
            if (left > 16)
            {
                result = 0;
                goto done;
            }
            i = 0;
            for (;;)
            {
                {
                    c.call(0x155678u, 0x1555BCu, {I(self), I(q_), I(i), I(buf)}); // func_00155678
                    t1 = static_cast<uint32_t>(c.v0());
                    q_ = t1;
                    c.put64((c.u32((((self + static_cast<uint32_t>(buf) * 64u) + static_cast<uint32_t>(i) * 4u) + 0x300u)) + 0x30u), ((static_cast<uint64_t>((q_ & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
                    c.put32((c.u32((((self + static_cast<uint32_t>(buf) * 64u) + static_cast<uint32_t>(i) * 4u) + 0x300u)) + 0x38u), 0u);
                    c.put32((c.u32((((self + static_cast<uint32_t>(buf) * 64u) + static_cast<uint32_t>(i) * 4u) + 0x300u)) + 0x3Cu), 0u);
                    i = add(i, 1);
                    left = sub(left, 1);
                }
                if (!(left != 0)) break;
                c.loop();
            }
            c.put64((c.u32((((self + static_cast<uint32_t>(buf) * 64u) + static_cast<uint32_t>((sub(i, 1))) * 4u) + 0x300u)) + 0x30u), UINT64_C(0x60000000));
            c.put32((c.u32((((self + static_cast<uint32_t>(buf) * 64u) + static_cast<uint32_t>((sub(i, 1))) * 4u) + 0x300u)) + 0x38u), 0u);
            c.put32((c.u32((((self + static_cast<uint32_t>(buf) * 64u) + static_cast<uint32_t>((sub(i, 1))) * 4u) + 0x300u)) + 0x3Cu), 0u);
            c.put64((head + 0xA0u), UINT64_C(0x70000000));
            c.put32((head + 0xA8u), 0u);
            c.put32((head + 0xACu), 0x11000000u);
        }
        buf = add(buf, 1);
    }
    result = static_cast<int32_t>(q_);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/155678.c

// func_00155678
template <class Env>
bool f155678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t q_{};
    int32_t idx{};
    int32_t buf{};
    uint32_t top{};
    uint32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    buf = static_cast<int32_t>(c.arg(3));
    c.put32((((self + static_cast<uint32_t>(buf) * 64u) + static_cast<uint32_t>(idx) * 4u) + 0x300u), q_);
    c.put64(q_, UINT64_C(0x10000002));
    c.put32((q_ + 0x8u), 0x11000000u);
    c.put32((q_ + 0xCu), 0x50000002u);
    c.put64((q_ + 0x10u), UINT64_C(0x1000000000008001));
    c.put32((q_ + 0x18u), 0xEu);
    c.put32((q_ + 0x1Cu), 0u);
    c.put32(sp, c.u32((self + 0x388u)));
    c.put32((sp + 0x4u), static_cast<uint32_t>((add(c.s32(((c.u32(sp) + static_cast<uint32_t>(idx) * 4u) + 0x20u)), static_cast<int32_t>(c.u32(sp))))));
    c.put64((q_ + 0x20u), c.u64((0x747BB8u + static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((self + 0x384u))), static_cast<int32_t>(c.u8((c.u32((sp + 0x4u)) + 0x16u)))))) * 176u)));
    c.put64((q_ + 0x28u), UINT64_C(0x6));
    top = q_;
    if ((c.s32((self + 0x380u)) & 2048) != 0)
    {
        c.put64((q_ + 0x20u), UINT64_C(0x620011400));
    }
    if ((c.s32((self + 0x380u)) & 0x8000) != 0)
    {
        c.put64((q_ + 0x20u), UINT64_C(0x2003B80665423B20));
    }
    q_ = q_ + (static_cast<uint32_t>(4) * 16u);
    c.put64(top, ((static_cast<uint64_t>((q_ & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000002)));
    c.call(0x155800u, 0x1557B8u, {I(self), I(q_), I(idx), I(buf)}); // func_00155800
    t1 = static_cast<uint32_t>(c.v0());
    q_ = t1;
    c.put64((q_ - 0x10u), UINT64_C(0x0));
    c.put64((q_ - 0x8u), UINT64_C(0x0));
    c.put64((q_ - 0x10u), ((static_cast<uint64_t>(((top + 0x30u) & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
    c.put32((q_ - 0x8u), 0u);
    c.put32((q_ - 0x4u), 0u);
    result = q_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/155800.c

// func_00155800
template <class Env>
bool f155800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t q_{};
    int32_t idx{};
    int32_t buf{};
    uint32_t vtx{};
    uint32_t nrm{};
    uint32_t uv{};
    int32_t cnt{};
    uint32_t n{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    buf = static_cast<int32_t>(c.arg(3));
    c.put32(sp, c.u32((self + 0x388u)));
    c.put32((sp + 0x4u), static_cast<uint32_t>((add(c.s32(((c.u32(sp) + static_cast<uint32_t>(idx) * 4u) + 0x20u)), static_cast<int32_t>(c.u32(sp))))));
    vtx = static_cast<uint32_t>((add(c.s32(c.u32((sp + 0x4u))), static_cast<int32_t>(c.u32((sp + 0x4u))))));
    nrm = static_cast<uint32_t>((add(c.s32((c.u32((sp + 0x4u)) + 0x8u)), static_cast<int32_t>(c.u32((sp + 0x4u))))));
    uv = static_cast<uint32_t>((add(c.s32((c.u32((sp + 0x4u)) + 0xCu)), static_cast<int32_t>(c.u32((sp + 0x4u))))));
    cnt = static_cast<int32_t>(c.u16((c.u32((sp + 0x4u)) + 0x14u)));
    for (;;)
    {
        {
            n = static_cast<uint32_t>(cnt);
            if (cnt >= 38)
            {
                n = 0x26u;
            }
            c.put64(q_, UINT64_C(0x10000002));
            c.put32((q_ + 0x8u), 0x1000404u);
            c.put32((q_ + 0xCu), 0x6C028000u);
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>((n | 0x8000u)) | UINT64_C(0x303E400000000000)));
            if ((c.s32((self + 0x380u)) & 16) != 0)
            {
                c.put64(q_, (static_cast<uint64_t>((n | 0x8000u)) | UINT64_C(0x302E400000000000)));
            }
            c.put32((q_ + 0x8u), 0x412u);
            c.put32((q_ + 0xCu), 0u);
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>((n | 0x8000u)) | UINT64_C(0x303EC00000000000)));
            if ((c.s32((self + 0x380u)) & 16) != 0)
            {
                c.put64(q_, (static_cast<uint64_t>((n | 0x8000u)) | UINT64_C(0x302EC00000000000)));
            }
            c.put32((q_ + 0x8u), 0x412u);
            c.put32((q_ + 0xCu), 0u);
            q_ = q_ + 16u;
            n = n + 7u;
            n = n >> 3;
            if (!((c.s32((self + 0x380u)) & 0x1000000) != 0))
            {
                c.put64(q_, (static_cast<uint64_t>(((n * 8u) | 0x30000000u)) | (static_cast<uint64_t>((vtx & 0xFFFFFFFu)) << 32)));
                c.put32((q_ + 0x8u), 0x1000103u);
                c.put32((q_ + 0xCu), (((n * 8u) << 16) | 0x6C008002u));
            }
            else
            {
                c.put64(q_, (static_cast<uint64_t>(((n * 4u) | 0x30000000u)) | (static_cast<uint64_t>((vtx & 0xFFFFFFFu)) << 32)));
                c.put32((q_ + 0x8u), 0x1000103u);
                c.put32((q_ + 0xCu), (((n * 8u) << 16) | 0x6D008002u));
            }
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>(((n * 2u) | 0x30000000u)) | (static_cast<uint64_t>((uv & 0xFFFFFFFu)) << 32)));
            c.put32((q_ + 0x8u), 0x1000103u);
            c.put32((q_ + 0xCu), (((n * 8u) << 16) | 0x6E00C003u));
            q_ = q_ + 16u;
            c.put64(q_, (static_cast<uint64_t>(((n * 2u) | 0x30000000u)) | (static_cast<uint64_t>((nrm & 0xFFFFFFFu)) << 32)));
            c.put32((q_ + 0x8u), 0x1000103u);
            c.put32((q_ + 0xCu), (((n * 8u) << 16) | 0x65008004u));
            q_ = q_ + 16u;
            c.put64(q_, UINT64_C(0x30000000));
            c.put32((q_ + 0x8u), 0x17000000u);
            c.put32((q_ + 0xCu), 0x1000404u);
            q_ = q_ + 16u;
            cnt = sub(cnt, 36);
            if (!((c.s32((self + 0x380u)) & 0x1000000) != 0))
            {
                vtx = vtx + static_cast<uint32_t>(576);
            }
            else
            {
                vtx = vtx + static_cast<uint32_t>(288);
            }
            nrm = nrm + static_cast<uint32_t>(144);
            uv = uv + static_cast<uint32_t>(144);
        }
        if (!(cnt > 0)) break;
        c.loop();
    }
    c.put64(q_, UINT64_C(0x0));
    c.put64((q_ + 0x8u), UINT64_C(0x0));
    c.put64(q_, UINT64_C(0x70000000));
    c.put32((q_ + 0x8u), 0u);
    c.put32((q_ + 0xCu), 0u);
    result = (q_ + 0x10u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00155ae8.c

// func_00155AE8
template <class Env>
bool f155AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pkt{};
    int32_t id{};
    int32_t buf{};
    pkt = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    buf = static_cast<int32_t>(c.arg(2));
    if (id >= 0)
    {
        id = static_cast<int32_t>(static_cast<uint8_t>(id));
        c.put64(((pkt + static_cast<uint32_t>(buf) * 176u) + 0x70u), (static_cast<uint64_t>((c.u32(((0x4A5D80u + static_cast<uint32_t>(id) * 8u) + 0x4u)) | 0x30000000u)) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>(id) * 8u)) & 0xFFFFFFFu)) << 32)));
        c.put64(((pkt + static_cast<uint32_t>(buf) * 176u) + 0x80u), (static_cast<uint64_t>((c.u32(((0x4A5D80u + static_cast<uint32_t>((add(id, 1))) * 8u) + 0x4u)) | 0x30000000u)) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>((add(id, 1))) * 8u)) & 0xFFFFFFFu)) << 32)));
    }
    else
    {
        id = static_cast<int32_t>(static_cast<uint8_t>(id));
        c.put64(((pkt + static_cast<uint32_t>(buf) * 176u) + 0x70u), UINT64_C(0x10000000));
        c.put64(((pkt + static_cast<uint32_t>(buf) * 176u) + 0x80u), (static_cast<uint64_t>((c.u32(((0x4A5D80u + static_cast<uint32_t>((add(id, 1))) * 8u) + 0x4u)) | 0x30000000u)) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>((add(id, 1))) * 8u)) & 0xFFFFFFFu)) << 32)));
    }
done:
    return c.leave();
}

// ---- src/cod/00155be8.c

// func_00155BE8
template <class Env>
bool f155BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    int32_t arg2{};
    uint32_t q_{};
    uint64_t hi{};
    uint64_t lo{};
    uint32_t th{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    arg2 = static_cast<int32_t>(c.arg(2));
    arg0 = (arg0 + static_cast<uint32_t>((mul(arg2, 4))));
    q_ = c.u32((arg0 + 0x220u));
    if (arg1 >= 0)
    {
        arg1 = (arg1 & 255);
        th = c.u32((0x4A5D80u + static_cast<uint32_t>((mul(arg1, 8)))));
        lo = static_cast<uint64_t>((c.u32(((0x4A5D80u + static_cast<uint32_t>((mul(arg1, 8)))) + 0x4u)) | 0x30000000u));
        hi = static_cast<uint64_t>((th & 0xFFFFFFFu));
        c.put64((q_ + 0x50u), (lo | (hi << 32)));
        c.put64((q_ + 0x60u), UINT64_C(0x10000000));
    }
    else
    {
        c.put64((q_ + 0x50u), UINT64_C(0x10000000));
        c.put64((q_ + 0x60u), UINT64_C(0x10000000));
    }
done:
    return c.leave();
}

// ---- src/cod/00155c68.c

// func_00155C68
template <class Env>
bool f155C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t id{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    if (id >= 0)
    {
        id = static_cast<int32_t>(static_cast<uint8_t>(id));
        c.put64(a0, (static_cast<uint64_t>((c.u32(((0x4A5D80u + static_cast<uint32_t>(id) * 8u) + 0x4u)) | 0x30000000u)) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>(id) * 8u)) & 0xFFFFFFFu)) << 32)));
        c.put64(a1, (static_cast<uint64_t>((c.u32(((0x4A5D80u + static_cast<uint32_t>((add(id, 1))) * 8u) + 0x4u)) | 0x30000000u)) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>((add(id, 1))) * 8u)) & 0xFFFFFFFu)) << 32)));
    }
    else
    {
        id = static_cast<int32_t>(static_cast<uint8_t>(id));
        c.put64(a0, UINT64_C(0x10000000));
        c.put64(a1, (static_cast<uint64_t>((c.u32(((0x4A5D80u + static_cast<uint32_t>((add(id, 1))) * 8u) + 0x4u)) | 0x30000000u)) | (static_cast<uint64_t>((c.u32((0x4A5D80u + static_cast<uint32_t>((add(id, 1))) * 8u)) & 0xFFFFFFFu)) << 32)));
    }
done:
    return c.leave();
}

// ---- src/cod/00155d60.c

// func_00155D60
template <class Env>
bool f155D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int64_t val{};
    int32_t idx{};
    uint32_t base{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    node = static_cast<uint32_t>(c.arg(0));
    val = static_cast<int64_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    base = node;
    i = (sub(static_cast<int32_t>(c.u8((base + 0x385u))), 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        c.loop();
        {
        }
        i = sub(i, 1);
    }
    p = (base + static_cast<uint32_t>((mul(idx, 176))));
    c.put64((p + 0x30u), val);
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_00155D98
template <class Env>
bool f155D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int64_t v{};
    int32_t i{};
    p = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int64_t>(c.arg(1));
    i = static_cast<int32_t>(c.arg(2));
    c.put64(((p + static_cast<uint32_t>((mul(i, 176)))) + 0x50u), v);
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

// ---- src/cod/001563f0.c

// F32toF16
template <class Env>
bool f1563F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp - 0x10u;
    uint32_t bits{};
    uint32_t a{};
    uint32_t sign{};
    uint16_t h{};
    uint32_t shift{};
    uint16_t result{};
    c.putF(sp, c.argF(0));
    bits = c.u32(sp);
    a = (bits & 0x7FFFFFFFu);
    sign = ((bits >> 16) & 0x8000u);
    if (a > 0x47FFEFFFu)
    {
        h = static_cast<uint16_t>((sign | 0x7FFFu));
    }
    else
    {
        if (a < 0x38800000u)
        {
            shift = (0x71u - (a >> 23));
            a = (((a & 0x7FFFFFu) | 0x800000u) >> (shift & 31u));
        }
        else
        {
            a = a + 0xC8000000u;
        }
        h = static_cast<uint16_t>((sign | (((a + 0xFFFu) + ((a >> 13) & 1u)) >> 13)));
    }
    result = h;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00156488.c

// F16toF32
template <class Env>
bool f156488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp - 0x10u;
    uint16_t half{};
    uint32_t h{};
    uint32_t mant{};
    uint32_t sign{};
    uint32_t exp{};
    uint32_t bits{};
    float result{};
    half = static_cast<uint16_t>(c.arg(0));
    h = static_cast<uint32_t>(half);
    mant = (h & 0x3FFu);
    if ((h & 0x7C00u) != 0u)
    {
        exp = ((h >> 10) & 0x1Fu);
        sign = (h & 0x8000u);
    }
    else
    {
        if (mant != 0u)
        {
            exp = 1u;
            sign = (h & 0x8000u);
            for (;;)
            {
                {
                    mant = mant << 1;
                    exp = exp - 1u;
                }
                if (!((mant & 0x400u) == 0u)) break;
                c.loop();
            }
            mant = mant & 0x3FFu;
        }
        else
        {
            exp = 0xFFFFFF90u;
            sign = (h & 0x8000u);
        }
    }
    bits = (((sign << 16) | ((exp + 0x70u) << 23)) | (mant << 13));
    c.put32(sp, bits);
    result = c.f32(sp);
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001565a0.c

// func_001565A0
template <class Env>
bool f1565A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    uint32_t a__2{};
    uint32_t b__2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t d_3{};
    uint32_t a_3{};
    uint32_t b_3{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    out = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c_ = static_cast<uint32_t>(c.arg(3));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    a_ = b;
    b_ = a;
    r_ = (sp + 0x20u);
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x20u), vf4);
    if (sp != r_)
    {
        c.putF(sp, c.f32((sp + 0x20u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
    }
    a__2 = c_;
    b__2 = a;
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(a__2);
    vf5 = c.quad(b__2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x20u), vf4);
    d = (sp + 0x10u);
    s = (sp + 0x20u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (sp + 0x20u);
    a_2 = sp;
    b_2 = (sp + 0x10u);
    {
        c.putF(d_2, (fsub((fmul(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x8u)))), (fmul(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x4u)))))));
        c.putF((d_2 + 0x4u), (fsub((fmul(c.f32((a_2 + 0x8u)), c.f32(b_2))), (fmul(c.f32(a_2), c.f32((b_2 + 0x8u)))))));
        c.putF((d_2 + 0x8u), (fsub((fmul(c.f32(a_2), c.f32((b_2 + 0x4u)))), (fmul(c.f32((a_2 + 0x4u)), c.f32(b_2))))));
        c.putF((d_2 + 0xCu), 1.0f);
    }
    d_3 = out;
    a_3 = sp;
    b_3 = (sp + 0x20u);
    {
        c.putF(d_3, (fsub((fmul(c.f32((a_3 + 0x4u)), c.f32((b_3 + 0x8u)))), (fmul(c.f32((a_3 + 0x8u)), c.f32((b_3 + 0x4u)))))));
        c.putF((d_3 + 0x4u), (fsub((fmul(c.f32((a_3 + 0x8u)), c.f32(b_3))), (fmul(c.f32(a_3), c.f32((b_3 + 0x8u)))))));
        c.putF((d_3 + 0x8u), (fsub((fmul(c.f32(a_3), c.f32((b_3 + 0x4u)))), (fmul(c.f32((a_3 + 0x4u)), c.f32(b_3))))));
        c.putF((d_3 + 0xCu), 1.0f);
    }
    result = out;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001566c0.c

// LengthPositionToGivenLine
template <class Env>
bool f1566C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    float d1{};
    float d2{};
    float mx{};
    float r{};
    float len{};
    float dp{};
    uint32_t p3{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float inv{};
    uint32_t d{};
    uint32_t s{};
    float x{};
    float y{};
    float z{};
    int32_t t{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a1);
    vf5 = c.quad(a0);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    c.call(0x1F7DF8u, 0x156724u, {I(sp)}); // capVu0Length
    t1 = c.f0();
    d1 = t1;
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a2);
    vf5 = c.quad(a0);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    c.call(0x1F7DF8u, 0x15674Cu, {I(sp)}); // capVu0Length
    t2 = c.f0();
    d2 = t2;
    p3 = (sp + 0x10u);
    if (flt(d1, d2))
    {
        mx = d1;
    }
    else
    {
        mx = d2;
    }
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a2);
    vf5 = c.quad(a1);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(p3);
    c.putQuad(sp, vf4);
    c.call(0x1F7E28u, 0x15678Cu, {I(sp)}); // capVu0LengthSq
    t3 = c.f0();
    r = fsqrt((fadd(t3, (fmul(mx, mx)))));
    c.call(0x1565A0u, 0x1567C8u, {I(sp), I(a1), I(a2), I(a0)}); // func_001565A0
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x101E28u, 0x1567D4u, {I(sp)}); // Tramp_001F7DF8_00101E28
    t4 = c.f0();
    len = t4;
    if (flt(0.0f, len))
    {
        inv = (fdiv(1.0f, len));
        c.putF((sp + 0x2Cu), c.f32((sp + 0xCu)));
        c.putF((sp + 0x20u), (fmul(c.f32(sp), inv)));
        c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x4u)), inv)));
        c.putF((sp + 0x28u), (fmul(c.f32((sp + 0x8u)), inv)));
    }
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    d = sp;
    s = (sp + 0x10u);
    if (d != s)
    {
        x = c.f32((sp + 0x10u));
        y = c.f32((sp + 0x14u));
        z = c.f32((sp + 0x18u));
        c.putF(sp, x);
        c.putF((sp + 0x4u), y);
        c.putF((sp + 0x8u), z);
    }
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(a1);
    vf5 = c.quad(a0);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    dp = (fadd((fadd((fmul(c.f32(sp), c.f32((sp + 0x10u)))), (fmul(c.f32((sp + 0x4u)), c.f32((sp + 0x14u)))))), (fmul(c.f32((sp + 0x8u)), c.f32((sp + 0x18u))))));
    if ((fle(r, d1) || fle(r, d2)))
    {
        if (a3 != 0x0u)
        {
            t = 1;
            if (flt(d1, d2))
            {
                t = 0;
            }
            c.put32(a3, static_cast<uint32_t>(t));
        }
        result = mx;
        goto done;
    }
    if (a3 != 0x0u)
    {
        c.put32(a3, 2u);
    }
    result = dp;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00156918.c

// chack_point_line
template <class Env>
bool f156918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    float cross{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<uint32_t>(c.arg(2));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putF(sp, (fsub(c.f32(b), c.f32(a))));
    c.putF((sp + 0x4u), (fsub(c.f32((b + 0x4u)), c.f32((a + 0x4u)))));
    c.putF((sp + 0x10u), (fsub(c.f32(c_), c.f32(a))));
    c.putF((sp + 0x14u), (fsub(c.f32((c_ + 0x4u)), c.f32((a + 0x4u)))));
    cross = (fsub((fmul(c.f32(sp), c.f32((sp + 0x14u)))), (fmul(c.f32((sp + 0x4u)), c.f32((sp + 0x10u))))));
    if (flt(0.0f, cross))
    {
        result = 1;
        goto done;
    }
    if (flt(cross, 0.0f))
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

// ---- src/cod/001569a0.c

// Triangle_edgePerp
template <class Env>
bool f1569A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    uint32_t a__2{};
    uint32_t b__2{};
    uint32_t d{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t d_2{};
    uint32_t a_3{};
    uint32_t b_3{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    out = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c_ = static_cast<uint32_t>(c.arg(3));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    a_ = b;
    b_ = a;
    r_ = (sp + 0x20u);
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x20u), vf4);
    if (sp != r_)
    {
        c.putF(sp, c.f32((sp + 0x20u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
    }
    a__2 = c_;
    b__2 = a;
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(a__2);
    vf5 = c.quad(b__2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    d = (sp + 0x20u);
    a_2 = sp;
    b_2 = (sp + 0x10u);
    {
        c.putF(d, (fsub((fmul(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x8u)))), (fmul(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x4u)))))));
        c.putF((d + 0x4u), (fsub((fmul(c.f32((a_2 + 0x8u)), c.f32(b_2))), (fmul(c.f32(a_2), c.f32((b_2 + 0x8u)))))));
        c.putF((d + 0x8u), (fsub((fmul(c.f32(a_2), c.f32((b_2 + 0x4u)))), (fmul(c.f32((a_2 + 0x4u)), c.f32(b_2))))));
        c.putF((d + 0xCu), 1.0f);
    }
    d_2 = out;
    a_3 = sp;
    b_3 = (sp + 0x20u);
    {
        c.putF(d_2, (fsub((fmul(c.f32((a_3 + 0x4u)), c.f32((b_3 + 0x8u)))), (fmul(c.f32((a_3 + 0x8u)), c.f32((b_3 + 0x4u)))))));
        c.putF((d_2 + 0x4u), (fsub((fmul(c.f32((a_3 + 0x8u)), c.f32(b_3))), (fmul(c.f32(a_3), c.f32((b_3 + 0x8u)))))));
        c.putF((d_2 + 0x8u), (fsub((fmul(c.f32(a_3), c.f32((b_3 + 0x4u)))), (fmul(c.f32((a_3 + 0x4u)), c.f32(b_3))))));
        c.putF((d_2 + 0xCu), 1.0f);
    }
    result = out;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00156ac0.c

// func_00156AC0
template <class Env>
bool f156AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    float len{};
    float dp{};
    uint32_t s{};
    float t1{};
    float inv{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x1569A0u, 0x156AF4u, {I(sp), I(a0), I(a1), I(a2)}); // Triangle_edgePerp
    s = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x101E28u, 0x156B04u, {I(sp)}); // Tramp_001F7DF8_00101E28
    t1 = c.f0();
    len = t1;
    if (flt(0.0f, len))
    {
        inv = (fdiv(1.0f, len));
        c.putF((sp + 0x2Cu), c.f32((sp + 0xCu)));
        c.putF((sp + 0x20u), (fmul(c.f32(sp), inv)));
        c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x4u)), inv)));
        c.putF((sp + 0x28u), (fmul(c.f32((sp + 0x8u)), inv)));
    }
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    d = sp;
    if (d != s)
    {
        x = c.f32((sp + 0x10u));
        y = c.f32((sp + 0x14u));
        z = c.f32((sp + 0x18u));
        c.putF(sp, x);
        c.putF((sp + 0x4u), y);
        c.putF((sp + 0x8u), z);
    }
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(a0);
    vf5 = c.quad(a2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    dp = (fadd((fadd((fmul(c.f32(sp), c.f32((sp + 0x10u)))), (fmul(c.f32((sp + 0x4u)), c.f32((sp + 0x14u)))))), (fmul(c.f32((sp + 0x8u)), c.f32((sp + 0x18u))))));
    result = dp;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00135ec8.c

// func_00156BE8
template <class Env>
bool f156BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t a4{};
    uint32_t s2{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    float k{};
    float len{};
    float t1{};
    float x{};
    float y{};
    float z{};
    float t2{};
    float inv{};
    __m128i g3{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    a4 = static_cast<uint32_t>(c.arg(4));
    s2 = a3;
    c.putQuad(sp, vf0);
    c.call(0x156AC0u, 0x156C24u, {I(a1), I(a2), I(a3)}); // func_00156AC0
    t1 = c.f0();
    k = t1;
    p1 = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(a4);
    vf5 = c.quad(s2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    p2 = (sp + 0x20u);
    vf4 = c.quad(p2);
    c.putQuad((sp + 0x10u), vf4);
    if (sp != p1)
    {
        x = c.f32((sp + 0x10u));
        y = c.f32((sp + 0x14u));
        z = c.f32((sp + 0x18u));
        c.putF(sp, x);
        c.putF((sp + 0x4u), y);
        c.putF((sp + 0x8u), z);
    }
    c.putQuad((sp + 0x30u), vf0);
    c.call(0x101E28u, 0x156C74u, {I(sp)}); // Tramp_001F7DF8_00101E28
    t2 = c.f0();
    len = t2;
    if (flt(0.0f, len))
    {
        inv = (fdiv(1.0f, len));
        c.putF((sp + 0x3Cu), c.f32((sp + 0xCu)));
        c.putF((sp + 0x30u), (fmul(c.f32(sp), inv)));
        c.putF((sp + 0x34u), (fmul(c.f32((sp + 0x4u)), inv)));
        c.putF((sp + 0x38u), (fmul(c.f32((sp + 0x8u)), inv)));
    }
    p3 = (sp + 0x30u);
    vf4 = c.quad(p3);
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad(p2);
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(k)));
    vf5 = hold(_mm_castsi128_ps(g3));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad(p3);
    c.putQuad((sp + 0x10u), vf4);
    if (sp != p1)
    {
        x_2 = c.f32((sp + 0x10u));
        y_2 = c.f32((sp + 0x14u));
        z_2 = c.f32((sp + 0x18u));
        c.putF(sp, x_2);
        c.putF((sp + 0x4u), y_2);
        c.putF((sp + 0x8u), z_2);
    }
    vf4 = c.quad(sp);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(s2);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(p1);
    c.putQuad(a0, vf4);
    result = a0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00157178.c

// GetPointCalcPointLine
template <class Env>
bool f157178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t out{};
    float dx{};
    float dy{};
    float dz{};
    float ex{};
    float ey{};
    float ez{};
    float t{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    r = static_cast<uint32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    dx = (fsub(c.f32(q_), c.f32(p)));
    dy = (fsub(c.f32((q_ + 0x4u)), c.f32((p + 0x4u))));
    dz = (fsub(c.f32((q_ + 0x8u)), c.f32((p + 0x8u))));
    ex = (fsub(c.f32(r), c.f32(p)));
    ey = (fsub(c.f32((r + 0x4u)), c.f32((p + 0x4u))));
    ez = (fsub(c.f32((r + 0x8u)), c.f32((p + 0x8u))));
    t = (fdiv((fadd((fadd((fmul(dx, ex)), (fmul(dy, ey)))), (fmul(dz, ez)))), (fadd((fadd((fmul(dx, dx)), (fmul(dy, dy)))), (fmul(dz, dz))))));
    c.putF(out, (fadd(c.f32(p), (fmul(t, dx)))));
    c.putF((out + 0x4u), (fadd(c.f32((p + 0x4u)), (fmul(t, dy)))));
    c.putF((out + 0x8u), (fadd(c.f32((p + 0x8u)), (fmul(t, dz)))));
    c.putF((out + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00157220.c

// GetDistCalcPointSegment
template <class Env>
bool f157220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t out{};
    float t{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t r30_{};
    uint32_t r50_{};
    float t1{};
    float t2{};
    __m128i g3{};
    __m128i g4{};
    float x{};
    float y{};
    float z{};
    float result{};
    float t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a2);
    vf5 = c.quad(a0);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    p = (sp + 0x10u);
    vf4 = c.quad(p);
    c.putQuad(sp, vf4);
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(a1);
    vf5 = c.quad(a0);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x30A348u, 0x15728Cu, {I(sp), I(p)}); // sceVu0InnerProduct
    t1 = c.f0();
    c.call(0x30A348u, 0x15729Cu, {I(p), I(p)}); // sceVu0InnerProduct
    t2 = c.f0();
    t = (fdiv(t1, t2));
    if (flt(t, 0.0f))
    {
        t = 0.0f;
    }
    else
    {
        if (flt(1.0f, t))
        {
            t = 1.0f;
        }
    }
    q_ = (sp + 0x40u);
    vf4 = c.quad(p);
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
    vf5 = hold(_mm_castsi128_ps(g3));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(q_);
    c.putQuad((sp + 0x30u), vf4);
    r30_ = (sp + 0x30u);
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(sp);
    vf5 = c.quad(r30_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(q_);
    c.putQuad((sp + 0x20u), vf4);
    if (out != 0x0u)
    {
        r50_ = (sp + 0x50u);
        vf4 = c.quad(p);
        c.putQuad((sp + 0x50u), vf4);
        vf4 = c.quad((sp + 0x50u));
        g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
        vf5 = hold(_mm_castsi128_ps(g4));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x50u), vf4);
        vf4 = c.quad(r50_);
        c.putQuad((sp + 0x40u), vf4);
        vf4 = c.quad(a0);
        c.putQuad((sp + 0x50u), vf4);
        vf4 = c.quad((sp + 0x50u));
        vf5 = c.quad(q_);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x50u), vf4);
        vf4 = c.quad(r50_);
        c.putQuad((sp + 0x30u), vf4);
        if (out != r30_)
        {
            x = c.f32((sp + 0x30u));
            y = c.f32((sp + 0x34u));
            z = c.f32((sp + 0x38u));
            c.putF(out, x);
            c.putF((out + 0x4u), y);
            c.putF((out + 0x8u), z);
        }
    }
    c.call(0x1F7DF8u, 0x15739Cu, {I((sp + 0x20u))}); // capVu0Length
    t5 = c.f0();
    result = t5;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001573c8.c

// func_001573C8
template <class Env>
bool f1573C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pt{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t d{};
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
    pt = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c_ = static_cast<uint32_t>(c.arg(3));
    d = static_cast<uint32_t>(c.arg(4));
    ox = c.f32(a);
    oz = c.f32((a + 0x8u));
    px = (fsub(c.f32(pt), ox));
    pz = (fsub(c.f32((pt + 0x8u)), oz));
    bx = (fsub(c.f32(b), ox));
    bz = (fsub(c.f32((b + 0x8u)), oz));
    dx = (fsub(c.f32(d), ox));
    dz = (fsub(c.f32((d + 0x8u)), oz));
    if ((flt((fmul(bz, px)), (fmul(bx, pz))) || flt((fmul(dx, pz)), (fmul(dz, px)))))
    {
        result = 0;
        goto done;
    }
    cx = (fsub(c.f32(c_), ox));
    cz = (fsub(c.f32((c_ + 0x8u)), oz));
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
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/157498.c

// RoundFloat
template <class Env>
bool f157498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float f{};
    float step{};
    float whole{};
    float result{};
    f = c.argF(0);
    step = c.argF(1);
    f = (fmul(f, (fdiv(1.0f, step))));
    whole = toFloat(toInt(f));
    if (fle(0.5f, (fsub(f, whole))))
    {
        result = (fmul((fadd(whole, 1.0f)), step));
        goto done;
    }
    result = (fmul(whole, step));
    goto done;
    c.noResult();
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

// ---- ours/158198.c

// func_00158198
template <class Env>
bool f158198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t part{};
    int32_t i{};
    uint32_t mesh{};
    uint32_t hdr{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ent{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x144u)) != 0x0u)
    {
        mesh = static_cast<uint32_t>((add(c.s32((c.u32((self + 0x280u)) + 0x10u)), static_cast<int32_t>(c.u32((self + 0x280u))))));
        hdr = static_cast<uint32_t>((add(c.s32(mesh), static_cast<int32_t>(mesh))));
        i = 0;
        part = c.u32((self + 0x144u));
        once0 = 0u;
        for (;;)
        {
            if (!(part != 0x0u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if ((c.s32((part + 0x154u)) & 1) == 0)
                {
                    ent = (static_cast<uint32_t>((add(c.s32((hdr + 0x4u)), static_cast<int32_t>(hdr)))) + static_cast<uint32_t>(i) * 16u);
                    if ((c.s32((part + 0x154u)) & 512) == 0)
                    {
                        v = (part + 0xE0u);
                        x = c.f32(ent);
                        y = c.f32((ent + 0x4u));
                        z = c.f32((ent + 0x8u));
                        {
                            c.putF(v, x);
                            c.putF((v + 0x4u), y);
                            c.putF((v + 0x8u), z);
                        }
                        d = c.u32((part + 0xD0u));
                        s = (part + 0xE0u);
                        {
                            if (d != s)
                            {
                                c.putF(d, c.f32(s));
                                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                                c.putF((d + 0x8u), c.f32((s + 0x8u)));
                            }
                        }
                    }
                    if ((static_cast<int32_t>(c.u8((part + 0x155u))) & 1) == 0)
                    {
                        c.putF((part + 0x108u), 0.0f);
                        c.putF((part + 0x104u), 0.0f);
                        c.putF((part + 0x100u), 0.0f);
                    }
                    if ((c.s32((part + 0x154u)) & 1024) == 0)
                    {
                        c.putF((part + 0x118u), 1.0f);
                        c.putF((part + 0x114u), 1.0f);
                        c.putF((part + 0x110u), 1.0f);
                    }
                }
            }
            part = c.u32((part + 0x144u));
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001582a0.c

// func_001582A0
template <class Env>
bool f1582A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    float f12{};
    float f13{};
    uint16_t t0_{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    f12 = c.argF(0);
    f13 = c.argF(1);
    t0_ = static_cast<uint16_t>(c.arg(4));
    if ((((c.s32((self + 0x428u)) != a1) || (c.s32((self + 0x42Cu)) != a2)) || (!feq(c.f32((self + 0x440u)), ((static_cast<int32_t>(t0_) & 4) != 0 ? fneg(f12) : f12)))))
    {
        c.call(0x157568u, 0x158304u, {I(self), I(a1), I(a2), I(a3), I(static_cast<int32_t>(t0_))}, {f12, f13}); // setMotionInfo
    }
    c.call(0x157C18u, 0x15830Cu, {I(self)}); // moveMotion
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetField_2_158CC8
template <class Env>
bool f158CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    float result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    result = c.f32((a1 + 0x8u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00158fb8.c

// func_00158FB8
template <class Env>
bool f158FB8(Env &env, R5900Context *ctx)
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

// ---- src/cod/00159200.c

// KeyTrack_sample
template <class Env>
bool f159200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t head{};
    uint32_t ctx_{};
    float t{};
    int32_t idx{};
    uint32_t trk{};
    uint32_t fr{};
    float hi{};
    float lo{};
    float frac{};
    uint32_t type{};
    uint32_t num{};
    float result{};
    float t1{};
    head = static_cast<uint32_t>(c.arg(0));
    ctx_ = static_cast<uint32_t>(c.arg(1));
    t = c.argF(0);
    idx = toInt(t);
    trk = (head + static_cast<uint32_t>(c.s32((ctx_ + 0x8u))));
    fr = (trk + 0x8u);
    num = static_cast<uint32_t>(c.u16((head + 0x4u)));
    if (idx >= (sub(static_cast<int32_t>(num), 1)))
    {
        result = (fadd((fmul(toFloat(static_cast<int32_t>(c.u16(((fr + num * 2u) - 0x2u)))), c.f32((trk + 0x4u)))), c.f32(trk)));
        goto done;
    }
    frac = (fsub(t, toFloat(idx)));
    lo = (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((fr + static_cast<uint32_t>(idx) * 2u)))), c.f32((trk + 0x4u)))), c.f32(trk)));
    hi = (fadd((fmul(toFloat(static_cast<int32_t>(c.u16(((fr + static_cast<uint32_t>(idx) * 2u) + 0x2u)))), c.f32((trk + 0x4u)))), c.f32(trk)));
    type = (c.u32(ctx_) & 0xF00u);
    if ((((type == 0x300u) || (type == 0x400u)) || (type == 0x500u)))
    {
        c.call(0x2DA8D8u, 0x1592D4u, {}, {hi, lo, frac}); // Ang_mult_late
        t1 = c.f0();
        result = t1;
        goto done;
    }
    result = (fadd((fmul(lo, (fsub(1.0f, frac)))), (fmul(hi, frac))));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- ours/159300.c

// func_00159300
template <class Env>
bool f159300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint32_t track{};
    float time{};
    uint32_t key{};
    uint32_t num{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float result{};
    uint32_t a{};
    uint32_t b{};
    float t{};
    float t2_{};
    float t3_{};
    float fall{};
    float rise{};
    base = static_cast<uint32_t>(c.arg(0));
    track = static_cast<uint32_t>(c.arg(1));
    time = c.argF(0);
    key = (base + static_cast<uint32_t>(c.s32((track + 0x8u))));
    num = static_cast<uint32_t>(c.u16((track + 0x2u)));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (feq(toFloat(static_cast<int32_t>(c.u16((key + i * 16u)))), time))
            {
                result = c.f32(((key + i * 16u) + 0x4u));
                goto done;
            }
            if (!flt(toFloat(static_cast<int32_t>(c.u16((key + i * 16u)))), time))
            {
                a = (key + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 16u);
                b = (key + i * 16u);
                t = (fdiv((fsub(time, toFloat(static_cast<int32_t>(c.u16(a))))), (fsub(toFloat(static_cast<int32_t>(c.u16(b))), toFloat(static_cast<int32_t>(c.u16(a)))))));
                t2_ = (fmul(t, t));
                t3_ = (fmul(t2_, t));
                fall = (fsub((fadd(t3_, t3_)), (fmul(t2_, 3.0f))));
                rise = (fadd(fneg((fadd(t3_, t3_))), (fmul(t2_, 3.0f))));
                result = (fadd((fadd((fadd((fadd((fmul(fall, c.f32((a + 0x4u)))), c.f32((a + 0x4u)))), (fmul(c.f32((b + 0x4u)), rise)))), (fmul(c.f32((a + 0xCu)), (fadd((fsub((fsub(t3_, t2_)), t2_)), t)))))), (fmul(c.f32((b + 0x8u)), (fsub(t3_, t2_))))));
                goto done;
            }
        }
        i = i + 1u;
    }
    result = c.f32(((key + (num - 1u) * 16u) + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00159490.c

// func_00159490
template <class Env>
bool f159490(Env &env, R5900Context *ctx)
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

// ---- src/cod/001594a0.c

// MotionIsHaveParam
template <class Env>
bool f1594A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mot{};
    int32_t kind{};
    int32_t sub_{};
    uint32_t prm{};
    uint32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    mot = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    sub_ = static_cast<int32_t>(c.arg(2));
    if (mot == 0x0u)
    {
        result = 0;
        goto done;
    }
    prm = (mot + 0x8u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u8((mot + 0x6u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(signExtend(c.bits(prm, 0u, 8u, 4u), 8u)) == kind) && ((sub_ == (-1)) || (static_cast<int32_t>(static_cast<uint32_t>(c.bits(prm, 8u, 4u, 4u))) == sub_))))
            {
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
        prm = prm + 12u;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MotionGetParam
template <class Env>
bool f159510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mot{};
    int32_t kind{};
    int32_t sub_{};
    uint32_t prm{};
    uint32_t i{};
    float result{};
    float t1{};
    mot = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    sub_ = static_cast<int32_t>(c.arg(2));
    if (mot != 0x0u)
    {
        prm = (mot + 0x8u);
        i = 0u;
        if (static_cast<int32_t>(c.u8((mot + 0x6u))) != 0)
        {
            for (;;)
            {
                {
                    if (((static_cast<int32_t>(signExtend(c.bits(prm, 0u, 8u, 4u), 8u)) == kind) && ((sub_ == (-1)) || (static_cast<int32_t>(static_cast<uint32_t>(c.bits(prm, 8u, 4u, 4u))) == sub_))))
                    {
                        c.callAt(c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(prm, 12u, 4u, 4u)) * 4u)), 0x15957Cu, {I(mot), I(prm)});
                        t1 = c.f0();
                        result = t1;
                        goto done;
                    }
                    i = i + 1u;
                    prm = prm + 12u;
                }
                if (!(i < static_cast<uint32_t>(c.u8((mot + 0x6u))))) break;
                c.loop();
            }
        }
    }
    switch (sub_)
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

// ---- src/cod/000000.c

// Obj0000_Set_Field_424_1595E8
template <class Env>
bool f1595E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    c.put32((arg0 + 0x424u), arg1);
done:
    return c.leave();
}

// GetSeqSEBase
template <class Env>
bool f1595F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t result{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((arg0 + 0x424u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014b9a0.c

// func_001595F8
template <class Env>
bool f1595F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t hdr{};
    uint32_t q_{};
    int32_t mask{};
    uint32_t p{};
    uint32_t obj{};
    uint32_t o2{};
    uint8_t ok{};
    int32_t s6{};
    int32_t n{};
    int32_t i{};
    uint8_t flag{};
    [[maybe_unused]] uint32_t once0{};
    int32_t cnt{};
    int32_t t1{};
    this_ = static_cast<uint32_t>(c.arg(0));
    hdr = c.u32((this_ + 0x428u));
    s6 = ((static_cast<int32_t>(c.u16((this_ + 0x434u))) >> 1) & 1);
    p = (hdr + 0x8u);
    if ((c.s32(p) & 4095) == 255)
    {
        q_ = p;
        p = p + static_cast<uint32_t>(12);
        c.call(0x1599B0u, 0x15965Cu, {I((this_ + 0x1B4u)), I(hdr), I(q_)}); // RecDecode_readHeader
    }
    else
    {
        c.call(0x159998u, 0x15966Cu, {I(static_cast<int32_t>((this_ + 0x1B4u)))}); // ClearFields_4_8_C_E_159998
    }
    if ((c.s32(p) & 4095) == 511)
    {
        q_ = p;
        p = p + static_cast<uint32_t>(12);
        c.call(0x1599B0u, 0x159690u, {I((this_ + 0x1D4u)), I(hdr), I(q_)}); // RecDecode_readHeader
    }
    else
    {
        c.call(0x159998u, 0x1596A0u, {I(static_cast<int32_t>((this_ + 0x1D4u)))}); // ClearFields_4_8_C_E_159998
    }
    if ((c.s32(p) & 4095) == 767)
    {
        q_ = p;
        p = p + static_cast<uint32_t>(12);
        c.call(0x1599B0u, 0x1596C4u, {I((this_ + 0x1F4u)), I(hdr), I(q_)}); // RecDecode_readHeader
    }
    else
    {
        c.call(0x159998u, 0x1596D4u, {I(static_cast<int32_t>((this_ + 0x1F4u)))}); // ClearFields_4_8_C_E_159998
    }
    n = static_cast<int32_t>(c.u8((this_ + 0x2B4u)));
    i = 0;
    if ((c.s32(p) & 4095) == 1023)
    {
        p = p + static_cast<uint32_t>(12);
    }
    if ((c.s32(p) & 4095) == 1279)
    {
        p = p + static_cast<uint32_t>(12);
    }
    if ((c.s32(p) & 4095) == 1535)
    {
        p = p + static_cast<uint32_t>(12);
    }
    if ((c.s32(p) & 4095) == 1791)
    {
        p = p + static_cast<uint32_t>(12);
    }
    if ((c.s32(p) & 4095) == 2047)
    {
        p = p + static_cast<uint32_t>(12);
    }
    if ((c.s32(p) & 4095) == 2303)
    {
        p = p + static_cast<uint32_t>(12);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            mask = 0x800000;
            t1 = static_cast<int32_t>(c.u8((this_ + 0x2B4u)));
            cnt = t1;
            c.put32(sp, t1);
            ok = static_cast<uint8_t>(static_cast<int32_t>(((i >= 0) && (i < cnt))));
            if (ok != 0)
            {
                obj = c.u32((c.u32((this_ + 0x278u)) + static_cast<uint32_t>((mul(i, 4)))));
            }
            else
            {
                obj = 0x0u;
            }
            o2 = obj;
            flag = 0u;
            if (s6 != 0)
            {
                if (c.s32((o2 + 0x14Cu)) != 0)
                {
                    flag = static_cast<uint8_t>(static_cast<int32_t>((c.s32((o2 + 0x154u)) & mask) == 0));
                }
            }
            if (flag != 0)
            {
                o2 = c.u32((obj + 0x14Cu));
            }
            if ((c.s32((o2 + 0x154u)) & 1) != 0)
            {
                if (static_cast<int32_t>(c.s8(p)) == i)
                {
                    for (;;)
                    {
                        {
                            p = p + static_cast<uint32_t>(12);
                        }
                        if (!(static_cast<int32_t>(c.s8(p)) == i)) break;
                        c.loop();
                    }
                }
                goto cont1;
            }
            if (static_cast<int32_t>(c.s8(p)) != i)
            {
                goto L3_clr1;
            }
            if ((c.s32(p) & 3840) == 0)
            {
                p = p + static_cast<uint32_t>(12);
            }
            if (static_cast<int32_t>(c.s8(p)) != i)
            {
                goto L3_clr1;
            }
            if ((c.s32(p) & 3840) == 256)
            {
                p = p + static_cast<uint32_t>(12);
            }
            if (static_cast<int32_t>(c.s8(p)) != i)
            {
                goto L3_clr1;
            }
            if ((c.s32(p) & 3840) == 512)
            {
                p = p + static_cast<uint32_t>(12);
            }
            if (static_cast<int32_t>(c.s8(p)) != i)
            {
                goto L3_clr1;
            }
            if ((c.s32(p) & 3840) != 768)
            {
                goto L3_clr1;
            }
            q_ = p;
            p = p + static_cast<uint32_t>(12);
            c.call(0x1599B0u, 0x159870u, {I((o2 + 0x1B4u)), I(hdr), I(q_)}); // RecDecode_readHeader
            goto L4_n1;
            L3_clr1:;
            c.call(0x159998u, 0x159880u, {I(static_cast<int32_t>((o2 + 0x1B4u)))}); // ClearFields_4_8_C_E_159998
            L4_n1:;
            if (static_cast<int32_t>(c.s8(p)) != i)
            {
                goto L5_clr2;
            }
            if ((c.s32(p) & 3840) != 1024)
            {
                goto L5_clr2;
            }
            q_ = p;
            p = p + static_cast<uint32_t>(12);
            c.call(0x1599B0u, 0x1598ACu, {I((o2 + 0x1D4u)), I(hdr), I(q_)}); // RecDecode_readHeader
            goto L6_n2;
            L5_clr2:;
            c.call(0x159998u, 0x1598BCu, {I(static_cast<int32_t>((o2 + 0x1D4u)))}); // ClearFields_4_8_C_E_159998
            L6_n2:;
            if (static_cast<int32_t>(c.s8(p)) != i)
            {
                goto L7_clr3;
            }
            if ((c.s32(p) & 3840) != 1280)
            {
                goto L7_clr3;
            }
            q_ = p;
            p = p + static_cast<uint32_t>(12);
            c.call(0x1599B0u, 0x1598E8u, {I((o2 + 0x1F4u)), I(hdr), I(q_)}); // RecDecode_readHeader
            goto L8_n3;
            L7_clr3:;
            c.call(0x159998u, 0x1598F8u, {I(static_cast<int32_t>((o2 + 0x1F4u)))}); // ClearFields_4_8_C_E_159998
            L8_n3:;
            if (static_cast<int32_t>(c.s8(p)) == i)
            {
                if ((c.s32(p) & 3840) == 1536)
                {
                    p = p + static_cast<uint32_t>(12);
                }
                if (static_cast<int32_t>(c.s8(p)) == i)
                {
                    if ((c.s32(p) & 3840) == 1792)
                    {
                        p = p + static_cast<uint32_t>(12);
                    }
                    if (static_cast<int32_t>(c.s8(p)) == i)
                    {
                        if ((c.s32(p) & 3840) == 2048)
                        {
                            p = p + static_cast<uint32_t>(12);
                        }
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

// ---- src/cod/0013c618.c

// ClearFields_4_8_C_E_159998
template <class Env>
bool f159998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32((static_cast<uint32_t>(a0) + 0x4u), 0);
    c.put32((static_cast<uint32_t>(a0) + 0x8u), 0);
    c.put16((static_cast<uint32_t>(a0) + 0xCu), 0);
    c.put16((static_cast<uint32_t>(a0) + 0xEu), 0);
done:
    return c.leave();
}

// ---- src/cod/001599b0.c

// RecDecode_readHeader
template <class Env>
bool f1599B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t blob{};
    uint32_t in{};
    int32_t kind{};
    uint32_t p{};
    uint32_t q_{};
    out = static_cast<uint32_t>(c.arg(0));
    blob = static_cast<uint32_t>(c.arg(1));
    in = static_cast<uint32_t>(c.arg(2));
    kind = static_cast<int32_t>(((c.u32(in) >> 12) & 0xFu));
    c.put8(out, static_cast<uint8_t>(kind));
    switch (static_cast<int32_t>(static_cast<uint8_t>(kind)))
    {
        case 1:;
        p = (blob + static_cast<uint32_t>(c.s32((in + 0x8u))));
        c.put32((out + 0x4u), p);
        c.put32((out + 0x8u), (p + 0xCu));
        if (static_cast<int32_t>(c.u16((in + 0x2u))) < 2)
        {
            goto L1_clear;
        }
        c.put16((out + 0xCu), 0u);
        c.put32((out + 0x8u), (p + 0x10u));
        c.put16((out + 0xEu), static_cast<uint16_t>(c.u8((p + 0x10u))));
        c.call(0x159DA0u, 0x159AACu, {I(out)}); // QuantBox_decodeBounds
        break;
        case 3:;
        p = (blob + static_cast<uint32_t>(c.s32((in + 0x8u))));
        c.put32((out + 0x4u), p);
        c.put32((out + 0x8u), (p + 0x18u));
        if (static_cast<int32_t>(c.u16((in + 0x2u))) < 2)
        {
            goto L1_clear;
        }
        c.put16((out + 0xCu), 0u);
        c.put32((out + 0x8u), (p + 0x20u));
        c.put16((out + 0xEu), c.u16((p + 0x20u)));
        c.call(0x159DA0u, 0x159AACu, {I(out)}); // QuantBox_decodeBounds
        break;
        case 5:;
        q_ = (blob + static_cast<uint32_t>(c.s32((in + 0x8u))));
        c.put32((out + 0x8u), q_);
        if (static_cast<int32_t>(c.u16((in + 0x2u))) < 2)
        {
            goto L1_clear;
        }
        c.put16((out + 0xCu), 0u);
        c.put32((out + 0x8u), (q_ + 0x10u));
        c.put16((out + 0xEu), c.u16((q_ + 0x10u)));
        c.call(0x159DA0u, 0x159AACu, {I(out)}); // QuantBox_decodeBounds
        break;
        L1_clear:;
        c.put8(out, 0u);
        c.putF((out + 0x10u), 0.0f);
        break;
        case 0:;
        default:;
        c.putF((out + 0x10u), c.f32((in + 0x8u)));
        break;
    }
done:
    return c.leave();
}

// ---- ours/159AD0.c

// func_00159AD0
template <class Env>
bool f159AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blob{};
    uint32_t in{};
    float t{};
    uint32_t frame{};
    int32_t stepped{};
    float s{};
    float s2{};
    float s3{};
    float f{};
    float result{};
    int32_t whole{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    blob = static_cast<uint32_t>(c.arg(1));
    in = static_cast<uint32_t>(c.arg(2));
    t = c.argF(0);
    if (static_cast<int32_t>(c.u8(self)) == 0)
    {
        result = c.f32((self + 0x10u));
        goto done;
    }
    stepped = 0;
    frame = 0u;
    if (!flt(t, 0.0f))
    {
        whole = toInt(t);
        f = toFloat(whole);
        frame = static_cast<uint32_t>(whole);
        if (!feq(f, t))
        {
            frame = frame + 1u;
        }
    }
    if (flt(t, toFloat(static_cast<int32_t>(c.u16((self + 0xCu))))))
    {
        c.call(0x1599B0u, 0x159B58u, {I(self), I(blob), I(in)}); // RecDecode_readHeader
    }
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 1:;
        once0 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(c.u16((self + 0xEu))) < frame)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                stepped = 1;
                c.put16((self + 0xCu), c.u16((self + 0xEu)));
                c.put32((self + 0x8u), c.u32((self + 0x8u)) + static_cast<uint32_t>(4));
                c.put16((self + 0xEu), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((self + 0xEu))), static_cast<int32_t>(c.u8(c.u32((self + 0x8u)))))));
            }
        }
        break;
        case 3:;
        once1 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(c.u16((self + 0xEu))) < frame)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                stepped = 1;
                c.put32((self + 0x8u), c.u32((self + 0x8u)) + static_cast<uint32_t>(8));
                c.put16((self + 0xCu), c.u16((self + 0xEu)));
                c.put16((self + 0xEu), c.u16(c.u32((self + 0x8u))));
            }
        }
        break;
        case 5:;
        once2 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(c.u16((self + 0xEu))) < frame)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                stepped = 1;
                c.put32((self + 0x8u), c.u32((self + 0x8u)) + static_cast<uint32_t>(16));
                c.put16((self + 0xCu), c.u16((self + 0xEu)));
                c.put16((self + 0xEu), c.u16(c.u32((self + 0x8u))));
            }
        }
        break;
    }
    if (stepped != 0)
    {
        c.call(0x159DA0u, 0x159C68u, {I(self)}); // QuantBox_decodeBounds
    }
    if (feq(toFloat(static_cast<int32_t>(c.u16((self + 0xCu)))), t))
    {
        result = c.f32((self + 0x10u));
        goto done;
    }
    if (feq(toFloat(static_cast<int32_t>(c.u16((self + 0xEu)))), t))
    {
        result = c.f32((self + 0x14u));
        goto done;
    }
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 1:;
        case 3:;
        case 5:;
        s = (fdiv((fsub(t, toFloat(static_cast<int32_t>(c.u16((self + 0xCu)))))), toFloat((sub(static_cast<int32_t>(c.u16((self + 0xEu))), static_cast<int32_t>(c.u16((self + 0xCu))))))));
        s2 = (fmul(s, s));
        s3 = (fmul(s2, s));
        result = (fadd((fadd((fadd((fmul(c.f32((self + 0x10u)), (fadd((fsub((fmul(2.0f, s3)), (fmul(3.0f, s2)))), 1.0f)))), (fmul(c.f32((self + 0x14u)), (fadd(fneg((fmul(2.0f, s3))), (fmul(3.0f, s2)))))))), (fmul(c.f32((self + 0x18u)), (fadd((fsub((fsub(s3, s2)), s2)), s)))))), (fmul(c.f32((self + 0x1Cu)), (fsub(s3, s2))))));
        goto done;
    }
    result = c.f32((self + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00159da0.c

// QuantBox_decodeBounds
template <class Env>
bool f159DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t r{};
    float sx{};
    float t1{};
    float sy{};
    uint32_t q_{};
    uint32_t q4{};
    float t2{};
    uint32_t d{};
    uint32_t r_2{};
    uint32_t e{};
    uint32_t d_2{};
    uint32_t e_2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 0:;
        break;
        case 1:;
        c.call(0x156508u, 0x159DF8u, {I(static_cast<uint32_t>(c.u16(c.u32((self + 0x4u)))))}); // func_00156508
        t1 = c.f0();
        sx = t1;
        c.call(0x156508u, 0x159E08u, {I(static_cast<uint32_t>(c.u16((c.u32((self + 0x4u)) + 0x2u))))}); // func_00156508
        t2 = c.f0();
        sy = t2;
        r = c.u32((self + 0x4u));
        c.put32((sp + 0x10u), static_cast<int32_t>(c.u16((r + 0x4u))));
        r = r + 2u;
        r = r - 2u;
        c.put32((sp + 0x14u), static_cast<int32_t>(c.u16((r + 0x6u))));
        c.put32((sp + 0x18u), static_cast<int32_t>(c.u16((r + 0x8u))));
        c.put32((sp + 0x1Cu), static_cast<int32_t>(c.u16((r + 0xAu))));
        c.copy(sp, (sp + 0x10u), 0x10u);
        c.call(0x156550u, 0x159E5Cu, {I((sp + 0x10u)), I(sp)}); // func_00156550
        q_ = c.u32((self + 0x8u));
        q4 = (q_ - 0x4u);
        c.putF((self + 0x14u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u8((q_ + 0x1u)))), sy)), sx)));
        c.putF((self + 0x1Cu), (fadd((fmul(toFloat(static_cast<int32_t>(c.u8((q_ + 0x2u)))), c.f32((sp + 0x14u)))), c.f32((sp + 0x10u)))));
        c.putF((self + 0x10u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u8((q4 + 0x1u)))), sy)), sx)));
        c.putF((self + 0x18u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u8((q4 + 0x3u)))), c.f32((sp + 0x1Cu)))), c.f32((sp + 0x18u)))));
        break;
        case 3:;
        d = c.u32((self + 0x8u));
        r_2 = c.u32((self + 0x4u));
        e = (d - 0x8u);
        c.putF((self + 0x14u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((d + 0x2u)))), c.f32((r_2 + 0x4u)))), c.f32(r_2))));
        c.putF((self + 0x1Cu), (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((d + 0x4u)))), c.f32((r_2 + 0xCu)))), c.f32((r_2 + 0x8u)))));
        c.putF((self + 0x10u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((e + 0x2u)))), c.f32((r_2 + 0x4u)))), c.f32(r_2))));
        c.putF((self + 0x18u), (fadd((fmul(toFloat(static_cast<int32_t>(c.u16((e + 0x6u)))), c.f32((r_2 + 0x14u)))), c.f32((r_2 + 0x10u)))));
        break;
        case 5:;
        d_2 = c.u32((self + 0x8u));
        e_2 = (d_2 - 0x10u);
        c.putF((self + 0x10u), c.f32((e_2 + 0x4u)));
        c.putF((self + 0x14u), c.f32((d_2 + 0x4u)));
        c.putF((self + 0x18u), c.f32((e_2 + 0xCu)));
        c.putF((self + 0x1Cu), c.f32((d_2 + 0x8u)));
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00159fc8.c

// Quaternion_SetRotationAxis
template <class Env>
bool f159FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    uint32_t axis{};
    float angle{};
    float half{};
    float s{};
    float t1{};
    float t2{};
    q_ = static_cast<uint32_t>(c.arg(0));
    axis = static_cast<uint32_t>(c.arg(1));
    angle = c.argF(0);
    half = (fmul(angle, 0.5f));
    c.call(0x3A19F8u, 0x159FF8u, {}, {half}); // func_003A19F8
    t1 = c.f0();
    s = t1;
    c.putF(q_, (fmul(c.f32(axis), s)));
    c.putF((q_ + 0x4u), (fmul(c.f32((axis + 0x4u)), s)));
    c.putF((q_ + 0x8u), (fmul(c.f32((axis + 0x8u)), s)));
    c.call(0x1F7FB8u, 0x15A024u, {}, {half}); // capVu0Cos
    t2 = c.f0();
    c.putF((q_ + 0xCu), t2);
done:
    return c.leave();
}

// ---- src/cod/0015a040.c

// Quaternion_AddRotationAxis
template <class Env>
bool f15A040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    uint32_t axis{};
    float angle{};
    float half{};
    float s{};
    float c_{};
    float t1{};
    float t2{};
    q_ = static_cast<uint32_t>(c.arg(0));
    axis = static_cast<uint32_t>(c.arg(1));
    angle = c.argF(0);
    half = (fmul(angle, 0.5f));
    c.putF(sp, c.f32(q_));
    c.putF((sp + 0x4u), c.f32((q_ + 0x4u)));
    c.putF((sp + 0x8u), c.f32((q_ + 0x8u)));
    c.putF((sp + 0xCu), c.f32((q_ + 0xCu)));
    c.call(0x1F7EF0u, 0x15A094u, {}, {half}); // capVu0Sin
    t1 = c.f0();
    s = t1;
    c.call(0x1F7FB8u, 0x15A0A0u, {}, {half}); // capVu0Cos
    t2 = c.f0();
    c_ = t2;
    c.putF(q_, (fadd((fmul((fadd((fsub((fmul(c.f32((axis + 0x4u)), c.f32((sp + 0x8u)))), (fmul(c.f32((axis + 0x8u)), c.f32((sp + 0x4u)))))), (fmul(c.f32(axis), c.f32((sp + 0xCu)))))), s)), (fmul(c_, c.f32(sp))))));
    c.putF((q_ + 0x4u), (fadd((fmul((fadd((fsub((fmul(c.f32((axis + 0x8u)), c.f32(sp))), (fmul(c.f32(axis), c.f32((sp + 0x8u)))))), (fmul(c.f32((axis + 0x4u)), c.f32((sp + 0xCu)))))), s)), (fmul(c_, c.f32((sp + 0x4u)))))));
    c.putF((q_ + 0x8u), (fadd((fmul((fadd((fsub((fmul(c.f32(axis), c.f32((sp + 0x4u)))), (fmul(c.f32((axis + 0x4u)), c.f32(sp))))), (fmul(c.f32((axis + 0x8u)), c.f32((sp + 0xCu)))))), s)), (fmul(c_, c.f32((sp + 0x8u)))))));
    c.putF((q_ + 0xCu), (fadd((fmul((fadd((fadd((fmul(c.f32(axis), c.f32(sp))), (fmul(c.f32((axis + 0x4u)), c.f32((sp + 0x4u)))))), (fmul(c.f32((axis + 0x8u)), c.f32((sp + 0x8u)))))), fneg(s))), (fmul(c_, c.f32((sp + 0xCu)))))));
done:
    return c.leave();
}

// ---- src/cod/0015a190.c

// func_0015A190
template <class Env>
bool f15A190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    uint32_t m{};
    float tr{};
    float s{};
    float w{};
    float s_2{};
    float w_2{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    uint32_t p{};
    uint32_t p_2{};
    uint32_t p_3{};
    q_ = static_cast<uint32_t>(c.arg(0));
    m = static_cast<uint32_t>(c.arg(1));
    tr = (fadd((fadd(c.f32(m), c.f32((m + 0x14u)))), c.f32((m + 0x28u))));
    if (flt(0.0f, tr))
    {
        s = fsqrt((fadd(tr, 1.0f)));
        c.putF((q_ + 0xCu), (fmul(s, 0.5f)));
        w = (fdiv(0.5f, s));
        c.putF(q_, (fmul((fsub(c.f32((m + 0x18u)), c.f32((m + 0x24u)))), w)));
        c.putF((q_ + 0x4u), (fmul((fsub(c.f32((m + 0x20u)), c.f32((m + 0x8u)))), w)));
        c.putF((q_ + 0x8u), (fmul((fsub(c.f32((m + 0x4u)), c.f32((m + 0x10u)))), w)));
    }
    else
    {
        i = 0;
        if (flt(c.f32(m), c.f32((m + 0x14u))))
        {
            i = 1;
        }
        if (flt(c.f32((m + static_cast<uint32_t>((add((mul(i, 16)), (mul(i, 4))))))), c.f32((m + 0x28u))))
        {
            i = 2;
        }
        j = c.s32((0x41EE48u + static_cast<uint32_t>(i) * 4u));
        k = c.s32((0x41EE48u + static_cast<uint32_t>(j) * 4u));
        s_2 = fsqrt((fadd((fsub((fsub(c.f32((m + static_cast<uint32_t>((add((mul(i, 16)), (mul(i, 4))))))), c.f32((m + static_cast<uint32_t>((add((mul(j, 16)), (mul(j, 4))))))))), c.f32((m + static_cast<uint32_t>((add((mul(k, 16)), (mul(k, 4))))))))), 1.0f)));
        p = (q_ + static_cast<uint32_t>(i) * 4u);
        c.putF(p, (fmul(s_2, 0.5f)));
        w_2 = (fdiv(0.5f, s_2));
        c.putF((q_ + 0xCu), (fmul((fsub(c.f32((m + static_cast<uint32_t>((add((mul(j, 16)), (mul(k, 4))))))), c.f32((m + static_cast<uint32_t>((add((mul(k, 16)), (mul(j, 4))))))))), w_2)));
        p_2 = (q_ + static_cast<uint32_t>(j) * 4u);
        c.putF(p_2, (fmul((fadd(c.f32((m + static_cast<uint32_t>((add((mul(i, 16)), (mul(j, 4))))))), c.f32((m + static_cast<uint32_t>((add((mul(j, 16)), (mul(i, 4))))))))), w_2)));
        p_3 = (q_ + static_cast<uint32_t>(k) * 4u);
        c.putF(p_3, (fmul((fadd(c.f32((m + static_cast<uint32_t>((add((mul(i, 16)), (mul(k, 4))))))), c.f32((m + static_cast<uint32_t>((add((mul(k, 16)), (mul(i, 4))))))))), w_2)));
    }
done:
    return c.leave();
}

// ---- src/cod/0015a3e8.c

// Quaternion_GetEulerXYZ
template <class Env>
bool f15A3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    uint32_t e{};
    float y2{};
    float z2{};
    float x2{};
    float s{};
    float ey{};
    float xy2{};
    float wz2{};
    float zz2{};
    float xx2{};
    float yy2{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    q_ = static_cast<uint32_t>(c.arg(0));
    e = static_cast<uint32_t>(c.arg(1));
    y2 = (fadd(c.f32((q_ + 0x4u)), c.f32((q_ + 0x4u))));
    z2 = (fadd(c.f32((q_ + 0x8u)), c.f32((q_ + 0x8u))));
    x2 = (fadd(c.f32(q_), c.f32(q_)));
    s = fneg((fsub((fmul(c.f32(q_), z2)), (fmul(c.f32((q_ + 0xCu)), y2)))));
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
    c.call(0x3A1B78u, 0x15A484u, {}, {s}); // func_003A1B78
    t1 = c.f0();
    ey = t1;
    c.putF((e + 0x4u), ey);
    wz2 = (fmul(c.f32((q_ + 0xCu)), z2));
    zz2 = (fmul(c.f32((q_ + 0x8u)), z2));
    xx2 = (fmul(c.f32(q_), x2));
    xy2 = (fmul(c.f32(q_), y2));
    if (flt(ey, 1.5707964f))
    {
        if (flt((-1.5707964f), ey))
        {
            yy2 = (fmul(c.f32((q_ + 0x4u)), y2));
            c.call(0x1F8180u, 0x15A504u, {}, {(fadd((fmul(c.f32((q_ + 0x4u)), z2)), (fmul(c.f32((q_ + 0xCu)), x2)))), (fsub(1.0f, (fadd(xx2, yy2))))}); // capVu0Atan2
            t2 = c.f0();
            c.putF(e, t2);
            c.call(0x1F8180u, 0x15A518u, {}, {(fadd(xy2, wz2)), (fsub(1.0f, (fadd(yy2, zz2))))}); // capVu0Atan2
            t3 = c.f0();
            c.putF((e + 0x8u), t3);
        }
        else
        {
            c.call(0x1F8180u, 0x15A534u, {}, {(fsub(xy2, wz2)), (fsub(1.0f, (fadd(xx2, zz2))))}); // capVu0Atan2
            t4 = c.f0();
            c.putF(e, fneg(t4));
            c.putF((e + 0x8u), 0.0f);
        }
    }
    else
    {
        c.call(0x1F8180u, 0x15A55Cu, {}, {(fsub(xy2, wz2)), (fsub(1.0f, (fadd(xx2, zz2))))}); // capVu0Atan2
        t5 = c.f0();
        c.putF(e, t5);
        c.putF((e + 0x8u), 0.0f);
    }
done:
    return c.leave();
}

// ---- src/cod/0015a590.c

// Quaternion_SetEulerXYZ
template <class Env>
bool f15A590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    uint32_t euler{};
    float hx{};
    float hy{};
    float hz{};
    float sx{};
    float t1{};
    float cx{};
    float t2{};
    float sy{};
    float t3{};
    float cy{};
    float t4{};
    float sz{};
    float t5{};
    float cz{};
    float t6{};
    q_ = static_cast<uint32_t>(c.arg(0));
    euler = static_cast<uint32_t>(c.arg(1));
    hx = (fmul(c.f32(euler), 0.5f));
    hy = (fmul(c.f32((euler + 0x4u)), 0.5f));
    hz = (fmul(c.f32((euler + 0x8u)), 0.5f));
    c.call(0x3A19F8u, 0x15A5E0u, {}, {hx}); // func_003A19F8
    t1 = c.f0();
    sx = t1;
    c.call(0x3A18F0u, 0x15A5ECu, {}, {hx}); // func_003A18F0
    t2 = c.f0();
    cx = t2;
    c.call(0x3A19F8u, 0x15A5F8u, {}, {hy}); // func_003A19F8
    t3 = c.f0();
    sy = t3;
    c.call(0x3A18F0u, 0x15A604u, {}, {hy}); // func_003A18F0
    t4 = c.f0();
    cy = t4;
    c.call(0x3A19F8u, 0x15A610u, {}, {hz}); // func_003A19F8
    t5 = c.f0();
    sz = t5;
    c.call(0x3A18F0u, 0x15A61Cu, {}, {hz}); // func_003A18F0
    t6 = c.f0();
    cz = t6;
    c.putF(q_, (fsub((fmul((fmul(sx, cy)), cz)), (fmul((fmul(cx, sy)), sz)))));
    c.putF((q_ + 0x4u), (fadd((fmul((fmul(cx, cz)), sy)), (fmul((fmul(sx, sz)), cy)))));
    c.putF((q_ + 0x8u), (fsub((fmul((fmul(cx, cy)), sz)), (fmul((fmul(sx, sy)), cz)))));
    c.putF((q_ + 0xCu), (fadd((fmul((fmul(cx, cz)), cy)), (fmul((fmul(sx, sz)), sy)))));
done:
    return c.leave();
}

// ---- src/cod/0015a6a0.c

// func_0015A6A0
template <class Env>
bool f15A6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t a{};
    uint32_t b{};
    float t{};
    float sign{};
    float dot{};
    float w0{};
    float w1{};
    float s{};
    float th{};
    float t1{};
    float inv{};
    float t2{};
    float t3{};
    out = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    t = c.argF(0);
    sign = 1.0f;
    dot = (fadd((fadd((fadd((fmul(c.f32(a), c.f32(b))), (fmul(c.f32((a + 0x4u)), c.f32((b + 0x4u)))))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x8u)))))), (fmul(c.f32((a + 0xCu)), c.f32((b + 0xCu))))));
    if (flt(dot, 0.0f))
    {
        sign = (-1.0f);
    }
    dot = (fmul(dot, sign));
    if (flt(dot, 0.99999f))
    {
        s = fsqrt((fsub(1.0f, (fmul(dot, dot)))));
        c.call(0x1F8180u, 0x15A79Cu, {}, {s, dot}); // capVu0Atan2
        t1 = c.f0();
        th = t1;
        inv = (fdiv(1.0f, s));
        c.call(0x3A19F8u, 0x15A7B4u, {}, {(fmul(t, th))}); // func_003A19F8
        t2 = c.f0();
        w1 = (fmul(t2, inv));
        c.call(0x3A19F8u, 0x15A7C4u, {}, {(fmul((fsub(1.0f, t)), th))}); // func_003A19F8
        t3 = c.f0();
        w0 = (fmul(t3, inv));
    }
    else
    {
        w1 = t;
        w0 = (fsub(1.0f, w1));
    }
    w1 = (fmul(w1, sign));
    c.putF(out, (fadd((fmul(c.f32(a), w0)), (fmul(c.f32(b), w1)))));
    c.putF((out + 0x4u), (fadd((fmul(c.f32((a + 0x4u)), w0)), (fmul(c.f32((b + 0x4u)), w1)))));
    c.putF((out + 0x8u), (fadd((fmul(c.f32((a + 0x8u)), w0)), (fmul(c.f32((b + 0x8u)), w1)))));
    c.putF((out + 0xCu), (fadd((fmul(c.f32((a + 0xCu)), w0)), (fmul(c.f32((b + 0xCu)), w1)))));
done:
    return c.leave();
}

// ---- src/cod/0015a878.c

// Quaternion_SetVectorRotation
template <class Env>
bool f15A878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    uint32_t a{};
    uint32_t b{};
    float d{};
    float e{};
    float t{};
    float u{};
    float s{};
    float r{};
    q_ = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.putF(sp, (fsub((fmul(c.f32((a + 0x4u)), c.f32((b + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x4u)))))));
    c.putF((sp + 0x4u), (fsub((fmul(c.f32((a + 0x8u)), c.f32(b))), (fmul(c.f32(a), c.f32((b + 0x8u)))))));
    c.putF((sp + 0x8u), (fsub((fmul(c.f32(a), c.f32((b + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b))))));
    d = (fadd((fadd((fmul(c.f32(a), c.f32(b))), (fmul(c.f32((a + 0x4u)), c.f32((b + 0x4u)))))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x8u))))));
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.0f);
    e = (flt(d, (-1.0f)) ? (-1.0f) : d);
    t = (flt(e, 1.0f) ? e : 1.0f);
    u = (fadd(t, 1.0f));
    s = fsqrt((fadd(u, u)));
    r = (fdiv(1.0f, s));
    c.putF(q_, (fmul(c.f32(sp), r)));
    c.putF((q_ + 0x4u), (fmul(c.f32((sp + 0x4u)), r)));
    c.putF((q_ + 0x8u), (fmul(c.f32((sp + 0x8u)), r)));
    c.putF((q_ + 0xCu), (fmul(s, 0.5f)));
done:
    return c.leave();
}

// ---- ours/15A9A0.cc

// Quaternion_SetCoordinateRotationZ
template <class Env>
bool f15A9A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    uint32_t dirZ{};
    uint32_t up{};
    uint32_t s_{};
    uint32_t d{};
    uint32_t a{};
    uint32_t b{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t1{};
    uint32_t s__2{};
    uint32_t d_2{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t out_2{};
    uint32_t v_2{};
    float len_2{};
    float inv_2{};
    float t2{};
    uint32_t s__3{};
    uint32_t y{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    q_ = static_cast<uint32_t>(c.arg(0));
    dirZ = static_cast<uint32_t>(c.arg(1));
    up = static_cast<uint32_t>(c.arg(2));
    s_ = dirZ;
    vf4 = c.quad(s_);
    c.putQuad(sp, vf4);
    d = (sp + 0x20u);
    a = up;
    b = sp;
    {
        c.putF(d, (fsub((fmul(c.f32((a + 0x4u)), c.f32((b + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x4u)))))));
        c.putF((d + 0x4u), (fsub((fmul(c.f32((a + 0x8u)), c.f32(b))), (fmul(c.f32(a), c.f32((b + 0x8u)))))));
        c.putF((d + 0x8u), (fsub((fmul(c.f32(a), c.f32((b + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b))))));
        c.putF((d + 0xCu), 1.0f);
    }
    out = (sp + 0x30u);
    v = (sp + 0x20u);
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x15AA2Cu, {I(v)}); // Tramp_001F7DF8_00101E28
        t1 = c.f0();
        len = t1;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v + 0xCu)));
        }
    }
    s__2 = (sp + 0x30u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x10u), vf4);
    d_2 = (sp + 0x30u);
    a_2 = sp;
    b_2 = (sp + 0x10u);
    {
        c.putF(d_2, (fsub((fmul(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x8u)))), (fmul(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x4u)))))));
        c.putF((d_2 + 0x4u), (fsub((fmul(c.f32((a_2 + 0x8u)), c.f32(b_2))), (fmul(c.f32(a_2), c.f32((b_2 + 0x8u)))))));
        c.putF((d_2 + 0x8u), (fsub((fmul(c.f32(a_2), c.f32((b_2 + 0x4u)))), (fmul(c.f32((a_2 + 0x4u)), c.f32(b_2))))));
        c.putF((d_2 + 0xCu), 1.0f);
    }
    out_2 = (sp + 0x40u);
    v_2 = (sp + 0x30u);
    {
        c.putQuad(out_2, vf0);
        c.call(0x101E28u, 0x15AAD4u, {I(v_2)}); // Tramp_001F7DF8_00101E28
        t2 = c.f0();
        len_2 = t2;
        if (flt(0.0f, len_2))
        {
            inv_2 = (fdiv(1.0f, len_2));
            c.putF(out_2, (fmul(c.f32(v_2), inv_2)));
            c.putF((out_2 + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv_2)));
            c.putF((out_2 + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv_2)));
            c.putF((out_2 + 0xCu), c.f32((v_2 + 0xCu)));
        }
    }
    s__3 = (sp + 0x40u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x20u), vf4);
    y = (sp + 0x20u);
    c.call(0x30A5A0u, 0x15AB30u, {I((sp + 0x50u))}); // sceVu0UnitMatrix
    c.putF((sp + 0x50u), c.f32((sp + 0x10u)));
    c.putF((sp + 0x54u), c.f32((sp + 0x14u)));
    c.putF((sp + 0x58u), c.f32((sp + 0x18u)));
    c.putF((sp + 0x60u), c.f32(y));
    c.putF((sp + 0x64u), c.f32((y + 0x4u)));
    c.putF((sp + 0x68u), c.f32((y + 0x8u)));
    c.putF((sp + 0x70u), c.f32(sp));
    c.putF((sp + 0x74u), c.f32((sp + 0x4u)));
    c.putF((sp + 0x78u), c.f32((sp + 0x8u)));
    c.call(0x15A190u, 0x15AB84u, {I(q_), I((sp + 0x50u))}); // func_0015A190
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ours/15ABA0.cc

// func_0015ABA0
template <class Env>
bool f15ABA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    uint32_t xdir{};
    uint32_t dirZ{};
    uint32_t s_{};
    uint32_t d{};
    uint32_t a{};
    uint32_t b{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t1{};
    uint32_t s__2{};
    uint32_t d_2{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t out_2{};
    uint32_t v_2{};
    float len_2{};
    float inv_2{};
    float t2{};
    uint32_t s__3{};
    uint32_t x{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    q_ = static_cast<uint32_t>(c.arg(0));
    xdir = static_cast<uint32_t>(c.arg(1));
    dirZ = static_cast<uint32_t>(c.arg(2));
    s_ = dirZ;
    vf4 = c.quad(s_);
    c.putQuad(sp, vf4);
    d = (sp + 0x20u);
    a = sp;
    b = xdir;
    {
        c.putF(d, (fsub((fmul(c.f32((a + 0x4u)), c.f32((b + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x4u)))))));
        c.putF((d + 0x4u), (fsub((fmul(c.f32((a + 0x8u)), c.f32(b))), (fmul(c.f32(a), c.f32((b + 0x8u)))))));
        c.putF((d + 0x8u), (fsub((fmul(c.f32(a), c.f32((b + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b))))));
        c.putF((d + 0xCu), 1.0f);
    }
    out = (sp + 0x30u);
    v = (sp + 0x20u);
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x15AC2Cu, {I(v)}); // Tramp_001F7DF8_00101E28
        t1 = c.f0();
        len = t1;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v + 0xCu)));
        }
    }
    s__2 = (sp + 0x30u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x10u), vf4);
    d_2 = (sp + 0x30u);
    a_2 = (sp + 0x10u);
    b_2 = sp;
    {
        c.putF(d_2, (fsub((fmul(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x8u)))), (fmul(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x4u)))))));
        c.putF((d_2 + 0x4u), (fsub((fmul(c.f32((a_2 + 0x8u)), c.f32(b_2))), (fmul(c.f32(a_2), c.f32((b_2 + 0x8u)))))));
        c.putF((d_2 + 0x8u), (fsub((fmul(c.f32(a_2), c.f32((b_2 + 0x4u)))), (fmul(c.f32((a_2 + 0x4u)), c.f32(b_2))))));
        c.putF((d_2 + 0xCu), 1.0f);
    }
    out_2 = (sp + 0x40u);
    v_2 = (sp + 0x30u);
    {
        c.putQuad(out_2, vf0);
        c.call(0x101E28u, 0x15ACD4u, {I(v_2)}); // Tramp_001F7DF8_00101E28
        t2 = c.f0();
        len_2 = t2;
        if (flt(0.0f, len_2))
        {
            inv_2 = (fdiv(1.0f, len_2));
            c.putF(out_2, (fmul(c.f32(v_2), inv_2)));
            c.putF((out_2 + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv_2)));
            c.putF((out_2 + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv_2)));
            c.putF((out_2 + 0xCu), c.f32((v_2 + 0xCu)));
        }
    }
    s__3 = (sp + 0x40u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x20u), vf4);
    x = (sp + 0x20u);
    c.call(0x30A5A0u, 0x15AD30u, {I((sp + 0x50u))}); // sceVu0UnitMatrix
    c.putF((sp + 0x50u), c.f32(x));
    c.putF((sp + 0x54u), c.f32((x + 0x4u)));
    c.putF((sp + 0x58u), c.f32((x + 0x8u)));
    c.putF((sp + 0x60u), c.f32((sp + 0x10u)));
    c.putF((sp + 0x64u), c.f32((sp + 0x14u)));
    c.putF((sp + 0x68u), c.f32((sp + 0x18u)));
    c.putF((sp + 0x70u), c.f32(sp));
    c.putF((sp + 0x74u), c.f32((sp + 0x4u)));
    c.putF((sp + 0x78u), c.f32((sp + 0x8u)));
    c.call(0x15A190u, 0x15AD84u, {I(q_), I((sp + 0x50u))}); // func_0015A190
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0015ada0.c

// Quat_rotatePoint
template <class Env>
bool f15ADA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t q_{};
    uint32_t v{};
    float y{};
    float z{};
    float x{};
    float w{};
    uint32_t o{};
    uint32_t a{};
    uint32_t b{};
    uint32_t o_2{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t result{};
    dst = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    v = static_cast<uint32_t>(c.arg(2));
    c.putF((sp + 0x20u), c.f32(v));
    c.putF((sp + 0x24u), c.f32((v + 0x4u)));
    c.putF((sp + 0x28u), c.f32((v + 0x8u)));
    c.putF((sp + 0x2Cu), 0.0f);
    y = c.f32((q_ + 0x4u));
    z = c.f32((q_ + 0x8u));
    x = c.f32(q_);
    w = c.f32((q_ + 0xCu));
    c.putF((sp + 0x40u), x);
    c.putF((sp + 0x44u), y);
    c.putF((sp + 0x48u), z);
    c.putF((sp + 0x4Cu), w);
    o = (sp + 0x10u);
    a = (sp + 0x40u);
    b = (sp + 0x20u);
    {
        c.putF(o, (fadd((fadd((fsub((fmul(c.f32((a + 0x4u)), c.f32((b + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x4u)))))), (fmul(c.f32(a), c.f32((b + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32(b))))));
        c.putF((o + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a + 0x8u)), c.f32(b))), (fmul(c.f32(a), c.f32((b + 0x8u)))))), (fmul(c.f32((a + 0x4u)), c.f32((b + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b + 0x4u)))))));
        c.putF((o + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a), c.f32((b + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b))))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b + 0x8u)))))));
        c.putF((o + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a + 0xCu)), c.f32((b + 0xCu)))), (fmul(c.f32(a), c.f32(b))))), (fmul(c.f32((a + 0x4u)), c.f32((b + 0x4u)))))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x8u)))))));
    }
    c.putF((sp + 0x30u), fneg(c.f32((sp + 0x40u))));
    c.putF((sp + 0x34u), fneg(c.f32((sp + 0x44u))));
    c.putF((sp + 0x38u), fneg(c.f32((sp + 0x48u))));
    c.putF((sp + 0x3Cu), c.f32((sp + 0x4Cu)));
    o_2 = sp;
    a_2 = (sp + 0x10u);
    b_2 = (sp + 0x30u);
    {
        c.putF(o_2, (fadd((fadd((fsub((fmul(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x8u)))), (fmul(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x4u)))))), (fmul(c.f32(a_2), c.f32((b_2 + 0xCu)))))), (fmul(c.f32((a_2 + 0xCu)), c.f32(b_2))))));
        c.putF((o_2 + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a_2 + 0x8u)), c.f32(b_2))), (fmul(c.f32(a_2), c.f32((b_2 + 0x8u)))))), (fmul(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0xCu)))))), (fmul(c.f32((a_2 + 0xCu)), c.f32((b_2 + 0x4u)))))));
        c.putF((o_2 + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a_2), c.f32((b_2 + 0x4u)))), (fmul(c.f32((a_2 + 0x4u)), c.f32(b_2))))), (fmul(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0xCu)))))), (fmul(c.f32((a_2 + 0xCu)), c.f32((b_2 + 0x8u)))))));
        c.putF((o_2 + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a_2 + 0xCu)), c.f32((b_2 + 0xCu)))), (fmul(c.f32(a_2), c.f32(b_2))))), (fmul(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x4u)))))), (fmul(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x8u)))))));
    }
    c.putF(dst, c.f32(sp));
    c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
    c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
    c.putF((dst + 0xCu), 1.0f);
    result = dst;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015af30.c

// func_0015AF30
template <class Env>
bool f15AF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t dir{};
    uint32_t pos{};
    float roll{};
    float a{};
    float t1{};
    float t2{};
    float t3{};
    uint32_t out_2{};
    uint32_t pos_2{};
    out = static_cast<uint32_t>(c.arg(0));
    dir = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    roll = c.argF(0);
    if ((feq(c.f32(dir), 0.0f) && feq(c.f32((dir + 0x8u)), 0.0f)))
    {
        c.call(0x1F8180u, 0x15AF88u, {}, {c.f32((dir + 0x4u)), 0.0f}); // capVu0Atan2
        t1 = c.f0();
        a = fneg(t1);
        c.call(0x30A650u, 0x15AF9Cu, {I(sp), I(0x3C3C40u)}, {a}); // func_0030A650
    }
    else
    {
        c.call(0x1F8180u, 0x15AFB0u, {}, {c.f32((dir + 0x8u)), c.f32(dir)}); // capVu0Atan2
        t2 = c.f0();
        a = t2;
        c.call(0x30A7B8u, 0x15AFC4u, {I(sp), I(0x3C3C40u)}, {a}); // sceVu0RotMatrixY
        c.call(0x1F8180u, 0x15AFECu, {}, {c.f32((dir + 0x4u)), fsqrt((fadd((fmul(c.f32(dir), c.f32(dir))), (fmul(c.f32((dir + 0x8u)), c.f32((dir + 0x8u)))))))}); // capVu0Atan2
        t3 = c.f0();
        a = fneg(t3);
        c.call(0x30A650u, 0x15AFFCu, {I(sp), I(sp)}, {a}); // func_0030A650
    }
    c.call(0x30A3B0u, 0x15B00Cu, {I((sp + 0x40u)), I(sp)}); // sceVu0TransposeMatrix
    c.call(0x30A700u, 0x15B01Cu, {I(sp), I(sp)}, {roll}); // func_0030A700
    c.call(0x30A2E0u, 0x15B02Cu, {I(out), I((sp + 0x40u)), I(sp)}); // sceVu0MulMatrix
    out_2 = out;
    pos_2 = pos;
    {
        c.call(0x30A2B0u, 0x15B03Cu, {I((sp + 0x80u)), I(out_2), I(pos_2)}); // sceVu0ApplyMatrix
        c.call(0x30A4B8u, 0x15B04Cu, {I((out_2 + 0x30u)), I(pos_2), I((sp + 0x80u))}); // sceVu0SubVector
    }
    c.putF((out + 0x3Cu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_0015B0F0_0015B080_15B080
template <class Env>
bool f15B080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t size{};
    uint32_t result{};
    uint32_t t1{};
    size = static_cast<int32_t>(c.arg(0));
    c.call(0x15B0F0u, 0x15B090u, {I(size)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015b0c0.c

// Tramp_func_0015B0C0_0015B0A0
template <class Env>
bool f15B0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x15B0C0u, 0x15B0B0u, {}); // func_0015B0C0
done:
    return c.leave();
}

// func_0015B0C0
template <class Env>
bool f15B0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t base{};
    int32_t flag{};
    base = static_cast<int32_t>(0x4A6E10u);
    flag = (c.s32(0x7476B0u) & 1);
    c.put32(0x566E10u, (add(base, (mul(flag, 0x60000)))));
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// PostInc_D_00566E10_0015B0F0_15B0F0
template <class Env>
bool f15B0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t cur{};
    uint32_t newp{};
    uint32_t limit{};
    uint32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    cur = c.u32(0x566E10u);
    newp = (cur + static_cast<uint32_t>(a0));
    limit = (0x506E10u + static_cast<uint32_t>((mul((c.s32(0x7476B0u) & 1), 0x60000))));
    if (limit < newp)
    {
        result = 0x0u;
        goto done;
    }
    c.put32(0x566E10u, newp);
    result = cur;
    goto done;
    c.noResult();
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

// ---- edits/15C928.c

// func_0015C928
template <class Env>
bool f15C928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1B0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t color{};
    uint32_t ctx_{};
    int32_t a5{};
    int32_t a6{};
    uint32_t flags{};
    float x{};
    float y{};
    float z{};
    float hw{};
    float hh{};
    float angle{};
    uint32_t v{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    float t1{};
    float t2{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_2{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_3{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t d_8{};
    uint32_t s_8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    color = static_cast<int32_t>(c.arg(0));
    ctx_ = static_cast<uint32_t>(c.arg(1));
    a5 = static_cast<int32_t>(c.arg(2));
    a6 = static_cast<int32_t>(c.arg(3));
    flags = static_cast<uint32_t>(c.arg(4));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    hw = c.argF(3);
    hh = c.argF(4);
    angle = c.argF(5);
    v = sp;
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(v, vf0);
            v = v + 16u;
        }
        i = sub(i, 1);
    }
    v_2 = (sp + 0x40u);
    x_2 = 0.0f;
    y_2 = 0.0f;
    z_2 = angle;
    w = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w);
    }
    c.call(0x147728u, 0x15CA08u, {I((sp + 0x50u)), I((sp + 0x40u)), I8(0u)}); // MtxInitRotVec
    c.putF(sp, fneg(hw));
    c.putF((sp + 0x4u), fneg(hh));
    c.putF((sp + 0x8u), z);
    c.putF((sp + 0x10u), hw);
    c.putF((sp + 0x14u), fneg(hh));
    c.putF((sp + 0x18u), z);
    c.putF((sp + 0x20u), fneg(hw));
    c.putF((sp + 0x24u), hh);
    c.putF((sp + 0x28u), z);
    c.putF((sp + 0x30u), hw);
    c.putF((sp + 0x34u), hh);
    c.putF((sp + 0x38u), z);
    if ((flags & 1u) != 0)
    {
        c.putF(sp, 0.0f);
        c.putF((sp + 0x20u), 0.0f);
    }
    vf4 = c.quad(sp);
    c.putQuad((sp + 0xA0u), vf4);
    c.call(0x30A2B0u, 0x15CA68u, {I((sp + 0xA0u)), I((sp + 0x50u)), I((sp + 0xA0u))}); // sceVu0ApplyMatrix
    vf4 = c.quad((sp + 0xA0u));
    c.putQuad((sp + 0x90u), vf4);
    d = sp;
    s = (sp + 0x90u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x10u));
    c.putQuad((sp + 0xA0u), vf4);
    c.call(0x30A2B0u, 0x15CAA4u, {I((sp + 0xA0u)), I((sp + 0x50u)), I((sp + 0xA0u))}); // sceVu0ApplyMatrix
    vf4 = c.quad((sp + 0xA0u));
    c.putQuad((sp + 0x90u), vf4);
    d_2 = (sp + 0x10u);
    s_2 = (sp + 0x90u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0xA0u), vf4);
    c.call(0x30A2B0u, 0x15CADCu, {I((sp + 0xA0u)), I((sp + 0x50u)), I((sp + 0xA0u))}); // sceVu0ApplyMatrix
    vf4 = c.quad((sp + 0xA0u));
    c.putQuad((sp + 0x90u), vf4);
    d_3 = (sp + 0x20u);
    s_3 = (sp + 0x90u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0xA0u), vf4);
    c.call(0x30A2B0u, 0x15CB14u, {I((sp + 0xA0u)), I((sp + 0x50u)), I((sp + 0xA0u))}); // sceVu0ApplyMatrix
    vf4 = c.quad((sp + 0xA0u));
    c.putQuad((sp + 0x90u), vf4);
    d_4 = (sp + 0x30u);
    s_4 = (sp + 0x90u);
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    t2 = (fdiv((fdiv(toFloat(c.s32(0x3C1180u)), 6.4e+02f)), 0.93333334f));
    t1 = km_fade_scale(c, c.f32(0x586B88u));
    v_3 = (sp + 0x90u);
    x_3 = t2;
    y_3 = t1;
    z_3 = 1.0f;
    w_2 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_2);
    }
    vf4 = c.quad(sp);
    vf5 = c.quad((sp + 0x90u));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf5));
    c.putQuad(sp, vf4);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad((sp + 0x90u));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x20u));
    vf5 = c.quad((sp + 0x90u));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x30u));
    vf5 = c.quad((sp + 0x90u));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    v_4 = (sp + 0xA0u);
    x_4 = x;
    y_4 = y;
    z_4 = 0.0f;
    w_3 = 1.0f;
    {
        c.putF(v_4, x_4);
        c.putF((v_4 + 0x4u), y_4);
        c.putF((v_4 + 0x8u), z_4);
        c.putF((v_4 + 0xCu), w_3);
    }
    vf4 = c.quad(sp);
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    vf5 = c.quad((sp + 0xA0u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    c.putQuad((sp + 0xB0u), vf4);
    d_5 = sp;
    s_5 = (sp + 0xB0u);
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x10u));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    vf5 = c.quad((sp + 0xA0u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    c.putQuad((sp + 0xB0u), vf4);
    d_6 = (sp + 0x10u);
    s_6 = (sp + 0xB0u);
    {
        if (d_6 != s_6)
        {
            c.putF(d_6, c.f32(s_6));
            c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
            c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    vf5 = c.quad((sp + 0xA0u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    c.putQuad((sp + 0xB0u), vf4);
    d_7 = (sp + 0x20u);
    s_7 = (sp + 0xB0u);
    {
        if (d_7 != s_7)
        {
            c.putF(d_7, c.f32(s_7));
            c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
            c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    vf5 = c.quad((sp + 0xA0u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    c.putQuad((sp + 0xB0u), vf4);
    d_8 = (sp + 0x30u);
    s_8 = (sp + 0xB0u);
    {
        if (d_8 != s_8)
        {
            c.putF(d_8, c.f32(s_8));
            c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
            c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
        }
    }
    c.call(0x15B880u, 0x15CCD4u, {I(sp), I(color), I(1), I(ctx_), I(a5), I(a6)}); // Gp_draw_poly4
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- edits/15CD20.c

// Gp_draw_polyG4
template <class Env>
bool f15CD20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t verts{};
    uint32_t colors{};
    int32_t screen{};
    int32_t kind{};
    int32_t prio{};
    uint32_t v{};
    uint32_t pkt{};
    int32_t z{};
    uint32_t t1{};
    uint32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t src{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dst_2{};
    uint32_t src_2{};
    uint32_t t2{};
    uint32_t t3{};
    verts = static_cast<uint32_t>(c.arg(0));
    colors = static_cast<uint32_t>(c.arg(1));
    screen = static_cast<int32_t>(c.arg(2));
    kind = static_cast<int32_t>(c.arg(3));
    prio = static_cast<int32_t>(c.arg(4));
    v = verts;
    c.call(0x15B0F0u, 0x15CD68u, {I(224)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put64(pkt, UINT64_C(0x1000000D));
    c.put32((pkt + 0x8u), 0x11000000u);
    c.put32((pkt + 0xCu), 0x5000000Du);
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
        c.call(0x30A548u, 0x15CE0Cu, {I(sp), I(c.u32(0x5CAFF0u))}); // func_0030A548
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
                    c.call(0x30AB48u, 0x15CE30u, {I(dst), I(mtx), I(src), I(0)}); // sceVu0RotTransPers
                }
            }
            i = sub(i, 1);
        }
    }
    else
    {
        i_2 = 4;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                dst_2 = ((sp + static_cast<uint32_t>((sub(i_2, 1))) * 16u) + 0x40u);
                src_2 = (v + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                {
                    c.call(0x30A570u, 0x15CE7Cu, {I(dst_2), I(src_2)}); // sceVu0FTOI4Vector
                }
                t2 = (sp + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                c.put32((t2 + 0x40u), add(c.s32((t2 + 0x40u)), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
                t3 = (sp + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                c.put32((t3 + 0x44u), add(c.s32((t3 + 0x44u)), (shl(c.s32(0x586B80u), 4))));
            }
            i_2 = sub(i_2, 1);
        }
    }
    if (screen != 0)
    {
        km_hud_vertices(c, (sp + 0x40u), 4);
    }
    c.putF(0xE0000000u, 1.0f);
    c.put64((pkt + 0x50u), UINT64_C(0x1026400000008008));
    c.put64((pkt + 0x58u), UINT64_C(0xE));
    c.put64((pkt + 0x60u), ((((static_cast<uint64_t>((c.u32(colors) & 0xFFu)) | (static_cast<uint64_t>(((c.u32(colors) >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((c.u32(colors) >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((c.u32(colors) >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x68u), UINT64_C(0x1));
    colors = colors + 4u;
    c.put64((pkt + 0x80u), ((((static_cast<uint64_t>((c.u32(colors) & 0xFFu)) | (static_cast<uint64_t>(((c.u32(colors) >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((c.u32(colors) >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((c.u32(colors) >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0x88u), UINT64_C(0x1));
    colors = colors + 4u;
    c.put64((pkt + 0xA0u), ((((static_cast<uint64_t>((c.u32(colors) & 0xFFu)) | (static_cast<uint64_t>(((c.u32(colors) >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((c.u32(colors) >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((c.u32(colors) >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0xA8u), UINT64_C(0x1));
    colors = colors + 4u;
    c.put64((pkt + 0xC0u), ((((static_cast<uint64_t>((c.u32(colors) & 0xFFu)) | (static_cast<uint64_t>(((c.u32(colors) >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((c.u32(colors) >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((c.u32(colors) >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)));
    c.put64((pkt + 0xC8u), UINT64_C(0x1));
    z = (add(((sub(1024, (c.s32((sp + 0x48u)) >> 8))) & 4095), 50));
    c.put64((pkt + 0x70u), ((static_cast<uint64_t>(c.s32((sp + 0x40u))) | (static_cast<uint64_t>(c.s32((sp + 0x44u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x48u)) >> 4)) << 32)));
    c.put64((pkt + 0x78u), UINT64_C(0xD));
    c.put64((pkt + 0x90u), ((static_cast<uint64_t>(c.s32((sp + 0x50u))) | (static_cast<uint64_t>(c.s32((sp + 0x54u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x58u)) >> 4)) << 32)));
    c.put64((pkt + 0x98u), UINT64_C(0x5));
    c.put64((pkt + 0xB0u), ((static_cast<uint64_t>(c.s32((sp + 0x60u))) | (static_cast<uint64_t>(c.s32((sp + 0x64u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x68u)) >> 4)) << 32)));
    c.put64((pkt + 0xB8u), UINT64_C(0x5));
    c.put64((pkt + 0xD0u), ((static_cast<uint64_t>(c.s32((sp + 0x70u))) | (static_cast<uint64_t>(c.s32((sp + 0x74u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x78u)) >> 4)) << 32)));
    c.put64((pkt + 0xD8u), UINT64_C(0x5));
    if (z >= 1024)
    {
        z = 1023;
    }
    if (((kind == 4) || (kind == 8)))
    {
        c.call(0x31A600u, 0x15D118u, {I(0x754C80u), I(kind), I(prio), I(pkt)}); // func_0031A600
    }
    else
    {
        if (screen == 0)
        {
            if (z > 0)
            {
                c.call(0x31A600u, 0x15D118u, {I(0x754C80u), I(kind), I(z), I(pkt)}); // func_0031A600
            }
        }
        else
        {
            c.call(0x31A600u, 0x15D134u, {I(0x754C80u), I(kind), I(prio), I(pkt)}); // func_0031A600
        }
    }
    result = pkt;
    goto done;
    c.noResult();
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

// ---- src/cod/0015e0a0.c

// func_0015E0A0
template <class Env>
bool f15E0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t tim{};
    int32_t tbp{};
    int32_t cbp{};
    uint32_t out{};
    uint32_t pic{};
    int32_t psm{};
    int32_t w{};
    int32_t h{};
    int32_t tbw{};
    uint32_t image{};
    uint32_t clut{};
    int32_t t1{};
    work = static_cast<uint32_t>(c.arg(0));
    tim = static_cast<uint32_t>(c.arg(1));
    tbp = static_cast<int32_t>(c.arg(2));
    cbp = static_cast<int32_t>(c.arg(3));
    out = static_cast<uint32_t>(c.arg(4));
    if (static_cast<int32_t>(c.u8((tim + 0x5u))) == 0)
    {
        pic = (tim + 0x10u);
    }
    else
    {
        pic = (tim + 0x80u);
    }
    psm = c.s32((0x41EE70u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((pic + 0x13u))), 1))) * 4u));
    c.putBits((pic + 0x18u), 20u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(psm)));
    c.copy(out, (pic + 0x18u), 0x8u);
    w = static_cast<int32_t>(c.u16((pic + 0x14u)));
    image = (pic + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pic + 0xCu)))));
    h = static_cast<int32_t>(c.u16((pic + 0x16u)));
    c.call(0x309C30u, 0x15E14Cu, {I(static_cast<uint32_t>(psm)), I(w)}); // Tim2CalcBufWidth
    t1 = static_cast<int32_t>(c.v0());
    tbw = t1;
    c.putBits(out, 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbp)));
    c.putBits(out, 14u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbw)));
    c.putBits(out, 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.call(0x15E510u, 0x15E1A8u, {I(work), I(psm), I(tbp), I(tbw), I(w), I(h), I(image)}); // func_0015E510
    c.putBits(out, 51u, 4u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(out, 55u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(out, 56u, 5u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(out, 61u, 3u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.putBits(out, 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(cbp)));
    clut = ((pic + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pic + 0xCu))))) + c.u32((pic + 0x8u)));
    if (static_cast<int32_t>(c.u8((pic + 0x13u))) == 5)
    {
        c.call(0x15E8B8u, 0x15E28Cu, {I(work), I(0), I(cbp), I(1), I(16), I(16), I(clut)}); // func_0015E8B8
    }
    else
    {
        c.call(0x15E8B8u, 0x15E2B0u, {I(work), I(0), I(cbp), I(1), I(8), I(2), I(clut)}); // func_0015E8B8
    }
done:
    return c.leave();
}

// func_0015E2E0
template <class Env>
bool f15E2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t tim{};
    int32_t tbp{};
    int32_t cbp{};
    uint32_t out{};
    uint32_t pic{};
    int32_t psm{};
    int32_t w{};
    int32_t h{};
    int32_t tbw{};
    uint32_t image{};
    uint32_t clut{};
    int32_t t1{};
    work = static_cast<uint32_t>(c.arg(0));
    tim = static_cast<uint32_t>(c.arg(1));
    tbp = static_cast<int32_t>(c.arg(2));
    cbp = static_cast<int32_t>(c.arg(3));
    out = static_cast<uint32_t>(c.arg(4));
    pic = (tim + 0x10u);
    psm = c.s32((0x41EE88u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((pic + 0x13u))), 1))) * 4u));
    c.putBits((pic + 0x18u), 20u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(psm)));
    c.copy(out, (pic + 0x18u), 0x8u);
    w = static_cast<int32_t>(c.u16((pic + 0x14u)));
    image = (pic + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pic + 0xCu)))));
    h = static_cast<int32_t>(c.u16((pic + 0x16u)));
    c.call(0x309C30u, 0x15E37Cu, {I(static_cast<uint32_t>(psm)), I(w)}); // Tim2CalcBufWidth
    t1 = static_cast<int32_t>(c.v0());
    tbw = t1;
    c.putBits(out, 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbp)));
    c.putBits(out, 14u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbw)));
    c.putBits(out, 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.call(0x15E708u, 0x15E3D8u, {I(work), I(psm), I(tbp), I(tbw), I(w), I(h), I(image)}); // func_0015E708
    c.putBits(out, 51u, 4u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(out, 55u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(out, 56u, 5u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits(out, 61u, 3u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.putBits(out, 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(cbp)));
    clut = ((pic + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pic + 0xCu))))) + c.u32((pic + 0x8u)));
    if (static_cast<int32_t>(c.u8((pic + 0x13u))) == 5)
    {
        c.call(0x15E8B8u, 0x15E4BCu, {I(work), I(0), I(cbp), I(1), I(16), I(16), I(clut)}); // func_0015E8B8
    }
    else
    {
        c.call(0x15E8B8u, 0x15E4E0u, {I(work), I(0), I(cbp), I(1), I(8), I(2), I(clut)}); // func_0015E8B8
    }
done:
    return c.leave();
}

// ---- ours/15E510.c

// func_0015E510
template <class Env>
bool f15E510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pkt{};
    int32_t psm{};
    int32_t tbp{};
    int32_t tbw{};
    int32_t w{};
    int32_t h{};
    uint32_t data{};
    uint32_t row{};
    uint32_t max_{};
    uint32_t size{};
    uint32_t qwc{};
    pkt = static_cast<uint32_t>(c.arg(0));
    psm = static_cast<int32_t>(c.arg(1));
    tbp = static_cast<int32_t>(c.arg(2));
    tbw = static_cast<int32_t>(c.arg(3));
    w = static_cast<int32_t>(c.arg(4));
    h = static_cast<int32_t>(c.arg(5));
    data = static_cast<uint32_t>(c.arg(6));
    switch (psm)
    {
        case 0:;
        case 1:;
        case 48:;
        case 49:;
        row = static_cast<uint32_t>((mul(w, 4)));
        break;
        case 2:;
        case 10:;
        case 50:;
        case 58:;
        row = static_cast<uint32_t>((mul(w, 2)));
        break;
        case 19:;
        case 27:;
        row = static_cast<uint32_t>(w);
        break;
        case 20:;
        case 36:;
        case 44:;
        row = static_cast<uint32_t>((quotient(w, 2)));
        break;
        default:;
        goto done;
    }
    size = (row * static_cast<uint32_t>(h));
    max_ = ((quotient((0x80000u - row), row)) * row);
    qwc = (((size < max_ ? size : max_) + 0xFu) >> 4);
    c.put64(pkt, UINT64_C(0x10000006));
    c.put32((pkt + 0x8u), 0x11000000);
    c.put32((pkt + 0xCu), 0x50000006);
    c.put64((pkt + 0x10u), UINT64_C(0x1000000000008004));
    c.put64((pkt + 0x18u), UINT64_C(0xE));
    c.put64((pkt + 0x20u), (((static_cast<uint64_t>(tbp) << 32) | (static_cast<uint64_t>(tbw) << 48)) | (static_cast<uint64_t>(psm) << 56)));
    c.put64((pkt + 0x28u), UINT64_C(0x50));
    c.put64((pkt + 0x30u), UINT64_C(0x0));
    c.put64((pkt + 0x38u), UINT64_C(0x51));
    c.put64((pkt + 0x40u), (static_cast<uint64_t>(w) | (static_cast<uint64_t>(h) << 32)));
    c.put64((pkt + 0x48u), UINT64_C(0x52));
    c.put64((pkt + 0x50u), UINT64_C(0x0));
    c.put64((pkt + 0x58u), UINT64_C(0x53));
    c.put64((pkt + 0x60u), (static_cast<uint64_t>((qwc | 0x8000u)) | UINT64_C(0x800000000000000)));
    c.put64((pkt + 0x68u), UINT64_C(0x0));
    c.put64((pkt + 0x70u), (static_cast<uint64_t>((qwc | 0x30000000u)) | (static_cast<uint64_t>((static_cast<int32_t>(data) & 0xFFFFFFF)) << 32)));
    c.put32((pkt + 0x78u), 0);
    c.put32((pkt + 0x7Cu), static_cast<int32_t>((qwc | 0x50000000u)));
    c.put64((pkt + 0x80u), UINT64_C(0x10000002));
    c.put32((pkt + 0x88u), 0x11000000);
    c.put32((pkt + 0x8Cu), 0x50000002);
    c.put64((pkt + 0x90u), UINT64_C(0x1000000000008001));
    c.put64((pkt + 0x98u), UINT64_C(0xE));
    c.put64((pkt + 0xA0u), UINT64_C(0xFF));
    c.put64((pkt + 0xA8u), UINT64_C(0x3F));
done:
    return c.leave();
}

// ---- src/cod/0015e708.c

// func_0015E708
template <class Env>
bool f15E708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pkt{};
    int32_t psm{};
    int32_t tbp{};
    int32_t tbw{};
    int32_t w{};
    int32_t h{};
    uint32_t data{};
    int32_t width{};
    int32_t qwc{};
    pkt = static_cast<uint32_t>(c.arg(0));
    psm = static_cast<int32_t>(c.arg(1));
    tbp = static_cast<int32_t>(c.arg(2));
    tbw = static_cast<int32_t>(c.arg(3));
    w = static_cast<int32_t>(c.arg(4));
    h = static_cast<int32_t>(c.arg(5));
    data = static_cast<uint32_t>(c.arg(6));
    width = (quotient(w, 2));
    if (psm == 20)
    {
        h = (quotient(h, 4));
    }
    else
    {
        if (psm == 19)
        {
            h = (quotient(h, 2));
        }
    }
    qwc = ((mul(width, h)) >> 2);
    c.put64(pkt, UINT64_C(0x10000006));
    c.put32((pkt + 0x8u), 0x11000000);
    c.put32((pkt + 0xCu), 0x50000006);
    c.put64((pkt + 0x10u), UINT64_C(0x1000000000008004));
    c.put64((pkt + 0x18u), UINT64_C(0xE));
    c.put64((pkt + 0x20u), ((static_cast<uint64_t>(tbp) << 32) | (static_cast<uint64_t>((quotient(width, 64))) << 48)));
    c.put64((pkt + 0x28u), UINT64_C(0x50));
    c.put64((pkt + 0x30u), UINT64_C(0x0));
    c.put64((pkt + 0x38u), UINT64_C(0x51));
    c.put64((pkt + 0x40u), (static_cast<uint64_t>(width) | (static_cast<uint64_t>(h) << 32)));
    c.put64((pkt + 0x48u), UINT64_C(0x52));
    c.put64((pkt + 0x50u), UINT64_C(0x0));
    c.put64((pkt + 0x58u), UINT64_C(0x53));
    c.put64((pkt + 0x60u), (static_cast<uint64_t>(static_cast<uint32_t>((qwc | 0x8000))) | UINT64_C(0x800000000000000)));
    c.put64((pkt + 0x68u), UINT64_C(0x0));
    c.put64((pkt + 0x70u), (static_cast<uint64_t>(static_cast<uint32_t>((qwc | 0x30000000))) | (static_cast<uint64_t>((static_cast<int32_t>(data) & 0xFFFFFFF)) << 32)));
    c.put32((pkt + 0x78u), 0);
    c.put32((pkt + 0x7Cu), (qwc | 0x50000000));
    c.put64((pkt + 0x80u), UINT64_C(0x10000002));
    c.put32((pkt + 0x88u), 0x11000000);
    c.put32((pkt + 0x8Cu), 0x50000002);
    c.put64((pkt + 0x90u), UINT64_C(0x1000000000008001));
    c.put64((pkt + 0x98u), UINT64_C(0xE));
    c.put64((pkt + 0xA0u), UINT64_C(0xFF));
    c.put64((pkt + 0xA8u), UINT64_C(0x3F));
done:
    return c.leave();
}

// ---- ours/15E8B8.c

// func_0015E8B8
template <class Env>
bool f15E8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t psm{};
    int32_t tbp{};
    int32_t tbw{};
    int32_t w{};
    int32_t h{};
    uint32_t data{};
    uint32_t pkt{};
    uint32_t row{};
    uint32_t max_{};
    uint32_t size{};
    uint32_t qwc{};
    uint32_t rows{};
    work = static_cast<uint32_t>(c.arg(0));
    psm = static_cast<int32_t>(c.arg(1));
    tbp = static_cast<int32_t>(c.arg(2));
    tbw = static_cast<int32_t>(c.arg(3));
    w = static_cast<int32_t>(c.arg(4));
    h = static_cast<int32_t>(c.arg(5));
    data = static_cast<uint32_t>(c.arg(6));
    pkt = (work + 0xB0u);
    switch (psm)
    {
        case 0:;
        case 1:;
        case 48:;
        case 49:;
        row = static_cast<uint32_t>((mul(w, 4)));
        break;
        case 2:;
        case 10:;
        case 50:;
        case 58:;
        row = static_cast<uint32_t>((mul(w, 2)));
        break;
        case 19:;
        case 27:;
        row = static_cast<uint32_t>(w);
        break;
        case 20:;
        case 36:;
        case 44:;
        row = static_cast<uint32_t>((quotient(w, 2)));
        break;
        default:;
        goto done;
    }
    size = (row * static_cast<uint32_t>(h));
    max_ = ((quotient((0x80000u - row), row)) * row);
    if (size >= max_)
    {
        size = max_;
    }
    rows = (quotient(((size + row) - 1u), row));
    qwc = ((size + 0xFu) >> 4);
    c.put64(pkt, UINT64_C(0x10000006));
    c.put32((pkt + 0x8u), 0x11000000);
    c.put32((pkt + 0xCu), 0x50000006);
    c.put64((pkt + 0x10u), UINT64_C(0x1000000000008004));
    c.put64((pkt + 0x18u), UINT64_C(0xE));
    c.put64((pkt + 0x20u), (((static_cast<uint64_t>(tbp) << 32) | (static_cast<uint64_t>(tbw) << 48)) | (static_cast<uint64_t>(psm) << 56)));
    c.put64((pkt + 0x28u), UINT64_C(0x50));
    c.put64((pkt + 0x30u), UINT64_C(0x0));
    c.put64((pkt + 0x38u), UINT64_C(0x51));
    c.put64((pkt + 0x40u), (static_cast<uint64_t>(w) | (static_cast<uint64_t>(rows) << 32)));
    c.put64((pkt + 0x48u), UINT64_C(0x52));
    c.put64((pkt + 0x50u), UINT64_C(0x0));
    c.put64((pkt + 0x58u), UINT64_C(0x53));
    c.put64((pkt + 0x60u), (static_cast<uint64_t>((qwc | 0x8000u)) | UINT64_C(0x800000000000000)));
    c.put64((pkt + 0x68u), UINT64_C(0x0));
    c.put64((pkt + 0x70u), (static_cast<uint64_t>((qwc | 0x30000000u)) | (static_cast<uint64_t>((static_cast<int32_t>(data) & 0xFFFFFFF)) << 32)));
    c.put32((pkt + 0x78u), 0);
    c.put32((pkt + 0x7Cu), static_cast<int32_t>((qwc | 0x50000000u)));
    c.put64((pkt + 0x80u), UINT64_C(0x10000002));
    c.put32((pkt + 0x88u), 0x11000000);
    c.put32((pkt + 0x8Cu), 0x50000002);
    c.put64((pkt + 0x90u), UINT64_C(0x1000000000008001));
    c.put64((pkt + 0x98u), UINT64_C(0xE));
    c.put64((pkt + 0xA0u), UINT64_C(0xFF));
    c.put64((pkt + 0xA8u), UINT64_C(0x3F));
done:
    return c.leave();
}

// ---- src/cod/0015eac8.c

// func_0015EAC8
template <class Env>
bool f15EAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t v{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    work = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, 1.0f);
    c.put64(work, UINT64_C(0x10000074));
    c.put32((work + 0x8u), 0x11000000);
    c.put32((work + 0xCu), 0x50000074);
    c.put64((work + 0x10u), UINT64_C(0x102E400000008073));
    c.put64((work + 0x18u), UINT64_C(0xE));
    c.put64((work + 0x20u), UINT64_C(0x8000000044));
    c.put64((work + 0x28u), UINT64_C(0x42));
    c.put64((work + 0x30u), UINT64_C(0x5040C));
    c.put64((work + 0x38u), UINT64_C(0x47));
    c.put64((work + 0x48u), UINT64_C(0x8));
    c.put64((work + 0x50u), UINT64_C(0x13A0000F8));
    c.put64((work + 0x58u), UINT64_C(0x4E));
    c.put64((work + 0x60u), UINT64_C(0x2003800599422600));
    c.put64((work + 0x68u), UINT64_C(0x6));
    c.put64((work + 0x70u), UINT64_C(0x60));
    c.put64((work + 0x78u), UINT64_C(0x14));
    c.put64((work + 0x40u), UINT64_C(0x0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 12)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = ((work + static_cast<uint32_t>(i) * 144u) + 0x80u);
            c.put64(v, ((static_cast<uint64_t>(c.u32(sp)) << 32) | UINT64_C(0x80FFFFFF)));
            c.put64((v + 0x8u), UINT64_C(0x1));
            c.put32((v + 0x10u), 0);
            c.put32((v + 0x14u), 0);
            c.put64((v + 0x18u), UINT64_C(0x2));
            c.put32((v + 0x30u), 0);
            c.putF((v + 0x34u), c.f32(sp));
            c.put64((v + 0x38u), UINT64_C(0x2));
            c.putF((v + 0x50u), c.f32(sp));
            c.put32((v + 0x54u), 0);
            c.put64((v + 0x58u), UINT64_C(0x2));
            c.putF((v + 0x70u), c.f32(sp));
            c.putF((v + 0x74u), c.f32(sp));
            c.put64((v + 0x78u), UINT64_C(0x2));
            c.put64((v + 0x28u), UINT64_C(0xD));
            c.put64((v + 0x48u), UINT64_C(0xD));
            c.put64((v + 0x68u), UINT64_C(0x5));
            c.put64((v + 0x88u), UINT64_C(0x5));
        }
        i = add(i, 1);
    }
    c.put64((work + 0x740u), UINT64_C(0x3A0000F8));
    c.put64((work + 0x748u), UINT64_C(0x4E));
done:
    return c.leave();
}

// ---- ours/15EC60.c

// func_0015EC60
template <class Env>
bool f15EC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t quad{};
    uint32_t pos{};
    uint32_t quat{};
    float size{};
    uint8_t alpha{};
    int32_t clip{};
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
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t5{};
    __m128 vf4 = c.vf(4);
    quad = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    quat = static_cast<uint32_t>(c.arg(2));
    size = c.argF(0);
    alpha = static_cast<uint8_t>(c.arg(3));
    c.putF((sp + 0xA0u), 1.0f);
    c.putF((sp + 0x40u), size);
    c.putF((sp + 0x44u), c.f32((sp + 0xA0u)));
    c.putF((sp + 0x48u), size);
    c.putF((sp + 0x4Cu), c.f32((sp + 0xA0u)));
    c.call(0x147AB8u, 0x15ECBCu, {I(sp), I(pos), I(quat), I((sp + 0x40u))}); // MtxBuildTransRotScale
    if (!(c.s32(0x4A6E00u) != 0))
    {
        v = 0x4A6DC0u;
        x = 1.0f;
        y = 0.0f;
        z = 1.0f;
        w = 1.0f;
        {
            c.putF(v, x);
            c.putF((v + 0x4u), y);
            c.putF((v + 0x8u), z);
            c.putF((v + 0xCu), w);
        }
        v_2 = 0x4A6DD0u;
        x_2 = 1.0f;
        y_2 = 0.0f;
        z_2 = (-1.0f);
        w_2 = 1.0f;
        {
            c.putF(v_2, x_2);
            c.putF((v_2 + 0x4u), y_2);
            c.putF((v_2 + 0x8u), z_2);
            c.putF((v_2 + 0xCu), w_2);
        }
        v_3 = 0x4A6DE0u;
        x_3 = (-1.0f);
        y_3 = 0.0f;
        z_3 = 1.0f;
        w_3 = 1.0f;
        {
            c.putF(v_3, x_3);
            c.putF((v_3 + 0x4u), y_3);
            c.putF((v_3 + 0x8u), z_3);
            c.putF((v_3 + 0xCu), w_3);
        }
        v_4 = 0x4A6DF0u;
        x_4 = (-1.0f);
        y_4 = 0.0f;
        z_4 = (-1.0f);
        w_4 = 1.0f;
        {
            c.putF(v_4, x_4);
            c.putF((v_4 + 0x4u), y_4);
            c.putF((v_4 + 0x8u), z_4);
            c.putF((v_4 + 0xCu), w_4);
        }
        c.put32(0x4A6E00u, 1);
    }
    c.call(0x147548u, 0x15ED48u, {I((sp + 0x50u)), I((c.u32(0x5CAFF0u) + 0xC0u)), I(sp)}); // MtxMultiply
    c.call(0x2A38E8u, 0x15ED5Cu, {I((sp + 0x90u)), I((sp + 0x50u)), I(0x4A6DC0u)}); // katVu0ViewVolumeClip
    t1 = static_cast<int32_t>(c.v0());
    clip = (shl(t1, 6));
    c.call(0x2A38E8u, 0x15ED70u, {I((sp + 0x90u)), I((sp + 0x50u)), I(0x4A6DD0u)}); // katVu0ViewVolumeClip
    t2 = static_cast<int32_t>(c.v0());
    clip = clip | t2;
    clip = shl(clip, 6);
    c.call(0x2A38E8u, 0x15ED84u, {I((sp + 0x90u)), I((sp + 0x50u)), I(0x4A6DE0u)}); // katVu0ViewVolumeClip
    t3 = static_cast<int32_t>(c.v0());
    clip = clip | t3;
    clip = shl(clip, 6);
    c.call(0x2A38E8u, 0x15ED9Cu, {I((sp + 0x90u)), I((sp + 0x50u)), I(0x4A6DF0u)}); // katVu0ViewVolumeClip
    t4 = static_cast<int32_t>(c.v0());
    clip = clip | t4;
    if ((clip & 0xFFFFFF) != 0)
    {
        c.call(0x15EEE0u, 0x15EEB0u, {I(quad)}); // func_0015EEE0
        goto done;
    }
    c.call(0x147548u, 0x15EDC8u, {I(sp), I(c.u32(0x5CAFF0u)), I(sp)}); // MtxMultiply
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t5 = (0x4A6DC0u + static_cast<uint32_t>(i) * 16u);
            vf4 = c.quad(t5);
            c.putQuad((sp + 0x90u), vf4);
            c.call(0x30AB48u, 0x15EDECu, {I(static_cast<int32_t>(((sp + static_cast<uint32_t>(i) * 16u) + 0x50u))), I(sp), I((sp + 0x90u)), I(1)}); // sceVu0RotTransPers
        }
        i = add(i, 1);
    }
    c.put64(quad, (((static_cast<uint64_t>(c.u32((sp + 0xA0u))) << 32) | (static_cast<uint64_t>(alpha) << 24)) | UINT64_C(0xFFFFFF)));
    c.put64((quad + 0x20u), static_cast<uint64_t>(((static_cast<int64_t>(c.s32((sp + 0x50u))) | (shl(static_cast<int64_t>(c.s32((sp + 0x54u))), 16))) | (shl(static_cast<int64_t>(c.s32((sp + 0x58u))), 32)))));
    c.put64((quad + 0x40u), static_cast<uint64_t>(((static_cast<int64_t>(c.s32((sp + 0x60u))) | (shl(static_cast<int64_t>(c.s32((sp + 0x64u))), 16))) | (shl(static_cast<int64_t>(c.s32((sp + 0x68u))), 32)))));
    c.put64((quad + 0x60u), static_cast<uint64_t>(((static_cast<int64_t>(c.s32((sp + 0x70u))) | (shl(static_cast<int64_t>(c.s32((sp + 0x74u))), 16))) | (shl(static_cast<int64_t>(c.s32((sp + 0x78u))), 32)))));
    c.put64((quad + 0x80u), static_cast<uint64_t>(((static_cast<int64_t>(c.s32((sp + 0x80u))) | (shl(static_cast<int64_t>(c.s32((sp + 0x84u))), 16))) | (shl(static_cast<int64_t>(c.s32((sp + 0x88u))), 32)))));
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0015eee0.c

// func_0015EEE0
template <class Env>
bool f15EEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.putF(0xE0000000u, 1.0f);
    c.put64((p + 0x20u), INT64_C(0));
    c.put64((p + 0x80u), INT64_C(0));
    c.put64((p + 0x60u), INT64_C(0));
    c.put64((p + 0x40u), INT64_C(0));
    c.put64(p, (shl(static_cast<int64_t>(c.u32(0xE0000000u)), 32)));
done:
    return c.leave();
}

// ---- src/cod/0015ef10.c

// Draw_Line2
template <class Env>
bool f15EF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pts{};
    uint32_t count{};
    uint32_t color{};
    int32_t depthTest{};
    uint32_t i{};
    int32_t out{};
    int32_t prev{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pos{};
    int32_t t1{};
    int32_t out_2{};
    uint32_t v{};
    __m128 vf0 = c.vf(0);
    pts = static_cast<uint32_t>(c.arg(0));
    count = static_cast<uint32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    depthTest = static_cast<int32_t>(c.arg(3));
    if ((c.s32(0x747A2Cu) & 0x40000000) != 0)
    {
        goto done;
    }
    c.put32(sp, 0);
    if (!(depthTest != 0))
    {
        c.put32(sp, 32);
        c.put64((sp + 0x30u), INT64_C(196608));
    }
    prev = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < count)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pos = (pts + i * 16u);
            {
                out_2 = 0;
                v = (sp + 0x50u);
                {
                    c.putQuad(v, vf0);
                }
                c.call(0x30A2B0u, 0x15EFB0u, {I((sp + 0x50u)), I(c.u32(0x5CAFF0u)), I(pos)}); // sceVu0ApplyMatrix
                if (flt(c.f32((sp + 0x5Cu)), 0.1f))
                {
                    out_2 = 128;
                }
                c.call(0x30A468u, 0x15EFD0u, {I((sp + 0x50u)), I((sp + 0x50u))}, {c.f32((sp + 0x5Cu))}); // sceVu0DivVector
                if ((((flt(c.f32((sp + 0x50u)), 0.0f) || flt(4095.9f, c.f32((sp + 0x50u)))) || flt(c.f32((sp + 0x54u)), 0.0f)) || flt(4095.9f, c.f32((sp + 0x54u)))))
                {
                    out_2 = 128;
                }
                t1 = out_2;
                goto end2;
            }
        end2:;
            out = t1;
            if ((((i != 0u) && (out == 0)) && (prev == 0)))
            {
                c.call(0x15B138u, 0x15F064u, {I((pts + (i - 1u) * 16u)), I(color), I(0), I(8), I(2), I(sp)}); // Gp_draw_line
            }
            prev = out;
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/0015f0b8.c

// Draw_Line_sc
template <class Env>
bool f15F0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pts{};
    uint32_t count{};
    uint32_t color{};
    int32_t depthTest{};
    uint32_t i{};
    int32_t out{};
    int32_t prev{};
    [[maybe_unused]] uint32_t once0{};
    pts = static_cast<uint32_t>(c.arg(0));
    count = static_cast<uint32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    depthTest = static_cast<int32_t>(c.arg(3));
    if ((c.s32(0x747A2Cu) & 0x40000000) != 0)
    {
        goto done;
    }
    c.put32(sp, 0);
    if (!(depthTest != 0))
    {
        c.put32(sp, 32);
        c.put64((sp + 0x30u), INT64_C(196608));
    }
    count = count + 1u;
    prev = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < count)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF((sp + 0x50u), (fadd(c.f32((pts + i * 16u)), toFloat((sub(2048, (quotient(c.s32(0x3C1180u), 2))))))));
            c.putF((sp + 0x54u), (fadd(c.f32(((pts + i * 16u) + 0x4u)), toFloat(c.s32(0x586B80u)))));
            c.putF((sp + 0x58u), c.f32(((pts + i * 16u) + 0x8u)));
            c.putF((sp + 0x5Cu), 1.0f);
            c.call(0x30A468u, 0x15F1B8u, {I((sp + 0x50u)), I((sp + 0x50u))}, {1.0f}); // sceVu0DivVector
            out = 0;
            if ((((flt(c.f32((sp + 0x50u)), 0.0f) || flt(4095.9f, c.f32((sp + 0x50u)))) || flt(c.f32((sp + 0x54u)), 0.0f)) || flt(4095.9f, c.f32((sp + 0x54u)))))
            {
                out = 128;
            }
            if ((((i != 0u) && (out == 0)) && (prev == 0)))
            {
                c.call(0x15B138u, 0x15F244u, {I((pts + (i - 1u) * 16u)), I(color), I(1), I(8), I(2), I(sp)}); // Gp_draw_line
            }
            prev = out;
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Circle_line2
template <class Env>
bool f15F2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    float radius{};
    uint32_t color{};
    int32_t a3{};
    int32_t a4{};
    pos = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    color = static_cast<uint32_t>(c.arg(1));
    a3 = static_cast<int32_t>(c.arg(2));
    a4 = static_cast<int32_t>(c.arg(3));
done:
    return c.leave();
}

// ---- src/cod/0015f0.c

// Draw_Poly_sc
template <class Env>
bool f15F2B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int32_t color{};
    v = static_cast<uint32_t>(c.arg(0));
    color = static_cast<int32_t>(c.arg(1));
    c.call(0x15B880u, 0x15F2CCu, {I(v), I(color), I(1), I(0x0u), I(8), I(2)}); // Gp_draw_poly4
done:
    return c.leave();
}

// ---- ours/15F2E0.c

// drawCircleLine
template <class Env>
bool f15F2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x2C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t from{};
    uint32_t to{};
    float r{};
    uint32_t color{};
    float flat{};
    float len{};
    float minus{};
    float side{};
    float minusSide{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    float t2{};
    float t3{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    from = static_cast<uint32_t>(c.arg(0));
    to = static_cast<uint32_t>(c.arg(1));
    r = c.argF(0);
    color = static_cast<uint32_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = (sp + static_cast<uint32_t>(i) * 16u);
            c.putQuad(t1, vf0);
        }
        i = add(i, 1);
    }
    c.putQuad((sp + 0x60u), vf0);
    vf4 = c.quad(to);
    vf5 = c.quad(from);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x60u), vf4);
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0x50u), vf4);
    flat = fsqrt((fadd((fmul(c.f32((sp + 0x50u)), c.f32((sp + 0x50u)))), (fmul(c.f32((sp + 0x58u)), c.f32((sp + 0x58u)))))));
    len = fsqrt((fadd((fadd((fmul(c.f32((sp + 0x50u)), c.f32((sp + 0x50u)))), (fmul(c.f32((sp + 0x54u)), c.f32((sp + 0x54u)))))), (fmul(c.f32((sp + 0x58u)), c.f32((sp + 0x58u)))))));
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad(((sp + 0x70u) + 0x30u), vf4);
    c.putQuad(((sp + 0x70u) + 0x20u), vf5);
    c.putQuad(((sp + 0x70u) + 0x10u), vf6);
    c.putQuad((sp + 0x70u), vf7);
    c.call(0x1F8180u, 0x15F44Cu, {}, {c.f32((sp + 0x54u)), flat}); // capVu0Atan2
    t2 = c.f0();
    c.call(0x30A700u, 0x15F45Cu, {I((sp + 0x70u)), I((sp + 0x70u))}, {fneg(t2)}); // func_0030A700
    c.call(0x1F8180u, 0x15F468u, {}, {c.f32((sp + 0x50u)), c.f32((sp + 0x58u))}); // capVu0Atan2
    t3 = c.f0();
    c.call(0x30A7B8u, 0x15F478u, {I((sp + 0x70u)), I((sp + 0x70u))}, {t3}); // sceVu0RotMatrixY
    c.call(0x30A538u, 0x15F484u, {I((sp + 0xA0u)), I(from)}); // sceVu0CopyVector
    minus = fneg(r);
    side = (fdiv(r, 1.414f));
    minusSide = (fdiv(minus, 1.414f));
    c.putF((sp + 0xB0u), minus);
    c.putF((sp + 0xB4u), 0.0f);
    c.putF((sp + 0xB8u), 0.0f);
    c.putF((sp + 0xBCu), 1.0f);
    c.putF((sp + 0xC0u), minusSide);
    c.putF((sp + 0xC4u), side);
    c.putF((sp + 0xC8u), 0.0f);
    c.putF((sp + 0xCCu), 1.0f);
    c.putF((sp + 0xD0u), 0.0f);
    c.putF((sp + 0xD4u), r);
    c.putF((sp + 0xD8u), 0.0f);
    c.putF((sp + 0xDCu), 1.0f);
    c.putF((sp + 0xE0u), side);
    c.putF((sp + 0xE4u), side);
    c.putF((sp + 0xE8u), 0.0f);
    c.putF((sp + 0xECu), 1.0f);
    c.putF((sp + 0xF0u), r);
    c.putF((sp + 0xF4u), 0.0f);
    c.putF((sp + 0xF8u), 0.0f);
    c.putF((sp + 0xFCu), 1.0f);
    c.putF((sp + 0x100u), side);
    c.putF((sp + 0x104u), minusSide);
    c.putF((sp + 0x108u), 0.0f);
    c.putF((sp + 0x10Cu), 1.0f);
    c.putF((sp + 0x110u), 0.0f);
    c.putF((sp + 0x114u), minus);
    c.putF((sp + 0x118u), 0.0f);
    c.putF((sp + 0x11Cu), 1.0f);
    c.putF((sp + 0x120u), minusSide);
    c.putF((sp + 0x124u), minusSide);
    c.putF((sp + 0x128u), 0.0f);
    c.putF((sp + 0x12Cu), 1.0f);
    c.putF((sp + 0x130u), minus);
    c.putF((sp + 0x134u), 0.0f);
    c.putF((sp + 0x138u), 0.0f);
    c.putF((sp + 0x13Cu), 1.0f);
    c.putF((sp + 0x140u), minus);
    c.putF((sp + 0x144u), 0.0f);
    c.putF((sp + 0x148u), len);
    c.putF((sp + 0x14Cu), 1.0f);
    c.putF((sp + 0x150u), minusSide);
    c.putF((sp + 0x154u), side);
    c.putF((sp + 0x158u), len);
    c.putF((sp + 0x15Cu), 1.0f);
    c.putF((sp + 0x160u), 0.0f);
    c.putF((sp + 0x164u), r);
    c.putF((sp + 0x168u), len);
    c.putF((sp + 0x16Cu), 1.0f);
    c.putF((sp + 0x170u), side);
    c.putF((sp + 0x174u), side);
    c.putF((sp + 0x178u), len);
    c.putF((sp + 0x17Cu), 1.0f);
    c.putF((sp + 0x180u), r);
    c.putF((sp + 0x184u), 0.0f);
    c.putF((sp + 0x188u), len);
    c.putF((sp + 0x18Cu), 1.0f);
    c.putF((sp + 0x190u), side);
    c.putF((sp + 0x194u), minusSide);
    c.putF((sp + 0x198u), len);
    c.putF((sp + 0x19Cu), 1.0f);
    c.putF((sp + 0x1A0u), 0.0f);
    c.putF((sp + 0x1A4u), minus);
    c.putF((sp + 0x1A8u), len);
    c.putF((sp + 0x1ACu), 1.0f);
    c.putF((sp + 0x1B0u), minusSide);
    c.putF((sp + 0x1B4u), minusSide);
    c.putF((sp + 0x1B8u), len);
    c.putF((sp + 0x1BCu), 1.0f);
    c.putF((sp + 0x1C0u), minus);
    c.putF((sp + 0x1C4u), 0.0f);
    c.putF((sp + 0x1C8u), len);
    c.putF((sp + 0x1CCu), 1.0f);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 18)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x30A2B0u, 0x15F624u, {I(static_cast<int32_t>(((sp + static_cast<uint32_t>(i) * 16u) + 0xB0u))), I((sp + 0x70u)), I(static_cast<int32_t>(((sp + static_cast<uint32_t>(i) * 16u) + 0xB0u)))}); // sceVu0ApplyMatrix
        }
        i = add(i, 1);
    }
    c.call(0x15EF10u, 0x15F64Cu, {I((sp + 0xB0u)), I(9u), I(color), I(1)}); // Draw_Line2
    c.call(0x15EF10u, 0x15F660u, {I((sp + 0x140u)), I(9u), I(color), I(1)}); // Draw_Line2
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.putF(sp, c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0xB0u)));
            c.putF((sp + 0x4u), c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0xB4u)));
            c.putF((sp + 0x8u), c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0xB8u)));
            c.putF((sp + 0x10u), c.f32(((sp + static_cast<uint32_t>((add(i, 9))) * 16u) + 0xB0u)));
            c.putF((sp + 0x14u), c.f32(((sp + static_cast<uint32_t>((add(i, 9))) * 16u) + 0xB4u)));
            c.putF((sp + 0x18u), c.f32(((sp + static_cast<uint32_t>((add(i, 9))) * 16u) + 0xB8u)));
            c.call(0x15EF10u, 0x15F6B0u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/0014b9a0.c

// drawLocator
template <class Env>
bool f15F700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    float size{};
    uint32_t v{};
    uint32_t w{};
    float neg{};
    float one{};
    uint32_t z{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t d_6{};
    uint32_t s_6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    m = static_cast<uint32_t>(c.arg(0));
    size = c.argF(0);
    v = (sp + 0x30u);
    w = (sp + 0x40u);
    z = sp;
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(z, vf0);
            z = z + static_cast<uint32_t>(16);
        }
        i = sub(i, 1);
    }
    neg = fneg(size);
    one = 1.0f;
    c.putF((sp + 0x30u), neg);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15F794u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    d = sp;
    s = (sp + 0x20u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15F7E0u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    c.call(0x15EF10u, 0x15F818u, {I(sp), I(2u), I(0xFFA0A0A0u), I(1)}); // Draw_Line2
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15F840u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    d_2 = sp;
    s_2 = (sp + 0x20u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((sp + 0x30u), size);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15F88Cu, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    c.call(0x15EF10u, 0x15F8C4u, {I(sp), I(2u), I(0xFF0000FFu), I(1)}); // Draw_Line2
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), neg);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15F8ECu, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    d_3 = sp;
    s_3 = (sp + 0x20u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15F938u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    c.call(0x15EF10u, 0x15F970u, {I(sp), I(2u), I(0xFFA0A0A0u), I(1)}); // Draw_Line2
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15F998u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    d_4 = sp;
    s_4 = (sp + 0x20u);
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), size);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15F9E4u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    c.call(0x15EF10u, 0x15FA1Cu, {I(sp), I(2u), I(0xFF00FF00u), I(1)}); // Draw_Line2
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), neg);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15FA44u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    d_5 = sp;
    s_5 = (sp + 0x20u);
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15FA90u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    c.call(0x15EF10u, 0x15FAC8u, {I(sp), I(2u), I(0xFFA0A0A0u), I(1)}); // Draw_Line2
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15FAF0u, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    d_6 = sp;
    s_6 = (sp + 0x20u);
    {
        if (d_6 != s_6)
        {
            c.putF(d_6, c.f32(s_6));
            c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
            c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
        }
    }
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), size);
    c.putF((v + 0xCu), one);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x30A2B0u, 0x15FB3Cu, {I(w), I(m), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    c.call(0x15EF10u, 0x15FB70u, {I(sp), I(2u), I(0xFFFF0000u), I(1)}); // Draw_Line2
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/000000.c

// drawArrow
template <class Env>
bool f15FB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t from{};
    uint32_t to{};
    uint32_t color{};
    from = static_cast<uint32_t>(c.arg(0));
    to = static_cast<uint32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
done:
    return c.leave();
}

// drawArrow3D
template <class Env>
bool f15FBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0015fba8.c

// Trans
template <class Env>
bool f15FBA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1538F0u, 0x15FBB8u, {}); // Trans_Clipmatrix_set
    c.call(0x2C54E8u, 0x15FBC4u, {I(c.u32(0x3C2FB0u))}); // cScrSpriteDraw_drawInit
    c.call(0x30F650u, 0x15FBCCu, {}); // ObjTrans
    c.call(0x2C3818u, 0x15FBD8u, {I(static_cast<int32_t>(c.u32(0x3C2F84u)))}); // func_002C3818
    c.call(0x2AF028u, 0x15FBE4u, {I(c.s32(0x3C23A4u))}); // func_002AF028
    c.call(0x2FB310u, 0x15FBECu, {}); // TransEsp
    c.call(0x1410A8u, 0x15FBF8u, {I(c.u32(0x3BD6E8u))}); // func_001410A8
    c.call(0x160B90u, 0x15FC04u, {I(c.s32(0x3BD930u))}); // func_00160B90
done:
    return c.leave();
}

// ---- src/cod/0015fcb8.c

// SubSlotTable_register
template <class Env>
bool f15FCB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    uint32_t sub_{};
    int32_t kind{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    tbl = static_cast<uint32_t>(c.arg(0));
    sub_ = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    c.call(0x15FD68u, 0x15FCDCu, {I(tbl)}); // func_0015FD68
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no < 0)
    {
        result = 0;
        goto done;
    }
    c.put32(((tbl + static_cast<uint32_t>(no) * 8u) + 0x4u), sub_);
    c.put32((tbl + static_cast<uint32_t>(no) * 8u), kind);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015fd18.c

// func_0015FD18
template <class Env>
bool f15FD18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t i{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    if (kind == (-1))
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
            if (c.s32((self + static_cast<uint32_t>(i) * 8u)) == kind)
            {
                result = c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x4u));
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

// ---- src/cod/0015fd68.c

// func_0015FD68
template <class Env>
bool f15FD68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x4u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 9)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(p) == 0)
            {
                result = i;
                goto done;
            }
            p = p + static_cast<uint32_t>(8);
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

// ---- src/cod/0015fd98.c

// func_0015FD98
template <class Env>
bool f15FD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t q_{};
    uint32_t p{};
    uint32_t vt{};
    uint32_t r{};
    int32_t i{};
    int32_t j{};
    int32_t m{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x15FDC0u, {I(self), I(0), I(0x48u)}); // func_003A52F0
    c.call(0x15FCB8u, 0x15FDD4u, {I(self), I((self + 0x60u)), I(0)}); // SubSlotTable_register
    c.call(0x15FCB8u, 0x15FDE4u, {I(self), I((self + 0x310u)), I(1)}); // SubSlotTable_register
    c.call(0x15FCB8u, 0x15FDF4u, {I(self), I((self + 0x620u)), I(2)}); // SubSlotTable_register
    c.call(0x15FCB8u, 0x15FE04u, {I(self), I((self + 0x730u)), I(3)}); // SubSlotTable_register
    c.call(0x15FCB8u, 0x15FE14u, {I(self), I((self + 0x880u)), I(4)}); // SubSlotTable_register
    c.call(0x15FCB8u, 0x15FE24u, {I(self), I((self + 0x9C0u)), I(5)}); // SubSlotTable_register
    c.call(0x15FCB8u, 0x15FE34u, {I(self), I((self + 0xBA0u)), I(8)}); // SubSlotTable_register
    c.call(0x15FCB8u, 0x15FE44u, {I(self), I((self + 0xC40u)), I(7)}); // SubSlotTable_register
    c.call(0x15FCB8u, 0x15FE54u, {I(self), I((self + 0xAE0u)), I(6)}); // SubSlotTable_register
    q_ = (self + 0x4u);
    i = 8;
    for (;;)
    {
        {
            p = c.u32(q_);
            if (p != 0x0u)
            {
                vt = c.u32((p + 0x70u));
                c.callAt(c.u32((vt + 0xCu)), 0x15FE78u, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x8u))))))});
            }
            i = sub(i, 1);
            q_ = q_ + static_cast<uint32_t>(8);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
    c.put32((self + 0x48u), (-1));
    c.put16((self + 0x50u), 0);
    c.put32((self + 0xED0u), 0);
    c.put8((self + 0xED4u), 0);
    r = (self + 0xEE8u);
    m = (-1);
    j = 8;
    once1 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32((r + static_cast<uint32_t>(j) * 4u), m);
        }
        j = sub(j, 1);
    }
    c.put8((self + 0xF15u), 0);
done:
    return c.leave();
}

// ---- src/cod/0015fee0.c

// func_0015FEE0
template <class Env>
bool f15FEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t{};
    int32_t v{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    t = static_cast<uint32_t>(c.arg(0));
    v = (-1);
    i = 8;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((t + static_cast<uint32_t>(i) * 4u) + 0xEE8u), v);
        }
        i = sub(i, 1);
    }
    c.put8((t + 0xF15u), 0u);
done:
    return c.leave();
}

// ---- src/cod/0015ff10.c

// func_0015FF10
template <class Env>
bool f15FF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t s0{};
    uint32_t h{};
    uint32_t g{};
    uint32_t o{};
    int32_t v{};
    int32_t old{};
    int32_t i{};
    int32_t fill{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    obj = static_cast<uint32_t>(c.arg(0));
    s0 = obj;
    if ((c.s32(0x747A84u) & 0x8000000) != 0)
    {
        c.call(0x161288u, 0x15FF4Cu, {I(obj)}); // Obj0000_Call_func_0015FD18_Field_48_161288
        t1 = static_cast<uint32_t>(c.v0());
        o = t1;
        if (o != 0x0u)
        {
            c.callAt(c.u32((c.u32((o + 0x70u)) + 0x1Cu)), 0x15FF6Cu, {I((o + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((o + 0x70u)) + 0x18u))))))});
        }
        v = c.s32((s0 + 0xEE0u));
        c.put32((s0 + 0x48u), (-1));
        h = 0x747A84u;
        g = (h - 0x5E4u);
        c.put32((g + 0x5D8u), v);
        old = c.s32((h - 0x4u));
        c.put32((g + 0x5E0u), c.s32((s0 + 0xEE4u)));
        if ((old & 0x40000) != 0)
        {
            c.put32((h - 0x4u), c.s32((h - 0x4u)) | 0x40000);
        }
        else
        {
            c.put32((h - 0x4u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((h - 0x4u))) & 0xFFFBFFFFu));
        }
        fill = (-1);
        c.put32(0x747A84u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A84u)) & 0xF7FFFFFFu));
        c.put8((s0 + 0xED4u), 0);
        c.put16((s0 + 0x50u), 0);
        i = 8;
        once0 = 0u;
        for (;;)
        {
            if (!(i >= 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((s0 + static_cast<uint32_t>((mul(i, 4)))) + 0xEE8u), fill);
            }
            i = sub(i, 1);
        }
        c.put8((s0 + 0xF15u), 0);
    }
done:
    return c.leave();
}
}

extern const Function kCode15[138] = {
    {"cParts__dtor", 0x150048u, &callEntry<&f150048<kamite::native::RealEnv>>, &g_held<&f150048<kamite::native::RealEnv>>},
    {"func_00150078", 0x150078u, &callEntry<&f150078<kamite::native::RealEnv>>, &g_held<&f150078<kamite::native::RealEnv>>},
    {"func_00150098", 0x150098u, &callEntry<&f150098<kamite::native::RealEnv>>, &g_held<&f150098<kamite::native::RealEnv>>},
    {"func_001500C0", 0x1500C0u, &callEntry<&f1500C0<kamite::native::RealEnv>>, &g_held<&f1500C0<kamite::native::RealEnv>>},
    {"func_00150100", 0x150100u, &callEntry<&f150100<kamite::native::RealEnv>>, &g_held<&f150100<kamite::native::RealEnv>>},
    {"cParts_setRotationOrder", 0x150128u, &leafEntry<&f150128<kamite::native::RealEnv>>, &g_held<&f150128<kamite::native::RealEnv>>},
    {"cParts_calcLocal", 0x150138u, &callEntry<&f150138<kamite::native::RealEnv>>, &g_held<&f150138<kamite::native::RealEnv>>},
    {"func_001503B8", 0x1503B8u, &callEntry<&f1503B8<kamite::native::RealEnv>>, &g_held<&f1503B8<kamite::native::RealEnv>>},
    {"List_destroyChildren", 0x150418u, &callEntry<&f150418<kamite::native::RealEnv>>, &g_held<&f150418<kamite::native::RealEnv>>},
    {"func_001504B0", 0x1504B0u, &callEntry<&f1504B0<kamite::native::RealEnv>>, &g_held<&f1504B0<kamite::native::RealEnv>>},
    {"EntPool_allocClearSmall", 0x150538u, &callEntry<&f150538<kamite::native::RealEnv>>, &g_held<&f150538<kamite::native::RealEnv>>},
    {"ObjList_queueObj", 0x1505A8u, &callEntry<&f1505A8<kamite::native::RealEnv>>, &g_held<&f1505A8<kamite::native::RealEnv>>},
    {"func_00150608", 0x150608u, &callEntry<&f150608<kamite::native::RealEnv>>, &g_held<&f150608<kamite::native::RealEnv>>},
    {"GetOrInitSingletonD_150638", 0x150638u, &callEntry<&f150638<kamite::native::RealEnv>>, &g_held<&f150638<kamite::native::RealEnv>>},
    {"Forward150608_1506C8", 0x1506C8u, &callEntry<&f1506C8<kamite::native::RealEnv>>, &g_held<&f1506C8<kamite::native::RealEnv>>},
    {"func_001506F0", 0x1506F0u, &callEntry<&f1506F0<kamite::native::RealEnv>>, &g_held<&f1506F0<kamite::native::RealEnv>>},
    {"func_00150710", 0x150710u, &leafEntry<&f150710<kamite::native::RealEnv>>, &g_held<&f150710<kamite::native::RealEnv>>},
    {"func_00150738", 0x150738u, &leafEntry<&f150738<kamite::native::RealEnv>>, &g_held<&f150738<kamite::native::RealEnv>>},
    {"func_00150778", 0x150778u, &leafEntry<&f150778<kamite::native::RealEnv>>, &g_held<&f150778<kamite::native::RealEnv>>},
    {"func_001507B8", 0x1507B8u, &leafEntry<&f1507B8<kamite::native::RealEnv>>, &g_held<&f1507B8<kamite::native::RealEnv>>},
    {"VecRotVec", 0x150830u, &callEntry<&f150830<kamite::native::RealEnv>>, &g_held<&f150830<kamite::native::RealEnv>>},
    {"VecRotY", 0x150888u, &callEntry<&f150888<kamite::native::RealEnv>>, &g_held<&f150888<kamite::native::RealEnv>>},
    {"Tramp_func_0030A2B0_001508D8", 0x1508D8u, &callEntry<&f1508D8<kamite::native::RealEnv>>, &g_held<&f1508D8<kamite::native::RealEnv>>},
    {"EntryTable_constructPairs", 0x1508F8u, &callEntry<&f1508F8<kamite::native::RealEnv>>, &g_held<&f1508F8<kamite::native::RealEnv>>},
    {"func_001509A0", 0x1509A0u, &loopEntry<&f1509A0<kamite::native::RealEnv>>, &g_held<&f1509A0<kamite::native::RealEnv>>},
    {"func_00150AA8", 0x150AA8u, &callEntry<&f150AA8<kamite::native::RealEnv>>, &g_held<&f150AA8<kamite::native::RealEnv>>},
    {"func_00150C10", 0x150C10u, &callEntry<&f150C10<kamite::native::RealEnv>>, &g_held<&f150C10<kamite::native::RealEnv>>},
    {"func_00150D78", 0x150D78u, &loopEntry<&f150D78<kamite::native::RealEnv>>, &g_held<&f150D78<kamite::native::RealEnv>>},
    {"func_00151168", 0x151168u, &callEntry<&f151168<kamite::native::RealEnv>>, &g_held<&f151168<kamite::native::RealEnv>>},
    {"func_00151368", 0x151368u, &leafEntry<&f151368<kamite::native::RealEnv>>, &g_held<&f151368<kamite::native::RealEnv>>},
    {"func_00151398", 0x151398u, &callEntry<&f151398<kamite::native::RealEnv>>, &g_held<&f151398<kamite::native::RealEnv>>},
    {"func_00151630", 0x151630u, &leafEntry<&f151630<kamite::native::RealEnv>>, &g_held<&f151630<kamite::native::RealEnv>>},
    {"cIDBase_getSlotPtr", 0x1522C0u, &callEntry<&f1522C0<kamite::native::RealEnv>>, &g_held<&f1522C0<kamite::native::RealEnv>>},
    {"func_00152340", 0x152340u, &callEntry<&f152340<kamite::native::RealEnv>>, &g_held<&f152340<kamite::native::RealEnv>>},
    {"func_001523F8", 0x1523F8u, &callEntry<&f1523F8<kamite::native::RealEnv>>, &g_held<&f1523F8<kamite::native::RealEnv>>},
    {"func_00152428", 0x152428u, &callEntry<&f152428<kamite::native::RealEnv>>, &g_held<&f152428<kamite::native::RealEnv>>},
    {"func_00152448", 0x152448u, &callEntry<&f152448<kamite::native::RealEnv>>, &g_held<&f152448<kamite::native::RealEnv>>},
    {"func_00153158", 0x153158u, &callEntry<&f153158<kamite::native::RealEnv>>, &g_held<&f153158<kamite::native::RealEnv>>},
    {"cModel_aimIkPart", 0x153808u, &callEntry<&f153808<kamite::native::RealEnv>>, &g_held<&f153808<kamite::native::RealEnv>>},
    {"Trans_Clipmatrix_set", 0x1538F0u, &callEntry<&f1538F0<kamite::native::RealEnv>>, &g_held<&f1538F0<kamite::native::RealEnv>>},
    {"func_00154A90", 0x154A90u, &callEntry<&f154A90<kamite::native::RealEnv>>, &g_held<&f154A90<kamite::native::RealEnv>>},
    {"func_00154DA0", 0x154DA0u, &callEntry<&f154DA0<kamite::native::RealEnv>>, &g_held<&f154DA0<kamite::native::RealEnv>>},
    {"func_00154E98", 0x154E98u, &loopEntry<&f154E98<kamite::native::RealEnv>>, &g_held<&f154E98<kamite::native::RealEnv>>},
    {"func_00155138", 0x155138u, &callEntry<&f155138<kamite::native::RealEnv>>, &g_held<&f155138<kamite::native::RealEnv>>},
    {"func_001551C0", 0x1551C0u, &callEntry<&f1551C0<kamite::native::RealEnv>>, &g_held<&f1551C0<kamite::native::RealEnv>>},
    {"MdlObj_calcPktSize90", 0x1551E0u, &leafEntry<&f1551E0<kamite::native::RealEnv>>, &g_held<&f1551E0<kamite::native::RealEnv>>},
    {"func_00155248", 0x155248u, &callEntry<&f155248<kamite::native::RealEnv>>, &g_held<&f155248<kamite::native::RealEnv>>},
    {"func_001552D0", 0x1552D0u, &callEntry<&f1552D0<kamite::native::RealEnv>>, &g_held<&f1552D0<kamite::native::RealEnv>>},
    {"MdlObj_calcPktSize70", 0x1552F0u, &leafEntry<&f1552F0<kamite::native::RealEnv>>, &g_held<&f1552F0<kamite::native::RealEnv>>},
    {"func_00155358", 0x155358u, &callEntry<&f155358<kamite::native::RealEnv>>, &g_held<&f155358<kamite::native::RealEnv>>},
    {"func_00155678", 0x155678u, &callEntry<&f155678<kamite::native::RealEnv>>, &g_held<&f155678<kamite::native::RealEnv>>},
    {"func_00155800", 0x155800u, &loopEntry<&f155800<kamite::native::RealEnv>>, &g_held<&f155800<kamite::native::RealEnv>>},
    {"func_00155AE8", 0x155AE8u, &leafEntry<&f155AE8<kamite::native::RealEnv>>, &g_held<&f155AE8<kamite::native::RealEnv>>},
    {"func_00155BE8", 0x155BE8u, &leafEntry<&f155BE8<kamite::native::RealEnv>>, &g_held<&f155BE8<kamite::native::RealEnv>>},
    {"func_00155C68", 0x155C68u, &leafEntry<&f155C68<kamite::native::RealEnv>>, &g_held<&f155C68<kamite::native::RealEnv>>},
    {"func_00155D60", 0x155D60u, &loopEntry<&f155D60<kamite::native::RealEnv>>, &g_held<&f155D60<kamite::native::RealEnv>>},
    {"func_00155D98", 0x155D98u, &leafEntry<&f155D98<kamite::native::RealEnv>>, &g_held<&f155D98<kamite::native::RealEnv>>},
    {"func_00155DC8", 0x155DC8u, &callEntry<&f155DC8<kamite::native::RealEnv>>, &g_held<&f155DC8<kamite::native::RealEnv>>},
    {"Forward155DC8_1563D0", 0x1563D0u, &callEntry<&f1563D0<kamite::native::RealEnv>>, &g_held<&f1563D0<kamite::native::RealEnv>>},
    {"F32toF16", 0x1563F0u, &leafEntry<&f1563F0<kamite::native::RealEnv>>, &g_held<&f1563F0<kamite::native::RealEnv>>},
    {"F16toF32", 0x156488u, &loopEntry<&f156488<kamite::native::RealEnv>>, &g_held<&f156488<kamite::native::RealEnv>>},
    {"func_001565A0", 0x1565A0u, &leafEntry<&f1565A0<kamite::native::RealEnv>>, &g_held<&f1565A0<kamite::native::RealEnv>>},
    {"LengthPositionToGivenLine", 0x1566C0u, &callEntry<&f1566C0<kamite::native::RealEnv>>, &g_held<&f1566C0<kamite::native::RealEnv>>},
    {"chack_point_line", 0x156918u, &leafEntry<&f156918<kamite::native::RealEnv>>, &g_held<&f156918<kamite::native::RealEnv>>},
    {"Triangle_edgePerp", 0x1569A0u, &leafEntry<&f1569A0<kamite::native::RealEnv>>, &g_held<&f1569A0<kamite::native::RealEnv>>},
    {"func_00156AC0", 0x156AC0u, &callEntry<&f156AC0<kamite::native::RealEnv>>, &g_held<&f156AC0<kamite::native::RealEnv>>},
    {"func_00156BE8", 0x156BE8u, &callEntry<&f156BE8<kamite::native::RealEnv>>, &g_held<&f156BE8<kamite::native::RealEnv>>},
    {"GetPointCalcPointLine", 0x157178u, &leafEntry<&f157178<kamite::native::RealEnv>>, &g_held<&f157178<kamite::native::RealEnv>>},
    {"GetDistCalcPointSegment", 0x157220u, &callEntry<&f157220<kamite::native::RealEnv>>, &g_held<&f157220<kamite::native::RealEnv>>},
    {"func_001573C8", 0x1573C8u, &loopEntry<&f1573C8<kamite::native::RealEnv>>, &g_held<&f1573C8<kamite::native::RealEnv>>},
    {"RoundFloat", 0x157498u, &leafEntry<&f157498<kamite::native::RealEnv>>, &g_held<&f157498<kamite::native::RealEnv>>},
    {"func_001574F0", 0x1574F0u, &leafEntry<&f1574F0<kamite::native::RealEnv>>, &g_held<&f1574F0<kamite::native::RealEnv>>},
    {"Forward1574F0_157540", 0x157540u, &callEntry<&f157540<kamite::native::RealEnv>>, &g_held<&f157540<kamite::native::RealEnv>>},
    {"setMotionInfo", 0x157568u, &callEntry<&f157568<kamite::native::RealEnv>>, &g_held<&f157568<kamite::native::RealEnv>>},
    {"func_00158198", 0x158198u, &loopEntry<&f158198<kamite::native::RealEnv>>, &g_held<&f158198<kamite::native::RealEnv>>},
    {"func_001582A0", 0x1582A0u, &callEntry<&f1582A0<kamite::native::RealEnv>>, &g_held<&f1582A0<kamite::native::RealEnv>>},
    {"GetField_2_158CC8", 0x158CC8u, &leafEntry<&f158CC8<kamite::native::RealEnv>>, &g_held<&f158CC8<kamite::native::RealEnv>>},
    {"func_00158FB8", 0x158FB8u, &leafEntry<&f158FB8<kamite::native::RealEnv>>, &g_held<&f158FB8<kamite::native::RealEnv>>},
    {"KeyTrack_sample", 0x159200u, &callEntry<&f159200<kamite::native::RealEnv>>, &g_held<&f159200<kamite::native::RealEnv>>},
    {"func_00159300", 0x159300u, &loopEntry<&f159300<kamite::native::RealEnv>>, &g_held<&f159300<kamite::native::RealEnv>>},
    {"func_00159490", 0x159490u, &leafEntry<&f159490<kamite::native::RealEnv>>, &g_held<&f159490<kamite::native::RealEnv>>},
    {"MotionIsHaveParam", 0x1594A0u, &loopEntry<&f1594A0<kamite::native::RealEnv>>, &g_held<&f1594A0<kamite::native::RealEnv>>},
    {"MotionGetParam", 0x159510u, &callEntry<&f159510<kamite::native::RealEnv>>, &g_held<&f159510<kamite::native::RealEnv>>},
    {"Obj0000_Set_Field_424_1595E8", 0x1595E8u, &leafEntry<&f1595E8<kamite::native::RealEnv>>, &g_held<&f1595E8<kamite::native::RealEnv>>},
    {"GetSeqSEBase", 0x1595F0u, &leafEntry<&f1595F0<kamite::native::RealEnv>>, &g_held<&f1595F0<kamite::native::RealEnv>>},
    {"func_001595F8", 0x1595F8u, &callEntry<&f1595F8<kamite::native::RealEnv>>, &g_held<&f1595F8<kamite::native::RealEnv>>},
    {"ClearFields_4_8_C_E_159998", 0x159998u, &leafEntry<&f159998<kamite::native::RealEnv>>, &g_held<&f159998<kamite::native::RealEnv>>},
    {"RecDecode_readHeader", 0x1599B0u, &callEntry<&f1599B0<kamite::native::RealEnv>>, &g_held<&f1599B0<kamite::native::RealEnv>>},
    {"func_00159AD0", 0x159AD0u, &callEntry<&f159AD0<kamite::native::RealEnv>>, &g_held<&f159AD0<kamite::native::RealEnv>>},
    {"QuantBox_decodeBounds", 0x159DA0u, &callEntry<&f159DA0<kamite::native::RealEnv>>, &g_held<&f159DA0<kamite::native::RealEnv>>},
    {"Quaternion_SetRotationAxis", 0x159FC8u, &callEntry<&f159FC8<kamite::native::RealEnv>>, &g_held<&f159FC8<kamite::native::RealEnv>>},
    {"Quaternion_AddRotationAxis", 0x15A040u, &callEntry<&f15A040<kamite::native::RealEnv>>, &g_held<&f15A040<kamite::native::RealEnv>>},
    {"func_0015A190", 0x15A190u, &leafEntry<&f15A190<kamite::native::RealEnv>>, &g_held<&f15A190<kamite::native::RealEnv>>},
    {"Quaternion_GetEulerXYZ", 0x15A3E8u, &callEntry<&f15A3E8<kamite::native::RealEnv>>, &g_held<&f15A3E8<kamite::native::RealEnv>>},
    {"Quaternion_SetEulerXYZ", 0x15A590u, &callEntry<&f15A590<kamite::native::RealEnv>>, &g_held<&f15A590<kamite::native::RealEnv>>},
    {"func_0015A6A0", 0x15A6A0u, &callEntry<&f15A6A0<kamite::native::RealEnv>>, &g_held<&f15A6A0<kamite::native::RealEnv>>},
    {"Quaternion_SetVectorRotation", 0x15A878u, &leafEntry<&f15A878<kamite::native::RealEnv>>, &g_held<&f15A878<kamite::native::RealEnv>>},
    {"Quaternion_SetCoordinateRotationZ", 0x15A9A0u, &callEntry<&f15A9A0<kamite::native::RealEnv>>, &g_held<&f15A9A0<kamite::native::RealEnv>>},
    {"func_0015ABA0", 0x15ABA0u, &callEntry<&f15ABA0<kamite::native::RealEnv>>, &g_held<&f15ABA0<kamite::native::RealEnv>>},
    {"Quat_rotatePoint", 0x15ADA0u, &leafEntry<&f15ADA0<kamite::native::RealEnv>>, &g_held<&f15ADA0<kamite::native::RealEnv>>},
    {"func_0015AF30", 0x15AF30u, &callEntry<&f15AF30<kamite::native::RealEnv>>, &g_held<&f15AF30<kamite::native::RealEnv>>},
    {"Tramp_func_0015B0F0_0015B080_15B080", 0x15B080u, &callEntry<&f15B080<kamite::native::RealEnv>>, &g_held<&f15B080<kamite::native::RealEnv>>},
    {"Tramp_func_0015B0C0_0015B0A0", 0x15B0A0u, &callEntry<&f15B0A0<kamite::native::RealEnv>>, &g_held<&f15B0A0<kamite::native::RealEnv>>},
    {"func_0015B0C0", 0x15B0C0u, &leafEntry<&f15B0C0<kamite::native::RealEnv>>, &g_held<&f15B0C0<kamite::native::RealEnv>>},
    {"PostInc_D_00566E10_0015B0F0_15B0F0", 0x15B0F0u, &leafEntry<&f15B0F0<kamite::native::RealEnv>>, &g_held<&f15B0F0<kamite::native::RealEnv>>},
    {"Gp_draw_line", 0x15B138u, &callEntry<&f15B138<kamite::native::RealEnv>>, &g_held<&f15B138<kamite::native::RealEnv>>},
    {"Gp_draw_poly3", 0x15B4D8u, &callEntry<&f15B4D8<kamite::native::RealEnv>>, &g_held<&f15B4D8<kamite::native::RealEnv>>},
    {"Gp_draw_poly4", 0x15B880u, &callEntry<&f15B880<kamite::native::RealEnv>>, &g_held<&f15B880<kamite::native::RealEnv>>},
    {"func_0015C410", 0x15C410u, &callEntry<&f15C410<kamite::native::RealEnv>>, &g_held<&f15C410<kamite::native::RealEnv>>},
    {"func_0015C928", 0x15C928u, &callEntry<&f15C928<kamite::native::RealEnv>>, &g_held<&f15C928<kamite::native::RealEnv>>},
    {"Gp_draw_polyG4", 0x15CD20u, &callEntry<&f15CD20<kamite::native::RealEnv>>, &g_held<&f15CD20<kamite::native::RealEnv>>},
    {"func_0015D168", 0x15D168u, &callEntry<&f15D168<kamite::native::RealEnv>>, &g_held<&f15D168<kamite::native::RealEnv>>},
    {"func_0015D6E8", 0x15D6E8u, &callEntry<&f15D6E8<kamite::native::RealEnv>>, &g_held<&f15D6E8<kamite::native::RealEnv>>},
    {"func_0015DB30", 0x15DB30u, &callEntry<&f15DB30<kamite::native::RealEnv>>, &g_held<&f15DB30<kamite::native::RealEnv>>},
    {"func_0015DDF8", 0x15DDF8u, &loopEntry<&f15DDF8<kamite::native::RealEnv>>, &g_held<&f15DDF8<kamite::native::RealEnv>>},
    {"func_0015E0A0", 0x15E0A0u, &callEntry<&f15E0A0<kamite::native::RealEnv>>, &g_held<&f15E0A0<kamite::native::RealEnv>>},
    {"func_0015E2E0", 0x15E2E0u, &callEntry<&f15E2E0<kamite::native::RealEnv>>, &g_held<&f15E2E0<kamite::native::RealEnv>>},
    {"func_0015E510", 0x15E510u, &leafEntry<&f15E510<kamite::native::RealEnv>>, &g_held<&f15E510<kamite::native::RealEnv>>},
    {"func_0015E708", 0x15E708u, &leafEntry<&f15E708<kamite::native::RealEnv>>, &g_held<&f15E708<kamite::native::RealEnv>>},
    {"func_0015E8B8", 0x15E8B8u, &leafEntry<&f15E8B8<kamite::native::RealEnv>>, &g_held<&f15E8B8<kamite::native::RealEnv>>},
    {"func_0015EAC8", 0x15EAC8u, &loopEntry<&f15EAC8<kamite::native::RealEnv>>, &g_held<&f15EAC8<kamite::native::RealEnv>>},
    {"func_0015EC60", 0x15EC60u, &callEntry<&f15EC60<kamite::native::RealEnv>>, &g_held<&f15EC60<kamite::native::RealEnv>>},
    {"func_0015EEE0", 0x15EEE0u, &leafEntry<&f15EEE0<kamite::native::RealEnv>>, &g_held<&f15EEE0<kamite::native::RealEnv>>},
    {"Draw_Line2", 0x15EF10u, &callEntry<&f15EF10<kamite::native::RealEnv>>, &g_held<&f15EF10<kamite::native::RealEnv>>},
    {"Draw_Line_sc", 0x15F0B8u, &callEntry<&f15F0B8<kamite::native::RealEnv>>, &g_held<&f15F0B8<kamite::native::RealEnv>>},
    {"Circle_line2", 0x15F2A8u, &leafEntry<&f15F2A8<kamite::native::RealEnv>>, &g_held<&f15F2A8<kamite::native::RealEnv>>},
    {"Draw_Poly_sc", 0x15F2B0u, &callEntry<&f15F2B0<kamite::native::RealEnv>>, &g_held<&f15F2B0<kamite::native::RealEnv>>},
    {"drawCircleLine", 0x15F2E0u, &callEntry<&f15F2E0<kamite::native::RealEnv>>, &g_held<&f15F2E0<kamite::native::RealEnv>>},
    {"drawLocator", 0x15F700u, &callEntry<&f15F700<kamite::native::RealEnv>>, &g_held<&f15F700<kamite::native::RealEnv>>},
    {"drawArrow", 0x15FB98u, &leafEntry<&f15FB98<kamite::native::RealEnv>>, &g_held<&f15FB98<kamite::native::RealEnv>>},
    {"drawArrow3D", 0x15FBA0u, &leafEntry<&f15FBA0<kamite::native::RealEnv>>, &g_held<&f15FBA0<kamite::native::RealEnv>>},
    {"Trans", 0x15FBA8u, &callEntry<&f15FBA8<kamite::native::RealEnv>>, &g_held<&f15FBA8<kamite::native::RealEnv>>},
    {"SubSlotTable_register", 0x15FCB8u, &callEntry<&f15FCB8<kamite::native::RealEnv>>, &g_held<&f15FCB8<kamite::native::RealEnv>>},
    {"func_0015FD18", 0x15FD18u, &loopEntry<&f15FD18<kamite::native::RealEnv>>, &g_held<&f15FD18<kamite::native::RealEnv>>},
    {"func_0015FD68", 0x15FD68u, &loopEntry<&f15FD68<kamite::native::RealEnv>>, &g_held<&f15FD68<kamite::native::RealEnv>>},
    {"func_0015FD98", 0x15FD98u, &callEntry<&f15FD98<kamite::native::RealEnv>>, &g_held<&f15FD98<kamite::native::RealEnv>>},
    {"func_0015FEE0", 0x15FEE0u, &loopEntry<&f15FEE0<kamite::native::RealEnv>>, &g_held<&f15FEE0<kamite::native::RealEnv>>},
    {"func_0015FF10", 0x15FF10u, &callEntry<&f15FF10<kamite::native::RealEnv>>, &g_held<&f15FF10<kamite::native::RealEnv>>},
};
}
