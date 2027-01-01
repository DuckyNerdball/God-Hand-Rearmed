// Written by tools/decomp (decomp.h): the decomp's C at 0x310000 to 0x31FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/dbObj.cpp

// ReleaseObj (ReleaseObj)
template <class Env>
bool f312708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t t1{};
    pObj = static_cast<uint32_t>(c.arg(0));
    if (((pObj != 0) && (!((c.u32((pObj + 0x250u)) & 0x80000000u) != 0))))
    {
        c.call(0x2CBE18u, 0x31273Cu, {I(0x5FEE00u), I(pObj)}); // cSnd::SeReleaseObj
        t1 = c.u32((pObj + 0x214u)); // the table of cObj
        c.callAt(c.u32((t1 + 0x4Cu)), 0x312750u, {I(pObj + static_cast<uint32_t>(c.s16((t1 + 0x48u))))}); // Release__4cObj
        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x80000000u);
        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 2u);
    }
done:
    return c.leave();
}

// delObj (delObj)
template <class Env>
bool f312778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    pObj = static_cast<uint32_t>(c.arg(0));
    t1 = pObj;
    if (t1 != 0u)
    {
        t2 = c.u32((t1 + 0x214u));
        c.callAt(c.u32((t2 + 0xCu)), 0x3127A0u, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x8u)))), I(3)});
    }
done:
    return c.leave();
}

// cObjPtrArrayWrapper::init (PtrVec_create)
template <class Env>
bool f3127B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // result
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // first
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a class value handed over
    uint32_t self{};
    uint32_t num{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t n{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t oldSize{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t tmp{};
    uint32_t n_2{};
    uint32_t first{};
    uint32_t last{};
    uint32_t t8{};
    uint32_t result_{};
    uint32_t n_3{};
    uint32_t t9{};
    uint32_t num_2{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t first_2{};
    uint32_t last_2{};
    uint32_t result__2{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t first_3{};
    uint32_t last_3{};
    uint32_t result__3{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t first_4{};
    uint32_t last_4{};
    uint32_t result__4{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t first_5{};
    uint32_t last_5{};
    uint32_t result__5{};
    uint32_t t24{};
    uint32_t first_6{};
    uint32_t last_6{};
    uint32_t t25{};
    uint32_t first_7{};
    uint32_t last_7{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t p{};
    uint32_t n_4{};
    uint32_t p_2{};
    uint32_t unnamed{};
    uint32_t p_3{};
    uint32_t t28{};
    uint32_t p_4{};
    uint32_t t29{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    c.call(0x30EE08u, 0x3127E8u, {I(0x10u), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    {
        t2 = t1;
    }
    if (t2 != 0u)
    {
        c.unset(o0, 0x1u);
        {
            {
                {
                    c.put32((t2 + 0x4u), 0x0u);
                    c.put32((t2 + 0x8u), 0x0u);
                    c.put32((t2 + 0xCu), 0x0u);
                }
            }
        }
    }
    c.put32(self, t2);
    self_2 = c.u32(self);
    n = num;
    {
        {
            {
                t4 = c.u32((self_2 + 0x4u));
            }
            t3 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_2 + 0xCu)) - t4) >> 2));
        }
        if (t3 < n)
        {
            {
                {
                    t6 = c.u32((self_2 + 0x8u));
                }
                {
                    t7 = c.u32((self_2 + 0x4u));
                }
                t5 = static_cast<uint32_t>((static_cast<int32_t>(t6 - t7) >> 2));
            }
            oldSize = t5;
            n_2 = n;
            first = c.u32((self_2 + 0x4u));
            last = c.u32((self_2 + 0x8u));
            {
                n_3 = n_2;
                {
                    num_2 = n_3;
                    {
                        c.call(0x30EE08u, 0x312854u, {I((num_2 * 4u)), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
                        t11 = static_cast<uint32_t>(c.v0());
                    }
                }
                result_ = t11;
                first_2 = first;
                last_2 = last;
                result__2 = result_;
                c.put32(o1, result__2);
                {
                    first_3 = first_2;
                    last_3 = last_2;
                    result__3 = c.u32(o1);
                    {
                        t17 = first_3;
                        t16 = last_3;
                        t15 = result__3;
                        c.unset(o2, 0x1u);
                        c.zero(o2, 0x1u);
                        {
                            first_4 = t17;
                            last_4 = t16;
                            result__4 = t15;
                            {
                                t22 = first_4;
                                t21 = last_4;
                                t20 = result__4;
                                c.unset(o3, 0x1u);
                                c.zero(o3, 0x1u);
                                {
                                    first_5 = t22;
                                    last_5 = t21;
                                    result__5 = t20;
                                    {
                                        c.call(0x3A51F4u, 0x312868u, {I(result__5), I(first_5), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_5 - first_5) >> 2))))}); // memmove
                                        t24 = (result__5 + static_cast<uint32_t>((static_cast<int32_t>(last_5 - first_5) >> 2)) * 4u);
                                    }
                                }
                                t19 = t24;
                            }
                        }
                        t14 = t19;
                    }
                }
                t8 = result_;
            }
            tmp = t8;
            first_6 = c.u32((self_2 + 0x4u));
            last_6 = c.u32((self_2 + 0x8u));
            c.put32(o4, first_6);
            {
                first_7 = c.u32(o4);
                last_7 = last_6;
                {
                    t27 = first_7;
                    t26 = last_7;
                    c.unset(o5, 0x1u);
                    c.zero(o5, 0x1u);
                }
            }
            p = c.u32((self_2 + 0x4u));
            n_4 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_2 + 0xCu)) - c.u32((self_2 + 0x4u))) >> 2));
            {
                if (p != 0)
                {
                    p_2 = p;
                    unnamed = n_4;
                    {
                        p_3 = p_2;
                        {
                            p_4 = p_3;
                            {
                                t29 = (p_4 - 0x20u);
                            }
                            t28 = c.u32(t29);
                        }
                        c.call(0x2A9680u, 0x31287Cu, {I(t28), I(p_2)}); // cHeap::free
                    }
                }
            }
            c.put32((self_2 + 0x4u), tmp);
            c.put32((self_2 + 0x8u), (tmp + oldSize * 4u));
            c.put32((self_2 + 0xCu), (c.u32((self_2 + 0x4u)) + n * 4u));
        }
    }
done:
    return c.leave();
}

// cObjPtrArrayWrapper::release (func_003128B0)
template <class Env>
bool f3128B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // first
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a class value handed over
    uint32_t self{};
    uint32_t t1{};
    uint32_t first{};
    uint32_t last{};
    uint32_t t2{};
    uint32_t first_2{};
    uint32_t last_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t p{};
    uint32_t n{};
    uint32_t p_2{};
    uint32_t unnamed{};
    uint32_t p_3{};
    uint32_t t5{};
    uint32_t p_4{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        if (t1 != 0u)
        {
            {
                first = c.u32((t1 + 0x4u));
                last = c.u32((t1 + 0x8u));
                c.put32(o0, first);
                {
                    first_2 = c.u32(o0);
                    last_2 = last;
                    {
                        t4 = first_2;
                        t3 = last_2;
                        c.unset(o1, 0x1u);
                        c.zero(o1, 0x1u);
                    }
                }
                {
                    p = c.u32((t1 + 0x4u));
                    n = static_cast<uint32_t>((static_cast<int32_t>(c.u32((t1 + 0xCu)) - c.u32((t1 + 0x4u))) >> 2));
                    {
                        if (p != 0)
                        {
                            p_2 = p;
                            unnamed = n;
                            {
                                p_3 = p_2;
                                {
                                    p_4 = p_3;
                                    {
                                        t6 = (p_4 - 0x20u);
                                    }
                                    t5 = c.u32(t6);
                                }
                                c.call(0x2A9680u, 0x3128E4u, {I(t5), I(p_2)}); // cHeap::free
                            }
                        }
                    }
                    {
                        c.call(0x30F5A0u, 0x3128ECu, {I(t1)}); // operator delete
                    }
                }
            }
        }
    }
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// cObjPtrArrayWrapper::insert (cObjPtrArrayWrapper_insert)
template <class Env>
bool f312908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pObj
    uint32_t self{};
    uint32_t ppPos{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t result{};
    uint32_t self_4{};
    uint32_t position{};
    uint32_t t10{};
    uint32_t n{};
    uint32_t t11{};
    uint32_t t12{};
    int32_t t13{};
    uint32_t p{};
    uint32_t place{};
    uint32_t t14{};
    uint32_t t15{};
    self = static_cast<uint32_t>(c.arg(0));
    ppPos = static_cast<uint32_t>(c.arg(1));
    c.put32(o0, static_cast<uint32_t>(c.arg(2)));
    {
        if (c.u32(self) != 0)
        {
            self_2 = c.u32(self);
            {
                {
                    t3 = c.u32((self_2 + 0x8u));
                }
                {
                    t4 = c.u32((self_2 + 0x4u));
                }
                t2 = static_cast<uint32_t>((static_cast<int32_t>(t3 - t4) >> 2));
            }
            t5 = t2;
        }
        else
        {
            t5 = 0u;
        }
    }
    {
        if (c.u32(self) != 0)
        {
            self_3 = c.u32(self);
            {
                {
                    t8 = c.u32((self_3 + 0x4u));
                }
                t7 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_3 + 0xCu)) - t8) >> 2));
            }
            t9 = t7;
        }
        else
        {
            t9 = 0u;
        }
    }
    if (t5 >= t9)
    {
        result = 0x0u;
        goto done;
    }
    self_4 = c.u32(self);
    position = ppPos;
    {
        {
            t11 = c.u32((self_4 + 0x4u));
        }
        n = static_cast<uint32_t>((static_cast<int32_t>(position - t11) >> 2));
        t13 = c.u32((self_4 + 0x8u)) != c.u32((self_4 + 0xCu));
        if (t13 != 0)
        {
            {
                t12 = c.u32((self_4 + 0x8u));
            }
            t13 = position == t12;
        }
        if ((t13 != 0))
        {
            p = c.u32((self_4 + 0x8u));
            {
                place = p;
                {
                    t14 = place;
                }
                if (t14 != 0u)
                {
                    c.put32(t14, c.u32(o0));
                }
            }
            c.put32((self_4 + 0x8u), c.u32((self_4 + 0x8u)) + 4u);
        }
        else
        {
            c.call(0x317FF0u, 0x3129B0u, {I(self_4), I(position), I(o0)}); // vector<cObj *, cHeapAllocator<cObj *> >::_M_insert_aux
        }
        {
            t15 = c.u32((self_4 + 0x4u));
        }
        t10 = (t15 + n * 4u);
    }
    result = t10;
done:
    c.returnI(result);
    return c.leave();
}

