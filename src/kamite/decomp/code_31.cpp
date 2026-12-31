// Written by tools/decomp (decomp.h): the decomp's C at 0x310000 to 0x31FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00312708.c

// ReleaseObj
template <class Env>
bool f312708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t hi{};
    obj = static_cast<uint32_t>(c.arg(0));
    if (obj != 0x0u)
    {
        hi = 0x80000000u;
        if ((static_cast<uint32_t>(c.s32((obj + 0x250u))) & hi) == 0u)
        {
            c.call(0x2CBE18u, 0x31273Cu, {I(0x5FEE00u), I(obj)}); // cSnd_SeDetachObj
            c.callAt(c.u32((c.u32((obj + 0x214u)) + 0x4Cu)), 0x312750u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj + 0x214u)) + 0x48u))))))});
            c.put32((obj + 0x250u), static_cast<int32_t>(((static_cast<uint32_t>(c.s32((obj + 0x250u))) | hi) | 2u)));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/delobj.c

// delObj
template <class Env>
bool f312778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t vt{};
    int16_t ofs{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (!(a0 != 0))
    {
        goto done;
    }
    vt = c.u32((a0 + 0x214u));
    ofs = c.s16((vt + 0x8u));
    c.callAt(c.u32((vt + 0xCu)), 0x3127A0u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(ofs)))), I(3)});
done:
    return c.leave();
}

// ---- src/cod/0028e580.c

// PtrVec_create
template <class Env>
bool f3127B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t list_{};
    uint32_t count{};
    uint32_t v{};
    uint32_t old{};
    uint32_t buf{};
    uint8_t junk{};
    int32_t used{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t p{};
    uint32_t t3{};
    list_ = static_cast<uint32_t>(c.arg(0));
    count = static_cast<uint32_t>(c.arg(1));
    c.call(0x30EE08u, 0x3127E8u, {I(0x10u), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    v = t1;
    if (v != 0x0u)
    {
        c.put8(sp, c.u8(v));
        c.put8(v, junk);
        c.put8(v, c.u8(sp));
        c.put32((v + 0x4u), 0x0u);
        c.put32((v + 0x8u), 0x0u);
        c.put32((v + 0xCu), 0x0u);
    }
    c.put32(list_, v);
    old = c.u32((v + 0x4u));
    if (static_cast<uint32_t>((static_cast<int32_t>(c.u32((v + 0xCu)) - old) / 4)) < count)
    {
        used = (static_cast<int32_t>(c.u32((v + 0x8u)) - old) / 4);
        c.call(0x30EE08u, 0x312854u, {I((count * 4u)), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
        t2 = static_cast<uint32_t>(c.v0());
        buf = t2;
        c.call(0x3A51F4u, 0x312868u, {I(buf), I(old), I((static_cast<uint32_t>(used) * 4u))}); // func_003A51F4
        if (c.u32((v + 0x4u)) != 0x0u)
        {
            p = c.u32((v + 0x4u));
            {
                t3 = c.u32((p - 0x20u));
                goto end1;
            }
        end1:;
            c.call(0x2A9680u, 0x31287Cu, {I(t3), I(c.u32((v + 0x4u)))}); // cHeap_free
        }
        c.put32((v + 0x8u), (buf + static_cast<uint32_t>(used) * 4u));
        c.put32((v + 0x4u), buf);
        c.put32((v + 0xCu), (buf + count * 4u));
    }
done:
    return c.leave();
}

// ---- src/cod/0014a338.c

// func_003128B0
template <class Env>
bool f3128B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t n{};
    uint32_t q_{};
    uint32_t p{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    n = c.u32(a0);
    if (n != 0x0u)
    {
        q_ = c.u32((n + 0x4u));
        if (q_ != 0x0u)
        {
            p = q_;
            {
                t1 = c.u32((p - 0x20u));
                goto end1;
            }
        end1:;
            c.call(0x2A9680u, 0x3128E4u, {I(t1), I(q_)}); // cHeap_free
        }
        c.call(0x30F5A0u, 0x3128ECu, {I(n)}); // __builtin_delete
    }
    c.put32(a0, 0);
done:
    return c.leave();
}

// ---- ours/312908.c

// cObjPtrArrayWrapper_insert
template <class Env>
bool f312908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t position{};
    uint32_t value{};
    uint32_t v{};
    int32_t index{};
    uint32_t vp{};
    uint32_t l{};
    int32_t t1{};
    uint32_t l_2{};
    uint32_t t2{};
    uint32_t l_3{};
    uint32_t t3{};
    uint32_t v_2{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    position = static_cast<uint32_t>(c.arg(1));
    value = static_cast<uint32_t>(c.arg(2));
    c.put32(sp, value);
    l = self;
    {
        l_2 = l;
        {
            t2 = (c.u32(l_2) != 0 ? static_cast<uint32_t>(((sub(static_cast<int32_t>(c.u32((c.u32(l_2) + 0x8u))), static_cast<int32_t>(c.u32((c.u32(l_2) + 0x4u))))) >> 2)) : 0u);
            goto end2;
        }
    end2:;
        l_3 = l;
        {
            v_2 = c.u32(l_3);
            if (v_2 != 0)
            {
                b = c.u32((v_2 + 0x4u));
                c_ = c.u32((v_2 + 0xCu));
                t3 = static_cast<uint32_t>(((sub(static_cast<int32_t>(c_), static_cast<int32_t>(b))) >> 2));
                goto end3;
            }
            t3 = 0u;
            goto end3;
        }
    end3:;
        t1 = static_cast<int32_t>(t2 < t3);
        goto end1;
    }
end1:;
    if (!(t1 != 0))
    {
        result = 0x0u;
        goto done;
    }
    v = c.u32(self);
    vp = sp;
    index = ((sub(static_cast<int32_t>(position), static_cast<int32_t>(c.u32((v + 0x4u))))) >> 2);
    if (((c.u32((v + 0x8u)) != c.u32((v + 0xCu))) && (position == c.u32((v + 0x8u)))))
    {
        if (position != 0x0u)
        {
            c.put32(position, c.u32(sp));
        }
        c.put32((v + 0x8u), (c.u32((v + 0x8u)) + 0x4u));
    }
    else
    {
        c.call(0x317FF0u, 0x3129B0u, {I(v), I(position), I(vp)}); // PtrVec_insertAux
    }
    result = (c.u32((v + 0x4u)) + static_cast<uint32_t>(index) * 4u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00312db8.c

// func_00312DB8
template <class Env>
bool f312DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t first{};
    uint32_t last{};
    uint32_t val{};
    uint32_t tag{};
    int32_t trip{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    first = static_cast<uint32_t>(c.arg(0));
    last = static_cast<uint32_t>(c.arg(1));
    val = static_cast<uint32_t>(c.arg(2));
    tag = static_cast<uint32_t>(c.arg(3));
    trip = ((static_cast<int32_t>(last - first) / 4) >> 2);
    once0 = 0u;
    for (;;)
    {
        if (!(trip > 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(first) == c.u32(val))
            {
                result = first;
                goto done;
            }
            first = first + 4u;
            if (c.u32(first) == c.u32(val))
            {
                result = first;
                goto done;
            }
            first = first + 4u;
            if (c.u32(first) == c.u32(val))
            {
                result = first;
                goto done;
            }
            first = first + 4u;
            if (c.u32(first) == c.u32(val))
            {
                result = first;
                goto done;
            }
            first = first + 4u;
        }
        trip = sub(trip, 1);
    }
    switch ((static_cast<int32_t>(last - first) / 4))
    {
        case 3:;
        if (c.u32(first) == c.u32(val))
        {
            result = first;
            goto done;
        }
        first = first + 4u;
        case 2:;
        if (c.u32(first) == c.u32(val))
        {
            result = first;
            goto done;
        }
        first = first + 4u;
        case 1:;
        if (c.u32(first) == c.u32(val))
        {
            result = first;
            goto done;
        }
        first = first + 4u;
        case 0:;
        default:;
        result = last;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00312e88.c

// func_00312E88
template <class Env>
bool f312E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    c.call(0x30EE08u, 0x312EA8u, {I(0x360u), I(0x10u), I(0x754C20u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    self = t1;
    if (self == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x312EC0u, {I(self), I(0), I(0x360u)}); // func_003A52F0
    c.call(0x14E598u, 0x312EC8u, {I(self)}); // cObj__ctor
    c.put32((self + 0x214u), 0x450CE8u);
    c.putQuad((self + 0x310u), vf0);
    c.put8((self + 0x32Cu), 0u);
    c.putQuad((self + 0x340u), vf0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cb778.c

// AllocAndInitSystem_312F00
template <class Env>
bool f312F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x10000) != 0))
    {
        c.call(0x30EE08u, 0x312F34u, {I(0x1690u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0x0u)
        {
            c.call(0x3A52F0u, 0x312F4Cu, {I(p), I(0), I(0x1690u)}); // func_003A52F0
            c.call(0x107E40u, 0x312F54u, {I(p)}); // func_00107E40
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00312f70.c

// ObjFactory_create101
template <class Env>
bool f312F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t e{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x312FA8u, {I(0x20E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x312FC4u, {I(obj), I(0), I(0x20E0u)}); // func_003A52F0
    self = obj;
    c.call(0x14E990u, 0x312FCCu, {I(self)}); // cObjBase
    c.put32((self + 0x214u), 0x41B6A0u);
    e = (self + 0x4D0u);
    i = 43;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(e, vf0);
            c.putQuad((e + 0x10u), vf0);
            c.putQuad((e + 0x30u), vf0);
            c.putQuad((e + 0x40u), vf0);
            c.putQuad((e + 0x50u), vf0);
            c.putQuad((e + 0x80u), vf0);
            e = e + 160u;
        }
        i = sub(i, 1);
    }
    c.putQuad((obj + 0x20B0u), vf0);
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00313030.c

// ObjFactory_create103
template <class Env>
bool f313030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t v{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x313068u, {I(0x14C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x313084u, {I(obj), I(0), I(0x14C0)}); // func_003A52F0
    self = obj;
    c.call(0x100280u, 0x31308Cu, {I(self)}); // cPlBase
    c.put32((self + 0x214u), 0x41B730u);
    v = (self + 0x1460u);
    i = 1;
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
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cb778.c

// AllocZeroedAndInit_3130E0
template <class Env>
bool f3130E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x100000) != 0))
    {
        c.call(0x30EE08u, 0x313114u, {I(0x1980u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0x0u)
        {
            c.call(0x3A52F0u, 0x31312Cu, {I(p), I(0), I(0x1980u)}); // func_003A52F0
            c.call(0x201FA0u, 0x313134u, {I(p)}); // func_00201FA0
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00312f70.c

// ObjFactory_create27A
template <class Env>
bool f313150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t e{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x313188u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x3131A4u, {I(obj), I(0), I(0x21C0u)}); // func_003A52F0
    self = obj;
    c.call(0x2A7338u, 0x3131ACu, {I(self)}); // cGameObj
    c.put32((self + 0x214u), 0x448890u);
    e = (self + 0x5B0u);
    i = 43;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(e, vf0);
            c.putQuad((e + 0x10u), vf0);
            c.putQuad((e + 0x30u), vf0);
            c.putQuad((e + 0x40u), vf0);
            c.putQuad((e + 0x50u), vf0);
            c.putQuad((e + 0x80u), vf0);
            e = e + 160u;
        }
        i = sub(i, 1);
    }
    c.putQuad((obj + 0x2190u), vf0);
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ObjFactory_create212
template <class Env>
bool f313210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t e{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x313248u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x313264u, {I(obj), I(0), I(0x21C0u)}); // func_003A52F0
    self = obj;
    c.call(0x2A7338u, 0x31326Cu, {I(self)}); // cGameObj
    c.put32((self + 0x214u), 0x447AD0u);
    e = (self + 0x5B0u);
    i = 43;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(e, vf0);
            c.putQuad((e + 0x10u), vf0);
            c.putQuad((e + 0x30u), vf0);
            c.putQuad((e + 0x40u), vf0);
            c.putQuad((e + 0x50u), vf0);
            c.putQuad((e + 0x80u), vf0);
            e = e + 160u;
        }
        i = sub(i, 1);
    }
    c.putQuad((obj + 0x2190u), vf0);
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ObjFactory_create253
template <class Env>
bool f3132D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t e{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x313308u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x313324u, {I(obj), I(0), I(0x21C0u)}); // func_003A52F0
    self = obj;
    c.call(0x2A7338u, 0x31332Cu, {I(self)}); // cGameObj
    c.put32((self + 0x214u), 0x447F70u);
    e = (self + 0x5B0u);
    i = 43;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(e, vf0);
            c.putQuad((e + 0x10u), vf0);
            c.putQuad((e + 0x30u), vf0);
            c.putQuad((e + 0x40u), vf0);
            c.putQuad((e + 0x50u), vf0);
            c.putQuad((e + 0x80u), vf0);
            e = e + 160u;
        }
        i = sub(i, 1);
    }
    c.putQuad((obj + 0x2190u), vf0);
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ObjFactory_create257
template <class Env>
bool f313390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t e{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x3133C8u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x3133E4u, {I(obj), I(0), I(0x21C0u)}); // func_003A52F0
    self = obj;
    c.call(0x2A7338u, 0x3133ECu, {I(self)}); // cGameObj
    c.put32((self + 0x214u), 0x448028u);
    e = (self + 0x5B0u);
    i = 43;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(e, vf0);
            c.putQuad((e + 0x10u), vf0);
            c.putQuad((e + 0x30u), vf0);
            c.putQuad((e + 0x40u), vf0);
            c.putQuad((e + 0x50u), vf0);
            c.putQuad((e + 0x80u), vf0);
            e = e + 160u;
        }
        i = sub(i, 1);
    }
    c.putQuad((obj + 0x2190u), vf0);
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ObjFactory_create27F
template <class Env>
bool f313450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t e{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x313488u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x3134A4u, {I(obj), I(0), I(0x21C0u)}); // func_003A52F0
    self = obj;
    c.call(0x2A7338u, 0x3134ACu, {I(self)}); // cGameObj
    c.put32((self + 0x214u), 0x448948u);
    e = (self + 0x5B0u);
    i = 43;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(e, vf0);
            c.putQuad((e + 0x10u), vf0);
            c.putQuad((e + 0x30u), vf0);
            c.putQuad((e + 0x40u), vf0);
            c.putQuad((e + 0x50u), vf0);
            c.putQuad((e + 0x80u), vf0);
            e = e + 160u;
        }
        i = sub(i, 1);
    }
    c.putQuad((obj + 0x2190u), vf0);
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00313510.c

// AllocAndInitObjVtable_313510
template <class Env>
bool f313510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x100000) != 0))
    {
        c.call(0x30EE08u, 0x313544u, {I(0x1570u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0x0u)
        {
            c.call(0x3A52F0u, 0x31355Cu, {I(p), I(0), I(0x1570u)}); // func_003A52F0
            c.call(0x2772A8u, 0x313564u, {I(p)}); // EnemyBase_constructTriVec
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocAndSetupObj_313580
template <class Env>
bool f313580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x100000) != 0))
    {
        c.call(0x30EE08u, 0x3135B4u, {I(0x15B0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0x0u)
        {
            c.call(0x3A52F0u, 0x3135CCu, {I(p), I(0), I(0x15B0u)}); // func_003A52F0
            c.call(0x278068u, 0x3135D4u, {I(p)}); // Em_construct278068
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitVtable_3135F0
template <class Env>
bool f3135F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x100000) != 0))
    {
        c.call(0x30EE08u, 0x313624u, {I(0x15E0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0x0u)
        {
            c.call(0x3A52F0u, 0x31363Cu, {I(p), I(0), I(0x15E0u)}); // func_003A52F0
            c.call(0x27B768u, 0x313644u, {I(p)}); // InitObjVtable_27B768
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndSetupObj_313660
template <class Env>
bool f313660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313694u, {I(0x31B0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3136ACu, {I(p), I(0), I(0x31B0u)}); // func_003A52F0
    c.call(0x27DD88u, 0x3136B4u, {I(p)}); // cEm66_construct
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocAndInitObjVtableFull_3136D0
template <class Env>
bool f3136D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313704u, {I(0x15C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31371Cu, {I(p), I(0), I(0x15C0u)}); // func_003A52F0
    c.call(0x27EE68u, 0x313724u, {I(p)}); // InitObjVtableAndTypeFull_27EE68
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313740
template <class Env>
bool f313740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313774u, {I(0x15C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31378Cu, {I(p), I(0), I(0x15C0u)}); // func_003A52F0
    c.call(0x281638u, 0x313794u, {I(p)}); // Em_construct281638
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003137b0.c

// ForwardInitVtable214Buffer_3137B0
template <class Env>
bool f3137B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3137E4u, {I(0x15B0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3137FCu, {I(p), I(0), I(0x15B0u)}); // func_003A52F0
    c.call(0x279CE8u, 0x313804u, {I(p)}); // Init_Vtable214_TypeName4AC_279CE8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313820
template <class Env>
bool f313820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313854u, {I(0x1610u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31386Cu, {I(p), I(0), I(0x1610u)}); // func_003A52F0
    c.call(0x284A28u, 0x313874u, {I(p)}); // EnemyBase_constructAimQuad5
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313890
template <class Env>
bool f313890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3138C4u, {I(0x1600u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3138DCu, {I(p), I(0), I(0x1600u)}); // func_003A52F0
    c.call(0x289728u, 0x3138E4u, {I(p)}); // EnemyBase_constructAimQuad
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObj28B0Buffer_313900
template <class Env>
bool f313900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x100000) != 0))
    {
        c.call(0x30EE08u, 0x313934u, {I(0x1660u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        s0 = t1;
        if (s0 != 0x0u)
        {
            c.call(0x3A52F0u, 0x31394Cu, {I(s0), I(0), I(0x1660u)}); // func_003A52F0
            c.call(0x28B0F0u, 0x313954u, {I(s0)}); // cEma6_construct
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardSetupBuffer_28E018_313970
template <class Env>
bool f313970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x100000) != 0))
    {
        c.call(0x30EE08u, 0x3139A4u, {I(0x1560u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        s0 = t1;
        if (s0 != 0x0u)
        {
            c.call(0x3A52F0u, 0x3139BCu, {I(s0), I(0), I(0x1560u)}); // func_003A52F0
            c.call(0x28E018u, 0x3139C4u, {I(s0)}); // cEm00_construct_ad
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e380.c

// CreateObjectWithVtableA
template <class Env>
bool f3139E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313A14u, {I(0x4E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313A2Cu, {I(s0), I(0), I(0x4E0u)}); // func_003A52F0
    c.call(0x14E990u, 0x313A34u, {I(s0)}); // cObjBase
    c.put32((s0 + 0x214u), 0x44B840u);
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003137b0.c

// ForwardInitBuffer_313A60
template <class Env>
bool f313A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x10000) != 0))
    {
        c.call(0x30EE08u, 0x313A94u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        s0 = t1;
        if (s0 != 0x0u)
        {
            c.call(0x3A52F0u, 0x313AACu, {I(s0), I(0), I(0x8F0u)}); // func_003A52F0
            c.call(0x186738u, 0x313AB4u, {I(s0)}); // func_00186738
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00313ad0.c

// ForwardInitBuffer_313AD0
template <class Env>
bool f313AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x10000) != 0))
    {
        c.call(0x30EE08u, 0x313B04u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        s0 = t1;
        if (s0 != 0x0u)
        {
            c.call(0x3A52F0u, 0x313B1Cu, {I(s0), I(0), I(0x8A0u)}); // func_003A52F0
            c.call(0x186998u, 0x313B24u, {I(s0)}); // func_00186998
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313B40
template <class Env>
bool f313B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x10000) != 0))
    {
        c.call(0x30EE08u, 0x313B74u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        s0 = t1;
        if (s0 != 0x0u)
        {
            c.call(0x3A52F0u, 0x313B8Cu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
            c.call(0x187750u, 0x313B94u, {I(s0)}); // func_00187750
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313BB0
template <class Env>
bool f313BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    if (!((c.s32(0x747A34u) & 0x10000) != 0))
    {
        c.call(0x30EE08u, 0x313BE4u, {I(0x9E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        s0 = t1;
        if (s0 != 0x0u)
        {
            c.call(0x3A52F0u, 0x313BFCu, {I(s0), I(0), I(0x9E0u)}); // func_003A52F0
            c.call(0x1879C8u, 0x313C04u, {I(s0)}); // func_001879C8
            t2 = static_cast<uint32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313C20
template <class Env>
bool f313C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313C54u, {I(0x850u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313C6Cu, {I(s0), I(0), I(0x850u)}); // func_003A52F0
    c.call(0x187C88u, 0x313C74u, {I(s0)}); // func_00187C88
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313C90
template <class Env>
bool f313C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313CC4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313CDCu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x188A68u, 0x313CE4u, {I(s0)}); // func_00188A68
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313D00
template <class Env>
bool f313D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313D34u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313D4Cu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
    c.call(0x188CF8u, 0x313D54u, {I(s0)}); // func_00188CF8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00313d70.c

// ForwardInitBuffer_313D70
template <class Env>
bool f313D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313DA4u, {I(0xCE0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313DBCu, {I(s0), I(0), I(0xCE0u)}); // func_003A52F0
    c.call(0x188F80u, 0x313DC4u, {I(s0)}); // func_00188F80
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313DE0
template <class Env>
bool f313DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313E14u, {I(0x910u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313E2Cu, {I(s0), I(0), I(0x910u)}); // func_003A52F0
    c.call(0x18A598u, 0x313E34u, {I(s0)}); // func_0018A598
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b0b70.c

// AllocZeroedBlock_313E50
template <class Env>
bool f313E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313E84u, {I(0x9C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313E9Cu, {I(p), I(0), I(0x9C0u)}); // func_003A52F0
    c.call(0x18B290u, 0x313EA4u, {I(p)}); // func_0018B290
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00313d70.c

// ForwardInitBuffer_313EC0
template <class Env>
bool f313EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313EF4u, {I(0x9C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313F0Cu, {I(s0), I(0), I(0x9C0u)}); // func_003A52F0
    c.call(0x18C098u, 0x313F14u, {I(s0)}); // func_0018C098
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00313f30.c

// ForwardInitBuffer_313F30
template <class Env>
bool f313F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313F64u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313F7Cu, {I(s0), I(0), I(0x8A0u)}); // func_003A52F0
    c.call(0x18CEA0u, 0x313F84u, {I(s0)}); // func_0018CEA0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_313FA0
template <class Env>
bool f313FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x313FD4u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x313FECu, {I(s0), I(0), I(0x8A0u)}); // func_003A52F0
    c.call(0x18DC58u, 0x313FF4u, {I(s0)}); // func_0018DC58
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314010
template <class Env>
bool f314010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314044u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31405Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x18EA10u, 0x314064u, {I(s0)}); // func_0018EA10
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314080
template <class Env>
bool f314080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3140B4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3140CCu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x18EC98u, 0x3140D4u, {I(s0)}); // func_0018EC98
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_3140F0
template <class Env>
bool f3140F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314124u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31413Cu, {I(s0), I(0), I(0x8F0u)}); // func_003A52F0
    c.call(0x18EEA8u, 0x314144u, {I(s0)}); // func_0018EEA8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314160
template <class Env>
bool f314160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314194u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3141ACu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
    c.call(0x18F110u, 0x3141B4u, {I(s0)}); // cEm_constructWithRecords
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_3141D0
template <class Env>
bool f3141D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314204u, {I(0xFA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31421Cu, {I(s0), I(0), I(0xFA0u)}); // func_003A52F0
    c.call(0x1901C8u, 0x314224u, {I(s0)}); // InitObjSlots_1901C8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314240
template <class Env>
bool f314240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314274u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31428Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x191AB0u, 0x314294u, {I(s0)}); // InitObjSlots_191AB0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_3142B0
template <class Env>
bool f3142B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3142E4u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3142FCu, {I(s0), I(0), I(0x8F0u)}); // func_003A52F0
    c.call(0x191D38u, 0x314304u, {I(s0)}); // InitObjSlots_191D38
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314320
template <class Env>
bool f314320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314354u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31436Cu, {I(s0), I(0), I(0x6B0u)}); // func_003A52F0
    c.call(0x191FA0u, 0x314374u, {I(s0)}); // InitObjSlots_191FA0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00314390.c

// ForwardInitBuffer_314390
template <class Env>
bool f314390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3143C4u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3143DCu, {I(s0), I(0), I(0x600u)}); // func_003A52F0
    c.call(0x1B6E90u, 0x3143E4u, {I(s0)}); // InitFields_1B6E90
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314400
template <class Env>
bool f314400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314434u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31444Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x1929B0u, 0x314454u, {I(s0)}); // Obj1929_Setup_1929B0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314470
template <class Env>
bool f314470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3144A4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3144BCu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x192C38u, 0x3144C4u, {I(s0)}); // InitObjSlots_192C38
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_3144E0
template <class Env>
bool f3144E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314514u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31452Cu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x192F68u, 0x314534u, {I(s0)}); // InitObjSlots_192F68
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314550
template <class Env>
bool f314550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314584u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31459Cu, {I(s0), I(0), I(0x7A0u)}); // func_003A52F0
    c.call(0x1931F0u, 0x3145A4u, {I(s0)}); // Obj1930_Setup_1931F0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_3145C0
template <class Env>
bool f3145C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3145F4u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31460Cu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x193468u, 0x314614u, {I(s0)}); // Setup_Ptr_214_VU0Array_620_193468
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314630
template <class Env>
bool f314630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314664u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31467Cu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x193718u, 0x314684u, {I(s0)}); // Setup_Field_214_Obj0000Array_620_193718
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_3146A0
template <class Env>
bool f3146A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3146D4u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3146ECu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x193998u, 0x3146F4u, {I(s0)}); // InitSlotVu0Data_193998
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314710
template <class Env>
bool f314710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314744u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31475Cu, {I(s0), I(0), I(0x7A0u)}); // func_003A52F0
    c.call(0x193C20u, 0x314764u, {I(s0)}); // InitSlotVu0DataC_193C20
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314780
template <class Env>
bool f314780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3147B4u, {I(0xB30u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3147CCu, {I(s0), I(0), I(0xB30u)}); // func_003A52F0
    c.call(0x193EA8u, 0x3147D4u, {I(s0)}); // func_00193EA8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003147f0.c

// ForwardInitBuffer_3147F0
template <class Env>
bool f3147F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314824u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31483Cu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x195C20u, 0x314844u, {I(s0)}); // InitSlotVu0DataB_195C20
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroAndInit_9E0_314860
template <class Env>
bool f314860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314894u, {I(0x9E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3148ACu, {I(s0), I(0), I(0x9E0u)}); // func_003A52F0
    c.call(0x196058u, 0x3148B4u, {I(s0)}); // InitObjSlotArray_196058
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_3148D0
template <class Env>
bool f3148D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314904u, {I(0x9E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31491Cu, {I(s0), I(0), I(0x9E0u)}); // func_003A52F0
    c.call(0x197680u, 0x314924u, {I(s0)}); // InitObjSlotArrayB_197680
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314940
template <class Env>
bool f314940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314974u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31498Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x198CA8u, 0x314994u, {I(s0)}); // InitObjVtableC_198CA8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_3149B0
template <class Env>
bool f3149B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3149E4u, {I(0x9C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3149FCu, {I(s0), I(0), I(0x9C0u)}); // func_003A52F0
    c.call(0x198FB8u, 0x314A04u, {I(s0)}); // InitObjSlotArrayD_198FB8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314A20
template <class Env>
bool f314A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314A54u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314A6Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x199DC0u, 0x314A74u, {I(s0)}); // InitObjVtableE_199DC0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314A90
template <class Env>
bool f314A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314AC4u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314ADCu, {I(s0), I(0), I(0x8C0u)}); // func_003A52F0
    c.call(0x199FD0u, 0x314AE4u, {I(s0)}); // func_00199FD0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314B00
template <class Env>
bool f314B00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314B34u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314B4Cu, {I(s0), I(0), I(0x8C0u)}); // func_003A52F0
    c.call(0x19A240u, 0x314B54u, {I(s0)}); // func_0019A240
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314B70
template <class Env>
bool f314B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314BA4u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314BBCu, {I(s0), I(0), I(0x8C0u)}); // func_003A52F0
    c.call(0x19A4A8u, 0x314BC4u, {I(s0)}); // func_0019A4A8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314BE0
template <class Env>
bool f314BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314C14u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314C2Cu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x19A720u, 0x314C34u, {I(s0)}); // func_0019A720
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00314c50.c

// ForwardInitBuffer_314C50
template <class Env>
bool f314C50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314C84u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314C9Cu, {I(s0), I(0), I(0x8C0u)}); // func_003A52F0
    c.call(0x19A998u, 0x314CA4u, {I(s0)}); // func_0019A998
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314CC0
template <class Env>
bool f314CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314CF4u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314D0Cu, {I(s0), I(0), I(0x8C0u)}); // func_003A52F0
    c.call(0x19AC18u, 0x314D14u, {I(s0)}); // func_0019AC18
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314D30
template <class Env>
bool f314D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314D64u, {I(0xAA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314D7Cu, {I(s0), I(0), I(0xAA0u)}); // func_003A52F0
    c.call(0x19AE98u, 0x314D84u, {I(s0)}); // func_0019AE98
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314DA0
template <class Env>
bool f314DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314DD4u, {I(0xAA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314DECu, {I(s0), I(0), I(0xAA0u)}); // func_003A52F0
    c.call(0x19BBB8u, 0x314DF4u, {I(s0)}); // func_0019BBB8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314E10
template <class Env>
bool f314E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314E44u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314E5Cu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
    c.call(0x19BE28u, 0x314E64u, {I(s0)}); // func_0019BE28
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314E80
template <class Env>
bool f314E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314EB4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314ECCu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x19C118u, 0x314ED4u, {I(s0)}); // func_0019C118
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314EF0
template <class Env>
bool f314EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314F24u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314F3Cu, {I(s0), I(0), I(0x8F0u)}); // func_003A52F0
    c.call(0x19C320u, 0x314F44u, {I(s0)}); // func_0019C320
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314F60
template <class Env>
bool f314F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x314F94u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x314FACu, {I(s0), I(0), I(0x8A0u)}); // func_003A52F0
    c.call(0x19C588u, 0x314FB4u, {I(s0)}); // func_0019C588
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitBuffer_314FD0
template <class Env>
bool f314FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315004u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31501Cu, {I(s0), I(0), I(0x8F0u)}); // func_003A52F0
    c.call(0x19D340u, 0x315024u, {I(s0)}); // InitObjVu0Fields_19D340
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObjVtableBuffer_315040
template <class Env>
bool f315040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315074u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31508Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x19D5A8u, 0x315094u, {I(s0)}); // InitObjVtable_19D5A8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003150b0.c

// ForwardSetObjVtableBuffer_3150B0
template <class Env>
bool f3150B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3150E4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3150FCu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x19D7B0u, 0x315104u, {I(s0)}); // SetObjVtable_19D7B0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObjVu0Block_315120
template <class Env>
bool f315120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315154u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31516Cu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x19D9C0u, 0x315174u, {I(s0)}); // InitObjVu0Block_19D9C0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitVu0ObjBlock_315190
template <class Env>
bool f315190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3151C4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3151DCu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x19DC48u, 0x3151E4u, {I(s0)}); // InitVu0ObjBlock_19DC48
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitVu0ObjData_315200
template <class Env>
bool f315200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315234u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31524Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x19DED0u, 0x315254u, {I(s0)}); // InitVu0ObjData_19DED0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObjVu0Array_315270
template <class Env>
bool f315270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3152A4u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3152BCu, {I(s0), I(0), I(0x7A0u)}); // func_003A52F0
    c.call(0x19E1C0u, 0x3152C4u, {I(s0)}); // InitObjVu0Array_19E1C0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitObjSlots_3152E0
template <class Env>
bool f3152E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315314u, {I(0x9E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31532Cu, {I(s0), I(0), I(0x9E0u)}); // func_003A52F0
    c.call(0x19E448u, 0x315334u, {I(s0)}); // InitObjSlots_19E448
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitObjSlots_315350
template <class Env>
bool f315350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315384u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31539Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x19E6C0u, 0x3153A4u, {I(s0)}); // InitObjSlots_19E6C0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitObjSlots_3153C0
template <class Env>
bool f3153C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3153F4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31540Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x19E938u, 0x315414u, {I(s0)}); // InitObjSlots_19E938
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitObjSlots_315430
template <class Env>
bool f315430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315464u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31547Cu, {I(s0), I(0), I(0x7A0u)}); // func_003A52F0
    c.call(0x19EBB8u, 0x315484u, {I(s0)}); // InitObjSlots_19EBB8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitObjSlots_3154A0
template <class Env>
bool f3154A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3154D4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3154ECu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x19EE30u, 0x3154F4u, {I(s0)}); // InitObjSlots_19EE30
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00315510.c

// AllocZeroedAndInitObjSlots_315510
template <class Env>
bool f315510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315544u, {I(0xB40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31555Cu, {I(s0), I(0), I(0xB40u)}); // func_003A52F0
    c.call(0x19F0A8u, 0x315564u, {I(s0)}); // InitObjSlots_19F0A8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndSetupFields214And620_315580
template <class Env>
bool f315580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3155B4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3155CCu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x19FEA8u, 0x3155D4u, {I(s0)}); // Setup_Field_214_Field_620_19FEA8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitVu0SlotArray4_3155F0
template <class Env>
bool f3155F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315624u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31563Cu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x1A0120u, 0x315644u, {I(s0)}); // InitVu0SlotArray4_1A0120
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitVu0SlotArray5_315660
template <class Env>
bool f315660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315694u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3156ACu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x1A0390u, 0x3156B4u, {I(s0)}); // InitVu0SlotArray5_1A0390
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitVu0SlotArray5B_3156D0
template <class Env>
bool f3156D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315704u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31571Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x1A0608u, 0x315724u, {I(s0)}); // InitVu0SlotArray5B_1A0608
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitVu0SlotArray4B_315740
template <class Env>
bool f315740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315774u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31578Cu, {I(s0), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x1A0880u, 0x315794u, {I(s0)}); // InitVu0SlotArray4B_1A0880
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitObjSlots_3157B0
template <class Env>
bool f3157B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3157E4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3157FCu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x1A0AF0u, 0x315804u, {I(s0)}); // InitObjSlots_1A0AF0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndInitObjSlotsB_315820
template <class Env>
bool f315820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315854u, {I(0xDA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31586Cu, {I(s0), I(0), I(0xDA0u)}); // func_003A52F0
    c.call(0x1A0D68u, 0x315874u, {I(s0)}); // InitObjSlots_1A0D68
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForwardInit1A25A0_315890
template <class Env>
bool f315890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3158C4u, {I(0xDA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3158DCu, {I(s0), I(0), I(0xDA0u)}); // func_003A52F0
    c.call(0x1A25A0u, 0x3158E4u, {I(s0)}); // func_001A25A0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A3A98_315900
template <class Env>
bool f315900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315934u, {I(0xDA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31594Cu, {I(s0), I(0), I(0xDA0u)}); // func_003A52F0
    c.call(0x1A3A98u, 0x315954u, {I(s0)}); // func_001A3A98
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00315970.c

// ForwardInit1A3D10_315970
template <class Env>
bool f315970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3159A4u, {I(0x980u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3159BCu, {I(s0), I(0), I(0x980u)}); // func_003A52F0
    c.call(0x1A3D10u, 0x3159C4u, {I(s0)}); // func_001A3D10
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A42E8_3159E0
template <class Env>
bool f3159E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315A14u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315A2Cu, {I(s0), I(0), I(0x7A0u)}); // func_003A52F0
    c.call(0x1A42E8u, 0x315A34u, {I(s0)}); // func_001A42E8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A5100_315A50
template <class Env>
bool f315A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315A84u, {I(0x8D0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315A9Cu, {I(s0), I(0), I(0x8D0u)}); // func_003A52F0
    c.call(0x1A5100u, 0x315AA4u, {I(s0)}); // func_001A5100
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A5FD8_315AC0
template <class Env>
bool f315AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315AF4u, {I(0x690u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315B0Cu, {I(s0), I(0), I(0x690u)}); // func_003A52F0
    c.call(0x1A5FD8u, 0x315B14u, {I(s0)}); // cGameObj_constructSubclassA
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A6D68_315B30
template <class Env>
bool f315B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315B64u, {I(0x770u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315B7Cu, {I(s0), I(0), I(0x770u)}); // func_003A52F0
    c.call(0x1A6D68u, 0x315B84u, {I(s0)}); // func_001A6D68
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A7788_315BA0
template <class Env>
bool f315BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315BD4u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315BECu, {I(s0), I(0), I(0x630u)}); // func_003A52F0
    c.call(0x1A7788u, 0x315BF4u, {I(s0)}); // func_001A7788
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A8150_315C10
template <class Env>
bool f315C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315C44u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315C5Cu, {I(s0), I(0), I(0x6B0u)}); // func_003A52F0
    c.call(0x1A8150u, 0x315C64u, {I(s0)}); // func_001A8150
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A8348_315C80
template <class Env>
bool f315C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315CB4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315CCCu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x1A8348u, 0x315CD4u, {I(s0)}); // func_001A8348
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A86F8_315CF0
template <class Env>
bool f315CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315D24u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315D3Cu, {I(s0), I(0), I(0x600u)}); // func_003A52F0
    c.call(0x1A86F8u, 0x315D44u, {I(s0)}); // func_001A86F8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A88B0_315D60
template <class Env>
bool f315D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315D94u, {I(0x1E70u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315DACu, {I(s0), I(0), I(0x1E70u)}); // func_003A52F0
    c.call(0x1A88B0u, 0x315DB4u, {I(s0)}); // func_001A88B0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00315dd0.c

// ForwardInit1A9688_315DD0
template <class Env>
bool f315DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315E04u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315E1Cu, {I(s0), I(0), I(0x600u)}); // func_003A52F0
    c.call(0x1A9688u, 0x315E24u, {I(s0)}); // func_001A9688
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1A9858_315E40
template <class Env>
bool f315E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315E74u, {I(0xA00u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315E8Cu, {I(s0), I(0), I(0xA00u)}); // func_003A52F0
    c.call(0x1A9858u, 0x315E94u, {I(s0)}); // func_001A9858
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1ABD40_315EB0
template <class Env>
bool f315EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315EE4u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315EFCu, {I(s0), I(0), I(0x7A0u)}); // func_003A52F0
    c.call(0x1ABD40u, 0x315F04u, {I(s0)}); // func_001ABD40
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1ADB88_315F20
template <class Env>
bool f315F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315F54u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315F6Cu, {I(s0), I(0), I(0x630u)}); // func_003A52F0
    c.call(0x1ADB88u, 0x315F74u, {I(s0)}); // func_001ADB88
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1AE798_315F90
template <class Env>
bool f315F90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x315FC4u, {I(0xB00u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x315FDCu, {I(s0), I(0), I(0xB00u)}); // func_003A52F0
    c.call(0x1AE798u, 0x315FE4u, {I(s0)}); // func_001AE798
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1B0290_316000
template <class Env>
bool f316000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316034u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31604Cu, {I(s0), I(0), I(0x630u)}); // func_003A52F0
    c.call(0x1B0290u, 0x316054u, {I(s0)}); // func_001B0290
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1B0B70_316070
template <class Env>
bool f316070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3160A4u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3160BCu, {I(s0), I(0), I(0x780u)}); // func_003A52F0
    c.call(0x1B0B70u, 0x3160C4u, {I(s0)}); // InitPilotVtable_1B0B70
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1B0CE8_3160E0
template <class Env>
bool f3160E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316114u, {I(0x680u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31612Cu, {I(s0), I(0), I(0x680u)}); // func_003A52F0
    c.call(0x1B0CE8u, 0x316134u, {I(s0)}); // cObj_initVuFields610
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInit1C9140_316150
template <class Env>
bool f316150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316184u, {I(0x790u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31619Cu, {I(s0), I(0), I(0x790u)}); // func_003A52F0
    c.call(0x1C9140u, 0x3161A4u, {I(s0)}); // func_001C9140
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_3161C0
template <class Env>
bool f3161C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3161F4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31620Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x1B1B38u, 0x316214u, {I(s0)}); // InitFieldsAndVtable600_1B1B38
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00316230.c

// ForwardInitObject_316230
template <class Env>
bool f316230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316264u, {I(0x980u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31627Cu, {I(s0), I(0), I(0x980u)}); // func_003A52F0
    c.call(0x1B2220u, 0x316284u, {I(s0)}); // func_001B2220
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_3162A0
template <class Env>
bool f3162A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3162D4u, {I(0x640u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3162ECu, {I(s0), I(0), I(0x640u)}); // func_003A52F0
    c.call(0x1B24E8u, 0x3162F4u, {I(s0)}); // func_001B24E8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316310
template <class Env>
bool f316310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316344u, {I(0x770u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31635Cu, {I(s0), I(0), I(0x770u)}); // func_003A52F0
    c.call(0x1B36E0u, 0x316364u, {I(s0)}); // func_001B36E0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316380
template <class Env>
bool f316380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3163B4u, {I(0x970u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3163CCu, {I(s0), I(0), I(0x970u)}); // func_003A52F0
    c.call(0x1B39D0u, 0x3163D4u, {I(s0)}); // InitVuBlockObject
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_3163F0
template <class Env>
bool f3163F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316424u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31643Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x1B56D8u, 0x316444u, {I(s0)}); // func_001B56D8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316460
template <class Env>
bool f316460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316494u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3164ACu, {I(s0), I(0), I(0x630u)}); // func_003A52F0
    c.call(0x1B6710u, 0x3164B4u, {I(s0)}); // func_001B6710
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_3164D0
template <class Env>
bool f3164D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316504u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31651Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x1B8108u, 0x316524u, {I(s0)}); // func_001B8108
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316540
template <class Env>
bool f316540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316574u, {I(0x690u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31658Cu, {I(s0), I(0), I(0x690u)}); // func_003A52F0
    c.call(0x1C0068u, 0x316594u, {I(s0)}); // cObj_initVuFields4AC
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_3165B0
template <class Env>
bool f3165B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3165E4u, {I(0x640u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3165FCu, {I(s0), I(0), I(0x640u)}); // func_003A52F0
    c.call(0x1B87A8u, 0x316604u, {I(s0)}); // InitAndClearVuFieldsB
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316620
template <class Env>
bool f316620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316654u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31666Cu, {I(s0), I(0), I(0x630u)}); // func_003A52F0
    c.call(0x1B8FF8u, 0x316674u, {I(s0)}); // func_001B8FF8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00316690.c

// ForwardInitObject_316690
template <class Env>
bool f316690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3166C4u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3166DCu, {I(s0), I(0), I(0x600u)}); // func_003A52F0
    c.call(0x1BBAC8u, 0x3166E4u, {I(s0)}); // func_001BBAC8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316700
template <class Env>
bool f316700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316734u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31674Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x1C8F80u, 0x316754u, {I(s0)}); // InitFieldsWithMode5_1C8F80
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316770
template <class Env>
bool f316770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3167A4u, {I(0x910u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3167BCu, {I(s0), I(0), I(0x910u)}); // func_003A52F0
    c.call(0x1BDE50u, 0x3167C4u, {I(s0)}); // func_001BDE50
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_3167E0
template <class Env>
bool f3167E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316814u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31682Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x1BE8B0u, 0x316834u, {I(s0)}); // InitActorWithVtableAndTimer_1BE8B0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316850
template <class Env>
bool f316850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316884u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31689Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x1BF478u, 0x3168A4u, {I(s0)}); // func_001BF478
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_3168C0
template <class Env>
bool f3168C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3168F4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31690Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x16F3B0u, 0x316914u, {I(s0)}); // func_0016F3B0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316930
template <class Env>
bool f316930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316964u, {I(0x980u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31697Cu, {I(s0), I(0), I(0x980u)}); // func_003A52F0
    c.call(0x16F698u, 0x316984u, {I(s0)}); // func_0016F698
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_3169A0
template <class Env>
bool f3169A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3169D4u, {I(0x980u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3169ECu, {I(s0), I(0), I(0x980u)}); // func_003A52F0
    c.call(0x16F988u, 0x3169F4u, {I(s0)}); // func_0016F988
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ForwardInitObject_316A10
template <class Env>
bool f316A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316A44u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316A5Cu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x16FC80u, 0x316A64u, {I(s0)}); // InitObjVU0Fields_16FC80
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316A80
template <class Env>
bool f316A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316AB4u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316ACCu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
    c.call(0x16FF68u, 0x316AD4u, {I(s0)}); // Obj16FF_Setup_Field_620_16FF68
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00316af0.c

// AllocZeroedAndForward_316AF0
template <class Env>
bool f316AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316B24u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316B3Cu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
    c.call(0x170250u, 0x316B44u, {I(s0)}); // InitObjVU0Fields8Slots_170250
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316B60
template <class Env>
bool f316B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316B94u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316BACu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x170538u, 0x316BB4u, {I(s0)}); // InitObjSetVtable4205E0_170538
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316BD0
template <class Env>
bool f316BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316C04u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316C1Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x1707C8u, 0x316C24u, {I(s0)}); // InitObjSetVtable4206B0_1707C8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316C40
template <class Env>
bool f316C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316C74u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316C8Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x170A58u, 0x316C94u, {I(s0)}); // InitActorSetVtable_170A58
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316CB0
template <class Env>
bool f316CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316CE4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316CFCu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x170CE8u, 0x316D04u, {I(s0)}); // InitActorSetVtable2_170CE8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316D20
template <class Env>
bool f316D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316D54u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316D6Cu, {I(s0), I(0), I(0x780u)}); // func_003A52F0
    c.call(0x170F00u, 0x316D74u, {I(s0)}); // InitActorBD580Vtable_170F00
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316D90
template <class Env>
bool f316D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316DC4u, {I(0x2B10u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316DDCu, {I(s0), I(0), I(0x2B10u)}); // func_003A52F0
    c.call(0x171070u, 0x316DE4u, {I(s0)}); // func_00171070
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316E00
template <class Env>
bool f316E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316E34u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316E4Cu, {I(s0), I(0), I(0x780u)}); // func_003A52F0
    c.call(0x171B10u, 0x316E54u, {I(s0)}); // func_00171B10
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316E70
template <class Env>
bool f316E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316EA4u, {I(0xDB0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316EBCu, {I(s0), I(0), I(0xDB0u)}); // func_003A52F0
    c.call(0x171C90u, 0x316EC4u, {I(s0)}); // func_00171C90
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316EE0
template <class Env>
bool f316EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316F14u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316F2Cu, {I(s0), I(0), I(0x8A0u)}); // func_003A52F0
    c.call(0x1739F0u, 0x316F34u, {I(s0)}); // func_001739F0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00316f50.c

// AllocZeroedAndForward_316F50
template <class Env>
bool f316F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316F84u, {I(0xB40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x316F9Cu, {I(s0), I(0), I(0xB40u)}); // func_003A52F0
    c.call(0x1747A8u, 0x316FA4u, {I(s0)}); // func_001747A8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_316FC0
template <class Env>
bool f316FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x316FF4u, {I(0xD40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31700Cu, {I(s0), I(0), I(0xD40u)}); // func_003A52F0
    c.call(0x1755A8u, 0x317014u, {I(s0)}); // func_001755A8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_317030
template <class Env>
bool f317030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317064u, {I(0xD40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31707Cu, {I(s0), I(0), I(0xD40u)}); // func_003A52F0
    c.call(0x176C30u, 0x317084u, {I(s0)}); // func_00176C30
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_3170A0
template <class Env>
bool f3170A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3170D4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3170ECu, {I(s0), I(0), I(0x860u)}); // func_003A52F0
    c.call(0x1782B8u, 0x3170F4u, {I(s0)}); // func_001782B8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_317110
template <class Env>
bool f317110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317144u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31715Cu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
    c.call(0x178568u, 0x317164u, {I(s0)}); // func_00178568
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_317180
template <class Env>
bool f317180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3171B4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3171CCu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x178810u, 0x3171D4u, {I(s0)}); // func_00178810
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_3171F0
template <class Env>
bool f3171F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317224u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31723Cu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
    c.call(0x178A70u, 0x317244u, {I(s0)}); // func_00178A70
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_317260
template <class Env>
bool f317260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317294u, {I(0xCE0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3172ACu, {I(s0), I(0), I(0xCE0u)}); // func_003A52F0
    c.call(0x178D30u, 0x3172B4u, {I(s0)}); // func_00178D30
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForward_3172D0
template <class Env>
bool f3172D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317304u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31731Cu, {I(s0), I(0), I(0x8A0u)}); // func_003A52F0
    c.call(0x178FC8u, 0x317324u, {I(s0)}); // func_00178FC8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocZeroedAndForwardInit179D58_317340
template <class Env>
bool f317340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317374u, {I(0x9C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31738Cu, {I(s0), I(0), I(0x9C0u)}); // func_003A52F0
    c.call(0x179D58u, 0x317394u, {I(s0)}); // func_00179D58
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003173b0.c

// AllocAndInit8E0_3173B0
template <class Env>
bool f3173B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3173E4u, {I(0x8E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3173FCu, {I(s0), I(0), I(0x8E0u)}); // func_003A52F0
    c.call(0x17AAD8u, 0x317404u, {I(s0)}); // func_0017AAD8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocAndInit1DB0_317420
template <class Env>
bool f317420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317454u, {I(0x1DB0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31746Cu, {I(s0), I(0), I(0x1DB0u)}); // func_003A52F0
    c.call(0x17B870u, 0x317474u, {I(s0)}); // func_0017B870
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Setup_0x780_17C4A8_317490
template <class Env>
bool f317490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3174C4u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3174DCu, {I(s0), I(0), I(0x780u)}); // func_003A52F0
    c.call(0x17C4A8u, 0x3174E4u, {I(s0)}); // func_0017C4A8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocAndInit8A0_317500
template <class Env>
bool f317500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317534u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31754Cu, {I(s0), I(0), I(0x8A0u)}); // func_003A52F0
    c.call(0x17C620u, 0x317554u, {I(s0)}); // func_0017C620
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocAndInit6B0_317570
template <class Env>
bool f317570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3175A4u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3175BCu, {I(s0), I(0), I(0x6B0u)}); // func_003A52F0
    c.call(0x17D3D8u, 0x3175C4u, {I(s0)}); // func_0017D3D8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocAndInit680_3175E0
template <class Env>
bool f3175E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317614u, {I(0x680u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31762Cu, {I(s0), I(0), I(0x680u)}); // func_003A52F0
    c.call(0x17D5D0u, 0x317634u, {I(s0)}); // func_0017D5D0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj17E0F8_317650
template <class Env>
bool f317650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317684u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31769Cu, {I(s0), I(0), I(0x780u)}); // func_003A52F0
    c.call(0x17E0F8u, 0x3176A4u, {I(s0)}); // func_0017E0F8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj17E828_3176C0
template <class Env>
bool f3176C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3176F4u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31770Cu, {I(s0), I(0), I(0x6B0u)}); // func_003A52F0
    c.call(0x17E828u, 0x317714u, {I(s0)}); // func_0017E828
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj17EA98_317730
template <class Env>
bool f317730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317764u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31777Cu, {I(s0), I(0), I(0x780u)}); // func_003A52F0
    c.call(0x17EA98u, 0x317784u, {I(s0)}); // func_0017EA98
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj17EC08_3177A0
template <class Env>
bool f3177A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3177D4u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3177ECu, {I(s0), I(0), I(0x600u)}); // func_003A52F0
    c.call(0x17EC08u, 0x3177F4u, {I(s0)}); // func_0017EC08
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00317810.c

// AllocInitObj17EE40_317810
template <class Env>
bool f317810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317844u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31785Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x17EE40u, 0x317864u, {I(s0)}); // func_0017EE40
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj17F270_317880
template <class Env>
bool f317880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x3178B4u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3178CCu, {I(s0), I(0), I(0x6B0u)}); // func_003A52F0
    c.call(0x17F270u, 0x3178D4u, {I(s0)}); // func_0017F270
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj17F4E0_3178F0
template <class Env>
bool f3178F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317924u, {I(0x770u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x31793Cu, {I(s0), I(0), I(0x770u)}); // func_003A52F0
    c.call(0x17F4E0u, 0x317944u, {I(s0)}); // func_0017F4E0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj17FB48_317960
template <class Env>
bool f317960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317994u, {I(0xA30u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x3179ACu, {I(s0), I(0), I(0xA30u)}); // func_003A52F0
    c.call(0x17FB48u, 0x3179B4u, {I(s0)}); // func_0017FB48
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj1808E8_3179D0
template <class Env>
bool f3179D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317A04u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317A1Cu, {I(s0), I(0), I(0x780u)}); // func_003A52F0
    c.call(0x1808E8u, 0x317A24u, {I(s0)}); // func_001808E8
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj181638_317A40
template <class Env>
bool f317A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317A74u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317A8Cu, {I(s0), I(0), I(0x6B0u)}); // func_003A52F0
    c.call(0x181638u, 0x317A94u, {I(s0)}); // func_00181638
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj181838_317AB0
template <class Env>
bool f317AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317AE4u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317AFCu, {I(s0), I(0), I(0x8A0u)}); // func_003A52F0
    c.call(0x181838u, 0x317B04u, {I(s0)}); // func_00181838
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj1825E0_317B20
template <class Env>
bool f317B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317B54u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317B6Cu, {I(s0), I(0), I(0x920u)}); // func_003A52F0
    c.call(0x1825E0u, 0x317B74u, {I(s0)}); // func_001825E0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj182888_317B90
template <class Env>
bool f317B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317BC4u, {I(0x1B40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317BDCu, {I(s0), I(0), I(0x1B40u)}); // func_003A52F0
    c.call(0x182888u, 0x317BE4u, {I(s0)}); // func_00182888
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj183348_317C00
template <class Env>
bool f317C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317C34u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317C4Cu, {I(s0), I(0), I(0x610u)}); // func_003A52F0
    c.call(0x183348u, 0x317C54u, {I(s0)}); // func_00183348
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00317c70.c

// AllocInitObj1835A0_317C70
template <class Env>
bool f317C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317CA4u, {I(0x680u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317CBCu, {I(s0), I(0), I(0x680u)}); // func_003A52F0
    c.call(0x1835A0u, 0x317CC4u, {I(s0)}); // func_001835A0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AllocInitObj183848_317CE0
template <class Env>
bool f317CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317D14u, {I(0x1CC0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317D2Cu, {I(s0), I(0), I(0x1CC0u)}); // func_003A52F0
    c.call(0x183848u, 0x317D34u, {I(s0)}); // func_00183848
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00317d50.c

// ObjFactory_create600
template <class Env>
bool f317D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t e{};
    uint32_t row{};
    uint32_t v{};
    int32_t i{};
    int32_t n{};
    int32_t next{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x317D88u, {I(0x30E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x317DA4u, {I(obj), I(0), I(0x30E0u)}); // func_003A52F0
    self = obj;
    c.call(0x14E990u, 0x317DACu, {I(self)}); // cObjBase
    c.put32((self + 0x214u), 0x44B528u);
    e = (self + 0x13A0u);
    n = 43;
    for (;;)
    {
        {
            c.putQuad(e, vf0);
            c.putQuad((e + 0x10u), vf0);
            c.putQuad((e + 0x30u), vf0);
            c.putQuad((e + 0x40u), vf0);
            c.putQuad((e + 0x50u), vf0);
            c.putQuad((e + 0x80u), vf0);
            e = e + 160u;
        }
        t2 = sub(n, 1);
        n = t2;
        if (!(t2 != (-1))) break;
        c.loop();
    }
    c.putQuad((obj + 0x2F80u), vf0);
    c.putQuad((obj + 0x2FB0u), vf0);
    c.putQuad((obj + 0x2FD0u), vf0);
    c.putQuad((obj + 0x2FE0u), vf0);
    v = (obj + 0x3000u);
    i = 3;
    for (;;)
    {
        {
            next = (sub(i, 1));
            row = (v + 0x20u);
            i = 1;
            for (;;)
            {
                {
                    c.putQuad(v, vf0);
                    v = v + 16u;
                }
                t3 = sub(i, 1);
                i = t3;
                if (!(t3 != (-1))) break;
                c.loop();
            }
            i = next;
            v = row;
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.putQuad((obj + 0x30C0u), vf0);
    c.putQuad((obj + 0x30D0u), vf0);
    c.put8((obj + 0x4D0u), 0u);
    c.put8((obj + 0x1390u), 0u);
    c.put8((obj + 0x2FA0u), 0u);
    c.put8((obj + 0x4E0u), 0u);
    c.put8((obj + 0x2FF0u), 0u);
    c.put32((obj + 0x30A4u), 0);
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e380.c

// CreateObjectWithVtableB
template <class Env>
bool f317E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317EB4u, {I(0x4D0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317ECCu, {I(s0), I(0), I(0x4D0u)}); // func_003A52F0
    c.call(0x14E990u, 0x317ED4u, {I(s0)}); // cObjBase
    c.put32((s0 + 0x214u), 0x450B98u);
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00317c70.c

// AllocInitObj3184E0_317F00
template <class Env>
bool f317F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317F34u, {I(0x4E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317F4Cu, {I(s0), I(0), I(0x4E0u)}); // func_003A52F0
    c.call(0x3184E0u, 0x317F54u, {I(s0)}); // func_003184E0
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001030c8.c

// CreateObjectWithVtableC
template <class Env>
bool f317F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    uint32_t t1{};
    if ((c.s32(0x747A34u) & 0x10000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x30EE08u, 0x317FA4u, {I(0x4D0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x317FBCu, {I(s0), I(0), I(0x4D0u)}); // func_003A52F0
    c.call(0x14E990u, 0x317FC4u, {I(s0)}); // cObjBase
    c.put32((s0 + 0x214u), 0x450B28u);
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00317ff0.c

// PtrVec_insertAux
template <class Env>
bool f317FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t vec{};
    uint32_t pos{};
    uint32_t val{};
    uint32_t x_copy{};
    uint32_t old_end{};
    uint32_t first{};
    uint32_t last{};
    uint32_t result_{};
    int32_t n{};
    uint32_t old_size{};
    uint32_t len{};
    uint32_t new_start{};
    uint32_t t1{};
    uint32_t new_finish{};
    uint32_t old{};
    int32_t bytes{};
    uint32_t first_2{};
    uint32_t last_2{};
    uint32_t result__2{};
    uint32_t t2{};
    int32_t bytes_2{};
    uint32_t dst{};
    uint32_t p{};
    uint32_t t3{};
    vec = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    val = static_cast<uint32_t>(c.arg(2));
    if (c.u32((vec + 0x8u)) != c.u32((vec + 0xCu)))
    {
        if (c.u32((vec + 0x8u)) != 0x0u)
        {
            c.put32(c.u32((vec + 0x8u)), c.u32((c.u32((vec + 0x8u)) - 0x4u)));
        }
        old_end = c.u32((vec + 0x8u));
        c.put32((vec + 0x8u), (old_end + 0x4u));
        x_copy = c.u32(val);
        first = pos;
        last = (old_end - 0x4u);
        result_ = old_end;
        {
            n = (static_cast<int32_t>(last - first) / 4);
            c.call(0x3A51F4u, 0x318064u, {I((result_ - static_cast<uint32_t>(n) * 4u)), I(first), I((static_cast<uint32_t>(n) * 4u))}); // func_003A51F4
        }
        c.put32(pos, x_copy);
    }
    else
    {
        old_size = static_cast<uint32_t>((static_cast<int32_t>(c.u32((vec + 0x8u)) - c.u32((vec + 0x4u))) / 4));
        len = (old_size != 0u ? (old_size * 2u) : 1u);
        c.call(0x30EE08u, 0x31809Cu, {I((len * 4u)), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        new_start = t1;
        bytes = static_cast<int32_t>(pos - c.u32((vec + 0x4u)));
        new_finish = (new_start + static_cast<uint32_t>(bytes));
        c.call(0x3A51F4u, 0x3180BCu, {I(new_start), I(c.u32((vec + 0x4u))), I((static_cast<uint32_t>((bytes >> 2)) * 4u))}); // func_003A51F4
        if (new_finish != 0x0u)
        {
            c.put32(new_finish, c.u32(val));
        }
        new_finish = new_finish + 4u;
        first_2 = pos;
        last_2 = c.u32((vec + 0x8u));
        result__2 = new_finish;
        {
            bytes_2 = static_cast<int32_t>(last_2 - first_2);
            dst = result__2;
            result__2 = (dst + static_cast<uint32_t>(bytes_2));
            c.call(0x3A51F4u, 0x3180F0u, {I(dst), I(first_2), I((static_cast<uint32_t>((bytes_2 >> 2)) * 4u))}); // func_003A51F4
            t2 = result__2;
            goto end2;
        }
    end2:;
        new_finish = t2;
        old = c.u32((vec + 0x4u));
        if (old != 0x0u)
        {
            p = old;
            {
                t3 = c.u32((p - 0x20u));
                goto end3;
            }
        end3:;
            c.call(0x2A9680u, 0x318104u, {I(t3), I(old)}); // cHeap_free
        }
        c.put32((vec + 0x4u), new_start);
        c.put32((vec + 0x8u), new_finish);
        c.put32((vec + 0xCu), (new_start + len * 4u));
    }
done:
    return c.leave();
}

// ---- src/cod/002dd480.c

// func_00318138
template <class Env>
bool f318138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    int32_t t2{};
    if (!((c.s32(0x747A34u) & 0x100000) != 0))
    {
        c.call(0x30EE08u, 0x31816Cu, {I(0x790u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0x0u)
        {
            c.call(0x3A52F0u, 0x318184u, {I(p), I(0), I(0x790u)}); // func_003A52F0
            c.call(0x1C9140u, 0x31818Cu, {I(p)}); // func_001C9140
            t2 = static_cast<int32_t>(c.v0());
            result = static_cast<uint32_t>(t2);
            goto done;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00317d50.c

// ObjFactory_create30E0Default
template <class Env>
bool f3181A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    uint32_t e{};
    uint32_t row{};
    uint32_t v{};
    int32_t i{};
    int32_t n{};
    int32_t next{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    if ((c.s32(0x747A34u) & 0x100000) != 0)
    {
        goto L1_none;
    }
    c.call(0x30EE08u, 0x3181E0u, {I(0x30E0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto L1_none;
    }
    c.call(0x3A52F0u, 0x3181FCu, {I(obj), I(0), I(0x30E0u)}); // func_003A52F0
    self = obj;
    c.call(0x14E990u, 0x318204u, {I(self)}); // cObjBase
    c.put32((self + 0x214u), 0x44B528u);
    e = (self + 0x13A0u);
    n = 43;
    for (;;)
    {
        {
            c.putQuad(e, vf0);
            c.putQuad((e + 0x10u), vf0);
            c.putQuad((e + 0x30u), vf0);
            c.putQuad((e + 0x40u), vf0);
            c.putQuad((e + 0x50u), vf0);
            c.putQuad((e + 0x80u), vf0);
            e = e + 160u;
        }
        t2 = sub(n, 1);
        n = t2;
        if (!(t2 != (-1))) break;
        c.loop();
    }
    c.putQuad((obj + 0x2F80u), vf0);
    c.putQuad((obj + 0x2FB0u), vf0);
    c.putQuad((obj + 0x2FD0u), vf0);
    c.putQuad((obj + 0x2FE0u), vf0);
    v = (obj + 0x3000u);
    i = 3;
    for (;;)
    {
        {
            next = (sub(i, 1));
            row = (v + 0x20u);
            i = 1;
            for (;;)
            {
                {
                    c.putQuad(v, vf0);
                    v = v + 16u;
                }
                t3 = sub(i, 1);
                i = t3;
                if (!(t3 != (-1))) break;
                c.loop();
            }
            i = next;
            v = row;
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.putQuad((obj + 0x30C0u), vf0);
    c.putQuad((obj + 0x30D0u), vf0);
    c.put8((obj + 0x4D0u), 0u);
    c.put8((obj + 0x1390u), 0u);
    c.put8((obj + 0x2FA0u), 0u);
    c.put8((obj + 0x4E0u), 0u);
    c.put8((obj + 0x2FF0u), 0u);
    c.put32((obj + 0x30A4u), 0);
    result = obj;
    goto done;
    L1_none:;
    self = 0x0u;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003182d8.c

// func_003182D8
template <class Env>
bool f3182D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t initialize{};
    int32_t priority{};
    initialize = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (initialize != 0)))
    {
        c.call(0x2A9528u, 0x3182FCu, {I(0x754C10u)}); // func_002A9528
        c.call(0x2A9528u, 0x318308u, {I(0x754C20u)}); // func_002A9528
        c.put32(0x754C30u, 0x0u);
        c.call(0x2C53A8u, 0x31831Cu, {I(0x754C38u)}); // func_002C53A8
        c.put32(0x754C50u, 0x0u);
        c.put32(0x754C58u, 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// objDummy__dtor
template <class Env>
bool f318338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.call(0x14EA28u, 0x318348u, {I(self), I(flags)}); // cObjBase__dtor
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// objDummy__tf
template <class Env>
bool f318358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7865F8u) == 0)
    {
        c.call(0x14FD20u, 0x31837Cu, {}); // cObjBase__tf
        c.call(0x31EEA8u, 0x318394u, {I(0x7865F8u), I(0x450C08u), I(0x7854F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7865F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003183a8.c

// objDummy_Initialize
template <class Env>
bool f3183A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003183b8.c

// func_003183B8
template <class Env>
bool f3183B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/003183c0.c

// objDummy_isClip
template <class Env>
bool f3183C0(Env &env, R5900Context *ctx)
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

// ---- src/cod/00133888.c

// dbObj__tf
template <class Env>
bool f3183C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786608u) == 0)
    {
        c.call(0x14FD20u, 0x3183ECu, {}); // cObjBase__tf
        c.call(0x31EEA8u, 0x318404u, {I(0x786608u), I(0x450C18u), I(0x7854F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786608u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00318418.c

// dbObj__dtor
template <class Env>
bool f318418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x450B28u);
    c.call(0x14EA28u, 0x318434u, {I(self), I(flags)}); // cObjBase__dtor
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// dbObj_Initialize
template <class Env>
bool f318440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x254u), c.s32((p + 0x254u)) | 0x8000000);
    c.put32((p + 0x4A8u), c.s32((p + 0x4A8u)) | 0x10000000);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00318468.c

// func_00318468
template <class Env>
bool f318468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x250u)) & 2) != 0)
    {
        goto done;
    }
    c.call(0x149EB8u, 0x318490u, {I(self)}); // cModel_calcParts
    if (c.s32((self + 0x258u)) < 0)
    {
        goto done;
    }
    c.call(0x152A20u, 0x3184A8u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x3184B0u, {I(self)}); // cModel_calcWorldParts
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// func_003184C0
template <class Env>
bool f3184C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3182D8u, 0x3184D4u, {I(1), I(0xFFFF)}); // func_003182D8
done:
    return c.leave();
}

// ---- src/cod/0014e598.c

// objCock__ctor
template <class Env>
bool f3184E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x14E990u, 0x3184F4u, {I(self)}); // cObjBase
    c.put32((self + 0x214u), 0x450C38u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00318418.c

// objCock__dtor
template <class Env>
bool f318518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x450C38u);
    c.call(0x14EA28u, 0x318534u, {I(self), I(flags)}); // cObjBase__dtor
done:
    return c.leave();
}

// ---- src/cod/00318540.c

// objCock_Initialize
template <class Env>
bool f318540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = c.s32((a0 + 0x250u));
    v1 = v1 | 0x80000;
    c.put8((a0 + 0x2F4u), 0);
    c.put32((a0 + 0x250u), v1);
    c.put8((a0 + 0x2F5u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
    c.put32((a0 + 0x4D0u), 0);
    c.put32((a0 + 0x4D4u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00318570.c

// func_00318570
template <class Env>
bool f318570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t t{};
    uint32_t q_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    switch (static_cast<int32_t>(c.u8((s0 + 0x2F4u))))
    {
        case 1:;
        c.put16((s0 + 0x4D8u), 300);
        c.put8((s0 + 0x2F4u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x2F4u))), 1))));
        c.put32(c.u32((s0 + 0xF0u)), 0);
        c.put32((c.u32((s0 + 0xF0u)) + 0x4u), 0);
        c.putF((c.u32((s0 + 0xF0u)) + 0x8u), (-1.5e+02f));
        c.putF((s0 + 0x130u), (-1.8e+02f));
        c.putF((s0 + 0x134u), (-3e+01f));
        c.put32((s0 + 0x138u), 0);
        case 2:;
        t = (sub(static_cast<int32_t>(c.u16((s0 + 0x4D8u))), 1));
        c.put16((s0 + 0x4D8u), static_cast<int16_t>(t));
        if (static_cast<int32_t>(static_cast<int16_t>(t)) == (-1))
        {
            c.put8((s0 + 0x2F4u), 3u);
            c.put32((s0 + 0x250u), c.s32((s0 + 0x250u)) | 2);
        }
        break;
        case 3:;
        c.put8((s0 + 0x2F4u), 4u);
        c.put32((s0 + 0x250u), c.s32((s0 + 0x250u)) | 2);
        break;
        case 0:;
        case 4:;
        default:;
        break;
    }
    q_ = c.u32((s0 + 0x4D0u));
    if (q_ == 0x0u)
    {
        goto done;
    }
    c.call(0x318700u, 0x318648u, {I(s0), I(q_)}); // func_00318700
    c.call(0x14A170u, 0x318650u, {I(s0)}); // cModel_calcPartsInline
    c.put32(sp, 32);
    c.put64((sp + 0x30u), INT64_C(204801));
    c.put32((sp + 0x50u), 0);
    c.put32((sp + 0x54u), 0);
    c.put32((sp + 0x58u), 0);
    c.putF((sp + 0x5Cu), 1.0f);
    c.putF((sp + 0x60u), 128.0f);
    c.put32((sp + 0x64u), 0);
    c.put32((sp + 0x68u), 0);
    c.putF((sp + 0x6Cu), 1.0f);
    c.put32((sp + 0x70u), 0);
    c.putF((sp + 0x74u), 224.0f);
    c.put32((sp + 0x78u), 0);
    c.putF((sp + 0x7Cu), 1.0f);
    c.put32((sp + 0x88u), 0);
    c.putF((sp + 0x80u), 128.0f);
    c.putF((sp + 0x84u), 224.0f);
    c.putF((sp + 0x8Cu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/0015b0c0.c

// objCock_isClip
template <class Env>
bool f3186D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t mask{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a0 + 0x250u)) & 2) != 0)
    {
        result = 1;
        goto done;
    }
    mask = (c.s32(0x747A2Cu) & 0x400000);
    result = static_cast<int32_t>(mask != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f9dc8.c

// func_00318700
template <class Env>
bool f318700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t other{};
    int32_t i{};
    uint32_t a{};
    uint32_t b{};
    [[maybe_unused]] uint32_t once0{};
    this_ = static_cast<uint32_t>(c.arg(0));
    other = static_cast<uint32_t>(c.arg(1));
    b = c.u32((other + 0x144u));
    a = c.u32((this_ + 0x144u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((this_ + 0x2B4u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x147528u, 0x31873Cu, {I(a), I(b)}); // MtxCopy
            c.put32((a + 0x154u), c.s32((a + 0x154u)) | 8);
            a = c.u32((a + 0x144u));
            b = c.u32((b + 0x144u));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingletonD00786618_318788
template <class Env>
bool f318788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786618u) == 0)
    {
        c.call(0x14FD20u, 0x3187ACu, {}); // cObjBase__tf
        c.call(0x31EEA8u, 0x3187C4u, {I(0x786618u), I(0x450CA8u), I(0x7854F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786618u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003187d8.c

// objScroll_init
template <class Env>
bool f3187D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t set_{};
    uint64_t t3{};
    uint64_t b{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d{};
    uint32_t s{};
    uint32_t dst{};
    uint32_t src{};
    uint64_t flags{};
    uint64_t t8{};
    uint32_t t9{};
    int32_t fl{};
    int32_t flags_2{};
    int32_t t10{};
    int32_t flags_3{};
    int32_t t11{};
    int32_t t12{};
    uint64_t flags_4{};
    uint64_t t13{};
    int32_t t14{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x32Du), 0u);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put8((self + 0x32Cu), 1u);
    c.put32((self + 0x2F0u), c.u32((self + 0x2F0u)) | 0x800u);
    c.put8((self + 0x32Eu), 0xFFu);
    c.put16((self + 0x330u), 0xFFFFu);
    c.call(0x319CC0u, 0x31882Cu, {I(self), I(10)}); // func_00319CC0
    c.put32(0x7476B0u, add(c.s32(0x7476B0u), 1));
    c.call(0x319CC0u, 0x31884Cu, {I(self), I(10)}); // func_00319CC0
    c.put32(0x7476B0u, sub(c.s32(0x7476B0u), 1));
    c.call(0x319E00u, 0x318860u, {I(self)}); // func_00319E00
    if ((c.s32((c.u32((self + 0x320u)) + 0x34u)) & 0x1000000) != 0)
    {
        c.call(0x31D2F8u, 0x318880u, {I(self), I(0)}); // func_0031D2F8
    }
    if ((c.s32((c.u32((self + 0x320u)) + 0x34u)) & 0x40000) != 0)
    {
        c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
        c.call(0x14B6F8u, 0x3188B0u, {I(self), I(0)}); // cModel_getMeshPtr
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 0x2000u);
    }
    if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x320u)) + 0x34u))) & 0x80000000u) != 0)
    {
        c.call(0x14B6F8u, 0x3188DCu, {I(self), I(0)}); // cModel_getMeshPtr
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) | 0x4000u);
        c.put32((self + 0x2C4u), 1);
    }
    if ((c.s32((c.u32((self + 0x320u)) + 0x34u)) & 0x200000) != 0)
    {
        c.put32((self + 0x2C0u), 3);
        c.put16((self + 0x2ACu), 4);
        c.put32((self + 0x2C4u), 1);
    }
    set_ = c.u32((self + 0x320u));
    {
        b = static_cast<uint64_t>(c.u8((set_ + 0x35u)));
        t3 = (b >> 7);
        goto end1;
    }
end1:;
    if (t3 != 0)
    {
        c.put32((self + 0x2C0u), 3);
        c.put16((self + 0x2ACu), 3);
        c.put32((self + 0x2C4u), 1);
    }
    if ((c.s32((c.u32((self + 0x320u)) + 0x34u)) & 0x100000) != 0)
    {
        c.call(0x14B6F8u, 0x318964u, {I(self), I(0)}); // cModel_getMeshPtr
        t4 = static_cast<uint32_t>(c.v0());
        c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x800000u);
    }
    c.call(0x156488u, 0x318980u, {I16(c.u16((c.u32((self + 0x320u)) + 0x3Eu)))}); // F16toF32
    t5 = c.f0();
    c.putF((self + 0x324u), t5);
    c.call(0x156488u, 0x318990u, {I16(c.u16((c.u32((self + 0x320u)) + 0x40u)))}); // F16toF32
    t6 = c.f0();
    c.putF((self + 0x328u), t6);
    c.put32((self + 0x254u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x254u))) | 0x80000000u));
    c.put16((self + 0x2AEu), static_cast<int16_t>(toInt((fmul(c.f32((c.u32((self + 0x320u)) + 0x44u)), 1e+01f)))));
    c.put8((self + 0x2B0u), static_cast<uint8_t>((quotient((mul(static_cast<int32_t>(c.s16((self + 0x2AEu))), 15)), 100))));
    c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x40000000);
    c.call(0x156488u, 0x3189FCu, {I16(c.u16((c.u32((self + 0x320u)) + 0x48u)))}); // F16toF32
    t7 = c.f0();
    c.putF((self + 0x2B8u), t7);
    v = sp;
    x = (fmul(c.f32((c.u32((self + 0x320u)) + 0x4Cu)), 0.017453292f));
    y = (fmul(c.f32((c.u32((self + 0x320u)) + 0x50u)), 0.017453292f));
    z = (fmul(c.f32((c.u32((self + 0x320u)) + 0x54u)), 0.017453292f));
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    d = (self + 0x340u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x31A0B8u, 0x318A64u, {I(self), I(3u)}); // func_0031A0B8
    if ((((!feq(c.f32(sp), 0.0f)) || (!feq(c.f32((sp + 0x4u)), 0.0f))) || (!feq(c.f32((sp + 0x8u)), 0.0f))))
    {
        c.call(0x31A088u, 0x318AA8u, {I(self), I(3u)}); // func_0031A088
    }
    dst = (self + 0x310u);
    src = 0x3BD890u;
    {
        c.putF(dst, c.f32(src));
        c.putF((dst + 0x4u), c.f32((src + 0x4u)));
        c.putF((dst + 0x8u), c.f32((src + 0x8u)));
    }
    flags = static_cast<uint64_t>(c.s32((c.u32((self + 0x320u)) + 0x34u)));
    {
        t8 = ((flags >> 4) & UINT64_C(0x1));
        goto end5;
    }
end5:;
    if (t8 != 0)
    {
        c.call(0x14B6F8u, 0x318AECu, {I(self), I(0)}); // cModel_getMeshPtr
        t9 = static_cast<uint32_t>(c.v0());
        c.put32((t9 + 0x380u), c.u32((t9 + 0x380u)) | 1u);
    }
    fl = c.s32((c.u32((self + 0x320u)) + 0x34u));
    flags_2 = fl;
    {
        t10 = (flags_2 & 0x4000000);
        goto end6;
    }
end6:;
    t12 = t10 != 0;
    if (t12 == 0)
    {
        flags_3 = fl;
        {
            t11 = (flags_3 & 0x2000000);
            goto end7;
        }
    end7:;
        t12 = t11 != 0;
    }
    t14 = (t12 != 0);
    if (t14 == 0)
    {
        flags_4 = static_cast<uint64_t>(fl);
        {
            t13 = ((flags_4 >> 5) & UINT64_C(0x1));
            goto end8;
        }
    end8:;
        t14 = t13 != 0;
    }
    if ((t14 != 0))
    {
        c.put32((self + 0x350u), c.u32((self + 0x350u)) | 0x20000000u);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00319520.c

// func_00319520
template <class Env>
bool f319520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t fl{};
    uint8_t on{};
    uint32_t m{};
    uint32_t fn{};
    int32_t t1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t w{};
    uint32_t p70{};
    uint32_t p40{};
    float kk{};
    uint32_t b1{};
    uint32_t m_2{};
    float x{};
    float y{};
    float z{};
    __m128i g2{};
    float d0{};
    float dot{};
    __m128i g3{};
    uint32_t pf0{};
    uint32_t cam{};
    float len{};
    __m128i g4{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFDFFFFFu)));
    m = c.u32((self + 0x214u));
    fn = c.u32((m + 0x34u));
    c.callAt(fn, 0x319560u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((m + 0x30u))))))});
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((self + 0x250u), (c.s32((self + 0x250u)) | 0x200000));
    }
    if ((c.s32((c.u32((self + 0x320u)) + 0x34u)) & 0x4000000) != 0)
    {
        d = (self + 0x100u);
        s = (c.u32(0x5CAFF0u) + 0x220u);
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
        c.call(0x150128u, 0x3195C4u, {I(self), I(4)}); // cParts_setRotationOrder
        if ((c.s32((self + 0x250u)) & 0x200000) == 0)
        {
            c.call(0x149EB8u, 0x3195E0u, {I(self)}); // cModel_calcParts
        }
    }
    if ((c.s32((c.u32((self + 0x320u)) + 0x34u)) & 0x2000000) != 0)
    {
        c.putF((self + 0x104u), c.f32((c.u32(0x5CAFF0u) + 0x224u)));
        c.call(0x150128u, 0x319610u, {I(self), I(4)}); // cParts_setRotationOrder
        if ((c.s32((self + 0x250u)) & 0x200000) == 0)
        {
            c.call(0x149EB8u, 0x31962Cu, {I(self)}); // cModel_calcParts
        }
    }
    fl = static_cast<uint64_t>(c.s32((c.u32((self + 0x320u)) + 0x34u)));
    on = static_cast<uint8_t>(((fl >> 5) & UINT64_C(0x1)));
    if (static_cast<int32_t>(on) != 0)
    {
        c.putQuad(sp, vf0);
        c.putQuad((sp + 0x10u), vf0);
        w = (sp + 0x20u);
        vf4 = c.quad(0x3BD8C0u);
        c.putQuad((sp + 0x20u), vf4);
        c.call(0x150830u, 0x319674u, {I(sp), I(w), I((self + 0x100u)), I(0)}); // VecRotVec
        b1 = (sp + 0x10u);
        vf4 = c.quad(0x3BD8C0u);
        c.putQuad((sp + 0x20u), vf4);
        c.call(0x150830u, 0x319698u, {I(b1), I(w), I((c.u32(0x5CAFF0u) + 0x220u)), I(0)}); // VecRotVec
        m_2 = c.u32((self + 0x320u));
        p70 = (sp + 0x70u);
        x = c.f32((m_2 + 0x28u));
        y = c.f32((m_2 + 0x2Cu));
        z = c.f32((m_2 + 0x30u));
        c.putF((sp + 0x20u), x);
        c.putF((sp + 0x24u), y);
        c.putF((sp + 0x28u), z);
        kk = 0.01f;
        c.putF((w + 0xCu), 1.0f);
        vf4 = c.quad(sp);
        c.putQuad((sp + 0x70u), vf4);
        vf4 = c.quad((sp + 0x70u));
        g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(kk)));
        vf5 = hold(_mm_castsi128_ps(g2));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x70u), vf4);
        vf4 = c.quad(p70);
        c.putQuad((sp + 0x60u), vf4);
        d0 = (fadd((fadd((fmul(c.f32(sp), c.f32((sp + 0x10u)))), (fmul(c.f32((sp + 0x4u)), c.f32((sp + 0x14u)))))), (fmul(c.f32((sp + 0x8u)), c.f32((sp + 0x18u))))));
        dot = (flt(d0, 0.0f) ? 0.0f : d0);
        vf4 = c.quad((sp + 0x60u));
        c.putQuad((sp + 0x70u), vf4);
        vf4 = c.quad((sp + 0x70u));
        g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(dot)));
        vf5 = hold(_mm_castsi128_ps(g3));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x70u), vf4);
        vf4 = c.quad(p70);
        c.putQuad((sp + 0x50u), vf4);
        pf0 = c.u32((self + 0xF0u));
        cam = (c.u32(0x5CAFF0u) + 0x210u);
        c.putQuad((sp + 0x80u), vf0);
        vf4 = c.quad(pf0);
        vf5 = c.quad(cam);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x80u), vf4);
        vf4 = c.quad((sp + 0x80u));
        c.putQuad((sp + 0x70u), vf4);
        len = fsqrt((fadd((fmul(c.f32((sp + 0x70u)), c.f32((sp + 0x70u)))), (fmul(c.f32((sp + 0x78u)), c.f32((sp + 0x78u)))))));
        vf4 = c.quad((sp + 0x50u));
        c.putQuad((sp + 0x80u), vf4);
        vf4 = c.quad((sp + 0x80u));
        g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(len)));
        vf5 = hold(_mm_castsi128_ps(g4));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x80u), vf4);
        vf4 = c.quad((sp + 0x80u));
        c.putQuad((sp + 0x40u), vf4);
        p40 = (sp + 0x40u);
        vf4 = c.quad(w);
        c.putQuad((sp + 0x80u), vf4);
        vf4 = c.quad((sp + 0x80u));
        vf5 = c.quad(p40);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x80u), vf4);
        vf4 = c.quad((sp + 0x80u));
        c.putQuad((sp + 0x30u), vf4);
        d_2 = c.u32((self + 0xF0u));
        s_2 = (sp + 0x30u);
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32((sp + 0x30u)));
            c.putF((d_2 + 0x4u), c.f32((sp + 0x34u)));
            c.putF((d_2 + 0x8u), c.f32((sp + 0x38u)));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00319848.c

// objScroll_isClip
template <class Env>
bool f319848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32(0x747A80u) & 0x8000000) != 0))
    {
        if (static_cast<uint32_t>(c.bits(0x747A2Du, 7u, 1u, 4u)) != 0)
        {
            result = 0;
            goto done;
        }
        if (static_cast<int32_t>(c.u8(0x754C3Cu)) != 0)
        {
            if (((c.s32(0x754C40u) <= 0) && ((c.s32((c.u32((p + 0x320u)) + 0x34u)) & 512) != 0)))
            {
                result = 1;
                goto done;
            }
        }
        else
        {
            if (((c.s32(0x754C40u) <= 0) && ((static_cast<int32_t>(c.u8((c.u32((p + 0x320u)) + 0x35u))) & 1) != 0)))
            {
                result = 1;
                goto done;
            }
        }
        if (static_cast<int32_t>(c.u8((p + 0x32Du))) != 0)
        {
            if (static_cast<int32_t>(c.u8(0x754C3Du)) == 0)
            {
                result = 1;
                goto done;
            }
        }
        else
        {
            if (static_cast<int32_t>(c.u8(0x754C3Du)) == 1)
            {
                result = 1;
                goto done;
            }
        }
        if ((c.s32((p + 0x250u)) & 2) != 0)
        {
            result = 1;
            goto done;
        }
        if ((c.s32((p + 0x250u)) & 0x10000) != 0)
        {
            result = 0;
            goto done;
        }
        c.call(0x1F8AD8u, 0x319930u, {I((p + 0x260u)), I((p + 0x80u))}); // func_001F8AD8
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            result = static_cast<int32_t>((c.s32(0x747A2Cu) & 0x4000000) > 0);
            goto done;
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00319960.c

// func_00319960
template <class Env>
bool f319960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00319968.c

// func_00319968
template <class Env>
bool f319968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00319cc0.c

// func_00319CC0
template <class Env>
bool f319CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t value{};
    int32_t i{};
    int32_t n{};
    uint8_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int32_t>(c.arg(1));
    c.call(0x14B638u, 0x319CECu, {I(self)}); // cModel_getMeshNum
    t1 = static_cast<uint8_t>(c.v0());
    n = static_cast<int32_t>(t1);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x14B6F8u, 0x319D08u, {I(self), I(i)}); // cModel_getMeshPtr
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x148F00u, 0x319D18u, {I(t2), I(static_cast<int32_t>((static_cast<uint32_t>(value) | 0x80000000u)))}); // Forward155AE8_148F00
        }
        i = add(i, 1);
    }
    c.call(0x155BE8u, 0x319D40u, {I(self), I(value), I((c.s32(0x7476B0u) & 1))}); // func_00155BE8
done:
    return c.leave();
}

// ---- src/cod/001b2708.c

// objScroll_Set_test
template <class Env>
bool f319D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t value{};
    int32_t num{};
    uint8_t t1{};
    int32_t i{};
    uint32_t node{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int64_t>(c.arg(1));
    c.call(0x14B638u, 0x319D8Cu, {I(self)}); // cModel_getMeshNum
    t1 = static_cast<uint8_t>(c.v0());
    num = static_cast<int32_t>(t1);
    i = 0;
    if (num > 0)
    {
        for (;;)
        {
            {
                c.call(0x14B6F8u, 0x319DA8u, {I(self), I(i)}); // cModel_getMeshPtr
                t2 = static_cast<uint32_t>(c.v0());
                node = t2;
                i = add(i, 1);
                c.call(0x155D60u, 0x319DC0u, {I(node), I(value), I(0)}); // func_00155D60
                c.call(0x155D60u, 0x319DD0u, {I(node), I(value), I(1)}); // func_00155D60
            }
            if (!(i < num)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00319e00.c

// func_00319E00
template <class Env>
bool f319E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s3{};
    int32_t n{};
    int32_t i{};
    uint64_t v{};
    uint8_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t5{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t t7{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s3 = a0;
    c.call(0x14B638u, 0x319E20u, {I(a0)}); // cModel_getMeshNum
    t1 = static_cast<uint8_t>(c.v0());
    n = static_cast<int32_t>(t1);
    v = static_cast<uint64_t>(c.u32(static_cast<uint32_t>((add(c.s32((s3 + 0x320u)), 60)))));
    switch ((static_cast<int32_t>(static_cast<uint8_t>(v)) & 15))
    {
        case 2:;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x14B6F8u, 0x319E74u, {I(s3), I(i)}); // cModel_getMeshPtr
                t2 = static_cast<uint32_t>(c.v0());
                c.put32((t2 + 0x380u), c.s32((t2 + 0x380u)) | 0x20000);
            }
            i = add(i, 1);
        }
        break;
        case 3:;
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x14B6F8u, 0x319EACu, {I(s3), I(i)}); // cModel_getMeshPtr
                t3 = static_cast<uint32_t>(c.v0());
                c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 2);
            }
            i = add(i, 1);
        }
        break;
        case 4:;
        i = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.call(0x14B6F8u, 0x319EE4u, {I(s3), I(i)}); // cModel_getMeshPtr
                t4 = static_cast<uint32_t>(c.v0());
                c.put32((t4 + 0x380u), c.s32((t4 + 0x380u)) | 0x40000);
            }
            i = add(i, 1);
        }
        break;
        case 5:;
        i = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                c.call(0x14B6F8u, 0x319F1Cu, {I(s3), I(i)}); // cModel_getMeshPtr
                t5 = static_cast<uint32_t>(c.v0());
                c.put32((t5 + 0x380u), c.s32((t5 + 0x380u)) | 0x10000000);
            }
            i = add(i, 1);
        }
        break;
        case 0:;
        i = 0;
        once4 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                c.call(0x14B6F8u, 0x319F54u, {I(s3), I(i)}); // cModel_getMeshPtr
                t6 = static_cast<uint32_t>(c.v0());
                c.put32((t6 + 0x380u), c.s32((t6 + 0x380u)) | 0x200000);
            }
            i = add(i, 1);
        }
        break;
        default:;
        case 1:;
        i = 0;
        once5 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once5 != 0u) c.loop();
            once5 = 1u;
            {
                c.call(0x14B6F8u, 0x319F94u, {I(s3), I(i)}); // cModel_getMeshPtr
                t7 = static_cast<uint32_t>(c.v0());
                c.put32((t7 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t7 + 0x380u))) & 0xEFD9FFFDu));
            }
            i = add(i, 1);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// objScroll__tf
template <class Env>
bool f319FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786628u) == 0)
    {
        c.call(0x14E8D8u, 0x319FECu, {}); // cObj__tf
        c.call(0x31EEA8u, 0x31A004u, {I(0x786628u), I(0x450D58u), I(0x7856E8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786628u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00318418.c

// objScroll__dtor
template <class Env>
bool f31A018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x450CE8u);
    c.call(0x14E5D0u, 0x31A034u, {I(a0), I(flags)}); // cObj__dtor
done:
    return c.leave();
}

// ---- src/cod/0015b0c0.c

// func_0031A088
template <class Env>
bool f31A088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = (a0 + 0x350u);
    t1 = (p + (a1 >> 5) * 4u);
    c.put32(t1, c.u32(t1) | (0x80000000u >> ((a1 & 0x1Fu) & 31u)));
done:
    return c.leave();
}

// ---- src/cod/0031a0b8.c

// func_0031A0B8
template <class Env>
bool f31A0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t idx{};
    uint32_t bit{};
    uint32_t arr{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    idx = (a1 >> 5);
    bit = (a1 & 0x1Fu);
    arr = (a0 + 0x350u);
    t1 = (arr + idx * 4u);
    c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) & (~(0x80000000u >> (bit & 31u)))));
done:
    return c.leave();
}

// ---- src/cod/001e4010.c

// func_0031A0E8
template <class Env>
bool f31A0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t p9{};
    uint32_t p8{};
    uint32_t p7{};
    uint32_t p6{};
    uint32_t p5{};
    uint32_t p4{};
    uint32_t p3{};
    uint32_t p2{};
    uint32_t p1{};
    uint32_t p0{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    i = 1;
    p9 = (s0 + 0xA00u);
    p8 = (s0 + 0x900u);
    p7 = (s0 + 0x800u);
    p6 = (s0 + 0x700u);
    p5 = (s0 + 0x600u);
    p4 = (s0 + 0x500u);
    p3 = (s0 + 0x300u);
    p2 = (s0 + 0x200u);
    p1 = (s0 + 0x100u);
    p0 = s0;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x14FE08u, 0x31A15Cu, {I(p0), I(2)}); // InitAllocBuffer_14FE08
            p0 = p0 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A16Cu, {I(p1), I(16)}); // InitAllocBuffer_14FE08
            p1 = p1 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A17Cu, {I(p2), I(6)}); // InitAllocBuffer_14FE08
            p2 = p2 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A18Cu, {I(p3), I(1024)}); // InitAllocBuffer_14FE08
            p3 = p3 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A19Cu, {I(p4), I(13)}); // InitAllocBuffer_14FE08
            p4 = p4 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A1ACu, {I(p5), I(1024)}); // InitAllocBuffer_14FE08
            p5 = p5 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A1BCu, {I(p6), I(9)}); // InitAllocBuffer_14FE08
            p6 = p6 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A1CCu, {I(p7), I(2)}); // InitAllocBuffer_14FE08
            p7 = p7 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A1DCu, {I(p8), I(3)}); // InitAllocBuffer_14FE08
            p8 = p8 + static_cast<uint32_t>(128);
            c.call(0x14FE08u, 0x31A1F4u, {I(p9), I(2)}); // InitAllocBuffer_14FE08
            p9 = p9 + static_cast<uint32_t>(128);
        }
        i = sub(i, 1);
    }
    c.put8((s0 + 0xB58u), 0);
    c.call(0x3A52F0u, 0x31A224u, {I((s0 + 0xB00u)), I(0), I(0x58u)}); // func_003A52F0
    c.call(0x31A300u, 0x31A234u, {I(s0), I(0), I(s0)}); // func_0031A300
    c.call(0x31A300u, 0x31A244u, {I(s0), I(1), I((s0 + 0x100u))}); // func_0031A300
    c.call(0x31A300u, 0x31A254u, {I(s0), I(3), I((s0 + 0x200u))}); // func_0031A300
    c.call(0x31A300u, 0x31A264u, {I(s0), I(2), I((s0 + 0x300u))}); // func_0031A300
    c.call(0x31A300u, 0x31A274u, {I(s0), I(4), I((s0 + 0x500u))}); // func_0031A300
    c.call(0x31A300u, 0x31A284u, {I(s0), I(5), I((s0 + 0x600u))}); // func_0031A300
    c.call(0x31A300u, 0x31A294u, {I(s0), I(6), I((s0 + 0x700u))}); // func_0031A300
    c.call(0x31A300u, 0x31A2A4u, {I(s0), I(7), I((s0 + 0x800u))}); // func_0031A300
    c.call(0x31A300u, 0x31A2B4u, {I(s0), I(8), I((s0 + 0x900u))}); // func_0031A300
    c.call(0x31A300u, 0x31A2C4u, {I(s0), I(9), I((s0 + 0xA00u))}); // func_0031A300
    c.call(0x31A320u, 0x31A2D0u, {I(s0), I(10)}); // func_0031A320
done:
    return c.leave();
}

// ---- src/cod/0031a300.c

// func_0031A300
template <class Env>
bool f31A300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t base{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    base = static_cast<int32_t>(c.arg(2));
    c.put32(((self + static_cast<uint32_t>(i) * 8u) + 0xB00u), base);
    c.put32(((self + static_cast<uint32_t>(i) * 8u) + 0xB04u), (add(base, 128)));
done:
    return c.leave();
}

// func_0031A320
template <class Env>
bool f31A320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    c.put32(((self + static_cast<uint32_t>(i) * 8u) + 0xB00u), 0);
    c.put32(((self + static_cast<uint32_t>(i) * 8u) + 0xB04u), 0);
done:
    return c.leave();
}

// func_0031A338
template <class Env>
bool f31A338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t set_{};
    int32_t odd{};
    uint32_t p0{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t p5{};
    uint32_t p6{};
    uint32_t p7{};
    uint32_t p8{};
    uint32_t p9{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    int32_t t10{};
    set_ = static_cast<uint32_t>(c.arg(0));
    odd = (c.s32(0x7476B0u) & 1);
    t1 = (set_ + static_cast<uint32_t>(odd) * 128u);
    p0 = t1;
    c.call(0x14FE78u, 0x31A390u, {I(t1)}); // func_0014FE78
    t2 = ((set_ + static_cast<uint32_t>(odd) * 128u) + 0x100u);
    p1 = t2;
    c.call(0x14FE78u, 0x31A3A0u, {I(t2)}); // func_0014FE78
    t3 = ((set_ + static_cast<uint32_t>(odd) * 128u) + 0x200u);
    p2 = t3;
    c.call(0x14FE78u, 0x31A3B4u, {I(t3)}); // func_0014FE78
    t4 = ((set_ + static_cast<uint32_t>(odd) * 128u) + 0x300u);
    p3 = t4;
    c.call(0x14FE78u, 0x31A3C4u, {I(t4)}); // func_0014FE78
    t5 = ((set_ + static_cast<uint32_t>(odd) * 128u) + 0x500u);
    p5 = t5;
    c.call(0x14FE78u, 0x31A3D4u, {I(t5)}); // func_0014FE78
    t6 = ((set_ + static_cast<uint32_t>(odd) * 128u) + 0x600u);
    p6 = t6;
    c.call(0x14FE78u, 0x31A3E4u, {I(t6)}); // func_0014FE78
    t7 = ((set_ + static_cast<uint32_t>(odd) * 128u) + 0x700u);
    p7 = t7;
    c.call(0x14FE78u, 0x31A3F4u, {I(t7)}); // func_0014FE78
    t8 = ((set_ + static_cast<uint32_t>(odd) * 128u) + 0x800u);
    p8 = t8;
    c.call(0x14FE78u, 0x31A404u, {I(t8)}); // func_0014FE78
    t9 = ((set_ + static_cast<uint32_t>(odd) * 128u) + 0x900u);
    p9 = t9;
    c.call(0x14FE78u, 0x31A414u, {I(t9)}); // func_0014FE78
    if (!((c.s32(0x747A24u) & 0x2000000) != 0))
    {
        c.call(0x14FF60u, 0x31A430u, {I(static_cast<int32_t>(p0)), I(p1)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A43Cu, {I(static_cast<int32_t>(p1)), I(p3)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A448u, {I(static_cast<int32_t>(p3)), I(p2)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A454u, {I(static_cast<int32_t>(p2)), I(p5)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A460u, {I(static_cast<int32_t>(p5)), I(p6)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A46Cu, {I(static_cast<int32_t>(p6)), I(p7)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A478u, {I(static_cast<int32_t>(p7)), I(p8)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A484u, {I(static_cast<int32_t>(p8)), I(p9)}); // SetPackedFields10And18_14FF60
    }
    else
    {
        c.call(0x14FF60u, 0x31A494u, {I(static_cast<int32_t>(p0)), I(p5)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A4A0u, {I(static_cast<int32_t>(p5)), I(p6)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A4ACu, {I(static_cast<int32_t>(p6)), I(p7)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A4B8u, {I(static_cast<int32_t>(p7)), I(p8)}); // SetPackedFields10And18_14FF60
        c.call(0x14FF60u, 0x31A4C4u, {I(static_cast<int32_t>(p8)), I(p9)}); // SetPackedFields10And18_14FF60
    }
    {
        t10 = static_cast<int32_t>(c.s32(0x747A18u) == 1);
        goto end1;
    }
end1:;
    if (t10 != 0)
    {
        c.call(0x14FE78u, 0x31A4F4u, {I(((set_ + static_cast<uint32_t>(odd) * 128u) + 0xA00u))}); // func_0014FE78
        c.call(0x14FF60u, 0x31A504u, {I(static_cast<int32_t>(((set_ + static_cast<uint32_t>(odd) * 128u) + 0x900u))), I(((set_ + static_cast<uint32_t>(odd) * 128u) + 0xA00u))}); // SetPackedFields10And18_14FF60
    }
done:
    return c.leave();
}

// func_0031A538
template <class Env>
bool f31A538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    int32_t odd{};
    tbl = static_cast<uint32_t>(c.arg(0));
    odd = (c.s32(0x7476B0u) & 1);
    if ((c.s32(0x747A24u) & 0x20000000) != 0)
    {
        c.call(0x3AFF50u, 0x31A574u, {I(0)}); // iFlushCache
    }
    else
    {
        c.call(0x3AFF20u, 0x31A584u, {I(0)}); // FlushCache
    }
    c.call(0x3950F8u, 0x31A590u, {I(0), I(0)}); // sceGsSyncPath
    c.put32(0x1000E010u, 2u);
    c.put32(0x1000E020u, 2u);
    c.put32(0x10009020u, 0u);
    c.put32(0x10009030u, static_cast<uint32_t>(c.s32((tbl + static_cast<uint32_t>((mul(odd, 32))) * 4u))));
    c.put32(0x10009000u, 0x45u);
    c.put32(0x10009000u, 0x145u);
done:
    return c.leave();
}

// ---- src/cod/001c8f30.c

// func_0031A600
template <class Env>
bool f31A600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t queue{};
    int32_t kind{};
    int32_t prio{};
    uint32_t packet{};
    queue = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    prio = static_cast<int32_t>(c.arg(2));
    packet = static_cast<uint32_t>(c.arg(3));
    if (kind < 10)
    {
        c.call(0x14FF00u, 0x31A644u, {I(c.u32((((queue + static_cast<uint32_t>(kind) * 8u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 4u) + 0xB00u))), I(static_cast<uint32_t>(prio)), I(packet), I(packet)}); // func_0014FF00
    }
done:
    return c.leave();
}

// ---- src/cod/0031a650.c

// func_0031A650
template <class Env>
bool f31A650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t queue{};
    int32_t kind{};
    int32_t prio{};
    uint32_t start{};
    uint32_t end{};
    int32_t half{};
    queue = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    prio = static_cast<int32_t>(c.arg(2));
    start = static_cast<uint32_t>(c.arg(3));
    end = static_cast<uint32_t>(c.arg(4));
    if (kind >= 10)
    {
        goto done;
    }
    half = c.s32(0x7476B0u);
    if (end == 0x0u)
    {
        end = start;
    }
    c.call(0x14FF00u, 0x31A6A0u, {I(c.u32((((queue + static_cast<uint32_t>(kind) * 8u) + static_cast<uint32_t>((half & 1)) * 4u) + 0xB00u))), I(static_cast<uint32_t>(prio)), I(start), I(end)}); // func_0014FF00
done:
    return c.leave();
}

// ---- src/cod/0031a6b0.c

// func_0031A6B0
template <class Env>
bool f31A6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t queue{};
    uint32_t pos{};
    uint32_t level{};
    uint32_t f{};
    uint32_t t1{};
    float f_2{};
    uint32_t t2{};
    uint32_t r{};
    float t3{};
    uint32_t t4{};
    int32_t result{};
    queue = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x30A2B0u, 0x31A6D4u, {I(sp), I(c.u32(0x5CAFF0u)), I(pos)}); // sceVu0ApplyMatrix
    c.putF((sp + 0x10u), (fmul(c.f32((sp + 0xCu)), 1e+01f)));
    f = (sp + 0x10u);
    {
        f_2 = c.f32(f);
        {
            if (flt(f_2, 0.0f))
            {
                t2 = 0u;
                goto end2;
            }
            t3 = bitsF(static_cast<uint32_t>(toInt(f_2)));
            f_2 = t3;
            t4 = static_cast<uint32_t>(bitsOf(f_2));
            r = t4;
            t2 = r;
            goto end2;
        }
    end2:;
        t1 = t2;
        goto end1;
    }
end1:;
    level = t1;
    result = static_cast<int32_t>((level >> (static_cast<uint32_t>(static_cast<int32_t>(c.u8((queue + 0xB58u)))) & 31u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031a718.c

// func_0031A718
template <class Env>
bool f31A718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    buf = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        c.call(0x397630u, 0x31A748u, {I(0)}); // scePadInit
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 == 0)) break;
        c.loop();
        {
            c.call(0x3A6A20u, 0x31A740u, {I(0x450D80u)}); // func_003A6A20
        }
    }
    c.call(0x3979E0u, 0x31A760u, {I(0), I(0), I(buf)}); // scePadPortOpen
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        c.call(0x3A6A20u, 0x31A774u, {I(0x450D90u)}); // func_003A6A20
    }
    c.call(0x3979E0u, 0x31A784u, {I(1), I(0), I((buf + 0x380u))}); // scePadPortOpen
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        c.call(0x3A6A20u, 0x31A798u, {I(0x450DA8u)}); // func_003A6A20
    }
    p = (buf + 0x360u);
    c.put16((buf + 0x148u), 0);
    c.put32((buf + 0x154u), 0);
    c.put16((buf + 0x14Au), 0);
    c.put8((buf + 0x158u), 0);
    c.put8((buf + 0x159u), 1);
    c.put8((buf + 0x15Du), 0xFFu);
    c.put8((buf + 0x15Cu), 0xFFu);
    c.put8((buf + 0x15Bu), 0xFFu);
    c.put8((buf + 0x4B8u), 1);
    c.put8((buf + 0x15Au), 0xFFu);
    i = 5;
    once1 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put8((p + static_cast<uint32_t>(i)), 0u);
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0031a808.c

// func_0031A808
template <class Env>
bool f31A808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t c0{};
    uint32_t ctx_{};
    int32_t r{};
    int32_t r2_{};
    int32_t st{};
    uint32_t q_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t r2__2{};
    int32_t t7{};
    int32_t t8{};
    int32_t r2__3{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t r2__4{};
    int32_t t13{};
    int32_t t14{};
    uint32_t v{};
    uint32_t w{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    int32_t t19{};
    int32_t t20{};
    int32_t r2__5{};
    int32_t t21{};
    int32_t t22{};
    int32_t r2__6{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t r2__7{};
    int32_t t27{};
    int32_t t28{};
    uint32_t v_2{};
    uint32_t w_2{};
    p = static_cast<uint32_t>(c.arg(0));
    c0 = 0x7474A0u;
    if (c.s32((c0 + 0x56Cu)) == 0)
    {
        c.put64(0x3C3D38u, INT64_C(34359738368));
        c.put64(0x3C3D40u, INT64_C(8589934592));
        c.put64(0x3C3D48u, INT64_C(4294967296));
    }
    else
    {
        c.put64(0x3C3D38u, INT64_C(64));
        c.put64(0x3C3D40u, INT64_C(16));
        c.put64(0x3C3D48u, INT64_C(16));
    }
    ctx_ = 0x7474A0u;
    c.call(0x397D98u, 0x31A898u, {I(0), I(0)}); // scePadGetState
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32((p + 0x140u), r);
    if (((r == 6) || (r == 2)))
    {
        if ((c.s32((p + 0x154u)) & 1) != 0)
        {
            t3 = static_cast<int32_t>(c.u16((p + 0x14Au)));
            c.call(0x397F38u, 0x31A8D8u, {I(0), I(0), I(1), I(0)}); // scePadInfoMode
            t2 = static_cast<int32_t>(c.v0());
            if (t3 != t2)
            {
                c.put32((p + 0x154u), 0);
                c.put16((p + 0x148u), 0u);
            }
            c.call(0x397D20u, 0x31A8F4u, {I(0), I(0), I((p + 0x100u))}); // scePadRead
            goto L1_tail0;
        }
        switch (static_cast<int32_t>(c.u16((p + 0x148u))))
        {
            case 0:;
            c.call(0x397F38u, 0x31A938u, {I(0), I(0), I(1), I(0)}); // scePadInfoMode
            t4 = static_cast<int32_t>(c.v0());
            r2_ = t4;
            if (((r2_ == 4) || (r2_ == 7)))
            {
                st = c.s32((p + 0x154u));
                c.put16((p + 0x148u), 1u);
                c.put32((p + 0x154u), (st | 2));
                if (r2_ == 7)
                {
                    c.put32((p + 0x154u), (st | 6));
                }
            }
            break;
            case 1:;
            c.call(0x397F38u, 0x31A98Cu, {I(0), I(0), I(2), I(0)}); // scePadInfoMode
            t5 = static_cast<int32_t>(c.v0());
            if (t5 == 2)
            {
                c.put32((p + 0x154u), c.s32((p + 0x154u)) | 8);
            }
            c.put16((p + 0x148u), 2u);
            break;
            case 2:;
            c.call(0x398070u, 0x31A9B8u, {I(0), I(0), I(1), I(3)}); // scePadSetMainMode
            t6 = static_cast<int32_t>(c.v0());
            if (t6 == 1)
            {
                c.put16((p + 0x148u), 3u);
            }
            break;
            case 3:;
            c.call(0x397ED0u, 0x31A9DCu, {I(0), I(0)}); // scePadGetReqState
            t7 = static_cast<int32_t>(c.v0());
            r2__2 = t7;
            if (r2__2 != 0)
            {
                if (r2__2 == 1)
                {
                    c.put16((p + 0x148u), 2u);
                }
            }
            else
            {
                c.put16((p + 0x148u), 4u);
                c.put32((p + 0x154u), c.s32((p + 0x154u)) | 16);
            }
            break;
            case 4:;
            c.call(0x3981F0u, 0x31AA24u, {I(0), I(0), I((p + 0x158u))}); // scePadSetActAlign
            t8 = static_cast<int32_t>(c.v0());
            if (t8 != 0)
            {
                c.put16((p + 0x148u), 5u);
            }
            break;
            case 5:;
            c.call(0x397ED0u, 0x31AA40u, {I(0), I(0)}); // scePadGetReqState
            t9 = static_cast<int32_t>(c.v0());
            r2__3 = t9;
            if (r2__3 != 0)
            {
                if (r2__3 == 1)
                {
                    c.put16((p + 0x148u), 4u);
                }
            }
            else
            {
                c.put16((p + 0x148u), 6u);
                c.put32((p + 0x154u), c.s32((p + 0x154u)) | 32);
            }
            break;
            case 6:;
            c.call(0x397F38u, 0x31AA8Cu, {I(0), I(0), I(1), I(0)}); // scePadInfoMode
            t10 = static_cast<int32_t>(c.v0());
            if (t10 == 7)
            {
                c.put32((p + 0x154u), c.s32((p + 0x154u)) | 4);
            }
            c.put16((p + 0x148u), 7u);
            break;
            case 7:;
            c.call(0x398378u, 0x31AAB8u, {I(0), I(0)}); // scePadInfoPressMode
            t11 = static_cast<int32_t>(c.v0());
            if (t11 != 0)
            {
                c.call(0x3983F8u, 0x31AAC8u, {I(0), I(0)}); // scePadEnterPressMode
                t12 = static_cast<int32_t>(c.v0());
                if (t12 != 0)
                {
                    c.put16((p + 0x148u), 8u);
                    c.put32((p + 0x154u), c.s32((p + 0x154u)) | 64);
                }
            }
            else
            {
                c.put16((p + 0x148u), 9u);
            }
            break;
            case 8:;
            c.call(0x397ED0u, 0x31AAF0u, {I(0), I(0)}); // scePadGetReqState
            t13 = static_cast<int32_t>(c.v0());
            r2__4 = t13;
            if (r2__4 != 0)
            {
                if (r2__4 == 1)
                {
                    c.put16((p + 0x148u), 7u);
                }
            }
            else
            {
                c.put16((p + 0x148u), 9u);
            }
            break;
            case 9:;
            c.put32((p + 0x154u), c.s32((p + 0x154u)) | 1);
            c.call(0x397F38u, 0x31AB3Cu, {I(0), I(0), I(1), I(0)}); // scePadInfoMode
            t14 = static_cast<int32_t>(c.v0());
            c.put16((p + 0x14Au), static_cast<uint16_t>(t14));
            c.put16((p + 0x148u), 0u);
            break;
        }
        c.put16((p + 0x102u), 0xFFFFu);
    }
    else
    {
        c.put16((p + 0x102u), 0xFFFFu);
        c.put32((p + 0x104u), 0x80808080u);
        if (r == 0)
        {
            c.put32((p + 0x154u), 0);
            c.put16((p + 0x148u), 0u);
        }
    }
    L1_tail0:;
    if ((c.s32((p + 0x154u)) & 4) == 0)
    {
        c.put32((p + 0x104u), 0x80808080u);
    }
    v = static_cast<uint32_t>(c.u16((p + 0x102u)));
    w = c.u32((p + 0x104u));
    c.put16((p + 0x102u), static_cast<uint16_t>((~v)));
    c.put32((p + 0x104u), (~w));
    c.call(0x31B560u, 0x31ABB0u, {I(p), I(ctx_), I(1)}); // func_0031B560
    c.call(0x31AFE0u, 0x31ABC0u, {I(p), I((ctx_ + 0x178u)), I(ctx_)}); // PadRec_update
    c.call(0x397D98u, 0x31ABCCu, {I(1), I(0)}); // scePadGetState
    t15 = static_cast<int32_t>(c.v0());
    r = t15;
    c.put32((p + 0x144u), r);
    if (((r == 6) || (r == 2)))
    {
        if ((c.s32((p + 0x4ACu)) & 1) != 0)
        {
            t17 = static_cast<int32_t>(c.u16((p + 0x4A2u)));
            c.call(0x397F38u, 0x31AC0Cu, {I(1), I(0), I(1), I(0)}); // scePadInfoMode
            t16 = static_cast<int32_t>(c.v0());
            if (t17 != t16)
            {
                c.put32((p + 0x4ACu), 0);
                c.put16((p + 0x4A0u), 0u);
            }
            c.call(0x397D20u, 0x31AC2Cu, {I(1), I(0), I((p + 0x480u))}); // scePadRead
            goto L2_tail1;
        }
        switch (static_cast<int32_t>(c.u16((p + 0x4A0u))))
        {
            case 0:;
            c.call(0x397F38u, 0x31AC70u, {I(1), I(0), I(1), I(0)}); // scePadInfoMode
            t18 = static_cast<int32_t>(c.v0());
            r2_ = t18;
            if (((r2_ == 4) || (r2_ == 7)))
            {
                st = c.s32((p + 0x4ACu));
                c.put16((p + 0x4A0u), 1u);
                c.put32((p + 0x4ACu), (st | 2));
                if (r2_ == 7)
                {
                    c.put32((p + 0x4ACu), (st | 6));
                }
            }
            break;
            case 1:;
            c.call(0x397F38u, 0x31ACC4u, {I(1), I(0), I(2), I(0)}); // scePadInfoMode
            t19 = static_cast<int32_t>(c.v0());
            if (t19 == 2)
            {
                c.put32((p + 0x4ACu), c.s32((p + 0x4ACu)) | 8);
            }
            c.put16((p + 0x4A0u), 2u);
            break;
            case 2:;
            c.call(0x398070u, 0x31ACF0u, {I(1), I(0), I(1), I(3)}); // scePadSetMainMode
            t20 = static_cast<int32_t>(c.v0());
            if (t20 == 1)
            {
                c.put16((p + 0x4A0u), 3u);
            }
            break;
            case 3:;
            c.call(0x397ED0u, 0x31AD14u, {I(1), I(0)}); // scePadGetReqState
            t21 = static_cast<int32_t>(c.v0());
            r2__5 = t21;
            if (r2__5 != 0)
            {
                if (r2__5 == 1)
                {
                    c.put16((p + 0x4A0u), 2u);
                }
            }
            else
            {
                c.put16((p + 0x4A0u), 4u);
                c.put32((p + 0x4ACu), c.s32((p + 0x4ACu)) | 16);
            }
            break;
            case 4:;
            c.call(0x3981F0u, 0x31AD5Cu, {I(1), I(0), I((p + 0x4B0u))}); // scePadSetActAlign
            t22 = static_cast<int32_t>(c.v0());
            if (t22 != 0)
            {
                c.put16((p + 0x4A0u), 5u);
            }
            break;
            case 5:;
            c.call(0x397ED0u, 0x31AD78u, {I(1), I(0)}); // scePadGetReqState
            t23 = static_cast<int32_t>(c.v0());
            r2__6 = t23;
            if (r2__6 != 0)
            {
                if (r2__6 == 1)
                {
                    c.put16((p + 0x4A0u), 4u);
                }
            }
            else
            {
                c.put16((p + 0x4A0u), 6u);
                c.put32((p + 0x4ACu), c.s32((p + 0x4ACu)) | 32);
            }
            break;
            case 6:;
            c.call(0x397F38u, 0x31ADC4u, {I(1), I(0), I(1), I(0)}); // scePadInfoMode
            t24 = static_cast<int32_t>(c.v0());
            if (t24 == 7)
            {
                c.put32((p + 0x4ACu), c.s32((p + 0x4ACu)) | 4);
            }
            c.put16((p + 0x4A0u), 7u);
            break;
            case 7:;
            c.call(0x398378u, 0x31ADF0u, {I(1), I(0)}); // scePadInfoPressMode
            t25 = static_cast<int32_t>(c.v0());
            if (t25 != 0)
            {
                c.call(0x3983F8u, 0x31AE00u, {I(1), I(0)}); // scePadEnterPressMode
                t26 = static_cast<int32_t>(c.v0());
                if (t26 != 0)
                {
                    c.put16((p + 0x4A0u), 8u);
                    c.put32((p + 0x4ACu), c.s32((p + 0x4ACu)) | 64);
                }
            }
            else
            {
                c.put16((p + 0x4A0u), 9u);
            }
            break;
            case 8:;
            c.call(0x397ED0u, 0x31AE28u, {I(1), I(0)}); // scePadGetReqState
            t27 = static_cast<int32_t>(c.v0());
            r2__7 = t27;
            if (r2__7 != 0)
            {
                if (r2__7 == 1)
                {
                    c.put16((p + 0x4A0u), 7u);
                }
            }
            else
            {
                c.put16((p + 0x4A0u), 9u);
            }
            break;
            case 9:;
            c.put32((p + 0x4ACu), c.s32((p + 0x4ACu)) | 1);
            c.call(0x397F38u, 0x31AE74u, {I(1), I(0), I(1), I(0)}); // scePadInfoMode
            t28 = static_cast<int32_t>(c.v0());
            c.put16((p + 0x4A2u), static_cast<uint16_t>(t28));
            c.put16((p + 0x4A0u), 0u);
            break;
        }
        c.put16((p + 0x482u), 0xFFFFu);
    }
    else
    {
        c.put16((p + 0x482u), 0xFFFFu);
        c.put32((p + 0x484u), 0x80808080u);
        if (r == 0)
        {
            c.put32((p + 0x4ACu), 0);
            c.put16((p + 0x4A0u), 0u);
        }
    }
    L2_tail1:;
    if ((c.s32((p + 0x4ACu)) & 4) == 0)
    {
        c.put32((p + 0x484u), 0x80808080u);
    }
    q_ = (p + 0x480u);
    c.call(0x397D20u, 0x31AED0u, {I(1), I(0), I(q_)}); // scePadRead
    v_2 = static_cast<uint32_t>(c.u16((p + 0x482u)));
    w_2 = c.u32((p + 0x484u));
    c.put16((p + 0x482u), static_cast<uint16_t>((~v_2)));
    c.put32((p + 0x484u), (~w_2));
    if ((c.u32(0x747A78u) & 0x1000000u) != 0)
    {
        c.call(0x31B560u, 0x31AF0Cu, {I(p), I((ctx_ + 0x7Cu)), I(0)}); // func_0031B560
    }
    else
    {
        c.call(0x31B560u, 0x31AF20u, {I(p), I((ctx_ + 0x7Cu)), I(0)}); // func_0031B560
    }
    c.call(0x31BB80u, 0x31AF28u, {I(p)}); // func_0031BB80
done:
    return c.leave();
}

// ---- src/cod/0031a0b8.c

// func_0031AF40
template <class Env>
bool f31AF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    switch (a1)
    {
        case 1:;
        result = static_cast<int32_t>(c.s32((a0 + 0x154u)) != 0);
        goto done;
        case 2:;
        result = static_cast<int32_t>(c.s32((a0 + 0x4ACu)) != 0);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0031AF70
template <class Env>
bool f31AF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t value{};
    int32_t result{};
    value = static_cast<int32_t>(c.arg(0));
    value = shl(value, 24);
    value = static_cast<int32_t>(static_cast<uint32_t>(value) - 0x80000000u);
    value = value >> 24;
    if (value < 0)
    {
        if (value >= (-63))
        {
            value = 0;
        }
    }
    else
    {
        if (value <= 63)
        {
            value = 0;
        }
    }
    result = value;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028e580.c

// KeyStop
template <class Env>
bool f31AFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x2000000);
    c.call(0x31B410u, 0x31AFD0u, {I(0x5E8140u), I(0x747618u)}); // func_0031B410
done:
    return c.leave();
}

// ---- src/cod/0031afe0.c

// PadRec_update
template <class Env>
bool f31AFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    uint32_t out{};
    uint32_t in{};
    uint32_t tbl{};
    uint32_t i{};
    uint64_t bit{};
    uint64_t cur{};
    uint64_t old{};
    uint64_t edge{};
    uint32_t wcur{};
    uint32_t wold{};
    uint64_t oldHeld{};
    uint32_t oldDir{};
    uint64_t sa{};
    uint64_t sb{};
    int64_t tl{};
    [[maybe_unused]] uint32_t once0{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    in = static_cast<uint32_t>(c.arg(2));
    c.put64((out + 0x40u), UINT64_C(0x0));
    oldHeld = c.u64((out + 0x18u));
    oldDir = c.u32((out + 0x8u));
    c.put64((out + 0x20u), oldHeld);
    c.put32((out + 0xCu), oldDir);
    c.put64((out + 0x18u), UINT64_C(0x0));
    c.put64((out + 0x38u), UINT64_C(0x0));
    c.put32((out + 0x8u), 0u);
    bit = UINT64_C(0x1);
    if (c.s32(0x747A0Cu) == 0)
    {
        tbl = 0x3C3D50u;
    }
    else
    {
        tbl = 0x3C3E50u;
    }
    if ((c.u32(0x747A34u) & 0x800u) != 0)
    {
        tbl = 0x3C3E50u;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x40u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((c.u32(in) & c.u32(tbl)) != 0)
            {
                c.put64((out + 0x18u), c.u64((out + 0x18u)) | bit);
            }
            if ((c.u32((in + 0x18u)) & c.u32(tbl)) != 0)
            {
                c.put64((out + 0x40u), c.u64((out + 0x40u)) | bit);
            }
            if ((c.u32((in + 0x1Cu)) & c.u32(tbl)) != 0)
            {
                c.put64((out + 0x38u), c.u64((out + 0x38u)) | bit);
            }
            tbl = tbl + 4u;
            bit = bit << 1;
        }
        i = i + 1u;
    }
    if (static_cast<int32_t>(c.s8((in + 0x70u))) > 0)
    {
        c.put32((out + 0x8u), c.u32((out + 0x8u)) | 0x80u);
    }
    if (static_cast<int32_t>(c.s8((in + 0x70u))) < 0)
    {
        c.put32((out + 0x8u), c.u32((out + 0x8u)) | 0x40u);
    }
    if (static_cast<int32_t>(c.s8((in + 0x71u))) > 0)
    {
        c.put32((out + 0x8u), c.u32((out + 0x8u)) | 0x10u);
    }
    if (static_cast<int32_t>(c.s8((in + 0x71u))) < 0)
    {
        c.put32((out + 0x8u), c.u32((out + 0x8u)) | 0x20u);
    }
    if (static_cast<int32_t>(c.s8((in + 0x72u))) > 0)
    {
        c.put32((out + 0x8u), c.u32((out + 0x8u)) | 8u);
    }
    if (static_cast<int32_t>(c.s8((in + 0x72u))) < 0)
    {
        c.put32((out + 0x8u), c.u32((out + 0x8u)) | 4u);
    }
    if (static_cast<int32_t>(c.s8((in + 0x73u))) > 0)
    {
        c.put32((out + 0x8u), c.u32((out + 0x8u)) | 1u);
    }
    if (static_cast<int32_t>(c.s8((in + 0x73u))) < 0)
    {
        c.put32((out + 0x8u), c.u32((out + 0x8u)) | 2u);
    }
    cur = c.u64((out + 0x18u));
    old = c.u64((out + 0x20u));
    wcur = c.u32((out + 0x8u));
    wold = c.u32((out + 0xCu));
    edge = (cur ^ old);
    c.put64((out + 0x28u), (edge & cur));
    c.put64((out + 0x30u), (edge & old));
    c.put32((out + 0x10u), ((wcur ^ wold) & wcur));
    sa = static_cast<uint64_t>(c.s32(0x747A78u));
    if ((sa & UINT64_C(0x2000000)) != 0)
    {
        sb = (sa >> 5);
        if (!((sb & UINT64_C(0x1)) != 0))
        {
            c.call(0x31B410u, 0x31B1E4u, {I(ctx_), I(out)}); // func_0031B410
            goto done;
        }
    }
    sa = static_cast<uint64_t>(c.s32(0x747A78u));
    sb = (sa >> 4);
    tl = static_cast<int64_t>((sb & UINT64_C(0x1)));
    if (tl != INT64_C(0))
    {
        c.call(0x31B4B8u, 0x31B208u, {I(ctx_), I(out)}); // func_0031B4B8
        goto done;
    }
    c.put64(out, c.u64((out + 0x18u)));
    c.put8((out + 0x68u), c.u8((in + 0x60u)));
    c.put8((out + 0x69u), c.u8((in + 0x61u)));
    c.put8((out + 0x6Au), c.u8((in + 0x62u)));
    c.put8((out + 0x6Bu), c.u8((in + 0x63u)));
    c.put8((out + 0x6Fu), c.u8((in + 0x67u)));
    c.put8((out + 0x6Eu), c.u8((in + 0x66u)));
    c.put8((out + 0x6Cu), c.u8((in + 0x64u)));
    c.put8((out + 0x6Du), c.u8((in + 0x65u)));
    c.put8((out + 0x70u), c.u8((in + 0x68u)));
    c.put8((out + 0x73u), c.u8((in + 0x6Bu)));
    c.put8((out + 0x71u), c.u8((in + 0x69u)));
    c.put8((out + 0x72u), c.u8((in + 0x6Au)));
    c.put8((out + 0x74u), c.u8((in + 0x6Cu)));
    c.put8((out + 0x75u), c.u8((in + 0x6Du)));
    c.put8((out + 0x76u), c.u8((in + 0x6Eu)));
    c.put8((out + 0x77u), c.u8((in + 0x6Fu)));
    c.put8((out + 0x78u), c.u8((in + 0x70u)));
    c.put8((out + 0x79u), c.u8((in + 0x71u)));
    c.put8((out + 0x7Au), c.u8((in + 0x72u)));
    c.put8((out + 0x7Bu), c.u8((in + 0x73u)));
    c.putF((out + 0x7Cu), c.f32((in + 0x74u)));
    c.putF((out + 0x80u), c.f32((in + 0x78u)));
    c.call(0x31B2E0u, 0x31B2D0u, {I(ctx_), I(out)}); // func_0031B2E0
done:
    return c.leave();
}

// ---- src/cod/0031b2e0.c

// func_0031B2E0
template <class Env>
bool f31B2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t p{};
    float d{};
    float t1{};
    int32_t result{};
    unused = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    c.put32((p + 0x8Cu), 0);
    if (static_cast<int32_t>(c.u16((p + 0x78u))) != 0)
    {
        c.call(0x2DA940u, 0x31B30Cu, {}, {c.f32((p + 0x88u)), c.f32((p + 0x7Cu))}); // func_002DA940
        t1 = c.f0();
        d = t1;
        if ((flt(0.7853982f, d) || flt(d, (-0.7853982f))))
        {
            c.put32((p + 0x8Cu), add(c.s32((p + 0x8Cu)), 2));
        }
        if ((flt(1.5707964f, d) || flt(d, (-1.5707964f))))
        {
            c.put32((p + 0x8Cu), add(c.s32((p + 0x8Cu)), 2));
        }
        if ((flt(2.3561945f, d) || flt(d, (-2.3561945f))))
        {
            c.put32((p + 0x8Cu), add(c.s32((p + 0x8Cu)), 4));
        }
    }
    c.putF((p + 0x88u), c.f32((p + 0x7Cu)));
    result = c.s32((p + 0x8Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031b410.c

// func_0031B410
template <class Env>
bool f31B410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t v{};
    arg0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = a1;
    v = 128;
    c.put64((p + 0x40u), c.s64((p + 0x40u)) & INT64_C(4222676552908800));
    c.put64((p + 0x38u), c.s64((p + 0x38u)) & INT64_C(4222676552908800));
    c.put64(p, (c.s64((p + 0x18u)) & INT64_C(4222676552908800)));
    c.put64((p + 0x28u), c.s64((p + 0x28u)) & INT64_C(4222676552908800));
    c.put64((p + 0x30u), c.s64((p + 0x30u)) & INT64_C(4222676552908800));
    c.put8((p + 0x68u), static_cast<uint8_t>(v));
    c.put8((p + 0x69u), static_cast<uint8_t>(v));
    c.put8((p + 0x6Au), static_cast<uint8_t>(v));
    c.put8((p + 0x6Bu), static_cast<uint8_t>(v));
    c.put8((p + 0x6Fu), 0u);
    c.put8((p + 0x6Eu), 0u);
    c.put8((p + 0x6Cu), 0u);
    c.put8((p + 0x6Du), 0u);
    c.put8((p + 0x70u), 0u);
    c.put8((p + 0x73u), 0u);
    c.put8((p + 0x71u), 0u);
    c.put8((p + 0x72u), 0u);
    c.put8((p + 0x74u), 0u);
    c.put8((p + 0x75u), 0u);
    c.put8((p + 0x76u), 0u);
    c.put8((p + 0x77u), 0u);
    c.put8((p + 0x78u), 0u);
    c.put8((p + 0x79u), 0u);
    c.put8((p + 0x7Au), 0u);
    c.put8((p + 0x7Bu), 0u);
done:
    return c.leave();
}

// func_0031B4B8
template <class Env>
bool f31B4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t v{};
    arg0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = a1;
    v = 128;
    c.put64((p + 0x40u), c.s64((p + 0x40u)) & INT64_C(4222676552908800));
    c.put64((p + 0x38u), c.s64((p + 0x38u)) & INT64_C(4222676552908800));
    c.put64(p, (c.s64((p + 0x18u)) & INT64_C(4222676552908800)));
    c.put64((p + 0x28u), c.s64((p + 0x28u)) & INT64_C(4222676552908800));
    c.put64((p + 0x30u), c.s64((p + 0x30u)) & INT64_C(4222676552908800));
    c.put8((p + 0x68u), static_cast<uint8_t>(v));
    c.put8((p + 0x69u), static_cast<uint8_t>(v));
    c.put8((p + 0x6Au), static_cast<uint8_t>(v));
    c.put8((p + 0x6Bu), static_cast<uint8_t>(v));
    c.put8((p + 0x6Fu), 0u);
    c.put8((p + 0x6Eu), 0u);
    c.put8((p + 0x6Cu), 0u);
    c.put8((p + 0x6Du), 0u);
    c.put8((p + 0x70u), 0u);
    c.put8((p + 0x73u), 0u);
    c.put8((p + 0x71u), 0u);
    c.put8((p + 0x72u), 0u);
    c.put8((p + 0x74u), 0u);
    c.put8((p + 0x75u), 0u);
    c.put8((p + 0x76u), 0u);
    c.put8((p + 0x77u), 0u);
    c.put8((p + 0x78u), 0u);
    c.put8((p + 0x79u), 0u);
    c.put8((p + 0x7Au), 0u);
    c.put8((p + 0x7Bu), 0u);
done:
    return c.leave();
}

// ---- ours/31B560.c

// func_0031B560
template <class Env>
bool f31B560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pads{};
    uint32_t s{};
    int32_t which{};
    uint32_t pad{};
    uint32_t changed{};
    uint32_t bit{};
    int32_t i{};
    int32_t rate{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    float t6{};
    uint32_t t7{};
    uint32_t t8{};
    float t9{};
    float t10{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t11{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pads = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    which = static_cast<int32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x31B594u, {I(sp), I(0), I(0x20u)}); // memset
    c.put8((sp + 0x7u), 0x80u);
    c.put8((sp + 0x4u), 0x80u);
    c.put8((sp + 0x5u), 0x80u);
    c.put8((sp + 0x6u), 0x80u);
    pad = (pads + 0x100u);
    if (which == 1)
    {
        c.call(0x31BDC8u, 0x31B5BCu, {I(pads)}); // func_0031BDC8
    }
    if (which == 2)
    {
        pad = (pads + 0x480u);
    }
    if (which == 0)
    {
        pad = sp;
    }
    c.put32((s + 0x4u), c.u32(s));
    c.put32(s, static_cast<uint32_t>(((shl(static_cast<int32_t>(c.u8((pad + 0x2u))), 8)) | static_cast<int32_t>(c.u8((pad + 0x3u))))));
    if (c.s32((s + 0x10u)) != 0)
    {
        if (!((c.u32(s) & 0xA000u) != 0))
        {
            if (static_cast<int32_t>(c.u8((s + 0x62u))) > 176)
            {
                c.put32(s, c.u32(s) | 0x8000u);
            }
            if (static_cast<int32_t>(c.u8((s + 0x62u))) < 80)
            {
                c.put32(s, c.u32(s) | 0x2000u);
            }
        }
        if (!((c.u32(s) & 0x5000u) != 0))
        {
            if (static_cast<int32_t>(c.u8((s + 0x63u))) > 176)
            {
                c.put32(s, c.u32(s) | 0x1000u);
            }
            if (static_cast<int32_t>(c.u8((s + 0x63u))) < 80)
            {
                c.put32(s, c.u32(s) | 0x4000u);
            }
        }
    }
    c.call(0x31AF70u, 0x31B68Cu, {I(static_cast<int32_t>(static_cast<int8_t>((sub(255, static_cast<int32_t>(c.u8((pad + 0x4u))))))))}); // func_0031AF70
    t1 = static_cast<int32_t>(c.v0());
    c.put8((s + 0x72u), static_cast<int8_t>(t1));
    c.call(0x31AF70u, 0x31B698u, {I(static_cast<int32_t>(static_cast<int8_t>(c.u8((pad + 0x5u)))))}); // func_0031AF70
    t2 = static_cast<int32_t>(c.v0());
    c.put8((s + 0x73u), static_cast<int8_t>(t2));
    if (((static_cast<int32_t>(c.s8((s + 0x72u))) > 64) || (static_cast<int32_t>(c.s8((s + 0x72u))) < (-64))))
    {
        if (static_cast<int32_t>(c.s8((s + 0x73u))) == 0)
        {
            c.put8((s + 0x73u), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((pad + 0x5u))), 128))));
        }
    }
    if (static_cast<int32_t>(static_cast<uint8_t>((add(static_cast<int32_t>(c.s8((s + 0x73u))), 48)))) > 112)
    {
        if (static_cast<int32_t>(c.s8((s + 0x72u))) == 0)
        {
            c.put8((s + 0x72u), static_cast<int8_t>((sub(127, static_cast<int32_t>(c.u8((pad + 0x4u)))))));
        }
    }
    c.call(0x31AF70u, 0x31B71Cu, {I(static_cast<int32_t>(static_cast<int8_t>((sub(255, static_cast<int32_t>(c.u8((pad + 0x6u))))))))}); // func_0031AF70
    t3 = static_cast<int32_t>(c.v0());
    c.put8((s + 0x70u), static_cast<int8_t>(t3));
    c.call(0x31AF70u, 0x31B728u, {I(static_cast<int32_t>(static_cast<int8_t>(c.u8((pad + 0x7u)))))}); // func_0031AF70
    t4 = static_cast<int32_t>(c.v0());
    c.put8((s + 0x71u), static_cast<int8_t>(t4));
    if (((static_cast<int32_t>(c.s8((s + 0x70u))) > 64) || (static_cast<int32_t>(c.s8((s + 0x70u))) < (-64))))
    {
        if (static_cast<int32_t>(c.s8((s + 0x71u))) == 0)
        {
            c.put8((s + 0x71u), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((pad + 0x7u))), 128))));
        }
    }
    if (((static_cast<int32_t>(c.s8((s + 0x71u))) > 64) || (static_cast<int32_t>(c.s8((s + 0x71u))) < (-64))))
    {
        if (static_cast<int32_t>(c.s8((s + 0x70u))) == 0)
        {
            c.put8((s + 0x70u), static_cast<int8_t>((sub(127, static_cast<int32_t>(c.u8((pad + 0x6u)))))));
        }
    }
    if (static_cast<int32_t>(c.s8((s + 0x70u))) > 80)
    {
        c.put32(s, c.u32(s) | 0x800000u);
    }
    if (static_cast<int32_t>(c.s8((s + 0x70u))) < (-80))
    {
        c.put32(s, c.u32(s) | 0x400000u);
    }
    if (static_cast<int32_t>(c.s8((s + 0x71u))) > 80)
    {
        c.put32(s, c.u32(s) | 0x100000u);
    }
    if (static_cast<int32_t>(c.s8((s + 0x71u))) < (-80))
    {
        c.put32(s, c.u32(s) | 0x200000u);
    }
    if (static_cast<int32_t>(c.s8((s + 0x72u))) > 80)
    {
        c.put32(s, c.u32(s) | 0x80000u);
    }
    if (static_cast<int32_t>(c.s8((s + 0x72u))) < (-80))
    {
        c.put32(s, c.u32(s) | 0x40000u);
    }
    if (static_cast<int32_t>(c.s8((s + 0x73u))) > 80)
    {
        c.put32(s, c.u32(s) | 0x10000u);
    }
    if (static_cast<int32_t>(c.s8((s + 0x73u))) < (-80))
    {
        c.put32(s, c.u32(s) | 0x20000u);
    }
    changed = (c.u32(s) ^ c.u32((s + 0x4u)));
    c.put32((s + 0xCu), (changed & c.u32((s + 0x4u))));
    c.put32((s + 0x8u), (changed & c.u32(s)));
    c.put8((s + 0x60u), c.u8((pad + 0x4u)));
    c.put8((s + 0x61u), c.u8((pad + 0x5u)));
    c.put8((s + 0x62u), c.u8((pad + 0x6u)));
    c.put8((s + 0x63u), c.u8((pad + 0x7u)));
    c.put8((s + 0x67u), c.u8((pad + 0x8u)));
    c.put8((s + 0x66u), c.u8((pad + 0x9u)));
    c.put8((s + 0x64u), c.u8((pad + 0xAu)));
    c.put8((s + 0x65u), c.u8((pad + 0xBu)));
    c.put8((s + 0x68u), c.u8((pad + 0xCu)));
    c.put8((s + 0x6Bu), c.u8((pad + 0xDu)));
    c.put8((s + 0x69u), c.u8((pad + 0xEu)));
    c.put8((s + 0x6Au), c.u8((pad + 0xFu)));
    c.put8((s + 0x6Cu), c.u8((pad + 0x10u)));
    c.put8((s + 0x6Du), c.u8((pad + 0x11u)));
    c.put8((s + 0x6Eu), c.u8((pad + 0x12u)));
    c.put8((s + 0x6Fu), c.u8((pad + 0x13u)));
    c.call(0x31AF40u, 0x31B92Cu, {I(pads), I(which)}); // func_0031AF40
    t5 = static_cast<int32_t>(c.v0());
    c.put8((s + 0x14u), static_cast<uint8_t>(t5));
    c.call(0x1F8180u, 0x31B958u, {}, {toFloat(sub(int32_t{0}, static_cast<int32_t>(c.s8((s + 0x70u))))), toFloat(static_cast<int32_t>(c.s8((s + 0x71u))))}); // capVu0Atan2
    t6 = c.f0();
    c.putF((s + 0x74u), t6);
    t7 = (c.u32(0x5CAFF0u) + 0x200u);
    vf4 = c.quad(t7);
    c.putQuad((sp + 0x20u), vf4);
    t8 = (c.u32(0x5CAFF0u) + 0x210u);
    vf4 = c.quad(t8);
    c.putQuad((sp + 0x30u), vf4);
    c.putQuad((sp + 0x50u), vf0);
    vf4 = c.quad((sp + 0x20u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x50u), vf4);
    vf4 = c.quad((sp + 0x50u));
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x1F8180u, 0x31B9B0u, {}, {c.f32((sp + 0x40u)), c.f32((sp + 0x48u))}); // capVu0Atan2
    t9 = c.f0();
    c.call(0x1F7D48u, 0x31B9BCu, {}, {(fadd(c.f32((s + 0x74u)), t9))}); // Adjust_theta
    t10 = c.f0();
    c.putF((s + 0x78u), t10);
    rate = (static_cast<int32_t>(c.u8(0x747A09u)) == 1 ? 2 : 1);
    i = 31;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            bit = static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(i) & 31u))));
            if (((c.u32(s) & c.u32((s + 0x8u))) & bit) != 0)
            {
                c.put8(((s + static_cast<uint32_t>(i)) + 0x20u), static_cast<int8_t>((mul(rate, 10))));
                c.put32((s + 0x18u), c.u32((s + 0x18u)) | bit);
                c.put8(((s + static_cast<uint32_t>(i)) + 0x40u), static_cast<int8_t>((mul(rate, 6))));
                c.put32((s + 0x1Cu), c.u32((s + 0x1Cu)) | bit);
            }
            else
            {
                if ((c.u32(s) & bit) != 0)
                {
                    if (static_cast<int32_t>(c.s8(((s + static_cast<uint32_t>(i)) + 0x20u))) != 0)
                    {
                        t11 = (s + static_cast<uint32_t>(i));
                        c.put8((t11 + 0x20u), static_cast<int8_t>(c.s8((t11 + 0x20u)) - 1));
                        c.put32((s + 0x18u), c.u32((s + 0x18u)) & (~bit));
                    }
                    else
                    {
                        c.put8(((s + static_cast<uint32_t>(i)) + 0x20u), static_cast<int8_t>((mul(rate, 2))));
                        c.put32((s + 0x18u), c.u32((s + 0x18u)) | bit);
                    }
                    if (static_cast<int32_t>(c.s8(((s + static_cast<uint32_t>(i)) + 0x40u))) != 0)
                    {
                        t12 = (s + static_cast<uint32_t>(i));
                        c.put8((t12 + 0x40u), static_cast<int8_t>(c.s8((t12 + 0x40u)) - 1));
                        c.put32((s + 0x1Cu), c.u32((s + 0x1Cu)) & (~bit));
                    }
                    else
                    {
                        c.put8(((s + static_cast<uint32_t>(i)) + 0x40u), static_cast<int8_t>((mul(rate, 2))));
                        c.put32((s + 0x1Cu), c.u32((s + 0x1Cu)) | bit);
                    }
                }
                else
                {
                    c.put32((s + 0x18u), c.u32((s + 0x18u)) & (~bit));
                    c.put8(((s + static_cast<uint32_t>(i)) + 0x20u), 0);
                    c.put32((s + 0x1Cu), c.u32((s + 0x1Cu)) & (~bit));
                    c.put8(((s + static_cast<uint32_t>(i)) + 0x40u), 0);
                }
            }
        }
        i = sub(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001d0090.c

// classPAD_WORK_Pad_act_set
template <class Env>
bool f31BB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t v{};
    uint32_t w{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    o = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    w = static_cast<uint32_t>(c.arg(2));
    p = (o + 0x160u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.u8(p)) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = i + 1u;
            if (i >= 0x20u)
            {
                goto done;
            }
            p = p + static_cast<uint32_t>(16);
        }
    }
    c.put8(p, static_cast<uint8_t>((v >> 24)));
    c.put8((p + 0x1u), static_cast<uint8_t>((v >> 16)));
    c.put8((p + 0x2u), static_cast<uint8_t>((v >> 8)));
    c.put8((p + 0x3u), static_cast<uint8_t>(v));
    c.put16((p + 0x6u), static_cast<int16_t>((w >> 16)));
    c.put16((p + 0x4u), static_cast<int16_t>((w + 1u)));
    c.put16((p + 0xAu), 0);
    c.put16((p + 0xCu), 0);
done:
    return c.leave();
}

// ---- src/cod/0031bb80.c

// func_0031BB80
template <class Env>
bool f31BB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t w{};
    uint32_t v{};
    uint32_t i{};
    w = static_cast<uint32_t>(c.arg(0));
    v = (w + 0x160u);
    c.put8((w + 0x360u), 0u);
    c.put8((w + 0x361u), 0u);
    i = 0u;
    if ((((c.s32(0x747A2Cu) & 0x8000000) != 0) || (static_cast<int32_t>(c.u8((w + 0x4B8u))) == 0)))
    {
        c.call(0x31BD88u, 0x31BBDCu, {I(w)}); // classPAD_WORK_Pad_act_all_stop
    }
    else
    {
        if (!((c.s32(0x747A78u) & 0x4000000) != 0))
        {
            for (;;)
            {
                {
                    if ((static_cast<int32_t>(c.u8(v)) & 3) != 0)
                    {
                        if (static_cast<int32_t>(c.u16((v + 0x4u))) != 0)
                        {
                            c.put16((v + 0x4u), static_cast<uint16_t>(c.u16((v + 0x4u)) - 1));
                        }
                        else
                        {
                            if (static_cast<int32_t>(c.u16((v + 0x6u))) != 0)
                            {
                                c.call(0x31BC98u, 0x31BC30u, {I(w), I(static_cast<int32_t>(i))}); // func_0031BC98
                                c.put16((v + 0x6u), static_cast<uint16_t>(c.u16((v + 0x6u)) - 1));
                            }
                            else
                            {
                                c.call(0x31BD78u, 0x31BC48u, {I(w), I(static_cast<int32_t>(i))}); // func_0031BD78
                            }
                        }
                    }
                    i = i + 1u;
                    v = v + 16u;
                }
                if (!(i < 0x20u)) break;
                c.loop();
            }
        }
    }
    if (!((c.s32(0x747A24u) & 0x20000000) != 0))
    {
        c.call(0x398128u, 0x31BC7Cu, {I(0), I(0), I((w + 0x360u))}); // scePadSetActDirect
    }
done:
    return c.leave();
}

// ---- src/cod/001f6b78.c

// func_0031BC98
template <class Env>
bool f31BC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t idx{};
    int32_t off{};
    uint32_t e{};
    int32_t f1{};
    int32_t f{};
    int32_t f3{};
    int16_t d{};
    p = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    off = (add((mul(idx, 16)), 352));
    e = (p + static_cast<uint32_t>(off));
    f1 = static_cast<int32_t>(c.u8(e));
    if ((f1 & 1) != 0)
    {
        c.put8((p + 0x360u), 1u);
    }
    f = static_cast<int32_t>(c.u8(e));
    if ((f & 4) != 0)
    {
        c.put8((e + 0x1u), c.u8((e + 0x2u)));
        c.put16((e + 0xAu), static_cast<uint16_t>((quotient((shl((sub(static_cast<int32_t>(c.u8((e + 0x2u))), static_cast<int32_t>(c.u8((e + 0x3u))))), 4)), static_cast<int32_t>(c.u16((e + 0x6u)))))));
        c.put8(e, static_cast<uint8_t>((f & 3)));
        c.put16((e + 0xCu), 0u);
    }
    f3 = static_cast<int32_t>(c.u8(e));
    if ((f3 & 2) != 0)
    {
        d = c.s16((e + 0xCu));
        if (static_cast<int32_t>(d) != 0)
        {
            c.put8((e + 0x1u), static_cast<uint8_t>((quotient((sub((shl(static_cast<int32_t>(c.u8((e + 0x2u))), 4)), static_cast<int32_t>(d))), 16))));
        }
        if (static_cast<int32_t>(c.u8((p + 0x361u))) < static_cast<int32_t>(c.u8((e + 0x1u))))
        {
            c.put8((p + 0x361u), c.u8((e + 0x1u)));
        }
    }
    if (static_cast<int32_t>(c.s16((e + 0xAu))) != 0)
    {
        c.put16((e + 0xCu), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((e + 0xCu))), static_cast<int32_t>(c.u16((e + 0xAu))))));
    }
done:
    return c.leave();
}

// ---- src/cod/0031bd78.c

// func_0031BD78
template <class Env>
bool f31BD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8(((a0 + static_cast<uint32_t>((shl(a1, 4)))) + 0x160u), 0);
done:
    return c.leave();
}

// ---- src/cod/00156488.c

// classPAD_WORK_Pad_act_all_stop
template <class Env>
bool f31BD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    this_ = static_cast<uint32_t>(c.arg(0));
    p = (this_ + 0x160u);
    i = 31;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(p, 0u);
            p = p + static_cast<uint32_t>(16);
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00133408.c

// func_0031BDC8
template <class Env>
bool f31BDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t i{};
    uint32_t d{};
    int64_t t{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int64_t>(c.s32(0x747A78u));
    if (!(((static_cast<uint64_t>(t) >> 5) & UINT64_C(0x1)) != 0))
    {
        goto done;
    }
    d = (a0 + 0x100u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((d + static_cast<uint32_t>(i)), static_cast<int8_t>(c.u8(static_cast<uint32_t>((add((add((shl(c.s32(0x755800u), 5)), static_cast<int32_t>(c.u32(0x755840u)))), i))))));
        }
        i = add(i, 1);
    }
    c.put32(0x755800u, (add(c.s32(0x755800u), 1)));
    if (c.s32(0x755800u) < c.s32(0x755804u))
    {
        goto done;
    }
    c.put32(0x747A78u, (c.s32(0x747A78u) & (-33)));
done:
    return c.leave();
}

// ---- src/cod/0031be58.c

// PathFinding
template <class Env>
bool f31BE58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8(a0, 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0xCu), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031be78.c

// func_0031BE78
template <class Env>
bool f31BE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0x10u), 0);
    c.put32((a0 + 0x18u), 0);
done:
    return c.leave();
}

// ---- ours/31BE88.c

// func_0031BE88
template <class Env>
bool f31BE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t net{};
    uint32_t path{};
    uint32_t max_{};
    int32_t from{};
    int32_t to{};
    uint32_t limit{};
    float best{};
    float length{};
    float reached{};
    uint32_t way{};
    uint32_t t1{};
    uint32_t tried{};
    uint32_t t2{};
    uint32_t onWay{};
    uint32_t t3{};
    uint32_t shortest{};
    uint32_t t4{};
    uint32_t point{};
    uint32_t line{};
    int32_t found{};
    int32_t here{};
    int32_t next{};
    int32_t i{};
    uint32_t depth{};
    float result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t5{};
    net = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    max_ = static_cast<uint32_t>(c.arg(2));
    from = static_cast<int32_t>(c.arg(3));
    to = static_cast<int32_t>(c.arg(4));
    limit = static_cast<uint32_t>(c.arg(5));
    best = 0.0f;
    length = 0.0f;
    t1 = km_alloca(c, (limit * 4u));
    way = t1;
    t2 = km_alloca(c, (limit * 4u));
    tried = t2;
    t3 = km_alloca(c, static_cast<uint32_t>(c.s32((net + 0x10u))));
    onWay = t3;
    t4 = km_alloca(c, (static_cast<uint32_t>(c.s32((net + 0x10u))) * 4u));
    shortest = t4;
    found = 0;
    if (from == to)
    {
        if (max_ != 0u)
        {
            c.put32(path, to);
        }
        if (max_ >= 2u)
        {
            c.put32((path + 0x4u), 0xFFFF);
        }
        result = best;
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((net + 0x10u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF((shortest + static_cast<uint32_t>(i) * 4u), c.f32(0x450E7Cu));
            c.put8((onWay + static_cast<uint32_t>(i)), 0u);
        }
        i = add(i, 1);
    }
    c.put32(way, from);
    c.put32(tried, (-1));
    depth = 1u;
    for (;;)
    {
        {
            here = c.s32((way + (depth - 1u) * 4u));
            c.put8((onWay + static_cast<uint32_t>(here)), 1u);
            c.putF((shortest + static_cast<uint32_t>(here) * 4u), length);
            point = (c.u32((net + 0xCu)) + static_cast<uint32_t>(here) * 32u);
            t5 = (tried + (depth - 1u) * 4u);
            c.put32(t5, add(c.s32(t5), 1));
            if (here == to)
            {
                found = 1;
                c.call(0x3A5148u, 0x31C044u, {I(path), I(way), I(((max_ < (depth + 1u) ? max_ : (depth + 1u)) * 4u))}); // memcpy
                best = length;
            }
            else
            {
                if (static_cast<uint32_t>(c.s32((tried + (depth - 1u) * 4u))) < c.u32((point + 0x14u)))
                {
                    line = (c.u32((net + 0x4u)) + c.u16((c.u32((point + 0x10u)) + static_cast<uint32_t>(c.s32((tried + (depth - 1u) * 4u))) * 2u)) * 12u);
                    if (((!((c.s32((line + 0x8u)) & 0x40000000) != 0)) && ((static_cast<uint32_t>(c.s32((line + 0x8u))) & 0x80000000u) != 0)))
                    {
                        goto cont2;
                    }
                    if ((((c.s32((line + 0x8u)) & 0x20000000) != 0) && (static_cast<int32_t>(c.u16((line + 0x2u))) == here)))
                    {
                        goto cont2;
                    }
                    if (static_cast<int32_t>(c.u16(line)) == here)
                    {
                        next = static_cast<int32_t>(c.u16((line + 0x2u)));
                    }
                    else
                    {
                        next = (static_cast<int32_t>(c.u16((line + 0x2u))) == here ? static_cast<int32_t>(c.u16(line)) : (-1));
                    }
                    if (static_cast<int32_t>(c.u8((onWay + static_cast<uint32_t>(next)))) == 1)
                    {
                        goto cont2;
                    }
                    reached = (fadd(length, c.f32((line + 0x4u))));
                    if (flt(c.f32((shortest + static_cast<uint32_t>(next) * 4u)), reached))
                    {
                        goto cont2;
                    }
                    if (depth >= (limit - 1u))
                    {
                        goto cont2;
                    }
                    c.put32((way + depth * 4u), next);
                    c.put32((way + (depth + 1u) * 4u), 0xFFFF);
                    c.put32((tried + depth * 4u), (-1));
                    length = reached;
                    depth = depth + 1u;
                    goto cont2;
                }
            }
            c.put8((onWay + static_cast<uint32_t>(here)), 0u);
            c.put32((way + depth * 4u), 0xFFFF);
            depth = depth - 1u;
            if (depth == 0u)
            {
                break;
            }
            length = c.f32((shortest + static_cast<uint32_t>(c.s32((way + (depth - 1u) * 4u))) * 4u));
        }
        cont2:;
        c.loop();
    }
    if (!(found != 0))
    {
        best = c.f32(0x450E7Cu);
    }
    result = best;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0031c1d0.c

// func_0031C1D0
template <class Env>
bool f31C1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dest{};
    uint32_t src{};
    int32_t t1{};
    dest = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    if (src == 0x0u)
    {
        goto done;
    }
    c.call(0x3A50B4u, 0x31C200u, {I(src), I(0x450E88u), I(4)}); // func_003A50B4
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x31C238u, 0x31C218u, {I(dest), I((src + 0x4u)), I((src + 0x20u))}); // func_0031C238
done:
    return c.leave();
}

// ---- src/cod/0031c238.c

// func_0031C238
template <class Env>
bool f31C238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t h{};
    uint32_t base{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    d = static_cast<uint32_t>(c.arg(0));
    h = static_cast<uint32_t>(c.arg(1));
    base = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(c.u8(d)) == 0)
    {
        c.put32((d + 0xCu), (base + static_cast<uint32_t>(c.s32((h + 0x4u)))));
        c.put32((d + 0x4u), (base + static_cast<uint32_t>(c.s32((h + 0xCu)))));
        c.put32((d + 0x14u), (base + static_cast<uint32_t>(c.s32((h + 0x14u)))));
    }
    else
    {
        c.call(0x3A5148u, 0x31C2A0u, {I(c.u32((d + 0xCu))), I((base + static_cast<uint32_t>(c.s32((h + 0x4u))))), I(static_cast<uint32_t>((shl(c.s32(h), 5))))}); // func_003A5148
        c.call(0x3A5148u, 0x31C2C0u, {I(c.u32((d + 0x4u))), I((base + static_cast<uint32_t>(c.s32((h + 0xCu))))), I(static_cast<uint32_t>((mul(c.s32((h + 0x8u)), 12))))}); // func_003A5148
        c.call(0x3A5148u, 0x31C2D8u, {I(c.u32((d + 0x14u))), I((base + static_cast<uint32_t>(c.s32((h + 0x14u))))), I(static_cast<uint32_t>((mul(c.s32((h + 0x10u)), 2))))}); // func_003A5148
    }
    c.put32((d + 0x10u), c.s32(h));
    c.put32((d + 0x8u), c.s32((h + 0x8u)));
    c.put32((d + 0x18u), c.s32((h + 0x10u)));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((d + 0x10u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = (c.u32((d + 0xCu)) + static_cast<uint32_t>(i) * 32u);
            c.put32((t1 + 0x10u), add(c.s32((t1 + 0x10u)), static_cast<int32_t>(c.u32((d + 0x14u)))));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0031c348.c

// func_0031C348
template <class Env>
bool f31C348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0031c350.c

// func_0031C350
template <class Env>
bool f31C350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t rot{};
    uint32_t pl{};
    uint32_t t1{};
    pos = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x31C36Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    if (pos == 0x0u)
    {
        c.putF(0x755880u, c.f32(c.u32((pl + 0xF0u))));
        c.putF(0x755884u, c.f32((c.u32((pl + 0xF0u)) + 0x4u)));
        c.putF(0x755888u, c.f32((c.u32((pl + 0xF0u)) + 0x8u)));
    }
    else
    {
        c.putF(0x755880u, c.f32(pos));
        c.putF(0x755884u, c.f32((pos + 0x4u)));
        c.putF(0x755888u, c.f32((pos + 0x8u)));
    }
    if (rot == 0x0u)
    {
        c.putF(0x75588Cu, c.f32((pl + 0x100u)));
        c.putF(0x755890u, c.f32((pl + 0x104u)));
        c.putF(0x755894u, c.f32((pl + 0x108u)));
    }
    else
    {
        c.putF(0x75588Cu, c.f32(rot));
        c.putF(0x755890u, c.f32((rot + 0x4u)));
        c.putF(0x755894u, c.f32((rot + 0x8u)));
    }
    c.putF(0x75589Cu, c.f32(0x5CB000u));
    c.putF(0x755898u, c.f32(0x5CB004u));
done:
    return c.leave();
}

// func_0031C438
template <class Env>
bool f31C438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pl{};
    uint32_t t1{};
    c.call(0x2DB6B0u, 0x31C450u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    c.putF(c.u32((pl + 0xF0u)), c.f32(0x755880u));
    c.putF((c.u32((pl + 0xF0u)) + 0x4u), c.f32(0x755884u));
    c.putF((c.u32((pl + 0xF0u)) + 0x8u), c.f32(0x755888u));
    c.putF((pl + 0x490u), c.f32(0x755880u));
    c.putF((pl + 0x494u), c.f32(0x755884u));
    c.putF((pl + 0x498u), c.f32(0x755888u));
    c.putF((pl + 0x100u), c.f32(0x75588Cu));
    c.putF((pl + 0x104u), c.f32(0x755890u));
    c.putF((pl + 0x108u), c.f32(0x755894u));
    c.call(0x2A9BF0u, 0x31C4BCu, {I(0x5CB000u)}, {c.f32(0x75589Cu)}); // cHeatSys_UpdateHeatMax
    c.call(0x2A9C58u, 0x31C4C8u, {I(0x5CB000u)}, {c.f32(0x755898u)}); // cHeatSys_SetHeatGage
done:
    return c.leave();
}

// ---- src/cod/0031c5c0.c

// func_0031C5C0
template <class Env>
bool f31C5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pl{};
    uint32_t t1{};
    float angle{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t s_{};
    int32_t t2{};
    __m128 vf4 = c.vf(4);
    c.call(0x2DB6B0u, 0x31C5DCu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    v = (sp + 0x30u);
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
    c.putF((sp + 0x30u), c.f32(0x747A60u));
    c.putF((sp + 0x34u), (fadd(c.f32(0x747A64u), 0.2f)));
    c.putF((sp + 0x38u), c.f32(0x747A68u));
    angle = c.f32(0x747A70u);
    c.put32(0x747A38u, c.s32(0x747A38u) & (-65));
    c.put32(0x747A84u, c.s32(0x747A84u) & (-32769));
    if ((flt(angle, (-3.1415927f)) && flt(3.1415927f, angle)))
    {
        angle = 0.0f;
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 32)
    {
        s_ = (sp + 0x30u);
        vf4 = c.quad(s_);
        c.putQuad((sp + 0x40u), vf4);
        c.putF((sp + 0x44u), fsub(c.f32((sp + 0x44u)), 5.0f));
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), 1);
        c.call(0x131E10u, 0x31C700u, {I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x40u)), I(0x0u), I(2), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.putF((sp + 0x34u), c.f32((sp + 0x44u)));
        }
    }
    c.putF(c.u32((pl + 0xF0u)), c.f32((sp + 0x30u)));
    c.putF((c.u32((pl + 0xF0u)) + 0x4u), c.f32((sp + 0x34u)));
    c.putF((c.u32((pl + 0xF0u)) + 0x8u), c.f32((sp + 0x38u)));
    c.putF((pl + 0x104u), angle);
    c.putF((pl + 0x100u), 0.0f);
    c.putF((pl + 0x108u), 0.0f);
    c.putF((pl + 0x490u), c.f32((sp + 0x30u)));
    c.putF((pl + 0x494u), c.f32((sp + 0x34u)));
    c.putF((pl + 0x498u), c.f32((sp + 0x38u)));
    c.putF((pl + 0xB0u), c.f32((sp + 0x30u)));
    c.putF((pl + 0xB4u), c.f32((sp + 0x34u)));
    c.putF((pl + 0xB8u), c.f32((sp + 0x38u)));
    c.putF((pl + 0x30u), c.f32((sp + 0x30u)));
    c.putF((pl + 0x34u), c.f32((sp + 0x34u)));
    c.putF((pl + 0x38u), c.f32((sp + 0x38u)));
    c.call(0x1476D0u, 0x31C794u, {I((pl + 0x80u)), I(c.u32((pl + 0xF0u)))}); // MtxInitTransVec
    c.call(0x147B60u, 0x31C7A8u, {I((pl + 0x80u)), I((pl + 0x80u)), I((pl + 0x100u)), I8(c.u8((pl + 0x140u)))}); // MtxMulRotVec
    c.call(0x149EB8u, 0x31C7B0u, {I(pl)}); // cModel_calcParts
    c.call(0x139DB8u, 0x31C7C4u, {I(0x463050u), I(0x0u), I(0)}); // cPlCamera_SetNormalZoomOutMode
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0031c350.c

// setPlayerPos
template <class Env>
bool f31C7E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    float angle{};
    uint32_t pl{};
    uint32_t t1{};
    uint32_t vt{};
    uint32_t link{};
    uint32_t self{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    pos = static_cast<uint32_t>(c.arg(0));
    angle = c.argF(0);
    c.call(0x2DB6B0u, 0x31C800u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    self = pl;
    {
        t2 = c.u32((self + 0x214u));
        goto end1;
    }
end1:;
    self_2 = pl;
    {
        t3 = c.u32((self_2 + 0x214u));
        goto end2;
    }
end2:;
    c.callAt(c.u32((t2 + 0x74u)), 0x31C81Cu, {I((pl + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t3 + 0x70u)))))), I(pos)});
    self_3 = pl;
    {
        t4 = c.u32((self_3 + 0x214u));
        goto end3;
    }
end3:;
    vt = t4;
    self_4 = (pl + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x78u)))));
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x4u), angle);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.callAt(c.u32((vt + 0x7Cu)), 0x31C84Cu, {I(self_4), I(sp)});
    link = c.u32((pl + 0x68Cu));
    c.putF((pl + 0x30u), c.f32(pos));
    c.putF((pl + 0x34u), c.f32((pos + 0x4u)));
    c.putF((pl + 0x38u), c.f32((pos + 0x8u)));
    if (link != 0x0u)
    {
        c.put32((link + 0x2F0u), c.u32((link + 0x2F0u)) | 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/002dd480.c

// func_0031C890
template <class Env>
bool f31C890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    size = static_cast<uint32_t>(c.arg(0));
    c.call(0x30EE08u, 0x31C8A8u, {I(size), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150830.c

// func_0031C8B8
template <class Env>
bool f31C8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t align{};
    uint32_t result{};
    uint32_t t1{};
    size = static_cast<uint32_t>(c.arg(0));
    align = static_cast<uint32_t>(c.arg(1));
    c.call(0x30EE08u, 0x31C8D0u, {I(size), I(align), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_0031C8E0
template <class Env>
bool f31C8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t align{};
    uint32_t heap{};
    uint32_t result{};
    uint32_t t1{};
    size = static_cast<uint32_t>(c.arg(0));
    align = static_cast<uint32_t>(c.arg(1));
    heap = static_cast<uint32_t>(c.arg(2));
    c.call(0x30EE08u, 0x31C8F0u, {I(size), I(align), I(heap)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031c900.c

// func_0031C900
template <class Env>
bool f31C900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (self != 0x0u)
    {
        p = self;
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x31C918u, {I(t1), I(self)}); // cHeap_free
    }
done:
    return c.leave();
}

// ---- src/cod/0031c928.c

// func_0031C928
template <class Env>
bool f31C928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t block{};
    uint32_t heap{};
    block = static_cast<uint32_t>(c.arg(0));
    heap = static_cast<uint32_t>(c.arg(1));
    if (block != 0x0u)
    {
        c.call(0x2A9680u, 0x31C944u, {I(heap), I(block)}); // cHeap_free
    }
done:
    return c.leave();
}

// ---- src/cod/0031c950.c

// func_0031C950
template <class Env>
bool f31C950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t x0{};
    int16_t y0{};
    int16_t x1{};
    int16_t y1{};
    uint32_t col{};
    uint32_t z{};
    uint32_t t1{};
    x0 = static_cast<int16_t>(c.arg(0));
    y0 = static_cast<int16_t>(c.arg(1));
    x1 = static_cast<int16_t>(c.arg(2));
    y1 = static_cast<int16_t>(c.arg(3));
    col = static_cast<uint32_t>(c.arg(4));
    z = static_cast<uint32_t>(c.arg(5));
    c.putF(sp, toFloat(static_cast<int32_t>(x0)));
    c.putF((sp + 0x4u), toFloat(static_cast<int32_t>(y0)));
    c.putF((sp + 0x8u), unsignedToFloat(z));
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), toFloat(static_cast<int32_t>(x0)));
    c.putF((sp + 0x14u), toFloat(static_cast<int32_t>(y0)));
    c.putF((sp + 0x18u), unsignedToFloat(z));
    c.putF((sp + 0x1Cu), 1.0f);
    c.call(0x31CA58u, 0x31CA38u, {I(col)}); // convColor
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x15F0B8u, 0x31CA4Cu, {I(sp), I(1u), I(t1), I(1)}); // Draw_Line_sc
done:
    return c.leave();
}

// ---- src/cod/0015b0c0.c

// convColor
template <class Env>
bool f31CA58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v1{};
    uint32_t v0{};
    uint32_t a1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = (a0 >> 16);
    v0 = (a0 & 0xFF000000u);
    a1 = (a0 & 0xFFu);
    v1 = (v1 & 0xFFu);
    a0 = (a0 & 0xFF00u);
    v0 = (v0 | v1);
    a1 = (a1 << 16);
    v0 = (v0 | a0);
    v0 = (v0 | a1);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31CA88.c

// func_0031CA88
template <class Env>
bool f31CA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pts{};
    int16_t n{};
    uint32_t col{};
    uint32_t z{};
    uint32_t v{};
    uint32_t t1{};
    uint32_t p{};
    int32_t i{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    pts = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int16_t>(c.arg(1));
    col = static_cast<uint32_t>(c.arg(2));
    z = static_cast<uint32_t>(c.arg(3));
    t1 = km_alloca(c, (static_cast<uint32_t>((shl(static_cast<int32_t>(n), 7))) >> 3));
    v = t1;
    p = v;
    i = static_cast<int32_t>(n);
    for (;;)
    {
        {
            c.putF(p, toFloat(static_cast<int32_t>(c.s16(pts))));
            c.putF((p + 0x4u), toFloat(static_cast<int32_t>(c.s16((pts + 0x2u)))));
            c.putF((p + 0x8u), unsignedToFloat(z));
            c.putF((p + 0xCu), 1.0f);
            pts = pts + (static_cast<uint32_t>(2) * 2u);
            p = p + 16u;
        }
        t2 = sub(i, 1);
        i = t2;
        if (!(t2 != 0)) break;
        c.loop();
    }
    t4 = static_cast<uint32_t>((sub(static_cast<int32_t>(n), 1)));
    c.call(0x31CA58u, 0x31CB4Cu, {I(col)}); // convColor
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x15F0B8u, 0x31CB60u, {I(v), I(t4), I(t3), I(1)}); // Draw_Line_sc
done:
    return c.leave();
}

// ---- src/cod/0031cb80.c

// func_0031CB80
template <class Env>
bool f31CB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pts{};
    uint32_t col{};
    uint32_t z{};
    int32_t i{};
    uint32_t p{};
    int32_t t1{};
    uint32_t t2{};
    pts = static_cast<uint32_t>(c.arg(0));
    col = static_cast<uint32_t>(c.arg(1));
    z = static_cast<uint32_t>(c.arg(2));
    i = 4;
    p = sp;
    for (;;)
    {
        {
            c.putF(p, toFloat(static_cast<int32_t>(c.s16(pts))));
            c.putF((p + 0x4u), toFloat(static_cast<int32_t>(c.s16((pts + 0x2u)))));
            c.putF((p + 0x8u), (fadd(unsignedToFloat(z), 65528.0f)));
            c.putF((p + 0xCu), 1.0f);
            pts = pts + (static_cast<uint32_t>(2) * 2u);
            p = p + 16u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != 0)) break;
        c.loop();
    }
    c.call(0x31CA58u, 0x31CC24u, {I(col)}); // convColor
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x15F2B0u, 0x31CC30u, {I(sp), I(t2)}); // Draw_Poly_sc
done:
    return c.leave();
}

// ---- src/cod/0031cc48.c

// func_0031CC48
template <class Env>
bool f31CC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t g{};
    uint32_t dvd{};
    uint8_t area{};
    int32_t req{};
    int32_t t1{};
    g = 0x7474A0u;
    area = c.u8((g + 0x5B1u));
    c.call(0x3A6C58u, 0x31CC7Cu, {I(sp), I(0x450EC0u), I(static_cast<int32_t>(area)), I(static_cast<int32_t>(area)), I(static_cast<int32_t>(c.u8((g + 0x5B0u))))}); // func_003A6C58
    dvd = 0x583F20u;
    c.call(0x200DF8u, 0x31CCACu, {I(dvd), I(sp), I((g + 0x5ACu)), I(0x754220u), I(0), I((sp + 0x40u)), I(0), I(0)}); // cDvd_ReadAllocSized
    t1 = static_cast<int32_t>(c.v0());
    req = t1;
    c.call(0x201108u, 0x31CCB8u, {I(dvd), I(req)}); // cDvd_CheckWaitFrame
    c.put32(0x7558A0u, static_cast<int32_t>(c.u32((g + 0x5ACu))));
    c.put32(0x7558A4u, c.s32((sp + 0x40u)));
done:
    return c.leave();
}

// ---- src/cod/00313030.c

// SearchData
template <class Env>
bool f31CCF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t table{};
    uint32_t key{};
    uint32_t nth{};
    uint32_t count{};
    uint32_t i{};
    uint32_t seen{};
    uint32_t tag{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    table = static_cast<uint32_t>(c.arg(0));
    key = static_cast<uint32_t>(c.arg(1));
    nth = static_cast<uint32_t>(c.arg(2));
    if (table == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    count = c.u32(table);
    seen = 0u;
    tag = (table + count * 4u);
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i <= count)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            tag = tag + static_cast<uint32_t>(4);
            c.call(0x3A5678u, 0x31CD6Cu, {I(tag), I(key)}); // func_003A5678
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                t2 = seen;
                seen = t2 + 1u;
                if (t2 == nth)
                {
                    result = (c.u32((table + i * 4u)) + table);
                    c.loop();
                    goto done;
                }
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

// ---- src/cod/0031cdc0.c

// SearchDataByTwoNames
template <class Env>
bool f31CDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pack{};
    uint32_t nameA{};
    uint32_t nameB{};
    int32_t nth{};
    int32_t found{};
    uint32_t i{};
    uint32_t n{};
    uint32_t name{};
    uint32_t v{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    pack = static_cast<uint32_t>(c.arg(0));
    nameA = static_cast<uint32_t>(c.arg(1));
    nameB = static_cast<uint32_t>(c.arg(2));
    nth = static_cast<int32_t>(c.arg(3));
    if (pack == 0x0u)
    {
        result = 0;
        goto done;
    }
    n = c.u32(pack);
    found = 0;
    name = (pack + n * 4u);
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i <= n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = name + 4u;
            name = t1;
            v = c.u32(t1);
            if (((v == c.u32(nameA)) || (v == c.u32(nameB))))
            {
                if (found == nth)
                {
                    result = static_cast<int32_t>((c.u32((pack + i * 4u)) + static_cast<uint32_t>(static_cast<int32_t>(pack))));
                    c.loop();
                    goto done;
                }
                found = add(found, 1);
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

// ---- src/cod/0031ce38.c

// SearchCameraData
template <class Env>
bool f31CE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t key{};
    uint32_t found{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    key = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x31CE60u, {I(c.u32(0x747A4Cu)), I(0x450ED8u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    found = t1;
    if (found == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x31CCF0u, 0x31CE74u, {I(found), I(key), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031ce90.c

// func_0031CE90
template <class Env>
bool f31CE90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// func_0031CE98
template <class Env>
bool f31CE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x31CE90u, 0x31CEACu, {I(1), I(0xFFFF)}); // func_0031CE90
done:
    return c.leave();
}

// ---- src/cod/0031ceb8.c

// func_0031CEB8
template <class Env>
bool f31CEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x747B10u, 0x3124);
    c.put32(0x747B14u, 1643);
    c.call(0x30F2B0u, 0x31CEE4u, {I(0xD8A9523Du)}); // func_0030F2B0
done:
    return c.leave();
}

// ---- src/cod/001fd308.c

// Rnd
template <class Env>
bool f31CEF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v0{};
    int32_t result{};
    v0 = static_cast<uint32_t>((mul(static_cast<int32_t>(static_cast<uint16_t>(c.u32(0x747B10u))), 5)));
    v0 = (((v0 & 0xFFu) << 8) + ((v0 & 0xFF00u) >> 8));
    c.put32(0x747B10u, v0);
    result = static_cast<int32_t>(static_cast<uint8_t>(c.u32(0x747B10u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031cf30.c

// func_0031CF30
template <class Env>
bool f31CF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float result_{};
    float t1{};
    float result{};
    c.call(0x31CF78u, 0x31CF40u, {}); // func_0031CF78
    t1 = c.f0();
    result_ = t1;
    if (fle(result_, 0.0f))
    {
        result_ = (fadd(result_, 1.0f));
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0031cf78.c

// func_0031CF78
template <class Env>
bool f31CF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t v{};
    float result{};
    v = (mul(c.s32(0x747B14u), 0x10DCD));
    c.put32(0x747B14u, v);
    result = (fmul((fmul(unsignedToFloat(static_cast<uint32_t>(v)), 2.3283064e-10f)), 2.0f));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- edits/31CFE0.c

// irand
template <class Env>
bool f31CFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    int32_t t1{};
    int32_t t2{};
    c.call(0x30F348u, 0x31CFF0u, {}); // func_0030F348
    t1 = static_cast<int32_t>(c.v0());
    t2 = km_roll(c, t1);
    result = static_cast<uint32_t>(t2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/31D000.c

// fRand0_1
template <class Env>
bool f31D000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float result{};
    float t1{};
    float t2{};
    c.call(0x30F518u, 0x31D010u, {}); // func_0030F518
    t1 = c.f0();
    t2 = km_roll_float(c, t1);
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- edits/31D020.c

// fRand1_1
template <class Env>
bool f31D020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float f{};
    float t1{};
    float t2{};
    float result{};
    c.call(0x30F518u, 0x31D030u, {}); // func_0030F518
    t1 = c.f0();
    t2 = km_roll_float(c, t1);
    f = (fsub(t2, 0.5f));
    result = (fadd(f, f));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0031d050.c

// frand
template <class Env>
bool f31D050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float minimum{};
    float maximum{};
    float half{};
    float random{};
    float t1{};
    float result{};
    minimum = c.argF(0);
    maximum = c.argF(1);
    half = (fmul((fsub(maximum, minimum)), 0.5f));
    c.call(0x31D020u, 0x31D078u, {}); // fRand1_1
    t1 = c.f0();
    random = t1;
    minimum = (fadd(minimum, half));
    half = (fmul(half, random));
    result = (fadd(half, minimum));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002744b8.c

// func_0031D098
template <class Env>
bool f31D098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t v{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    v = ((c.u32(p) * 0x19660Du) + 0x3C6EF35Fu);
    c.put32(p, v);
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031d0c0.c

// func_0031D0C0
template <class Env>
bool f31D0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp - 0x10u;
    uint32_t seed{};
    uint32_t value{};
    float result{};
    seed = static_cast<uint32_t>(c.arg(0));
    value = ((c.u32(seed) * 0x19660Du) + 0x3C6EF35Fu);
    c.put32(seed, value);
    c.put32(sp, ((value & 0x7FFFFFu) | 0x3F800000u));
    result = (fsub(c.f32(sp), 1.0f));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001ff0d8.c

// func_0031D108
template <class Env>
bool f31D108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp - 0x10u;
    uint32_t seed{};
    uint32_t s{};
    float result{};
    seed = static_cast<uint32_t>(c.arg(0));
    s = ((c.u32(seed) * 0x19660Du) + 0x3C6EF35Fu);
    c.put32(seed, s);
    c.put32(sp, ((s & 0x7FFFFFu) | 0x3F800000u));
    result = (fsub((fsub((fadd(c.f32(sp), c.f32(sp))), 2.0f)), 1.0f));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0031d168.c

// func_0031D168
template <class Env>
bool f31D168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t seed{};
    float minimum{};
    float maximum{};
    float half{};
    float random{};
    float t1{};
    float result{};
    seed = static_cast<uint32_t>(c.arg(0));
    minimum = c.argF(0);
    maximum = c.argF(1);
    half = (fmul((fsub(maximum, minimum)), 0.5f));
    c.call(0x31D108u, 0x31D190u, {I(seed)}); // func_0031D108
    t1 = c.f0();
    random = t1;
    minimum = (fadd(minimum, half));
    half = (fmul(half, random));
    result = (fadd(half, minimum));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002fab88.c

// func_0031D1B0
template <class Env>
bool f31D1B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    int32_t i{};
    uint32_t base{};
    uint32_t r{};
    int32_t flag{};
    uint32_t w{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    c.put8(0x747AA0u, 0u);
    n = 32;
    once0 = 0u;
    for (;;)
    {
        if (!(n != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((0x7558A8u + static_cast<uint32_t>((sub(n, 1))) * 8u), 0);
            c.put32(((0x7558A8u + static_cast<uint32_t>((sub(n, 1))) * 8u) + 0x4u), 0);
            c.put32((0x7559A8u + static_cast<uint32_t>((sub(n, 1))) * 4u), 0);
        }
        n = sub(n, 1);
    }
    w = 0x7474A0u;
    c.call(0x31CCF0u, 0x31D230u, {I(c.u32((w + 0x5ACu))), I(0x450EF0u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    base = t1;
    flag = 1;
    c.call(0x31CCF0u, 0x31D248u, {I(base), I(0x450EF8u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    r = t2;
    c.put32((w + 0x5FCu), r);
    if (r == 0x0u)
    {
        c.call(0x31CCF0u, 0x31D264u, {I(base), I(0x450F00u), I(0)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((w + 0x5FCu), t3);
        flag = 0;
    }
    i = 0;
    L2_loop:;
    c.call(0x31CCF0u, 0x31D280u, {I(base), I(0x450F08u), I(i)}); // SearchData
    t4 = static_cast<uint32_t>(c.v0());
    r = t4;
    if (r == 0x0u)
    {
        goto done;
    }
    c.call(0x31D658u, 0x31D290u, {I(r), I8(static_cast<uint8_t>(flag))}); // func_0031D658
    i = add(i, 1);
    c.loop();
    goto L2_loop;
done:
    return c.leave();
}

// ---- src/cod/0031d2b8.c

// func_0031D2B8
template <class Env>
bool f31D2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c.put32((0x7558A8u + c.u8(0x747AA0u) * 8u), a);
    c.put32(((0x7558A8u + c.u8(0x747AA0u) * 8u) + 0x4u), b);
    c.put8(0x747AA0u, static_cast<uint8_t>(c.u8(0x747AA0u) + 1));
done:
    return c.leave();
}

// ---- src/cod/0031d2f8.c

// func_0031D2F8
template <class Env>
bool f31D2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t model{};
    int32_t idx{};
    uint32_t node{};
    uint32_t data{};
    int32_t b{};
    uint32_t t1{};
    model = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    data = static_cast<uint32_t>(c.s32((0x7558A8u + static_cast<uint32_t>(idx) * 8u)));
    b = c.s32(((0x7558A8u + static_cast<uint32_t>(idx) * 8u) + 0x4u));
    if (data == 0x0u)
    {
        goto done;
    }
    if (b == 0)
    {
        goto done;
    }
    c.call(0x149310u, 0x31D344u, {}); // GetActiveState_149310
    t1 = static_cast<uint32_t>(c.v0());
    node = t1;
    c.call(0x1F8A40u, 0x31D350u, {I(sp)}); // cBoundingBox
    c.call(0x148420u, 0x31D374u, {I(node), I(data), I(b), I(0x1001000), I(1), I(sp), I(0x0u)}); // cModelNode_setupAlloc
    c.call(0x1485A0u, 0x31D398u, {I(node), I(data), I(b), I(0x1001000), I(1), I(sp), I(c.s32((model + 0x288u)))}); // func_001485A0
    c.call(0x14B640u, 0x31D3A8u, {I(model), I(node), I(sp)}); // cModel_addMesh
    c.call(0x1F8A60u, 0x31D3B4u, {I(sp), I(2)}); // cBoundingBox__dtor
done:
    return c.leave();
}

// ---- ours/31D3D0.c

// func_0031D3D0
template <class Env>
bool f31D3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t set_{};
    int32_t mesh{};
    int32_t idx{};
    uint8_t hide{};
    uint32_t made{};
    uint32_t obj{};
    uint32_t node{};
    uint8_t f43{};
    int32_t flags{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t d_3{};
    uint32_t s_3{};
    set_ = static_cast<uint32_t>(c.arg(0));
    mesh = static_cast<int32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    hide = static_cast<uint8_t>(c.arg(3));
    c.call(0x30FA98u, 0x31D414u, {I(0), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    made = t1;
    if (made != 0x0u)
    {
        c.call(0x31FAE8u, 0x31D450u, {I(c.u32((c.u32((made + 0x214u)) + 0x4u))), I(0x319FC8u), I(1), I((made + static_cast<uint32_t>(static_cast<int32_t>(c.s16(c.u32((made + 0x214u))))))), I(0x14E8D8u), I(made)}); // __dynamic_cast
        t2 = static_cast<uint32_t>(c.v0());
        t3 = t2;
    }
    else
    {
        t3 = 0x0u;
    }
    obj = t3;
    f43 = c.u8((set_ + 0x43u));
    flags = (((static_cast<int32_t>(hide) != 0 ? 0x2000000 : 0) | 0x1000000) | 0x1000);
    c.call(0x149310u, 0x31D46Cu, {}); // GetActiveState_149310
    t4 = static_cast<uint32_t>(c.v0());
    node = t4;
    c.call(0x1F8A40u, 0x31D484u, {I((sp + 0x10u))}); // cBoundingBox
    c.call(0x148420u, 0x31D4A4u, {I(node), I(static_cast<uint32_t>(mesh)), I(0), I(flags), I(1), I((sp + 0x10u)), I(0x0u)}); // cModelNode_setupAlloc
    c.call(0x14B640u, 0x31D4B4u, {I(obj), I(node), I((sp + 0x10u))}); // cModel_addMesh
    c.put32((node + 0x414u), set_);
    c.put32((obj + 0x320u), set_);
    if (c.s32(0x747A9Cu) != 0)
    {
        c.put32((obj + 0x250u), c.s32((obj + 0x250u)) | 0x400080);
    }
    if ((c.u32((set_ + 0x34u)) & 0x400000u) != 0)
    {
        c.call(0x31D2B8u, 0x31D4FCu, {I(mesh), I(0)}); // func_0031D2B8
    }
    c.put32((obj + 0x2F8u), idx);
    c.put8((obj + 0x2FDu), static_cast<int8_t>(f43));
    c.put32((obj + 0x250u), c.s32((obj + 0x250u)) | 1024);
    v = (sp + 0x30u);
    x = c.f32((set_ + 0x10u));
    y = c.f32((set_ + 0x14u));
    z = c.f32((set_ + 0x18u));
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    d = (obj + 0x110u);
    s = (sp + 0x30u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    v_2 = (sp + 0x30u);
    x_2 = c.f32((set_ + 0x1Cu));
    y_2 = c.f32((set_ + 0x20u));
    z_2 = c.f32((set_ + 0x24u));
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    d_2 = (obj + 0x100u);
    s_2 = (sp + 0x30u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    v_3 = (sp + 0x30u);
    x_3 = c.f32((set_ + 0x28u));
    y_3 = c.f32((set_ + 0x2Cu));
    z_3 = c.f32((set_ + 0x30u));
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    d_3 = c.u32((obj + 0xF0u));
    s_3 = (sp + 0x30u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.call(0x1F7DA0u, 0x31D5D8u, {I((obj + 0x100u))}); // Adjust_theta_vec
    c.call(0x14C328u, 0x31D5E0u, {I(obj)}); // func_0014C328
    c.callAt(c.u32((c.u32((obj + 0x214u)) + 0x44u)), 0x31D5F4u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj + 0x214u)) + 0x40u))))))});
    c.call(0x149EB8u, 0x31D5FCu, {I(obj)}); // cModel_calcParts
    if ((c.u32((obj + 0x350u)) & 0x20000000u) != 0)
    {
        c.call(0x3129D0u, 0x31D61Cu, {I(0x754C50u), I(obj)}); // cObjPtrArrayWrapper_pushBack
    }
    c.call(0x1F8A60u, 0x31D628u, {I((sp + 0x10u)), I(2)}); // cBoundingBox__dtor
done:
    return c.leave();
}

// ---- src/cod/0031d2b8.c

// func_0031D658
template <class Env>
bool f31D658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t grp{};
    uint8_t hide{};
    int32_t i{};
    uint32_t ent{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    grp = static_cast<uint32_t>(c.arg(0));
    hide = static_cast<uint8_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((grp + 0x8u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ent = static_cast<uint32_t>((add(c.s32(((grp + static_cast<uint32_t>(i) * 4u) + 0x10u)), static_cast<int32_t>(grp))));
            c.call(0x31D3D0u, 0x31D6B0u, {I(ent), I((add(c.s32(ent), static_cast<int32_t>(ent)))), I(i), I8(hide)}); // func_0031D3D0
        }
        i = add(i, 1);
    }
    result = static_cast<int32_t>(c.u16((grp + 0x8u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31D778.c

// func_0031D778
template <class Env>
bool f31D778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t nobjs{};
    uint32_t result_{};
    uint32_t total_bytes{};
    uint32_t bytes_left{};
    uint32_t found_list{};
    uint32_t found{};
    uint32_t found_size{};
    uint32_t result{};
    uint32_t bytes_to_get{};
    uint32_t my_free_list{};
    uint32_t idx{};
    uint32_t t1{};
    uint32_t i{};
    uint32_t my_free_list_2{};
    uint32_t p{};
    uint32_t idx_2{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    size = static_cast<uint32_t>(c.arg(0));
    nobjs = static_cast<uint32_t>(c.arg(1));
    L1_again:;
    total_bytes = (size * static_cast<uint32_t>(c.s32(nobjs)));
    bytes_left = static_cast<uint32_t>(static_cast<int32_t>(c.u32(0x3C4078u) - c.u32(0x3C4074u)));
    if (bytes_left >= total_bytes)
    {
        result_ = c.u32(0x3C4074u);
        c.put32(0x3C4074u, c.u32(0x3C4074u) + total_bytes);
        result = result_;
        goto done;
    }
    else
    {
        if (bytes_left >= size)
        {
            c.put32(nobjs, static_cast<int32_t>((quotient(bytes_left, size))));
            total_bytes = (size * static_cast<uint32_t>(c.s32(nobjs)));
            result_ = c.u32(0x3C4074u);
            c.put32(0x3C4074u, c.u32(0x3C4074u) + total_bytes);
            result = result_;
            goto done;
        }
        else
        {
            bytes_to_get = ((2u * total_bytes) + (((c.u32(0x3C407Cu) >> 4) + 7u) & 0xFFFFFFF8u));
            if (bytes_left > 0u)
            {
                idx = (quotient((bytes_left + 7u), 8u));
                idx = (idx - 1u);
                my_free_list = (0x3C4030u + idx * 4u);
                c.put32(c.u32(0x3C4074u), c.u32(my_free_list));
                c.put32(my_free_list, c.u32(0x3C4074u));
            }
            c.call(0x3A7C70u, 0x31D878u, {I(bytes_to_get)}); // func_003A7C70
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(0x3C4074u, t1);
            if (0x0u == c.u32(0x3C4074u))
            {
                i = size;
                once0 = 0u;
                for (;;)
                {
                    if (!(i <= 0x80u)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        idx_2 = (quotient((i + 7u), 8u));
                        idx_2 = (idx_2 - 1u);
                        my_free_list_2 = (0x3C4030u + idx_2 * 4u);
                        p = c.u32(my_free_list_2);
                        if (0x0u != p)
                        {
                            found_list = my_free_list_2;
                            found = p;
                            found_size = i;
                            c.loop();
                            goto L3_take;
                        }
                    }
                    i = i + 8u;
                }
                c.put32(0x3C4078u, 0x0u);
                c.call(0x3A7C70u, 0x31D8D0u, {I(bytes_to_get)}); // func_003A7C70
                t2 = static_cast<uint32_t>(c.v0());
                r = t2;
                if (0x0u == r)
                {
                    c.call(0x31D6E8u, 0x31D8E0u, {I(bytes_to_get)}); // func_0031D6E8
                    t3 = static_cast<uint32_t>(c.v0());
                    r = t3;
                }
                c.put32(0x3C4074u, r);
            }
            c.put32(0x3C407Cu, c.u32(0x3C407Cu) + bytes_to_get);
            c.put32(0x3C4078u, (c.u32(0x3C4074u) + bytes_to_get));
            c.loop();
            goto L1_again;
        }
    }
    L3_take:;
    c.put32(found_list, c.u32(found));
    c.put32(0x3C4074u, found);
    c.put32(0x3C4078u, (c.u32(0x3C4074u) + found_size));
    c.loop();
    goto L1_again;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31D928.c

// func_0031D928
template <class Env>
bool f31D928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t chunk{};
    uint32_t t1{};
    uint32_t current_obj{};
    uint32_t next_obj{};
    uint32_t idx{};
    int32_t i{};
    uint32_t result{};
    n = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, 20);
    c.call(0x31D778u, 0x31D948u, {I(n), I(sp)}); // func_0031D778
    t1 = static_cast<uint32_t>(c.v0());
    chunk = t1;
    if (1 == c.s32(sp))
    {
        result = chunk;
        goto done;
    }
    idx = (quotient((n + 7u), 8u));
    idx = (idx - 1u);
    current_obj = (chunk + n);
    c.put32((0x3C4030u + idx * 4u), current_obj);
    next_obj = (current_obj + n);
    i = 1;
    if ((sub(c.s32(sp), 1)) != i)
    {
        for (;;)
        {
            {
                c.put32(current_obj, next_obj);
                i = add(i, 1);
                current_obj = next_obj;
                next_obj = (current_obj + n);
            }
            if (!((sub(c.s32(sp), 1)) != i)) break;
            c.loop();
        }
    }
    c.put32(current_obj, 0x0u);
    result = chunk;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031d9f0.c

// func_0031D9F0
template <class Env>
bool f31D9F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t p{};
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
    p = 0x755BC0u;
    c.put8((p + 0x2u), 20);
    c.put16((p + 0x4u), 1000);
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// Forward31D9F0_31DA28
template <class Env>
bool f31DA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x31D9F0u, 0x31DA3Cu, {I(1), I(0xFFFF)}); // func_0031D9F0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031da48.c

// __do_global_dtors
template <class Env>
bool f31DA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] uint32_t once0{};
    once0 = 0u;
    for (;;)
    {
        if (!(c.u32(c.u32(0x3C4080u)) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(0x3C4080u, c.u32(0x3C4080u) + 4u);
            c.callAt(c.u32((c.u32(0x3C4080u) - 0x4u)), 0x31DA7Cu, {});
        }
    }
done:
    return c.leave();
}

// __do_global_ctors
template <class Env>
bool f31DAA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint64_t nptrs{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    for (;;)
    {
        {
            nptrs = static_cast<uint64_t>(static_cast<int32_t>(c.u32(0x3FC880u)));
            if (nptrs == UINT64_C(0xFFFFFFFFFFFFFFFF))
            {
                nptrs = UINT64_C(0x0);
                once0 = 0u;
                for (;;)
                {
                    if (!(c.u32((0x3FC880u + static_cast<uint32_t>((nptrs + UINT64_C(0x1))) * 4u)) != 0x0u)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                    }
                    nptrs = nptrs + 1u;
                }
            }
            i = static_cast<uint32_t>(nptrs);
            once1 = 0u;
            for (;;)
            {
                if (!(i >= 1u)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.callAt(c.u32((0x3FC880u + i * 4u)), 0x31DB34u, {});
                }
                i = i - 1u;
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0031db50.c

// __main
template <class Env>
bool f31DB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x755BC8u) == 0)
    {
        c.put32(0x755BC8u, 1);
        c.tail(0x31DAA0u, {}); // __do_global_ctors
    }
done:
    return c.leave();
}

// ---- src/cod/0031db70.c

// exit
template <class Env>
bool f31DB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x31DA48u, 0x31DB84u, {I(obj)}); // __do_global_dtors
    c.call(0x3A62B0u, 0x31DB8Cu, {}); // func_003A62B0
    c.tail(0x100248u, {I(obj)}); // _exit
done:
    return c.leave();
}

// ---- ours/31DBA0.c

// __fixunssfdi
template <class Env>
bool f31DBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float original_a{};
    uint64_t a{};
    uint64_t t1{};
    uint64_t d{};
    uint64_t v{};
    int32_t t2{};
    uint64_t result{};
    uint64_t t3{};
    uint32_t t4{};
    uint64_t t5{};
    uint64_t t6{};
    uint64_t t7{};
    uint64_t t8{};
    int32_t t9{};
    uint64_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    original_a = c.argF(0);
    c.call(0x31EDD0u, 0x31DBB8u, {}, {original_a}); // fptodp
    t1 = static_cast<uint64_t>(c.v0());
    a = t1;
    c.call(0x31E870u, 0x31DBC8u, {I(a), I(UINT64_C(0x0))}); // dpcmp
    t2 = static_cast<int32_t>(c.v0());
    if (t2 < 0)
    {
        result = UINT64_C(0x0);
        goto done;
    }
    c.call(0x31E348u, 0x31DBE0u, {I(a), I(UINT64_C(0x3DF0000000000000))}); // dpmul
    t3 = static_cast<uint64_t>(c.v0());
    c.call(0x31EA10u, 0x31DBE8u, {I(t3)}); // dptoul
    t4 = static_cast<uint32_t>(c.v0());
    v = (static_cast<uint64_t>(t4) << 32);
    if (static_cast<int64_t>(v) >= INT64_C(0))
    {
        c.call(0x31DC98u, 0x31DBFCu, {I(v)}); // __floatdidf
        t5 = static_cast<uint64_t>(c.v0());
        d = t5;
    }
    else
    {
        c.call(0x31DC98u, 0x31DC10u, {I(((v >> 1) | (v & UINT64_C(0x1))))}); // __floatdidf
        t6 = static_cast<uint64_t>(c.v0());
        d = t6;
        c.call(0x31E288u, 0x31DC1Cu, {I(d), I(d)}); // dpadd
        t7 = static_cast<uint64_t>(c.v0());
        d = t7;
    }
    c.call(0x31E2E0u, 0x31DC28u, {I(a), I(d)}); // dpsub
    t8 = static_cast<uint64_t>(c.v0());
    a = t8;
    c.call(0x31E870u, 0x31DC3Cu, {I(a), I(UINT64_C(0x0))}); // dpcmp
    t9 = static_cast<int32_t>(c.v0());
    if (t9 < 0)
    {
        c.call(0x31E2E0u, 0x31DC4Cu, {I(UINT64_C(0x0)), I(a)}); // dpsub
        t10 = static_cast<uint64_t>(c.v0());
        c.call(0x31EA10u, 0x31DC54u, {I(t10)}); // dptoul
        t11 = static_cast<uint32_t>(c.v0());
        v = v - static_cast<uint64_t>(t11);
    }
    else
    {
        c.call(0x31EA10u, 0x31DC6Cu, {I(a)}); // dptoul
        t12 = static_cast<uint32_t>(c.v0());
        v = v + static_cast<uint64_t>(t12);
    }
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31DC98.c

// __floatdidf
template <class Env>
bool f31DC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t u{};
    uint64_t d{};
    uint64_t low{};
    int32_t lo{};
    uint64_t t1{};
    uint64_t t2{};
    uint64_t t3{};
    uint64_t t4{};
    uint64_t t5{};
    uint64_t result{};
    uint64_t t6{};
    u = static_cast<int64_t>(c.arg(0));
    c.call(0x31E8C0u, 0x31DCC0u, {I(static_cast<int32_t>((u >> 32)))}); // litodp
    t1 = static_cast<uint64_t>(c.v0());
    d = t1;
    c.call(0x31E348u, 0x31DCCCu, {I(d), I(UINT64_C(0x40F0000000000000))}); // dpmul
    t2 = static_cast<uint64_t>(c.v0());
    d = t2;
    c.call(0x31E348u, 0x31DCD8u, {I(d), I(UINT64_C(0x40F0000000000000))}); // dpmul
    t3 = static_cast<uint64_t>(c.v0());
    d = t3;
    lo = static_cast<int32_t>((static_cast<uint64_t>(u) & UINT64_C(0xFFFFFFFF)));
    c.call(0x31E8C0u, 0x31DCF8u, {I(lo)}); // litodp
    t4 = static_cast<uint64_t>(c.v0());
    low = t4;
    if (lo < 0)
    {
        c.call(0x31E288u, 0x31DD10u, {I(low), I(UINT64_C(0x41F0000000000000))}); // dpadd
        t5 = static_cast<uint64_t>(c.v0());
        low = t5;
    }
    c.call(0x31E288u, 0x31DD1Cu, {I(d), I(low)}); // dpadd
    t6 = static_cast<uint64_t>(c.v0());
    result = t6;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31DE10.c

// __muldi3
template <class Env>
bool f31DE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t u{};
    int64_t v{};
    uint32_t ul{};
    uint32_t vl{};
    uint32_t uh{};
    uint32_t vh{};
    uint64_t low{};
    uint32_t high{};
    int64_t result{};
    u = static_cast<int64_t>(c.arg(0));
    v = static_cast<int64_t>(c.arg(1));
    ul = static_cast<uint32_t>(u);
    vl = static_cast<uint32_t>(v);
    uh = static_cast<uint32_t>((static_cast<uint64_t>(u) >> 32));
    vh = static_cast<uint32_t>((static_cast<uint64_t>(v) >> 32));
    low = (static_cast<uint64_t>(ul) * static_cast<uint64_t>(vl));
    high = (static_cast<uint32_t>((low >> 32)) + ((ul * vh) + (uh * vl)));
    result = static_cast<int64_t>(((low & UINT64_C(0xFFFFFFFF)) | (static_cast<uint64_t>(high) << 32)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100248.c

// __pure_virtual
template <class Env>
bool f31DE70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x320280u, {}); // __terminate
done:
    return c.leave();
}

// ---- ours/31DE78.c

// __pack_d
template <class Env>
bool f31DE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    uint64_t fraction{};
    int32_t sign{};
    int32_t exp{};
    int32_t shift{};
    uint64_t result{};
    src = static_cast<uint32_t>(c.arg(0));
    fraction = c.u64((src + 0x10u));
    sign = static_cast<int32_t>(c.u32((src + 0x4u)));
    exp = 0;
    if (c.u32(src) < 2u)
    {
        exp = 2047;
        fraction = fraction | UINT64_C(0x8000000000000);
    }
    else
    {
        if (c.u32(src) == 4u)
        {
            exp = 2047;
            fraction = UINT64_C(0x0);
        }
        else
        {
            if (c.u32(src) == 2u)
            {
                fraction = UINT64_C(0x0);
            }
            else
            {
                if (fraction != UINT64_C(0x0))
                {
                    if (c.s32((src + 0x8u)) < (-1022))
                    {
                        shift = (sub((-1022), c.s32((src + 0x8u))));
                        if (shift > 56)
                        {
                            fraction = UINT64_C(0x0);
                        }
                        else
                        {
                            fraction = fraction >> (static_cast<uint32_t>(shift) & 63u);
                        }
                        fraction = fraction >> 8;
                    }
                    else
                    {
                        if (c.s32((src + 0x8u)) > 1023)
                        {
                            exp = 2047;
                            fraction = UINT64_C(0x0);
                        }
                        else
                        {
                            exp = (add(c.s32((src + 0x8u)), 1023));
                            if ((fraction & UINT64_C(0xFF)) == UINT64_C(0x80))
                            {
                                if ((fraction & UINT64_C(0x100)) != 0)
                                {
                                    fraction = fraction + UINT64_C(0x80);
                                }
                            }
                            else
                            {
                                fraction = fraction + UINT64_C(0x7F);
                            }
                            if (fraction > UINT64_C(0x1FFFFFFFFFFFFFFF))
                            {
                                fraction = fraction >> 1;
                                exp = add(exp, 1);
                            }
                            fraction = fraction >> 8;
                        }
                    }
                }
            }
        }
    }
    result = (((fraction & UINT64_C(0xFFFFFFFFFFFFF)) | (static_cast<uint64_t>((exp & 2047)) << 52)) | (static_cast<uint64_t>((sign & 1)) << 63));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00146978.c

// __unpack_d
template <class Env>
bool f31DFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    uint32_t out{};
    uint64_t x{};
    uint64_t m{};
    uint32_t e{};
    uint64_t sign{};
    src = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    x = c.u64(src);
    sign = (x >> 63);
    m = (x & UINT64_C(0xFFFFFFFFFFFFF));
    e = (static_cast<uint32_t>((x >> 52)) & 0x7FFu);
    c.put32((out + 0x4u), static_cast<int32_t>(sign));
    if (e == 0u)
    {
        c.put32(out, 2);
        for (;;)
        {
            {
            }
            break;
        }
        goto done;
    }
    if (e == 0x7FFu)
    {
        if (m == UINT64_C(0x0))
        {
            c.put32(out, 4);
            goto done;
        }
        if ((m & UINT64_C(0x8000000000000)) != UINT64_C(0x0))
        {
            c.put32(out, 1);
        }
        else
        {
            c.put32(out, 0);
        }
        c.put64((out + 0x10u), m);
        goto done;
    }
    c.put32((out + 0x8u), static_cast<int32_t>((e - 0x3FFu)));
    c.put32(out, 3);
    c.put64((out + 0x10u), ((m << 8) | UINT64_C(0x1000000000000000)));
done:
    return c.leave();
}

// ---- ours/31E048.c

// _fpadd_parts
template <class Env>
bool f31E048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t tmp{};
    int64_t tfraction{};
    uint32_t result{};
    int32_t diff{};
    int32_t a_normal_exp{};
    int32_t b_normal_exp{};
    uint64_t a_fraction{};
    uint64_t b_fraction{};
    [[maybe_unused]] uint32_t once4{};
    [[maybe_unused]] uint32_t once5{};
    [[maybe_unused]] uint32_t once6{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    tmp = static_cast<uint32_t>(c.arg(2));
    if (((c.u32(a) == 0u) || (c.u32(a) == 1u)))
    {
        L1_give_a:;
        result = a;
        goto done;
    }
    if (((c.u32(b) == 0u) || (c.u32(b) == 1u)))
    {
        L2_give_b:;
        result = b;
        goto done;
    }
    if ((c.u32(a) ^ 4u) == 0u)
    {
        if ((((c.u32(b) ^ 4u) == 0u) && (c.u32((a + 0x4u)) != c.u32((b + 0x4u)))))
        {
            result = 0x755BD0u;
            goto done;
        }
        c.loop();
        goto L1_give_a;
    }
    if ((c.u32(b) ^ 4u) == 0u)
    {
        c.loop();
        goto L2_give_b;
    }
    if ((c.u32(b) ^ 2u) == 0u)
    {
        if ((c.u32(a) ^ 2u) == 0u)
        {
            c.copy(tmp, a, 0x18u);
            c.put32((tmp + 0x4u), (c.u32((a + 0x4u)) & c.u32((b + 0x4u))));
            result = tmp;
            goto done;
        }
        c.loop();
        goto L1_give_a;
    }
    if ((c.u32(a) ^ 2u) == 0u)
    {
        c.loop();
        goto L2_give_b;
    }
    a_normal_exp = c.s32((a + 0x8u));
    b_normal_exp = c.s32((b + 0x8u));
    a_fraction = c.u64((a + 0x10u));
    b_fraction = c.u64((b + 0x10u));
    diff = (sub(a_normal_exp, b_normal_exp));
    if (diff < 0)
    {
        diff = sub(int32_t{0}, diff);
    }
    if (diff < 64)
    {
        once4 = 0u;
        for (;;)
        {
            if (!(b_normal_exp < a_normal_exp)) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                b_normal_exp = add(b_normal_exp, 1);
                b_fraction = ((b_fraction & UINT64_C(0x1)) | (b_fraction >> 1));
            }
        }
        once5 = 0u;
        for (;;)
        {
            if (!(a_normal_exp < b_normal_exp)) break;
            if (once5 != 0u) c.loop();
            once5 = 1u;
            {
                a_normal_exp = add(a_normal_exp, 1);
                a_fraction = ((a_fraction & UINT64_C(0x1)) | (a_fraction >> 1));
            }
        }
    }
    else
    {
        if (b_normal_exp < a_normal_exp)
        {
            b_normal_exp = a_normal_exp;
            b_fraction = UINT64_C(0x0);
        }
        else
        {
            a_normal_exp = b_normal_exp;
            a_fraction = UINT64_C(0x0);
        }
    }
    if (c.u32((a + 0x4u)) != c.u32((b + 0x4u)))
    {
        if (c.u32((a + 0x4u)) != 0)
        {
            tfraction = static_cast<int64_t>(((0u - a_fraction) + b_fraction));
        }
        else
        {
            tfraction = static_cast<int64_t>((a_fraction - b_fraction));
        }
        if (tfraction >= INT64_C(0))
        {
            c.put32((tmp + 0x4u), 0u);
            c.put32((tmp + 0x8u), a_normal_exp);
            c.put64((tmp + 0x10u), static_cast<uint64_t>(tfraction));
        }
        else
        {
            c.put32((tmp + 0x4u), 1u);
            c.put32((tmp + 0x8u), a_normal_exp);
            c.put64((tmp + 0x10u), static_cast<uint64_t>(sub(int64_t{0}, tfraction)));
        }
        once6 = 0u;
        for (;;)
        {
            if (!((c.u64((tmp + 0x10u)) < UINT64_C(0x1000000000000000)) && (c.u64((tmp + 0x10u)) != 0))) break;
            if (once6 != 0u) c.loop();
            once6 = 1u;
            {
                c.put64((tmp + 0x10u), c.u64((tmp + 0x10u)) << 1);
                c.put32((tmp + 0x8u), sub(c.s32((tmp + 0x8u)), 1));
            }
        }
    }
    else
    {
        c.put32((tmp + 0x4u), c.u32((a + 0x4u)));
        c.put32((tmp + 0x8u), a_normal_exp);
        c.put64((tmp + 0x10u), (a_fraction + b_fraction));
    }
    c.put32(tmp, 3u);
    if (c.u64((tmp + 0x10u)) >= UINT64_C(0x2000000000000000))
    {
        c.put64((tmp + 0x10u), ((c.u64((tmp + 0x10u)) & UINT64_C(0x1)) | (c.u64((tmp + 0x10u)) >> 1)));
        c.put32((tmp + 0x8u), add(c.s32((tmp + 0x8u)), 1));
    }
    result = tmp;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31E288.c

// dpadd
template <class Env>
bool f31E288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t a0{};
    int64_t a1{};
    int64_t result{};
    uint32_t t1{};
    int64_t t2{};
    a0 = static_cast<int64_t>(c.arg(0));
    a1 = static_cast<int64_t>(c.arg(1));
    c.put64((sp + 0x60u), a0);
    c.put64((sp + 0x68u), a1);
    c.call(0x31DFA8u, 0x31E2A8u, {I((sp + 0x60u)), I(sp)}); // __unpack_d
    c.call(0x31DFA8u, 0x31E2B8u, {I((sp + 0x68u)), I((sp + 0x20u))}); // __unpack_d
    c.call(0x31E048u, 0x31E2C8u, {I(sp), I((sp + 0x20u)), I((sp + 0x40u))}); // _fpadd_parts
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x31DE78u, 0x31E2D0u, {I(t1)}); // __pack_d
    t2 = static_cast<int64_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31E2E0.c

// dpsub
template <class Env>
bool f31E2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint64_t a0{};
    uint64_t a1{};
    uint64_t result{};
    uint32_t t1{};
    uint64_t t2{};
    a0 = static_cast<uint64_t>(c.arg(0));
    a1 = static_cast<uint64_t>(c.arg(1));
    c.put64((sp + 0x60u), a0);
    c.put64((sp + 0x68u), a1);
    c.call(0x31DFA8u, 0x31E300u, {I((sp + 0x60u)), I(sp)}); // __unpack_d
    c.call(0x31DFA8u, 0x31E310u, {I((sp + 0x68u)), I((sp + 0x20u))}); // __unpack_d
    c.put32((sp + 0x24u), c.s32((sp + 0x24u)) ^ 1);
    c.call(0x31E048u, 0x31E32Cu, {I(sp), I((sp + 0x20u)), I((sp + 0x40u))}); // _fpadd_parts
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x31DE78u, 0x31E334u, {I(t1)}); // __pack_d
    t2 = static_cast<uint64_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31E348.c

// dpmul
template <class Env>
bool f31E348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t arg_a{};
    int64_t arg_b{};
    uint32_t res{};
    uint32_t a{};
    uint32_t b{};
    uint32_t tmp{};
    uint32_t t1{};
    uint64_t low{};
    uint64_t high{};
    uint64_t nl{};
    uint64_t nh{};
    uint64_t ml{};
    uint64_t mh{};
    uint64_t pp_ll{};
    int64_t t2{};
    uint64_t pp_hl{};
    int64_t t3{};
    uint64_t pp_lh{};
    int64_t t4{};
    uint64_t pp_hh{};
    int64_t t5{};
    uint64_t res2{};
    uint64_t res0{};
    uint64_t ps_hh__{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int64_t result{};
    int64_t t6{};
    arg_a = static_cast<int64_t>(c.arg(0));
    arg_b = static_cast<int64_t>(c.arg(1));
    c.put64((sp + 0x60u), arg_a);
    c.put64((sp + 0x68u), arg_b);
    c.call(0x31DFA8u, 0x31E384u, {I((sp + 0x60u)), I(sp)}); // __unpack_d
    c.call(0x31DFA8u, 0x31E394u, {I((sp + 0x68u)), I((sp + 0x20u))}); // __unpack_d
    a = sp;
    b = (sp + 0x20u);
    tmp = (sp + 0x40u);
    {
        low = UINT64_C(0x0);
        high = UINT64_C(0x0);
        if (((c.u32(a) == 0u) || (c.u32(a) == 1u)))
        {
            c.put32((a + 0x4u), static_cast<uint32_t>(static_cast<int32_t>(c.u32((a + 0x4u)) != c.u32((b + 0x4u)))));
            t1 = a;
            goto end1;
        }
        if (((c.u32(b) == 0u) || (c.u32(b) == 1u)))
        {
            c.put32((b + 0x4u), static_cast<uint32_t>(static_cast<int32_t>(c.u32((a + 0x4u)) != c.u32((b + 0x4u)))));
            t1 = b;
            goto end1;
        }
        if ((c.u32(a) ^ 4u) == 0u)
        {
            if ((c.u32(b) ^ 2u) == 0u)
            {
                t1 = 0x755BD0u;
                goto end1;
            }
            c.put32((a + 0x4u), static_cast<uint32_t>(static_cast<int32_t>(c.u32((a + 0x4u)) != c.u32((b + 0x4u)))));
            t1 = a;
            goto end1;
        }
        if ((c.u32(b) ^ 4u) == 0u)
        {
            if ((c.u32(a) ^ 2u) == 0u)
            {
                t1 = 0x755BD0u;
                goto end1;
            }
            c.put32((b + 0x4u), static_cast<uint32_t>(static_cast<int32_t>(c.u32((a + 0x4u)) != c.u32((b + 0x4u)))));
            t1 = b;
            goto end1;
        }
        if ((c.u32(a) ^ 2u) == 0u)
        {
            c.put32((a + 0x4u), static_cast<uint32_t>(static_cast<int32_t>(c.u32((a + 0x4u)) != c.u32((b + 0x4u)))));
            t1 = a;
            goto end1;
        }
        if ((c.u32(b) ^ 2u) == 0u)
        {
            c.put32((b + 0x4u), static_cast<uint32_t>(static_cast<int32_t>(c.u32((a + 0x4u)) != c.u32((b + 0x4u)))));
            t1 = b;
            goto end1;
        }
        nl = (c.u64((a + 0x10u)) & UINT64_C(0xFFFFFFFF));
        nh = (c.u64((a + 0x10u)) >> 32);
        ml = (c.u64((b + 0x10u)) & UINT64_C(0xFFFFFFFF));
        mh = (c.u64((b + 0x10u)) >> 32);
        c.call(0x31DE10u, 0x31E460u, {I(static_cast<int64_t>(ml)), I(static_cast<int64_t>(nl))}); // __muldi3
        t2 = static_cast<int64_t>(c.v0());
        pp_ll = static_cast<uint64_t>(t2);
        c.call(0x31DE10u, 0x31E470u, {I(static_cast<int64_t>(mh)), I(static_cast<int64_t>(nl))}); // __muldi3
        t3 = static_cast<int64_t>(c.v0());
        pp_hl = static_cast<uint64_t>(t3);
        c.call(0x31DE10u, 0x31E480u, {I(static_cast<int64_t>(ml)), I(static_cast<int64_t>(nh))}); // __muldi3
        t4 = static_cast<int64_t>(c.v0());
        pp_lh = static_cast<uint64_t>(t4);
        c.call(0x31DE10u, 0x31E490u, {I(static_cast<int64_t>(mh)), I(static_cast<int64_t>(nh))}); // __muldi3
        t5 = static_cast<int64_t>(c.v0());
        pp_hh = static_cast<uint64_t>(t5);
        res2 = UINT64_C(0x0);
        res0 = UINT64_C(0x0);
        ps_hh__ = (pp_hl + pp_lh);
        if (ps_hh__ < pp_hl)
        {
            res2 = res2 + UINT64_C(0x100000000);
        }
        pp_hl = ((ps_hh__ << 32) & UINT64_C(0xFFFFFFFF00000000));
        res0 = (pp_ll + pp_hl);
        if (res0 < pp_ll)
        {
            res2 = res2 + 1u;
        }
        res2 = res2 + (((ps_hh__ >> 32) & UINT64_C(0xFFFFFFFF)) + pp_hh);
        high = res2;
        low = res0;
        c.put32((tmp + 0x8u), (add(c.s32((a + 0x8u)), c.s32((b + 0x8u)))));
        c.put32((tmp + 0x4u), static_cast<uint32_t>(static_cast<int32_t>(c.u32((a + 0x4u)) != c.u32((b + 0x4u)))));
        c.put32((tmp + 0x8u), add(c.s32((tmp + 0x8u)), 4));
        once0 = 0u;
        for (;;)
        {
            if (!(high >= UINT64_C(0x2000000000000000))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32((tmp + 0x8u), add(c.s32((tmp + 0x8u)), 1));
                if ((high & UINT64_C(0x1)) != 0)
                {
                    low = low >> 1;
                    low = low | UINT64_C(0x8000000000000000);
                }
                high = high >> 1;
            }
        }
        once1 = 0u;
        for (;;)
        {
            if (!(high < UINT64_C(0x1000000000000000))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32((tmp + 0x8u), sub(c.s32((tmp + 0x8u)), 1));
                high = high << 1;
                if ((low & UINT64_C(0x8000000000000000)) != 0)
                {
                    high = high | UINT64_C(0x1);
                }
                low = low << 1;
            }
        }
        if ((high & UINT64_C(0xFF)) == UINT64_C(0x80))
        {
            if ((high & UINT64_C(0x100)) != 0)
            {
                high = high + UINT64_C(0x80);
            }
            else
            {
                if (low != 0)
                {
                    high = high + UINT64_C(0x80);
                }
            }
        }
        c.put64((tmp + 0x10u), high);
        c.put32(tmp, 3u);
        t1 = tmp;
        goto end1;
    }
end1:;
    res = t1;
    c.call(0x31DE78u, 0x31E5C4u, {I(res)}); // __pack_d
    t6 = static_cast<int64_t>(c.v0());
    result = t6;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31E5F0.c

// dpdiv
template <class Env>
bool f31E5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t arg_a{};
    int64_t arg_b{};
    uint32_t res{};
    uint32_t a{};
    uint32_t b{};
    uint32_t t1{};
    uint64_t bit{};
    uint64_t numerator{};
    uint64_t denominator{};
    uint64_t quotient_{};
    [[maybe_unused]] uint32_t once0{};
    int64_t result{};
    int64_t t2{};
    arg_a = static_cast<int64_t>(c.arg(0));
    arg_b = static_cast<int64_t>(c.arg(1));
    c.put64((sp + 0x40u), arg_a);
    c.put64((sp + 0x48u), arg_b);
    c.call(0x31DFA8u, 0x31E610u, {I((sp + 0x40u)), I(sp)}); // __unpack_d
    c.call(0x31DFA8u, 0x31E620u, {I((sp + 0x48u)), I((sp + 0x20u))}); // __unpack_d
    a = sp;
    b = (sp + 0x20u);
    {
        if (((c.u32(a) == 0u) || (c.u32(a) == 1u)))
        {
            t1 = a;
            goto end1;
        }
        if (((c.u32(b) == 0u) || (c.u32(b) == 1u)))
        {
            t1 = b;
            goto end1;
        }
        c.put32((a + 0x4u), (c.u32((a + 0x4u)) ^ c.u32((b + 0x4u))));
        if ((((c.u32(a) ^ 4u) == 0u) || ((c.u32(a) ^ 2u) == 0u)))
        {
            if (c.u32(a) == c.u32(b))
            {
                t1 = 0x755BD0u;
                goto end1;
            }
            t1 = a;
            goto end1;
        }
        if ((c.u32(b) ^ 4u) == 0u)
        {
            c.put64((a + 0x10u), UINT64_C(0x0));
            c.put32((a + 0x8u), 0);
            t1 = a;
            goto end1;
        }
        if ((c.u32(b) ^ 2u) == 0u)
        {
            c.put32(a, 4u);
            t1 = a;
            goto end1;
        }
        c.put32((a + 0x8u), (sub(c.s32((a + 0x8u)), c.s32((b + 0x8u)))));
        numerator = c.u64((a + 0x10u));
        denominator = c.u64((b + 0x10u));
        if (numerator < denominator)
        {
            numerator = numerator * UINT64_C(0x2);
            c.put32((a + 0x8u), sub(c.s32((a + 0x8u)), 1));
        }
        bit = UINT64_C(0x1000000000000000);
        quotient_ = UINT64_C(0x0);
        once0 = 0u;
        for (;;)
        {
            if (!(bit != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (numerator >= denominator)
                {
                    quotient_ = quotient_ | bit;
                    numerator = numerator - denominator;
                }
                bit = bit >> 1;
                numerator = numerator * UINT64_C(0x2);
            }
        }
        if ((quotient_ & UINT64_C(0xFF)) == UINT64_C(0x80))
        {
            if ((quotient_ & UINT64_C(0x100)) != 0)
            {
                quotient_ = quotient_ + UINT64_C(0x80);
            }
            else
            {
                if (numerator != 0)
                {
                    quotient_ = quotient_ + UINT64_C(0x80);
                }
            }
        }
        c.put64((a + 0x10u), quotient_);
        t1 = a;
        goto end1;
    }
end1:;
    res = t1;
    c.call(0x31DE78u, 0x31E748u, {I(res)}); // __pack_d
    t2 = static_cast<int64_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31E758.c

// __fpcmp_parts_d
template <class Env>
bool f31E758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    int32_t result{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    if ((((c.u32(a) == 0u) || (c.u32(a) == 1u)) || ((c.u32(b) == 0u) || (c.u32(b) == 1u))))
    {
        result = 1;
        goto done;
    }
    if ((((c.u32(a) ^ 4u) == 0u) && ((c.u32(b) ^ 4u) == 0u)))
    {
        result = static_cast<int32_t>((c.u32((b + 0x4u)) - c.u32((a + 0x4u))));
        goto done;
    }
    if ((c.u32(a) ^ 4u) == 0u)
    {
        L1_by_sign_of_a:;
        result = (c.u32((a + 0x4u)) != 0 ? (-1) : 1);
        goto done;
    }
    if ((c.u32(b) ^ 4u) == 0u)
    {
        result = (c.u32((b + 0x4u)) != 0 ? 1 : (-1));
        goto done;
    }
    if ((((c.u32(a) ^ 2u) == 0u) && ((c.u32(b) ^ 2u) == 0u)))
    {
        result = 0;
        goto done;
    }
    if ((c.u32(a) ^ 2u) == 0u)
    {
        result = (c.u32((b + 0x4u)) == 0u ? (-1) : 1);
        goto done;
    }
    if ((c.u32(b) ^ 2u) == 0u)
    {
        c.loop();
        goto L1_by_sign_of_a;
    }
    if (c.u32((a + 0x4u)) != c.u32((b + 0x4u)))
    {
        L2_a_greater:;
        result = (c.u32((a + 0x4u)) != 0 ? (-1) : 1);
        goto done;
    }
    if (c.s32((a + 0x8u)) > c.s32((b + 0x8u)))
    {
        c.loop();
        goto L2_a_greater;
    }
    if (c.s32((a + 0x8u)) < c.s32((b + 0x8u)))
    {
        L3_a_less:;
        result = (c.u32((a + 0x4u)) != 0 ? 1 : (-1));
        goto done;
    }
    if (c.u64((a + 0x10u)) > c.u64((b + 0x10u)))
    {
        c.loop();
        goto L2_a_greater;
    }
    if (c.u64((a + 0x10u)) < c.u64((b + 0x10u)))
    {
        c.loop();
        goto L3_a_less;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31E870.c

// dpcmp
template <class Env>
bool f31E870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint64_t a0{};
    uint64_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint64_t>(c.arg(0));
    a1 = static_cast<uint64_t>(c.arg(1));
    c.put64((sp + 0x40u), a0);
    c.put64((sp + 0x48u), a1);
    c.call(0x31DFA8u, 0x31E890u, {I((sp + 0x40u)), I(sp)}); // __unpack_d
    c.call(0x31DFA8u, 0x31E8A0u, {I((sp + 0x48u)), I((sp + 0x20u))}); // __unpack_d
    c.call(0x31E758u, 0x31E8ACu, {I(sp), I((sp + 0x20u))}); // __fpcmp_parts_d
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31E8C0.c

// litodp
template <class Env>
bool f31E8C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg_a{};
    uint64_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint64_t t1{};
    arg_a = static_cast<int32_t>(c.arg(0));
    c.put32(sp, 3);
    c.put32((sp + 0x4u), static_cast<uint32_t>(static_cast<int32_t>(arg_a < 0)));
    if (!(arg_a != 0))
    {
        c.put32(sp, 2);
    }
    else
    {
        c.put32((sp + 0x8u), 60);
        if (c.u32((sp + 0x4u)) != 0)
        {
            if (arg_a == INT32_MIN)
            {
                result = UINT64_C(0xC1E0000000000000);
                goto done;
            }
            c.put64((sp + 0x10u), static_cast<uint64_t>(sub(int32_t{0}, arg_a)));
        }
        else
        {
            c.put64((sp + 0x10u), static_cast<uint64_t>(arg_a));
        }
        once0 = 0u;
        for (;;)
        {
            if (!(c.u64((sp + 0x10u)) < UINT64_C(0x1000000000000000))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put64((sp + 0x10u), c.u64((sp + 0x10u)) << 1);
                c.put32((sp + 0x8u), sub(c.s32((sp + 0x8u)), 1));
            }
        }
    }
    c.call(0x31DE78u, 0x31E96Cu, {I(sp)}); // __pack_d
    t1 = static_cast<uint64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031e978.c

// dptoli
template <class Env>
bool f31E978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t a0{};
    int64_t m{};
    int32_t v0{};
    int32_t shift{};
    int32_t result{};
    a0 = static_cast<int64_t>(c.arg(0));
    c.put64((sp + 0x20u), a0);
    c.call(0x31DFA8u, 0x31E990u, {I((sp + 0x20u)), I(sp)}); // __unpack_d
    if ((c.u32(sp) ^ 2u) == 0u)
    {
        result = 0;
        goto done;
    }
    if (c.u32(sp) < 2u)
    {
        result = 0;
        goto done;
    }
    if ((c.u32(sp) ^ 4u) != 0u)
    {
        if (c.s32((sp + 0x8u)) < 0)
        {
            result = 0;
            c.loop();
            goto done;
        }
        if (c.s32((sp + 0x8u)) < 31)
        {
            goto L1_normal;
        }
    }
    result = (c.s32((sp + 0x4u)) != 0 ? INT32_MIN : 0x7FFFFFFF);
    goto done;
    L1_normal:;
    shift = (sub(60, c.s32((sp + 0x8u))));
    m = c.s64((sp + 0x10u));
    v0 = static_cast<int32_t>((static_cast<uint64_t>(m) >> (static_cast<uint32_t>(shift) & 63u)));
    result = (c.s32((sp + 0x4u)) != 0 ? sub(int32_t{0}, v0) : v0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31EA10.c

// dptoul
template <class Env>
bool f31EA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    c.put64((sp + 0x20u), static_cast<int64_t>(c.arg(0)));
    c.call(0x31DFA8u, 0x31EA28u, {I((sp + 0x20u)), I(sp)}); // __unpack_d
    if ((c.u32(sp) ^ 2u) == 0u)
    {
        L1_none:;
        result = 0u;
        goto done;
    }
    if (((c.u32(sp) == 0u) || (c.u32(sp) == 1u)))
    {
        result = 0u;
        goto done;
    }
    if (c.u32((sp + 0x4u)) != 0)
    {
        result = 0u;
        goto done;
    }
    if ((c.u32(sp) ^ 4u) == 0u)
    {
        result = 0xFFFFFFFFu;
        goto done;
    }
    if (c.s32((sp + 0x8u)) < 0)
    {
        c.loop();
        goto L1_none;
    }
    if (c.s32((sp + 0x8u)) > 31)
    {
        result = 0xFFFFFFFFu;
        goto done;
    }
    else
    {
        if (static_cast<int64_t>(c.s32((sp + 0x8u))) > INT64_C(60))
        {
            result = static_cast<uint32_t>((c.u64((sp + 0x10u)) << (static_cast<uint32_t>((sub(static_cast<int64_t>(c.s32((sp + 0x8u))), INT64_C(60)))) & 63u)));
            goto done;
        }
        else
        {
            result = static_cast<uint32_t>((c.u64((sp + 0x10u)) >> (static_cast<uint32_t>((sub(INT64_C(60), static_cast<int64_t>(c.s32((sp + 0x8u)))))) & 63u)));
            goto done;
        }
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31EAB0.c

// __make_dp
template <class Env>
bool f31EAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t class_{};
    uint32_t sign{};
    int32_t exp{};
    uint64_t frac{};
    uint64_t result{};
    uint64_t t1{};
    class_ = static_cast<int32_t>(c.arg(0));
    sign = static_cast<uint32_t>(c.arg(1));
    exp = static_cast<int32_t>(c.arg(2));
    frac = static_cast<uint64_t>(c.arg(3));
    c.put32(sp, class_);
    c.put32((sp + 0x4u), sign);
    c.put32((sp + 0x8u), exp);
    c.put64((sp + 0x10u), frac);
    c.call(0x31DE78u, 0x31EAD0u, {I(sp)}); // __pack_d
    t1 = static_cast<uint64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31EAE0.c

// dptofp
template <class Env>
bool f31EAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint64_t a0{};
    int64_t frac{};
    uint32_t sffrac{};
    float result{};
    float t1{};
    a0 = static_cast<uint64_t>(c.arg(0));
    c.put64((sp + 0x20u), a0);
    c.call(0x31DFA8u, 0x31EAF8u, {I((sp + 0x20u)), I(sp)}); // __unpack_d
    frac = c.s64((sp + 0x10u));
    sffrac = static_cast<uint32_t>((frac >> 30));
    if ((frac & INT64_C(1073741823)) != 0)
    {
        sffrac = sffrac | 1u;
    }
    c.call(0x31EDA0u, 0x31EB28u, {I(c.s32(sp)), I(c.u32((sp + 0x4u))), I(c.s32((sp + 0x8u))), I(sffrac)}); // __make_fp
    t1 = c.f0();
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0031eb38.c

// __pack_f
template <class Env>
bool f31EB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t src{};
    uint32_t fraction{};
    int32_t sign{};
    int32_t exp{};
    int32_t shift{};
    float result{};
    src = static_cast<uint32_t>(c.arg(0));
    fraction = c.u32((src + 0xCu));
    sign = static_cast<int32_t>(c.u32((src + 0x4u)));
    exp = 0;
    if (((c.u32(src) == 0u) || (c.u32(src) == 1u)))
    {
        exp = 255;
        if (((c.u32(src) == 1u) || (1 != 0)))
        {
            fraction = static_cast<uint32_t>(static_cast<int64_t>(fraction) | INT64_C(1048576));
        }
    }
    else
    {
        if ((c.u32(src) ^ 4u) == 0u)
        {
            exp = 255;
            fraction = 0u;
        }
        else
        {
            if ((c.u32(src) ^ 2u) == 0u)
            {
                exp = 0;
                fraction = 0u;
            }
            else
            {
                if (fraction == 0u)
                {
                    exp = 0;
                }
                else
                {
                    if (c.s32((src + 0x8u)) < (-126))
                    {
                        shift = (sub((-126), c.s32((src + 0x8u))));
                        exp = 0;
                        if (static_cast<int64_t>(shift) > INT64_C(25))
                        {
                            fraction = 0u;
                        }
                        else
                        {
                            fraction = fraction >> (static_cast<uint32_t>(shift) & 31u);
                        }
                        fraction = fraction >> (static_cast<uint32_t>(INT64_C(7)) & 31u);
                    }
                    else
                    {
                        if (c.s32((src + 0x8u)) > 127)
                        {
                            exp = 255;
                            fraction = 0u;
                        }
                        else
                        {
                            exp = (add(c.s32((src + 0x8u)), 127));
                            if ((fraction & 0x7Fu) == 0x40u)
                            {
                                if ((fraction & 0x80u) != 0)
                                {
                                    fraction = fraction + 0x40u;
                                }
                            }
                            else
                            {
                                fraction = fraction + 0x3Fu;
                            }
                            if (static_cast<int64_t>(fraction) >= INT64_C(2147483648))
                            {
                                fraction = fraction >> 1;
                                exp = add(exp, 1);
                            }
                            fraction = fraction >> (static_cast<uint32_t>(INT64_C(7)) & 31u);
                        }
                    }
                }
            }
        }
    }
    c.putBits(0xE0000000u, 0u, 23u, 4u, static_cast<uint64_t>(fraction));
    c.putBits(0xE0000000u, 23u, 8u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(exp)));
    c.putBits(0xE0000000u, 31u, 1u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(sign)));
    result = c.f32(0xE0000000u);
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001f6b78.c

// __unpack_f
template <class Env>
bool f31EC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    uint32_t out{};
    uint32_t x{};
    uint32_t m{};
    uint32_t e{};
    uint32_t sign{};
    uint32_t es{};
    src = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    x = c.u32(src);
    sign = (x >> 31);
    es = (x >> 23);
    es = (es & 0xFFu);
    m = (x & 0x7FFFFFu);
    e = es;
    c.put32((out + 0x4u), static_cast<int32_t>(sign));
    if (e == 0u)
    {
        c.put32(out, 2);
        goto done;
    }
    if (e == 0xFFu)
    {
        if (m == 0u)
        {
            c.put32(out, 4);
            goto done;
        }
        if ((m & 0x100000u) != 0u)
        {
            c.put32(out, 1);
        }
        else
        {
            c.put32(out, 0);
        }
        c.put32((out + 0xCu), static_cast<int32_t>(m));
        goto done;
    }
    c.put32((out + 0x8u), static_cast<int32_t>((e - 0x7Fu)));
    c.put32(out, 3);
    c.put32((out + 0xCu), static_cast<int32_t>(((m << 7) | 0x40000000u)));
done:
    return c.leave();
}

// ---- src/cod/001c8f30.c

// fptoui
template <class Env>
bool f31ED08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float f12{};
    int32_t tag{};
    int32_t a0{};
    uint32_t result{};
    f12 = c.argF(0);
    c.putF((sp + 0x10u), f12);
    c.call(0x31EC48u, 0x31ED20u, {I((sp + 0x10u)), I(sp)}); // __unpack_f
    tag = c.s32(sp);
    if ((tag ^ 2) == 0)
    {
        result = 0u;
        goto done;
    }
    if (static_cast<uint32_t>(tag) < 2u)
    {
        result = 0u;
        goto done;
    }
    if (c.s32((sp + 0x4u)) != 0)
    {
        result = 0u;
        goto done;
    }
    if ((tag ^ 4) == 0)
    {
        result = 0xFFFFFFFFu;
        goto done;
    }
    a0 = c.s32((sp + 0x8u));
    if (a0 < 0)
    {
        result = 0u;
        c.loop();
        goto done;
    }
    if (a0 >= 32)
    {
        result = 0xFFFFFFFFu;
        goto done;
    }
    if (a0 < 31)
    {
        result = (static_cast<uint32_t>(c.s32((sp + 0xCu))) >> (static_cast<uint32_t>((sub(30, a0))) & 31u));
        goto done;
    }
    result = static_cast<uint32_t>((shl(c.s32((sp + 0xCu)), (static_cast<uint32_t>((sub(a0, 30))) & 31u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031eda0.c

// __make_fp
template <class Env>
bool f31EDA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t class_{};
    uint32_t sign{};
    int32_t exp{};
    uint32_t frac{};
    float result{};
    float t1{};
    class_ = static_cast<uint32_t>(c.arg(0));
    sign = static_cast<uint32_t>(c.arg(1));
    exp = static_cast<int32_t>(c.arg(2));
    frac = static_cast<uint32_t>(c.arg(3));
    c.put32(sp, class_);
    c.put32((sp + 0x4u), sign);
    c.put32((sp + 0x8u), exp);
    c.put32((sp + 0xCu), static_cast<int32_t>(frac));
    c.call(0x31EB38u, 0x31EDC0u, {I(sp)}); // __pack_f
    t1 = c.f0();
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- ours/31EDD0.c

// fptodp
template <class Env>
bool f31EDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float arg_a{};
    uint64_t result{};
    uint64_t t1{};
    arg_a = c.argF(0);
    c.putF((sp + 0x10u), arg_a);
    c.call(0x31EC48u, 0x31EDE8u, {I((sp + 0x10u)), I(sp)}); // __unpack_f
    c.call(0x31EAB0u, 0x31EE04u, {I(c.s32(sp)), I(c.u32((sp + 0x4u))), I(c.s32((sp + 0x8u))), I((static_cast<uint64_t>(static_cast<uint32_t>(c.s32((sp + 0xCu)))) << 30))}); // __make_dp
    t1 = static_cast<uint64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028fdd0.c

// _$_9type_info
template <class Env>
bool f31EE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x4u), 0x451038u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x31EE34u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0031ee40.c

// type_info___eq
template <class Env>
bool f31EE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t arg{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    t2 = arg == self;
    if (t2 == 0)
    {
        c.call(0x3A5678u, 0x31EE60u, {I(c.u32(self)), I(c.u32(arg))}); // func_003A5678
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 == 0;
    }
    result = static_cast<int32_t>((t2 != 0));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031ee80.c

// __rtti_class
template <class Env>
bool f31EE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c_ = static_cast<int32_t>(c.arg(3));
    if (p != 0x0u)
    {
        c.put32((p + 0xCu), c_);
        c.put32(p, a);
        c.put32((p + 0x8u), b);
        c.put32((p + 0x4u), static_cast<int32_t>(0x450FC0u));
    }
done:
    return c.leave();
}

// ---- src/cod/0031eea8.c

// SetField_0_4_8_31EEA8
template <class Env>
bool f31EEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a0 == 0x0u)
    {
        goto done;
    }
    c.put32((a0 + 0x8u), a2);
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), static_cast<int32_t>(0x450FD8u));
done:
    return c.leave();
}

// ---- src/cod/002cc4b8.c

// __rtti_user
template <class Env>
bool f31EEC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 != 0)
    {
        c.put32(a0, a1);
        c.put32((a0 + 0x4u), static_cast<int32_t>(0x450FF0u));
    }
done:
    return c.leave();
}

// ---- src/cod/0031eee8.c

// dcast__C16__user_type_infoRC9type_infoiPvPC9type_infoT3
template <class Env>
bool f31EEE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t p{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    p = a3;
    c.call(0x31EE40u, 0x31EEFCu, {I(a0), I(a1)}); // type_info___eq
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        p = 0x0u;
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031ef18.c

// __si_type_info_dcast
template <class Env>
bool f31EF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t desired{};
    int32_t boff{};
    uint32_t objptr{};
    uint32_t subtype{};
    uint32_t subptr{};
    uint32_t base{};
    uint32_t e{};
    int32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    desired = static_cast<uint32_t>(c.arg(1));
    boff = static_cast<int32_t>(c.arg(2));
    objptr = static_cast<uint32_t>(c.arg(3));
    subtype = static_cast<uint32_t>(c.arg(4));
    subptr = static_cast<uint32_t>(c.arg(5));
    c.call(0x31EE40u, 0x31EF54u, {I(self), I(desired)}); // type_info___eq
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = objptr;
        goto done;
    }
    base = c.u32((self + 0x8u));
    e = (c.u32((base + 0x4u)) + 0x10u);
    c.callAt(c.u32((e + 0x4u)), 0x31EF88u, {I((base + static_cast<uint32_t>(static_cast<int32_t>(c.s16(e))))), I(desired), I(boff), I(objptr), I(subtype), I(subptr)});
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f188.c

// __17__class_type_infoPCcPCQ217__class_type_info9base_infoUi
template <class Env>
bool f31F188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), 0x450FC0u);
    c.put32((a0 + 0x8u), a2);
    c.put32((a0 + 0xCu), a3);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f1a8.c

// __class_type_info__tf
template <class Env>
bool f31F1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786638u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F2C0u, 0x31F1CCu, {}); // func_0031F2C0
        c.call(0x31EEA8u, 0x31F1E4u, {I(s0), I(0x451048u), I(0x786648u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// __class_type_info__dtor
template <class Env>
bool f31F1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x31EE10u, 0x31F208u, {}); // func_0031EE10
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f218.c

// __si_type_info__ctor
template <class Env>
bool f31F218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), static_cast<int32_t>(0x450FD8u));
    c.put32((a0 + 0x8u), a2);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f1a8.c

// __si_type_info__tf
template <class Env>
bool f31F238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786658u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F2C0u, 0x31F25Cu, {}); // func_0031F2C0
        c.call(0x31EEA8u, 0x31F274u, {I(s0), I(0x451060u), I(0x786648u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// __si_type_info__dtor
template <class Env>
bool f31F288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x31EE10u, 0x31F298u, {}); // func_0031EE10
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// __user_type_info__ctor
template <class Env>
bool f31F2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), static_cast<int32_t>(0x450FF0u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f2c0.c

// __user_type_info__tf
template <class Env>
bool f31F2C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786648u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F4A0u, 0x31F2E4u, {}); // func_0031F4A0
        c.call(0x31EEA8u, 0x31F2FCu, {I(s0), I(0x451078u), I(0x460DA0u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// __user_type_info__dtor
template <class Env>
bool f31F310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x31EE10u, 0x31F320u, {}); // func_0031EE10
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// bad_typeid__dtor
template <class Env>
bool f31F330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(a0, 0x451288u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x31F354u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// bad_typeid__ctor
template <class Env>
bool f31F360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0x451008u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f1a8.c

// bad_typeid__tf
template <class Env>
bool f31F378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786668u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x3218F8u, 0x31F39Cu, {}); // func_003218F8
        c.call(0x31EEA8u, 0x31F3B4u, {I(s0), I(0x451090u), I(0x460DA8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// bad_cast__dtor
template <class Env>
bool f31F3C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(a0, 0x451288u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x31F3ECu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// bad_cast__ctor
template <class Env>
bool f31F3F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint32_t result{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    c.put32(arg0, 0x451020u);
    result = arg0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f1a8.c

// bad_cast__tf
template <class Env>
bool f31F410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786678u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x3218F8u, 0x31F434u, {}); // func_003218F8
        c.call(0x31EEA8u, 0x31F44Cu, {I(s0), I(0x4510A0u), I(0x460DA8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031eda0.c

// __ne__C9type_infoRC9type_info
template <class Env>
bool f31F460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t arg{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    c.call(0x31EE40u, 0x31F470u, {I(self), I(arg)}); // type_info___eq
    t1 = static_cast<int32_t>(c.v0());
    result = (t1 ^ 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f480.c

// type_info_name
template <class Env>
bool f31F480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32(a0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// type_info__ctor
template <class Env>
bool f31F488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), static_cast<int32_t>(0x451038u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4a0.c

// type_info__tf
template <class Env>
bool f31F4A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460DA0u) == 0)
    {
        c.call(0x31EEC8u, 0x31F4CCu, {I(0x460DA0u), I(0x4510B0u)}); // func_0031EEC8
    }
    result = 0x460DA0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// before__C9type_infoRC9type_info
template <class Env>
bool f31F4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A5678u, 0x31F4F4u, {I(c.s32(a0)), I(c.s32(a1))}); // func_003A5678
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>((static_cast<uint32_t>(t1) >> 31));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/31F508.c

// __throw_type_match_rtti
template <class Env>
bool f31F508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t catch_type{};
    uint32_t throw_type{};
    uint32_t objptr{};
    uint32_t new_objptr{};
    uint32_t p{};
    uint32_t fr{};
    uint32_t to{};
    uint32_t at{};
    uint32_t subfr{};
    uint32_t subto{};
    uint32_t pto{};
    uint32_t pfr{};
    int32_t cvfrom{};
    int32_t cvto{};
    int32_t constp{};
    int32_t t1{};
    uint32_t result{};
    uint32_t p_2{};
    uint32_t to_2{};
    uint32_t t2{};
    uint32_t vt{};
    uint32_t t3{};
    uint32_t p_3{};
    uint32_t to_3{};
    uint32_t t4{};
    uint32_t vt_2{};
    uint32_t t5{};
    uint32_t p_4{};
    uint32_t to_4{};
    uint32_t t6{};
    uint32_t vt_3{};
    uint32_t t7{};
    uint32_t p_5{};
    uint32_t to_5{};
    uint32_t t8{};
    uint32_t vt_4{};
    uint32_t t9{};
    uint32_t p_6{};
    uint32_t to_6{};
    uint32_t t10{};
    uint32_t vt_5{};
    uint32_t t11{};
    int32_t t12{};
    uint32_t t13{};
    int32_t t14{};
    uint32_t p_7{};
    uint32_t to_7{};
    uint32_t t15{};
    uint32_t vt_6{};
    uint32_t t16{};
    int32_t t17{};
    uint32_t p_8{};
    uint32_t to_8{};
    uint32_t t18{};
    uint32_t vt_7{};
    uint32_t t19{};
    uint32_t p_9{};
    uint32_t to_9{};
    uint32_t t20{};
    uint32_t vt_8{};
    uint32_t t21{};
    uint32_t p_10{};
    uint32_t to_10{};
    uint32_t t22{};
    uint32_t vt_9{};
    uint32_t t23{};
    uint32_t p_11{};
    uint32_t to_11{};
    uint32_t t24{};
    uint32_t vt_10{};
    uint32_t t25{};
    uint32_t p_12{};
    uint32_t to_12{};
    uint32_t t26{};
    uint32_t vt_11{};
    uint32_t t27{};
    int32_t t28{};
    uint32_t p_13{};
    uint32_t to_13{};
    uint32_t t29{};
    uint32_t vt_12{};
    uint32_t t30{};
    uint32_t p_14{};
    uint32_t to_14{};
    uint32_t t31{};
    uint32_t vt_13{};
    uint32_t t32{};
    uint32_t vt_14{};
    uint32_t t33{};
    catch_type = static_cast<uint32_t>(c.arg(0));
    throw_type = static_cast<uint32_t>(c.arg(1));
    objptr = static_cast<uint32_t>(c.arg(2));
    c.call(0x31EE40u, 0x31F544u, {I(catch_type), I(throw_type)}); // type_info___eq
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = objptr;
        goto done;
    }
    new_objptr = 0x0u;
    p_2 = throw_type;
    to_2 = 0x31F2C0u;
    {
        if (p_2 == 0x0u)
        {
            t2 = 0x0u;
            goto end1;
        }
        vt = c.u32((p_2 + 0x4u));
        c.call(0x31FAE8u, 0x31F588u, {I(c.u32((vt + 0x4u))), I(to_2), I(1), I((p_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt))))), I(0x31F4A0u), I(p_2)}); // __dynamic_cast
        t3 = static_cast<uint32_t>(c.v0());
        t2 = t3;
        goto end1;
    }
end1:;
    p = t2;
    if (p != 0x0u)
    {
        goto L2_user;
    }
    p_3 = throw_type;
    to_3 = 0x3201F0u;
    {
        if (p_3 == 0x0u)
        {
            t4 = 0x0u;
            goto end3;
        }
        vt_2 = c.u32((p_3 + 0x4u));
        c.call(0x31FAE8u, 0x31F5CCu, {I(c.u32((vt_2 + 0x4u))), I(to_3), I(1), I((p_3 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_2))))), I(0x31F4A0u), I(p_3)}); // __dynamic_cast
        t5 = static_cast<uint32_t>(c.v0());
        t4 = t5;
        goto end3;
    }
end3:;
    fr = t4;
    if (fr == 0x0u)
    {
        goto L4_fail;
    }
    p_4 = catch_type;
    to_4 = 0x3201F0u;
    {
        if (p_4 == 0x0u)
        {
            t6 = 0x0u;
            goto end5;
        }
        vt_3 = c.u32((p_4 + 0x4u));
        c.call(0x31FAE8u, 0x31F60Cu, {I(c.u32((vt_3 + 0x4u))), I(to_4), I(1), I((p_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_3))))), I(0x31F4A0u), I(p_4)}); // __dynamic_cast
        t7 = static_cast<uint32_t>(c.v0());
        t6 = t7;
        goto end5;
    }
end5:;
    to = t6;
    if (to == 0x0u)
    {
        goto L4_fail;
    }
    subfr = c.u32((fr + 0x8u));
    subto = c.u32((to + 0x8u));
    p_5 = subfr;
    to_5 = 0x320180u;
    {
        if (p_5 == 0x0u)
        {
            t8 = 0x0u;
            goto end6;
        }
        vt_4 = c.u32((p_5 + 0x4u));
        c.call(0x31FAE8u, 0x31F650u, {I(c.u32((vt_4 + 0x4u))), I(to_5), I(1), I((p_5 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_4))))), I(0x31F4A0u), I(p_5)}); // __dynamic_cast
        t9 = static_cast<uint32_t>(c.v0());
        t8 = t9;
        goto end6;
    }
end6:;
    at = t8;
    if (at != 0x0u)
    {
        subfr = c.u32((at + 0x8u));
        cvfrom = c.s32((at + 0xCu));
    }
    else
    {
        cvfrom = 0;
    }
    p_6 = subto;
    to_6 = 0x320180u;
    {
        if (p_6 == 0x0u)
        {
            t10 = 0x0u;
            goto end7;
        }
        vt_5 = c.u32((p_6 + 0x4u));
        c.call(0x31FAE8u, 0x31F694u, {I(c.u32((vt_5 + 0x4u))), I(to_6), I(1), I((p_6 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_5))))), I(0x31F4A0u), I(p_6)}); // __dynamic_cast
        t11 = static_cast<uint32_t>(c.v0());
        t10 = t11;
        goto end7;
    }
end7:;
    at = t10;
    if (at != 0x0u)
    {
        subto = c.u32((at + 0x8u));
        cvto = c.s32((at + 0xCu));
    }
    else
    {
        cvto = 0;
    }
    if ((((cvfrom & 1) > (cvto & 1)) || ((cvfrom & 2) > (cvto & 2))))
    {
        goto L4_fail;
    }
    c.call(0x31EE40u, 0x31F6D8u, {I(subto), I(subfr)}); // type_info___eq
    t12 = static_cast<int32_t>(c.v0());
    if (t12 != 0)
    {
        goto L8_same;
    }
    c.call(0x31FB98u, 0x31F6E8u, {}); // __tfv
    t13 = static_cast<uint32_t>(c.v0());
    c.call(0x31EE40u, 0x31F6F4u, {I(subto), I(t13)}); // type_info___eq
    t14 = static_cast<int32_t>(c.v0());
    t17 = t14 != 0;
    if (t17 != 0)
    {
        p_7 = subfr;
        to_7 = 0x3200A0u;
        {
            if (p_7 == 0x0u)
            {
                t15 = 0x0u;
                goto end9;
            }
            vt_6 = c.u32((p_7 + 0x4u));
            c.call(0x31FAE8u, 0x31F72Cu, {I(c.u32((vt_6 + 0x4u))), I(to_7), I(1), I((p_7 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_6))))), I(0x31F4A0u), I(p_7)}); // __dynamic_cast
            t16 = static_cast<uint32_t>(c.v0());
            t15 = t16;
            goto end9;
        }
    end9:;
        t17 = t15 == 0x0u;
    }
    if ((t17 != 0))
    {
        goto L8_same;
    }
    p_8 = subfr;
    to_8 = 0x31F2C0u;
    {
        if (p_8 == 0x0u)
        {
            t18 = 0x0u;
            goto end10;
        }
        vt_7 = c.u32((p_8 + 0x4u));
        c.call(0x31FAE8u, 0x31F76Cu, {I(c.u32((vt_7 + 0x4u))), I(to_8), I(1), I((p_8 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_7))))), I(0x31F4A0u), I(p_8)}); // __dynamic_cast
        t19 = static_cast<uint32_t>(c.v0());
        t18 = t19;
        goto end10;
    }
end10:;
    p = t18;
    if (p != 0x0u)
    {
        catch_type = subto;
        goto L2_user;
    }
    p_9 = subfr;
    to_9 = 0x3201F0u;
    {
        if (p_9 == 0x0u)
        {
            t20 = 0x0u;
            goto end11;
        }
        vt_8 = c.u32((p_9 + 0x4u));
        c.call(0x31FAE8u, 0x31F7E0u, {I(c.u32((vt_8 + 0x4u))), I(to_9), I(1), I((p_9 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_8))))), I(0x31F4A0u), I(p_9)}); // __dynamic_cast
        t21 = static_cast<uint32_t>(c.v0());
        t20 = t21;
        goto end11;
    }
end11:;
    pfr = t20;
    if (pfr == 0x0u)
    {
        goto L4_fail;
    }
    p_10 = subto;
    to_10 = 0x3201F0u;
    {
        if (p_10 == 0x0u)
        {
            t22 = 0x0u;
            goto end12;
        }
        vt_9 = c.u32((p_10 + 0x4u));
        c.call(0x31FAE8u, 0x31F824u, {I(c.u32((vt_9 + 0x4u))), I(to_10), I(1), I((p_10 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_9))))), I(0x31F4A0u), I(p_10)}); // __dynamic_cast
        t23 = static_cast<uint32_t>(c.v0());
        t22 = t23;
        goto end12;
    }
end12:;
    pto = t22;
    if (pto == 0x0u)
    {
        goto L4_fail;
    }
    constp = (cvto & 1);
    subto = c.u32((pto + 0x8u));
    subfr = c.u32((pfr + 0x8u));
    for (;;)
    {
        {
            p_11 = subfr;
            to_11 = 0x320180u;
            {
                if (p_11 == 0x0u)
                {
                    t24 = 0x0u;
                    goto end14;
                }
                vt_10 = c.u32((p_11 + 0x4u));
                c.call(0x31FAE8u, 0x31F8FCu, {I(c.u32((vt_10 + 0x4u))), I(to_11), I(1), I((p_11 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_10))))), I(0x31F4A0u), I(p_11)}); // __dynamic_cast
                t25 = static_cast<uint32_t>(c.v0());
                t24 = t25;
                goto end14;
            }
        end14:;
            at = t24;
            if (at != 0x0u)
            {
                subfr = c.u32((at + 0x8u));
                cvfrom = c.s32((at + 0xCu));
            }
            else
            {
                cvfrom = 0;
            }
            p_12 = subto;
            to_12 = 0x320180u;
            {
                if (p_12 == 0x0u)
                {
                    t26 = 0x0u;
                    goto end15;
                }
                vt_11 = c.u32((p_12 + 0x4u));
                c.call(0x31FAE8u, 0x31F938u, {I(c.u32((vt_11 + 0x4u))), I(to_12), I(1), I((p_12 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_11))))), I(0x31F4A0u), I(p_12)}); // __dynamic_cast
                t27 = static_cast<uint32_t>(c.v0());
                t26 = t27;
                goto end15;
            }
        end15:;
            at = t26;
            if (at != 0x0u)
            {
                subto = c.u32((at + 0x8u));
                cvto = c.s32((at + 0xCu));
            }
            else
            {
                cvto = 0;
            }
            if ((cvfrom & 1) > (cvto & 1))
            {
                goto L4_fail;
            }
            if ((cvfrom & 2) > (cvto & 2))
            {
                goto L4_fail;
            }
            if (!(constp != 0))
            {
                if ((cvfrom & 1) < (cvto & 1))
                {
                    goto L4_fail;
                }
                if ((cvfrom & 2) < (cvto & 2))
                {
                    goto L4_fail;
                }
            }
            c.call(0x31EE40u, 0x31F990u, {I(subto), I(subfr)}); // type_info___eq
            t28 = static_cast<int32_t>(c.v0());
            if (t28 != 0)
            {
                goto L8_same;
            }
            c.loop();
            p_13 = subto;
            to_13 = 0x3201F0u;
            {
                if (p_13 == 0x0u)
                {
                    t29 = 0x0u;
                    goto end16;
                }
                vt_12 = c.u32((p_13 + 0x4u));
                c.call(0x31FAE8u, 0x31F878u, {I(c.u32((vt_12 + 0x4u))), I(to_13), I(1), I((p_13 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_12))))), I(0x31F4A0u), I(p_13)}); // __dynamic_cast
                t30 = static_cast<uint32_t>(c.v0());
                t29 = t30;
                goto end16;
            }
        end16:;
            pto = t29;
            p_14 = subfr;
            to_14 = 0x3201F0u;
            {
                if (p_14 == 0x0u)
                {
                    t31 = 0x0u;
                    goto end17;
                }
                vt_13 = c.u32((p_14 + 0x4u));
                c.call(0x31FAE8u, 0x31F8ACu, {I(c.u32((vt_13 + 0x4u))), I(to_14), I(1), I((p_14 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt_13))))), I(0x31F4A0u), I(p_14)}); // __dynamic_cast
                t32 = static_cast<uint32_t>(c.v0());
                t31 = t32;
                goto end17;
            }
        end17:;
            pfr = t31;
            if (pto == 0x0u)
            {
                goto L4_fail;
            }
            if (pfr == 0x0u)
            {
                goto L4_fail;
            }
            subto = c.u32((pto + 0x8u));
            if (!((cvto & 1) != 0))
            {
                constp = 0;
            }
            subfr = c.u32((pfr + 0x8u));
        }
    }
    L8_same:;
    new_objptr = objptr;
    goto L4_fail;
    L2_user:;
    vt_14 = c.u32((p + 0x4u));
    c.callAt(c.u32((vt_14 + 0x14u)), 0x31F7A0u, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_14 + 0x10u)))))), I(catch_type), I(1), I(objptr), I(0x0u), I(0x0u)});
    t33 = static_cast<uint32_t>(c.v0());
    new_objptr = t33;
    L4_fail:;
    result = new_objptr;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171a70.c

// __is_pointer__FPv
template <class Env>
bool f31F9D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    uint32_t p{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = 0;
    if (a0 != 0x0u)
    {
        p = c.u32((a0 + 0x4u));
        c.call(0x31FAE8u, 0x31FA10u, {I(c.s32((p + 0x4u))), I(0x3201F0u), I(1), I((a0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(p))))), I(0x31F4A0u), I(a0)}); // __dynamic_cast
        t1 = static_cast<int32_t>(c.v0());
        v0 = t1;
    }
    result = static_cast<int32_t>(v0 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031fa20.c

// __rtti_ptr
template <class Env>
bool f31FA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a0 == 0x0u)
    {
        goto done;
    }
    c.put32((a0 + 0x8u), a2);
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), static_cast<int32_t>(0x4511B8u));
done:
    return c.leave();
}

// ---- src/cod/0031fa40.c

// __rtti_attr
template <class Env>
bool f31FA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c_ = static_cast<int32_t>(c.arg(3));
    if (p != 0x0u)
    {
        c.put32(p, a);
        c.put32((p + 0x4u), 0x4511A8u);
        c.put32((p + 0x8u), c_);
        c.put32((p + 0xCu), b);
    }
done:
    return c.leave();
}

// ---- src/cod/0031fa20.c

// __rtti_func
template <class Env>
bool f31FA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 != 0)
    {
        c.put32(a0, a1);
        c.put32((a0 + 0x4u), static_cast<int32_t>(0x451188u));
    }
done:
    return c.leave();
}

// __rtti_ptmf
template <class Env>
bool f31FA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 != 0)
    {
        c.put32(a0, a1);
        c.put32((a0 + 0x4u), static_cast<int32_t>(0x451178u));
    }
done:
    return c.leave();
}

// __rtti_ptmd
template <class Env>
bool f31FAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 != 0)
    {
        c.put32(a0, a1);
        c.put32((a0 + 0x4u), static_cast<int32_t>(0x451168u));
    }
done:
    return c.leave();
}

// __rtti_array
template <class Env>
bool f31FAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 != 0)
    {
        c.put32(a0, a1);
        c.put32((a0 + 0x4u), static_cast<int32_t>(0x451158u));
    }
done:
    return c.leave();
}

// ---- ours/31FAE8.c

// __dynamic_cast
template <class Env>
bool f31FAE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t from{};
    uint32_t to{};
    int32_t require_public{};
    uint32_t address{};
    uint32_t sub_{};
    uint32_t subptr{};
    uint32_t info{};
    uint32_t t1{};
    uint32_t vt{};
    uint32_t target{};
    uint32_t s{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t result{};
    uint32_t t4{};
    from = static_cast<uint32_t>(c.arg(0));
    to = static_cast<uint32_t>(c.arg(1));
    require_public = static_cast<int32_t>(c.arg(2));
    address = static_cast<uint32_t>(c.arg(3));
    sub_ = static_cast<uint32_t>(c.arg(4));
    subptr = static_cast<uint32_t>(c.arg(5));
    c.callAt(from, 0x31FB28u, {});
    t1 = static_cast<uint32_t>(c.v0());
    info = t1;
    vt = c.u32((info + 0x4u));
    info = info + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x10u))));
    c.callAt(to, 0x31FB40u, {});
    t2 = static_cast<uint32_t>(c.v0());
    target = t2;
    c.callAt(sub_, 0x31FB48u, {});
    t3 = static_cast<uint32_t>(c.v0());
    s = t3;
    c.callAt(c.u32((vt + 0x14u)), 0x31FB68u, {I(info), I(target), I(require_public), I(address), I(s), I(subptr)});
    t4 = static_cast<uint32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031ff50.c

// __array_type_info__tf
template <class Env>
bool f31FF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786688u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F4A0u, 0x31FF74u, {}); // func_0031F4A0
        c.call(0x31EEA8u, 0x31FF8Cu, {I(s0), I(0x4511C8u), I(0x460DA0u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// __array_type_info__dtor
template <class Env>
bool f31FFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x31EE10u, 0x31FFB0u, {}); // func_0031EE10
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031ffc0.c

// __ptmd_type_info__tf
template <class Env>
bool f31FFC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786698u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F4A0u, 0x31FFE4u, {}); // func_0031F4A0
        c.call(0x31EEA8u, 0x31FFFCu, {I(s0), I(0x4511E0u), I(0x460DA0u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode31[354] = {
    {"ReleaseObj", 0x312708u, &callEntry<&f312708<kamite::native::RealEnv>>, &g_held<&f312708<kamite::native::RealEnv>>},
    {"delObj", 0x312778u, &callEntry<&f312778<kamite::native::RealEnv>>, &g_held<&f312778<kamite::native::RealEnv>>},
    {"PtrVec_create", 0x3127B0u, &callEntry<&f3127B0<kamite::native::RealEnv>>, &g_held<&f3127B0<kamite::native::RealEnv>>},
    {"func_003128B0", 0x3128B0u, &callEntry<&f3128B0<kamite::native::RealEnv>>, &g_held<&f3128B0<kamite::native::RealEnv>>},
    {"cObjPtrArrayWrapper_insert", 0x312908u, &callEntry<&f312908<kamite::native::RealEnv>>, &g_held<&f312908<kamite::native::RealEnv>>},
    {"func_00312DB8", 0x312DB8u, &loopEntry<&f312DB8<kamite::native::RealEnv>>, &g_held<&f312DB8<kamite::native::RealEnv>>},
    {"func_00312E88", 0x312E88u, &callEntry<&f312E88<kamite::native::RealEnv>>, &g_held<&f312E88<kamite::native::RealEnv>>},
    {"AllocAndInitSystem_312F00", 0x312F00u, &callEntry<&f312F00<kamite::native::RealEnv>>, &g_held<&f312F00<kamite::native::RealEnv>>},
    {"ObjFactory_create101", 0x312F70u, &callEntry<&f312F70<kamite::native::RealEnv>>, &g_held<&f312F70<kamite::native::RealEnv>>},
    {"ObjFactory_create103", 0x313030u, &callEntry<&f313030<kamite::native::RealEnv>>, &g_held<&f313030<kamite::native::RealEnv>>},
    {"AllocZeroedAndInit_3130E0", 0x3130E0u, &callEntry<&f3130E0<kamite::native::RealEnv>>, &g_held<&f3130E0<kamite::native::RealEnv>>},
    {"ObjFactory_create27A", 0x313150u, &callEntry<&f313150<kamite::native::RealEnv>>, &g_held<&f313150<kamite::native::RealEnv>>},
    {"ObjFactory_create212", 0x313210u, &callEntry<&f313210<kamite::native::RealEnv>>, &g_held<&f313210<kamite::native::RealEnv>>},
    {"ObjFactory_create253", 0x3132D0u, &callEntry<&f3132D0<kamite::native::RealEnv>>, &g_held<&f3132D0<kamite::native::RealEnv>>},
    {"ObjFactory_create257", 0x313390u, &callEntry<&f313390<kamite::native::RealEnv>>, &g_held<&f313390<kamite::native::RealEnv>>},
    {"ObjFactory_create27F", 0x313450u, &callEntry<&f313450<kamite::native::RealEnv>>, &g_held<&f313450<kamite::native::RealEnv>>},
    {"AllocAndInitObjVtable_313510", 0x313510u, &callEntry<&f313510<kamite::native::RealEnv>>, &g_held<&f313510<kamite::native::RealEnv>>},
    {"AllocAndSetupObj_313580", 0x313580u, &callEntry<&f313580<kamite::native::RealEnv>>, &g_held<&f313580<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVtable_3135F0", 0x3135F0u, &callEntry<&f3135F0<kamite::native::RealEnv>>, &g_held<&f3135F0<kamite::native::RealEnv>>},
    {"AllocZeroedAndSetupObj_313660", 0x313660u, &callEntry<&f313660<kamite::native::RealEnv>>, &g_held<&f313660<kamite::native::RealEnv>>},
    {"AllocAndInitObjVtableFull_3136D0", 0x3136D0u, &callEntry<&f3136D0<kamite::native::RealEnv>>, &g_held<&f3136D0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313740", 0x313740u, &callEntry<&f313740<kamite::native::RealEnv>>, &g_held<&f313740<kamite::native::RealEnv>>},
    {"ForwardInitVtable214Buffer_3137B0", 0x3137B0u, &callEntry<&f3137B0<kamite::native::RealEnv>>, &g_held<&f3137B0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313820", 0x313820u, &callEntry<&f313820<kamite::native::RealEnv>>, &g_held<&f313820<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313890", 0x313890u, &callEntry<&f313890<kamite::native::RealEnv>>, &g_held<&f313890<kamite::native::RealEnv>>},
    {"ForwardInitObj28B0Buffer_313900", 0x313900u, &callEntry<&f313900<kamite::native::RealEnv>>, &g_held<&f313900<kamite::native::RealEnv>>},
    {"ForwardSetupBuffer_28E018_313970", 0x313970u, &callEntry<&f313970<kamite::native::RealEnv>>, &g_held<&f313970<kamite::native::RealEnv>>},
    {"CreateObjectWithVtableA", 0x3139E0u, &callEntry<&f3139E0<kamite::native::RealEnv>>, &g_held<&f3139E0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313A60", 0x313A60u, &callEntry<&f313A60<kamite::native::RealEnv>>, &g_held<&f313A60<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313AD0", 0x313AD0u, &callEntry<&f313AD0<kamite::native::RealEnv>>, &g_held<&f313AD0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313B40", 0x313B40u, &callEntry<&f313B40<kamite::native::RealEnv>>, &g_held<&f313B40<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313BB0", 0x313BB0u, &callEntry<&f313BB0<kamite::native::RealEnv>>, &g_held<&f313BB0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313C20", 0x313C20u, &callEntry<&f313C20<kamite::native::RealEnv>>, &g_held<&f313C20<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313C90", 0x313C90u, &callEntry<&f313C90<kamite::native::RealEnv>>, &g_held<&f313C90<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313D00", 0x313D00u, &callEntry<&f313D00<kamite::native::RealEnv>>, &g_held<&f313D00<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313D70", 0x313D70u, &callEntry<&f313D70<kamite::native::RealEnv>>, &g_held<&f313D70<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313DE0", 0x313DE0u, &callEntry<&f313DE0<kamite::native::RealEnv>>, &g_held<&f313DE0<kamite::native::RealEnv>>},
    {"AllocZeroedBlock_313E50", 0x313E50u, &callEntry<&f313E50<kamite::native::RealEnv>>, &g_held<&f313E50<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313EC0", 0x313EC0u, &callEntry<&f313EC0<kamite::native::RealEnv>>, &g_held<&f313EC0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313F30", 0x313F30u, &callEntry<&f313F30<kamite::native::RealEnv>>, &g_held<&f313F30<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313FA0", 0x313FA0u, &callEntry<&f313FA0<kamite::native::RealEnv>>, &g_held<&f313FA0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314010", 0x314010u, &callEntry<&f314010<kamite::native::RealEnv>>, &g_held<&f314010<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314080", 0x314080u, &callEntry<&f314080<kamite::native::RealEnv>>, &g_held<&f314080<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3140F0", 0x3140F0u, &callEntry<&f3140F0<kamite::native::RealEnv>>, &g_held<&f3140F0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314160", 0x314160u, &callEntry<&f314160<kamite::native::RealEnv>>, &g_held<&f314160<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3141D0", 0x3141D0u, &callEntry<&f3141D0<kamite::native::RealEnv>>, &g_held<&f3141D0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314240", 0x314240u, &callEntry<&f314240<kamite::native::RealEnv>>, &g_held<&f314240<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3142B0", 0x3142B0u, &callEntry<&f3142B0<kamite::native::RealEnv>>, &g_held<&f3142B0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314320", 0x314320u, &callEntry<&f314320<kamite::native::RealEnv>>, &g_held<&f314320<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314390", 0x314390u, &callEntry<&f314390<kamite::native::RealEnv>>, &g_held<&f314390<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314400", 0x314400u, &callEntry<&f314400<kamite::native::RealEnv>>, &g_held<&f314400<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314470", 0x314470u, &callEntry<&f314470<kamite::native::RealEnv>>, &g_held<&f314470<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3144E0", 0x3144E0u, &callEntry<&f3144E0<kamite::native::RealEnv>>, &g_held<&f3144E0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314550", 0x314550u, &callEntry<&f314550<kamite::native::RealEnv>>, &g_held<&f314550<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3145C0", 0x3145C0u, &callEntry<&f3145C0<kamite::native::RealEnv>>, &g_held<&f3145C0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314630", 0x314630u, &callEntry<&f314630<kamite::native::RealEnv>>, &g_held<&f314630<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3146A0", 0x3146A0u, &callEntry<&f3146A0<kamite::native::RealEnv>>, &g_held<&f3146A0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314710", 0x314710u, &callEntry<&f314710<kamite::native::RealEnv>>, &g_held<&f314710<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314780", 0x314780u, &callEntry<&f314780<kamite::native::RealEnv>>, &g_held<&f314780<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3147F0", 0x3147F0u, &callEntry<&f3147F0<kamite::native::RealEnv>>, &g_held<&f3147F0<kamite::native::RealEnv>>},
    {"AllocZeroAndInit_9E0_314860", 0x314860u, &callEntry<&f314860<kamite::native::RealEnv>>, &g_held<&f314860<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3148D0", 0x3148D0u, &callEntry<&f3148D0<kamite::native::RealEnv>>, &g_held<&f3148D0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314940", 0x314940u, &callEntry<&f314940<kamite::native::RealEnv>>, &g_held<&f314940<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3149B0", 0x3149B0u, &callEntry<&f3149B0<kamite::native::RealEnv>>, &g_held<&f3149B0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314A20", 0x314A20u, &callEntry<&f314A20<kamite::native::RealEnv>>, &g_held<&f314A20<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314A90", 0x314A90u, &callEntry<&f314A90<kamite::native::RealEnv>>, &g_held<&f314A90<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314B00", 0x314B00u, &callEntry<&f314B00<kamite::native::RealEnv>>, &g_held<&f314B00<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314B70", 0x314B70u, &callEntry<&f314B70<kamite::native::RealEnv>>, &g_held<&f314B70<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314BE0", 0x314BE0u, &callEntry<&f314BE0<kamite::native::RealEnv>>, &g_held<&f314BE0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314C50", 0x314C50u, &callEntry<&f314C50<kamite::native::RealEnv>>, &g_held<&f314C50<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314CC0", 0x314CC0u, &callEntry<&f314CC0<kamite::native::RealEnv>>, &g_held<&f314CC0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314D30", 0x314D30u, &callEntry<&f314D30<kamite::native::RealEnv>>, &g_held<&f314D30<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314DA0", 0x314DA0u, &callEntry<&f314DA0<kamite::native::RealEnv>>, &g_held<&f314DA0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314E10", 0x314E10u, &callEntry<&f314E10<kamite::native::RealEnv>>, &g_held<&f314E10<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314E80", 0x314E80u, &callEntry<&f314E80<kamite::native::RealEnv>>, &g_held<&f314E80<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314EF0", 0x314EF0u, &callEntry<&f314EF0<kamite::native::RealEnv>>, &g_held<&f314EF0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314F60", 0x314F60u, &callEntry<&f314F60<kamite::native::RealEnv>>, &g_held<&f314F60<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314FD0", 0x314FD0u, &callEntry<&f314FD0<kamite::native::RealEnv>>, &g_held<&f314FD0<kamite::native::RealEnv>>},
    {"ForwardInitObjVtableBuffer_315040", 0x315040u, &callEntry<&f315040<kamite::native::RealEnv>>, &g_held<&f315040<kamite::native::RealEnv>>},
    {"ForwardSetObjVtableBuffer_3150B0", 0x3150B0u, &callEntry<&f3150B0<kamite::native::RealEnv>>, &g_held<&f3150B0<kamite::native::RealEnv>>},
    {"ForwardInitObjVu0Block_315120", 0x315120u, &callEntry<&f315120<kamite::native::RealEnv>>, &g_held<&f315120<kamite::native::RealEnv>>},
    {"ForwardInitVu0ObjBlock_315190", 0x315190u, &callEntry<&f315190<kamite::native::RealEnv>>, &g_held<&f315190<kamite::native::RealEnv>>},
    {"ForwardInitVu0ObjData_315200", 0x315200u, &callEntry<&f315200<kamite::native::RealEnv>>, &g_held<&f315200<kamite::native::RealEnv>>},
    {"ForwardInitObjVu0Array_315270", 0x315270u, &callEntry<&f315270<kamite::native::RealEnv>>, &g_held<&f315270<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_3152E0", 0x3152E0u, &callEntry<&f3152E0<kamite::native::RealEnv>>, &g_held<&f3152E0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_315350", 0x315350u, &callEntry<&f315350<kamite::native::RealEnv>>, &g_held<&f315350<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_3153C0", 0x3153C0u, &callEntry<&f3153C0<kamite::native::RealEnv>>, &g_held<&f3153C0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_315430", 0x315430u, &callEntry<&f315430<kamite::native::RealEnv>>, &g_held<&f315430<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_3154A0", 0x3154A0u, &callEntry<&f3154A0<kamite::native::RealEnv>>, &g_held<&f3154A0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_315510", 0x315510u, &callEntry<&f315510<kamite::native::RealEnv>>, &g_held<&f315510<kamite::native::RealEnv>>},
    {"AllocZeroedAndSetupFields214And620_315580", 0x315580u, &callEntry<&f315580<kamite::native::RealEnv>>, &g_held<&f315580<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVu0SlotArray4_3155F0", 0x3155F0u, &callEntry<&f3155F0<kamite::native::RealEnv>>, &g_held<&f3155F0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVu0SlotArray5_315660", 0x315660u, &callEntry<&f315660<kamite::native::RealEnv>>, &g_held<&f315660<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVu0SlotArray5B_3156D0", 0x3156D0u, &callEntry<&f3156D0<kamite::native::RealEnv>>, &g_held<&f3156D0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVu0SlotArray4B_315740", 0x315740u, &callEntry<&f315740<kamite::native::RealEnv>>, &g_held<&f315740<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_3157B0", 0x3157B0u, &callEntry<&f3157B0<kamite::native::RealEnv>>, &g_held<&f3157B0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlotsB_315820", 0x315820u, &callEntry<&f315820<kamite::native::RealEnv>>, &g_held<&f315820<kamite::native::RealEnv>>},
    {"AllocZeroedAndForwardInit1A25A0_315890", 0x315890u, &callEntry<&f315890<kamite::native::RealEnv>>, &g_held<&f315890<kamite::native::RealEnv>>},
    {"ForwardInit1A3A98_315900", 0x315900u, &callEntry<&f315900<kamite::native::RealEnv>>, &g_held<&f315900<kamite::native::RealEnv>>},
    {"ForwardInit1A3D10_315970", 0x315970u, &callEntry<&f315970<kamite::native::RealEnv>>, &g_held<&f315970<kamite::native::RealEnv>>},
    {"ForwardInit1A42E8_3159E0", 0x3159E0u, &callEntry<&f3159E0<kamite::native::RealEnv>>, &g_held<&f3159E0<kamite::native::RealEnv>>},
    {"ForwardInit1A5100_315A50", 0x315A50u, &callEntry<&f315A50<kamite::native::RealEnv>>, &g_held<&f315A50<kamite::native::RealEnv>>},
    {"ForwardInit1A5FD8_315AC0", 0x315AC0u, &callEntry<&f315AC0<kamite::native::RealEnv>>, &g_held<&f315AC0<kamite::native::RealEnv>>},
    {"ForwardInit1A6D68_315B30", 0x315B30u, &callEntry<&f315B30<kamite::native::RealEnv>>, &g_held<&f315B30<kamite::native::RealEnv>>},
    {"ForwardInit1A7788_315BA0", 0x315BA0u, &callEntry<&f315BA0<kamite::native::RealEnv>>, &g_held<&f315BA0<kamite::native::RealEnv>>},
    {"ForwardInit1A8150_315C10", 0x315C10u, &callEntry<&f315C10<kamite::native::RealEnv>>, &g_held<&f315C10<kamite::native::RealEnv>>},
    {"ForwardInit1A8348_315C80", 0x315C80u, &callEntry<&f315C80<kamite::native::RealEnv>>, &g_held<&f315C80<kamite::native::RealEnv>>},
    {"ForwardInit1A86F8_315CF0", 0x315CF0u, &callEntry<&f315CF0<kamite::native::RealEnv>>, &g_held<&f315CF0<kamite::native::RealEnv>>},
    {"ForwardInit1A88B0_315D60", 0x315D60u, &callEntry<&f315D60<kamite::native::RealEnv>>, &g_held<&f315D60<kamite::native::RealEnv>>},
    {"ForwardInit1A9688_315DD0", 0x315DD0u, &callEntry<&f315DD0<kamite::native::RealEnv>>, &g_held<&f315DD0<kamite::native::RealEnv>>},
    {"ForwardInit1A9858_315E40", 0x315E40u, &callEntry<&f315E40<kamite::native::RealEnv>>, &g_held<&f315E40<kamite::native::RealEnv>>},
    {"ForwardInit1ABD40_315EB0", 0x315EB0u, &callEntry<&f315EB0<kamite::native::RealEnv>>, &g_held<&f315EB0<kamite::native::RealEnv>>},
    {"ForwardInit1ADB88_315F20", 0x315F20u, &callEntry<&f315F20<kamite::native::RealEnv>>, &g_held<&f315F20<kamite::native::RealEnv>>},
    {"ForwardInit1AE798_315F90", 0x315F90u, &callEntry<&f315F90<kamite::native::RealEnv>>, &g_held<&f315F90<kamite::native::RealEnv>>},
    {"ForwardInit1B0290_316000", 0x316000u, &callEntry<&f316000<kamite::native::RealEnv>>, &g_held<&f316000<kamite::native::RealEnv>>},
    {"ForwardInit1B0B70_316070", 0x316070u, &callEntry<&f316070<kamite::native::RealEnv>>, &g_held<&f316070<kamite::native::RealEnv>>},
    {"ForwardInit1B0CE8_3160E0", 0x3160E0u, &callEntry<&f3160E0<kamite::native::RealEnv>>, &g_held<&f3160E0<kamite::native::RealEnv>>},
    {"ForwardInit1C9140_316150", 0x316150u, &callEntry<&f316150<kamite::native::RealEnv>>, &g_held<&f316150<kamite::native::RealEnv>>},
    {"ForwardInitObject_3161C0", 0x3161C0u, &callEntry<&f3161C0<kamite::native::RealEnv>>, &g_held<&f3161C0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316230", 0x316230u, &callEntry<&f316230<kamite::native::RealEnv>>, &g_held<&f316230<kamite::native::RealEnv>>},
    {"ForwardInitObject_3162A0", 0x3162A0u, &callEntry<&f3162A0<kamite::native::RealEnv>>, &g_held<&f3162A0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316310", 0x316310u, &callEntry<&f316310<kamite::native::RealEnv>>, &g_held<&f316310<kamite::native::RealEnv>>},
    {"ForwardInitObject_316380", 0x316380u, &callEntry<&f316380<kamite::native::RealEnv>>, &g_held<&f316380<kamite::native::RealEnv>>},
    {"ForwardInitObject_3163F0", 0x3163F0u, &callEntry<&f3163F0<kamite::native::RealEnv>>, &g_held<&f3163F0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316460", 0x316460u, &callEntry<&f316460<kamite::native::RealEnv>>, &g_held<&f316460<kamite::native::RealEnv>>},
    {"ForwardInitObject_3164D0", 0x3164D0u, &callEntry<&f3164D0<kamite::native::RealEnv>>, &g_held<&f3164D0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316540", 0x316540u, &callEntry<&f316540<kamite::native::RealEnv>>, &g_held<&f316540<kamite::native::RealEnv>>},
    {"ForwardInitObject_3165B0", 0x3165B0u, &callEntry<&f3165B0<kamite::native::RealEnv>>, &g_held<&f3165B0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316620", 0x316620u, &callEntry<&f316620<kamite::native::RealEnv>>, &g_held<&f316620<kamite::native::RealEnv>>},
    {"ForwardInitObject_316690", 0x316690u, &callEntry<&f316690<kamite::native::RealEnv>>, &g_held<&f316690<kamite::native::RealEnv>>},
    {"ForwardInitObject_316700", 0x316700u, &callEntry<&f316700<kamite::native::RealEnv>>, &g_held<&f316700<kamite::native::RealEnv>>},
    {"ForwardInitObject_316770", 0x316770u, &callEntry<&f316770<kamite::native::RealEnv>>, &g_held<&f316770<kamite::native::RealEnv>>},
    {"ForwardInitObject_3167E0", 0x3167E0u, &callEntry<&f3167E0<kamite::native::RealEnv>>, &g_held<&f3167E0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316850", 0x316850u, &callEntry<&f316850<kamite::native::RealEnv>>, &g_held<&f316850<kamite::native::RealEnv>>},
    {"ForwardInitObject_3168C0", 0x3168C0u, &callEntry<&f3168C0<kamite::native::RealEnv>>, &g_held<&f3168C0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316930", 0x316930u, &callEntry<&f316930<kamite::native::RealEnv>>, &g_held<&f316930<kamite::native::RealEnv>>},
    {"ForwardInitObject_3169A0", 0x3169A0u, &callEntry<&f3169A0<kamite::native::RealEnv>>, &g_held<&f3169A0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316A10", 0x316A10u, &callEntry<&f316A10<kamite::native::RealEnv>>, &g_held<&f316A10<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316A80", 0x316A80u, &callEntry<&f316A80<kamite::native::RealEnv>>, &g_held<&f316A80<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316AF0", 0x316AF0u, &callEntry<&f316AF0<kamite::native::RealEnv>>, &g_held<&f316AF0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316B60", 0x316B60u, &callEntry<&f316B60<kamite::native::RealEnv>>, &g_held<&f316B60<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316BD0", 0x316BD0u, &callEntry<&f316BD0<kamite::native::RealEnv>>, &g_held<&f316BD0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316C40", 0x316C40u, &callEntry<&f316C40<kamite::native::RealEnv>>, &g_held<&f316C40<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316CB0", 0x316CB0u, &callEntry<&f316CB0<kamite::native::RealEnv>>, &g_held<&f316CB0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316D20", 0x316D20u, &callEntry<&f316D20<kamite::native::RealEnv>>, &g_held<&f316D20<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316D90", 0x316D90u, &callEntry<&f316D90<kamite::native::RealEnv>>, &g_held<&f316D90<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316E00", 0x316E00u, &callEntry<&f316E00<kamite::native::RealEnv>>, &g_held<&f316E00<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316E70", 0x316E70u, &callEntry<&f316E70<kamite::native::RealEnv>>, &g_held<&f316E70<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316EE0", 0x316EE0u, &callEntry<&f316EE0<kamite::native::RealEnv>>, &g_held<&f316EE0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316F50", 0x316F50u, &callEntry<&f316F50<kamite::native::RealEnv>>, &g_held<&f316F50<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316FC0", 0x316FC0u, &callEntry<&f316FC0<kamite::native::RealEnv>>, &g_held<&f316FC0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_317030", 0x317030u, &callEntry<&f317030<kamite::native::RealEnv>>, &g_held<&f317030<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_3170A0", 0x3170A0u, &callEntry<&f3170A0<kamite::native::RealEnv>>, &g_held<&f3170A0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_317110", 0x317110u, &callEntry<&f317110<kamite::native::RealEnv>>, &g_held<&f317110<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_317180", 0x317180u, &callEntry<&f317180<kamite::native::RealEnv>>, &g_held<&f317180<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_3171F0", 0x3171F0u, &callEntry<&f3171F0<kamite::native::RealEnv>>, &g_held<&f3171F0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_317260", 0x317260u, &callEntry<&f317260<kamite::native::RealEnv>>, &g_held<&f317260<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_3172D0", 0x3172D0u, &callEntry<&f3172D0<kamite::native::RealEnv>>, &g_held<&f3172D0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForwardInit179D58_317340", 0x317340u, &callEntry<&f317340<kamite::native::RealEnv>>, &g_held<&f317340<kamite::native::RealEnv>>},
    {"AllocAndInit8E0_3173B0", 0x3173B0u, &callEntry<&f3173B0<kamite::native::RealEnv>>, &g_held<&f3173B0<kamite::native::RealEnv>>},
    {"AllocAndInit1DB0_317420", 0x317420u, &callEntry<&f317420<kamite::native::RealEnv>>, &g_held<&f317420<kamite::native::RealEnv>>},
    {"Setup_0x780_17C4A8_317490", 0x317490u, &callEntry<&f317490<kamite::native::RealEnv>>, &g_held<&f317490<kamite::native::RealEnv>>},
    {"AllocAndInit8A0_317500", 0x317500u, &callEntry<&f317500<kamite::native::RealEnv>>, &g_held<&f317500<kamite::native::RealEnv>>},
    {"AllocAndInit6B0_317570", 0x317570u, &callEntry<&f317570<kamite::native::RealEnv>>, &g_held<&f317570<kamite::native::RealEnv>>},
    {"AllocAndInit680_3175E0", 0x3175E0u, &callEntry<&f3175E0<kamite::native::RealEnv>>, &g_held<&f3175E0<kamite::native::RealEnv>>},
    {"AllocInitObj17E0F8_317650", 0x317650u, &callEntry<&f317650<kamite::native::RealEnv>>, &g_held<&f317650<kamite::native::RealEnv>>},
    {"AllocInitObj17E828_3176C0", 0x3176C0u, &callEntry<&f3176C0<kamite::native::RealEnv>>, &g_held<&f3176C0<kamite::native::RealEnv>>},
    {"AllocInitObj17EA98_317730", 0x317730u, &callEntry<&f317730<kamite::native::RealEnv>>, &g_held<&f317730<kamite::native::RealEnv>>},
    {"AllocInitObj17EC08_3177A0", 0x3177A0u, &callEntry<&f3177A0<kamite::native::RealEnv>>, &g_held<&f3177A0<kamite::native::RealEnv>>},
    {"AllocInitObj17EE40_317810", 0x317810u, &callEntry<&f317810<kamite::native::RealEnv>>, &g_held<&f317810<kamite::native::RealEnv>>},
    {"AllocInitObj17F270_317880", 0x317880u, &callEntry<&f317880<kamite::native::RealEnv>>, &g_held<&f317880<kamite::native::RealEnv>>},
    {"AllocInitObj17F4E0_3178F0", 0x3178F0u, &callEntry<&f3178F0<kamite::native::RealEnv>>, &g_held<&f3178F0<kamite::native::RealEnv>>},
    {"AllocInitObj17FB48_317960", 0x317960u, &callEntry<&f317960<kamite::native::RealEnv>>, &g_held<&f317960<kamite::native::RealEnv>>},
    {"AllocInitObj1808E8_3179D0", 0x3179D0u, &callEntry<&f3179D0<kamite::native::RealEnv>>, &g_held<&f3179D0<kamite::native::RealEnv>>},
    {"AllocInitObj181638_317A40", 0x317A40u, &callEntry<&f317A40<kamite::native::RealEnv>>, &g_held<&f317A40<kamite::native::RealEnv>>},
    {"AllocInitObj181838_317AB0", 0x317AB0u, &callEntry<&f317AB0<kamite::native::RealEnv>>, &g_held<&f317AB0<kamite::native::RealEnv>>},
    {"AllocInitObj1825E0_317B20", 0x317B20u, &callEntry<&f317B20<kamite::native::RealEnv>>, &g_held<&f317B20<kamite::native::RealEnv>>},
    {"AllocInitObj182888_317B90", 0x317B90u, &callEntry<&f317B90<kamite::native::RealEnv>>, &g_held<&f317B90<kamite::native::RealEnv>>},
    {"AllocInitObj183348_317C00", 0x317C00u, &callEntry<&f317C00<kamite::native::RealEnv>>, &g_held<&f317C00<kamite::native::RealEnv>>},
    {"AllocInitObj1835A0_317C70", 0x317C70u, &callEntry<&f317C70<kamite::native::RealEnv>>, &g_held<&f317C70<kamite::native::RealEnv>>},
    {"AllocInitObj183848_317CE0", 0x317CE0u, &callEntry<&f317CE0<kamite::native::RealEnv>>, &g_held<&f317CE0<kamite::native::RealEnv>>},
    {"ObjFactory_create600", 0x317D50u, &callEntry<&f317D50<kamite::native::RealEnv>>, &g_held<&f317D50<kamite::native::RealEnv>>},
    {"CreateObjectWithVtableB", 0x317E80u, &callEntry<&f317E80<kamite::native::RealEnv>>, &g_held<&f317E80<kamite::native::RealEnv>>},
    {"AllocInitObj3184E0_317F00", 0x317F00u, &callEntry<&f317F00<kamite::native::RealEnv>>, &g_held<&f317F00<kamite::native::RealEnv>>},
    {"CreateObjectWithVtableC", 0x317F70u, &callEntry<&f317F70<kamite::native::RealEnv>>, &g_held<&f317F70<kamite::native::RealEnv>>},
    {"PtrVec_insertAux", 0x317FF0u, &callEntry<&f317FF0<kamite::native::RealEnv>>, &g_held<&f317FF0<kamite::native::RealEnv>>},
    {"func_00318138", 0x318138u, &callEntry<&f318138<kamite::native::RealEnv>>, &g_held<&f318138<kamite::native::RealEnv>>},
    {"ObjFactory_create30E0Default", 0x3181A8u, &callEntry<&f3181A8<kamite::native::RealEnv>>, &g_held<&f3181A8<kamite::native::RealEnv>>},
    {"func_003182D8", 0x3182D8u, &callEntry<&f3182D8<kamite::native::RealEnv>>, &g_held<&f3182D8<kamite::native::RealEnv>>},
    {"objDummy__dtor", 0x318338u, &callEntry<&f318338<kamite::native::RealEnv>>, &g_held<&f318338<kamite::native::RealEnv>>},
    {"objDummy__tf", 0x318358u, &callEntry<&f318358<kamite::native::RealEnv>>, &g_held<&f318358<kamite::native::RealEnv>>},
    {"objDummy_Initialize", 0x3183A8u, &leafEntry<&f3183A8<kamite::native::RealEnv>>, &g_held<&f3183A8<kamite::native::RealEnv>>},
    {"func_003183B8", 0x3183B8u, &leafEntry<&f3183B8<kamite::native::RealEnv>>, &g_held<&f3183B8<kamite::native::RealEnv>>},
    {"objDummy_isClip", 0x3183C0u, &leafEntry<&f3183C0<kamite::native::RealEnv>>, &g_held<&f3183C0<kamite::native::RealEnv>>},
    {"dbObj__tf", 0x3183C8u, &callEntry<&f3183C8<kamite::native::RealEnv>>, &g_held<&f3183C8<kamite::native::RealEnv>>},
    {"dbObj__dtor", 0x318418u, &callEntry<&f318418<kamite::native::RealEnv>>, &g_held<&f318418<kamite::native::RealEnv>>},
    {"dbObj_Initialize", 0x318440u, &leafEntry<&f318440<kamite::native::RealEnv>>, &g_held<&f318440<kamite::native::RealEnv>>},
    {"func_00318468", 0x318468u, &callEntry<&f318468<kamite::native::RealEnv>>, &g_held<&f318468<kamite::native::RealEnv>>},
    {"func_003184C0", 0x3184C0u, &callEntry<&f3184C0<kamite::native::RealEnv>>, &g_held<&f3184C0<kamite::native::RealEnv>>},
    {"objCock__ctor", 0x3184E0u, &callEntry<&f3184E0<kamite::native::RealEnv>>, &g_held<&f3184E0<kamite::native::RealEnv>>},
    {"objCock__dtor", 0x318518u, &callEntry<&f318518<kamite::native::RealEnv>>, &g_held<&f318518<kamite::native::RealEnv>>},
    {"objCock_Initialize", 0x318540u, &leafEntry<&f318540<kamite::native::RealEnv>>, &g_held<&f318540<kamite::native::RealEnv>>},
    {"func_00318570", 0x318570u, &callEntry<&f318570<kamite::native::RealEnv>>, &g_held<&f318570<kamite::native::RealEnv>>},
    {"objCock_isClip", 0x3186D0u, &leafEntry<&f3186D0<kamite::native::RealEnv>>, &g_held<&f3186D0<kamite::native::RealEnv>>},
    {"func_00318700", 0x318700u, &callEntry<&f318700<kamite::native::RealEnv>>, &g_held<&f318700<kamite::native::RealEnv>>},
    {"GetSingletonD00786618_318788", 0x318788u, &callEntry<&f318788<kamite::native::RealEnv>>, &g_held<&f318788<kamite::native::RealEnv>>},
    {"objScroll_init", 0x3187D8u, &callEntry<&f3187D8<kamite::native::RealEnv>>, &g_held<&f3187D8<kamite::native::RealEnv>>},
    {"func_00319520", 0x319520u, &callEntry<&f319520<kamite::native::RealEnv>>, &g_held<&f319520<kamite::native::RealEnv>>},
    {"objScroll_isClip", 0x319848u, &callEntry<&f319848<kamite::native::RealEnv>>, &g_held<&f319848<kamite::native::RealEnv>>},
    {"func_00319960", 0x319960u, &leafEntry<&f319960<kamite::native::RealEnv>>, &g_held<&f319960<kamite::native::RealEnv>>},
    {"func_00319968", 0x319968u, &leafEntry<&f319968<kamite::native::RealEnv>>, &g_held<&f319968<kamite::native::RealEnv>>},
    {"func_00319CC0", 0x319CC0u, &callEntry<&f319CC0<kamite::native::RealEnv>>, &g_held<&f319CC0<kamite::native::RealEnv>>},
    {"objScroll_Set_test", 0x319D60u, &callEntry<&f319D60<kamite::native::RealEnv>>, &g_held<&f319D60<kamite::native::RealEnv>>},
    {"func_00319E00", 0x319E00u, &callEntry<&f319E00<kamite::native::RealEnv>>, &g_held<&f319E00<kamite::native::RealEnv>>},
    {"objScroll__tf", 0x319FC8u, &callEntry<&f319FC8<kamite::native::RealEnv>>, &g_held<&f319FC8<kamite::native::RealEnv>>},
    {"objScroll__dtor", 0x31A018u, &callEntry<&f31A018<kamite::native::RealEnv>>, &g_held<&f31A018<kamite::native::RealEnv>>},
    {"func_0031A088", 0x31A088u, &leafEntry<&f31A088<kamite::native::RealEnv>>, &g_held<&f31A088<kamite::native::RealEnv>>},
    {"func_0031A0B8", 0x31A0B8u, &leafEntry<&f31A0B8<kamite::native::RealEnv>>, &g_held<&f31A0B8<kamite::native::RealEnv>>},
    {"func_0031A0E8", 0x31A0E8u, &callEntry<&f31A0E8<kamite::native::RealEnv>>, &g_held<&f31A0E8<kamite::native::RealEnv>>},
    {"func_0031A300", 0x31A300u, &leafEntry<&f31A300<kamite::native::RealEnv>>, &g_held<&f31A300<kamite::native::RealEnv>>},
    {"func_0031A320", 0x31A320u, &leafEntry<&f31A320<kamite::native::RealEnv>>, &g_held<&f31A320<kamite::native::RealEnv>>},
    {"func_0031A338", 0x31A338u, &callEntry<&f31A338<kamite::native::RealEnv>>, &g_held<&f31A338<kamite::native::RealEnv>>},
    {"func_0031A538", 0x31A538u, &callEntry<&f31A538<kamite::native::RealEnv>>, &g_held<&f31A538<kamite::native::RealEnv>>},
    {"func_0031A600", 0x31A600u, &callEntry<&f31A600<kamite::native::RealEnv>>, &g_held<&f31A600<kamite::native::RealEnv>>},
    {"func_0031A650", 0x31A650u, &callEntry<&f31A650<kamite::native::RealEnv>>, &g_held<&f31A650<kamite::native::RealEnv>>},
    {"func_0031A6B0", 0x31A6B0u, &callEntry<&f31A6B0<kamite::native::RealEnv>>, &g_held<&f31A6B0<kamite::native::RealEnv>>},
    {"func_0031A718", 0x31A718u, &callEntry<&f31A718<kamite::native::RealEnv>>, &g_held<&f31A718<kamite::native::RealEnv>>},
    {"func_0031A808", 0x31A808u, &callEntry<&f31A808<kamite::native::RealEnv>>, &g_held<&f31A808<kamite::native::RealEnv>>},
    {"func_0031AF40", 0x31AF40u, &leafEntry<&f31AF40<kamite::native::RealEnv>>, &g_held<&f31AF40<kamite::native::RealEnv>>},
    {"func_0031AF70", 0x31AF70u, &leafEntry<&f31AF70<kamite::native::RealEnv>>, &g_held<&f31AF70<kamite::native::RealEnv>>},
    {"KeyStop", 0x31AFA0u, &callEntry<&f31AFA0<kamite::native::RealEnv>>, &g_held<&f31AFA0<kamite::native::RealEnv>>},
    {"PadRec_update", 0x31AFE0u, &callEntry<&f31AFE0<kamite::native::RealEnv>>, &g_held<&f31AFE0<kamite::native::RealEnv>>},
    {"func_0031B2E0", 0x31B2E0u, &callEntry<&f31B2E0<kamite::native::RealEnv>>, &g_held<&f31B2E0<kamite::native::RealEnv>>},
    {"func_0031B410", 0x31B410u, &leafEntry<&f31B410<kamite::native::RealEnv>>, &g_held<&f31B410<kamite::native::RealEnv>>},
    {"func_0031B4B8", 0x31B4B8u, &leafEntry<&f31B4B8<kamite::native::RealEnv>>, &g_held<&f31B4B8<kamite::native::RealEnv>>},
    {"func_0031B560", 0x31B560u, &callEntry<&f31B560<kamite::native::RealEnv>>, &g_held<&f31B560<kamite::native::RealEnv>>},
    {"classPAD_WORK_Pad_act_set", 0x31BB08u, &loopEntry<&f31BB08<kamite::native::RealEnv>>, &g_held<&f31BB08<kamite::native::RealEnv>>},
    {"func_0031BB80", 0x31BB80u, &callEntry<&f31BB80<kamite::native::RealEnv>>, &g_held<&f31BB80<kamite::native::RealEnv>>},
    {"func_0031BC98", 0x31BC98u, &leafEntry<&f31BC98<kamite::native::RealEnv>>, &g_held<&f31BC98<kamite::native::RealEnv>>},
    {"func_0031BD78", 0x31BD78u, &leafEntry<&f31BD78<kamite::native::RealEnv>>, &g_held<&f31BD78<kamite::native::RealEnv>>},
    {"classPAD_WORK_Pad_act_all_stop", 0x31BD88u, &loopEntry<&f31BD88<kamite::native::RealEnv>>, &g_held<&f31BD88<kamite::native::RealEnv>>},
    {"func_0031BDC8", 0x31BDC8u, &loopEntry<&f31BDC8<kamite::native::RealEnv>>, &g_held<&f31BDC8<kamite::native::RealEnv>>},
    {"PathFinding", 0x31BE58u, &leafEntry<&f31BE58<kamite::native::RealEnv>>, &g_held<&f31BE58<kamite::native::RealEnv>>},
    {"func_0031BE78", 0x31BE78u, &leafEntry<&f31BE78<kamite::native::RealEnv>>, &g_held<&f31BE78<kamite::native::RealEnv>>},
    {"func_0031BE88", 0x31BE88u, &callEntry<&f31BE88<kamite::native::RealEnv>>, &g_held<&f31BE88<kamite::native::RealEnv>>},
    {"func_0031C1D0", 0x31C1D0u, &callEntry<&f31C1D0<kamite::native::RealEnv>>, &g_held<&f31C1D0<kamite::native::RealEnv>>},
    {"func_0031C238", 0x31C238u, &callEntry<&f31C238<kamite::native::RealEnv>>, &g_held<&f31C238<kamite::native::RealEnv>>},
    {"func_0031C348", 0x31C348u, &leafEntry<&f31C348<kamite::native::RealEnv>>, &g_held<&f31C348<kamite::native::RealEnv>>},
    {"func_0031C350", 0x31C350u, &callEntry<&f31C350<kamite::native::RealEnv>>, &g_held<&f31C350<kamite::native::RealEnv>>},
    {"func_0031C438", 0x31C438u, &callEntry<&f31C438<kamite::native::RealEnv>>, &g_held<&f31C438<kamite::native::RealEnv>>},
    {"func_0031C5C0", 0x31C5C0u, &callEntry<&f31C5C0<kamite::native::RealEnv>>, &g_held<&f31C5C0<kamite::native::RealEnv>>},
    {"setPlayerPos", 0x31C7E0u, &callEntry<&f31C7E0<kamite::native::RealEnv>>, &g_held<&f31C7E0<kamite::native::RealEnv>>},
    {"func_0031C890", 0x31C890u, &callEntry<&f31C890<kamite::native::RealEnv>>, &g_held<&f31C890<kamite::native::RealEnv>>},
    {"func_0031C8B8", 0x31C8B8u, &callEntry<&f31C8B8<kamite::native::RealEnv>>, &g_held<&f31C8B8<kamite::native::RealEnv>>},
    {"func_0031C8E0", 0x31C8E0u, &callEntry<&f31C8E0<kamite::native::RealEnv>>, &g_held<&f31C8E0<kamite::native::RealEnv>>},
    {"func_0031C900", 0x31C900u, &callEntry<&f31C900<kamite::native::RealEnv>>, &g_held<&f31C900<kamite::native::RealEnv>>},
    {"func_0031C928", 0x31C928u, &callEntry<&f31C928<kamite::native::RealEnv>>, &g_held<&f31C928<kamite::native::RealEnv>>},
    {"func_0031C950", 0x31C950u, &callEntry<&f31C950<kamite::native::RealEnv>>, &g_held<&f31C950<kamite::native::RealEnv>>},
    {"convColor", 0x31CA58u, &leafEntry<&f31CA58<kamite::native::RealEnv>>, &g_held<&f31CA58<kamite::native::RealEnv>>},
    {"func_0031CA88", 0x31CA88u, &callEntry<&f31CA88<kamite::native::RealEnv>>, &g_held<&f31CA88<kamite::native::RealEnv>>},
    {"func_0031CB80", 0x31CB80u, &callEntry<&f31CB80<kamite::native::RealEnv>>, &g_held<&f31CB80<kamite::native::RealEnv>>},
    {"func_0031CC48", 0x31CC48u, &callEntry<&f31CC48<kamite::native::RealEnv>>, &g_held<&f31CC48<kamite::native::RealEnv>>},
    {"SearchData", 0x31CCF0u, &callEntry<&f31CCF0<kamite::native::RealEnv>>, &g_held<&f31CCF0<kamite::native::RealEnv>>},
    {"SearchDataByTwoNames", 0x31CDC0u, &loopEntry<&f31CDC0<kamite::native::RealEnv>>, &g_held<&f31CDC0<kamite::native::RealEnv>>},
    {"SearchCameraData", 0x31CE38u, &callEntry<&f31CE38<kamite::native::RealEnv>>, &g_held<&f31CE38<kamite::native::RealEnv>>},
    {"func_0031CE90", 0x31CE90u, &leafEntry<&f31CE90<kamite::native::RealEnv>>, &g_held<&f31CE90<kamite::native::RealEnv>>},
    {"func_0031CE98", 0x31CE98u, &callEntry<&f31CE98<kamite::native::RealEnv>>, &g_held<&f31CE98<kamite::native::RealEnv>>},
    {"func_0031CEB8", 0x31CEB8u, &callEntry<&f31CEB8<kamite::native::RealEnv>>, &g_held<&f31CEB8<kamite::native::RealEnv>>},
    {"Rnd", 0x31CEF8u, &leafEntry<&f31CEF8<kamite::native::RealEnv>>, &g_held<&f31CEF8<kamite::native::RealEnv>>},
    {"func_0031CF30", 0x31CF30u, &callEntry<&f31CF30<kamite::native::RealEnv>>, &g_held<&f31CF30<kamite::native::RealEnv>>},
    {"func_0031CF78", 0x31CF78u, &leafEntry<&f31CF78<kamite::native::RealEnv>>, &g_held<&f31CF78<kamite::native::RealEnv>>},
    {"irand", 0x31CFE0u, &callEntry<&f31CFE0<kamite::native::RealEnv>>, &g_held<&f31CFE0<kamite::native::RealEnv>>},
    {"fRand0_1", 0x31D000u, &callEntry<&f31D000<kamite::native::RealEnv>>, &g_held<&f31D000<kamite::native::RealEnv>>},
    {"fRand1_1", 0x31D020u, &callEntry<&f31D020<kamite::native::RealEnv>>, &g_held<&f31D020<kamite::native::RealEnv>>},
    {"frand", 0x31D050u, &callEntry<&f31D050<kamite::native::RealEnv>>, &g_held<&f31D050<kamite::native::RealEnv>>},
    {"func_0031D098", 0x31D098u, &leafEntry<&f31D098<kamite::native::RealEnv>>, &g_held<&f31D098<kamite::native::RealEnv>>},
    {"func_0031D0C0", 0x31D0C0u, &leafEntry<&f31D0C0<kamite::native::RealEnv>>, &g_held<&f31D0C0<kamite::native::RealEnv>>},
    {"func_0031D108", 0x31D108u, &leafEntry<&f31D108<kamite::native::RealEnv>>, &g_held<&f31D108<kamite::native::RealEnv>>},
    {"func_0031D168", 0x31D168u, &callEntry<&f31D168<kamite::native::RealEnv>>, &g_held<&f31D168<kamite::native::RealEnv>>},
    {"func_0031D1B0", 0x31D1B0u, &callEntry<&f31D1B0<kamite::native::RealEnv>>, &g_held<&f31D1B0<kamite::native::RealEnv>>},
    {"func_0031D2B8", 0x31D2B8u, &leafEntry<&f31D2B8<kamite::native::RealEnv>>, &g_held<&f31D2B8<kamite::native::RealEnv>>},
    {"func_0031D2F8", 0x31D2F8u, &callEntry<&f31D2F8<kamite::native::RealEnv>>, &g_held<&f31D2F8<kamite::native::RealEnv>>},
    {"func_0031D3D0", 0x31D3D0u, &callEntry<&f31D3D0<kamite::native::RealEnv>>, &g_held<&f31D3D0<kamite::native::RealEnv>>},
    {"func_0031D658", 0x31D658u, &callEntry<&f31D658<kamite::native::RealEnv>>, &g_held<&f31D658<kamite::native::RealEnv>>},
    {"func_0031D778", 0x31D778u, &callEntry<&f31D778<kamite::native::RealEnv>>, &g_held<&f31D778<kamite::native::RealEnv>>},
    {"func_0031D928", 0x31D928u, &callEntry<&f31D928<kamite::native::RealEnv>>, &g_held<&f31D928<kamite::native::RealEnv>>},
    {"func_0031D9F0", 0x31D9F0u, &leafEntry<&f31D9F0<kamite::native::RealEnv>>, &g_held<&f31D9F0<kamite::native::RealEnv>>},
    {"Forward31D9F0_31DA28", 0x31DA28u, &callEntry<&f31DA28<kamite::native::RealEnv>>, &g_held<&f31DA28<kamite::native::RealEnv>>},
    {"__do_global_dtors", 0x31DA48u, &callEntry<&f31DA48<kamite::native::RealEnv>>, &g_held<&f31DA48<kamite::native::RealEnv>>},
    {"__do_global_ctors", 0x31DAA0u, &callEntry<&f31DAA0<kamite::native::RealEnv>>, &g_held<&f31DAA0<kamite::native::RealEnv>>},
    {"__main", 0x31DB50u, &leafEntry<&f31DB50<kamite::native::RealEnv>>, &g_held<&f31DB50<kamite::native::RealEnv>>},
    {"exit", 0x31DB70u, &callEntry<&f31DB70<kamite::native::RealEnv>>, &g_held<&f31DB70<kamite::native::RealEnv>>},
    {"__fixunssfdi", 0x31DBA0u, &callEntry<&f31DBA0<kamite::native::RealEnv>>, &g_held<&f31DBA0<kamite::native::RealEnv>>},
    {"__floatdidf", 0x31DC98u, &callEntry<&f31DC98<kamite::native::RealEnv>>, &g_held<&f31DC98<kamite::native::RealEnv>>},
    {"__muldi3", 0x31DE10u, &leafEntry<&f31DE10<kamite::native::RealEnv>>, &g_held<&f31DE10<kamite::native::RealEnv>>},
    {"__pure_virtual", 0x31DE70u, &leafEntry<&f31DE70<kamite::native::RealEnv>>, &g_held<&f31DE70<kamite::native::RealEnv>>},
    {"__pack_d", 0x31DE78u, &leafEntry<&f31DE78<kamite::native::RealEnv>>, &g_held<&f31DE78<kamite::native::RealEnv>>},
    {"__unpack_d", 0x31DFA8u, &leafEntry<&f31DFA8<kamite::native::RealEnv>>, &g_held<&f31DFA8<kamite::native::RealEnv>>},
    {"_fpadd_parts", 0x31E048u, &loopEntry<&f31E048<kamite::native::RealEnv>>, &g_held<&f31E048<kamite::native::RealEnv>>},
    {"dpadd", 0x31E288u, &callEntry<&f31E288<kamite::native::RealEnv>>, &g_held<&f31E288<kamite::native::RealEnv>>},
    {"dpsub", 0x31E2E0u, &callEntry<&f31E2E0<kamite::native::RealEnv>>, &g_held<&f31E2E0<kamite::native::RealEnv>>},
    {"dpmul", 0x31E348u, &callEntry<&f31E348<kamite::native::RealEnv>>, &g_held<&f31E348<kamite::native::RealEnv>>},
    {"dpdiv", 0x31E5F0u, &callEntry<&f31E5F0<kamite::native::RealEnv>>, &g_held<&f31E5F0<kamite::native::RealEnv>>},
    {"__fpcmp_parts_d", 0x31E758u, &loopEntry<&f31E758<kamite::native::RealEnv>>, &g_held<&f31E758<kamite::native::RealEnv>>},
    {"dpcmp", 0x31E870u, &callEntry<&f31E870<kamite::native::RealEnv>>, &g_held<&f31E870<kamite::native::RealEnv>>},
    {"litodp", 0x31E8C0u, &callEntry<&f31E8C0<kamite::native::RealEnv>>, &g_held<&f31E8C0<kamite::native::RealEnv>>},
    {"dptoli", 0x31E978u, &callEntry<&f31E978<kamite::native::RealEnv>>, &g_held<&f31E978<kamite::native::RealEnv>>},
    {"dptoul", 0x31EA10u, &callEntry<&f31EA10<kamite::native::RealEnv>>, &g_held<&f31EA10<kamite::native::RealEnv>>},
    {"__make_dp", 0x31EAB0u, &callEntry<&f31EAB0<kamite::native::RealEnv>>, &g_held<&f31EAB0<kamite::native::RealEnv>>},
    {"dptofp", 0x31EAE0u, &callEntry<&f31EAE0<kamite::native::RealEnv>>, &g_held<&f31EAE0<kamite::native::RealEnv>>},
    {"__pack_f", 0x31EB38u, &leafEntry<&f31EB38<kamite::native::RealEnv>>, &g_held<&f31EB38<kamite::native::RealEnv>>},
    {"__unpack_f", 0x31EC48u, &leafEntry<&f31EC48<kamite::native::RealEnv>>, &g_held<&f31EC48<kamite::native::RealEnv>>},
    {"fptoui", 0x31ED08u, &callEntry<&f31ED08<kamite::native::RealEnv>>, &g_held<&f31ED08<kamite::native::RealEnv>>},
    {"__make_fp", 0x31EDA0u, &callEntry<&f31EDA0<kamite::native::RealEnv>>, &g_held<&f31EDA0<kamite::native::RealEnv>>},
    {"fptodp", 0x31EDD0u, &callEntry<&f31EDD0<kamite::native::RealEnv>>, &g_held<&f31EDD0<kamite::native::RealEnv>>},
    {"_$_9type_info", 0x31EE10u, &callEntry<&f31EE10<kamite::native::RealEnv>>, &g_held<&f31EE10<kamite::native::RealEnv>>},
    {"type_info___eq", 0x31EE40u, &callEntry<&f31EE40<kamite::native::RealEnv>>, &g_held<&f31EE40<kamite::native::RealEnv>>},
    {"__rtti_class", 0x31EE80u, &leafEntry<&f31EE80<kamite::native::RealEnv>>, &g_held<&f31EE80<kamite::native::RealEnv>>},
    {"SetField_0_4_8_31EEA8", 0x31EEA8u, &leafEntry<&f31EEA8<kamite::native::RealEnv>>, &g_held<&f31EEA8<kamite::native::RealEnv>>},
    {"__rtti_user", 0x31EEC8u, &leafEntry<&f31EEC8<kamite::native::RealEnv>>, &g_held<&f31EEC8<kamite::native::RealEnv>>},
    {"dcast__C16__user_type_infoRC9type_infoiPvPC9type_infoT3", 0x31EEE8u, &callEntry<&f31EEE8<kamite::native::RealEnv>>, &g_held<&f31EEE8<kamite::native::RealEnv>>},
    {"__si_type_info_dcast", 0x31EF18u, &callEntry<&f31EF18<kamite::native::RealEnv>>, &g_held<&f31EF18<kamite::native::RealEnv>>},
    {"__17__class_type_infoPCcPCQ217__class_type_info9base_infoUi", 0x31F188u, &leafEntry<&f31F188<kamite::native::RealEnv>>, &g_held<&f31F188<kamite::native::RealEnv>>},
    {"__class_type_info__tf", 0x31F1A8u, &callEntry<&f31F1A8<kamite::native::RealEnv>>, &g_held<&f31F1A8<kamite::native::RealEnv>>},
    {"__class_type_info__dtor", 0x31F1F8u, &callEntry<&f31F1F8<kamite::native::RealEnv>>, &g_held<&f31F1F8<kamite::native::RealEnv>>},
    {"__si_type_info__ctor", 0x31F218u, &leafEntry<&f31F218<kamite::native::RealEnv>>, &g_held<&f31F218<kamite::native::RealEnv>>},
    {"__si_type_info__tf", 0x31F238u, &callEntry<&f31F238<kamite::native::RealEnv>>, &g_held<&f31F238<kamite::native::RealEnv>>},
    {"__si_type_info__dtor", 0x31F288u, &callEntry<&f31F288<kamite::native::RealEnv>>, &g_held<&f31F288<kamite::native::RealEnv>>},
    {"__user_type_info__ctor", 0x31F2A8u, &leafEntry<&f31F2A8<kamite::native::RealEnv>>, &g_held<&f31F2A8<kamite::native::RealEnv>>},
    {"__user_type_info__tf", 0x31F2C0u, &callEntry<&f31F2C0<kamite::native::RealEnv>>, &g_held<&f31F2C0<kamite::native::RealEnv>>},
    {"__user_type_info__dtor", 0x31F310u, &callEntry<&f31F310<kamite::native::RealEnv>>, &g_held<&f31F310<kamite::native::RealEnv>>},
    {"bad_typeid__dtor", 0x31F330u, &callEntry<&f31F330<kamite::native::RealEnv>>, &g_held<&f31F330<kamite::native::RealEnv>>},
    {"bad_typeid__ctor", 0x31F360u, &leafEntry<&f31F360<kamite::native::RealEnv>>, &g_held<&f31F360<kamite::native::RealEnv>>},
    {"bad_typeid__tf", 0x31F378u, &callEntry<&f31F378<kamite::native::RealEnv>>, &g_held<&f31F378<kamite::native::RealEnv>>},
    {"bad_cast__dtor", 0x31F3C8u, &callEntry<&f31F3C8<kamite::native::RealEnv>>, &g_held<&f31F3C8<kamite::native::RealEnv>>},
    {"bad_cast__ctor", 0x31F3F8u, &leafEntry<&f31F3F8<kamite::native::RealEnv>>, &g_held<&f31F3F8<kamite::native::RealEnv>>},
    {"bad_cast__tf", 0x31F410u, &callEntry<&f31F410<kamite::native::RealEnv>>, &g_held<&f31F410<kamite::native::RealEnv>>},
    {"__ne__C9type_infoRC9type_info", 0x31F460u, &callEntry<&f31F460<kamite::native::RealEnv>>, &g_held<&f31F460<kamite::native::RealEnv>>},
    {"type_info_name", 0x31F480u, &leafEntry<&f31F480<kamite::native::RealEnv>>, &g_held<&f31F480<kamite::native::RealEnv>>},
    {"type_info__ctor", 0x31F488u, &leafEntry<&f31F488<kamite::native::RealEnv>>, &g_held<&f31F488<kamite::native::RealEnv>>},
    {"type_info__tf", 0x31F4A0u, &callEntry<&f31F4A0<kamite::native::RealEnv>>, &g_held<&f31F4A0<kamite::native::RealEnv>>},
    {"before__C9type_infoRC9type_info", 0x31F4E0u, &callEntry<&f31F4E0<kamite::native::RealEnv>>, &g_held<&f31F4E0<kamite::native::RealEnv>>},
    {"__throw_type_match_rtti", 0x31F508u, &callEntry<&f31F508<kamite::native::RealEnv>>, &g_held<&f31F508<kamite::native::RealEnv>>},
    {"__is_pointer__FPv", 0x31F9D0u, &callEntry<&f31F9D0<kamite::native::RealEnv>>, &g_held<&f31F9D0<kamite::native::RealEnv>>},
    {"__rtti_ptr", 0x31FA20u, &leafEntry<&f31FA20<kamite::native::RealEnv>>, &g_held<&f31FA20<kamite::native::RealEnv>>},
    {"__rtti_attr", 0x31FA40u, &leafEntry<&f31FA40<kamite::native::RealEnv>>, &g_held<&f31FA40<kamite::native::RealEnv>>},
    {"__rtti_func", 0x31FA68u, &leafEntry<&f31FA68<kamite::native::RealEnv>>, &g_held<&f31FA68<kamite::native::RealEnv>>},
    {"__rtti_ptmf", 0x31FA88u, &leafEntry<&f31FA88<kamite::native::RealEnv>>, &g_held<&f31FA88<kamite::native::RealEnv>>},
    {"__rtti_ptmd", 0x31FAA8u, &leafEntry<&f31FAA8<kamite::native::RealEnv>>, &g_held<&f31FAA8<kamite::native::RealEnv>>},
    {"__rtti_array", 0x31FAC8u, &leafEntry<&f31FAC8<kamite::native::RealEnv>>, &g_held<&f31FAC8<kamite::native::RealEnv>>},
    {"__dynamic_cast", 0x31FAE8u, &callEntry<&f31FAE8<kamite::native::RealEnv>>, &g_held<&f31FAE8<kamite::native::RealEnv>>},
    {"__array_type_info__tf", 0x31FF50u, &callEntry<&f31FF50<kamite::native::RealEnv>>, &g_held<&f31FF50<kamite::native::RealEnv>>},
    {"__array_type_info__dtor", 0x31FFA0u, &callEntry<&f31FFA0<kamite::native::RealEnv>>, &g_held<&f31FFA0<kamite::native::RealEnv>>},
    {"__ptmd_type_info__tf", 0x31FFC0u, &callEntry<&f31FFC0<kamite::native::RealEnv>>, &g_held<&f31FFC0<kamite::native::RealEnv>>},
};
}