// __find (func_00312DB8)
template <class Env>
bool f312DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // 
    uint32_t first{};
    uint32_t last{};
    uint32_t val{};
    int32_t tripCount{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    first = static_cast<uint32_t>(c.arg(0));
    last = static_cast<uint32_t>(c.arg(1));
    val = static_cast<uint32_t>(c.arg(2));
    c.put32(o0, static_cast<uint32_t>(c.arg(3)));
    tripCount = ((static_cast<int32_t>(last - first) >> 2) >> 2);
    once0 = 0u;
    for (;;)
    {
        if (!(tripCount > 0)) break;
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
        tripCount = sub(tripCount, 1);
    }
    switch ((static_cast<int32_t>(last - first) >> 2))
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

// newScr (func_00312E88)
template <class Env>
bool f312E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    c.call(0x30EE08u, 0x312EA8u, {I(0x360u), I(0x10u), I(0x754C20u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p != 0)
    {
        c.call(0x3A52F0u, 0x312EC0u, {I(p), I(0), I(0x360u)}); // memset
        place = p;
        {
            t2 = place;
        }
        {
            {
                c.call(0x14E598u, 0x312EC8u, {I(t2)}); // cObj::cObj
                c.put32((t2 + 0x214u), 0x450CE8u);
                self = (t2 + 0x310u);
                {
                    c.putQuad(self, vf0);
                }
                c.put8((t2 + 0x32Cu), 0u);
                self_2 = (t2 + 0x340u);
                {
                    c.putQuad(self_2, vf0);
                }
            }
        }
        result = t2;
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocAndInitSystem_312F00)
template <class Env>
bool f312F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x312F34u, {I(0x1690u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x312F4Cu, {I(p), I(0), I(0x1690u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x107E40u, 0x312F54u, {I(t2)}); // pl00::pl00
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ObjFactory_create101)
template <class Env>
bool f312F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x312FA8u, {I(0x20E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x312FC4u, {I(p), I(0), I(0x20E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x14E990u, 0x312FCCu, {I(t2)}); // cObjBase::cObjBase
                    c.put32((t2 + 0x214u), 0x41B6A0u);
                    t3 = (t2 + 0x4D0u);
                    t4 = 43;
                    for (;;)
                    {
                        {
                            {
                                c.putQuad(t3, vf0);
                            }
                            self = (t3 + 0x10u);
                            {
                                c.putQuad(self, vf0);
                            }
                            self_2 = (t3 + 0x30u);
                            {
                                c.putQuad(self_2, vf0);
                            }
                            self_3 = (t3 + 0x40u);
                            {
                                c.putQuad(self_3, vf0);
                            }
                            self_4 = (t3 + 0x50u);
                            {
                                c.putQuad(self_4, vf0);
                            }
                            self_5 = (t3 + 0x80u);
                            {
                                c.putQuad(self_5, vf0);
                            }
                        }
                        t3 += 160u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                    self_6 = (t2 + 0x2050u);
                    {
                        self_7 = (self_6 + 0x60u);
                        {
                            c.putQuad(self_7, vf0);
                        }
                    }
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ObjFactory_create103)
template <class Env>
bool f313030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313068u, {I(0x14C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313084u, {I(p), I(0), I(0x14C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x100280u, 0x31308Cu, {I(t2)}); // cPlBase::cPlBase
                    c.put32((t2 + 0x214u), 0x41B730u);
                    t3 = (t2 + 0x1460u);
                    t4 = 1;
                    for (;;)
                    {
                        {
                            c.putQuad(t3, vf0);
                        }
                        t3 += 16u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (AllocZeroedAndInit_3130E0)
template <class Env>
bool f3130E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313114u, {I(0x1980u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31312Cu, {I(p), I(0), I(0x1980u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x201FA0u, 0x313134u, {I(t2)}); // cEm00::cEm00
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ObjFactory_create27A)
template <class Env>
bool f313150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313188u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3131A4u, {I(p), I(0), I(0x21C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x2A7338u, 0x3131ACu, {I(t2)}); // cGameObj::cGameObj
                    c.put32((t2 + 0x214u), 0x448890u);
                    t3 = (t2 + 0x5B0u);
                    t4 = 43;
                    for (;;)
                    {
                        {
                            {
                                c.putQuad(t3, vf0);
                            }
                            self = (t3 + 0x10u);
                            {
                                c.putQuad(self, vf0);
                            }
                            self_2 = (t3 + 0x30u);
                            {
                                c.putQuad(self_2, vf0);
                            }
                            self_3 = (t3 + 0x40u);
                            {
                                c.putQuad(self_3, vf0);
                            }
                            self_4 = (t3 + 0x50u);
                            {
                                c.putQuad(self_4, vf0);
                            }
                            self_5 = (t3 + 0x80u);
                            {
                                c.putQuad(self_5, vf0);
                            }
                        }
                        t3 += 160u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                    self_6 = (t2 + 0x2130u);
                    {
                        self_7 = (self_6 + 0x60u);
                        {
                            c.putQuad(self_7, vf0);
                        }
                    }
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ObjFactory_create212)
template <class Env>
bool f313210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313248u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313264u, {I(p), I(0), I(0x21C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x2A7338u, 0x31326Cu, {I(t2)}); // cGameObj::cGameObj
                    c.put32((t2 + 0x214u), 0x447AD0u);
                    t3 = (t2 + 0x5B0u);
                    t4 = 43;
                    for (;;)
                    {
                        {
                            {
                                c.putQuad(t3, vf0);
                            }
                            self = (t3 + 0x10u);
                            {
                                c.putQuad(self, vf0);
                            }
                            self_2 = (t3 + 0x30u);
                            {
                                c.putQuad(self_2, vf0);
                            }
                            self_3 = (t3 + 0x40u);
                            {
                                c.putQuad(self_3, vf0);
                            }
                            self_4 = (t3 + 0x50u);
                            {
                                c.putQuad(self_4, vf0);
                            }
                            self_5 = (t3 + 0x80u);
                            {
                                c.putQuad(self_5, vf0);
                            }
                        }
                        t3 += 160u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                    self_6 = (t2 + 0x2130u);
                    {
                        self_7 = (self_6 + 0x60u);
                        {
                            c.putQuad(self_7, vf0);
                        }
                    }
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ObjFactory_create253)
template <class Env>
bool f3132D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313308u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313324u, {I(p), I(0), I(0x21C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x2A7338u, 0x31332Cu, {I(t2)}); // cGameObj::cGameObj
                    c.put32((t2 + 0x214u), 0x447F70u);
                    t3 = (t2 + 0x5B0u);
                    t4 = 43;
                    for (;;)
                    {
                        {
                            {
                                c.putQuad(t3, vf0);
                            }
                            self = (t3 + 0x10u);
                            {
                                c.putQuad(self, vf0);
                            }
                            self_2 = (t3 + 0x30u);
                            {
                                c.putQuad(self_2, vf0);
                            }
                            self_3 = (t3 + 0x40u);
                            {
                                c.putQuad(self_3, vf0);
                            }
                            self_4 = (t3 + 0x50u);
                            {
                                c.putQuad(self_4, vf0);
                            }
                            self_5 = (t3 + 0x80u);
                            {
                                c.putQuad(self_5, vf0);
                            }
                        }
                        t3 += 160u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                    self_6 = (t2 + 0x2130u);
                    {
                        self_7 = (self_6 + 0x60u);
                        {
                            c.putQuad(self_7, vf0);
                        }
                    }
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ObjFactory_create257)
template <class Env>
bool f313390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x3133C8u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3133E4u, {I(p), I(0), I(0x21C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x2A7338u, 0x3133ECu, {I(t2)}); // cGameObj::cGameObj
                    c.put32((t2 + 0x214u), 0x448028u);
                    t3 = (t2 + 0x5B0u);
                    t4 = 43;
                    for (;;)
                    {
                        {
                            {
                                c.putQuad(t3, vf0);
                            }
                            self = (t3 + 0x10u);
                            {
                                c.putQuad(self, vf0);
                            }
                            self_2 = (t3 + 0x30u);
                            {
                                c.putQuad(self_2, vf0);
                            }
                            self_3 = (t3 + 0x40u);
                            {
                                c.putQuad(self_3, vf0);
                            }
                            self_4 = (t3 + 0x50u);
                            {
                                c.putQuad(self_4, vf0);
                            }
                            self_5 = (t3 + 0x80u);
                            {
                                c.putQuad(self_5, vf0);
                            }
                        }
                        t3 += 160u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                    self_6 = (t2 + 0x2130u);
                    {
                        self_7 = (self_6 + 0x60u);
                        {
                            c.putQuad(self_7, vf0);
                        }
                    }
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ObjFactory_create27F)
template <class Env>
bool f313450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313488u, {I(0x21C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3134A4u, {I(p), I(0), I(0x21C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x2A7338u, 0x3134ACu, {I(t2)}); // cGameObj::cGameObj
                    c.put32((t2 + 0x214u), 0x448948u);
                    t3 = (t2 + 0x5B0u);
                    t4 = 43;
                    for (;;)
                    {
                        {
                            {
                                c.putQuad(t3, vf0);
                            }
                            self = (t3 + 0x10u);
                            {
                                c.putQuad(self, vf0);
                            }
                            self_2 = (t3 + 0x30u);
                            {
                                c.putQuad(self_2, vf0);
                            }
                            self_3 = (t3 + 0x40u);
                            {
                                c.putQuad(self_3, vf0);
                            }
                            self_4 = (t3 + 0x50u);
                            {
                                c.putQuad(self_4, vf0);
                            }
                            self_5 = (t3 + 0x80u);
                            {
                                c.putQuad(self_5, vf0);
                            }
                        }
                        t3 += 160u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                    self_6 = (t2 + 0x2130u);
                    {
                        self_7 = (self_6 + 0x60u);
                        {
                            c.putQuad(self_7, vf0);
                        }
                    }
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (AllocAndInitObjVtable_313510)
template <class Env>
bool f313510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313544u, {I(0x1570u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31355Cu, {I(p), I(0), I(0x1570u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x2772A8u, 0x313564u, {I(t2)}); // cEm30::cEm30
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (AllocAndSetupObj_313580)
template <class Env>
bool f313580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x3135B4u, {I(0x15B0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3135CCu, {I(p), I(0), I(0x15B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x278068u, 0x3135D4u, {I(t2)}); // cEm32::cEm32
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (AllocZeroedAndInitVtable_3135F0)
template <class Env>
bool f3135F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313624u, {I(0x15E0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31363Cu, {I(p), I(0), I(0x15E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x27B768u, 0x313644u, {I(t2)}); // cEm63::cEm63
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (AllocZeroedAndSetupObj_313660)
template <class Env>
bool f313660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313694u, {I(0x31B0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3136ACu, {I(p), I(0), I(0x31B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x27DD88u, 0x3136B4u, {I(t2)}); // cEm66::cEm66
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (AllocAndInitObjVtableFull_3136D0)
template <class Env>
bool f3136D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313704u, {I(0x15C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31371Cu, {I(p), I(0), I(0x15C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x27EE68u, 0x313724u, {I(t2)}); // cEm6b::cEm6b
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ForwardInitBuffer_313740)
template <class Env>
bool f313740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313774u, {I(0x15C0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31378Cu, {I(p), I(0), I(0x15C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x281638u, 0x313794u, {I(t2)}); // cEm6c::cEm6c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ForwardInitVtable214Buffer_3137B0)
template <class Env>
bool f3137B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x3137E4u, {I(0x15B0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3137FCu, {I(p), I(0), I(0x15B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x279CE8u, 0x313804u, {I(t2)}); // cEm3f::cEm3f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ForwardInitBuffer_313820)
template <class Env>
bool f313820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313854u, {I(0x1610u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31386Cu, {I(p), I(0), I(0x1610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x284A28u, 0x313874u, {I(t2)}); // cEma2::cEma2
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ForwardInitBuffer_313890)
template <class Env>
bool f313890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x3138C4u, {I(0x1600u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3138DCu, {I(p), I(0), I(0x1600u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x289728u, 0x3138E4u, {I(t2)}); // cEma5::cEma5
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ForwardInitObj28B0Buffer_313900)
template <class Env>
bool f313900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x313934u, {I(0x1660u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31394Cu, {I(p), I(0), I(0x1660u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x28B0F0u, 0x313954u, {I(t2)}); // cEma6::cEma6
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ForwardSetupBuffer_28E018_313970)
template <class Env>
bool f313970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x3139A4u, {I(0x1560u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3139BCu, {I(p), I(0), I(0x1560u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x28E018u, 0x3139C4u, {I(t2)}); // cEmad::cEmad
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (CreateObjectWithVtableA)
template <class Env>
bool f3139E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313A14u, {I(0x4E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313A2Cu, {I(p), I(0), I(0x4E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x14E990u, 0x313A34u, {I(t2)}); // cObjBase::cObjBase
                    c.put32((t2 + 0x214u), 0x44B840u);
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313A60)
template <class Env>
bool f313A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313A94u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313AACu, {I(p), I(0), I(0x8F0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x186738u, 0x313AB4u, {I(t2)}); // cOm00::cOm00
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313AD0)
template <class Env>
bool f313AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313B04u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313B1Cu, {I(p), I(0), I(0x8A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x186998u, 0x313B24u, {I(t2)}); // cOm01::cOm01
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313B40)
template <class Env>
bool f313B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313B74u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313B8Cu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x187750u, 0x313B94u, {I(t2)}); // cOm02::cOm02
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313BB0)
template <class Env>
bool f313BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313BE4u, {I(0x9E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313BFCu, {I(p), I(0), I(0x9E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1879C8u, 0x313C04u, {I(t2)}); // cOm03::cOm03
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313C20)
template <class Env>
bool f313C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313C54u, {I(0x850u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313C6Cu, {I(p), I(0), I(0x850u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x187C88u, 0x313C74u, {I(t2)}); // cOm04::cOm04
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313C90)
template <class Env>
bool f313C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313CC4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313CDCu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x188A68u, 0x313CE4u, {I(t2)}); // cOm05::cOm05
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313D00)
template <class Env>
bool f313D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313D34u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313D4Cu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x188CF8u, 0x313D54u, {I(t2)}); // cOm06::cOm06
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313D70)
template <class Env>
bool f313D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313DA4u, {I(0xCE0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313DBCu, {I(p), I(0), I(0xCE0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x188F80u, 0x313DC4u, {I(t2)}); // cOm07::cOm07
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313DE0)
template <class Env>
bool f313DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313E14u, {I(0x910u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313E2Cu, {I(p), I(0), I(0x910u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18A598u, 0x313E34u, {I(t2)}); // cOm08::cOm08
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedBlock_313E50)
template <class Env>
bool f313E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313E84u, {I(0x9C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313E9Cu, {I(p), I(0), I(0x9C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18B290u, 0x313EA4u, {I(t2)}); // cOm09::cOm09
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313EC0)
template <class Env>
bool f313EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313EF4u, {I(0x9C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313F0Cu, {I(p), I(0), I(0x9C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18C098u, 0x313F14u, {I(t2)}); // cOm0a::cOm0a
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313F30)
template <class Env>
bool f313F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313F64u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313F7Cu, {I(p), I(0), I(0x8A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18CEA0u, 0x313F84u, {I(t2)}); // cOm0b::cOm0b
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_313FA0)
template <class Env>
bool f313FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x313FD4u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x313FECu, {I(p), I(0), I(0x8A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18DC58u, 0x313FF4u, {I(t2)}); // cOm0c::cOm0c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314010)
template <class Env>
bool f314010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314044u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31405Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18EA10u, 0x314064u, {I(t2)}); // cOm0d::cOm0d
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314080)
template <class Env>
bool f314080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3140B4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3140CCu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18EC98u, 0x3140D4u, {I(t2)}); // cOm0e::cOm0e
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3140F0)
template <class Env>
bool f3140F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314124u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31413Cu, {I(p), I(0), I(0x8F0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18EEA8u, 0x314144u, {I(t2)}); // cOm0f::cOm0f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314160)
template <class Env>
bool f314160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314194u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3141ACu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x18F110u, 0x3141B4u, {I(t2)}); // cOm10::cOm10
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3141D0)
template <class Env>
bool f3141D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314204u, {I(0xFA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31421Cu, {I(p), I(0), I(0xFA0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1901C8u, 0x314224u, {I(t2)}); // cOm11::cOm11
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314240)
template <class Env>
bool f314240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314274u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31428Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x191AB0u, 0x314294u, {I(t2)}); // cOm12::cOm12
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3142B0)
template <class Env>
bool f3142B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3142E4u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3142FCu, {I(p), I(0), I(0x8F0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x191D38u, 0x314304u, {I(t2)}); // cOm13::cOm13
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314320)
template <class Env>
bool f314320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314354u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31436Cu, {I(p), I(0), I(0x6B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x191FA0u, 0x314374u, {I(t2)}); // cOm14::cOm14
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314390)
template <class Env>
bool f314390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3143C4u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3143DCu, {I(p), I(0), I(0x600u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B6E90u, 0x3143E4u, {I(t2)}); // cOmBase::cOmBase
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314400)
template <class Env>
bool f314400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314434u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31444Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1929B0u, 0x314454u, {I(t2)}); // cOm17::cOm17
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314470)
template <class Env>
bool f314470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3144A4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3144BCu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x192C38u, 0x3144C4u, {I(t2)}); // cOm18::cOm18
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3144E0)
template <class Env>
bool f3144E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314514u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31452Cu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x192F68u, 0x314534u, {I(t2)}); // cOm19::cOm19
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314550)
template <class Env>
bool f314550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314584u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31459Cu, {I(p), I(0), I(0x7A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1931F0u, 0x3145A4u, {I(t2)}); // cOm1a::cOm1a
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3145C0)
template <class Env>
bool f3145C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3145F4u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31460Cu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x193468u, 0x314614u, {I(t2)}); // cOm1b::cOm1b
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314630)
template <class Env>
bool f314630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314664u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31467Cu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x193718u, 0x314684u, {I(t2)}); // cOm1c::cOm1c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3146A0)
template <class Env>
bool f3146A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3146D4u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3146ECu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x193998u, 0x3146F4u, {I(t2)}); // cOm1d::cOm1d
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314710)
template <class Env>
bool f314710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314744u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31475Cu, {I(p), I(0), I(0x7A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x193C20u, 0x314764u, {I(t2)}); // cOm1e::cOm1e
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314780)
template <class Env>
bool f314780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3147B4u, {I(0xB30u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3147CCu, {I(p), I(0), I(0xB30u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x193EA8u, 0x3147D4u, {I(t2)}); // cOm1f::cOm1f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3147F0)
template <class Env>
bool f3147F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314824u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31483Cu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x195C20u, 0x314844u, {I(t2)}); // cOm20::cOm20
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroAndInit_9E0_314860)
template <class Env>
bool f314860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314894u, {I(0x9E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3148ACu, {I(p), I(0), I(0x9E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x196058u, 0x3148B4u, {I(t2)}); // cOm22::cOm22
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3148D0)
template <class Env>
bool f3148D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314904u, {I(0x9E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31491Cu, {I(p), I(0), I(0x9E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x197680u, 0x314924u, {I(t2)}); // cOm23::cOm23
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314940)
template <class Env>
bool f314940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314974u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31498Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x198CA8u, 0x314994u, {I(t2)}); // cOm24::cOm24
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_3149B0)
template <class Env>
bool f3149B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3149E4u, {I(0x9C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3149FCu, {I(p), I(0), I(0x9C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x198FB8u, 0x314A04u, {I(t2)}); // cOm25::cOm25
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314A20)
template <class Env>
bool f314A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314A54u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314A6Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x199DC0u, 0x314A74u, {I(t2)}); // cOm26::cOm26
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314A90)
template <class Env>
bool f314A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314AC4u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314ADCu, {I(p), I(0), I(0x8C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x199FD0u, 0x314AE4u, {I(t2)}); // cOm27::cOm27
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314B00)
template <class Env>
bool f314B00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314B34u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314B4Cu, {I(p), I(0), I(0x8C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19A240u, 0x314B54u, {I(t2)}); // cOm28::cOm28
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314B70)
template <class Env>
bool f314B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314BA4u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314BBCu, {I(p), I(0), I(0x8C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19A4A8u, 0x314BC4u, {I(t2)}); // cOm29::cOm29
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314BE0)
template <class Env>
bool f314BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314C14u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314C2Cu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19A720u, 0x314C34u, {I(t2)}); // cOm2a::cOm2a
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314C50)
template <class Env>
bool f314C50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314C84u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314C9Cu, {I(p), I(0), I(0x8C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19A998u, 0x314CA4u, {I(t2)}); // cOm2b::cOm2b
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314CC0)
template <class Env>
bool f314CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314CF4u, {I(0x8C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314D0Cu, {I(p), I(0), I(0x8C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19AC18u, 0x314D14u, {I(t2)}); // cOm2c::cOm2c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314D30)
template <class Env>
bool f314D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314D64u, {I(0xAA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314D7Cu, {I(p), I(0), I(0xAA0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19AE98u, 0x314D84u, {I(t2)}); // cOm2d::cOm2d
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314DA0)
template <class Env>
bool f314DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314DD4u, {I(0xAA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314DECu, {I(p), I(0), I(0xAA0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19BBB8u, 0x314DF4u, {I(t2)}); // cOm2e::cOm2e
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314E10)
template <class Env>
bool f314E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314E44u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314E5Cu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19BE28u, 0x314E64u, {I(t2)}); // cOm2f::cOm2f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314E80)
template <class Env>
bool f314E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314EB4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314ECCu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19C118u, 0x314ED4u, {I(t2)}); // cOm30::cOm30
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314EF0)
template <class Env>
bool f314EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314F24u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314F3Cu, {I(p), I(0), I(0x8F0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19C320u, 0x314F44u, {I(t2)}); // cOm31::cOm31
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314F60)
template <class Env>
bool f314F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x314F94u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x314FACu, {I(p), I(0), I(0x8A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19C588u, 0x314FB4u, {I(t2)}); // cOm32::cOm32
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitBuffer_314FD0)
template <class Env>
bool f314FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315004u, {I(0x8F0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31501Cu, {I(p), I(0), I(0x8F0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19D340u, 0x315024u, {I(t2)}); // cOm33::cOm33
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObjVtableBuffer_315040)
template <class Env>
bool f315040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315074u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31508Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19D5A8u, 0x315094u, {I(t2)}); // cOm34::cOm34
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardSetObjVtableBuffer_3150B0)
template <class Env>
bool f3150B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3150E4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3150FCu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19D7B0u, 0x315104u, {I(t2)}); // cOm35::cOm35
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObjVu0Block_315120)
template <class Env>
bool f315120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315154u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31516Cu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19D9C0u, 0x315174u, {I(t2)}); // cOm36::cOm36
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitVu0ObjBlock_315190)
template <class Env>
bool f315190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3151C4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3151DCu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19DC48u, 0x3151E4u, {I(t2)}); // cOm37::cOm37
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitVu0ObjData_315200)
template <class Env>
bool f315200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315234u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31524Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19DED0u, 0x315254u, {I(t2)}); // cOm38::cOm38
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObjVu0Array_315270)
template <class Env>
bool f315270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3152A4u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3152BCu, {I(p), I(0), I(0x7A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19E1C0u, 0x3152C4u, {I(t2)}); // cOm39::cOm39
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitObjSlots_3152E0)
template <class Env>
bool f3152E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315314u, {I(0x9E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31532Cu, {I(p), I(0), I(0x9E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19E448u, 0x315334u, {I(t2)}); // cOm3a::cOm3a
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitObjSlots_315350)
template <class Env>
bool f315350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315384u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31539Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19E6C0u, 0x3153A4u, {I(t2)}); // cOm3b::cOm3b
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitObjSlots_3153C0)
template <class Env>
bool f3153C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3153F4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31540Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19E938u, 0x315414u, {I(t2)}); // cOm3c::cOm3c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitObjSlots_315430)
template <class Env>
bool f315430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315464u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31547Cu, {I(p), I(0), I(0x7A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19EBB8u, 0x315484u, {I(t2)}); // cOm3d::cOm3d
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitObjSlots_3154A0)
template <class Env>
bool f3154A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3154D4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3154ECu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19EE30u, 0x3154F4u, {I(t2)}); // cOm3e::cOm3e
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitObjSlots_315510)
template <class Env>
bool f315510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315544u, {I(0xB40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31555Cu, {I(p), I(0), I(0xB40u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19F0A8u, 0x315564u, {I(t2)}); // cOm3f::cOm3f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndSetupFields214And620_315580)
template <class Env>
bool f315580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3155B4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3155CCu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x19FEA8u, 0x3155D4u, {I(t2)}); // cOm40::cOm40
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitVu0SlotArray4_3155F0)
template <class Env>
bool f3155F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315624u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31563Cu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A0120u, 0x315644u, {I(t2)}); // cOm41::cOm41
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitVu0SlotArray5_315660)
template <class Env>
bool f315660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315694u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3156ACu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A0390u, 0x3156B4u, {I(t2)}); // cOm42::cOm42
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitVu0SlotArray5B_3156D0)
template <class Env>
bool f3156D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315704u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31571Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A0608u, 0x315724u, {I(t2)}); // cOm43::cOm43
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitVu0SlotArray4B_315740)
template <class Env>
bool f315740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315774u, {I(0x800u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31578Cu, {I(p), I(0), I(0x800u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A0880u, 0x315794u, {I(t2)}); // cOm44::cOm44
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitObjSlots_3157B0)
template <class Env>
bool f3157B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3157E4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3157FCu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A0AF0u, 0x315804u, {I(t2)}); // cOm45::cOm45
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndInitObjSlotsB_315820)
template <class Env>
bool f315820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315854u, {I(0xDA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31586Cu, {I(p), I(0), I(0xDA0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A0D68u, 0x315874u, {I(t2)}); // cOm46::cOm46
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForwardInit1A25A0_315890)
template <class Env>
bool f315890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3158C4u, {I(0xDA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3158DCu, {I(p), I(0), I(0xDA0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A25A0u, 0x3158E4u, {I(t2)}); // cOm47::cOm47
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A3A98_315900)
template <class Env>
bool f315900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315934u, {I(0xDA0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31594Cu, {I(p), I(0), I(0xDA0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A3A98u, 0x315954u, {I(t2)}); // cOm48::cOm48
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A3D10_315970)
template <class Env>
bool f315970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3159A4u, {I(0x980u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3159BCu, {I(p), I(0), I(0x980u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A3D10u, 0x3159C4u, {I(t2)}); // cOm49::cOm49
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A42E8_3159E0)
template <class Env>
bool f3159E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315A14u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315A2Cu, {I(p), I(0), I(0x7A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A42E8u, 0x315A34u, {I(t2)}); // cOm4f::cOm4f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A5100_315A50)
template <class Env>
bool f315A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315A84u, {I(0x8D0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315A9Cu, {I(p), I(0), I(0x8D0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A5100u, 0x315AA4u, {I(t2)}); // cOm50::cOm50
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A5FD8_315AC0)
template <class Env>
bool f315AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315AF4u, {I(0x690u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315B0Cu, {I(p), I(0), I(0x690u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A5FD8u, 0x315B14u, {I(t2)}); // cOm51::cOm51
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A6D68_315B30)
template <class Env>
bool f315B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315B64u, {I(0x770u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315B7Cu, {I(p), I(0), I(0x770u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A6D68u, 0x315B84u, {I(t2)}); // cOm52::cOm52
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A7788_315BA0)
template <class Env>
bool f315BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315BD4u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315BECu, {I(p), I(0), I(0x630u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A7788u, 0x315BF4u, {I(t2)}); // cOm53::cOm53
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A8150_315C10)
template <class Env>
bool f315C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315C44u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315C5Cu, {I(p), I(0), I(0x6B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A8150u, 0x315C64u, {I(t2)}); // cOm54::cOm54
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A8348_315C80)
template <class Env>
bool f315C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315CB4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315CCCu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A8348u, 0x315CD4u, {I(t2)}); // cOm55::cOm55
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A86F8_315CF0)
template <class Env>
bool f315CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315D24u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315D3Cu, {I(p), I(0), I(0x600u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A86F8u, 0x315D44u, {I(t2)}); // cOm56::cOm56
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A88B0_315D60)
template <class Env>
bool f315D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315D94u, {I(0x1E70u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315DACu, {I(p), I(0), I(0x1E70u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A88B0u, 0x315DB4u, {I(t2)}); // cOm57::cOm57
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A9688_315DD0)
template <class Env>
bool f315DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315E04u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315E1Cu, {I(p), I(0), I(0x600u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A9688u, 0x315E24u, {I(t2)}); // cOm58::cOm58
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1A9858_315E40)
template <class Env>
bool f315E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315E74u, {I(0xA00u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315E8Cu, {I(p), I(0), I(0xA00u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1A9858u, 0x315E94u, {I(t2)}); // cOm59::cOm59
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1ABD40_315EB0)
template <class Env>
bool f315EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315EE4u, {I(0x7A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315EFCu, {I(p), I(0), I(0x7A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1ABD40u, 0x315F04u, {I(t2)}); // cOm5a::cOm5a
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1ADB88_315F20)
template <class Env>
bool f315F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315F54u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315F6Cu, {I(p), I(0), I(0x630u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1ADB88u, 0x315F74u, {I(t2)}); // cOm5c::cOm5c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1AE798_315F90)
template <class Env>
bool f315F90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x315FC4u, {I(0xB00u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x315FDCu, {I(p), I(0), I(0xB00u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1AE798u, 0x315FE4u, {I(t2)}); // cOm5d::cOm5d
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1B0290_316000)
template <class Env>
bool f316000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316034u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31604Cu, {I(p), I(0), I(0x630u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B0290u, 0x316054u, {I(t2)}); // cOm5e::cOm5e
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1B0B70_316070)
template <class Env>
bool f316070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3160A4u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3160BCu, {I(p), I(0), I(0x780u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B0B70u, 0x3160C4u, {I(t2)}); // cOm5f::cOm5f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1B0CE8_3160E0)
template <class Env>
bool f3160E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316114u, {I(0x680u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31612Cu, {I(p), I(0), I(0x680u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B0CE8u, 0x316134u, {I(t2)}); // cOm60::cOm60
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInit1C9140_316150)
template <class Env>
bool f316150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316184u, {I(0x790u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31619Cu, {I(p), I(0), I(0x790u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1C9140u, 0x3161A4u, {I(t2)}); // cOmWeapon::cOmWeapon
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_3161C0)
template <class Env>
bool f3161C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3161F4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31620Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B1B38u, 0x316214u, {I(t2)}); // cOm71::cOm71
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316230)
template <class Env>
bool f316230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316264u, {I(0x980u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31627Cu, {I(p), I(0), I(0x980u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B2220u, 0x316284u, {I(t2)}); // cOm81::cOm81
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_3162A0)
template <class Env>
bool f3162A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3162D4u, {I(0x640u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3162ECu, {I(p), I(0), I(0x640u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B24E8u, 0x3162F4u, {I(t2)}); // cOmb0::cOmb0
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316310)
template <class Env>
bool f316310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316344u, {I(0x770u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31635Cu, {I(p), I(0), I(0x770u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B36E0u, 0x316364u, {I(t2)}); // cOmb2::cOmb2
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316380)
template <class Env>
bool f316380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3163B4u, {I(0x970u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3163CCu, {I(p), I(0), I(0x970u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B39D0u, 0x3163D4u, {I(t2)}); // cOmb3::cOmb3
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_3163F0)
template <class Env>
bool f3163F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316424u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31643Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B56D8u, 0x316444u, {I(t2)}); // cOmb5::cOmb5
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316460)
template <class Env>
bool f316460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316494u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3164ACu, {I(p), I(0), I(0x630u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B6710u, 0x3164B4u, {I(t2)}); // cOmb6::cOmb6
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_3164D0)
template <class Env>
bool f3164D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316504u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31651Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B8108u, 0x316524u, {I(t2)}); // cOmbb::cOmbb
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316540)
template <class Env>
bool f316540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316574u, {I(0x690u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31658Cu, {I(p), I(0), I(0x690u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1C0068u, 0x316594u, {I(t2)}); // cOmItem::cOmItem
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_3165B0)
template <class Env>
bool f3165B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3165E4u, {I(0x640u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3165FCu, {I(p), I(0), I(0x640u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B87A8u, 0x316604u, {I(t2)}); // cOmbd::cOmbd
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316620)
template <class Env>
bool f316620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316654u, {I(0x630u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31666Cu, {I(p), I(0), I(0x630u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1B8FF8u, 0x316674u, {I(t2)}); // cOmbe::cOmbe
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316690)
template <class Env>
bool f316690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3166C4u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3166DCu, {I(p), I(0), I(0x600u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1BBAC8u, 0x3166E4u, {I(t2)}); // cOmbf::cOmbf
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316700)
template <class Env>
bool f316700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316734u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31674Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1C8F80u, 0x316754u, {I(t2)}); // cOmTrump::cOmTrump
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316770)
template <class Env>
bool f316770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3167A4u, {I(0x910u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3167BCu, {I(p), I(0), I(0x910u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1BDE50u, 0x3167C4u, {I(t2)}); // cOme9::cOme9
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_3167E0)
template <class Env>
bool f3167E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316814u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31682Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1BE8B0u, 0x316834u, {I(t2)}); // cOmea::cOmea
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316850)
template <class Env>
bool f316850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316884u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31689Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1BF478u, 0x3168A4u, {I(t2)}); // cOmeb::cOmeb
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_3168C0)
template <class Env>
bool f3168C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3168F4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31690Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x16F3B0u, 0x316914u, {I(t2)}); // cOl00::cOl00
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316930)
template <class Env>
bool f316930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316964u, {I(0x980u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31697Cu, {I(p), I(0), I(0x980u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x16F698u, 0x316984u, {I(t2)}); // cOl01::cOl01
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_3169A0)
template <class Env>
bool f3169A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3169D4u, {I(0x980u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3169ECu, {I(p), I(0), I(0x980u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x16F988u, 0x3169F4u, {I(t2)}); // cOl02::cOl02
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ForwardInitObject_316A10)
template <class Env>
bool f316A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316A44u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316A5Cu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x16FC80u, 0x316A64u, {I(t2)}); // cOl03::cOl03
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316A80)
template <class Env>
bool f316A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316AB4u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316ACCu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x16FF68u, 0x316AD4u, {I(t2)}); // cOl04::cOl04
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316AF0)
template <class Env>
bool f316AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316B24u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316B3Cu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x170250u, 0x316B44u, {I(t2)}); // cOl05::cOl05
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316B60)
template <class Env>
bool f316B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316B94u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316BACu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x170538u, 0x316BB4u, {I(t2)}); // cOl06::cOl06
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316BD0)
template <class Env>
bool f316BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316C04u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316C1Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1707C8u, 0x316C24u, {I(t2)}); // cOl07::cOl07
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316C40)
template <class Env>
bool f316C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316C74u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316C8Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x170A58u, 0x316C94u, {I(t2)}); // cOl08::cOl08
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316CB0)
template <class Env>
bool f316CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316CE4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316CFCu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x170CE8u, 0x316D04u, {I(t2)}); // cOl09::cOl09
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316D20)
template <class Env>
bool f316D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316D54u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316D6Cu, {I(p), I(0), I(0x780u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x170F00u, 0x316D74u, {I(t2)}); // cOl0a::cOl0a
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316D90)
template <class Env>
bool f316D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316DC4u, {I(0x2B10u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316DDCu, {I(p), I(0), I(0x2B10u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x171070u, 0x316DE4u, {I(t2)}); // cOl0c::cOl0c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316E00)
template <class Env>
bool f316E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316E34u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316E4Cu, {I(p), I(0), I(0x780u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x171B10u, 0x316E54u, {I(t2)}); // cOl0d::cOl0d
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316E70)
template <class Env>
bool f316E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316EA4u, {I(0xDB0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316EBCu, {I(p), I(0), I(0xDB0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x171C90u, 0x316EC4u, {I(t2)}); // cOl0e::cOl0e
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316EE0)
template <class Env>
bool f316EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316F14u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316F2Cu, {I(p), I(0), I(0x8A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1739F0u, 0x316F34u, {I(t2)}); // cOl10::cOl10
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316F50)
template <class Env>
bool f316F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316F84u, {I(0xB40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x316F9Cu, {I(p), I(0), I(0xB40u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1747A8u, 0x316FA4u, {I(t2)}); // cOl11::cOl11
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_316FC0)
template <class Env>
bool f316FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x316FF4u, {I(0xD40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31700Cu, {I(p), I(0), I(0xD40u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1755A8u, 0x317014u, {I(t2)}); // cOl12::cOl12
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_317030)
template <class Env>
bool f317030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317064u, {I(0xD40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31707Cu, {I(p), I(0), I(0xD40u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x176C30u, 0x317084u, {I(t2)}); // cOl13::cOl13
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_3170A0)
template <class Env>
bool f3170A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3170D4u, {I(0x860u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3170ECu, {I(p), I(0), I(0x860u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1782B8u, 0x3170F4u, {I(t2)}); // cOl14::cOl14
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_317110)
template <class Env>
bool f317110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317144u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31715Cu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x178568u, 0x317164u, {I(t2)}); // cOl15::cOl15
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_317180)
template <class Env>
bool f317180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3171B4u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3171CCu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x178810u, 0x3171D4u, {I(t2)}); // cOl16::cOl16
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_3171F0)
template <class Env>
bool f3171F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317224u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31723Cu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x178A70u, 0x317244u, {I(t2)}); // cOl17::cOl17
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_317260)
template <class Env>
bool f317260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317294u, {I(0xCE0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3172ACu, {I(p), I(0), I(0xCE0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x178D30u, 0x3172B4u, {I(t2)}); // cOl18::cOl18
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForward_3172D0)
template <class Env>
bool f3172D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317304u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31731Cu, {I(p), I(0), I(0x8A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x178FC8u, 0x317324u, {I(t2)}); // cOl19::cOl19
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocZeroedAndForwardInit179D58_317340)
template <class Env>
bool f317340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317374u, {I(0x9C0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31738Cu, {I(p), I(0), I(0x9C0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x179D58u, 0x317394u, {I(t2)}); // cOl1a::cOl1a
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocAndInit8E0_3173B0)
template <class Env>
bool f3173B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3173E4u, {I(0x8E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3173FCu, {I(p), I(0), I(0x8E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17AAD8u, 0x317404u, {I(t2)}); // cOl1b::cOl1b
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocAndInit1DB0_317420)
template <class Env>
bool f317420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317454u, {I(0x1DB0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31746Cu, {I(p), I(0), I(0x1DB0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17B870u, 0x317474u, {I(t2)}); // cOl1c::cOl1c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (Setup_0x780_17C4A8_317490)
template <class Env>
bool f317490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3174C4u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3174DCu, {I(p), I(0), I(0x780u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17C4A8u, 0x3174E4u, {I(t2)}); // cOl1d::cOl1d
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocAndInit8A0_317500)
template <class Env>
bool f317500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317534u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31754Cu, {I(p), I(0), I(0x8A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17C620u, 0x317554u, {I(t2)}); // cOl1f::cOl1f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocAndInit6B0_317570)
template <class Env>
bool f317570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3175A4u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3175BCu, {I(p), I(0), I(0x6B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17D3D8u, 0x3175C4u, {I(t2)}); // cOl20::cOl20
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocAndInit680_3175E0)
template <class Env>
bool f3175E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317614u, {I(0x680u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31762Cu, {I(p), I(0), I(0x680u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17D5D0u, 0x317634u, {I(t2)}); // cOl21::cOl21
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj17E0F8_317650)
template <class Env>
bool f317650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317684u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31769Cu, {I(p), I(0), I(0x780u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17E0F8u, 0x3176A4u, {I(t2)}); // cOl22::cOl22
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj17E828_3176C0)
template <class Env>
bool f3176C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3176F4u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31770Cu, {I(p), I(0), I(0x6B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17E828u, 0x317714u, {I(t2)}); // cOl23::cOl23
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj17EA98_317730)
template <class Env>
bool f317730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317764u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31777Cu, {I(p), I(0), I(0x780u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17EA98u, 0x317784u, {I(t2)}); // cOl24::cOl24
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj17EC08_3177A0)
template <class Env>
bool f3177A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3177D4u, {I(0x600u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3177ECu, {I(p), I(0), I(0x600u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17EC08u, 0x3177F4u, {I(t2)}); // cOl25::cOl25
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj17EE40_317810)
template <class Env>
bool f317810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317844u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31785Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17EE40u, 0x317864u, {I(t2)}); // cOl26::cOl26
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj17F270_317880)
template <class Env>
bool f317880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x3178B4u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3178CCu, {I(p), I(0), I(0x6B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17F270u, 0x3178D4u, {I(t2)}); // cOl28::cOl28
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj17F4E0_3178F0)
template <class Env>
bool f3178F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317924u, {I(0x770u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x31793Cu, {I(p), I(0), I(0x770u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17F4E0u, 0x317944u, {I(t2)}); // cOl29::cOl29
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj17FB48_317960)
template <class Env>
bool f317960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317994u, {I(0xA30u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3179ACu, {I(p), I(0), I(0xA30u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x17FB48u, 0x3179B4u, {I(t2)}); // cOl2b::cOl2b
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj1808E8_3179D0)
template <class Env>
bool f3179D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317A04u, {I(0x780u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317A1Cu, {I(p), I(0), I(0x780u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1808E8u, 0x317A24u, {I(t2)}); // cOl2c::cOl2c
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj181638_317A40)
template <class Env>
bool f317A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317A74u, {I(0x6B0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317A8Cu, {I(p), I(0), I(0x6B0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x181638u, 0x317A94u, {I(t2)}); // cOl2d::cOl2d
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj181838_317AB0)
template <class Env>
bool f317AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317AE4u, {I(0x8A0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317AFCu, {I(p), I(0), I(0x8A0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x181838u, 0x317B04u, {I(t2)}); // cOl2e::cOl2e
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj1825E0_317B20)
template <class Env>
bool f317B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317B54u, {I(0x920u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317B6Cu, {I(p), I(0), I(0x920u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1825E0u, 0x317B74u, {I(t2)}); // cOl2f::cOl2f
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj182888_317B90)
template <class Env>
bool f317B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317BC4u, {I(0x1B40u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317BDCu, {I(p), I(0), I(0x1B40u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x182888u, 0x317BE4u, {I(t2)}); // cOl30::cOl30
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj183348_317C00)
template <class Env>
bool f317C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317C34u, {I(0x610u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317C4Cu, {I(p), I(0), I(0x610u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x183348u, 0x317C54u, {I(t2)}); // cOl31::cOl31
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj1835A0_317C70)
template <class Env>
bool f317C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317CA4u, {I(0x680u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317CBCu, {I(p), I(0), I(0x680u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1835A0u, 0x317CC4u, {I(t2)}); // cOl32::cOl32
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj183848_317CE0)
template <class Env>
bool f317CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317D14u, {I(0x1CC0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317D2Cu, {I(p), I(0), I(0x1CC0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x183848u, 0x317D34u, {I(t2)}); // cOl40::cOl40
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (ObjFactory_create600)
template <class Env>
bool f317D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t self_11{};
    uint32_t self_12{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317D88u, {I(0x30E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317DA4u, {I(p), I(0), I(0x30E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x14E990u, 0x317DACu, {I(t2)}); // cObjBase::cObjBase
                    c.put32((t2 + 0x214u), 0x44B528u);
                    t3 = (t2 + 0x13A0u);
                    t4 = 43;
                    for (;;)
                    {
                        {
                            {
                                c.putQuad(t3, vf0);
                            }
                            self = (t3 + 0x10u);
                            {
                                c.putQuad(self, vf0);
                            }
                            self_2 = (t3 + 0x30u);
                            {
                                c.putQuad(self_2, vf0);
                            }
                            self_3 = (t3 + 0x40u);
                            {
                                c.putQuad(self_3, vf0);
                            }
                            self_4 = (t3 + 0x50u);
                            {
                                c.putQuad(self_4, vf0);
                            }
                            self_5 = (t3 + 0x80u);
                            {
                                c.putQuad(self_5, vf0);
                            }
                        }
                        t3 += 160u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                    self_6 = (t2 + 0x2F20u);
                    {
                        self_7 = (self_6 + 0x60u);
                        {
                            c.putQuad(self_7, vf0);
                        }
                    }
                    self_8 = (t2 + 0x2FB0u);
                    {
                        c.putQuad(self_8, vf0);
                    }
                    self_9 = (t2 + 0x2FD0u);
                    {
                        c.putQuad(self_9, vf0);
                    }
                    self_10 = (t2 + 0x2FE0u);
                    {
                        c.putQuad(self_10, vf0);
                    }
                    t5 = (t2 + 0x3000u);
                    t6 = 7;
                    for (;;)
                    {
                        {
                            c.putQuad(t5, vf0);
                        }
                        t5 += 16u;
                        if (--t6 == -1) break;
                        c.loop();
                    }
                    self_11 = (t2 + 0x30C0u);
                    {
                        c.putQuad(self_11, vf0);
                    }
                    self_12 = (t2 + 0x30D0u);
                    {
                        c.putQuad(self_12, vf0);
                    }
                    c.put8((t2 + 0x4D0u), 0u);
                    c.put8((t2 + 0x1390u), 0u);
                    c.put8((t2 + 0x2FA0u), 0u);
                    c.put8((t2 + 0x4E0u), 0u);
                    c.put8((t2 + 0x2FF0u), 0u);
                    c.put32((t2 + 0x30A4u), 0);
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (CreateObjectWithVtableB)
template <class Env>
bool f317E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317EB4u, {I(0x4D0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317ECCu, {I(p), I(0), I(0x4D0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x14E990u, 0x317ED4u, {I(t2)}); // cObjBase::cObjBase
                    c.put32((t2 + 0x214u), 0x450B98u);
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (AllocInitObj3184E0_317F00)
template <class Env>
bool f317F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317F34u, {I(0x4E0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317F4Cu, {I(p), I(0), I(0x4E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x3184E0u, 0x317F54u, {I(t2)}); // objCock::objCock
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newObj (CreateObjectWithVtableC)
template <class Env>
bool f317F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x10000u) != 0))
    {
        c.call(0x30EE08u, 0x317FA4u, {I(0x4D0u), I(0x10u), I(0x754C10u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x317FBCu, {I(p), I(0), I(0x4D0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x14E990u, 0x317FC4u, {I(t2)}); // cObjBase::cObjBase
                    c.put32((t2 + 0x214u), 0x450B28u);
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// vector<cObj *, cHeapAllocator<cObj *> >::_M_insert_aux (PtrVec_insertAux)
template <class Env>
bool f317FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // result
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // first
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a class value handed over
    uint32_t self{};
    uint32_t position{};
    uint32_t x{};
    uint32_t p{};
    uint32_t value{};
    uint32_t place{};
    uint32_t t1{};
    uint32_t xCopy{};
    uint32_t first{};
    uint32_t last{};
    uint32_t result_{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t first_2{};
    uint32_t last_2{};
    uint32_t result__2{};
    uint32_t t7{};
    int32_t n{};
    uint32_t oldSize{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t len{};
    uint32_t newStart{};
    uint32_t n_2{};
    uint32_t t11{};
    uint32_t num{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t newFinish{};
    uint32_t first_3{};
    uint32_t last_3{};
    uint32_t result__3{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t first_4{};
    uint32_t last_4{};
    uint32_t result__4{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t first_5{};
    uint32_t last_5{};
    uint32_t result__5{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t first_6{};
    uint32_t last_6{};
    uint32_t result__6{};
    uint32_t t26{};
    uint32_t p_2{};
    uint32_t value_2{};
    uint32_t place_2{};
    uint32_t t27{};
    uint32_t first_7{};
    uint32_t last_7{};
    uint32_t result__7{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t first_8{};
    uint32_t last_8{};
    uint32_t result__8{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t first_9{};
    uint32_t last_9{};
    uint32_t result__9{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t first_10{};
    uint32_t last_10{};
    uint32_t result__10{};
    uint32_t t40{};
    uint32_t t41{};
    uint32_t t42{};
    uint32_t first_11{};
    uint32_t t43{};
    uint32_t first_12{};
    uint32_t last_11{};
    uint32_t t44{};
    uint32_t t45{};
    uint32_t p_3{};
    uint32_t n_3{};
    uint32_t p_4{};
    uint32_t unnamed{};
    uint32_t p_5{};
    uint32_t t46{};
    uint32_t p_6{};
    uint32_t t47{};
    self = static_cast<uint32_t>(c.arg(0));
    position = static_cast<uint32_t>(c.arg(1));
    x = static_cast<uint32_t>(c.arg(2));
    if (c.u32((self + 0x8u)) != c.u32((self + 0xCu)))
    {
        p = c.u32((self + 0x8u));
        value = (c.u32((self + 0x8u)) - 0x4u);
        {
            place = p;
            {
                t1 = place;
            }
            if (t1 != 0u)
            {
                c.put32(t1, c.u32(value));
            }
        }
        c.put32((self + 0x8u), c.u32((self + 0x8u)) + 4u);
        xCopy = c.u32(x);
        first = position;
        last = (c.u32((self + 0x8u)) - 0x8u);
        result_ = (c.u32((self + 0x8u)) - 0x4u);
        {
            t5 = first;
            t4 = last;
            t3 = result_;
            c.unset(o0, 0x1u);
            c.zero(o0, 0x1u);
            {
                first_2 = t5;
                last_2 = t4;
                result__2 = t3;
                {
                    n = (static_cast<int32_t>(last_2 - first_2) >> 2);
                    c.call(0x3A51F4u, 0x318064u, {I((result__2 - static_cast<uint32_t>(n) * 4u)), I(first_2), I((4u * static_cast<uint32_t>(n)))}); // memmove
                    t7 = (result__2 - static_cast<uint32_t>(n) * 4u);
                }
            }
            t2 = t7;
        }
        c.put32(position, xCopy);
    }
    else
    {
        {
            {
                t9 = c.u32((self + 0x8u));
            }
            {
                t10 = c.u32((self + 0x4u));
            }
            t8 = static_cast<uint32_t>((static_cast<int32_t>(t9 - t10) >> 2));
        }
        oldSize = t8;
        len = ((oldSize != 0u) ? (2u * oldSize) : 1u);
        n_2 = len;
        {
            num = n_2;
            {
                c.call(0x30EE08u, 0x31809Cu, {I((num * 4u)), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
                t13 = static_cast<uint32_t>(c.v0());
            }
        }
        newStart = t13;
        newFinish = newStart;
        first_3 = c.u32((self + 0x4u));
        last_3 = position;
        result__3 = newStart;
        c.put32(o1, result__3);
        {
            first_4 = first_3;
            last_4 = last_3;
            result__4 = c.u32(o1);
            {
                t19 = first_4;
                t18 = last_4;
                t17 = result__4;
                c.unset(o2, 0x1u);
                c.zero(o2, 0x1u);
                {
                    first_5 = t19;
                    last_5 = t18;
                    result__5 = t17;
                    {
                        t24 = first_5;
                        t23 = last_5;
                        t22 = result__5;
                        c.unset(o3, 0x1u);
                        c.zero(o3, 0x1u);
                        {
                            first_6 = t24;
                            last_6 = t23;
                            result__6 = t22;
                            {
                                c.call(0x3A51F4u, 0x3180BCu, {I(result__6), I(first_6), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_6 - first_6) >> 2))))}); // memmove
                                t26 = (result__6 + static_cast<uint32_t>((static_cast<int32_t>(last_6 - first_6) >> 2)) * 4u);
                            }
                        }
                        t21 = t26;
                    }
                }
                t16 = t21;
            }
        }
        newFinish = t16;
        p_2 = newFinish;
        value_2 = x;
        {
            place_2 = p_2;
            {
                t27 = place_2;
            }
            if (t27 != 0u)
            {
                c.put32(t27, c.u32(value_2));
            }
        }
        newFinish = newFinish + 4u;
        first_7 = position;
        last_7 = c.u32((self + 0x8u));
        result__7 = newFinish;
        c.put32(o1, result__7);
        {
            first_8 = first_7;
            last_8 = last_7;
            result__8 = c.u32(o1);
            {
                t33 = first_8;
                t32 = last_8;
                t31 = result__8;
                c.unset(o4, 0x1u);
                c.zero(o4, 0x1u);
                {
                    first_9 = t33;
                    last_9 = t32;
                    result__9 = t31;
                    {
                        t38 = first_9;
                        t37 = last_9;
                        t36 = result__9;
                        c.unset(o5, 0x1u);
                        c.zero(o5, 0x1u);
                        {
                            first_10 = t38;
                            last_10 = t37;
                            result__10 = t36;
                            {
                                c.call(0x3A51F4u, 0x3180F0u, {I(result__10), I(first_10), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_10 - first_10) >> 2))))}); // memmove
                                t40 = (result__10 + static_cast<uint32_t>((static_cast<int32_t>(last_10 - first_10) >> 2)) * 4u);
                            }
                        }
                        t35 = t40;
                    }
                }
                t30 = t35;
            }
        }
        newFinish = t30;
        {
            t41 = c.u32((self + 0x4u));
        }
        {
            t42 = c.u32((self + 0x8u));
        }
        first_11 = t41;
        c.put32(o6, first_11);
        {
            first_12 = c.u32(o6);
            last_11 = t42;
            {
                t45 = first_12;
                t44 = last_11;
                c.unset(o7, 0x1u);
                c.zero(o7, 0x1u);
            }
        }
        p_3 = c.u32((self + 0x4u));
        n_3 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self + 0xCu)) - c.u32((self + 0x4u))) >> 2));
        {
            if (p_3 != 0)
            {
                p_4 = p_3;
                unnamed = n_3;
                {
                    p_5 = p_4;
                    {
                        p_6 = p_5;
                        {
                            t47 = (p_6 - 0x20u);
                        }
                        t46 = c.u32(t47);
                    }
                    c.call(0x2A9680u, 0x318104u, {I(t46), I(p_4)}); // cHeap::free
                }
            }
        }
        c.put32((self + 0x4u), newStart);
        c.put32((self + 0x8u), newFinish);
        c.put32((self + 0xCu), (newStart + len * 4u));
    }
done:
    return c.leave();
}

// newEm (func_00318138)
template <class Env>
bool f318138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x31816Cu, {I(0x790u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x318184u, {I(p), I(0), I(0x790u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                c.call(0x1C9140u, 0x31818Cu, {I(t2)}); // cOmWeapon::cOmWeapon
                t2 = static_cast<uint32_t>(c.v0());
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// newEm (ObjFactory_create30E0Default)
template <class Env>
bool f3181A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t self_11{};
    uint32_t self_12{};
    __m128 vf0 = c.vf(0);
    if (!((c.u32(0x747A34u) & 0x100000u) != 0))
    {
        c.call(0x30EE08u, 0x3181E0u, {I(0x30E0u), I(0x10u), I(0x754220u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0)
        {
            c.call(0x3A52F0u, 0x3181FCu, {I(p), I(0), I(0x30E0u)}); // memset
            place = p;
            {
                t2 = place;
            }
            {
                {
                    c.call(0x14E990u, 0x318204u, {I(t2)}); // cObjBase::cObjBase
                    c.put32((t2 + 0x214u), 0x44B528u);
                    t3 = (t2 + 0x13A0u);
                    t4 = 43;
                    for (;;)
                    {
                        {
                            {
                                c.putQuad(t3, vf0);
                            }
                            self = (t3 + 0x10u);
                            {
                                c.putQuad(self, vf0);
                            }
                            self_2 = (t3 + 0x30u);
                            {
                                c.putQuad(self_2, vf0);
                            }
                            self_3 = (t3 + 0x40u);
                            {
                                c.putQuad(self_3, vf0);
                            }
                            self_4 = (t3 + 0x50u);
                            {
                                c.putQuad(self_4, vf0);
                            }
                            self_5 = (t3 + 0x80u);
                            {
                                c.putQuad(self_5, vf0);
                            }
                        }
                        t3 += 160u;
                        if (--t4 == -1) break;
                        c.loop();
                    }
                    self_6 = (t2 + 0x2F20u);
                    {
                        self_7 = (self_6 + 0x60u);
                        {
                            c.putQuad(self_7, vf0);
                        }
                    }
                    self_8 = (t2 + 0x2FB0u);
                    {
                        c.putQuad(self_8, vf0);
                    }
                    self_9 = (t2 + 0x2FD0u);
                    {
                        c.putQuad(self_9, vf0);
                    }
                    self_10 = (t2 + 0x2FE0u);
                    {
                        c.putQuad(self_10, vf0);
                    }
                    t5 = (t2 + 0x3000u);
                    t6 = 7;
                    for (;;)
                    {
                        {
                            c.putQuad(t5, vf0);
                        }
                        t5 += 16u;
                        if (--t6 == -1) break;
                        c.loop();
                    }
                    self_11 = (t2 + 0x30C0u);
                    {
                        c.putQuad(self_11, vf0);
                    }
                    self_12 = (t2 + 0x30D0u);
                    {
                        c.putQuad(self_12, vf0);
                    }
                    c.put8((t2 + 0x4D0u), 0u);
                    c.put8((t2 + 0x1390u), 0u);
                    c.put8((t2 + 0x2FA0u), 0u);
                    c.put8((t2 + 0x4E0u), 0u);
                    c.put8((t2 + 0x2FF0u), 0u);
                    c.put32((t2 + 0x30A4u), 0);
                }
            }
            result = t2;
            goto done;
        }
    }
    result = 0x0u;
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

// ---- ntb/src/dbObj.cpp

// objDummy::~objDummy (objDummy__dtor)
template <class Env>
bool f318338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.call(0x14EA28u, 0x318348u, {I(self), I(how)}); // cObjBase::~cObjBase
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

// ---- ntb/src/dbObj.cpp

// objDummy::Initialize (objDummy_Initialize)
template <class Env>
bool f3183A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 1u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// objDummy::Move (func_003183B8)
template <class Env>
bool f3183B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// objDummy::isClip (objDummy_isClip)
template <class Env>
bool f3183C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0u;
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

// ---- ntb/src/dbObj.cpp

// dbObj::~dbObj (dbObj__dtor)
template <class Env>
bool f318418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x450B28u);
    c.call(0x14EA28u, 0x318434u, {I(self), I(how)}); // cObjBase::~cObjBase
done:
    return c.leave();
}

// dbObj::Initialize (dbObj_Initialize)
template <class Env>
bool f318440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x10000000u));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// dbObj::Move (func_00318468)
template <class Env>
bool f318468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32((self + 0x250u)) & 2u) != 0))
    {
        c.call(0x149EB8u, 0x318490u, {I(self)}); // cModel::calcParts
        if (c.s32((self + 0x258u)) >= 0)
        {
            c.call(0x152A20u, 0x3184A8u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
            c.call(0x14A038u, 0x3184B0u, {I(self)}); // cModel::calcWorldParts
        }
    }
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

// ---- ntb/src/objCock.cpp

// objCock::objCock (objCock__ctor)
template <class Env>
bool f3184E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14E990u, 0x3184F4u, {I(self)}); // cObjBase::cObjBase
    c.put32((self + 0x214u), 0x450C38u);
done:
    c.returnI(self);
    return c.leave();
}

// objCock::~objCock (objCock__dtor)
template <class Env>
bool f318518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x450C38u);
    c.call(0x14EA28u, 0x318534u, {I(self), I(how)}); // cObjBase::~cObjBase
done:
    return c.leave();
}

// objCock::Initialize (objCock_Initialize)
template <class Env>
bool f318540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x4D4u), 0);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.put32((self + 0x4D0u), 0x0u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x80000u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// objCock::Move (func_00318570)
template <class Env>
bool f318570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // packet
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // pos
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F4u))))
    {
        case 0:;
        break;
        case 1:;
        c.put8((self + 0x2F4u), static_cast<uint8_t>(c.u8((self + 0x2F4u)) + 1));
        c.put16((self + 0x4D8u), 300);
        c.putF(c.u32((self + 0xF0u)), 0.0f);
        c.putF((c.u32((self + 0xF0u)) + 0x4u), 0.0f);
        c.putF((c.u32((self + 0xF0u)) + 0x8u), (-1.5e+02f));
        c.putF((self + 0x130u), (-1.8e+02f));
        c.putF((self + 0x134u), (-3e+01f));
        c.putF((self + 0x138u), 0.0f);
        case 2:;
        c.put16((self + 0x4D8u), static_cast<int16_t>(c.s16((self + 0x4D8u)) - 1));
        if (static_cast<int32_t>(c.s16((self + 0x4D8u))) == (-1))
        {
            c.put8((self + 0x2F4u), 3u);
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 2u);
        }
        break;
        case 3:;
        c.put8((self + 0x2F4u), 4u);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 2u);
        break;
        case 4:;
        break;
    }
    if (c.u32((self + 0x4D0u)) != 0)
    {
        c.call(0x318700u, 0x318648u, {I(self), I(c.u32((self + 0x4D0u)))}); // objCock::copyParts
        c.call(0x14A170u, 0x318650u, {I(self)}); // cModel::calcPartsNoBlend
        c.unset(o0, 0x50u);
        c.put32(o0, 32);
        c.put64((o0 + 0x30u), UINT64_C(0x32001));
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
        c.putF((o1 + 0x10u), 128.0f);
        c.putF((o1 + 0x14u), 0.0f);
        c.putF((o1 + 0x18u), 0.0f);
        c.putF((o1 + 0x1Cu), 1.0f);
        c.putF((o1 + 0x20u), 0.0f);
        c.putF((o1 + 0x24u), 224.0f);
        c.putF((o1 + 0x28u), 0.0f);
        c.putF((o1 + 0x2Cu), 1.0f);
        c.putF((o1 + 0x30u), 128.0f);
        c.putF((o1 + 0x34u), 224.0f);
        c.putF((o1 + 0x38u), 0.0f);
        c.putF((o1 + 0x3Cu), 1.0f);
    }
done:
    return c.leave();
}

// objCock::isClip (objCock_isClip)
template <class Env>
bool f3186D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x250u)) & 2u) != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// objCock::copyParts (func_00318700)
template <class Env>
bool f318700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFrom{};
    uint32_t src{};
    uint32_t pParts{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pFrom = static_cast<uint32_t>(c.arg(1));
    src = c.u32((pFrom + 0x144u));
    pParts = c.u32((self + 0x144u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x147528u, 0x31873Cu, {I(pParts), I(src)}); // MtxCopy
            c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 8u);
            pParts = c.u32((pParts + 0x144u));
            src = c.u32((src + 0x144u));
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

// ---- ntb/src/objScroll.cpp

// objScroll::Initialize (objScroll_init)
template <class Env>
bool f3187D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t flag_3{};
    uint8_t t4{};
    uint32_t t5{};
    uint32_t flag_4{};
    uint8_t t6{};
    uint32_t flag_5{};
    uint8_t t7{};
    uint32_t flag_6{};
    uint8_t t8{};
    uint32_t t9{};
    float t10{};
    float t11{};
    float t12{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_2{};
    uint32_t t13{};
    uint32_t self_3{};
    uint32_t t14{};
    uint32_t flag_7{};
    uint8_t t15{};
    uint32_t t16{};
    uint32_t flag_8{};
    uint8_t t17{};
    uint32_t flag_9{};
    uint8_t t18{};
    int32_t t19{};
    uint32_t flag_10{};
    uint8_t t20{};
    int32_t t21{};
    uint32_t flag_11{};
    uint32_t t22{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x32Du), 0u);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.put8((self + 0x32Cu), 1u);
    c.put32((self + 0x2F0u), c.s32((self + 0x2F0u)) | 2048);
    c.put8((self + 0x32Eu), 0xFFu);
    c.put16((self + 0x330u), 0xFFFFu);
    c.call(0x319CC0u, 0x31882Cu, {I(self), I(10)}); // objScroll::setMeshRefTag
    c.put32(0x7476B0u, add(c.s32(0x7476B0u), 1));
    c.call(0x319CC0u, 0x31884Cu, {I(self), I(10)}); // objScroll::setMeshRefTag
    c.put32(0x7476B0u, sub(c.s32(0x7476B0u), 1));
    c.call(0x319E00u, 0x318860u, {I(self)}); // objScroll::setMeshKind
    flag = (c.u32((self + 0x320u)) + 0x34u);
    {
        t1 = static_cast<uint8_t>((c.u32((flag + (7u >> 5) * 4u)) & (0x80000000u >> ((7u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        c.call(0x31D2F8u, 0x318880u, {I(self), I(0)}); // setScrollMesh
    }
    flag_2 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t2 = static_cast<uint8_t>((c.u32((flag_2 + (0xDu >> 5) * 4u)) & (0x80000000u >> ((0xDu & 0x1Fu) & 31u))) != 0u);
    }
    if (t2 != 0)
    {
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
        c.call(0x14B6F8u, 0x3188B0u, {I(self), I(0)}); // cModel::getMeshPtr
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    }
    flag_3 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t4 = static_cast<uint8_t>((c.u32((flag_3 + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
    }
    if (t4 != 0)
    {
        c.call(0x14B6F8u, 0x3188DCu, {I(self), I(0)}); // cModel::getMeshPtr
        t5 = static_cast<uint32_t>(c.v0());
        c.put32((t5 + 0x380u), c.u32((t5 + 0x380u)) | 0x4000u);
        c.put32((self + 0x2C4u), 1);
    }
    flag_4 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t6 = static_cast<uint8_t>((c.u32((flag_4 + (0xAu >> 5) * 4u)) & (0x80000000u >> ((0xAu & 0x1Fu) & 31u))) != 0u);
    }
    if (t6 != 0)
    {
        {
            c.put32((self + 0x2C0u), 3);
            c.put16((self + 0x2ACu), 4);
        }
        c.put32((self + 0x2C4u), 1);
    }
    flag_5 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t7 = static_cast<uint8_t>((c.u32((flag_5 + (0x10u >> 5) * 4u)) & (0x80000000u >> ((0x10u & 0x1Fu) & 31u))) != 0u);
    }
    if (t7 != 0)
    {
        {
            c.put32((self + 0x2C0u), 3);
            c.put16((self + 0x2ACu), 3);
        }
        c.put32((self + 0x2C4u), 1);
    }
    flag_6 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t8 = static_cast<uint8_t>((c.u32((flag_6 + (0xBu >> 5) * 4u)) & (0x80000000u >> ((0xBu & 0x1Fu) & 31u))) != 0u);
    }
    if (t8 != 0)
    {
        c.call(0x14B6F8u, 0x318964u, {I(self), I(0)}); // cModel::getMeshPtr
        t9 = static_cast<uint32_t>(c.v0());
        c.put32((t9 + 0x380u), c.u32((t9 + 0x380u)) | 0x800000u);
    }
    c.call(0x156488u, 0x318980u, {I16(c.u16((c.u32((self + 0x320u)) + 0x3Eu)))}); // F16toF32
    t10 = c.f0();
    c.putF((self + 0x324u), t10);
    c.call(0x156488u, 0x318990u, {I16(c.u16((c.u32((self + 0x320u)) + 0x40u)))}); // F16toF32
    t11 = c.f0();
    c.putF((self + 0x328u), t11);
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x80000000u);
    c.put16((self + 0x2AEu), static_cast<int16_t>(toInt((fmul(c.f32((c.u32((self + 0x320u)) + 0x44u)), 1e+01f)))));
    c.put8((self + 0x2B0u), static_cast<uint8_t>((quotient((mul(static_cast<int32_t>(c.s16((self + 0x2AEu))), 15)), 100))));
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x40000000u);
    c.call(0x156488u, 0x3189FCu, {I16(c.u16((c.u32((self + 0x320u)) + 0x48u)))}); // F16toF32
    t12 = c.f0();
    c.putF((self + 0x2B8u), t12);
    vx = (fmul(c.f32((c.u32((self + 0x320u)) + 0x4Cu)), 0.017453292f));
    vy = (fmul(c.f32((c.u32((self + 0x320u)) + 0x50u)), 0.017453292f));
    vz = (fmul(c.f32((c.u32((self + 0x320u)) + 0x54u)), 0.017453292f));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        self_2 = (self + 0x340u);
        {
            if (self_2 != o0)
            {
                c.putF(self_2, c.f32(o0));
                c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t13 = self_2;
        }
        c.call(0x31A0B8u, 0x318A64u, {I(self), I(3u)}); // objScroll::offFlag
        if ((((!feq(c.f32(o0), 0.0f)) || (!feq(c.f32((o0 + 0x4u)), 0.0f))) || (!feq(c.f32((o0 + 0x8u)), 0.0f))))
        {
            c.call(0x31A088u, 0x318AA8u, {I(self), I(3u)}); // objScroll::onFlag
        }
    }
    self_3 = (self + 0x310u);
    {
        c.putF(self_3, c.f32(0x3BD890u));
        c.putF((self_3 + 0x4u), c.f32((0x3BD890u + 0x4u)));
        c.putF((self_3 + 0x8u), c.f32((0x3BD890u + 0x8u)));
        t14 = self_3;
    }
    flag_7 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t15 = static_cast<uint8_t>((c.u32((flag_7 + (0x1Bu >> 5) * 4u)) & (0x80000000u >> ((0x1Bu & 0x1Fu) & 31u))) != 0u);
    }
    if (t15 != 0)
    {
        c.call(0x14B6F8u, 0x318AECu, {I(self), I(0)}); // cModel::getMeshPtr
        t16 = static_cast<uint32_t>(c.v0());
        c.put32((t16 + 0x380u), c.u32((t16 + 0x380u)) | 1u);
    }
    flag_8 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t17 = static_cast<uint8_t>((c.u32((flag_8 + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
    }
    t19 = t17 != 0;
    if (t19 == 0)
    {
        flag_9 = (c.u32((self + 0x320u)) + 0x34u);
        {
            t18 = static_cast<uint8_t>((c.u32((flag_9 + (6u >> 5) * 4u)) & (0x80000000u >> ((6u & 0x1Fu) & 31u))) != 0u);
        }
        t19 = t18 != 0;
    }
    t21 = (t19 != 0);
    if (t21 == 0)
    {
        flag_10 = (c.u32((self + 0x320u)) + 0x34u);
        {
            t20 = static_cast<uint8_t>((c.u32((flag_10 + (0x1Au >> 5) * 4u)) & (0x80000000u >> ((0x1Au & 0x1Fu) & 31u))) != 0u);
        }
        t21 = t20 != 0;
    }
    if ((t21 != 0))
    {
        flag_11 = (self + 0x350u);
        {
            t22 = (flag_11 + (2u >> 5) * 4u);
            c.put32(t22, c.u32(t22) | (0x80000000u >> ((2u & 0x1Fu) & 31u)));
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// objScroll::turnToCamera (func_00319520)
template <class Env>
bool f319520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // camDir
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // vec
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t flag_2{};
    uint8_t t6{};
    uint32_t t7{};
    uint32_t flag_3{};
    uint8_t t8{};
    uint32_t t9{};
    float vx{};
    float vy{};
    float vz{};
    float s{};
    uint32_t t10{};
    float s_2{};
    __m128i g11{};
    float t12{};
    float t13{};
    float s_3{};
    uint32_t t14{};
    float s_4{};
    __m128i g15{};
    uint32_t t16{};
    uint32_t self_3{};
    uint32_t o_2{};
    float t17{};
    float sq{};
    float s_5{};
    uint32_t t18{};
    float s_6{};
    __m128i g19{};
    uint32_t t20{};
    uint32_t self_4{};
    uint32_t t21{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFDFFFFFu);
    t1 = c.u32((self + 0x214u)); // the table of objScroll
    c.callAt(c.u32((t1 + 0x34u)), 0x319560u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x30u))))}); // isClip__C9objScroll
    t2 = static_cast<uint8_t>(c.v0());
    if (t2 != 0)
    {
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x200000u);
    }
    flag = (c.u32((self + 0x320u)) + 0x34u);
    {
        t3 = static_cast<uint8_t>((c.u32((flag + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
    }
    if (t3 != 0)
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
            t5 = self_2;
        }
        c.call(0x150128u, 0x3195C4u, {I(self), I8(4u)}); // cParts::setRotationOrder
        if (!((c.u32((self + 0x250u)) & 0x200000u) != 0))
        {
            c.call(0x149EB8u, 0x3195E0u, {I(self)}); // cModel::calcParts
        }
    }
    flag_2 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t6 = static_cast<uint8_t>((c.u32((flag_2 + (6u >> 5) * 4u)) & (0x80000000u >> ((6u & 0x1Fu) & 31u))) != 0u);
    }
    if (t6 != 0)
    {
        c.putF((self + 0x104u), c.f32((c.u32(0x5CAFF0u) + 0x224u)));
        c.call(0x150128u, 0x319610u, {I(self), I8(4u)}); // cParts::setRotationOrder
        if (!((c.u32((self + 0x250u)) & 0x200000u) != 0))
        {
            c.call(0x149EB8u, 0x31962Cu, {I(self)}); // cModel::calcParts
        }
    }
    flag_3 = (c.u32((self + 0x320u)) + 0x34u);
    {
        t8 = static_cast<uint8_t>((c.u32((flag_3 + (0x1Au >> 5) * 4u)) & (0x80000000u >> ((0x1Au & 0x1Fu) & 31u))) != 0u);
    }
    if (t8 != 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        {
            c.putQuad(o1, vf0);
        }
        {
            vf4 = c.quad(0x3BD8C0u);
            c.putQuad(o2, vf4);
        }
        c.call(0x150830u, 0x319674u, {I(o0), I(o2), I((self + 0x100u)), I8(0u)}); // VecRotVec
        {
            vf4 = c.quad(0x3BD8C0u);
            c.putQuad(o3, vf4);
        }
        c.call(0x150830u, 0x319698u, {I(o1), I(o3), I((c.u32(0x5CAFF0u) + 0x220u)), I8(0u)}); // VecRotVec
        vx = c.f32((c.u32((self + 0x320u)) + 0x28u));
        vy = c.f32((c.u32((self + 0x320u)) + 0x2Cu));
        vz = c.f32((c.u32((self + 0x320u)) + 0x30u));
        {
            c.putF(o4, vx);
            c.putF((o4 + 0x4u), vy);
            c.putF((o4 + 0x8u), vz);
            c.putF((o4 + 0xCu), 1.0f);
        }
        {
            {
                vf4 = c.quad(o0);
                c.putQuad(o9, vf4);
            }
            s = 0.01f;
            {
                s_2 = s;
                {
                    vf4 = c.quad(o9);
                    g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                    vf5 = hold(_mm_castsi128_ps(g11));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o9, vf4);
                }
                t10 = o9;
            }
            {
                vf4 = c.quad(t10);
                c.putQuad(o8, vf4);
            }
        }
        c.putF(o10, 0.0f);
        {
            t12 = (fadd((fadd((fmul(c.f32(o0), c.f32(o1))), (fmul(c.f32((o0 + 0x4u)), c.f32((o1 + 0x4u)))))), (fmul(c.f32((o0 + 0x8u)), c.f32((o1 + 0x8u))))));
        }
        c.putF(o11, t12);
        {
            t13 = ((flt(c.f32(o11), c.f32(o10))) ? c.f32(o10) : c.f32(o11));
        }
        {
            {
                vf4 = c.quad(o8);
                c.putQuad(o12, vf4);
            }
            s_3 = t13;
            {
                s_4 = s_3;
                {
                    vf4 = c.quad(o12);
                    g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                    vf5 = hold(_mm_castsi128_ps(g15));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o12, vf4);
                }
                t14 = o12;
            }
            {
                vf4 = c.quad(t14);
                c.putQuad(o7, vf4);
            }
        }
        self_3 = c.u32((self + 0xF0u));
        o_2 = (c.u32(0x5CAFF0u) + 0x210u);
        {
            {
                c.putQuad(o14, vf0);
            }
            vf4 = c.quad(self_3);
            vf5 = c.quad(o_2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o14, vf4);
            {
                vf4 = c.quad(o14);
                c.putQuad(o13, vf4);
            }
        }
        {
            sq = (fadd((fmul(c.f32(o13), c.f32(o13))), (fmul(c.f32((o13 + 0x8u)), c.f32((o13 + 0x8u))))));
            t17 = fsqrt(sq);
        }
        {
            {
                vf4 = c.quad(o7);
                c.putQuad(o15, vf4);
            }
            s_5 = t17;
            {
                s_6 = s_5;
                {
                    vf4 = c.quad(o15);
                    g19 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                    vf5 = hold(_mm_castsi128_ps(g19));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o15, vf4);
                }
                t18 = o15;
            }
            {
                vf4 = c.quad(t18);
                c.putQuad(o6, vf4);
            }
        }
        {
            {
                vf4 = c.quad(o4);
                c.putQuad(o16, vf4);
            }
            {
                vf4 = c.quad(o16);
                vf5 = c.quad(o6);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o16, vf4);
                t20 = o16;
            }
            {
                vf4 = c.quad(t20);
                c.putQuad(o5, vf4);
            }
        }
        self_4 = c.u32((self + 0xF0u));
        {
            if (self_4 != o5)
            {
                c.putF(self_4, c.f32(o5));
                c.putF((self_4 + 0x4u), c.f32((o5 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o5 + 0x8u)));
            }
            t21 = self_4;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// objScroll::isClip (objScroll_isClip)
template <class Env>
bool f319848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint32_t flag{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t flag_2{};
    uint8_t t6{};
    int32_t t7{};
    int32_t t8{};
    uint8_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 4u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t3 = static_cast<uint8_t>((c.u32((0x747A2Cu + (0x10u >> 5) * 4u)) & (0x80000000u >> ((0x10u & 0x1Fu) & 31u))) != 0u);
    }
    if (t3 != 0)
    {
        result = 0u;
        goto done;
    }
    if (c.u8(0x754C3Cu) != 0)
    {
        t5 = c.s32(0x754C40u) <= 0;
        if (t5 != 0)
        {
            flag = (c.u32((self + 0x320u)) + 0x34u);
            {
                t4 = static_cast<uint8_t>((c.u32((flag + (0x16u >> 5) * 4u)) & (0x80000000u >> ((0x16u & 0x1Fu) & 31u))) != 0u);
            }
            t5 = t4 != 0;
        }
        if ((t5 != 0))
        {
            result = 1u;
            goto done;
        }
    }
    else
    {
        t7 = c.s32(0x754C40u) <= 0;
        if (t7 != 0)
        {
            flag_2 = (c.u32((self + 0x320u)) + 0x34u);
            {
                t6 = static_cast<uint8_t>((c.u32((flag_2 + (0x17u >> 5) * 4u)) & (0x80000000u >> ((0x17u & 0x1Fu) & 31u))) != 0u);
            }
            t7 = t6 != 0;
        }
        if ((t7 != 0))
        {
            result = 1u;
            goto done;
        }
    }
    if (c.u8((self + 0x32Du)) != 0)
    {
        if (static_cast<int32_t>(c.u8(0x754C3Du)) == 0)
        {
            result = 1u;
            goto done;
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8(0x754C3Du)) == 1)
        {
            result = 1u;
            goto done;
        }
    }
    if ((c.u32((self + 0x250u)) & 2u) != 0)
    {
        result = 1u;
        goto done;
    }
    if ((c.u32((self + 0x250u)) & 0x10000u) != 0)
    {
        result = 0u;
        goto done;
    }
    c.call(0x1F8AD8u, 0x319930u, {I((self + 0x260u)), I((self + 0x80u))}); // cBoundingBox::isInView
    t8 = static_cast<int32_t>(c.v0());
    if (!(t8 != 0))
    {
        result = 1u;
        goto done;
    }
    {
        t9 = static_cast<uint8_t>((c.u32((0x747A2Cu + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
    }
    result = t9;
done:
    c.returnI(result);
    return c.leave();
}

// objScroll::moveExtra1 (func_00319960)
template <class Env>
bool f319960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// objScroll::moveExtra2 (func_00319968)
template <class Env>
bool f319968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// objScroll::setMeshRefTag (func_00319CC0)
template <class Env>
bool f319CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t num{};
    int32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x14B638u, 0x319CECu, {I(self)}); // cModel::getMeshNum
    t1 = static_cast<int32_t>(c.v0());
    num = t1;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x14B6F8u, 0x319D08u, {I(self), I(i)}); // cModel::getMeshPtr
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x148F00u, 0x319D18u, {I(t2), I(static_cast<int32_t>((static_cast<uint32_t>(no) | 0x80000000u)))}); // MESH::setRefTag
        }
        i = add(i, 1);
    }
    c.call(0x155BE8u, 0x319D40u, {I(self), I(no), I((c.s32(0x7476B0u) & 1))}); // setModelRefTag
done:
    return c.leave();
}

// objScroll::Set_test (objScroll_Set_test)
template <class Env>
bool f319D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t test{};
    int32_t num{};
    int32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pMesh{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    test = static_cast<uint64_t>(c.arg(1));
    c.call(0x14B638u, 0x319D8Cu, {I(self)}); // cModel::getMeshNum
    t1 = static_cast<int32_t>(c.v0());
    num = t1;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x14B6F8u, 0x319DA8u, {I(self), I(i)}); // cModel::getMeshPtr
            t2 = static_cast<uint32_t>(c.v0());
            pMesh = t2;
            c.call(0x155D60u, 0x319DC0u, {I(pMesh), I(test), I(0)}); // setMeshTestReg
            c.call(0x155D60u, 0x319DD0u, {I(pMesh), I(test), I(1)}); // setMeshTestReg
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// objScroll::setMeshKind (func_00319E00)
template <class Env>
bool f319E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    int32_t t1{};
    uint32_t self_2{};
    uint8_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t5{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t6{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t t7{};
    int32_t i_6{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14B638u, 0x319E20u, {I(self)}); // cModel::getMeshNum
    t1 = static_cast<int32_t>(c.v0());
    num = t1;
    self_2 = c.u32((self + 0x320u));
    {
        t2 = static_cast<uint8_t>((c.u64((self_2 + 0x38u)) >> 32));
    }
    switch ((static_cast<int32_t>(t2) & 15))
    {
        case 2:;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < num)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x14B6F8u, 0x319E74u, {I(self), I(i)}); // cModel::getMeshPtr
                t3 = static_cast<uint32_t>(c.v0());
                c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x20000u);
            }
            i = add(i, 1);
        }
        break;
        case 3:;
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < num)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x14B6F8u, 0x319EACu, {I(self), I(i_2)}); // cModel::getMeshPtr
                t4 = static_cast<uint32_t>(c.v0());
                c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 2u);
            }
            i_2 = add(i_2, 1);
        }
        break;
        case 4:;
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < num)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.call(0x14B6F8u, 0x319EE4u, {I(self), I(i_3)}); // cModel::getMeshPtr
                t5 = static_cast<uint32_t>(c.v0());
                c.put32((t5 + 0x380u), c.u32((t5 + 0x380u)) | 0x40000u);
            }
            i_3 = add(i_3, 1);
        }
        break;
        case 5:;
        i_4 = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(i_4 < num)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                c.call(0x14B6F8u, 0x319F1Cu, {I(self), I(i_4)}); // cModel::getMeshPtr
                t6 = static_cast<uint32_t>(c.v0());
                c.put32((t6 + 0x380u), c.u32((t6 + 0x380u)) | 0x10000000u);
            }
            i_4 = add(i_4, 1);
        }
        break;
        case 0:;
        i_5 = 0;
        once4 = 0u;
        for (;;)
        {
            if (!(i_5 < num)) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                c.call(0x14B6F8u, 0x319F54u, {I(self), I(i_5)}); // cModel::getMeshPtr
                t7 = static_cast<uint32_t>(c.v0());
                c.put32((t7 + 0x380u), c.u32((t7 + 0x380u)) | 0x200000u);
            }
            i_5 = add(i_5, 1);
        }
        break;
        default:;
        i_6 = 0;
        once5 = 0u;
        for (;;)
        {
            if (!(i_6 < num)) break;
            if (once5 != 0u) c.loop();
            once5 = 1u;
            {
                c.call(0x14B6F8u, 0x319F94u, {I(self), I(i_6)}); // cModel::getMeshPtr
                t8 = static_cast<uint32_t>(c.v0());
                c.put32((t8 + 0x380u), c.u32((t8 + 0x380u)) & 0xEFD9FFFDu);
            }
            i_6 = add(i_6, 1);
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

// ---- ntb/src/objScroll.cpp

// objScroll::~objScroll (objScroll__dtor)
template <class Env>
bool f31A018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x450CE8u);
    c.call(0x14E5D0u, 0x31A034u, {I(self), I(how)}); // cObj::~cObj
done:
    return c.leave();
}

// objScroll::onFlag (func_0031A088)
template <class Env>
bool f31A088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    flag = (self + 0x350u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// objScroll::offFlag (func_0031A0B8)
template <class Env>
bool f31A0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    flag = (self + 0x350u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) & (~(0x80000000u >> ((no_2 & 0x1Fu) & 31u))));
    }
done:
    return c.leave();
}

// ---- ntb/src/cOtManager.cpp

// cOtManager::init (func_0031A0E8)
template <class Env>
bool f31A0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x14FE08u, 0x31A15Cu, {I((self + static_cast<uint32_t>(i) * 128u)), I(2u)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A16Cu, {I(((self + static_cast<uint32_t>(i) * 128u) + 0x100u)), I(0x10u)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A17Cu, {I(((self + static_cast<uint32_t>(i) * 128u) + 0x200u)), I(6u)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A18Cu, {I(((self + static_cast<uint32_t>(i) * 128u) + 0x300u)), I(0x400u)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A19Cu, {I(((self + static_cast<uint32_t>(i) * 128u) + 0x500u)), I(0xDu)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A1ACu, {I(((self + static_cast<uint32_t>(i) * 128u) + 0x600u)), I(0x400u)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A1BCu, {I(((self + static_cast<uint32_t>(i) * 128u) + 0x700u)), I(9u)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A1CCu, {I(((self + static_cast<uint32_t>(i) * 128u) + 0x800u)), I(2u)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A1DCu, {I(((self + static_cast<uint32_t>(i) * 128u) + 0x900u)), I(3u)}); // cOt::alloc
            c.call(0x14FE08u, 0x31A1F4u, {I(((self + static_cast<uint32_t>(i) * 128u) + 0xA00u)), I(2u)}); // cOt::alloc
        }
        i = add(i, 1);
    }
    c.put8((self + 0xB58u), 0u);
    c.call(0x3A52F0u, 0x31A224u, {I((self + 0xB00u)), I(0), I(0x58u)}); // memset
    c.call(0x31A300u, 0x31A234u, {I(self), I(0), I(self)}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A244u, {I(self), I(1), I((self + 0x100u))}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A254u, {I(self), I(3), I((self + 0x200u))}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A264u, {I(self), I(2), I((self + 0x300u))}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A274u, {I(self), I(4), I((self + 0x500u))}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A284u, {I(self), I(5), I((self + 0x600u))}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A294u, {I(self), I(6), I((self + 0x700u))}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A2A4u, {I(self), I(7), I((self + 0x800u))}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A2B4u, {I(self), I(8), I((self + 0x900u))}); // cOtManager::setOt
    c.call(0x31A300u, 0x31A2C4u, {I(self), I(9), I((self + 0xA00u))}); // cOtManager::setOt
    c.call(0x31A320u, 0x31A2D0u, {I(self), I(10)}); // cOtManager::clearOt
done:
    return c.leave();
}

// cOtManager::setOt (func_0031A300)
template <class Env>
bool f31A300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    uint32_t pOt{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    pOt = static_cast<uint32_t>(c.arg(2));
    c.put32(((self + static_cast<uint32_t>(type) * 8u) + 0xB00u), pOt);
    c.put32(((self + static_cast<uint32_t>(type) * 8u) + 0xB04u), (pOt + 0x80u));
done:
    return c.leave();
}

// cOtManager::clearOt (func_0031A320)
template <class Env>
bool f31A320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    c.put32(((self + static_cast<uint32_t>(type) * 8u) + 0xB00u), 0x0u);
    c.put32(((self + static_cast<uint32_t>(type) * 8u) + 0xB04u), 0x0u);
done:
    return c.leave();
}

// cOtManager::reset (func_0031A338)
template <class Env>
bool f31A338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = (c.s32(0x7476B0u) & 1);
    c.call(0x14FE78u, 0x31A390u, {I((self + static_cast<uint32_t>(no) * 128u))}); // cOt::clear
    c.call(0x14FE78u, 0x31A3A0u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x100u))}); // cOt::clear
    c.call(0x14FE78u, 0x31A3B4u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x200u))}); // cOt::clear
    c.call(0x14FE78u, 0x31A3C4u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x300u))}); // cOt::clear
    c.call(0x14FE78u, 0x31A3D4u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x500u))}); // cOt::clear
    c.call(0x14FE78u, 0x31A3E4u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x600u))}); // cOt::clear
    c.call(0x14FE78u, 0x31A3F4u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x700u))}); // cOt::clear
    c.call(0x14FE78u, 0x31A404u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x800u))}); // cOt::clear
    c.call(0x14FE78u, 0x31A414u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x900u))}); // cOt::clear
    if (!((c.u32(0x747A24u) & 0x2000000u) != 0))
    {
        c.call(0x14FF60u, 0x31A430u, {I((self + static_cast<uint32_t>(no) * 128u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x100u))}); // cOt::link
        c.call(0x14FF60u, 0x31A43Cu, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x100u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x300u))}); // cOt::link
        c.call(0x14FF60u, 0x31A448u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x300u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x200u))}); // cOt::link
        c.call(0x14FF60u, 0x31A454u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x200u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x500u))}); // cOt::link
        c.call(0x14FF60u, 0x31A460u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x500u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x600u))}); // cOt::link
        c.call(0x14FF60u, 0x31A46Cu, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x600u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x700u))}); // cOt::link
        c.call(0x14FF60u, 0x31A478u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x700u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x800u))}); // cOt::link
        c.call(0x14FF60u, 0x31A484u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x800u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x900u))}); // cOt::link
    }
    else
    {
        c.call(0x14FF60u, 0x31A494u, {I((self + static_cast<uint32_t>(no) * 128u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x500u))}); // cOt::link
        c.call(0x14FF60u, 0x31A4A0u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x500u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x600u))}); // cOt::link
        c.call(0x14FF60u, 0x31A4ACu, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x600u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x700u))}); // cOt::link
        c.call(0x14FF60u, 0x31A4B8u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x700u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x800u))}); // cOt::link
        c.call(0x14FF60u, 0x31A4C4u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x800u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0x900u))}); // cOt::link
    }
    {
        t1 = static_cast<uint8_t>(c.s32(0x747A18u) == 1);
    }
    if (t1 != 0)
    {
        c.call(0x14FE78u, 0x31A4F4u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0xA00u))}); // cOt::clear
        c.call(0x14FF60u, 0x31A504u, {I(((self + static_cast<uint32_t>(no) * 128u) + 0x900u)), I(((self + static_cast<uint32_t>(no) * 128u) + 0xA00u))}); // cOt::link
    }
done:
    return c.leave();
}

// cOtManager::send (func_0031A538)
template <class Env>
bool f31A538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = (c.s32(0x7476B0u) & 1);
    if ((c.u32(0x747A24u) & 0x20000000u) != 0)
    {
        c.call(0x3AFF50u, 0x31A574u, {I(0)}); // iFlushCache
    }
    else
    {
        c.call(0x3AFF20u, 0x31A584u, {I(0)}); // FlushCache
    }
    c.call(0x3950F8u, 0x31A590u, {I(0), I16(0u)}); // sceGsSyncPath
    c.put32(0x1000E010u, 2u);
    c.put32(0x1000E020u, 2u);
    c.put32(0x10009020u, 0u);
    c.put32(0x10009030u, c.u32((self + static_cast<uint32_t>(no) * 128u)));
    c.put32(0x10009000u, 0x45u);
    c.put32(0x10009000u, 0x145u);
done:
    return c.leave();
}

// cOtManager::add (func_0031A600)
template <class Env>
bool f31A600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t no{};
    uint32_t packet{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    packet = static_cast<uint32_t>(c.arg(3));
    if (static_cast<int32_t>(type) < 10)
    {
        c.call(0x14FF00u, 0x31A644u, {I(c.u32((((self + type * 8u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 4u) + 0xB00u))), I(no), I(packet), I(packet)}); // cOt::add
    }
done:
    return c.leave();
}

// cOtManager::add (func_0031A650)
template <class Env>
bool f31A650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t no{};
    uint32_t first{};
    uint32_t last{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    first = static_cast<uint32_t>(c.arg(3));
    last = static_cast<uint32_t>(c.arg(4));
    if (static_cast<int32_t>(type) < 10)
    {
        if (last == 0x0u)
        {
            last = first;
        }
        c.call(0x14FF00u, 0x31A6A0u, {I(c.u32((((self + type * 8u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 4u) + 0xB00u))), I(no), I(first), I(last)}); // cOt::add
    }
done:
    return c.leave();
}

// cOtManager::getNo (func_0031A6B0)
template <class Env>
bool f31A6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    uint32_t self{};
    uint32_t pos{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t result{};
    float z{};
    uint32_t t3{};
    float x{};
    int32_t t4{};
    int32_t r{};
    float t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x10u);
    self_2 = c.u32(0x5CAFF0u);
    c.call(0x30A2B0u, 0x31A6D4u, {I(o0), I(self_2), I(pos)}); // sceVu0ApplyMatrix
    z = (fmul(c.f32((o0 + 0xCu)), 1e+01f));
    {
        if (flt(z, 0.0f))
        {
            t3 = 0u;
            goto end3;
        }
        x = z;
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
end3:;
    result = (t3 >> (static_cast<uint32_t>(static_cast<int32_t>(c.u8((self + 0xB58u)))) & 31u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pad.cpp

// classPAD_WORK::init (func_0031A718)
template <class Env>
bool f31A718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        c.call(0x397630u, 0x31A748u, {I(0)}); // scePadInit
        t1 = static_cast<int32_t>(c.v0());
        if (!(!(t1 != 0))) break;
        c.loop();
        {
            c.call(0x3A6A20u, 0x31A740u, {I(0x450D80u)}); // printf
        }
    }
    c.call(0x3979E0u, 0x31A760u, {I(0), I(0), I(self)}); // scePadPortOpen
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        c.call(0x3A6A20u, 0x31A774u, {I(0x450D90u)}); // printf
    }
    c.call(0x3979E0u, 0x31A784u, {I(1), I(0), I((self + 0x380u))}); // scePadPortOpen
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        c.call(0x3A6A20u, 0x31A798u, {I(0x450DA8u)}); // printf
    }
    c.put16((self + 0x148u), 0u);
    c.put32((self + 0x154u), 0u);
    c.put16((self + 0x14Au), 0u);
    c.put8((self + 0x158u), 0u);
    c.put8((self + 0x159u), 1u);
    c.put8((self + 0x15Du), 0xFFu);
    c.put8((self + 0x15Cu), c.u8((self + 0x15Du)));
    c.put8((self + 0x15Bu), c.u8((self + 0x15Cu)));
    c.put8((self + 0x15Au), c.u8((self + 0x15Bu)));
    c.put8((self + 0x4B8u), 1u);
    i = 6;
    once1 = 0u;
    for (;;)
    {
        t4 = i;
        i = sub(t4, 1);
        if (!(t4 != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put8(((self + static_cast<uint32_t>(i)) + 0x360u), 0u);
        }
    }
done:
    return c.leave();
}

// classPAD_WORK::move (func_0031A808)
template <class Env>
bool f31A808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t pSys{};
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
    uint8_t t29{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A0Cu) == 0)
    {
        c.put64(0x3C3D38u, UINT64_C(0x800000000));
        c.put64(0x3C3D40u, UINT64_C(0x200000000));
        c.put64(0x3C3D48u, UINT64_C(0x100000000));
    }
    else
    {
        c.put64(0x3C3D38u, UINT64_C(0x40));
        c.put64(0x3C3D40u, UINT64_C(0x10));
        c.put64(0x3C3D48u, UINT64_C(0x10));
    }
    pSys = 0x7474A0u;
    c.call(0x397D98u, 0x31A898u, {I(0), I(0)}); // scePadGetState
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x140u), t1);
    if (((c.s32((self + 0x140u)) == 6) || (c.s32((self + 0x140u)) == 2)))
    {
        if ((c.u32((self + 0x154u)) & 1u) != 0)
        {
            t3 = static_cast<int32_t>(c.u16((self + 0x14Au)));
            c.call(0x397F38u, 0x31A8D8u, {I(0), I(0), I(1), I(0)}); // scePadInfoMode
            t2 = static_cast<int32_t>(c.v0());
            if (t3 != t2)
            {
                c.put32((self + 0x154u), 0u);
                c.put16((self + 0x148u), 0u);
            }
            c.call(0x397D20u, 0x31A8F4u, {I(0), I(0), I((self + 0x100u))}); // scePadRead
        }
        else
        {
            switch (static_cast<int32_t>(c.u16((self + 0x148u))))
            {
                case 0:;
                c.call(0x397F38u, 0x31A938u, {I(0), I(0), I(1), I(0)}); // scePadInfoMode
                t4 = static_cast<int32_t>(c.v0());
                id = t4;
                if (((id == 4) || (id == 7)))
                {
                    c.put16((self + 0x148u), 1u);
                    c.put32((self + 0x154u), c.u32((self + 0x154u)) | 2u);
                    if (id == 7)
                    {
                        c.put32((self + 0x154u), c.u32((self + 0x154u)) | 4u);
                    }
                }
                break;
                case 1:;
                c.call(0x397F38u, 0x31A98Cu, {I(0), I(0), I(2), I(0)}); // scePadInfoMode
                t5 = static_cast<int32_t>(c.v0());
                if (t5 == 2)
                {
                    c.put32((self + 0x154u), c.u32((self + 0x154u)) | 8u);
                }
                c.put16((self + 0x148u), 2u);
                break;
                case 2:;
                c.call(0x398070u, 0x31A9B8u, {I(0), I(0), I(1), I(3)}); // scePadSetMainMode
                t6 = static_cast<int32_t>(c.v0());
                if (t6 == 1)
                {
                    c.put16((self + 0x148u), 3u);
                }
                break;
                case 3:;
                c.call(0x397ED0u, 0x31A9DCu, {I(0), I(0)}); // scePadGetReqState
                t7 = static_cast<int32_t>(c.v0());
                switch (t7)
                {
                    case 1:;
                    c.put16((self + 0x148u), 2u);
                    break;
                    case 0:;
                    c.put16((self + 0x148u), 4u);
                    c.put32((self + 0x154u), c.u32((self + 0x154u)) | 0x10u);
                    break;
                }
                break;
                case 4:;
                c.call(0x3981F0u, 0x31AA24u, {I(0), I(0), I((self + 0x158u))}); // scePadSetActAlign
                t8 = static_cast<int32_t>(c.v0());
                if (t8 != 0)
                {
                    c.put16((self + 0x148u), 5u);
                }
                break;
                case 5:;
                c.call(0x397ED0u, 0x31AA40u, {I(0), I(0)}); // scePadGetReqState
                t9 = static_cast<int32_t>(c.v0());
                switch (t9)
                {
                    case 1:;
                    c.put16((self + 0x148u), 4u);
                    break;
                    case 0:;
                    c.put16((self + 0x148u), 6u);
                    c.put32((self + 0x154u), c.u32((self + 0x154u)) | 0x20u);
                    break;
                }
                break;
                case 6:;
                c.call(0x397F38u, 0x31AA8Cu, {I(0), I(0), I(1), I(0)}); // scePadInfoMode
                t10 = static_cast<int32_t>(c.v0());
                if (t10 == 7)
                {
                    c.put32((self + 0x154u), c.u32((self + 0x154u)) | 4u);
                }
                c.put16((self + 0x148u), 7u);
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
                        c.put16((self + 0x148u), 8u);
                        c.put32((self + 0x154u), c.u32((self + 0x154u)) | 0x40u);
                    }
                }
                else
                {
                    c.put16((self + 0x148u), 9u);
                }
                break;
                case 8:;
                c.call(0x397ED0u, 0x31AAF0u, {I(0), I(0)}); // scePadGetReqState
                t13 = static_cast<int32_t>(c.v0());
                switch (t13)
                {
                    case 1:;
                    c.put16((self + 0x148u), 7u);
                    break;
                    case 0:;
                    c.put16((self + 0x148u), 9u);
                    break;
                }
                break;
                case 9:;
                c.put32((self + 0x154u), c.u32((self + 0x154u)) | 1u);
                c.call(0x397F38u, 0x31AB3Cu, {I(0), I(0), I(1), I(0)}); // scePadInfoMode
                t14 = static_cast<int32_t>(c.v0());
                c.put16((self + 0x14Au), static_cast<uint16_t>(t14));
                c.put16((self + 0x148u), 0u);
                break;
            }
            c.put16((self + 0x102u), 0xFFFFu);
        }
    }
    else
    {
        c.put16((self + 0x102u), 0xFFFFu);
        c.put32((self + 0x104u), 0x80808080u);
        if (c.s32((self + 0x140u)) == 0)
        {
            c.put32((self + 0x154u), 0u);
            c.put16((self + 0x148u), 0u);
        }
    }
    if (!((c.u32((self + 0x154u)) & 4u) != 0))
    {
        c.put32((self + 0x104u), 0x80808080u);
    }
    c.put16((self + 0x102u), static_cast<uint16_t>((~static_cast<int32_t>(c.u16((self + 0x102u))))));
    c.put32((self + 0x104u), (~c.u32((self + 0x104u))));
    c.call(0x31B560u, 0x31ABB0u, {I(self), I(pSys), I(1)}); // classPAD_WORK::setPad
    c.call(0x31AFE0u, 0x31ABC0u, {I(self), I((pSys + 0x178u)), I(pSys)}); // classPAD_WORK::setKey
    c.call(0x397D98u, 0x31ABCCu, {I(1), I(0)}); // scePadGetState
    t15 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x144u), t15);
    if (((c.s32((self + 0x144u)) == 6) || (c.s32((self + 0x144u)) == 2)))
    {
        if ((c.u32((self + 0x4ACu)) & 1u) != 0)
        {
            t17 = static_cast<int32_t>(c.u16((self + 0x4A2u)));
            c.call(0x397F38u, 0x31AC0Cu, {I(1), I(0), I(1), I(0)}); // scePadInfoMode
            t16 = static_cast<int32_t>(c.v0());
            if (t17 != t16)
            {
                c.put32((self + 0x4ACu), 0u);
                c.put16((self + 0x4A0u), 0u);
            }
            c.call(0x397D20u, 0x31AC2Cu, {I(1), I(0), I((self + 0x480u))}); // scePadRead
        }
        else
        {
            switch (static_cast<int32_t>(c.u16((self + 0x4A0u))))
            {
                case 0:;
                c.call(0x397F38u, 0x31AC70u, {I(1), I(0), I(1), I(0)}); // scePadInfoMode
                t18 = static_cast<int32_t>(c.v0());
                id = t18;
                if (((id == 4) || (id == 7)))
                {
                    c.put16((self + 0x4A0u), 1u);
                    c.put32((self + 0x4ACu), c.u32((self + 0x4ACu)) | 2u);
                    if (id == 7)
                    {
                        c.put32((self + 0x4ACu), c.u32((self + 0x4ACu)) | 4u);
                    }
                }
                break;
                case 1:;
                c.call(0x397F38u, 0x31ACC4u, {I(1), I(0), I(2), I(0)}); // scePadInfoMode
                t19 = static_cast<int32_t>(c.v0());
                if (t19 == 2)
                {
                    c.put32((self + 0x4ACu), c.u32((self + 0x4ACu)) | 8u);
                }
                c.put16((self + 0x4A0u), 2u);
                break;
                case 2:;
                c.call(0x398070u, 0x31ACF0u, {I(1), I(0), I(1), I(3)}); // scePadSetMainMode
                t20 = static_cast<int32_t>(c.v0());
                if (t20 == 1)
                {
                    c.put16((self + 0x4A0u), 3u);
                }
                break;
                case 3:;
                c.call(0x397ED0u, 0x31AD14u, {I(1), I(0)}); // scePadGetReqState
                t21 = static_cast<int32_t>(c.v0());
                switch (t21)
                {
                    case 1:;
                    c.put16((self + 0x4A0u), 2u);
                    break;
                    case 0:;
                    c.put16((self + 0x4A0u), 4u);
                    c.put32((self + 0x4ACu), c.u32((self + 0x4ACu)) | 0x10u);
                    break;
                }
                break;
                case 4:;
                c.call(0x3981F0u, 0x31AD5Cu, {I(1), I(0), I((self + 0x4B0u))}); // scePadSetActAlign
                t22 = static_cast<int32_t>(c.v0());
                if (t22 != 0)
                {
                    c.put16((self + 0x4A0u), 5u);
                }
                break;
                case 5:;
                c.call(0x397ED0u, 0x31AD78u, {I(1), I(0)}); // scePadGetReqState
                t23 = static_cast<int32_t>(c.v0());
                switch (t23)
                {
                    case 1:;
                    c.put16((self + 0x4A0u), 4u);
                    break;
                    case 0:;
                    c.put16((self + 0x4A0u), 6u);
                    c.put32((self + 0x4ACu), c.u32((self + 0x4ACu)) | 0x20u);
                    break;
                }
                break;
                case 6:;
                c.call(0x397F38u, 0x31ADC4u, {I(1), I(0), I(1), I(0)}); // scePadInfoMode
                t24 = static_cast<int32_t>(c.v0());
                if (t24 == 7)
                {
                    c.put32((self + 0x4ACu), c.u32((self + 0x4ACu)) | 4u);
                }
                c.put16((self + 0x4A0u), 7u);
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
                        c.put16((self + 0x4A0u), 8u);
                        c.put32((self + 0x4ACu), c.u32((self + 0x4ACu)) | 0x40u);
                    }
                }
                else
                {
                    c.put16((self + 0x4A0u), 9u);
                }
                break;
                case 8:;
                c.call(0x397ED0u, 0x31AE28u, {I(1), I(0)}); // scePadGetReqState
                t27 = static_cast<int32_t>(c.v0());
                switch (t27)
                {
                    case 1:;
                    c.put16((self + 0x4A0u), 7u);
                    break;
                    case 0:;
                    c.put16((self + 0x4A0u), 9u);
                    break;
                }
                break;
                case 9:;
                c.put32((self + 0x4ACu), c.u32((self + 0x4ACu)) | 1u);
                c.call(0x397F38u, 0x31AE74u, {I(1), I(0), I(1), I(0)}); // scePadInfoMode
                t28 = static_cast<int32_t>(c.v0());
                c.put16((self + 0x4A2u), static_cast<uint16_t>(t28));
                c.put16((self + 0x4A0u), 0u);
                break;
            }
            c.put16((self + 0x482u), 0xFFFFu);
        }
    }
    else
    {
        c.put16((self + 0x482u), 0xFFFFu);
        c.put32((self + 0x484u), 0x80808080u);
        if (c.s32((self + 0x144u)) == 0)
        {
            c.put32((self + 0x4ACu), 0u);
            c.put16((self + 0x4A0u), 0u);
        }
    }
    if (!((c.u32((self + 0x4ACu)) & 4u) != 0))
    {
        c.put32((self + 0x484u), 0x80808080u);
    }
    c.call(0x397D20u, 0x31AED0u, {I(1), I(0), I((self + 0x480u))}); // scePadRead
    c.put16((self + 0x482u), static_cast<uint16_t>((~static_cast<int32_t>(c.u16((self + 0x482u))))));
    c.put32((self + 0x484u), (~c.u32((self + 0x484u))));
    {
        t29 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((24 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((24 & 31)) & 31u))))) != 0u);
    }
    if (t29 != 0)
    {
        c.call(0x31B560u, 0x31AF0Cu, {I(self), I((pSys + 0x7Cu)), I(0)}); // classPAD_WORK::setPad
    }
    else
    {
        c.call(0x31B560u, 0x31AF20u, {I(self), I((pSys + 0x7Cu)), I(0)}); // classPAD_WORK::setPad
    }
    c.call(0x31BB80u, 0x31AF28u, {I(self)}); // classPAD_WORK::moveAct
done:
    return c.leave();
}

// classPAD_WORK::isConnected (func_0031AF40)
template <class Env>
bool f31AF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t port{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    port = static_cast<int32_t>(c.arg(1));
    switch (port)
    {
        case 1:;
        result = static_cast<uint8_t>(c.u32((self + 0x154u)) != 0u);
        goto done;
        case 2:;
        result = static_cast<uint8_t>(c.u32((self + 0x4ACu)) != 0u);
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// stickValue (func_0031AF70)
template <class Env>
bool f31AF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t value{};
    int32_t limit{};
    int32_t isOut{};
    int8_t result{};
    value = static_cast<int8_t>(c.arg(0));
    limit = 63;
    value = static_cast<int8_t>(add(static_cast<int32_t>(value), 128));
    if (static_cast<int32_t>(value) < 0)
    {
        isOut = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(value) < sub(int32_t{0}, limit)));
    }
    else
    {
        isOut = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(value) > limit));
    }
    if (!(isOut != 0))
    {
        value = 0;
    }
    result = value;
done:
    c.returnI(result);
    return c.leave();
}

// KeyStop (KeyStop)
template <class Env>
bool f31AFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 25))));
    }
    c.call(0x31B410u, 0x31AFD0u, {I(0x5E8140u), I(0x747618u)}); // classPAD_WORK::stopKey
done:
    return c.leave();
}

// classPAD_WORK::setKey (PadRec_update)
template <class Env>
bool f31AFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pKey{};
    uint32_t pPad{};
    uint32_t table{};
    uint64_t bit{};
    uint8_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    pKey = static_cast<uint32_t>(c.arg(1));
    pPad = static_cast<uint32_t>(c.arg(2));
    c.put64((pKey + 0x40u), UINT64_C(0x0));
    c.put64((pKey + 0x20u), c.u64((pKey + 0x18u)));
    c.put32((pKey + 0xCu), c.u32((pKey + 0x8u)));
    c.put64((pKey + 0x18u), UINT64_C(0x0));
    c.put64((pKey + 0x38u), UINT64_C(0x0));
    c.put32((pKey + 0x8u), 0u);
    bit = UINT64_C(0x1);
    if (c.s32(0x747A0Cu) == 0)
    {
        table = 0x3C3D50u;
    }
    else
    {
        table = 0x3C3E50u;
    }
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A34u + (0x14u >> 5) * 4u)) & (0x80000000u >> ((0x14u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        table = 0x3C3E50u;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x40u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((c.u32(pPad) & c.u32(table)) != 0)
            {
                c.put64((pKey + 0x18u), c.u64((pKey + 0x18u)) | bit);
            }
            if ((c.u32((pPad + 0x18u)) & c.u32(table)) != 0)
            {
                c.put64((pKey + 0x40u), c.u64((pKey + 0x40u)) | bit);
            }
            if ((c.u32((pPad + 0x1Cu)) & c.u32(table)) != 0)
            {
                c.put64((pKey + 0x38u), c.u64((pKey + 0x38u)) | bit);
            }
            table = table + 4u;
            bit = bit << 1;
        }
        i = i + 1u;
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x70u))) > 0)
    {
        c.put32((pKey + 0x8u), c.u32((pKey + 0x8u)) | 0x80u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x70u))) < 0)
    {
        c.put32((pKey + 0x8u), c.u32((pKey + 0x8u)) | 0x40u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x71u))) > 0)
    {
        c.put32((pKey + 0x8u), c.u32((pKey + 0x8u)) | 0x10u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x71u))) < 0)
    {
        c.put32((pKey + 0x8u), c.u32((pKey + 0x8u)) | 0x20u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x72u))) > 0)
    {
        c.put32((pKey + 0x8u), c.u32((pKey + 0x8u)) | 8u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x72u))) < 0)
    {
        c.put32((pKey + 0x8u), c.u32((pKey + 0x8u)) | 4u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x73u))) > 0)
    {
        c.put32((pKey + 0x8u), c.u32((pKey + 0x8u)) | 1u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x73u))) < 0)
    {
        c.put32((pKey + 0x8u), c.u32((pKey + 0x8u)) | 2u);
    }
    c.put64((pKey + 0x28u), ((c.u64((pKey + 0x18u)) ^ c.u64((pKey + 0x20u))) & c.u64((pKey + 0x18u))));
    c.put64((pKey + 0x30u), ((c.u64((pKey + 0x18u)) ^ c.u64((pKey + 0x20u))) & c.u64((pKey + 0x20u))));
    c.put32((pKey + 0x10u), ((c.u32((pKey + 0x8u)) ^ c.u32((pKey + 0xCu))) & c.u32((pKey + 0x8u))));
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A78u + (6u >> 5) * 4u)) & (0x80000000u >> ((6u & 0x1Fu) & 31u))) != 0u);
    }
    t4 = t2 != 0;
    if (t4 != 0)
    {
        {
            t3 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A78u)) >> 5) & UINT64_C(0x1)) != 0);
        }
        t4 = !(t3 != 0);
    }
    if ((t4 != 0))
    {
        c.call(0x31B410u, 0x31B1E4u, {I(self), I(pKey)}); // classPAD_WORK::stopKey
    }
    else
    {
        {
            t5 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A78u)) >> 4) & UINT64_C(0x1)) != 0);
        }
        if (t5 != 0)
        {
            c.call(0x31B4B8u, 0x31B208u, {I(self), I(pKey)}); // classPAD_WORK::stopKeyEvent
        }
        else
        {
            c.put64(pKey, c.u64((pKey + 0x18u)));
            c.put8((pKey + 0x68u), c.u8((pPad + 0x60u)));
            c.put8((pKey + 0x69u), c.u8((pPad + 0x61u)));
            c.put8((pKey + 0x6Au), c.u8((pPad + 0x62u)));
            c.put8((pKey + 0x6Bu), c.u8((pPad + 0x63u)));
            c.put8((pKey + 0x6Fu), c.u8((pPad + 0x67u)));
            c.put8((pKey + 0x6Eu), c.u8((pPad + 0x66u)));
            c.put8((pKey + 0x6Cu), c.u8((pPad + 0x64u)));
            c.put8((pKey + 0x6Du), c.u8((pPad + 0x65u)));
            c.put8((pKey + 0x70u), c.u8((pPad + 0x68u)));
            c.put8((pKey + 0x73u), c.u8((pPad + 0x6Bu)));
            c.put8((pKey + 0x71u), c.u8((pPad + 0x69u)));
            c.put8((pKey + 0x72u), c.u8((pPad + 0x6Au)));
            c.put8((pKey + 0x74u), c.u8((pPad + 0x6Cu)));
            c.put8((pKey + 0x75u), c.u8((pPad + 0x6Du)));
            c.put8((pKey + 0x76u), c.u8((pPad + 0x6Eu)));
            c.put8((pKey + 0x77u), c.u8((pPad + 0x6Fu)));
            c.put8((pKey + 0x78u), c.s8((pPad + 0x70u)));
            c.put8((pKey + 0x79u), c.s8((pPad + 0x71u)));
            c.put8((pKey + 0x7Au), c.s8((pPad + 0x72u)));
            c.put8((pKey + 0x7Bu), c.s8((pPad + 0x73u)));
            c.putF((pKey + 0x7Cu), c.f32((pPad + 0x74u)));
            c.putF((pKey + 0x80u), c.f32((pPad + 0x78u)));
            c.call(0x31B2E0u, 0x31B2D0u, {I(self), I(pKey)}); // classPAD_WORK::setTurn
        }
    }
done:
    return c.leave();
}

// classPAD_WORK::setTurn (func_0031B2E0)
template <class Env>
bool f31B2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pKey{};
    float angle{};
    float t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pKey = static_cast<uint32_t>(c.arg(1));
    c.put32((pKey + 0x8Cu), 0);
    if (((static_cast<int32_t>(c.s8((pKey + 0x78u))) != 0) || (static_cast<int32_t>(c.s8((pKey + 0x79u))) != 0)))
    {
        c.call(0x2DA940u, 0x31B30Cu, {}, {c.f32((pKey + 0x88u)), c.f32((pKey + 0x7Cu))}); // Diff_theta
        t1 = c.f0();
        angle = t1;
        if ((flt(0.7853982f, angle) || flt(angle, (-0.7853982f))))
        {
            c.put32((pKey + 0x8Cu), add(c.s32((pKey + 0x8Cu)), 2));
        }
        if ((flt(1.5707964f, angle) || flt(angle, (-1.5707964f))))
        {
            c.put32((pKey + 0x8Cu), add(c.s32((pKey + 0x8Cu)), 2));
        }
        if ((flt(2.3561945f, angle) || flt(angle, (-2.3561945f))))
        {
            c.put32((pKey + 0x8Cu), add(c.s32((pKey + 0x8Cu)), 4));
        }
    }
    c.putF((pKey + 0x88u), c.f32((pKey + 0x7Cu)));
    result = c.s32((pKey + 0x8Cu));
done:
    c.returnI(result);
    return c.leave();
}

// classPAD_WORK::stopKey (func_0031B410)
template <class Env>
bool f31B410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pKey{};
    self = static_cast<uint32_t>(c.arg(0));
    pKey = static_cast<uint32_t>(c.arg(1));
    c.put64((pKey + 0x40u), c.u64((pKey + 0x40u)) & UINT64_C(0xF00807FF00000));
    c.put64((pKey + 0x38u), c.u64((pKey + 0x38u)) & UINT64_C(0xF00807FF00000));
    c.put64(pKey, (c.u64((pKey + 0x18u)) & UINT64_C(0xF00807FF00000)));
    c.put64((pKey + 0x28u), c.u64((pKey + 0x28u)) & UINT64_C(0xF00807FF00000));
    c.put64((pKey + 0x30u), c.u64((pKey + 0x30u)) & UINT64_C(0xF00807FF00000));
    c.put8((pKey + 0x68u), 0x80u);
    c.put8((pKey + 0x69u), 0x80u);
    c.put8((pKey + 0x6Au), 0x80u);
    c.put8((pKey + 0x6Bu), 0x80u);
    c.put8((pKey + 0x6Fu), 0u);
    c.put8((pKey + 0x6Eu), 0u);
    c.put8((pKey + 0x6Cu), 0u);
    c.put8((pKey + 0x6Du), 0u);
    c.put8((pKey + 0x70u), 0u);
    c.put8((pKey + 0x73u), 0u);
    c.put8((pKey + 0x71u), 0u);
    c.put8((pKey + 0x72u), 0u);
    c.put8((pKey + 0x74u), 0u);
    c.put8((pKey + 0x75u), 0u);
    c.put8((pKey + 0x76u), 0u);
    c.put8((pKey + 0x77u), 0u);
    c.put8((pKey + 0x78u), 0);
    c.put8((pKey + 0x79u), 0);
    c.put8((pKey + 0x7Au), 0);
    c.put8((pKey + 0x7Bu), 0);
done:
    return c.leave();
}

// classPAD_WORK::stopKeyEvent (func_0031B4B8)
template <class Env>
bool f31B4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pKey{};
    self = static_cast<uint32_t>(c.arg(0));
    pKey = static_cast<uint32_t>(c.arg(1));
    c.put64((pKey + 0x40u), c.u64((pKey + 0x40u)) & UINT64_C(0xF00807FF00000));
    c.put64((pKey + 0x38u), c.u64((pKey + 0x38u)) & UINT64_C(0xF00807FF00000));
    c.put64(pKey, (c.u64((pKey + 0x18u)) & UINT64_C(0xF00807FF00000)));
    c.put64((pKey + 0x28u), c.u64((pKey + 0x28u)) & UINT64_C(0xF00807FF00000));
    c.put64((pKey + 0x30u), c.u64((pKey + 0x30u)) & UINT64_C(0xF00807FF00000));
    c.put8((pKey + 0x68u), 0x80u);
    c.put8((pKey + 0x69u), 0x80u);
    c.put8((pKey + 0x6Au), 0x80u);
    c.put8((pKey + 0x6Bu), 0x80u);
    c.put8((pKey + 0x6Fu), 0u);
    c.put8((pKey + 0x6Eu), 0u);
    c.put8((pKey + 0x6Cu), 0u);
    c.put8((pKey + 0x6Du), 0u);
    c.put8((pKey + 0x70u), 0u);
    c.put8((pKey + 0x73u), 0u);
    c.put8((pKey + 0x71u), 0u);
    c.put8((pKey + 0x72u), 0u);
    c.put8((pKey + 0x74u), 0u);
    c.put8((pKey + 0x75u), 0u);
    c.put8((pKey + 0x76u), 0u);
    c.put8((pKey + 0x77u), 0u);
    c.put8((pKey + 0x78u), 0);
    c.put8((pKey + 0x79u), 0);
    c.put8((pKey + 0x7Au), 0);
    c.put8((pKey + 0x7Bu), 0);
done:
    return c.leave();
}

// classPAD_WORK::setPad (func_0031B560)
template <class Env>
bool f31B560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // none
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // target
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t pPad{};
    int32_t port{};
    uint32_t pData{};
    int8_t t1{};
    int8_t t2{};
    int8_t t3{};
    int8_t t4{};
    uint8_t t5{};
    float t6{};
    uint32_t t7{};
    uint32_t o{};
    uint32_t t8{};
    uint32_t o_2{};
    float t9{};
    float t10{};
    int32_t rate{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    int32_t no{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint32_t t11{};
    uint32_t flag_3{};
    int32_t no_3{};
    uint32_t flag_4{};
    int32_t no_4{};
    uint32_t t12{};
    uint32_t flag_5{};
    int32_t no_5{};
    uint32_t flag_6{};
    int32_t no_6{};
    uint32_t flag_7{};
    int32_t no_7{};
    uint32_t flag_8{};
    int32_t no_8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pPad = static_cast<uint32_t>(c.arg(1));
    port = static_cast<int32_t>(c.arg(2));
    c.unset(o0, 0x20u);
    c.call(0x3A52F0u, 0x31B594u, {I(o0), I(0), I(0x20u)}); // memset
    c.put8((o0 + 0x4u), 0x80u);
    c.put8((o0 + 0x5u), 0x80u);
    c.put8((o0 + 0x6u), 0x80u);
    c.put8((o0 + 0x7u), 0x80u);
    pData = (self + 0x100u);
    if (port == 1)
    {
        c.call(0x31BDC8u, 0x31B5BCu, {I(self)}); // classPAD_WORK::replay
    }
    if (port == 2)
    {
        pData = (self + 0x480u);
    }
    if (port == 0)
    {
        pData = o0;
    }
    c.put32((pPad + 0x4u), c.u32(pPad));
    c.put32(pPad, static_cast<uint32_t>(((shl(static_cast<int32_t>(c.u8((pData + 0x2u))), 8)) | static_cast<int32_t>(c.u8((pData + 0x3u))))));
    if (c.s32((pPad + 0x10u)) != 0)
    {
        if (!((c.u32(pPad) & 0xA000u) != 0))
        {
            if (static_cast<int32_t>(c.u8((pPad + 0x62u))) > 176)
            {
                c.put32(pPad, c.u32(pPad) | 0x8000u);
            }
            if (static_cast<int32_t>(c.u8((pPad + 0x62u))) < 80)
            {
                c.put32(pPad, c.u32(pPad) | 0x2000u);
            }
        }
        if (!((c.u32(pPad) & 0x5000u) != 0))
        {
            if (static_cast<int32_t>(c.u8((pPad + 0x63u))) > 176)
            {
                c.put32(pPad, c.u32(pPad) | 0x1000u);
            }
            if (static_cast<int32_t>(c.u8((pPad + 0x63u))) < 80)
            {
                c.put32(pPad, c.u32(pPad) | 0x4000u);
            }
        }
    }
    c.call(0x31AF70u, 0x31B68Cu, {I8(static_cast<int8_t>((sub(255, static_cast<int32_t>(c.u8((pData + 0x4u)))))))}); // stickValue
    t1 = static_cast<int8_t>(c.v0());
    c.put8((pPad + 0x72u), t1);
    c.call(0x31AF70u, 0x31B698u, {I8(static_cast<int8_t>(c.u8((pData + 0x5u))))}); // stickValue
    t2 = static_cast<int8_t>(c.v0());
    c.put8((pPad + 0x73u), t2);
    if ((((static_cast<int32_t>(c.s8((pPad + 0x72u))) > 64) || (static_cast<int32_t>(c.s8((pPad + 0x72u))) < (-64))) && (static_cast<int32_t>(c.s8((pPad + 0x73u))) == 0)))
    {
        c.put8((pPad + 0x73u), static_cast<int8_t>((sub(static_cast<int32_t>(c.u8((pData + 0x5u))), 128))));
    }
    if ((((static_cast<int32_t>(c.s8((pPad + 0x73u))) > 64) || (static_cast<int32_t>(c.s8((pPad + 0x73u))) < (-48))) && (static_cast<int32_t>(c.s8((pPad + 0x72u))) == 0)))
    {
        c.put8((pPad + 0x72u), static_cast<int8_t>((sub(127, static_cast<int32_t>(c.u8((pData + 0x4u)))))));
    }
    c.call(0x31AF70u, 0x31B71Cu, {I8(static_cast<int8_t>((sub(255, static_cast<int32_t>(c.u8((pData + 0x6u)))))))}); // stickValue
    t3 = static_cast<int8_t>(c.v0());
    c.put8((pPad + 0x70u), t3);
    c.call(0x31AF70u, 0x31B728u, {I8(static_cast<int8_t>(c.u8((pData + 0x7u))))}); // stickValue
    t4 = static_cast<int8_t>(c.v0());
    c.put8((pPad + 0x71u), t4);
    if ((((static_cast<int32_t>(c.s8((pPad + 0x70u))) > 64) || (static_cast<int32_t>(c.s8((pPad + 0x70u))) < (-64))) && (static_cast<int32_t>(c.s8((pPad + 0x71u))) == 0)))
    {
        c.put8((pPad + 0x71u), static_cast<int8_t>((sub(static_cast<int32_t>(c.u8((pData + 0x7u))), 128))));
    }
    if ((((static_cast<int32_t>(c.s8((pPad + 0x71u))) > 64) || (static_cast<int32_t>(c.s8((pPad + 0x71u))) < (-64))) && (static_cast<int32_t>(c.s8((pPad + 0x70u))) == 0)))
    {
        c.put8((pPad + 0x70u), static_cast<int8_t>((sub(127, static_cast<int32_t>(c.u8((pData + 0x6u)))))));
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x70u))) > 80)
    {
        c.put32(pPad, c.u32(pPad) | 0x800000u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x70u))) < (-80))
    {
        c.put32(pPad, c.u32(pPad) | 0x400000u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x71u))) > 80)
    {
        c.put32(pPad, c.u32(pPad) | 0x100000u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x71u))) < (-80))
    {
        c.put32(pPad, c.u32(pPad) | 0x200000u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x72u))) > 80)
    {
        c.put32(pPad, c.u32(pPad) | 0x80000u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x72u))) < (-80))
    {
        c.put32(pPad, c.u32(pPad) | 0x40000u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x73u))) > 80)
    {
        c.put32(pPad, c.u32(pPad) | 0x10000u);
    }
    if (static_cast<int32_t>(c.s8((pPad + 0x73u))) < (-80))
    {
        c.put32(pPad, c.u32(pPad) | 0x20000u);
    }
    c.put32((pPad + 0x8u), ((c.u32(pPad) ^ c.u32((pPad + 0x4u))) & c.u32(pPad)));
    c.put32((pPad + 0xCu), ((c.u32(pPad) ^ c.u32((pPad + 0x4u))) & c.u32((pPad + 0x4u))));
    c.put8((pPad + 0x60u), c.u8((pData + 0x4u)));
    c.put8((pPad + 0x61u), c.u8((pData + 0x5u)));
    c.put8((pPad + 0x62u), c.u8((pData + 0x6u)));
    c.put8((pPad + 0x63u), c.u8((pData + 0x7u)));
    c.put8((pPad + 0x67u), c.u8((pData + 0x8u)));
    c.put8((pPad + 0x66u), c.u8((pData + 0x9u)));
    c.put8((pPad + 0x64u), c.u8((pData + 0xAu)));
    c.put8((pPad + 0x65u), c.u8((pData + 0xBu)));
    c.put8((pPad + 0x68u), c.u8((pData + 0xCu)));
    c.put8((pPad + 0x6Bu), c.u8((pData + 0xDu)));
    c.put8((pPad + 0x69u), c.u8((pData + 0xEu)));
    c.put8((pPad + 0x6Au), c.u8((pData + 0xFu)));
    c.put8((pPad + 0x6Cu), c.u8((pData + 0x10u)));
    c.put8((pPad + 0x6Du), c.u8((pData + 0x11u)));
    c.put8((pPad + 0x6Eu), c.u8((pData + 0x12u)));
    c.put8((pPad + 0x6Fu), c.u8((pData + 0x13u)));
    c.call(0x31AF40u, 0x31B92Cu, {I(self), I(port)}); // classPAD_WORK::isConnected
    t5 = static_cast<uint8_t>(c.v0());
    c.put8((pPad + 0x14u), t5);
    c.call(0x1F8180u, 0x31B958u, {}, {toFloat(sub(int32_t{0}, static_cast<int32_t>(c.s8((pPad + 0x70u))))), toFloat(static_cast<int32_t>(c.s8((pPad + 0x71u))))}); // capVu0Atan2
    t6 = c.f0();
    c.putF((pPad + 0x74u), t6);
    o = (c.u32(0x5CAFF0u) + 0x200u);
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    o_2 = (c.u32(0x5CAFF0u) + 0x210u);
    {
        vf4 = c.quad(o_2);
        c.putQuad(o2, vf4);
    }
    {
        {
            c.putQuad(o4, vf0);
        }
        vf4 = c.quad(o1);
        vf5 = c.quad(o2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o4, vf4);
        {
            vf4 = c.quad(o4);
            c.putQuad(o3, vf4);
        }
    }
    c.call(0x1F8180u, 0x31B9B0u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
    t9 = c.f0();
    c.call(0x1F7D48u, 0x31B9BCu, {}, {(fadd(c.f32((pPad + 0x74u)), t9))}); // Adjust_theta
    t10 = c.f0();
    c.putF((pPad + 0x78u), t10);
    rate = 1;
    if (static_cast<int32_t>(c.u8(0x747A09u)) == 1)
    {
        rate = 2;
    }
    i = 31;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.u32(pPad) & c.u32((pPad + 0x8u))) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(i) & 31u))))) != 0)
            {
                c.put8(((pPad + static_cast<uint32_t>(i)) + 0x20u), static_cast<int8_t>((mul(rate, 10))));
                flag = (pPad + 0x18u);
                no = i;
                {
                    c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u)))));
                }
                c.put8(((pPad + static_cast<uint32_t>(i)) + 0x40u), static_cast<int8_t>((mul(rate, 6))));
                flag_2 = (pPad + 0x1Cu);
                no_2 = i;
                {
                    c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no_2) & 31u)))));
                }
            }
            else
            {
                if ((c.u32(pPad) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(i) & 31u))))) != 0)
                {
                    if (c.s8(((pPad + static_cast<uint32_t>(i)) + 0x20u)) != 0)
                    {
                        t11 = (pPad + static_cast<uint32_t>(i));
                        c.put8((t11 + 0x20u), static_cast<int8_t>(c.s8((t11 + 0x20u)) - 1));
                        flag_3 = (pPad + 0x18u);
                        no_3 = i;
                        {
                            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(no_3) & 31u))))));
                        }
                    }
                    else
                    {
                        c.put8(((pPad + static_cast<uint32_t>(i)) + 0x20u), static_cast<int8_t>((mul(rate, 2))));
                        flag_4 = (pPad + 0x18u);
                        no_4 = i;
                        {
                            c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no_4) & 31u)))));
                        }
                    }
                    if (c.s8(((pPad + static_cast<uint32_t>(i)) + 0x40u)) != 0)
                    {
                        t12 = (pPad + static_cast<uint32_t>(i));
                        c.put8((t12 + 0x40u), static_cast<int8_t>(c.s8((t12 + 0x40u)) - 1));
                        flag_5 = (pPad + 0x1Cu);
                        no_5 = i;
                        {
                            c.put32(flag_5, c.u32(flag_5) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(no_5) & 31u))))));
                        }
                    }
                    else
                    {
                        c.put8(((pPad + static_cast<uint32_t>(i)) + 0x40u), static_cast<int8_t>((mul(rate, 2))));
                        flag_6 = (pPad + 0x1Cu);
                        no_6 = i;
                        {
                            c.put32(flag_6, c.u32(flag_6) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no_6) & 31u)))));
                        }
                    }
                }
                else
                {
                    flag_7 = (pPad + 0x18u);
                    no_7 = i;
                    {
                        c.put32(flag_7, c.u32(flag_7) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(no_7) & 31u))))));
                    }
                    c.put8(((pPad + static_cast<uint32_t>(i)) + 0x20u), 0);
                    flag_8 = (pPad + 0x1Cu);
                    no_8 = i;
                    {
                        c.put32(flag_8, c.u32(flag_8) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(no_8) & 31u))))));
                    }
                    c.put8(((pPad + static_cast<uint32_t>(i)) + 0x40u), 0);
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

// classPAD_WORK::Pad_act_set (classPAD_WORK_Pad_act_set)
template <class Env>
bool f31BB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t act{};
    uint32_t time{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    act = static_cast<uint32_t>(c.arg(1));
    time = static_cast<uint32_t>(c.arg(2));
    p = (self + 0x160u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(c.u8(p) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = i + 1u;
            p = p + 16u;
            if (i >= 0x20u)
            {
                goto done;
            }
        }
    }
    c.put8(p, static_cast<uint8_t>((act >> 24)));
    c.put8((p + 0x1u), static_cast<uint8_t>((act >> 16)));
    c.put8((p + 0x2u), static_cast<uint8_t>((act >> 8)));
    c.put8((p + 0x3u), static_cast<uint8_t>(act));
    c.put16((p + 0x6u), static_cast<uint16_t>((time >> 16)));
    c.put16((p + 0x4u), static_cast<uint16_t>((time + 1u)));
    c.put16((p + 0xAu), 0);
    c.put16((p + 0xCu), 0);
done:
    return c.leave();
}

// classPAD_WORK::moveAct (func_0031BB80)
template <class Env>
bool f31BB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t i{};
    uint8_t t1{};
    uint8_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    p = (self + 0x160u);
    i = 0u;
    c.put8((self + 0x360u), 0u);
    c.put8((self + 0x361u), 0u);
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + (4u >> 5) * 4u)) & (0x80000000u >> ((4u & 0x1Fu) & 31u))) != 0u);
    }
    if (((t1 != 0) || (!(c.u8((self + 0x4B8u)) != 0))))
    {
        c.call(0x31BD88u, 0x31BBDCu, {I(self)}); // classPAD_WORK::Pad_act_all_stop
    }
    else
    {
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A78u + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
        }
        if (!(t2 != 0))
        {
            once0 = 0u;
            for (;;)
            {
                if (!(i < 0x20u)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if ((static_cast<int32_t>(c.u8(p)) & 3) != 0)
                    {
                        if (c.u16((p + 0x4u)) != 0)
                        {
                            c.put16((p + 0x4u), static_cast<uint16_t>(c.u16((p + 0x4u)) - 1));
                        }
                        else
                        {
                            if (c.u16((p + 0x6u)) != 0)
                            {
                                c.call(0x31BC98u, 0x31BC30u, {I(self), I(i)}); // classPAD_WORK::moveAct
                                c.put16((p + 0x6u), static_cast<uint16_t>(c.u16((p + 0x6u)) - 1));
                            }
                            else
                            {
                                c.call(0x31BD78u, 0x31BC48u, {I(self), I(i)}); // classPAD_WORK::stopAct
                            }
                        }
                    }
                }
                i = i + 1u;
                p = p + 16u;
            }
        }
    }
    {
        t3 = static_cast<uint8_t>((c.u32((0x747A24u + (2u >> 5) * 4u)) & (0x80000000u >> ((2u & 0x1Fu) & 31u))) != 0u);
    }
    if (!(t3 != 0))
    {
        c.call(0x398128u, 0x31BC7Cu, {I(0), I(0), I((self + 0x360u))}); // scePadSetActDirect
    }
done:
    return c.leave();
}

// classPAD_WORK::moveAct (func_0031BC98)
template <class Env>
bool f31BC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t p{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    p = ((self + no * 16u) + 0x160u);
    if ((static_cast<int32_t>(c.u8(p)) & 1) != 0)
    {
        c.put8((self + 0x360u), 1u);
    }
    if ((static_cast<int32_t>(c.u8(p)) & 4) != 0)
    {
        c.put8((p + 0x1u), c.u8((p + 0x2u)));
        c.put16((p + 0xAu), static_cast<int16_t>((quotient((mul((sub(static_cast<int32_t>(c.u8((p + 0x2u))), static_cast<int32_t>(c.u8((p + 0x3u))))), 16)), static_cast<int32_t>(c.u16((p + 0x6u)))))));
        c.put8(p, static_cast<uint8_t>(static_cast<int32_t>(c.u8(p)) & 3));
        c.put16((p + 0xCu), 0);
    }
    if ((static_cast<int32_t>(c.u8(p)) & 2) != 0)
    {
        if (c.s16((p + 0xCu)) != 0)
        {
            c.put8((p + 0x1u), static_cast<uint8_t>((quotient((sub((mul(static_cast<int32_t>(c.u8((p + 0x2u))), 16)), static_cast<int32_t>(c.s16((p + 0xCu))))), 16))));
        }
        if (static_cast<int32_t>(c.u8((self + 0x361u))) < static_cast<int32_t>(c.u8((p + 0x1u))))
        {
            c.put8((self + 0x361u), c.u8((p + 0x1u)));
        }
    }
    if (c.s16((p + 0xAu)) != 0)
    {
        c.put16((p + 0xCu), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((p + 0xCu))), static_cast<int32_t>(c.s16((p + 0xAu))))));
    }
done:
    return c.leave();
}

// classPAD_WORK::stopAct (func_0031BD78)
template <class Env>
bool f31BD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.put8(((self + no * 16u) + 0x160u), 0u);
done:
    return c.leave();
}

// classPAD_WORK::Pad_act_all_stop (classPAD_WORK_Pad_act_all_stop)
template <class Env>
bool f31BD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    p = (self + 0x160u);
    i = 32;
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(p, 0u);
            p = p + 16u;
        }
    }
done:
    return c.leave();
}

// classPAD_WORK::replay (func_0031BDC8)
template <class Env>
bool f31BDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A78u)) >> 5) & UINT64_C(0x1)) != 0);
    }
    if (t1 != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 32)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put8(((self + static_cast<uint32_t>(i)) + 0x100u), c.u8(((c.u32(0x755840u) + static_cast<uint32_t>(c.s32(0x755800u)) * 32u) + static_cast<uint32_t>(i))));
            }
            i = add(i, 1);
        }
        c.put32(0x755800u, add(c.s32(0x755800u), 1));
        if (c.s32(0x755800u) >= c.s32(0x755804u))
        {
            {
                c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 5)))));
            }
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/PathFinding.cpp

// PathFinding::PathFinding (PathFinding)
template <class Env>
bool f31BE58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(self, 0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// PathFinding::init (func_0031BE78)
template <class Env>
bool f31BE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x8u), 0);
    c.put32((self + 0x10u), 0);
    c.put32((self + 0x18u), 0);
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

// ---- ntb/src/PathFinding.cpp

// PathFinding::setData (func_0031C1D0)
template <class Env>
bool f31C1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    if (pData != 0)
    {
        c.call(0x3A50B4u, 0x31C200u, {I(pData), I(0x450E88u), I(4u)}); // memcmp
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.call(0x31C238u, 0x31C218u, {I(self), I((pData + 0x4u)), I((pData + 0x20u))}); // PathFinding::setData
        }
    }
done:
    return c.leave();
}

// PathFinding::setData (func_0031C238)
template <class Env>
bool f31C238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pHead{};
    uint32_t pData{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pHead = static_cast<uint32_t>(c.arg(1));
    pData = static_cast<uint32_t>(c.arg(2));
    if (!(c.u8(self) != 0))
    {
        c.put32((self + 0xCu), (pData + static_cast<uint32_t>(c.s32((pHead + 0x4u)))));
        c.put32((self + 0x4u), (pData + static_cast<uint32_t>(c.s32((pHead + 0xCu)))));
        c.put32((self + 0x14u), (pData + static_cast<uint32_t>(c.s32((pHead + 0x14u)))));
    }
    else
    {
        c.call(0x3A5148u, 0x31C2A0u, {I(c.u32((self + 0xCu))), I((pData + static_cast<uint32_t>(c.s32((pHead + 0x4u))))), I((static_cast<uint32_t>(c.s32(pHead)) * 0x20u))}); // memcpy
        c.call(0x3A5148u, 0x31C2C0u, {I(c.u32((self + 0x4u))), I((pData + static_cast<uint32_t>(c.s32((pHead + 0xCu))))), I((static_cast<uint32_t>(c.s32((pHead + 0x8u))) * 0xCu))}); // memcpy
        c.call(0x3A5148u, 0x31C2D8u, {I(c.u32((self + 0x14u))), I((pData + static_cast<uint32_t>(c.s32((pHead + 0x14u))))), I((static_cast<uint32_t>(c.s32((pHead + 0x10u))) * 2u))}); // memcpy
    }
    c.put32((self + 0x10u), c.s32(pHead));
    c.put32((self + 0x8u), c.s32((pHead + 0x8u)));
    c.put32((self + 0x18u), c.s32((pHead + 0x10u)));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x10u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((c.u32((self + 0xCu)) + static_cast<uint32_t>(i) * 32u) + 0x10u), (c.u32(((c.u32((self + 0xCu)) + static_cast<uint32_t>(i) * 32u) + 0x10u)) + c.u32((self + 0x14u))));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/stageData.cpp

// initStageData (func_0031C348)
template <class Env>
bool f31C348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// saveCheckPoint (func_0031C350)
template <class Env>
bool f31C350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t ang{};
    uint32_t pPl{};
    uint32_t t1{};
    pos = static_cast<uint32_t>(c.arg(0));
    ang = static_cast<uint32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x31C36Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    if (pos == 0x0u)
    {
        c.putF(0x755880u, c.f32(c.u32((pPl + 0xF0u))));
        c.putF(0x755884u, c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
        c.putF(0x755888u, c.f32((c.u32((pPl + 0xF0u)) + 0x8u)));
    }
    else
    {
        c.putF(0x755880u, c.f32(pos));
        c.putF(0x755884u, c.f32((pos + 0x4u)));
        c.putF(0x755888u, c.f32((pos + 0x8u)));
    }
    if (ang == 0x0u)
    {
        c.putF(0x75588Cu, c.f32((pPl + 0x100u)));
        c.putF(0x755890u, c.f32((pPl + 0x104u)));
        c.putF(0x755894u, c.f32((pPl + 0x108u)));
    }
    else
    {
        c.putF(0x75588Cu, c.f32(ang));
        c.putF(0x755890u, c.f32((ang + 0x4u)));
        c.putF(0x755894u, c.f32((ang + 0x8u)));
    }
    c.putF(0x75589Cu, c.f32(0x5CB000u));
    c.putF(0x755898u, c.f32(0x5CB004u));
done:
    return c.leave();
}

// loadCheckPoint (func_0031C438)
template <class Env>
bool f31C438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    c.call(0x2DB6B0u, 0x31C450u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    c.putF(c.u32((pPl + 0xF0u)), c.f32(0x755880u));
    c.putF((c.u32((pPl + 0xF0u)) + 0x4u), c.f32(0x755884u));
    c.putF((c.u32((pPl + 0xF0u)) + 0x8u), c.f32(0x755888u));
    c.putF((pPl + 0x490u), c.f32(0x755880u));
    c.putF((pPl + 0x494u), c.f32(0x755884u));
    c.putF((pPl + 0x498u), c.f32(0x755888u));
    c.putF((pPl + 0x100u), c.f32(0x75588Cu));
    c.putF((pPl + 0x104u), c.f32(0x755890u));
    c.putF((pPl + 0x108u), c.f32(0x755894u));
    c.call(0x2A9BF0u, 0x31C4BCu, {I(0x5CB000u)}, {c.f32(0x75589Cu)}); // cHeatSys::SetHeatGageMax
    c.call(0x2A9C58u, 0x31C4C8u, {I(0x5CB000u)}, {c.f32(0x755898u)}); // cHeatSys::SetHeatGage
done:
    return c.leave();
}

// placePlayer (func_0031C5C0)
template <class Env>
bool f31C5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    uint32_t pPl{};
    uint32_t t1{};
    float angY{};
    uint32_t t2{};
    int32_t t3{};
    __m128 vf4 = c.vf(4);
    c.call(0x2DB6B0u, 0x31C5DCu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    angY = c.f32(0x747A70u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.putF(o0, c.f32(0x747A60u));
    c.putF((o0 + 0x4u), (fadd(c.f32(0x747A64u), 0.2f)));
    c.putF((o0 + 0x8u), c.f32(0x747A68u));
    {
        t2 = (0x747A2Cu + static_cast<uint32_t>((102 >> 5)) * 4u);
        c.put32(t2, c.u32(t2) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((102 & 31)) & 31u))))));
    }
    c.put32(0x747A84u, c.u32(0x747A84u) & 0xFFFF7FFFu);
    if ((flt(angY, (-3.1415927f)) && flt(3.1415927f, angY)))
    {
        angY = 0.0f;
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 32)
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o1, vf4);
        }
        c.putF((o1 + 0x4u), fsub(c.f32((o1 + 0x4u)), 5.0f));
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x31C700u, {I(o0), I(o1), I(o1), I(0x0u), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
        }
    }
    c.putF(c.u32((pPl + 0xF0u)), c.f32(o0));
    c.putF((c.u32((pPl + 0xF0u)) + 0x4u), c.f32((o0 + 0x4u)));
    c.putF((c.u32((pPl + 0xF0u)) + 0x8u), c.f32((o0 + 0x8u)));
    c.putF((pPl + 0x104u), angY);
    c.putF((pPl + 0x100u), 0.0f);
    c.putF((pPl + 0x108u), 0.0f);
    c.putF((pPl + 0x490u), c.f32(o0));
    c.putF((pPl + 0x494u), c.f32((o0 + 0x4u)));
    c.putF((pPl + 0x498u), c.f32((o0 + 0x8u)));
    c.putF((pPl + 0xB0u), c.f32(o0));
    c.putF((pPl + 0xB4u), c.f32((o0 + 0x4u)));
    c.putF((pPl + 0xB8u), c.f32((o0 + 0x8u)));
    c.putF((pPl + 0x30u), c.f32(o0));
    c.putF((pPl + 0x34u), c.f32((o0 + 0x4u)));
    c.putF((pPl + 0x38u), c.f32((o0 + 0x8u)));
    c.call(0x1476D0u, 0x31C794u, {I((pPl + 0x80u)), I(c.u32((pPl + 0xF0u)))}); // MtxInitTransVec
    c.call(0x147B60u, 0x31C7A8u, {I((pPl + 0x80u)), I((pPl + 0x80u)), I((pPl + 0x100u)), I8(c.u8((pPl + 0x140u)))}); // MtxMulRotVec
    c.call(0x149EB8u, 0x31C7B0u, {I(pPl)}); // cModel::calcParts
    c.call(0x139DB8u, 0x31C7C4u, {I(0x463050u), I(0x0u), I8(0u)}); // cPlCamera::SetNormalZoomOutMode
done:
    c.setVf(4, vf4);
    return c.leave();
}

// setPlayerPos (setPlayerPos)
template <class Env>
bool f31C7E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t pos{};
    float angY{};
    uint32_t pl{};
    uint32_t t1{};
    uint32_t t2{};
    float vy{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    pos = static_cast<uint32_t>(c.arg(0));
    angY = c.argF(0);
    c.call(0x2DB6B0u, 0x31C800u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    t2 = c.u32((pl + 0x214u)); // the table of pl00
    c.callAt(c.u32((t2 + 0x74u)), 0x31C81Cu, {I(pl + static_cast<uint32_t>(c.s16((t2 + 0x70u)))), I(pos)}); // setPos__4pl00RC4cVec
    t3 = pl;
    vy = angY;
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    t4 = c.u32((t3 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t4 + 0x7Cu)), 0x31C84Cu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x78u)))), I(o0)}); // setRot__8cGameObjRC4cVec
    c.putF((pl + 0x30u), c.f32(pos));
    c.putF((pl + 0x34u), c.f32((pos + 0x4u)));
    c.putF((pl + 0x38u), c.f32((pos + 0x8u)));
    if (c.u32((pl + 0x68Cu)) != 0)
    {
        t5 = c.u32((pl + 0x68Cu));
        c.put32((t5 + 0x2F0u), c.s32((t5 + 0x2F0u)) | 1);
    }
done:
    return c.leave();
}

// MemAlloc (func_0031C890)
template <class Env>
bool f31C890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    size = static_cast<uint32_t>(c.arg(0));
    c.call(0x30EE08u, 0x31C8A8u, {I(size), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// MemAlloc (func_0031C8B8)
template <class Env>
bool f31C8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t align{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    size = static_cast<uint32_t>(c.arg(0));
    align = static_cast<uint32_t>(c.arg(1));
    c.call(0x30EE08u, 0x31C8D0u, {I(size), I(align), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// MemAlloc (func_0031C8E0)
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
done:
    c.returnI(result);
    return c.leave();
}

// MemFree (func_0031C900)
template <class Env>
bool f31C900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t p_2{};
    uint32_t t1{};
    uint32_t p_3{};
    uint32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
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
        c.call(0x2A9680u, 0x31C918u, {I(t1), I(p)}); // cHeap::free
    }
done:
    return c.leave();
}

// MemFree (func_0031C928)
template <class Env>
bool f31C928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t heap{};
    p = static_cast<uint32_t>(c.arg(0));
    heap = static_cast<uint32_t>(c.arg(1));
    if (p != 0)
    {
        c.call(0x2A9680u, 0x31C944u, {I(heap), I(p)}); // cHeap::free
    }
done:
    return c.leave();
}

// DrawLine (func_0031C950)
template <class Env>
bool f31C950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    int16_t x0{};
    int16_t y0{};
    int16_t x1{};
    int16_t y1{};
    uint32_t color{};
    uint32_t z{};
    uint32_t t1{};
    x0 = static_cast<int16_t>(c.arg(0));
    y0 = static_cast<int16_t>(c.arg(1));
    x1 = static_cast<int16_t>(c.arg(2));
    y1 = static_cast<int16_t>(c.arg(3));
    color = static_cast<uint32_t>(c.arg(4));
    z = static_cast<uint32_t>(c.arg(5));
    c.putF(o0, toFloat(static_cast<int32_t>(x0)));
    c.putF((o0 + 0x4u), toFloat(static_cast<int32_t>(y0)));
    c.putF((o0 + 0x8u), unsignedToFloat(z));
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), toFloat(static_cast<int32_t>(x0)));
    c.putF((o0 + 0x14u), toFloat(static_cast<int32_t>(y0)));
    c.putF((o0 + 0x18u), unsignedToFloat(z));
    c.putF((o0 + 0x1Cu), 1.0f);
    c.call(0x31CA58u, 0x31CA38u, {I(color)}); // swapRedBlue
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x15F0B8u, 0x31CA4Cu, {I(o0), I(1u), I(t1), I8(1u)}); // Draw_Line_sc
done:
    return c.leave();
}

// swapRedBlue (convColor)
template <class Env>
bool f31CA58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t color{};
    uint32_t result{};
    color = static_cast<uint32_t>(c.arg(0));
    result = ((((color & 0xFF000000u) | ((color >> 16) & 0xFFu)) | (color & 0xFF00u)) | ((color & 0xFFu) << 16));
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

// ---- ntb/src/stageData.cpp

// DrawRect (func_0031CB80)
template <class Env>
bool f31CB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rect
    uint32_t pos{};
    uint32_t color{};
    uint32_t z{};
    int32_t i{};
    uint32_t p{};
    uint32_t t1{};
    pos = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    z = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    i = 4;
    p = o0;
    for (;;)
    {
        {
            c.putF(p, toFloat(static_cast<int32_t>(c.s16(pos))));
            c.putF((p + 0x4u), toFloat(static_cast<int32_t>(c.s16((pos + 0x2u)))));
            c.putF((p + 0x8u), (fadd(unsignedToFloat(z), 65528.0f)));
            c.putF((p + 0xCu), 1.0f);
            pos = pos + 4u;
            p = p + 16u;
        }
        i = sub(i, 1);
        if (!(i != 0)) break;
        c.loop();
    }
    c.call(0x31CA58u, 0x31CC24u, {I(color)}); // swapRedBlue
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x15F2B0u, 0x31CC30u, {I(o0), I(t1)}); // Draw_Poly_sc
done:
    return c.leave();
}

// loadRoomFile (func_0031CC48)
template <class Env>
bool f31CC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // size
    uint32_t t1{};
    c.unset(o0, 0x40u);
    c.call(0x3A6C58u, 0x31CC7Cu, {I(o0), I(0x450EC0u), I(static_cast<int32_t>(c.u8(0x747A51u))), I(static_cast<int32_t>(c.u8(0x747A51u))), I(static_cast<int32_t>(c.u8(0x747A50u)))}); // sprintf
    c.unset(o1, 0x4u);
    c.call(0x200DF8u, 0x31CCACu, {I(0x583F20u), I(o0), I(0x747A4Cu), I(0x754220u), I(0u), I(o1), I(0u), I(0u)}); // cDvd::ReadAllocSize
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x201108u, 0x31CCB8u, {I(0x583F20u), I(t1)}); // cDvd::CheckSleep
    c.put32(0x7558A0u, c.u32(0x747A4Cu));
    c.put32(0x7558A4u, c.u32(o1));
done:
    return c.leave();
}

// SearchData (SearchData)
template <class Env>
bool f31CCF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t data{};
    uint32_t name{};
    uint32_t no{};
    uint32_t result{};
    uint32_t num{};
    uint32_t pName{};
    uint32_t count{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    data = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    if (data == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    num = c.u32(data);
    pName = (data + num * 4u);
    count = 0u;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i <= num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pName = pName + 4u;
            c.call(0x3A5678u, 0x31CD6Cu, {I(pName), I(name)}); // strcmp
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                t2 = count;
                count = t2 + 1u;
                if (t2 == no)
                {
                    result = (c.u32((data + i * 4u)) + data);
                    c.loop();
                    goto done;
                }
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SearchData2 (SearchDataByTwoNames)
template <class Env>
bool f31CDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t data{};
    uint32_t name0{};
    uint32_t name1{};
    uint32_t no{};
    uint32_t result{};
    uint32_t num{};
    uint32_t pName{};
    uint32_t count{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    data = static_cast<uint32_t>(c.arg(0));
    name0 = static_cast<uint32_t>(c.arg(1));
    name1 = static_cast<uint32_t>(c.arg(2));
    no = static_cast<uint32_t>(c.arg(3));
    if (data == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    num = c.u32(data);
    pName = (data + num * 4u);
    count = 0u;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i <= num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pName = pName + 4u;
            if (((c.u32(pName) == c.u32(name0)) || (c.u32(pName) == c.u32(name1))))
            {
                if (count == no)
                {
                    result = (c.u32((data + i * 4u)) + data);
                    c.loop();
                    goto done;
                }
                count = count + 1u;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SearchCameraData (SearchCameraData)
template <class Env>
bool f31CE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t data{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x31CE60u, {I(c.u32(0x747A4Cu)), I(0x450ED8u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    data = t1;
    if (data == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x31CCF0u, 0x31CE74u, {I(data), I(name), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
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

// ---- ntb/src/rnd.cpp

// RndInit (func_0031CEB8)
template <class Env>
bool f31CEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x747B10u, 0x3124u);
    c.put32(0x747B14u, 0x66Bu);
    c.call(0x30F2B0u, 0x31CEE4u, {I(0xD8A9523Du)}); // init_genrand
done:
    return c.leave();
}

// Rnd (Rnd)
template <class Env>
bool f31CEF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t result{};
    n = ((c.u32(0x747B10u) & 0xFFFFu) * 5u);
    c.put32(0x747B10u, (((n & 0xFFu) << 8) + ((n & 0xFF00u) >> 8)));
    result = static_cast<uint32_t>(static_cast<uint8_t>(c.u32(0x747B10u)));
done:
    c.returnI(result);
    return c.leave();
}

// fRndNot0 (func_0031CF30)
template <class Env>
bool f31CF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float value{};
    float t1{};
    float result{};
    c.call(0x31CF78u, 0x31CF40u, {}); // fRnd
    t1 = c.f0();
    value = t1;
    if (fle(value, 0.0f))
    {
        value = fadd(value, 1.0f);
    }
    result = value;
done:
    c.returnF(result);
    return c.leave();
}

// fRnd (func_0031CF78)
template <class Env>
bool f31CF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float result{};
    c.put32(0x747B14u, c.u32(0x747B14u) * 0x10DCDu);
    result = (fmul((fmul(unsignedToFloat(c.u32(0x747B14u)), 2.3283064e-10f)), 2.0f));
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

// ---- ntb/src/rnd.cpp

// frand (frand)
template <class Env>
bool f31D050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float min_{};
    float max_{};
    float half{};
    float result{};
    float t1{};
    min_ = c.argF(0);
    max_ = c.argF(1);
    half = (fmul((fsub(max_, min_)), 0.5f));
    c.call(0x31D020u, 0x31D078u, {}); // fRand1_1
    t1 = c.f0();
    result = (fadd((fmul(half, t1)), (fadd(min_, half))));
done:
    c.returnF(result);
    return c.leave();
}

// irand (func_0031D098)
template <class Env>
bool f31D098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t seed{};
    uint32_t result{};
    seed = static_cast<uint32_t>(c.arg(0));
    c.put32(seed, ((c.u32(seed) * 0x19660Du) + 0x3C6EF35Fu));
    result = c.u32(seed);
done:
    c.returnI(result);
    return c.leave();
}

// fRand0_1 (func_0031D0C0)
template <class Env>
bool f31D0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // bits
    uint32_t seed{};
    float result{};
    seed = static_cast<uint32_t>(c.arg(0));
    c.put32(seed, ((c.u32(seed) * 0x19660Du) + 0x3C6EF35Fu));
    c.put32(o0, ((c.u32(seed) & 0x7FFFFFu) | 0x3F800000u));
    result = (fsub(c.f32(o0), 1.0f));
done:
    c.returnF(result);
    return c.leave();
}

// fRand1_1 (func_0031D108)
template <class Env>
bool f31D108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // bits
    uint32_t seed{};
    float result{};
    seed = static_cast<uint32_t>(c.arg(0));
    c.put32(seed, ((c.u32(seed) * 0x19660Du) + 0x3C6EF35Fu));
    c.put32(o0, ((c.u32(seed) & 0x7FFFFFu) | 0x3F800000u));
    result = (fsub((fsub((fmul(c.f32(o0), 2.0f)), 2.0f)), 1.0f));
done:
    c.returnF(result);
    return c.leave();
}

// frand (func_0031D168)
template <class Env>
bool f31D168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float min_{};
    float max_{};
    uint32_t seed{};
    float half{};
    float result{};
    float t1{};
    min_ = c.argF(0);
    max_ = c.argF(1);
    seed = static_cast<uint32_t>(c.arg(0));
    half = (fmul((fsub(max_, min_)), 0.5f));
    c.call(0x31D108u, 0x31D190u, {I(seed)}); // fRand1_1
    t1 = c.f0();
    result = (fadd((fmul(half, t1)), (fadd(min_, half))));
done:
    c.returnF(result);
    return c.leave();
}

// ---- ntb/src/scroll_set.cpp

// initScroll (func_0031D1B0)
template <class Env>
bool f31D1B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t isTexArchive{};
    uint32_t data{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t no{};
    uint32_t pHeader{};
    uint32_t t4{};
    c.put8(0x747AA0u, 0u);
    i = 0x20u;
    once0 = 0u;
    for (;;)
    {
        if (!(i > 0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((0x7558A8u + (i - 1u) * 8u), 0x0u);
            c.put32(((0x7558A8u + (i - 1u) * 8u) + 0x4u), 0x0u);
            c.put32((0x7559A8u + (i - 1u) * 4u), 0u);
        }
        i = i - 1u;
    }
    isTexArchive = 1u;
    c.call(0x31CCF0u, 0x31D230u, {I(c.u32(0x747A4Cu)), I(0x450EF0u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    data = t1;
    c.call(0x31CCF0u, 0x31D248u, {I(data), I(0x450EF8u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.put32(0x747A9Cu, t2);
    if (c.u32(0x747A9Cu) == 0x0u)
    {
        isTexArchive = 0u;
        c.call(0x31CCF0u, 0x31D264u, {I(data), I(0x450F00u), I(0u)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        c.put32(0x747A9Cu, t3);
    }
    no = 0;
    for (;;)
    {
        {
            c.call(0x31CCF0u, 0x31D280u, {I(data), I(0x450F08u), I(static_cast<uint32_t>(no))}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            pHeader = t4;
            if (pHeader != 0)
            {
                c.call(0x31D658u, 0x31D290u, {I(pHeader), I8(isTexArchive)}); // createScrolls
                no = add(no, 1);
            }
            else
            {
                break;
            }
        }
        c.loop();
    }
done:
    return c.leave();
}

// addScrollMesh (func_0031D2B8)
template <class Env>
bool f31D2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pData{};
    uint32_t pTex{};
    pData = static_cast<uint32_t>(c.arg(0));
    pTex = static_cast<uint32_t>(c.arg(1));
    c.put32((0x7558A8u + c.u8(0x747AA0u) * 8u), pData);
    c.put32(((0x7558A8u + c.u8(0x747AA0u) * 8u) + 0x4u), pTex);
    c.put8(0x747AA0u, static_cast<uint8_t>(c.u8(0x747AA0u) + 1));
done:
    return c.leave();
}

// setScrollMesh (func_0031D2F8)
template <class Env>
bool f31D2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // box
    uint32_t pScr{};
    int32_t no{};
    uint32_t pData{};
    uint32_t tex{};
    uint32_t pMesh{};
    uint32_t t1{};
    pScr = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    pData = c.u32((0x7558A8u + static_cast<uint32_t>(no) * 8u));
    tex = c.u32(((0x7558A8u + static_cast<uint32_t>(no) * 8u) + 0x4u));
    if (((pData == 0x0u) || (tex == 0x0u)))
    {
        goto done;
    }
    c.call(0x149310u, 0x31D344u, {}); // newMesh
    t1 = static_cast<uint32_t>(c.v0());
    pMesh = t1;
    c.unset(o0, 0x18u);
    c.call(0x1F8A40u, 0x31D350u, {I(o0)}); // cBoundingBox::cBoundingBox
    c.call(0x148420u, 0x31D374u, {I(pMesh), I(pData), I(tex), I(0x1001000u), I(1), I(o0), I(0x0u)}); // MESH::setup
    c.call(0x1485A0u, 0x31D398u, {I(pMesh), I(pData), I(tex), I(0x1001000u), I(1), I(o0), I(c.u32((pScr + 0x288u)))}); // MESH::setup
    c.call(0x14B640u, 0x31D3A8u, {I(pScr), I(pMesh), I(o0)}); // cModel::addMesh
    c.call(0x1F8A60u, 0x31D3B4u, {I(o0), I(2)}); // cBoundingBox::~cBoundingBox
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

// ---- ntb/src/scroll_set.cpp

// createScrolls (func_0031D658)
template <class Env>
bool f31D658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pHeader{};
    uint8_t isTexArchive{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pInfo{};
    int32_t result{};
    pHeader = static_cast<uint32_t>(c.arg(0));
    isTexArchive = static_cast<uint8_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((pHeader + 0x8u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pInfo = (c.u32(((pHeader + static_cast<uint32_t>(i) * 4u) + 0x10u)) + pHeader);
            c.call(0x31D3D0u, 0x31D6B0u, {I(pInfo), I((c.u32(pInfo) + pInfo)), I(i), I8(isTexArchive)}); // createScroll
        }
        i = add(i, 1);
    }
    result = static_cast<int32_t>(c.u16((pHeader + 0x8u)));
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

// ---- ntb/src/debugParam.cpp

// __default_alloc_template<false, 0>::_S_refill (func_0031D928)
template <class Env>
bool f31D928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // nobjs
    uint32_t n{};
    uint32_t chunk{};
    uint32_t t1{};
    uint32_t list_{};
    uint32_t result_{};
    uint32_t current{};
    uint32_t next{};
    int32_t i{};
    uint32_t result{};
    uint32_t bytes{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t inced0{};
    n = static_cast<uint32_t>(c.arg(0));
    c.put32(o0, 20);
    c.call(0x31D778u, 0x31D948u, {I(n), I(o0)}); // __default_alloc_template<false, 0>::_S_chunk_alloc
    t1 = static_cast<uint32_t>(c.v0());
    chunk = t1;
    if (1 == c.s32(o0))
    {
        result = chunk;
        goto done;
    }
    bytes = n;
    {
        t2 = ((quotient(((bytes + 8u) - 1u), 8u)) - 1u);
    }
    list_ = (0x3C4030u + t2 * 4u);
    result_ = chunk;
    next = (chunk + n);
    c.put32(list_, next);
    i = 1;
    inced0 = 0u;
    for (;;)
    {
        {
            current = next;
            next = (next + n);
            if ((sub(c.s32(o0), 1)) == i)
            {
                c.put32(current, 0x0u);
                break;
            }
            else
            {
                c.put32(current, next);
            }
        }
        if (inced0 != 0u) c.loop();
        inced0 = 1u;
        i = add(i, 1);
    }
    result = result_;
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
    {"ReleaseObj", 0x312708u, &callEntry<&f312708<kamite::native::RealEnv>>},
    {"delObj", 0x312778u, &callEntry<&f312778<kamite::native::RealEnv>>},
    {"PtrVec_create", 0x3127B0u, &callEntry<&f3127B0<kamite::native::RealEnv>>},
    {"func_003128B0", 0x3128B0u, &callEntry<&f3128B0<kamite::native::RealEnv>>},
    {"cObjPtrArrayWrapper_insert", 0x312908u, &callEntry<&f312908<kamite::native::RealEnv>>},
    {"func_00312DB8", 0x312DB8u, &loopEntry<&f312DB8<kamite::native::RealEnv>>},
    {"func_00312E88", 0x312E88u, &callEntry<&f312E88<kamite::native::RealEnv>>},
    {"AllocAndInitSystem_312F00", 0x312F00u, &callEntry<&f312F00<kamite::native::RealEnv>>},
    {"ObjFactory_create101", 0x312F70u, &callEntry<&f312F70<kamite::native::RealEnv>>},
    {"ObjFactory_create103", 0x313030u, &callEntry<&f313030<kamite::native::RealEnv>>},
    {"AllocZeroedAndInit_3130E0", 0x3130E0u, &callEntry<&f3130E0<kamite::native::RealEnv>>},
    {"ObjFactory_create27A", 0x313150u, &callEntry<&f313150<kamite::native::RealEnv>>},
    {"ObjFactory_create212", 0x313210u, &callEntry<&f313210<kamite::native::RealEnv>>},
    {"ObjFactory_create253", 0x3132D0u, &callEntry<&f3132D0<kamite::native::RealEnv>>},
    {"ObjFactory_create257", 0x313390u, &callEntry<&f313390<kamite::native::RealEnv>>},
    {"ObjFactory_create27F", 0x313450u, &callEntry<&f313450<kamite::native::RealEnv>>},
    {"AllocAndInitObjVtable_313510", 0x313510u, &callEntry<&f313510<kamite::native::RealEnv>>},
    {"AllocAndSetupObj_313580", 0x313580u, &callEntry<&f313580<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVtable_3135F0", 0x3135F0u, &callEntry<&f3135F0<kamite::native::RealEnv>>},
    {"AllocZeroedAndSetupObj_313660", 0x313660u, &callEntry<&f313660<kamite::native::RealEnv>>},
    {"AllocAndInitObjVtableFull_3136D0", 0x3136D0u, &callEntry<&f3136D0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313740", 0x313740u, &callEntry<&f313740<kamite::native::RealEnv>>},
    {"ForwardInitVtable214Buffer_3137B0", 0x3137B0u, &callEntry<&f3137B0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313820", 0x313820u, &callEntry<&f313820<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313890", 0x313890u, &callEntry<&f313890<kamite::native::RealEnv>>},
    {"ForwardInitObj28B0Buffer_313900", 0x313900u, &callEntry<&f313900<kamite::native::RealEnv>>},
    {"ForwardSetupBuffer_28E018_313970", 0x313970u, &callEntry<&f313970<kamite::native::RealEnv>>},
    {"CreateObjectWithVtableA", 0x3139E0u, &callEntry<&f3139E0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313A60", 0x313A60u, &callEntry<&f313A60<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313AD0", 0x313AD0u, &callEntry<&f313AD0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313B40", 0x313B40u, &callEntry<&f313B40<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313BB0", 0x313BB0u, &callEntry<&f313BB0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313C20", 0x313C20u, &callEntry<&f313C20<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313C90", 0x313C90u, &callEntry<&f313C90<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313D00", 0x313D00u, &callEntry<&f313D00<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313D70", 0x313D70u, &callEntry<&f313D70<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313DE0", 0x313DE0u, &callEntry<&f313DE0<kamite::native::RealEnv>>},
    {"AllocZeroedBlock_313E50", 0x313E50u, &callEntry<&f313E50<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313EC0", 0x313EC0u, &callEntry<&f313EC0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313F30", 0x313F30u, &callEntry<&f313F30<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_313FA0", 0x313FA0u, &callEntry<&f313FA0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314010", 0x314010u, &callEntry<&f314010<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314080", 0x314080u, &callEntry<&f314080<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3140F0", 0x3140F0u, &callEntry<&f3140F0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314160", 0x314160u, &callEntry<&f314160<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3141D0", 0x3141D0u, &callEntry<&f3141D0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314240", 0x314240u, &callEntry<&f314240<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3142B0", 0x3142B0u, &callEntry<&f3142B0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314320", 0x314320u, &callEntry<&f314320<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314390", 0x314390u, &callEntry<&f314390<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314400", 0x314400u, &callEntry<&f314400<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314470", 0x314470u, &callEntry<&f314470<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3144E0", 0x3144E0u, &callEntry<&f3144E0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314550", 0x314550u, &callEntry<&f314550<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3145C0", 0x3145C0u, &callEntry<&f3145C0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314630", 0x314630u, &callEntry<&f314630<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3146A0", 0x3146A0u, &callEntry<&f3146A0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314710", 0x314710u, &callEntry<&f314710<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314780", 0x314780u, &callEntry<&f314780<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3147F0", 0x3147F0u, &callEntry<&f3147F0<kamite::native::RealEnv>>},
    {"AllocZeroAndInit_9E0_314860", 0x314860u, &callEntry<&f314860<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3148D0", 0x3148D0u, &callEntry<&f3148D0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314940", 0x314940u, &callEntry<&f314940<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_3149B0", 0x3149B0u, &callEntry<&f3149B0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314A20", 0x314A20u, &callEntry<&f314A20<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314A90", 0x314A90u, &callEntry<&f314A90<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314B00", 0x314B00u, &callEntry<&f314B00<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314B70", 0x314B70u, &callEntry<&f314B70<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314BE0", 0x314BE0u, &callEntry<&f314BE0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314C50", 0x314C50u, &callEntry<&f314C50<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314CC0", 0x314CC0u, &callEntry<&f314CC0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314D30", 0x314D30u, &callEntry<&f314D30<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314DA0", 0x314DA0u, &callEntry<&f314DA0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314E10", 0x314E10u, &callEntry<&f314E10<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314E80", 0x314E80u, &callEntry<&f314E80<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314EF0", 0x314EF0u, &callEntry<&f314EF0<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314F60", 0x314F60u, &callEntry<&f314F60<kamite::native::RealEnv>>},
    {"ForwardInitBuffer_314FD0", 0x314FD0u, &callEntry<&f314FD0<kamite::native::RealEnv>>},
    {"ForwardInitObjVtableBuffer_315040", 0x315040u, &callEntry<&f315040<kamite::native::RealEnv>>},
    {"ForwardSetObjVtableBuffer_3150B0", 0x3150B0u, &callEntry<&f3150B0<kamite::native::RealEnv>>},
    {"ForwardInitObjVu0Block_315120", 0x315120u, &callEntry<&f315120<kamite::native::RealEnv>>},
    {"ForwardInitVu0ObjBlock_315190", 0x315190u, &callEntry<&f315190<kamite::native::RealEnv>>},
    {"ForwardInitVu0ObjData_315200", 0x315200u, &callEntry<&f315200<kamite::native::RealEnv>>},
    {"ForwardInitObjVu0Array_315270", 0x315270u, &callEntry<&f315270<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_3152E0", 0x3152E0u, &callEntry<&f3152E0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_315350", 0x315350u, &callEntry<&f315350<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_3153C0", 0x3153C0u, &callEntry<&f3153C0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_315430", 0x315430u, &callEntry<&f315430<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_3154A0", 0x3154A0u, &callEntry<&f3154A0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_315510", 0x315510u, &callEntry<&f315510<kamite::native::RealEnv>>},
    {"AllocZeroedAndSetupFields214And620_315580", 0x315580u, &callEntry<&f315580<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVu0SlotArray4_3155F0", 0x3155F0u, &callEntry<&f3155F0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVu0SlotArray5_315660", 0x315660u, &callEntry<&f315660<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVu0SlotArray5B_3156D0", 0x3156D0u, &callEntry<&f3156D0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitVu0SlotArray4B_315740", 0x315740u, &callEntry<&f315740<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlots_3157B0", 0x3157B0u, &callEntry<&f3157B0<kamite::native::RealEnv>>},
    {"AllocZeroedAndInitObjSlotsB_315820", 0x315820u, &callEntry<&f315820<kamite::native::RealEnv>>},
    {"AllocZeroedAndForwardInit1A25A0_315890", 0x315890u, &callEntry<&f315890<kamite::native::RealEnv>>},
    {"ForwardInit1A3A98_315900", 0x315900u, &callEntry<&f315900<kamite::native::RealEnv>>},
    {"ForwardInit1A3D10_315970", 0x315970u, &callEntry<&f315970<kamite::native::RealEnv>>},
    {"ForwardInit1A42E8_3159E0", 0x3159E0u, &callEntry<&f3159E0<kamite::native::RealEnv>>},
    {"ForwardInit1A5100_315A50", 0x315A50u, &callEntry<&f315A50<kamite::native::RealEnv>>},
    {"ForwardInit1A5FD8_315AC0", 0x315AC0u, &callEntry<&f315AC0<kamite::native::RealEnv>>},
    {"ForwardInit1A6D68_315B30", 0x315B30u, &callEntry<&f315B30<kamite::native::RealEnv>>},
    {"ForwardInit1A7788_315BA0", 0x315BA0u, &callEntry<&f315BA0<kamite::native::RealEnv>>},
    {"ForwardInit1A8150_315C10", 0x315C10u, &callEntry<&f315C10<kamite::native::RealEnv>>},
    {"ForwardInit1A8348_315C80", 0x315C80u, &callEntry<&f315C80<kamite::native::RealEnv>>},
    {"ForwardInit1A86F8_315CF0", 0x315CF0u, &callEntry<&f315CF0<kamite::native::RealEnv>>},
    {"ForwardInit1A88B0_315D60", 0x315D60u, &callEntry<&f315D60<kamite::native::RealEnv>>},
    {"ForwardInit1A9688_315DD0", 0x315DD0u, &callEntry<&f315DD0<kamite::native::RealEnv>>},
    {"ForwardInit1A9858_315E40", 0x315E40u, &callEntry<&f315E40<kamite::native::RealEnv>>},
    {"ForwardInit1ABD40_315EB0", 0x315EB0u, &callEntry<&f315EB0<kamite::native::RealEnv>>},
    {"ForwardInit1ADB88_315F20", 0x315F20u, &callEntry<&f315F20<kamite::native::RealEnv>>},
    {"ForwardInit1AE798_315F90", 0x315F90u, &callEntry<&f315F90<kamite::native::RealEnv>>},
    {"ForwardInit1B0290_316000", 0x316000u, &callEntry<&f316000<kamite::native::RealEnv>>},
    {"ForwardInit1B0B70_316070", 0x316070u, &callEntry<&f316070<kamite::native::RealEnv>>},
    {"ForwardInit1B0CE8_3160E0", 0x3160E0u, &callEntry<&f3160E0<kamite::native::RealEnv>>},
    {"ForwardInit1C9140_316150", 0x316150u, &callEntry<&f316150<kamite::native::RealEnv>>},
    {"ForwardInitObject_3161C0", 0x3161C0u, &callEntry<&f3161C0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316230", 0x316230u, &callEntry<&f316230<kamite::native::RealEnv>>},
    {"ForwardInitObject_3162A0", 0x3162A0u, &callEntry<&f3162A0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316310", 0x316310u, &callEntry<&f316310<kamite::native::RealEnv>>},
    {"ForwardInitObject_316380", 0x316380u, &callEntry<&f316380<kamite::native::RealEnv>>},
    {"ForwardInitObject_3163F0", 0x3163F0u, &callEntry<&f3163F0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316460", 0x316460u, &callEntry<&f316460<kamite::native::RealEnv>>},
    {"ForwardInitObject_3164D0", 0x3164D0u, &callEntry<&f3164D0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316540", 0x316540u, &callEntry<&f316540<kamite::native::RealEnv>>},
    {"ForwardInitObject_3165B0", 0x3165B0u, &callEntry<&f3165B0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316620", 0x316620u, &callEntry<&f316620<kamite::native::RealEnv>>},
    {"ForwardInitObject_316690", 0x316690u, &callEntry<&f316690<kamite::native::RealEnv>>},
    {"ForwardInitObject_316700", 0x316700u, &callEntry<&f316700<kamite::native::RealEnv>>},
    {"ForwardInitObject_316770", 0x316770u, &callEntry<&f316770<kamite::native::RealEnv>>},
    {"ForwardInitObject_3167E0", 0x3167E0u, &callEntry<&f3167E0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316850", 0x316850u, &callEntry<&f316850<kamite::native::RealEnv>>},
    {"ForwardInitObject_3168C0", 0x3168C0u, &callEntry<&f3168C0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316930", 0x316930u, &callEntry<&f316930<kamite::native::RealEnv>>},
    {"ForwardInitObject_3169A0", 0x3169A0u, &callEntry<&f3169A0<kamite::native::RealEnv>>},
    {"ForwardInitObject_316A10", 0x316A10u, &callEntry<&f316A10<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316A80", 0x316A80u, &callEntry<&f316A80<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316AF0", 0x316AF0u, &callEntry<&f316AF0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316B60", 0x316B60u, &callEntry<&f316B60<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316BD0", 0x316BD0u, &callEntry<&f316BD0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316C40", 0x316C40u, &callEntry<&f316C40<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316CB0", 0x316CB0u, &callEntry<&f316CB0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316D20", 0x316D20u, &callEntry<&f316D20<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316D90", 0x316D90u, &callEntry<&f316D90<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316E00", 0x316E00u, &callEntry<&f316E00<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316E70", 0x316E70u, &callEntry<&f316E70<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316EE0", 0x316EE0u, &callEntry<&f316EE0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316F50", 0x316F50u, &callEntry<&f316F50<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_316FC0", 0x316FC0u, &callEntry<&f316FC0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_317030", 0x317030u, &callEntry<&f317030<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_3170A0", 0x3170A0u, &callEntry<&f3170A0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_317110", 0x317110u, &callEntry<&f317110<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_317180", 0x317180u, &callEntry<&f317180<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_3171F0", 0x3171F0u, &callEntry<&f3171F0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_317260", 0x317260u, &callEntry<&f317260<kamite::native::RealEnv>>},
    {"AllocZeroedAndForward_3172D0", 0x3172D0u, &callEntry<&f3172D0<kamite::native::RealEnv>>},
    {"AllocZeroedAndForwardInit179D58_317340", 0x317340u, &callEntry<&f317340<kamite::native::RealEnv>>},
    {"AllocAndInit8E0_3173B0", 0x3173B0u, &callEntry<&f3173B0<kamite::native::RealEnv>>},
    {"AllocAndInit1DB0_317420", 0x317420u, &callEntry<&f317420<kamite::native::RealEnv>>},
    {"Setup_0x780_17C4A8_317490", 0x317490u, &callEntry<&f317490<kamite::native::RealEnv>>},
    {"AllocAndInit8A0_317500", 0x317500u, &callEntry<&f317500<kamite::native::RealEnv>>},
    {"AllocAndInit6B0_317570", 0x317570u, &callEntry<&f317570<kamite::native::RealEnv>>},
    {"AllocAndInit680_3175E0", 0x3175E0u, &callEntry<&f3175E0<kamite::native::RealEnv>>},
    {"AllocInitObj17E0F8_317650", 0x317650u, &callEntry<&f317650<kamite::native::RealEnv>>},
    {"AllocInitObj17E828_3176C0", 0x3176C0u, &callEntry<&f3176C0<kamite::native::RealEnv>>},
    {"AllocInitObj17EA98_317730", 0x317730u, &callEntry<&f317730<kamite::native::RealEnv>>},
    {"AllocInitObj17EC08_3177A0", 0x3177A0u, &callEntry<&f3177A0<kamite::native::RealEnv>>},
    {"AllocInitObj17EE40_317810", 0x317810u, &callEntry<&f317810<kamite::native::RealEnv>>},
    {"AllocInitObj17F270_317880", 0x317880u, &callEntry<&f317880<kamite::native::RealEnv>>},
    {"AllocInitObj17F4E0_3178F0", 0x3178F0u, &callEntry<&f3178F0<kamite::native::RealEnv>>},
    {"AllocInitObj17FB48_317960", 0x317960u, &callEntry<&f317960<kamite::native::RealEnv>>},
    {"AllocInitObj1808E8_3179D0", 0x3179D0u, &callEntry<&f3179D0<kamite::native::RealEnv>>},
    {"AllocInitObj181638_317A40", 0x317A40u, &callEntry<&f317A40<kamite::native::RealEnv>>},
    {"AllocInitObj181838_317AB0", 0x317AB0u, &callEntry<&f317AB0<kamite::native::RealEnv>>},
    {"AllocInitObj1825E0_317B20", 0x317B20u, &callEntry<&f317B20<kamite::native::RealEnv>>},
    {"AllocInitObj182888_317B90", 0x317B90u, &callEntry<&f317B90<kamite::native::RealEnv>>},
    {"AllocInitObj183348_317C00", 0x317C00u, &callEntry<&f317C00<kamite::native::RealEnv>>},
    {"AllocInitObj1835A0_317C70", 0x317C70u, &callEntry<&f317C70<kamite::native::RealEnv>>},
    {"AllocInitObj183848_317CE0", 0x317CE0u, &callEntry<&f317CE0<kamite::native::RealEnv>>},
    {"ObjFactory_create600", 0x317D50u, &callEntry<&f317D50<kamite::native::RealEnv>>},
    {"CreateObjectWithVtableB", 0x317E80u, &callEntry<&f317E80<kamite::native::RealEnv>>},
    {"AllocInitObj3184E0_317F00", 0x317F00u, &callEntry<&f317F00<kamite::native::RealEnv>>},
    {"CreateObjectWithVtableC", 0x317F70u, &callEntry<&f317F70<kamite::native::RealEnv>>},
    {"PtrVec_insertAux", 0x317FF0u, &callEntry<&f317FF0<kamite::native::RealEnv>>},
    {"func_00318138", 0x318138u, &callEntry<&f318138<kamite::native::RealEnv>>},
    {"ObjFactory_create30E0Default", 0x3181A8u, &callEntry<&f3181A8<kamite::native::RealEnv>>},
    {"func_003182D8", 0x3182D8u, &callEntry<&f3182D8<kamite::native::RealEnv>>},
    {"objDummy__dtor", 0x318338u, &callEntry<&f318338<kamite::native::RealEnv>>},
    {"objDummy__tf", 0x318358u, &callEntry<&f318358<kamite::native::RealEnv>>},
    {"objDummy_Initialize", 0x3183A8u, &leafEntry<&f3183A8<kamite::native::RealEnv>>},
    {"func_003183B8", 0x3183B8u, &leafEntry<&f3183B8<kamite::native::RealEnv>>},
    {"objDummy_isClip", 0x3183C0u, &leafEntry<&f3183C0<kamite::native::RealEnv>>},
    {"dbObj__tf", 0x3183C8u, &callEntry<&f3183C8<kamite::native::RealEnv>>},
    {"dbObj__dtor", 0x318418u, &callEntry<&f318418<kamite::native::RealEnv>>},
    {"dbObj_Initialize", 0x318440u, &leafEntry<&f318440<kamite::native::RealEnv>>},
    {"func_00318468", 0x318468u, &callEntry<&f318468<kamite::native::RealEnv>>},
    {"func_003184C0", 0x3184C0u, &callEntry<&f3184C0<kamite::native::RealEnv>>},
    {"objCock__ctor", 0x3184E0u, &callEntry<&f3184E0<kamite::native::RealEnv>>},
    {"objCock__dtor", 0x318518u, &callEntry<&f318518<kamite::native::RealEnv>>},
    {"objCock_Initialize", 0x318540u, &leafEntry<&f318540<kamite::native::RealEnv>>},
    {"func_00318570", 0x318570u, &callEntry<&f318570<kamite::native::RealEnv>>},
    {"objCock_isClip", 0x3186D0u, &leafEntry<&f3186D0<kamite::native::RealEnv>>},
    {"func_00318700", 0x318700u, &callEntry<&f318700<kamite::native::RealEnv>>},
    {"GetSingletonD00786618_318788", 0x318788u, &callEntry<&f318788<kamite::native::RealEnv>>},
    {"objScroll_init", 0x3187D8u, &callEntry<&f3187D8<kamite::native::RealEnv>>},
    {"func_00319520", 0x319520u, &callEntry<&f319520<kamite::native::RealEnv>>},
    {"objScroll_isClip", 0x319848u, &callEntry<&f319848<kamite::native::RealEnv>>},
    {"func_00319960", 0x319960u, &leafEntry<&f319960<kamite::native::RealEnv>>},
    {"func_00319968", 0x319968u, &leafEntry<&f319968<kamite::native::RealEnv>>},
    {"func_00319CC0", 0x319CC0u, &callEntry<&f319CC0<kamite::native::RealEnv>>},
    {"objScroll_Set_test", 0x319D60u, &callEntry<&f319D60<kamite::native::RealEnv>>},
    {"func_00319E00", 0x319E00u, &callEntry<&f319E00<kamite::native::RealEnv>>},
    {"objScroll__tf", 0x319FC8u, &callEntry<&f319FC8<kamite::native::RealEnv>>},
    {"objScroll__dtor", 0x31A018u, &callEntry<&f31A018<kamite::native::RealEnv>>},
    {"func_0031A088", 0x31A088u, &leafEntry<&f31A088<kamite::native::RealEnv>>},
    {"func_0031A0B8", 0x31A0B8u, &leafEntry<&f31A0B8<kamite::native::RealEnv>>},
    {"func_0031A0E8", 0x31A0E8u, &callEntry<&f31A0E8<kamite::native::RealEnv>>},
    {"func_0031A300", 0x31A300u, &leafEntry<&f31A300<kamite::native::RealEnv>>},
    {"func_0031A320", 0x31A320u, &leafEntry<&f31A320<kamite::native::RealEnv>>},
    {"func_0031A338", 0x31A338u, &callEntry<&f31A338<kamite::native::RealEnv>>},
    {"func_0031A538", 0x31A538u, &callEntry<&f31A538<kamite::native::RealEnv>>},
    {"func_0031A600", 0x31A600u, &callEntry<&f31A600<kamite::native::RealEnv>>},
    {"func_0031A650", 0x31A650u, &callEntry<&f31A650<kamite::native::RealEnv>>},
    {"func_0031A6B0", 0x31A6B0u, &callEntry<&f31A6B0<kamite::native::RealEnv>>},
    {"func_0031A718", 0x31A718u, &callEntry<&f31A718<kamite::native::RealEnv>>},
    {"func_0031A808", 0x31A808u, &callEntry<&f31A808<kamite::native::RealEnv>>},
    {"func_0031AF40", 0x31AF40u, &leafEntry<&f31AF40<kamite::native::RealEnv>>},
    {"func_0031AF70", 0x31AF70u, &leafEntry<&f31AF70<kamite::native::RealEnv>>},
    {"KeyStop", 0x31AFA0u, &callEntry<&f31AFA0<kamite::native::RealEnv>>},
    {"PadRec_update", 0x31AFE0u, &callEntry<&f31AFE0<kamite::native::RealEnv>>},
    {"func_0031B2E0", 0x31B2E0u, &callEntry<&f31B2E0<kamite::native::RealEnv>>},
    {"func_0031B410", 0x31B410u, &leafEntry<&f31B410<kamite::native::RealEnv>>},
    {"func_0031B4B8", 0x31B4B8u, &leafEntry<&f31B4B8<kamite::native::RealEnv>>},
    {"func_0031B560", 0x31B560u, &callEntry<&f31B560<kamite::native::RealEnv>>},
    {"classPAD_WORK_Pad_act_set", 0x31BB08u, &loopEntry<&f31BB08<kamite::native::RealEnv>>},
    {"func_0031BB80", 0x31BB80u, &callEntry<&f31BB80<kamite::native::RealEnv>>},
    {"func_0031BC98", 0x31BC98u, &leafEntry<&f31BC98<kamite::native::RealEnv>>},
    {"func_0031BD78", 0x31BD78u, &leafEntry<&f31BD78<kamite::native::RealEnv>>},
    {"classPAD_WORK_Pad_act_all_stop", 0x31BD88u, &loopEntry<&f31BD88<kamite::native::RealEnv>>},
    {"func_0031BDC8", 0x31BDC8u, &loopEntry<&f31BDC8<kamite::native::RealEnv>>},
    {"PathFinding", 0x31BE58u, &leafEntry<&f31BE58<kamite::native::RealEnv>>},
    {"func_0031BE78", 0x31BE78u, &leafEntry<&f31BE78<kamite::native::RealEnv>>},
    {"func_0031BE88", 0x31BE88u, &callEntry<&f31BE88<kamite::native::RealEnv>>},
    {"func_0031C1D0", 0x31C1D0u, &callEntry<&f31C1D0<kamite::native::RealEnv>>},
    {"func_0031C238", 0x31C238u, &callEntry<&f31C238<kamite::native::RealEnv>>},
    {"func_0031C348", 0x31C348u, &leafEntry<&f31C348<kamite::native::RealEnv>>},
    {"func_0031C350", 0x31C350u, &callEntry<&f31C350<kamite::native::RealEnv>>},
    {"func_0031C438", 0x31C438u, &callEntry<&f31C438<kamite::native::RealEnv>>},
    {"func_0031C5C0", 0x31C5C0u, &callEntry<&f31C5C0<kamite::native::RealEnv>>},
    {"setPlayerPos", 0x31C7E0u, &callEntry<&f31C7E0<kamite::native::RealEnv>>},
    {"func_0031C890", 0x31C890u, &callEntry<&f31C890<kamite::native::RealEnv>>},
    {"func_0031C8B8", 0x31C8B8u, &callEntry<&f31C8B8<kamite::native::RealEnv>>},
    {"func_0031C8E0", 0x31C8E0u, &callEntry<&f31C8E0<kamite::native::RealEnv>>},
    {"func_0031C900", 0x31C900u, &callEntry<&f31C900<kamite::native::RealEnv>>},
    {"func_0031C928", 0x31C928u, &callEntry<&f31C928<kamite::native::RealEnv>>},
    {"func_0031C950", 0x31C950u, &callEntry<&f31C950<kamite::native::RealEnv>>},
    {"convColor", 0x31CA58u, &leafEntry<&f31CA58<kamite::native::RealEnv>>},
    {"func_0031CA88", 0x31CA88u, &callEntry<&f31CA88<kamite::native::RealEnv>>},
    {"func_0031CB80", 0x31CB80u, &callEntry<&f31CB80<kamite::native::RealEnv>>},
    {"func_0031CC48", 0x31CC48u, &callEntry<&f31CC48<kamite::native::RealEnv>>},
    {"SearchData", 0x31CCF0u, &callEntry<&f31CCF0<kamite::native::RealEnv>>},
    {"SearchDataByTwoNames", 0x31CDC0u, &loopEntry<&f31CDC0<kamite::native::RealEnv>>},
    {"SearchCameraData", 0x31CE38u, &callEntry<&f31CE38<kamite::native::RealEnv>>},
    {"func_0031CE90", 0x31CE90u, &leafEntry<&f31CE90<kamite::native::RealEnv>>},
    {"func_0031CE98", 0x31CE98u, &callEntry<&f31CE98<kamite::native::RealEnv>>},
    {"func_0031CEB8", 0x31CEB8u, &callEntry<&f31CEB8<kamite::native::RealEnv>>},
    {"Rnd", 0x31CEF8u, &leafEntry<&f31CEF8<kamite::native::RealEnv>>},
    {"func_0031CF30", 0x31CF30u, &callEntry<&f31CF30<kamite::native::RealEnv>>},
    {"func_0031CF78", 0x31CF78u, &leafEntry<&f31CF78<kamite::native::RealEnv>>},
    {"irand", 0x31CFE0u, &callEntry<&f31CFE0<kamite::native::RealEnv>>},
    {"fRand0_1", 0x31D000u, &callEntry<&f31D000<kamite::native::RealEnv>>},
    {"fRand1_1", 0x31D020u, &callEntry<&f31D020<kamite::native::RealEnv>>},
    {"frand", 0x31D050u, &callEntry<&f31D050<kamite::native::RealEnv>>},
    {"func_0031D098", 0x31D098u, &leafEntry<&f31D098<kamite::native::RealEnv>>},
    {"func_0031D0C0", 0x31D0C0u, &leafEntry<&f31D0C0<kamite::native::RealEnv>>},
    {"func_0031D108", 0x31D108u, &leafEntry<&f31D108<kamite::native::RealEnv>>},
    {"func_0031D168", 0x31D168u, &callEntry<&f31D168<kamite::native::RealEnv>>},
    {"func_0031D1B0", 0x31D1B0u, &callEntry<&f31D1B0<kamite::native::RealEnv>>},
    {"func_0031D2B8", 0x31D2B8u, &leafEntry<&f31D2B8<kamite::native::RealEnv>>},
    {"func_0031D2F8", 0x31D2F8u, &callEntry<&f31D2F8<kamite::native::RealEnv>>},
    {"func_0031D3D0", 0x31D3D0u, &callEntry<&f31D3D0<kamite::native::RealEnv>>},
    {"func_0031D658", 0x31D658u, &callEntry<&f31D658<kamite::native::RealEnv>>},
    {"func_0031D778", 0x31D778u, &callEntry<&f31D778<kamite::native::RealEnv>>},
    {"func_0031D928", 0x31D928u, &callEntry<&f31D928<kamite::native::RealEnv>>},
    {"func_0031D9F0", 0x31D9F0u, &leafEntry<&f31D9F0<kamite::native::RealEnv>>},
    {"Forward31D9F0_31DA28", 0x31DA28u, &callEntry<&f31DA28<kamite::native::RealEnv>>},
    {"__do_global_dtors", 0x31DA48u, &callEntry<&f31DA48<kamite::native::RealEnv>>},
    {"__do_global_ctors", 0x31DAA0u, &callEntry<&f31DAA0<kamite::native::RealEnv>>},
    {"__main", 0x31DB50u, &leafEntry<&f31DB50<kamite::native::RealEnv>>},
    {"exit", 0x31DB70u, &callEntry<&f31DB70<kamite::native::RealEnv>>},
    {"__fixunssfdi", 0x31DBA0u, &callEntry<&f31DBA0<kamite::native::RealEnv>>},
    {"__floatdidf", 0x31DC98u, &callEntry<&f31DC98<kamite::native::RealEnv>>},
    {"__muldi3", 0x31DE10u, &leafEntry<&f31DE10<kamite::native::RealEnv>>},
    {"__pure_virtual", 0x31DE70u, &leafEntry<&f31DE70<kamite::native::RealEnv>>},
    {"__pack_d", 0x31DE78u, &leafEntry<&f31DE78<kamite::native::RealEnv>>},
    {"__unpack_d", 0x31DFA8u, &leafEntry<&f31DFA8<kamite::native::RealEnv>>},
    {"_fpadd_parts", 0x31E048u, &loopEntry<&f31E048<kamite::native::RealEnv>>},
    {"dpadd", 0x31E288u, &callEntry<&f31E288<kamite::native::RealEnv>>},
    {"dpsub", 0x31E2E0u, &callEntry<&f31E2E0<kamite::native::RealEnv>>},
    {"dpmul", 0x31E348u, &callEntry<&f31E348<kamite::native::RealEnv>>},
    {"dpdiv", 0x31E5F0u, &callEntry<&f31E5F0<kamite::native::RealEnv>>},
    {"__fpcmp_parts_d", 0x31E758u, &loopEntry<&f31E758<kamite::native::RealEnv>>},
    {"dpcmp", 0x31E870u, &callEntry<&f31E870<kamite::native::RealEnv>>},
    {"litodp", 0x31E8C0u, &callEntry<&f31E8C0<kamite::native::RealEnv>>},
    {"dptoli", 0x31E978u, &callEntry<&f31E978<kamite::native::RealEnv>>},
    {"dptoul", 0x31EA10u, &callEntry<&f31EA10<kamite::native::RealEnv>>},
    {"__make_dp", 0x31EAB0u, &callEntry<&f31EAB0<kamite::native::RealEnv>>},
    {"dptofp", 0x31EAE0u, &callEntry<&f31EAE0<kamite::native::RealEnv>>},
    {"__pack_f", 0x31EB38u, &leafEntry<&f31EB38<kamite::native::RealEnv>>},
    {"__unpack_f", 0x31EC48u, &leafEntry<&f31EC48<kamite::native::RealEnv>>},
    {"fptoui", 0x31ED08u, &callEntry<&f31ED08<kamite::native::RealEnv>>},
    {"__make_fp", 0x31EDA0u, &callEntry<&f31EDA0<kamite::native::RealEnv>>},
    {"fptodp", 0x31EDD0u, &callEntry<&f31EDD0<kamite::native::RealEnv>>},
    {"_$_9type_info", 0x31EE10u, &callEntry<&f31EE10<kamite::native::RealEnv>>},
    {"type_info___eq", 0x31EE40u, &callEntry<&f31EE40<kamite::native::RealEnv>>},
    {"__rtti_class", 0x31EE80u, &leafEntry<&f31EE80<kamite::native::RealEnv>>},
    {"SetField_0_4_8_31EEA8", 0x31EEA8u, &leafEntry<&f31EEA8<kamite::native::RealEnv>>},
    {"__rtti_user", 0x31EEC8u, &leafEntry<&f31EEC8<kamite::native::RealEnv>>},
    {"dcast__C16__user_type_infoRC9type_infoiPvPC9type_infoT3", 0x31EEE8u, &callEntry<&f31EEE8<kamite::native::RealEnv>>},
    {"__si_type_info_dcast", 0x31EF18u, &callEntry<&f31EF18<kamite::native::RealEnv>>},
    {"__17__class_type_infoPCcPCQ217__class_type_info9base_infoUi", 0x31F188u, &leafEntry<&f31F188<kamite::native::RealEnv>>},
    {"__class_type_info__tf", 0x31F1A8u, &callEntry<&f31F1A8<kamite::native::RealEnv>>},
    {"__class_type_info__dtor", 0x31F1F8u, &callEntry<&f31F1F8<kamite::native::RealEnv>>},
    {"__si_type_info__ctor", 0x31F218u, &leafEntry<&f31F218<kamite::native::RealEnv>>},
    {"__si_type_info__tf", 0x31F238u, &callEntry<&f31F238<kamite::native::RealEnv>>},
    {"__si_type_info__dtor", 0x31F288u, &callEntry<&f31F288<kamite::native::RealEnv>>},
    {"__user_type_info__ctor", 0x31F2A8u, &leafEntry<&f31F2A8<kamite::native::RealEnv>>},
    {"__user_type_info__tf", 0x31F2C0u, &callEntry<&f31F2C0<kamite::native::RealEnv>>},
    {"__user_type_info__dtor", 0x31F310u, &callEntry<&f31F310<kamite::native::RealEnv>>},
    {"bad_typeid__dtor", 0x31F330u, &callEntry<&f31F330<kamite::native::RealEnv>>},
    {"bad_typeid__ctor", 0x31F360u, &leafEntry<&f31F360<kamite::native::RealEnv>>},
    {"bad_typeid__tf", 0x31F378u, &callEntry<&f31F378<kamite::native::RealEnv>>},
    {"bad_cast__dtor", 0x31F3C8u, &callEntry<&f31F3C8<kamite::native::RealEnv>>},
    {"bad_cast__ctor", 0x31F3F8u, &leafEntry<&f31F3F8<kamite::native::RealEnv>>},
    {"bad_cast__tf", 0x31F410u, &callEntry<&f31F410<kamite::native::RealEnv>>},
    {"__ne__C9type_infoRC9type_info", 0x31F460u, &callEntry<&f31F460<kamite::native::RealEnv>>},
    {"type_info_name", 0x31F480u, &leafEntry<&f31F480<kamite::native::RealEnv>>},
    {"type_info__ctor", 0x31F488u, &leafEntry<&f31F488<kamite::native::RealEnv>>},
    {"type_info__tf", 0x31F4A0u, &callEntry<&f31F4A0<kamite::native::RealEnv>>},
    {"before__C9type_infoRC9type_info", 0x31F4E0u, &callEntry<&f31F4E0<kamite::native::RealEnv>>},
    {"__throw_type_match_rtti", 0x31F508u, &callEntry<&f31F508<kamite::native::RealEnv>>},
    {"__is_pointer__FPv", 0x31F9D0u, &callEntry<&f31F9D0<kamite::native::RealEnv>>},
    {"__rtti_ptr", 0x31FA20u, &leafEntry<&f31FA20<kamite::native::RealEnv>>},
    {"__rtti_attr", 0x31FA40u, &leafEntry<&f31FA40<kamite::native::RealEnv>>},
    {"__rtti_func", 0x31FA68u, &leafEntry<&f31FA68<kamite::native::RealEnv>>},
    {"__rtti_ptmf", 0x31FA88u, &leafEntry<&f31FA88<kamite::native::RealEnv>>},
    {"__rtti_ptmd", 0x31FAA8u, &leafEntry<&f31FAA8<kamite::native::RealEnv>>},
    {"__rtti_array", 0x31FAC8u, &leafEntry<&f31FAC8<kamite::native::RealEnv>>},
    {"__dynamic_cast", 0x31FAE8u, &callEntry<&f31FAE8<kamite::native::RealEnv>>},
    {"__array_type_info__tf", 0x31FF50u, &callEntry<&f31FF50<kamite::native::RealEnv>>},
    {"__array_type_info__dtor", 0x31FFA0u, &callEntry<&f31FFA0<kamite::native::RealEnv>>},
    {"__ptmd_type_info__tf", 0x31FFC0u, &callEntry<&f31FFC0<kamite::native::RealEnv>>},
};
}
