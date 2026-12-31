// Written by tools/decomp (decomp.h): the decomp's C at 0x290000 to 0x29FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00290000.c

// cEmManage_constructSlot
template <class Env>
bool f290000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t result{};
    slot = static_cast<uint32_t>(c.arg(0));
    c.put32(slot, 0x0u);
    c.put32((slot + 0xCu), (-1));
    c.put32((slot + 0x4u), 0x0u);
    c.put32((slot + 0x8u), 0x0u);
    c.put8((slot + 0x10u), 0u);
    result = slot;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00290028.c

// cEmManage_clearSlot
template <class Env>
bool f290028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    slot = static_cast<uint32_t>(c.arg(0));
    c.put32((slot + 0xCu), (-1));
    c.put32((slot + 0x8u), 0x0u);
    c.put8((slot + 0x10u), 0u);
    c.put32(slot, 0x0u);
    c.put32((slot + 0x4u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/001bd178.c

// cEmManage_setSlot
template <class Env>
bool f290048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t em{};
    int32_t kind{};
    slot = static_cast<uint32_t>(c.arg(0));
    em = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    if (em == 0x0u)
    {
        goto done;
    }
    if (kind < (-1))
    {
        goto done;
    }
    if (c.u32((slot + 0x8u)) != 0x0u)
    {
        goto done;
    }
    if (c.s32((slot + 0xCu)) != (-1))
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((slot + 0x10u))) == 1)
    {
        goto done;
    }
    c.put32((slot + 0x8u), em);
    c.put32((slot + 0xCu), kind);
    c.put8((slot + 0x10u), 1u);
done:
    return c.leave();
}

// ---- src/cod/00290090.c

// cEmManage_construct
template <class Env>
bool f290090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    slot = self;
    i = 63;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x290000u, 0x2900C4u, {I(slot)}); // cEmManage_constructSlot
            slot = slot + 20u;
        }
        i = sub(i, 1);
    }
    c.put32((self + 0x500u), 0x0u);
    c.put32((self + 0x504u), 0x0u);
    c.putQuad((self + 0x520u), vf0);
    c.put32((self + 0x508u), 0);
    c.put32((self + 0x50Cu), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00290110.c

// cEmManage_reset
template <class Env>
bool f290110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t end{};
    uint32_t slot{};
    uint32_t special{};
    uint32_t d{};
    uint32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    end = (self + 0x500u);
    slot = self;
    for (;;)
    {
        {
            c.call(0x290028u, 0x290138u, {I(slot)}); // cEmManage_clearSlot
            slot = slot + 20u;
        }
        if (!(slot < end)) break;
        c.loop();
    }
    c.put32((self + 0x500u), 0x0u);
    c.put32((self + 0x504u), 0x0u);
    c.put32((self + 0x508u), 0);
    c.put32((self + 0x50Cu), 0);
    c.put32((self + 0x55Cu), 0);
    c.putF((self + 0x548u), 1.0f);
    c.call(0x31CFE0u, 0x29016Cu, {}); // irand
    t1 = static_cast<uint32_t>(c.v0());
    c.put8((self + 0x53Fu), static_cast<uint8_t>((remainder(t1, 5u))));
    special = (self + 0x574u);
    c.put8((self + 0x53Eu), 0);
    c.put8((self + 0x540u), 0);
    c.put8((self + 0x541u), 0);
    c.put32((self + 0x560u), 0x0u);
    c.put32((self + 0x564u), 0x0u);
    c.put32((self + 0x568u), 0x0u);
    c.put32((self + 0x56Cu), 0x0u);
    c.put32((self + 0x570u), 0x0u);
    c.put32((self + 0x588u), 0x0u);
    c.put32((self + 0x58Cu), 0x0u);
    c.put32((self + 0x590u), 0x0u);
    c.put32((self + 0x594u), 0x0u);
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + i * 4u) + 0x5ACu), 0x0u);
        }
        i = i + 1u;
    }
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32((special + i * 4u), 0x0u);
        }
        i = i + 1u;
    }
    c.put8((self + 0x518u), 0u);
    d = 0x754C38u;
    c.put8((d + 0x4u), 0u);
    c.put32((d + 0x8u), 0);
    c.put32((d + 0xCu), 0);
    c.put8((self + 0x5B5u), 0u);
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_00290230
template <class Env>
bool f290230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x290110u, 0x290240u, {I(self)}); // cEmManage_reset
done:
    return c.leave();
}

// ---- src/cod/enemy/cEmManage.c

// cEmManage_EntryEm
template <class Env>
bool f2905D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t kind{};
    uint32_t parent{};
    int32_t no{};
    uint32_t em{};
    uint32_t slot{};
    uint32_t list_{};
    uint32_t vt{};
    uint32_t result{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    parent = static_cast<uint32_t>(c.arg(3));
    if (data == 0x0u)
    {
        goto L1_ng;
    }
    if (kind < (-1))
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x290958u, 0x29061Cu, {I(self)}); // cEmManage_findFreeSlot
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no == (-1))
    {
        goto L1_ng;
    }
    c.call(0x1FE9B8u, 0x29063Cu, {I(0x5864E0u), I(c.s32(data))}); // cDataManager_isLoaded
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        c.call(0x1FE8A0u, 0x290658u, {I(0x5864E0u), I(c.s32(data)), I(0x754220u), I(1)}); // cDataManager_loadWait
    }
    c.call(0x1FEAA0u, 0x29066Cu, {I(0x5864E0u), I(c.s32(data)), I(c.s32((data + 0x28u))), I(c.s32((data + 0x2Cu)))}); // cDataManager_loadSeWait
    c.call(0x30FA98u, 0x290678u, {I(c.s32(data)), I(0xFFFF)}); // CreateObj
    t3 = static_cast<uint32_t>(c.v0());
    em = t3;
    if (em == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    slot = (self + static_cast<uint32_t>(no) * 20u);
    c.call(0x290048u, 0x2906A0u, {I(slot), I(em), I(kind)}); // cEmManage_setSlot
    if (slot != 0x0u)
    {
        list_ = (self + 0x500u);
        if (c.u32((list_ + 0x4u)) == 0x0u)
        {
            c.put32(list_, slot);
            c.put32(slot, 0x0u);
            c.put32((c.u32(list_) + 0x4u), 0x0u);
            c.put32((list_ + 0x4u), slot);
        }
        else
        {
            c.put32((c.u32((list_ + 0x4u)) + 0x4u), slot);
            c.put32(slot, c.u32((list_ + 0x4u)));
            c.put32((list_ + 0x4u), slot);
            c.put32((slot + 0x4u), 0x0u);
        }
    }
    c.put32((self + 0x508u), add(c.s32((self + 0x508u)), 1));
    c.call(0x290988u, 0x2906F4u, {I(self), I(kind)}); // cEmManage_countKind
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 1)
    {
        c.put32((self + 0x50Cu), add(c.s32((self + 0x50Cu)), 1));
    }
    c.put16((em + 0x640u), static_cast<uint16_t>(c.u8((data + 0x31u))));
    vt = c.u32((em + 0x214u));
    c.callAt(c.u32((vt + 0x9Cu)), 0x290730u, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x98u)))))), I(data), I(parent)});
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 0)
    {
        result = em;
        goto done;
    }
    c.call(0x290770u, 0x290744u, {I(self), I(em)}); // cEmManage_ReleaseEm
    L1_ng:;
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00290770.c

// cEmManage_ReleaseEm
template <class Env>
bool f290770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t em{};
    uint32_t slot{};
    int32_t kind{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t list_{};
    uint32_t slot_2{};
    uint32_t prev{};
    uint32_t next{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    em = static_cast<uint32_t>(c.arg(1));
    c.call(0x2956F0u, 0x290798u, {I(0x586AB0u), I(em)}); // func_002956F0
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((slot + 0x8u)) != em)
            {
                goto cont1;
            }
            c.call(0x2956A0u, 0x2907C4u, {I(0x586AB0u), I(em)}); // cEmSetParam_storeVital
            c.call(0x312708u, 0x2907CCu, {I(em)}); // ReleaseObj
            list_ = (self + 0x500u);
            slot_2 = slot;
            {
                if (slot_2 != 0x0u)
                {
                    prev = c.u32(slot_2);
                    next = c.u32((slot_2 + 0x4u));
                    if (prev == 0x0u)
                    {
                        c.put32(list_, next);
                    }
                    else
                    {
                        c.put32((prev + 0x4u), next);
                    }
                    if (next == 0x0u)
                    {
                        c.put32((list_ + 0x4u), prev);
                    }
                    else
                    {
                        c.put32(next, prev);
                    }
                }
            }
            kind = c.s32((slot + 0xCu));
            c.call(0x290028u, 0x290804u, {I(slot)}); // cEmManage_clearSlot
            c.call(0x290988u, 0x290810u, {I(self), I(kind)}); // cEmManage_countKind
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                c.put32((self + 0x50Cu), sub(c.s32((self + 0x50Cu)), 1));
            }
            c.put32((self + 0x508u), sub(c.s32((self + 0x508u)), 1));
            result = 1;
            goto done;
        }
        cont1:;
        slot = c.u32((slot + 0x4u));
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00290868.c

// cEmManage_GetEm
template <class Env>
bool f290868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t entryNo{};
    uint32_t slot{};
    uint32_t em{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    entryNo = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(entryNo) == 255)
    {
        result = 0x0u;
        goto done;
    }
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (static_cast<int32_t>(c.u16((em + 0x640u))) == static_cast<int32_t>(static_cast<uint16_t>(entryNo)))
            {
                result = em;
                c.loop();
                goto done;
            }
            slot = c.u32((slot + 0x4u));
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002908c0.c

// cEmManage_ReleaseEmAll
template <class Env>
bool f2908C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    uint32_t p{};
    uint32_t obj{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t next{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            next = c.u32((slot + 0x4u));
            c.call(0x290770u, 0x2908F4u, {I(self), I(c.u32((slot + 0x8u)))}); // cEmManage_ReleaseEm
            slot = next;
        }
    }
    p = c.u32((c.u32(0x754C58u) + 0x4u));
    once1 = 0u;
    for (;;)
    {
        if (!(p != c.u32((c.u32(0x754C58u) + 0x8u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            obj = c.u32(p);
            if (static_cast<int32_t>(c.u16((obj + 0x2FEu))) == 868)
            {
                c.call(0x312708u, 0x29092Cu, {I(obj)}); // ReleaseObj
            }
            p = p + 4u;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00276090.c

// cEmManage_findFreeSlot
template <class Env>
bool f290958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = self;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x40u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((slot + 0x10u))) == 0)
            {
                result = static_cast<int32_t>(i);
                goto done;
            }
            slot = slot + 20u;
        }
        i = i + 1u;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fab28.c

// cEmManage_countKind
template <class Env>
bool f290988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t slot{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    n = 0;
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((slot + 0xCu)) == kind)
            {
                n = add(n, 1);
            }
        }
        slot = c.u32((slot + 0x4u));
    }
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002909b8.c

// cEmManage_ChkActiveEm
template <class Env>
bool f2909B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t em{};
    uint32_t slot{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    em = static_cast<uint32_t>(c.arg(1));
    if (em == 0x0u)
    {
        result = 0;
        goto done;
    }
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((slot + 0x8u)) == em)
            {
                if (static_cast<int32_t>(c.u8((slot + 0x10u))) == 1)
                {
                    result = 1;
                    c.loop();
                    goto done;
                }
            }
            slot = c.u32((slot + 0x4u));
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00290a08.c

// cEmManage_GetTargetNear
template <class Env>
bool f290A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float dir{};
    float range{};
    float angle{};
    uint32_t skip{};
    uint32_t flag{};
    uint32_t slot{};
    uint32_t em{};
    uint32_t best{};
    uint32_t o{};
    uint32_t it{};
    uint32_t end{};
    float extra{};
    float dy{};
    float turn{};
    float dist{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_2{};
    int32_t t2{};
    int32_t id_2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t self_4{};
    uint32_t t7{};
    uint32_t self_5{};
    uint32_t t8{};
    uint32_t t9{};
    float x{};
    float t10{};
    float r{};
    uint32_t self_6{};
    uint32_t t11{};
    uint32_t self_7{};
    uint32_t t12{};
    uint32_t t13{};
    float t14{};
    uint32_t self_8{};
    uint32_t t15{};
    uint32_t self_9{};
    uint32_t t16{};
    uint32_t t17{};
    float t18{};
    float x_2{};
    float t19{};
    float r_2{};
    uint32_t self_10{};
    uint32_t t20{};
    uint32_t self_11{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t23{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t cur{};
    uint32_t t24{};
    uint32_t obj_3{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t25{};
    int32_t id_3{};
    int64_t in_2{};
    int32_t below_2{};
    int64_t t26{};
    int64_t f0{};
    int64_t off{};
    uint32_t s_{};
    uint32_t self_12{};
    uint32_t t27{};
    uint32_t self_13{};
    uint32_t t28{};
    uint32_t t29{};
    float t30{};
    float height{};
    uint32_t o_2{};
    uint8_t t31{};
    int64_t f{};
    float x_3{};
    float t32{};
    float r_3{};
    float t33{};
    float x_4{};
    float t34{};
    float r_4{};
    float x_5{};
    float t35{};
    float r_5{};
    float t36{};
    float x_6{};
    float t37{};
    float r_6{};
    int64_t f2{};
    int64_t noLine{};
    uint32_t d_3{};
    uint32_t s_3{};
    int32_t t38{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    dir = c.argF(0);
    range = c.argF(1);
    angle = c.argF(2);
    skip = static_cast<uint32_t>(c.arg(2));
    flag = static_cast<uint32_t>(c.arg(3));
    best = 0x0u;
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x40u);
    {
        c.putQuad(v_2, vf0);
    }
    d = (sp + 0x30u);
    s = pos;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 1.0f));
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (((em == 0x0u) || (em == skip)))
            {
                goto cont4;
            }
            obj = em;
            lo = 512;
            hi = 768;
            {
                id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                in = INT64_C(0);
                if (id >= lo)
                {
                    below = static_cast<int32_t>(id < hi);
                    in = static_cast<int64_t>(below);
                }
                t1 = in;
                goto end5;
            }
        end5:;
            if (!((t1 & INT64_C(255)) != 0))
            {
                goto cont4;
            }
            obj_2 = em;
            {
                id_2 = static_cast<int32_t>(c.u16((obj_2 + 0x2FEu)));
                t2 = static_cast<int32_t>(id_2 >= 640);
                goto end6;
            }
        end6:;
            if (t2 != 0)
            {
                goto cont4;
            }
            t6 = flag != 2u;
            if (t6 != 0)
            {
                self_2 = em;
                {
                    t3 = c.u32((self_2 + 0x214u));
                    goto end7;
                }
            end7:;
                self_3 = em;
                {
                    t4 = c.u32((self_3 + 0x214u));
                    goto end8;
                }
            end8:;
                c.callAt(c.u32((t3 + 0xCCu)), 0x290B24u, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t4 + 0xC8u))))))});
                t5 = static_cast<int32_t>(c.v0());
                t6 = t5 == 0;
            }
            if ((t6 != 0))
            {
                self_4 = em;
                {
                    t7 = c.u32((self_4 + 0x214u));
                    goto end9;
                }
            end9:;
                self_5 = em;
                {
                    t8 = c.u32((self_5 + 0x214u));
                    goto end10;
                }
            end10:;
                c.callAt(c.u32((t7 + 0x6Cu)), 0x290B40u, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t8 + 0x68u))))))});
                t9 = static_cast<uint32_t>(c.v0());
                dy = (fsub(c.f32((pos + 0x4u)), c.f32((t9 + 0x4u))));
                x = dy;
                {
                    if (flt(x, 0.0f))
                    {
                        r = fneg(x);
                    }
                    else
                    {
                        r = x;
                    }
                    t10 = r;
                    goto end11;
                }
            end11:;
                dy = t10;
                if (flt(1.5f, dy))
                {
                    goto cont4;
                }
            }
            extra = 0.0f;
            switch (c.s32((em + 0x564u)))
            {
                case 608:;
                case 612:;
                case 613:;
                extra = 4.0f;
                break;
                case 618:;
                extra = 8.0f;
                break;
            }
            self_6 = em;
            {
                t11 = c.u32((self_6 + 0x214u));
                goto end12;
            }
        end12:;
            self_7 = em;
            {
                t12 = c.u32((self_7 + 0x214u));
                goto end13;
            }
        end13:;
            c.callAt(c.u32((t11 + 0x6Cu)), 0x290BE0u, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t12 + 0x68u))))))});
            t13 = static_cast<uint32_t>(c.v0());
            c.call(0x1F7EB0u, 0x290BECu, {I(pos), I(t13)}); // capVu0MagnitudeSqXZ
            t14 = c.f0();
            dist = t14;
            if (flt((fmul((fadd(range, extra)), (fadd(range, extra)))), dist))
            {
                goto cont4;
            }
            self_8 = em;
            {
                t15 = c.u32((self_8 + 0x214u));
                goto end14;
            }
        end14:;
            self_9 = em;
            {
                t16 = c.u32((self_9 + 0x214u));
                goto end15;
            }
        end15:;
            c.callAt(c.u32((t15 + 0x6Cu)), 0x290C18u, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t16 + 0x68u))))))});
            t17 = static_cast<uint32_t>(c.v0());
            c.call(0x2DA038u, 0x290C34u, {I(pos), I(t17)}, {dir, 3.1415927f}); // Turn_dest
            t18 = c.f0();
            turn = t18;
            x_2 = turn;
            {
                if (flt(x_2, 0.0f))
                {
                    r_2 = fneg(x_2);
                }
                else
                {
                    r_2 = x_2;
                }
                t19 = r_2;
                goto end16;
            }
        end16:;
            turn = t19;
            if (flt(angle, turn))
            {
                goto cont4;
            }
            switch (c.s32((em + 0x564u)))
            {
                case 608:;
                case 612:;
                case 613:;
                case 618:;
                break;
                default:;
                if (((flag == 0u) || (flag == 2u)))
                {
                    self_10 = em;
                    {
                        t20 = c.u32((self_10 + 0x214u));
                        goto end17;
                    }
                end17:;
                    self_11 = em;
                    {
                        t21 = c.u32((self_11 + 0x214u));
                        goto end18;
                    }
                end18:;
                    c.callAt(c.u32((t20 + 0x6Cu)), 0x290CB0u, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t21 + 0x68u))))))});
                    t22 = static_cast<uint32_t>(c.v0());
                    d_2 = (sp + 0x40u);
                    s_2 = t22;
                    {
                        if (d_2 != s_2)
                        {
                            c.putF(d_2, c.f32(s_2));
                            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                        }
                    }
                    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.0f));
                    c.put32(sp, 0);
                    c.put32((sp + 0x8u), 0);
                    c.put32((sp + 0x10u), 0);
                    c.put32((sp + 0x18u), 0);
                    c.put32((sp + 0x20u), 1);
                    c.call(0x131E10u, 0x290D20u, {I((sp + 0x30u)), I((sp + 0x40u)), I(0x0u), I(0x0u), I(7), I(316), I(0x0u), I(0)}, {}, 5); // ChkLine
                    t23 = static_cast<int32_t>(c.v0());
                    if (t23 != 0)
                    {
                        goto cont4;
                    }
                }
                break;
            }
            best = em;
            angle = turn;
        }
        cont4:;
        slot = c.u32((slot + 0x4u));
    }
    end = c.u32((c.u32(0x754C58u) + 0x8u));
    it = c.u32((c.u32(0x754C58u) + 0x4u));
    once1 = 0u;
    for (;;)
    {
        if (!(it != end)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t24 = it;
            it = t24 + 4u;
            cur = t24;
            o = c.u32(cur);
            if ((c.s32((o + 0x250u)) & 0x8000) != 0)
            {
                continue;
            }
            if (c.s32((o + 0x250u)) < 0)
            {
                continue;
            }
            obj_3 = o;
            lo_2 = 768;
            hi_2 = 1280;
            {
                id_3 = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
                in_2 = INT64_C(0);
                if (id_3 >= lo_2)
                {
                    below_2 = static_cast<int32_t>(id_3 < hi_2);
                    in_2 = static_cast<int64_t>(below_2);
                }
                t25 = in_2;
                goto end20;
            }
        end20:;
            if (!((t25 & INT64_C(255)) != 0))
            {
                continue;
            }
            c.call(0x1B79E0u, 0x290DA8u, {I(o)}); // func_001B79E0
            t26 = static_cast<int64_t>(c.v0());
            if (t26 == INT64_C(0))
            {
                continue;
            }
            if (o == skip)
            {
                continue;
            }
            f0 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((o + 0x5B0u))));
            off = ((f0 >> 2) & INT64_C(1));
            if (off != INT64_C(0))
            {
                continue;
            }
            self_12 = o;
            {
                t27 = c.u32((self_12 + 0x214u));
                goto end21;
            }
        end21:;
            self_13 = o;
            {
                t28 = c.u32((self_13 + 0x214u));
                goto end22;
            }
        end22:;
            c.callAt(c.u32((t27 + 0x6Cu)), 0x290DE0u, {I((o + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t28 + 0x68u))))))});
            t29 = static_cast<uint32_t>(c.v0());
            s_ = t29;
            vf4 = c.quad(s_);
            c.putQuad((sp + 0x50u), vf4);
            c.call(0x1F7EB0u, 0x290DF8u, {I(pos), I((sp + 0x50u))}); // capVu0MagnitudeSqXZ
            t30 = c.f0();
            dist = t30;
            o_2 = o;
            {
                f = static_cast<int64_t>(static_cast<uint32_t>(c.s32((o_2 + 0x5B8u))));
                t31 = static_cast<uint8_t>(((f >> 10) & INT64_C(1)));
                goto end23;
            }
        end23:;
            if (static_cast<int32_t>(t31) == 1)
            {
                if (flt((fmul((fadd(range, range)), (fadd(range, range)))), dist))
                {
                    continue;
                }
                height = (fsub(c.f32((pos + 0x4u)), c.f32((sp + 0x54u))));
                x_3 = height;
                {
                    if (flt(x_3, 0.0f))
                    {
                        r_3 = fneg(x_3);
                    }
                    else
                    {
                        r_3 = x_3;
                    }
                    t32 = r_3;
                    goto end24;
                }
            end24:;
                height = t32;
                if (flt(1.5f, height))
                {
                    continue;
                }
                c.call(0x2DA038u, 0x290E78u, {I(pos), I((sp + 0x50u))}, {dir, 3.1415927f}); // Turn_dest
                t33 = c.f0();
                turn = t33;
                x_4 = turn;
                {
                    if (flt(x_4, 0.0f))
                    {
                        r_4 = fneg(x_4);
                    }
                    else
                    {
                        r_4 = x_4;
                    }
                    t34 = r_4;
                    goto end25;
                }
            end25:;
                turn = t34;
                if (flt((fmul(angle, 1.25f)), turn))
                {
                    continue;
                }
            }
            else
            {
                if (flt((fmul(range, range)), dist))
                {
                    continue;
                }
                height = (fsub(c.f32((pos + 0x4u)), c.f32((sp + 0x54u))));
                x_5 = height;
                {
                    if (flt(x_5, 0.0f))
                    {
                        r_5 = fneg(x_5);
                    }
                    else
                    {
                        r_5 = x_5;
                    }
                    t35 = r_5;
                    goto end26;
                }
            end26:;
                height = t35;
                if (flt(1.0f, height))
                {
                    continue;
                }
                c.call(0x2DA038u, 0x290F08u, {I(pos), I((sp + 0x50u))}, {dir, 3.1415927f}); // Turn_dest
                t36 = c.f0();
                turn = t36;
                x_6 = turn;
                {
                    if (flt(x_6, 0.0f))
                    {
                        r_6 = fneg(x_6);
                    }
                    else
                    {
                        r_6 = x_6;
                    }
                    t37 = r_6;
                    goto end27;
                }
            end27:;
                turn = t37;
                if (flt(angle, turn))
                {
                    continue;
                }
            }
            if (((flag == 0u) || (flag == 2u)))
            {
                f2 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((o + 0x5B8u))));
                noLine = ((f2 >> 7) & INT64_C(1));
                if (noLine == INT64_C(0))
                {
                    d_3 = (sp + 0x40u);
                    s_3 = (sp + 0x50u);
                    {
                        if (d_3 != s_3)
                        {
                            c.putF(d_3, c.f32(s_3));
                            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                        }
                    }
                    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.0f));
                    c.put32(sp, 0);
                    c.put32((sp + 0x8u), 0);
                    c.put32((sp + 0x10u), 0);
                    c.put32((sp + 0x18u), 0);
                    c.put32((sp + 0x20u), 1);
                    c.call(0x131E10u, 0x290FA8u, {I((sp + 0x30u)), I((sp + 0x40u)), I(0x0u), I(0x0u), I(7), I(316), I(0x0u), I(0)}, {}, 5); // ChkLine
                    t38 = static_cast<int32_t>(c.v0());
                    if (t38 != 0)
                    {
                        continue;
                    }
                }
            }
            best = o;
            angle = turn;
        }
    }
    result = best;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002894b8.c

// cEmManage_countEmNearerPlayer
template <class Env>
bool f2917F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t skip{};
    uint32_t slot{};
    uint32_t em{};
    int32_t count{};
    float refDist{};
    float refHeight{};
    float dist{};
    float height{};
    int32_t id{};
    int32_t tooHigh{};
    uint32_t t1{};
    float t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t4{};
    int32_t id_2{};
    int64_t in{};
    int32_t below{};
    uint32_t t5{};
    float t6{};
    uint32_t t7{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    skip = static_cast<uint32_t>(c.arg(1));
    count = 0;
    c.call(0x2DB6B0u, 0x291830u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x1F7EB0u, 0x29183Cu, {I(c.u32((t1 + 0xF0u))), I(c.u32((skip + 0xF0u)))}); // capVu0MagnitudeSqXZ
    t2 = c.f0();
    refDist = t2;
    c.call(0x2DB6B0u, 0x291844u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    refHeight = (fsub(c.f32((c.u32((t3 + 0xF0u)) + 0x4u)), c.f32((c.u32((skip + 0xF0u)) + 0x4u))));
    if (flt(refHeight, 0.0f))
    {
        refHeight = fneg(refHeight);
    }
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (em == 0x0u)
            {
                goto cont1;
            }
            if (em == skip)
            {
                goto cont1;
            }
            obj = em;
            lo = 512;
            hi = 768;
            {
                id_2 = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                in = INT64_C(0);
                if (id_2 >= lo)
                {
                    below = static_cast<int32_t>(id_2 < hi);
                    in = static_cast<int64_t>(below);
                }
                t4 = in;
                goto end2;
            }
        end2:;
            if ((t4 & INT64_C(255)) == INT64_C(0))
            {
                goto cont1;
            }
            id = static_cast<int32_t>(c.u16((em + 0x2FEu)));
            tooHigh = static_cast<int32_t>(id >= 640);
            if (tooHigh != 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u8((em + 0x617u))) != 0)
            {
                goto cont1;
            }
            c.call(0x2DB6B0u, 0x2918D4u, {}); // Getplayer
            t5 = static_cast<uint32_t>(c.v0());
            c.call(0x1F7EB0u, 0x2918E0u, {I(c.u32((t5 + 0xF0u))), I(c.u32((em + 0xF0u)))}); // capVu0MagnitudeSqXZ
            t6 = c.f0();
            dist = t6;
            c.call(0x2DB6B0u, 0x2918E8u, {}); // Getplayer
            t7 = static_cast<uint32_t>(c.v0());
            height = (fsub(c.f32((c.u32((t7 + 0xF0u)) + 0x4u)), c.f32((c.u32((em + 0xF0u)) + 0x4u))));
            if (flt(height, 0.0f))
            {
                height = fneg(height);
            }
            if (flt(dist, refDist))
            {
                if (flt(refHeight, 2.0f))
                {
                    if (flt(2.0f, height))
                    {
                        goto cont1;
                    }
                }
                count = add(count, 1);
            }
            else
            {
                if (!flt(2.0f, refHeight))
                {
                    goto cont1;
                }
                if (!flt(height, 2.0f))
                {
                    goto cont1;
                }
                count = add(count, 1);
            }
        }
        cont1:;
        slot = c.u32((slot + 0x4u));
    }
    result = count;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002919C0
template <class Env>
bool f2919C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t unused{};
    int32_t emNo{};
    uint32_t slot{};
    int32_t count{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t em{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    emNo = static_cast<int32_t>(c.arg(2));
    slot = c.u32((self + 0x500u));
    count = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (em != 0x0u)
            {
                if (c.s32((em + 0x564u)) == emNo)
                {
                    count = (add(count, 1));
                }
            }
            slot = c.u32((slot + 0x4u));
        }
    }
    result = count;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014a910.c

// cEmManage_ckEnemyActiveNear
template <class Env>
bool f2919F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float radius{};
    uint32_t slot{};
    uint32_t em{};
    float dist{};
    float range{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    float t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (em == 0x0u)
            {
                goto cont1;
            }
            obj = em;
            lo = 672;
            hi = 768;
            {
                id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                in = INT64_C(0);
                if (id >= lo)
                {
                    below = static_cast<int32_t>(id < hi);
                    in = static_cast<int64_t>(below);
                }
                t1 = in;
                goto end2;
            }
        end2:;
            if ((t1 & INT64_C(255)) != 0)
            {
                goto cont1;
            }
            if (((static_cast<int32_t>(c.u8((em + 0x2F4u))) != 1) && (static_cast<int32_t>(c.u8((em + 0x2F5u))) != 2)))
            {
                goto cont1;
            }
            c.call(0x1F7EB0u, 0x291A80u, {I(c.u32((em + 0xF0u))), I(pos)}); // capVu0MagnitudeSqXZ
            t2 = c.f0();
            dist = t2;
            range = (fmul(radius, radius));
            if (flt(dist, range))
            {
                result = 1;
                goto done;
            }
        }
        cont1:;
        slot = c.u32((slot + 0x4u));
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00290770.c

// cEmManage_ckEmNear
template <class Env>
bool f291AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t skip{};
    float radius{};
    uint32_t slot{};
    uint32_t em{};
    float dist{};
    float range{};
    int32_t tooHigh{};
    int32_t id{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    float t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    skip = static_cast<uint32_t>(c.arg(2));
    radius = c.argF(0);
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (em == 0x0u)
            {
                goto cont1;
            }
            if (em == skip)
            {
                goto cont1;
            }
            id = static_cast<int32_t>(c.u16((em + 0x2FEu)));
            if (id < 512)
            {
                goto cont1;
            }
            tooHigh = static_cast<int32_t>(id >= 592);
            if (tooHigh != 0)
            {
                goto cont1;
            }
            c.call(0x26ECC0u, 0x291B38u, {I(em)}); // Obj0000_IsSet_Field_16D0_Bit_1_26ECC0
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                goto cont1;
            }
            c.call(0x1F7EB0u, 0x291B4Cu, {I(c.u32((em + 0xF0u))), I(pos)}); // capVu0MagnitudeSqXZ
            t2 = c.f0();
            dist = t2;
            range = (fmul(radius, radius));
            if (flt(dist, range))
            {
                result = 1;
                goto done;
            }
        }
        cont1:;
        slot = c.u32((slot + 0x4u));
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00291b90.c

// cEmManage_SetEmAnger
template <class Env>
bool f291B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float dir{};
    float range{};
    float angle{};
    uint32_t slot{};
    uint32_t best{};
    float bestD{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t em{};
    float height{};
    float d{};
    float dy{};
    float t{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_2{};
    int32_t t2{};
    int32_t id_2{};
    float x{};
    float t3{};
    float r{};
    float t4{};
    float t5{};
    float x_2{};
    float t6{};
    float r_2{};
    uint32_t self_2{};
    uint32_t t7{};
    uint32_t self_3{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    dir = c.argF(0);
    range = c.argF(1);
    angle = c.argF(2);
    best = 0x0u;
    bestD = (fmul(range, range));
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            height = 2.0f;
            if (em == 0x0u)
            {
                goto cont1;
            }
            obj = em;
            lo = 512;
            hi = 768;
            {
                id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                in = INT64_C(0);
                if (id >= lo)
                {
                    below = static_cast<int32_t>(id < hi);
                    in = static_cast<int64_t>(below);
                }
                t1 = in;
                goto end2;
            }
        end2:;
            if ((t1 & INT64_C(255)) == INT64_C(0))
            {
                goto cont1;
            }
            obj_2 = em;
            {
                id_2 = static_cast<int32_t>(c.u16((obj_2 + 0x2FEu)));
                t2 = static_cast<int32_t>(id_2 >= 640);
                goto end3;
            }
        end3:;
            if (t2 != 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            dy = (fsub(c.f32((pos + 0x4u)), c.f32((c.u32((em + 0xF0u)) + 0x4u))));
            x = dy;
            {
                if (flt(x, 0.0f))
                {
                    r = fneg(x);
                }
                else
                {
                    r = x;
                }
                t3 = r;
                goto end4;
            }
        end4:;
            dy = t3;
            if (flt(height, dy))
            {
                goto cont1;
            }
            c.call(0x1F7EB0u, 0x291C74u, {I(pos), I(c.u32((em + 0xF0u)))}); // capVu0MagnitudeSqXZ
            t4 = c.f0();
            d = t4;
            if (flt((fmul(range, range)), d))
            {
                goto cont1;
            }
            c.call(0x2DA038u, 0x291CA8u, {I(pos), I(c.u32((em + 0xF0u)))}, {dir, 3.1415927f}); // Turn_dest
            t5 = c.f0();
            t = t5;
            x_2 = t;
            {
                if (flt(x_2, 0.0f))
                {
                    r_2 = fneg(x_2);
                }
                else
                {
                    r_2 = x_2;
                }
                t6 = r_2;
                goto end5;
            }
        end5:;
            t = t6;
            if (flt(angle, t))
            {
                goto cont1;
            }
            self_2 = em;
            {
                t7 = c.u32((self_2 + 0x214u));
                goto end6;
            }
        end6:;
            self_3 = em;
            {
                t8 = c.u32((self_3 + 0x214u));
                goto end7;
            }
        end7:;
            c.callAt(c.u32((t7 + 0xC4u)), 0x291CE0u, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t8 + 0xC0u))))))});
            t9 = static_cast<int32_t>(c.v0());
            if (t9 == 0)
            {
                goto cont1;
            }
            if (fle(d, bestD))
            {
                bestD = d;
                best = em;
            }
        }
        cont1:;
        slot = c.u32((slot + 0x4u));
    }
    result = best;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/291D48.c

// func_00291D48
template <class Env>
bool f291D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    uint32_t em{};
    int32_t dark{};
    uint32_t flags{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    dark = 0;
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        {
            em = c.u32((slot + 0x8u));
            if (em == 0x0u)
            {
                goto cont1;
            }
            if (((((((c.s32((em + 0x564u)) >= 544) && (c.s32((em + 0x564u)) <= 547)) || (c.s32((em + 0x564u)) == 521)) || (c.s32((em + 0x564u)) == 608)) || (c.s32((em + 0x564u)) == 611)) || (c.s32((em + 0x564u)) == 614)))
            {
                dark = 1;
                break;
            }
        }
        cont1:;
        slot = c.u32((slot + 0x4u));
        c.loop();
    }
    if ((((static_cast<int32_t>(c.u16(0x747A50u)) >= 64) && (static_cast<int32_t>(c.u16(0x747A50u)) < 70)) || ((static_cast<int32_t>(c.u16(0x747A50u)) >= 76) && (static_cast<int32_t>(c.u16(0x747A50u)) < 80))))
    {
        dark = 0;
    }
    flags = c.u32((c.u32(0x569B70u) + 0x14u));
    if ((flags & 0x80000000u) != 0)
    {
        if (static_cast<int32_t>(c.u8((self + 0x518u))) != 0)
        {
            goto done;
        }
        c.call(0x306528u, 0x291E30u, {I(0), I(9), I(0x0u), I(0x0u), I(1), I(0xFFFFFFFFu)}); // SetEffect
        c.put8(0x754C3Cu, 1u);
        c.put32(0x754C44u, 0);
        c.put32(0x754C40u, 0);
        c.call(0x2D8A10u, 0x291E58u, {I(0x604700u), I(1)}); // cWorldLight_loadPreset
        c.put8((self + 0x518u), 1u);
    }
    else
    {
        if ((flags & 0x40000000u) != 0)
        {
            if (static_cast<int32_t>(c.u8((self + 0x518u))) == 0)
            {
                goto done;
            }
            c.call(0x306528u, 0x291E98u, {I(0), I(10), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            c.put8(0x754C3Cu, 0u);
            c.put32(0x754C44u, 0);
            c.put32(0x754C40u, 0);
            c.call(0x2D8A10u, 0x291EBCu, {I(0x604700u), I(0)}); // cWorldLight_loadPreset
            c.put8((self + 0x518u), 0u);
        }
        else
        {
            if ((c.s32(0x747A84u) & 0x20000000) != 0)
            {
                c.put8((self + 0x518u), 0u);
            }
            else
            {
                if (static_cast<int32_t>(c.u8((self + 0x518u))) != 0)
                {
                    if (dark != 0)
                    {
                        goto done;
                    }
                    c.put8((self + 0x518u), 0u);
                    c.call(0x306200u, 0x291F04u, {I(0x0u), I(1), I(2)}); // KillEffect
                    c.call(0x306528u, 0x291F24u, {I(0), I(10), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                    c.put8(0x754C3Cu, 0u);
                    c.put32(0x754C44u, 60);
                    c.put32(0x754C40u, 60);
                    c.call(0x2D8E18u, 0x291F50u, {I(0x604700u), I(0), I16(60)}); // cWorldLight_startFade
                }
                else
                {
                    if (dark != 0)
                    {
                        c.put8((self + 0x518u), 1u);
                        c.call(0x306528u, 0x291F84u, {I(0), I(9), I(0x0u), I(0x0u), I(1), I(0xFFFFFFFFu)}); // SetEffect
                        c.put8(0x754C3Cu, 1u);
                        c.put32(0x754C44u, 0);
                        c.put32(0x754C40u, 0);
                        c.call(0x2D8408u, 0x291FACu, {I(0x604700u), I(1)}); // cWorldLight_Light_curent_set
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001a80f8.c

// cEmManage_DarkWorldCk
template <class Env>
bool f291FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8((self + 0x518u))) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00291FD8
template <class Env>
bool f291FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(0 < c.s32((self + 0x530u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_00291FE8
template <class Env>
bool f291FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t wait{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    wait = static_cast<int32_t>(c.arg(2));
    d = (self + 0x520u);
    s = pos;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put32((self + 0x530u), wait);
done:
    return c.leave();
}

// ---- src/cod/00292018.c

// func_00292018
template <class Env>
bool f292018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t wait{};
    self = static_cast<uint32_t>(c.arg(0));
    wait = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x510u)) < wait)
    {
        c.put32((self + 0x510u), wait);
    }
done:
    return c.leave();
}

// ---- src/cod/00292030.c

// cEmManage_SetSlotWait
template <class Env>
bool f292030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t wait{};
    self = static_cast<uint32_t>(c.arg(0));
    wait = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x514u)) < wait)
    {
        c.put32((self + 0x514u), wait);
    }
done:
    return c.leave();
}

// ---- src/cod/00292048.c

// func_00292048
template <class Env>
bool f292048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t request{};
    int32_t b{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    request = static_cast<int32_t>(c.arg(1));
    if (request < 2304)
    {
        result = request;
        goto done;
    }
    if (request < 2368)
    {
        result = 986;
        goto done;
    }
    b = static_cast<int32_t>(request < 2816);
    if (request < 2560)
    {
        switch (request)
        {
            case 2496:;
            result = 2496;
            goto done;
            case 2498:;
            result = 988;
            goto done;
        }
        result = request;
        c.loop();
        goto done;
    }
    if (b != 0)
    {
        result = 987;
        goto done;
    }
    result = 0xFFFF;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002920b0.c

// func_002920B0
template <class Env>
bool f2920B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t item{};
    uint32_t n{};
    uint32_t i{};
    int32_t skill{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t3{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t5{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t7{};
    uint32_t t8{};
    [[maybe_unused]] uint32_t once4{};
    int32_t t9{};
    uint32_t t10{};
    [[maybe_unused]] uint32_t once5{};
    int32_t t11{};
    uint32_t t12{};
    [[maybe_unused]] uint32_t once6{};
    int32_t t13{};
    uint32_t t14{};
    [[maybe_unused]] uint32_t once7{};
    int32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    int32_t result{};
    item = 984;
    n = 0u;
    switch (static_cast<int32_t>(c.u8(0x747A51u)))
    {
        case 1:;
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 6u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                skill = c.s32((0x3C0490u + i * 4u));
                c.call(0x1FAF58u, 0x292138u, {I(0x569B70u), I(skill)}); // cCoreSave_getSkill
                t1 = static_cast<int32_t>(c.v0());
                if (t1 < 0)
                {
                    t2 = n;
                    n = t2 + 1u;
                    c.put32((sp + t2 * 4u), skill);
                }
            }
            i = i + 1u;
        }
        break;
        case 2:;
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 4u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                skill = c.s32((0x3C04A8u + i * 4u));
                c.call(0x1FAF58u, 0x292188u, {I(0x569B70u), I(skill)}); // cCoreSave_getSkill
                t3 = static_cast<int32_t>(c.v0());
                if (t3 < 0)
                {
                    t4 = n;
                    n = t4 + 1u;
                    c.put32((sp + t4 * 4u), skill);
                }
            }
            i = i + 1u;
        }
        break;
        case 3:;
        i = 0u;
        once2 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                skill = c.s32((0x3C04B8u + i * 4u));
                c.call(0x1FAF58u, 0x2921D8u, {I(0x569B70u), I(skill)}); // cCoreSave_getSkill
                t5 = static_cast<int32_t>(c.v0());
                if (t5 < 0)
                {
                    t6 = n;
                    n = t6 + 1u;
                    c.put32((sp + t6 * 4u), skill);
                }
            }
            i = i + 1u;
        }
        break;
        case 4:;
        i = 0u;
        once3 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                skill = c.s32((0x3C04D0u + i * 4u));
                c.call(0x1FAF58u, 0x292228u, {I(0x569B70u), I(skill)}); // cCoreSave_getSkill
                t7 = static_cast<int32_t>(c.v0());
                if (t7 < 0)
                {
                    t8 = n;
                    n = t8 + 1u;
                    c.put32((sp + t8 * 4u), skill);
                }
            }
            i = i + 1u;
        }
        break;
        case 5:;
        i = 0u;
        once4 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                skill = c.s32((0x3C04E8u + i * 4u));
                c.call(0x1FAF58u, 0x292278u, {I(0x569B70u), I(skill)}); // cCoreSave_getSkill
                t9 = static_cast<int32_t>(c.v0());
                if (t9 < 0)
                {
                    t10 = n;
                    n = t10 + 1u;
                    c.put32((sp + t10 * 4u), skill);
                }
            }
            i = i + 1u;
        }
        break;
        case 6:;
        i = 0u;
        once5 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once5 != 0u) c.loop();
            once5 = 1u;
            {
                skill = c.s32((0x3C0500u + i * 4u));
                c.call(0x1FAF58u, 0x2922C8u, {I(0x569B70u), I(skill)}); // cCoreSave_getSkill
                t11 = static_cast<int32_t>(c.v0());
                if (t11 < 0)
                {
                    t12 = n;
                    n = t12 + 1u;
                    c.put32((sp + t12 * 4u), skill);
                }
            }
            i = i + 1u;
        }
        break;
        case 7:;
        i = 0u;
        once6 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once6 != 0u) c.loop();
            once6 = 1u;
            {
                skill = c.s32((0x3C0518u + i * 4u));
                c.call(0x1FAF58u, 0x292318u, {I(0x569B70u), I(skill)}); // cCoreSave_getSkill
                t13 = static_cast<int32_t>(c.v0());
                if (t13 < 0)
                {
                    t14 = n;
                    n = t14 + 1u;
                    c.put32((sp + t14 * 4u), skill);
                }
            }
            i = i + 1u;
        }
        break;
        case 8:;
        i = 0u;
        once7 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once7 != 0u) c.loop();
            once7 = 1u;
            {
                skill = c.s32((0x3C0530u + i * 4u));
                c.call(0x1FAF58u, 0x292368u, {I(0x569B70u), I(skill)}); // cCoreSave_getSkill
                t15 = static_cast<int32_t>(c.v0());
                if (t15 < 0)
                {
                    t16 = n;
                    n = t16 + 1u;
                    c.put32((sp + t16 * 4u), skill);
                }
            }
            i = i + 1u;
        }
        break;
    }
    if (n != 0u)
    {
        c.call(0x31CFE0u, 0x292398u, {}); // irand
        t17 = static_cast<uint32_t>(c.v0());
        skill = c.s32((sp + (remainder(t17, n)) * 4u));
        item = (add(skill, 2560));
    }
    result = item;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002923e8.c

// cEmManage_CreateItem
template <class Env>
bool f2923E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t kind{};
    uint32_t mode{};
    uint32_t obj{};
    int32_t request{};
    int32_t chance{};
    uint32_t limit{};
    int32_t pick{};
    float r{};
    int32_t t1{};
    uint32_t result{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    uint32_t t12{};
    int32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    float t17{};
    float t18{};
    int32_t t19{};
    int32_t t20{};
    uint32_t t21{};
    int32_t t22{};
    float t23{};
    uint32_t s_{};
    uint32_t t24{};
    uint32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    float t29{};
    float t30{};
    float t31{};
    float t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t self_2{};
    uint32_t t35{};
    uint32_t self_3{};
    uint32_t t36{};
    uint32_t s__2{};
    uint32_t self_4{};
    uint32_t t37{};
    uint32_t self_5{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t d{};
    uint32_t s{};
    float t41{};
    uint32_t t42{};
    uint32_t t43{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    mode = static_cast<uint32_t>(c.arg(3));
    obj = 0x0u;
    request = kind;
    c.call(0x292048u, 0x292434u, {I(self), I(request)}); // func_00292048
    t1 = static_cast<int32_t>(c.v0());
    kind = t1;
    if (kind == 2496)
    {
        c.call(0x292C28u, 0x292450u, {I(self), I(pos)}); // func_00292C28
        result = 0x0u;
        goto done;
    }
    t3 = kind == 976;
    if (t3 != 0)
    {
        c.call(0x1FA010u, 0x29246Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 >= 3;
    }
    t5 = (t3 != 0);
    if (t5 != 0)
    {
        c.call(0x31CFE0u, 0x292480u, {}); // irand
        t4 = static_cast<uint32_t>(c.v0());
        t5 = (t4 & 1u) != 0;
    }
    if ((t5 != 0))
    {
        kind = 977;
    }
    if (kind == 0xFFFF)
    {
        chance = (mul(c.s32((self + 0x534u)), 10));
        c.call(0x1FA010u, 0x2924B0u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t6 = static_cast<int32_t>(c.v0());
        switch (t6)
        {
            case 1:;
            default:;
            chance = toInt(toFloat(chance));
            break;
            case 2:;
            chance = toInt(fmul(toFloat(chance), 0.9f));
            break;
            case 3:;
            chance = toInt(fmul(toFloat(chance), 0.8f));
            break;
            case 4:;
            chance = toInt(fmul(toFloat(chance), 0.8f));
            break;
            case 5:;
            chance = toInt(fmul(toFloat(chance), 0.65f));
            break;
        }
        limit = 0x32u;
        {
            c.call(0x1FA678u, 0x292584u, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
            t8 = static_cast<int32_t>(c.v0());
            t7 = static_cast<int32_t>(t8 == 2);
            goto end1;
        }
    end1:;
        t11 = !(t7 != 0);
        if (t11 != 0)
        {
            t10 = static_cast<int32_t>(c.u16(0x5CAC94u)) >= 4;
            if (t10 == 0)
            {
                c.call(0x1FA678u, 0x2925A8u, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
                t9 = static_cast<int32_t>(c.v0());
                t10 = t9 == 0;
            }
            t11 = (t10 != 0);
        }
        if ((t11 != 0))
        {
            limit = 0x28u;
        }
        t13 = mode != 2u;
        if (t13 != 0)
        {
            c.call(0x31CFE0u, 0x2925C8u, {}); // irand
            t12 = static_cast<uint32_t>(c.v0());
            t13 = static_cast<uint32_t>(chance) < (remainder(t12, limit));
        }
        if ((t13 != 0))
        {
            c.put32((self + 0x534u), add(c.s32((self + 0x534u)), 1));
            c.call(0x31CFE0u, 0x2925F4u, {}); // irand
            t14 = static_cast<uint32_t>(c.v0());
            if ((t14 & 3u) != 0)
            {
                result = 0x0u;
                goto done;
            }
            pick = (mode != 0u ? 964 : 982);
            c.call(0x30FA98u, 0x292614u, {I(pick), I(0xFFFF)}); // CreateObj
            t15 = static_cast<uint32_t>(c.v0());
            obj = t15;
        }
        c.put32((self + 0x534u), 0);
    }
    else
    {
        if (kind != 2497)
        {
            c.call(0x30FA98u, 0x292630u, {I(kind), I(0xFFFF)}); // CreateObj
            t16 = static_cast<uint32_t>(c.v0());
            obj = t16;
            switch (kind)
            {
                case 986:;
                case 987:;
                case 988:;
                c.put32((obj + 0x560u), request);
                break;
            }
        }
    }
    if (obj == 0x0u)
    {
        pick = 961;
        c.call(0x31D000u, 0x292658u, {}); // fRand0_1
        t17 = c.f0();
        r = t17;
        if (fle(0.5f, r))
        {
            pick = 992;
        }
        if (fle(0.85f, r))
        {
            pick = 994;
        }
        if (fle(0.9f, r))
        {
            pick = 991;
        }
        if (pick == 961)
        {
            c.call(0x31D000u, 0x2926C8u, {}); // fRand0_1
            t18 = c.f0();
            r = t18;
            if (fle(0.55f, r))
            {
                pick = 968;
            }
            if (fle(0.85f, r))
            {
                pick = 977;
            }
            if (fle(0.95f, r))
            {
                pick = 976;
            }
            t20 = pick == 976;
            if (t20 != 0)
            {
                c.call(0x1FA010u, 0x292730u, {I(0x569B70u)}); // cCoreSave_getGameLevel
                t19 = static_cast<int32_t>(c.v0());
                t20 = t19 >= 3;
            }
            t22 = (t20 != 0);
            if (t22 != 0)
            {
                c.call(0x31CFE0u, 0x292744u, {}); // irand
                t21 = static_cast<uint32_t>(c.v0());
                t22 = (t21 & 1u) != 0;
            }
            if ((t22 != 0))
            {
                pick = 977;
            }
        }
        if (pick == 992)
        {
            c.call(0x31D000u, 0x292764u, {}); // fRand0_1
            t23 = c.f0();
            r = t23;
            if (fle(0.75f, r))
            {
                pick = 993;
            }
            if (fle(0.95f, r))
            {
                pick = 990;
            }
        }
        if (pick == 991)
        {
            s_ = pos;
            vf4 = c.quad(s_);
            c.putQuad(sp, vf4);
            c.call(0x291010u, 0x2927E4u, {I(self), I(sp), I(0x0u), I(1), I(0)}, {0.0f, 25.0f, 3.1415927f}); // func_00291010
            t24 = static_cast<uint32_t>(c.v0());
            if (t24 == 0x0u)
            {
                c.call(0x31CFE0u, 0x2927F4u, {}); // irand
                t25 = static_cast<uint32_t>(c.v0());
                pick = ((t25 & 1u) != 0 ? 992 : 968);
            }
        }
        t28 = static_cast<int32_t>(c.u16(0x5CAC94u)) >= 4;
        if (t28 != 0)
        {
            {
                c.call(0x1FA678u, 0x29281Cu, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
                t27 = static_cast<int32_t>(c.v0());
                t26 = static_cast<int32_t>(t27 == 2);
                goto end2;
            }
        end2:;
            t28 = !(t26 != 0);
        }
        if ((t28 != 0))
        {
            c.call(0x31D000u, 0x292830u, {}); // fRand0_1
            t29 = c.f0();
            if (fle(0.8f, t29))
            {
                c.call(0x31D000u, 0x292858u, {}); // fRand0_1
                t30 = c.f0();
                r = t30;
                pick = 961;
                if (fle(0.55f, r))
                {
                    pick = 968;
                }
                if (fle(0.85f, r))
                {
                    pick = 977;
                }
                if (fle(0.95f, r))
                {
                    pick = 976;
                }
            }
        }
        else
        {
            if (mode != 0u)
            {
                c.call(0x31D000u, 0x2928D0u, {}); // fRand0_1
                t31 = c.f0();
                r = t31;
                if (kind == 2497)
                {
                    if (fle(0.75f, r))
                    {
                        pick = 963;
                    }
                }
                else
                {
                    if (fle(0.75f, r))
                    {
                        pick = 964;
                    }
                }
            }
            else
            {
                c.call(0x31D000u, 0x29292Cu, {}); // fRand0_1
                t32 = c.f0();
                r = t32;
                if (fle(0.8f, r))
                {
                    pick = 983;
                }
                if (fle(0.95f, r))
                {
                    pick = 984;
                }
            }
        }
        if (c.s32((self + 0x5A8u)) == pick)
        {
            c.call(0x31CFE0u, 0x292980u, {}); // irand
            t33 = static_cast<uint32_t>(c.v0());
            pick = ((t33 & 1u) != 0 ? 961 : 968);
        }
        c.call(0x30FA98u, 0x292998u, {I(pick), I(0xFFFF)}); // CreateObj
        t34 = static_cast<uint32_t>(c.v0());
        obj = t34;
        c.put32((self + 0x5A8u), pick);
    }
    if (obj == 0x0u)
    {
        result = 0x0u;
        c.loop();
        goto done;
    }
    self_2 = obj;
    {
        t35 = c.u32((self_2 + 0x214u));
        goto end3;
    }
end3:;
    self_3 = obj;
    {
        t36 = c.u32((self_3 + 0x214u));
        goto end4;
    }
end4:;
    c.callAt(c.u32((t35 + 0x44u)), 0x2929B8u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t36 + 0x40u))))))});
    s__2 = pos;
    vf4 = c.quad(s__2);
    c.putQuad(sp, vf4);
    c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 0.5f));
    self_4 = obj;
    {
        t37 = c.u32((self_4 + 0x214u));
        goto end5;
    }
end5:;
    self_5 = obj;
    {
        t38 = c.u32((self_5 + 0x214u));
        goto end6;
    }
end6:;
    c.callAt(c.u32((t37 + 0x74u)), 0x2929F0u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t38 + 0x70u)))))), I(sp)});
    if (static_cast<int32_t>(c.u16((obj + 0x2FEu))) == 956)
    {
        t40 = (obj + 0x100u);
        c.call(0x2DB6B0u, 0x292A08u, {}); // Getplayer
        t39 = static_cast<uint32_t>(c.v0());
        d = t40;
        s = (t39 + 0x100u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.putF((obj + 0x104u), fadd(c.f32((obj + 0x104u)), 3.1415927f));
        c.call(0x1F7D48u, 0x292A54u, {}, {c.f32((obj + 0x104u))}); // Adjust_theta
        t41 = c.f0();
        c.putF((obj + 0x104u), t41);
    }
    else
    {
        t43 = (obj + 0x100u);
        c.call(0x2DB6B0u, 0x292A64u, {}); // Getplayer
        t42 = static_cast<uint32_t>(c.v0());
        d_2 = t43;
        s_2 = (t42 + 0x100u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
    }
    c.call(0x149EB8u, 0x292A94u, {I(obj)}); // cModel_calcParts
    c.call(0x2CBA48u, 0x292ABCu, {I(0x5FEE00u), I(0), I16(250), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    result = obj;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014a910.c

// cEmManage_pickStandInEm
template <class Env>
bool f292AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint32_t i{};
    int32_t id{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x28FE58u, 0x292BF8u, {I(0x5864E0u)}); // cDataManager_countReady
        t1 = static_cast<int32_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t1))) break;
        c.loop();
        {
            c.call(0x28FED8u, 0x292B20u, {I(0x5864E0u), I(i)}); // cDataManager_getReadyKind
            t2 = static_cast<int32_t>(c.v0());
            id = t2;
            switch (id)
            {
                case 514:;
                case 520:;
                case 632:;
                if (out != 0x0u)
                {
                    c.put32(out, id);
                    c.put32((out + 0x28u), 527);
                }
                result = 527;
                goto done;
                case 519:;
                case 525:;
                case 624:;
                if (out != 0x0u)
                {
                    c.put32(out, id);
                    c.put32((out + 0x28u), 528);
                }
                result = 528;
                goto done;
                case 541:;
                case 630:;
                if (out != 0x0u)
                {
                    c.put32(out, id);
                    c.put32((out + 0x28u), 550);
                }
                result = 550;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0xFFFF;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014fa60.c

// func_00292C28
template <class Env>
bool f292C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t dst{};
    uint32_t target{};
    float angle{};
    int32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    float t3{};
    uint32_t t4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    dst = (sp + 0x10u);
    c.putQuad((sp + 0x10u), vf0);
    c.put8((sp + 0x31u), 0xFFu);
    c.call(0x292AF0u, 0x292C54u, {I(self), I(sp)}); // cEmManage_pickStandInEm
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0xFFFF)
    {
        result = 0x0u;
        goto done;
    }
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x2DB6B0u, 0x292C6Cu, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    target = c.u32((t2 + 0xF0u));
    c.putQuad((sp + 0x60u), vf0);
    vf4 = c.quad(target);
    vf5 = c.quad(pos);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x60u), vf4);
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    c.call(0x1F8180u, 0x292CB4u, {}, {c.f32((sp + 0x50u)), c.f32((sp + 0x58u))}); // capVu0Atan2
    t3 = c.f0();
    angle = t3;
    if (dst != pos)
    {
        c.putF((sp + 0x10u), c.f32(pos));
        c.putF((sp + 0x14u), c.f32((pos + 0x4u)));
        c.putF((sp + 0x18u), c.f32((pos + 0x8u)));
    }
    c.putF((sp + 0x20u), angle);
    c.put32((sp + 0x24u), 0x44000000u);
    c.put8((sp + 0x30u), 8u);
    c.put32((sp + 0x2Cu), 0);
    c.call(0x2905D0u, 0x292D04u, {I(0x5864F0u), I(sp), I(0), I(0x0u)}); // cEmManage_EntryEm
    t4 = static_cast<uint32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014a038.c

// cEmManage_damageEma2Near
template <class Env>
bool f292D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t slot{};
    uint32_t em{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (em == 0x0u)
            {
                goto cont1;
            }
            c.call(0x3A5678u, 0x292D64u, {I(0x44A7A8u), I(c.u32((em + 0x4ACu)))}); // func_003A5678
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            c.call(0x1F7EB0u, 0x292D84u, {I(c.u32((em + 0xF0u))), I(pos)}); // capVu0MagnitudeSqXZ
            t2 = c.f0();
            if (flt(4.0f, t2))
            {
                goto cont1;
            }
            c.call(0x288F00u, 0x292D9Cu, {I(em)}); // cEma2_setDamage
        }
        cont1:;
        slot = c.u32((slot + 0x4u));
    }
done:
    return c.leave();
}

// cEmManage_findEma2Near
template <class Env>
bool f292DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float radius{};
    uint32_t slot{};
    uint32_t em{};
    float dist{};
    float range{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    float t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (em == 0x0u)
            {
                goto cont1;
            }
            c.call(0x3A5678u, 0x292E14u, {I(0x44A7A8u), I(c.u32((em + 0x4ACu)))}); // func_003A5678
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            c.call(0x1F7EB0u, 0x292E34u, {I(c.u32((em + 0xF0u))), I(pos)}); // capVu0MagnitudeSqXZ
            t2 = c.f0();
            dist = t2;
            range = (fmul(radius, radius));
            if (flt(range, dist))
            {
                goto cont1;
            }
            result = em;
            goto done;
        }
        cont1:;
        slot = c.u32((slot + 0x4u));
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00292e80.c

// cEmManage_setBigHitEff
template <class Env>
bool f292E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A30u) & 2048) == 0)
    {
        c.call(0x292F08u, 0x292EA8u, {I(self)}); // cEmManage_CkBigHitEffWait
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.call(0x306528u, 0x292ED0u, {I(0), I(15), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            c.call(0x292EF0u, 0x292EDCu, {I(self), I(2)}); // cEmManage_SetBigHitEffWait
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00292ef0.c

// cEmManage_SetBigHitEffWait
template <class Env>
bool f292EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t wait{};
    self = static_cast<uint32_t>(c.arg(0));
    wait = static_cast<int32_t>(c.arg(1));
    if (static_cast<int32_t>(c.s8((self + 0x538u))) < wait)
    {
        c.put8((self + 0x538u), static_cast<int8_t>(wait));
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// cEmManage_CkBigHitEffWait
template <class Env>
bool f292F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((self + 0x538u))) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_00292F18
template <class Env>
bool f292F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((self + 0x539u))) != 0)
    {
        result = 0;
        goto done;
    }
    c.put8((self + 0x539u), 15);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/enemy/cEmManage.c

// cEmManage_GetSpeedRate
template <class Env>
bool f292F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (fmul(c.f32((self + 0x548u)), c.f32(0x747A14u)));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0028fe28.c

// func_00292F68
template <class Env>
bool f292F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00288f00.c

// func_00292F70
template <class Env>
bool f292F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t playerPos{};
    float dist{};
    float turn{};
    float amount{};
    uint32_t sideCopy{};
    uint32_t t1{};
    float t2{};
    uint32_t t3{};
    uint32_t t4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x292F90u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x1F7EB0u, 0x292F9Cu, {I(c.u32((t1 + 0xF0u))), I(pos)}); // capVu0MagnitudeSqXZ
    t2 = c.f0();
    dist = t2;
    if (flt(dist, 3.2399998f))
    {
        goto done;
    }
    if (flt(25.0f, dist))
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x292FE4u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    playerPos = c.u32((t3 + 0xF0u));
    c.call(0x2DB6B0u, 0x292FECu, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    c.call(0x2DA038u, 0x293008u, {I(playerPos), I(pos)}, {c.f32((t4 + 0x104u)), 3.1415927f}); // Turn_dest
    t5 = c.f0();
    turn = t5;
    sideCopy = sp;
    amount = turn;
    c.putF(sp, turn);
    if (flt(turn, 0.0f))
    {
        amount = fneg(turn);
    }
    if (flt(amount, 0.7853982f))
    {
        goto done;
    }
    if (flt(2.3561945f, amount))
    {
        c.put32((self + 0x550u), 2);
        goto done;
    }
    if (flt(0.0f, c.f32(sideCopy)))
    {
        c.put32((self + 0x554u), 2);
    }
    else
    {
        c.put32((self + 0x558u), 2);
    }
done:
    return c.leave();
}

// ---- src/cod/000293.c

// cEmManage_getNextNo
template <class Env>
bool f2930A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = c.s32((self + 0x55Cu));
    c.put32((self + 0x55Cu), (add(no, 1)));
    result = no;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj293_SetByte_53A_2
template <class Env>
bool f2930B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x53Au), 2);
done:
    return c.leave();
}

// cEmManage_SetPlBombHit
template <class Env>
bool f2930D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x53Bu), 60);
done:
    return c.leave();
}

// cEmManage_CkPlBombHit
template <class Env>
bool f2930E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((self + 0x53Bu))) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage_SetPlCatched
template <class Env>
bool f2930F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x53Cu), 2);
done:
    return c.leave();
}

// cEmManage_CkPlCatched
template <class Env>
bool f293100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((self + 0x53Cu))) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage_SetPlSorry
template <class Env>
bool f293110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x53Du), 2);
done:
    return c.leave();
}

// cEmManage_CkPlSorry
template <class Env>
bool f293120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((self + 0x53Du))) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage_getTop
template <class Env>
bool f293130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x500u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00293138.c

// func_00293138
template <class Env>
bool f293138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x170u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float yaw{};
    uint32_t held{};
    int32_t result{};
    int32_t t1{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t3{};
    uint32_t v_5{};
    uint32_t m{};
    int32_t t4{};
    uint32_t r_{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t t_{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t out{};
    uint32_t v_6{};
    float len{};
    float inv{};
    float t5{};
    uint32_t s_{};
    uint32_t d_3{};
    uint32_t s_3{};
    __m128i g6{};
    uint32_t t7{};
    uint32_t v_7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t s__2{};
    float t10{};
    float t11{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t v_8{};
    uint32_t m_2{};
    int32_t t12{};
    uint32_t s__3{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t out_2{};
    uint32_t v_9{};
    float len_2{};
    float inv_2{};
    float t13{};
    uint32_t s__4{};
    uint32_t d_6{};
    uint32_t s_6{};
    __m128i g14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t self_2{};
    int32_t mode{};
    int32_t phase{};
    int32_t stepArg{};
    uint32_t d_{};
    uint32_t self_3{};
    int32_t mode_2{};
    int32_t phase_2{};
    int32_t stepArg_2{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t self_4{};
    int32_t mode_3{};
    int32_t phase_3{};
    int32_t stepArg_3{};
    uint32_t d__2{};
    uint32_t self_5{};
    int32_t mode_4{};
    int32_t phase_4{};
    int32_t stepArg_4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x560u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x564u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((c.u32((self + 0x560u)) + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((c.u32((self + 0x564u)) + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((c.u32((self + 0x560u)) + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((c.u32((self + 0x564u)) + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((c.u32((self + 0x560u)) + 0x3ACu))) & 2316) != 0)
    {
        result = 0;
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((c.u32((self + 0x564u)) + 0x3ACu))) & 2316) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x293100u, 0x2931E0u, {I(0x5864F0u)}); // cEmManage_CkPlCatched
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    if (c.u8(0x5CB010u) != 0)
    {
        result = 0;
        goto done;
    }
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x40u);
    {
        c.putQuad(v_2, vf0);
    }
    v_3 = (sp + 0x50u);
    {
        c.putQuad(v_3, vf0);
    }
    v_4 = (sp + 0x60u);
    {
        c.putQuad(v_4, vf0);
    }
    c.call(0x2DB6B0u, 0x293214u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    d = (sp + 0x50u);
    s = c.u32((t2 + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x54u), fadd(c.f32((sp + 0x54u)), 0.5f));
    c.putF((sp + 0x60u), (-2.0f));
    c.putF((sp + 0x64u), 0.5f);
    c.putF((sp + 0x68u), 15.0f);
    c.call(0x2DB6B0u, 0x293274u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    v_5 = (sp + 0x60u);
    m = (t3 + 0x80u);
    {
        c.call(0x30A2B0u, 0x293284u, {I(v_5), I(m), I(v_5)}); // sceVu0ApplyMatrix
    }
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2932C0u, {I((sp + 0x50u)), I((sp + 0x60u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        result = 0;
        goto done;
    }
    r_ = (sp + 0x70u);
    a_ = (sp + 0x60u);
    b_ = (sp + 0x50u);
    t_ = (sp + 0x80u);
    c.putQuad((sp + 0x80u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x80u), vf4);
    vf4 = c.quad(t_);
    c.putQuad(r_, vf4);
    d_2 = (sp + 0x30u);
    s_2 = (sp + 0x70u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    out = (sp + 0x80u);
    v_6 = (sp + 0x30u);
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x293318u, {I(v_6)}); // Tramp_001F7DF8_00101E28
        t5 = c.f0();
        len = t5;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v_6), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v_6 + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v_6 + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v_6 + 0xCu)));
        }
    }
    s_ = (sp + 0x80u);
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x70u), vf4);
    d_3 = (sp + 0x30u);
    s_3 = (sp + 0x70u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x30u));
    g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(12.0f)));
    vf5 = hold(_mm_castsi128_ps(g6));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    vf5 = c.quad((sp + 0x50u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x2DB6B0u, 0x2933BCu, {}); // Getplayer
    t7 = static_cast<uint32_t>(c.v0());
    c.putF((sp + 0x34u), c.f32((c.u32((t7 + 0xF0u)) + 0x4u)));
    v_7 = (sp + 0x70u);
    {
        c.putQuad(v_7, vf0);
    }
    c.call(0x2DB6B0u, 0x2933D4u, {}); // Getplayer
    t8 = static_cast<uint32_t>(c.v0());
    t9 = c.u32((t8 + 0xF0u));
    c.putQuad((sp + 0xD0u), vf0);
    vf4 = c.quad((sp + 0x30u));
    vf5 = c.quad(t9);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0xD0u), vf4);
    s__2 = (sp + 0xD0u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x80u), vf4);
    c.putF((sp + 0x70u), c.f32((sp + 0x80u)));
    c.putF((sp + 0x78u), c.f32((sp + 0x88u)));
    c.putF((sp + 0x74u), 0.0f);
    c.call(0x1F8180u, 0x293418u, {}, {c.f32((sp + 0x70u)), c.f32((sp + 0x78u))}); // capVu0Atan2
    t10 = c.f0();
    c.call(0x1F7D48u, 0x29342Cu, {}, {(fsub(t10, 1.5707964f))}); // Adjust_theta
    t11 = c.f0();
    yaw = t11;
    c.call(0x147988u, 0x29343Cu, {I((sp + 0x90u))}, {yaw}); // MtxInitRotY
    d_4 = (sp + 0x50u);
    s_4 = (sp + 0x30u);
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    c.putF((sp + 0x54u), fadd(c.f32((sp + 0x54u)), 0.5f));
    c.putF((sp + 0x60u), 0.0f);
    c.putF((sp + 0x64u), 0.5f);
    c.putF((sp + 0x68u), (fadd((fmul(c.f32((c.u32((self + 0x560u)) + 0x118u)), 1.8f)), 2.0f)));
    v_8 = (sp + 0x60u);
    m_2 = (sp + 0x90u);
    {
        c.call(0x30A2B0u, 0x2934A4u, {I(v_8), I(m_2), I(v_8)}); // sceVu0ApplyMatrix
    }
    vf4 = c.quad((sp + 0x60u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x60u), vf4);
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2934ECu, {I((sp + 0x50u)), I((sp + 0x60u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t12 = static_cast<int32_t>(c.v0());
    if (t12 != 0)
    {
        result = 0;
        goto done;
    }
    c.putQuad((sp + 0x80u), vf0);
    vf4 = c.quad((sp + 0x60u));
    vf5 = c.quad((sp + 0x50u));
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x80u), vf4);
    s__3 = (sp + 0x80u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0xD0u), vf4);
    d_5 = (sp + 0x40u);
    s_5 = (sp + 0xD0u);
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    out_2 = (sp + 0x80u);
    v_9 = (sp + 0x30u);
    {
        c.putQuad(out_2, vf0);
        c.call(0x101E28u, 0x293534u, {I(v_9)}); // Tramp_001F7DF8_00101E28
        t13 = c.f0();
        len_2 = t13;
        if (flt(0.0f, len_2))
        {
            inv_2 = (fdiv(1.0f, len_2));
            c.putF(out_2, (fmul(c.f32(v_9), inv_2)));
            c.putF((out_2 + 0x4u), (fmul(c.f32((v_9 + 0x4u)), inv_2)));
            c.putF((out_2 + 0x8u), (fmul(c.f32((v_9 + 0x8u)), inv_2)));
            c.putF((out_2 + 0xCu), c.f32((v_9 + 0xCu)));
        }
    }
    s__4 = (sp + 0x80u);
    vf4 = c.quad(s__4);
    c.putQuad((sp + 0xD0u), vf4);
    d_6 = (sp + 0x40u);
    s_6 = (sp + 0xD0u);
    {
        if (d_6 != s_6)
        {
            c.putF(d_6, c.f32(s_6));
            c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
            c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
        }
    }
    held = (sp + 0x40u);
    vf4 = c.quad((sp + 0x40u));
    g14 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.8f)));
    vf5 = hold(_mm_castsi128_ps(g14));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x2DB6B0u, 0x2935D0u, {}); // Getplayer
    t15 = static_cast<uint32_t>(c.v0());
    c.putF((sp + 0x44u), c.f32((c.u32((t15 + 0xF0u)) + 0x4u)));
    c.call(0x31CFE0u, 0x2935E0u, {}); // irand
    t16 = static_cast<uint32_t>(c.v0());
    if ((t16 & 1u) != 0)
    {
        d_7 = (c.u32((self + 0x560u)) + 0x580u);
        s_7 = (sp + 0x30u);
        {
            if (d_7 != s_7)
            {
                c.putF(d_7, c.f32(s_7));
                c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
            }
        }
        self_2 = c.u32((self + 0x560u));
        mode = 0;
        phase = 59;
        stepArg = 0;
        {
            c.put8((self_2 + 0x2F4u), static_cast<uint8_t>(mode));
            c.put8((self_2 + 0x2F5u), static_cast<uint8_t>(phase));
            c.put8((self_2 + 0x2F6u), 0u);
            c.put8((self_2 + 0x2F7u), static_cast<uint8_t>(stepArg));
        }
        d_ = (c.u32((self + 0x564u)) + 0x580u);
        if (d_ != held)
        {
            c.putF(d_, c.f32((sp + 0x40u)));
            c.putF((d_ + 0x4u), c.f32((sp + 0x44u)));
            c.putF((d_ + 0x8u), c.f32((sp + 0x48u)));
        }
        self_3 = c.u32((self + 0x564u));
        mode_2 = 0;
        phase_2 = 60;
        stepArg_2 = 0;
        {
            c.put8((self_3 + 0x2F4u), static_cast<uint8_t>(mode_2));
            c.put8((self_3 + 0x2F5u), static_cast<uint8_t>(phase_2));
            c.put8((self_3 + 0x2F6u), 0u);
            c.put8((self_3 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
        }
    }
    else
    {
        d_8 = (c.u32((self + 0x564u)) + 0x580u);
        s_8 = (sp + 0x30u);
        {
            if (d_8 != s_8)
            {
                c.putF(d_8, c.f32(s_8));
                c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
                c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
            }
        }
        self_4 = c.u32((self + 0x564u));
        mode_3 = 0;
        phase_3 = 59;
        stepArg_3 = 0;
        {
            c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode_3));
            c.put8((self_4 + 0x2F5u), static_cast<uint8_t>(phase_3));
            c.put8((self_4 + 0x2F6u), 0u);
            c.put8((self_4 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
        }
        d__2 = (c.u32((self + 0x560u)) + 0x580u);
        if (d__2 != held)
        {
            c.putF(d__2, c.f32((sp + 0x40u)));
            c.putF((d__2 + 0x4u), c.f32((sp + 0x44u)));
            c.putF((d__2 + 0x8u), c.f32((sp + 0x48u)));
        }
        self_5 = c.u32((self + 0x560u));
        mode_4 = 0;
        phase_4 = 60;
        stepArg_4 = 0;
        {
            c.put8((self_5 + 0x2F4u), static_cast<uint8_t>(mode_4));
            c.put8((self_5 + 0x2F5u), static_cast<uint8_t>(phase_4));
            c.put8((self_5 + 0x2F6u), 0u);
            c.put8((self_5 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
        }
    }
    c.put8((self + 0x5A3u), 0u);
    c.put8((self + 0x5A4u), 0u);
    c.put8((self + 0x5A5u), 0u);
    c.put8((self + 0x5A0u), 0u);
    c.put8((self + 0x5A1u), 0u);
    c.put8((self + 0x5A2u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000293.c

// Obj293_OrByte_5A3
template <class Env>
bool f293718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t bits{};
    self = static_cast<uint32_t>(c.arg(0));
    bits = static_cast<uint32_t>(c.arg(1));
    c.put8((self + 0x5A3u), static_cast<uint8_t>(static_cast<uint32_t>(c.u8((self + 0x5A3u))) | bits));
done:
    return c.leave();
}

// Obj293_ClearBytes_5A0_5A3
template <class Env>
bool f293728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x5A3u), 0u);
    c.put8((self + 0x5A0u), 0u);
done:
    return c.leave();
}

// Obj293_OrByte_5A4
template <class Env>
bool f293738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t bits{};
    self = static_cast<uint32_t>(c.arg(0));
    bits = static_cast<uint32_t>(c.arg(1));
    c.put8((self + 0x5A4u), static_cast<uint8_t>(static_cast<uint32_t>(c.u8((self + 0x5A4u))) | bits));
done:
    return c.leave();
}

// Obj293_OrByte_5A5_1
template <class Env>
bool f293750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x5A5u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x5A5u))) | 1));
done:
    return c.leave();
}

// ---- src/cod/00293760.c

// func_00293760
template <class Env>
bool f293760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t em{};
    self = static_cast<uint32_t>(c.arg(0));
    em = static_cast<uint32_t>(c.arg(1));
    if (em == 0x0u)
    {
        goto done;
    }
    switch (c.s32((em + 0x564u)))
    {
        case 624:;
        c.put32((self + 0x578u), em);
        break;
        case 625:;
        c.put32((self + 0x57Cu), em);
        break;
        case 626:;
        c.put32((self + 0x580u), em);
        break;
        case 627:;
        c.put32((self + 0x584u), em);
        break;
        case 628:;
        c.put32((self + 0x574u), em);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002937c0.c

// func_002937C0
template <class Env>
bool f2937C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t em{};
    uint32_t i{};
    uint32_t other{};
    uint32_t plPos{};
    float yaw{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t4{};
    uint32_t s_{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t v{};
    uint32_t m{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t v_2{};
    uint32_t m_2{};
    uint32_t t9{};
    uint32_t a_{};
    uint32_t b_{};
    float t10{};
    float t11{};
    uint32_t s__2{};
    uint32_t v_3{};
    uint32_t m_3{};
    int32_t t12{};
    uint32_t v_4{};
    uint32_t m_4{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    em = static_cast<uint32_t>(c.arg(1));
    c.call(0x293100u, 0x2937FCu, {I(0x5864F0u)}); // cEmManage_CkPlCatched
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x273EE0u, 0x29380Cu, {I(em)}); // func_00273EE0
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        result = 0;
        goto done;
    }
    if (c.u8(0x5CB010u) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x26F308u, 0x293828u, {I(em)}); // Obj0000_IsSet_Field_16D4_Bit_4_26F308
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        result = 0;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            other = c.u32(((self + i * 4u) + 0x574u));
            if (other == 0x0u)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((other + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            if (other == em)
            {
                goto cont1;
            }
            c.call(0x273EB8u, 0x29386Cu, {I(other)}); // func_00273EB8
            t4 = static_cast<int32_t>(c.v0());
            if (!(t4 != 0))
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u16((other + 0x640u))) <= static_cast<int32_t>(c.u16((em + 0x640u))))
            {
                goto cont1;
            }
            if (flt(0.0f, c.f32((other + 0x54Cu))))
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u8((other + 0x2F4u))) != 0)
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u16((other + 0x3ACu))) & 2316) != 0)
            {
                goto cont1;
            }
            c.putQuad((sp + 0x30u), vf0);
            c.putQuad((sp + 0x40u), vf0);
            c.putQuad((sp + 0x50u), vf0);
            c.putQuad((sp + 0x60u), vf0);
            c.call(0x2DB6B0u, 0x2938D8u, {}); // Getplayer
            t5 = static_cast<uint32_t>(c.v0());
            s_ = c.u32((t5 + 0xF0u));
            if ((sp + 0x50u) != s_)
            {
                c.putF((sp + 0x50u), c.f32(s_));
                c.putF((sp + 0x54u), c.f32((s_ + 0x4u)));
                c.putF((sp + 0x58u), c.f32((s_ + 0x8u)));
            }
            c.putF((sp + 0x54u), fadd(c.f32((sp + 0x54u)), 1.0f));
            c.putF((sp + 0x60u), (-2.0f));
            c.putF((sp + 0x64u), 1.0f);
            c.putF((sp + 0x68u), 15.0f);
            c.call(0x2DB6B0u, 0x293934u, {}); // Getplayer
            t6 = static_cast<uint32_t>(c.v0());
            v = (sp + 0x60u);
            m = (t6 + 0x80u);
            {
                c.call(0x30A2B0u, 0x293944u, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
            }
            c.put32(sp, 0);
            c.put32((sp + 0x8u), 0);
            c.put32((sp + 0x10u), 0);
            c.put32((sp + 0x18u), 0);
            c.put32((sp + 0x20u), 1);
            c.call(0x131E10u, 0x293984u, {I((sp + 0x50u)), I((sp + 0x60u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
            t7 = static_cast<int32_t>(c.v0());
            if (t7 != 0)
            {
                result = 0;
                goto done;
            }
            c.putF((sp + 0x30u), (-2.0f));
            c.putF((sp + 0x34u), 1.0f);
            c.putF((sp + 0x38u), 12.0f);
            switch (c.s32((em + 0x564u)))
            {
                case 625:;
                c.putF((sp + 0x30u), fadd(c.f32((sp + 0x30u)), 1.0f));
                break;
                case 626:;
                c.putF((sp + 0x30u), fadd(c.f32((sp + 0x30u)), 2.0f));
                break;
                case 627:;
                c.putF((sp + 0x30u), fadd(c.f32((sp + 0x30u)), (-1.0f)));
                break;
                case 628:;
                c.putF((sp + 0x30u), fadd(c.f32((sp + 0x30u)), (-2.0f)));
                break;
                case 624:;
                default:;
                break;
            }
            c.call(0x2DB6B0u, 0x293A1Cu, {}); // Getplayer
            t8 = static_cast<uint32_t>(c.v0());
            v_2 = (sp + 0x30u);
            m_2 = (t8 + 0x80u);
            {
                c.call(0x30A2B0u, 0x293A30u, {I(v_2), I(m_2), I(v_2)}); // sceVu0ApplyMatrix
            }
            c.putQuad((sp + 0xB0u), vf0);
            c.call(0x2DB6B0u, 0x293A3Cu, {}); // Getplayer
            t9 = static_cast<uint32_t>(c.v0());
            plPos = c.u32((t9 + 0xF0u));
            a_ = (sp + 0x30u);
            b_ = plPos;
            c.putQuad((sp + 0xD0u), vf0);
            vf4 = c.quad(a_);
            vf5 = c.quad(b_);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0xD0u), vf4);
            vf4 = c.quad((sp + 0xD0u));
            c.putQuad((sp + 0xC0u), vf4);
            c.putF((sp + 0xB0u), c.f32((sp + 0xC0u)));
            c.putF((sp + 0xB8u), c.f32((sp + 0xC8u)));
            c.putF((sp + 0xB4u), 0.0f);
            c.call(0x1F8180u, 0x293A80u, {}, {c.f32((sp + 0xB0u)), c.f32((sp + 0xB8u))}); // capVu0Atan2
            t10 = c.f0();
            c.call(0x1F7D48u, 0x293A94u, {}, {(fsub(t10, 1.5707964f))}); // Adjust_theta
            t11 = c.f0();
            yaw = t11;
            c.call(0x147988u, 0x293AA4u, {I((sp + 0x70u))}, {yaw}); // MtxInitRotY
            s__2 = (sp + 0x30u);
            if ((sp + 0x50u) != s__2)
            {
                c.putF((sp + 0x50u), c.f32(s__2));
                c.putF((sp + 0x54u), c.f32((s__2 + 0x4u)));
                c.putF((sp + 0x58u), c.f32((s__2 + 0x8u)));
            }
            c.putF((sp + 0x60u), 0.0f);
            c.putF((sp + 0x64u), 0.0f);
            c.putF((sp + 0x68u), 4.0f);
            v_3 = (sp + 0x60u);
            m_3 = (sp + 0x70u);
            {
                c.call(0x30A2B0u, 0x293AE4u, {I(v_3), I(m_3), I(v_3)}); // sceVu0ApplyMatrix
            }
            vf4 = c.quad((sp + 0x60u));
            vf5 = c.quad((sp + 0x30u));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x60u), vf4);
            c.put32(sp, 0);
            c.put32((sp + 0x8u), 0);
            c.put32((sp + 0x10u), 0);
            c.put32((sp + 0x18u), 0);
            c.put32((sp + 0x20u), 1);
            c.call(0x131E10u, 0x293B30u, {I((sp + 0x50u)), I((sp + 0x60u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
            t12 = static_cast<int32_t>(c.v0());
            if (t12 != 0)
            {
                result = 0;
                goto done;
            }
            c.putF((sp + 0x40u), 0.0f);
            c.putF((sp + 0x44u), 0.0f);
            c.putF((sp + 0x48u), 3.0f);
            v_4 = (sp + 0x40u);
            m_4 = (sp + 0x70u);
            {
                c.call(0x30A2B0u, 0x293B58u, {I(v_4), I(m_4), I(v_4)}); // sceVu0ApplyMatrix
            }
            vf4 = c.quad((sp + 0x40u));
            vf5 = c.quad((sp + 0x30u));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x40u), vf4);
            d = (em + 0x580u);
            s = (sp + 0x30u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            c.put8((em + 0x2F4u), 0u);
            c.put8((em + 0x2F5u), 0x3Du);
            c.put8((em + 0x2F6u), 0u);
            c.put8((em + 0x2F7u), 0u);
            c.put32((em + 0x6B4u), other);
            c.putF((em + 0x1720u), 3e+02f);
            c.putF((em + 0x54Cu), 3e+01f);
            d_ = (other + 0x580u);
            if (d_ != (sp + 0x40u))
            {
                c.putF(d_, c.f32((sp + 0x40u)));
                c.putF((d_ + 0x4u), c.f32((sp + 0x44u)));
                c.putF((d_ + 0x8u), c.f32((sp + 0x48u)));
            }
            c.put8((other + 0x2F4u), 0u);
            c.put8((other + 0x2F5u), 0x3Eu);
            c.put8((other + 0x2F6u), 0u);
            c.put8((other + 0x2F7u), 0u);
            c.put32((other + 0x6B4u), em);
            c.putF((other + 0x1720u), 3e+02f);
            c.putF((other + 0x54Cu), 3e+01f);
            result = 1;
            goto done;
        }
        cont1:;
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

// ---- src/cod/00293c40.c

// func_00293C40
template <class Env>
bool f293C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t formation{};
    uint32_t i{};
    uint32_t alive{};
    uint32_t em{};
    uint32_t plPos{};
    float yaw{};
    int32_t t1{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t v{};
    uint32_t s_{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t v_2{};
    uint32_t m{};
    int32_t t7{};
    float t8{};
    uint32_t t9{};
    uint32_t v_3{};
    uint32_t m_2{};
    uint32_t t10{};
    uint32_t a_{};
    uint32_t b_{};
    float t11{};
    float t12{};
    uint32_t s__2{};
    uint32_t v_4{};
    uint32_t m_3{};
    int32_t t13{};
    uint32_t v_5{};
    uint32_t m_4{};
    uint32_t t14{};
    uint32_t a__2{};
    uint32_t b__2{};
    float t15{};
    float t16{};
    uint32_t s__3{};
    uint32_t v_6{};
    uint32_t m_5{};
    int32_t t17{};
    uint32_t v_7{};
    uint32_t m_6{};
    uint32_t a__3{};
    uint32_t b__3{};
    __m128i g18{};
    uint32_t a__4{};
    uint32_t b__4{};
    __m128i g19{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t d_{};
    uint32_t d__2{};
    uint32_t d__3{};
    uint32_t d__4{};
    uint32_t d{};
    uint32_t s{};
    uint32_t n{};
    uint32_t leader{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d__5{};
    uint32_t d__6{};
    uint32_t d__7{};
    uint32_t d__8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    formation = static_cast<int32_t>(c.arg(1));
    c.call(0x293100u, 0x293C8Cu, {I(0x5864F0u)}); // cEmManage_CkPlCatched
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    if (c.u8(0x5CB010u) != 0)
    {
        result = 0;
        goto done;
    }
    alive = 0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32(((self + i * 4u) + 0x574u));
            if (em == 0x0u)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            c.call(0x26F308u, 0x293CD8u, {I(em)}); // Obj0000_IsSet_Field_16D4_Bit_4_26F308
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                result = 0;
                goto done;
            }
            if (static_cast<int32_t>(c.u8((em + 0x2F4u))) != 0)
            {
                result = 0;
                goto done;
            }
            if ((static_cast<int32_t>(c.u16((em + 0x3ACu))) & 2316) != 0)
            {
                result = 0;
                goto done;
            }
            if (flt(0.0f, c.f32((em + 0x54Cu))))
            {
                result = 0;
                goto done;
            }
            c.call(0x26F308u, 0x293D18u, {I(em)}); // Obj0000_IsSet_Field_16D4_Bit_4_26F308
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                result = 0;
                goto done;
            }
            c.call(0x273EE0u, 0x293D28u, {I(em)}); // func_00273EE0
            t4 = static_cast<int32_t>(c.v0());
            if (!(t4 != 0))
            {
                result = 0;
                goto done;
            }
            alive = alive + 1u;
        }
        cont1:;
        i = i + 1u;
    }
    if (alive < 2u)
    {
        result = 0;
        goto done;
    }
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    c.putQuad((sp + 0x40u), vf0);
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    c.putQuad((sp + 0x70u), vf0);
    c.putQuad((sp + 0x80u), vf0);
    c.putQuad((sp + 0x90u), vf0);
    c.putQuad((sp + 0xE0u), vf0);
    c.call(0x2DB6B0u, 0x293D7Cu, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    s_ = c.u32((t5 + 0xF0u));
    if ((sp + 0x80u) != s_)
    {
        c.putF((sp + 0x80u), c.f32(s_));
        c.putF((sp + 0x84u), c.f32((s_ + 0x4u)));
        c.putF((sp + 0x88u), c.f32((s_ + 0x8u)));
    }
    c.putF((sp + 0x84u), fadd(c.f32((sp + 0x84u)), 1.0f));
    c.putF((sp + 0x90u), (-2.0f));
    c.putF((sp + 0x94u), 1.0f);
    c.putF((sp + 0x98u), 15.0f);
    c.call(0x2DB6B0u, 0x293DDCu, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    v_2 = (sp + 0x90u);
    m = (t6 + 0x80u);
    {
        c.call(0x30A2B0u, 0x293DECu, {I(v_2), I(m), I(v_2)}); // sceVu0ApplyMatrix
    }
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x293E28u, {I((sp + 0x80u)), I((sp + 0x90u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t7 = static_cast<int32_t>(c.v0());
    if (t7 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x31D020u, 0x293E38u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x30u), (fadd((fmul(t8, 5.0f)), (-2.0f))));
    c.putF((sp + 0x34u), 1.0f);
    c.putF((sp + 0x38u), 12.0f);
    c.call(0x2DB6B0u, 0x293E60u, {}); // Getplayer
    t9 = static_cast<uint32_t>(c.v0());
    v_3 = (sp + 0x30u);
    m_2 = (t9 + 0x80u);
    {
        c.call(0x30A2B0u, 0x293E70u, {I(v_3), I(m_2), I(v_3)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x293E78u, {}); // Getplayer
    t10 = static_cast<uint32_t>(c.v0());
    plPos = c.u32((t10 + 0xF0u));
    a_ = (sp + 0x30u);
    b_ = plPos;
    c.putQuad((sp + 0x100u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x100u), vf4);
    vf4 = c.quad((sp + 0x100u));
    c.putQuad((sp + 0xF0u), vf4);
    c.putF((sp + 0xE0u), c.f32((sp + 0xF0u)));
    c.putF((sp + 0xE8u), c.f32((sp + 0xF8u)));
    c.putF((sp + 0xE4u), 0.0f);
    c.call(0x1F8180u, 0x293EC8u, {}, {c.f32((sp + 0xE0u)), c.f32((sp + 0xE8u))}); // capVu0Atan2
    t11 = c.f0();
    c.call(0x1F7D48u, 0x293ED0u, {}, {(fsub(t11, 1.5707964f))}); // Adjust_theta
    t12 = c.f0();
    yaw = t12;
    c.call(0x147988u, 0x293EE0u, {I((sp + 0xA0u))}, {yaw}); // MtxInitRotY
    s__2 = (sp + 0x30u);
    if ((sp + 0x80u) != s__2)
    {
        c.putF((sp + 0x80u), c.f32(s__2));
        c.putF((sp + 0x84u), c.f32((s__2 + 0x4u)));
        c.putF((sp + 0x88u), c.f32((s__2 + 0x8u)));
    }
    c.putF((sp + 0x90u), 0.0f);
    c.putF((sp + 0x94u), 0.0f);
    c.putF((sp + 0x98u), 4.0f);
    v_4 = (sp + 0x90u);
    m_3 = (sp + 0xA0u);
    {
        c.call(0x30A2B0u, 0x293F20u, {I(v_4), I(m_3), I(v_4)}); // sceVu0ApplyMatrix
    }
    vf4 = c.quad((sp + 0x90u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x90u), vf4);
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x293F68u, {I((sp + 0x80u)), I((sp + 0x90u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t13 = static_cast<int32_t>(c.v0());
    if (t13 != 0)
    {
        result = 0;
        goto done;
    }
    c.putF((sp + 0x40u), 0.0f);
    c.putF((sp + 0x44u), 0.0f);
    c.putF((sp + 0x48u), 3.0f);
    v_5 = (sp + 0x40u);
    m_4 = (sp + 0xA0u);
    {
        c.call(0x30A2B0u, 0x293F94u, {I(v_5), I(m_4), I(v_5)}); // sceVu0ApplyMatrix
    }
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x2DB6B0u, 0x293FACu, {}); // Getplayer
    t14 = static_cast<uint32_t>(c.v0());
    plPos = c.u32((t14 + 0xF0u));
    a__2 = (sp + 0x30u);
    b__2 = plPos;
    c.putQuad((sp + 0x100u), vf0);
    vf4 = c.quad(a__2);
    vf5 = c.quad(b__2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x100u), vf4);
    vf4 = c.quad((sp + 0x100u));
    c.putQuad((sp + 0xF0u), vf4);
    c.putF((sp + 0xE0u), c.f32((sp + 0xF0u)));
    c.putF((sp + 0xE8u), c.f32((sp + 0xF8u)));
    c.putF((sp + 0xE4u), 0.0f);
    c.call(0x1F8180u, 0x293FECu, {}, {c.f32((sp + 0xE0u)), c.f32((sp + 0xE8u))}); // capVu0Atan2
    t15 = c.f0();
    c.call(0x1F7D48u, 0x293FF4u, {}, {(fadd(t15, 1.5707964f))}); // Adjust_theta
    t16 = c.f0();
    yaw = t16;
    c.call(0x147988u, 0x294000u, {I((sp + 0xA0u))}, {yaw}); // MtxInitRotY
    s__3 = (sp + 0x30u);
    if ((sp + 0x80u) != s__3)
    {
        c.putF((sp + 0x80u), c.f32(s__3));
        c.putF((sp + 0x84u), c.f32((s__3 + 0x4u)));
        c.putF((sp + 0x88u), c.f32((s__3 + 0x8u)));
    }
    c.putF((sp + 0x90u), 0.0f);
    c.putF((sp + 0x94u), 0.0f);
    c.putF((sp + 0x98u), 4.0f);
    v_6 = (sp + 0x90u);
    m_5 = (sp + 0xA0u);
    {
        c.call(0x30A2B0u, 0x294038u, {I(v_6), I(m_5), I(v_6)}); // sceVu0ApplyMatrix
    }
    vf4 = c.quad((sp + 0x90u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x90u), vf4);
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x294080u, {I((sp + 0x80u)), I((sp + 0x90u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t17 = static_cast<int32_t>(c.v0());
    if (t17 != 0)
    {
        result = 0;
        goto done;
    }
    c.putF((sp + 0x50u), 0.0f);
    c.putF((sp + 0x54u), 0.0f);
    c.putF((sp + 0x58u), 3.0f);
    v_7 = (sp + 0x50u);
    m_6 = (sp + 0xA0u);
    {
        c.call(0x30A2B0u, 0x2940A4u, {I(v_7), I(m_6), I(v_7)}); // sceVu0ApplyMatrix
    }
    vf4 = c.quad((sp + 0x50u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x50u), vf4);
    a__3 = (sp + 0x30u);
    b__3 = (sp + 0x40u);
    vf4 = c.quad(a__3);
    c.putQuad((sp + 0x100u), vf4);
    vf4 = c.quad((sp + 0x100u));
    vf5 = c.quad(b__3);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x100u), vf4);
    vf4 = c.quad((sp + 0x100u));
    c.putQuad((sp + 0xF0u), vf4);
    c.putF((sp + 0x60u), c.f32((sp + 0xF0u)));
    c.putF((sp + 0x64u), c.f32((sp + 0xF4u)));
    c.putF((sp + 0x68u), c.f32((sp + 0xF8u)));
    vf4 = c.quad((sp + 0x60u));
    g18 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
    vf5 = hold(_mm_castsi128_ps(g18));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x60u), vf4);
    a__4 = (sp + 0x30u);
    b__4 = (sp + 0x50u);
    vf4 = c.quad(a__4);
    c.putQuad((sp + 0x100u), vf4);
    vf4 = c.quad((sp + 0x100u));
    vf5 = c.quad(b__4);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x100u), vf4);
    vf4 = c.quad((sp + 0x100u));
    c.putQuad((sp + 0xF0u), vf4);
    c.putF((sp + 0x70u), c.f32((sp + 0xF0u)));
    c.putF((sp + 0x74u), c.f32((sp + 0xF4u)));
    c.putF((sp + 0x78u), c.f32((sp + 0xF8u)));
    vf4 = c.quad((sp + 0x70u));
    g19 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
    vf5 = hold(_mm_castsi128_ps(g19));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x70u), vf4);
    switch (formation)
    {
        case 0:;
        default:;
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                em = c.u32(((self + i * 4u) + 0x574u));
                if (em == 0x0u)
                {
                    goto cont9;
                }
                if (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)
                {
                    goto cont9;
                }
                switch (c.s32((em + 0x564u)))
                {
                    case 624:;
                    default:;
                    d_ = (em + 0x580u);
                    if (d_ != (sp + 0x40u))
                    {
                        c.putF(d_, c.f32((sp + 0x40u)));
                        c.putF((d_ + 0x4u), c.f32((sp + 0x44u)));
                        c.putF((d_ + 0x8u), c.f32((sp + 0x48u)));
                    }
                    break;
                    case 625:;
                    d__2 = (em + 0x580u);
                    if (d__2 != (sp + 0x50u))
                    {
                        c.putF(d__2, c.f32((sp + 0x50u)));
                        c.putF((d__2 + 0x4u), c.f32((sp + 0x54u)));
                        c.putF((d__2 + 0x8u), c.f32((sp + 0x58u)));
                    }
                    break;
                    case 626:;
                    d__3 = (em + 0x580u);
                    if (d__3 != (sp + 0x60u))
                    {
                        c.putF(d__3, c.f32((sp + 0x60u)));
                        c.putF((d__3 + 0x4u), c.f32((sp + 0x64u)));
                        c.putF((d__3 + 0x8u), c.f32((sp + 0x68u)));
                    }
                    break;
                    case 627:;
                    d__4 = (em + 0x580u);
                    if (d__4 != (sp + 0x70u))
                    {
                        c.putF(d__4, c.f32((sp + 0x70u)));
                        c.putF((d__4 + 0x4u), c.f32((sp + 0x74u)));
                        c.putF((d__4 + 0x8u), c.f32((sp + 0x78u)));
                    }
                    break;
                    case 628:;
                    d = (em + 0x580u);
                    s = (sp + 0x30u);
                    {
                        if (d != s)
                        {
                            c.putF(d, c.f32(s));
                            c.putF((d + 0x4u), c.f32((s + 0x4u)));
                            c.putF((d + 0x8u), c.f32((s + 0x8u)));
                        }
                    }
                    break;
                }
                c.put8((em + 0x2F4u), 0u);
                c.put8((em + 0x2F5u), 0x3Fu);
                c.put8((em + 0x2F6u), 0u);
                c.put8((em + 0x2F7u), 0u);
                c.putF((em + 0x1720u), 3e+02f);
                c.putF((em + 0x54Cu), 3.0f);
            }
            cont9:;
            i = i + 1u;
        }
        result = 1;
        goto done;
        case 1:;
        n = 0u;
        leader = 0x0u;
        i = 0u;
        once2 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                em = c.u32(((self + i * 4u) + 0x574u));
                if (em == 0x0u)
                {
                    goto cont11;
                }
                if (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)
                {
                    goto cont11;
                }
                c.putF((em + 0x54Cu), 3.0f);
                switch (n)
                {
                    case 0u:;
                    default:;
                    d_2 = (em + 0x580u);
                    s_2 = (sp + 0x30u);
                    {
                        if (d_2 != s_2)
                        {
                            c.putF(d_2, c.f32(s_2));
                            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                        }
                    }
                    leader = em;
                    c.put8((em + 0x2F5u), 0x40u);
                    c.put8((em + 0x2F4u), 0u);
                    c.put8((em + 0x2F6u), 0u);
                    c.put8((em + 0x2F7u), 0u);
                    c.put32((em + 0x6B4u), 0x0u);
                    break;
                    case 1u:;
                    d__5 = (em + 0x580u);
                    if (d__5 != (sp + 0x40u))
                    {
                        c.putF(d__5, c.f32((sp + 0x40u)));
                        c.putF((d__5 + 0x4u), c.f32((sp + 0x44u)));
                        c.putF((d__5 + 0x8u), c.f32((sp + 0x48u)));
                    }
                    c.put8((em + 0x2F5u), 0x40u);
                    c.put8((em + 0x2F7u), 1u);
                    c.put8((em + 0x2F4u), 0u);
                    c.put8((em + 0x2F6u), 0u);
                    c.put32((em + 0x6B4u), leader);
                    break;
                    case 2u:;
                    d__6 = (em + 0x580u);
                    if (d__6 != (sp + 0x50u))
                    {
                        c.putF(d__6, c.f32((sp + 0x50u)));
                        c.putF((d__6 + 0x4u), c.f32((sp + 0x54u)));
                        c.putF((d__6 + 0x8u), c.f32((sp + 0x58u)));
                    }
                    c.put8((em + 0x2F5u), 0x40u);
                    c.put8((em + 0x2F7u), 2u);
                    c.put8((em + 0x2F4u), 0u);
                    c.put8((em + 0x2F6u), 0u);
                    c.put32((em + 0x6B4u), leader);
                    break;
                    case 3u:;
                    d__7 = (em + 0x580u);
                    if (d__7 != (sp + 0x60u))
                    {
                        c.putF(d__7, c.f32((sp + 0x60u)));
                        c.putF((d__7 + 0x4u), c.f32((sp + 0x64u)));
                        c.putF((d__7 + 0x8u), c.f32((sp + 0x68u)));
                    }
                    c.put8((em + 0x2F5u), 0x40u);
                    c.put8((em + 0x2F7u), 3u);
                    c.put8((em + 0x2F4u), 0u);
                    c.put8((em + 0x2F6u), 0u);
                    c.put32((em + 0x6B4u), leader);
                    break;
                    case 4u:;
                    d__8 = (em + 0x580u);
                    if (d__8 != (sp + 0x70u))
                    {
                        c.putF(d__8, c.f32((sp + 0x70u)));
                        c.putF((d__8 + 0x4u), c.f32((sp + 0x74u)));
                        c.putF((d__8 + 0x8u), c.f32((sp + 0x78u)));
                    }
                    c.put8((em + 0x2F5u), 0x40u);
                    c.put8((em + 0x2F7u), 4u);
                    c.put8((em + 0x2F4u), 0u);
                    c.put8((em + 0x2F6u), 0u);
                    c.put32((em + 0x6B4u), leader);
                    break;
                }
                c.put16((em + 0x568u), 0);
                if ((n + 1u) == alive)
                {
                    c.put16((em + 0x568u), 1);
                }
                c.putF((em + 0x1720u), 3e+02f);
                n = n + 1u;
            }
            cont11:;
            i = i + 1u;
        }
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00294488.c

// func_00294488
template <class Env>
bool f294488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t em{};
    uint32_t i{};
    uint32_t ready{};
    int32_t t1{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t v_5{};
    uint32_t v_6{};
    uint32_t v_7{};
    uint32_t t5{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t6{};
    uint32_t v_8{};
    uint32_t m{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t v_9{};
    uint32_t m_2{};
    uint32_t t9{};
    uint32_t v_10{};
    uint32_t m_3{};
    uint32_t t10{};
    uint32_t v_11{};
    uint32_t m_4{};
    uint32_t t11{};
    uint32_t v_12{};
    uint32_t m_5{};
    uint32_t t12{};
    uint32_t v_13{};
    uint32_t m_6{};
    [[maybe_unused]] uint32_t once1{};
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
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x293100u, 0x2944BCu, {I(0x5864F0u)}); // cEmManage_CkPlCatched
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8(0x5CB010u)) != 0)
    {
        result = 0;
        goto done;
    }
    ready = 0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32(((self + i * 4u) + 0x574u));
            if (((em == 0x0u) || (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)))
            {
                goto cont1;
            }
            c.call(0x26F308u, 0x294508u, {I(em)}); // Obj0000_IsSet_Field_16D4_Bit_4_26F308
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                result = 0;
                goto done;
            }
            if (static_cast<int32_t>(c.u8((em + 0x2F4u))) != 0)
            {
                result = 0;
                goto done;
            }
            if ((static_cast<int32_t>(c.u16((em + 0x3ACu))) & 2316) != 0)
            {
                result = 0;
                goto done;
            }
            if (flt(0.0f, c.f32((em + 0x54Cu))))
            {
                result = 0;
                goto done;
            }
            c.call(0x26F308u, 0x294548u, {I(em)}); // Obj0000_IsSet_Field_16D4_Bit_4_26F308
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                result = 0;
                goto done;
            }
            c.call(0x273EE0u, 0x294558u, {I(em)}); // func_00273EE0
            t4 = static_cast<int32_t>(c.v0());
            if (t4 == 0)
            {
                result = 0;
                goto done;
            }
            ready = ready + 1u;
        }
        cont1:;
        i = i + 1u;
    }
    if (ready < 2u)
    {
        result = 0;
        goto done;
    }
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x40u);
    {
        c.putQuad(v_2, vf0);
    }
    v_3 = (sp + 0x50u);
    {
        c.putQuad(v_3, vf0);
    }
    v_4 = (sp + 0x60u);
    {
        c.putQuad(v_4, vf0);
    }
    v_5 = (sp + 0x70u);
    {
        c.putQuad(v_5, vf0);
    }
    v_6 = (sp + 0x80u);
    {
        c.putQuad(v_6, vf0);
    }
    v_7 = (sp + 0x90u);
    {
        c.putQuad(v_7, vf0);
    }
    c.call(0x2DB6B0u, 0x2945A8u, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    d = (sp + 0x80u);
    s = c.u32((t5 + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x84u), fadd(c.f32((sp + 0x84u)), 1.0f));
    c.putF((sp + 0x90u), (-2.0f));
    c.putF((sp + 0x94u), 1.0f);
    c.putF((sp + 0x98u), 23.0f);
    c.call(0x2DB6B0u, 0x294604u, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    v_8 = (sp + 0x90u);
    m = (t6 + 0x80u);
    {
        c.call(0x30A2B0u, 0x294614u, {I(v_8), I(m), I(v_8)}); // sceVu0ApplyMatrix
    }
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x294650u, {I((sp + 0x80u)), I((sp + 0x90u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t7 = static_cast<int32_t>(c.v0());
    if (t7 != 0)
    {
        result = 0;
        goto done;
    }
    c.putF((sp + 0x30u), (-2.0f));
    c.putF((sp + 0x34u), 1.0f);
    c.putF((sp + 0x38u), 12.0f);
    c.call(0x2DB6B0u, 0x294674u, {}); // Getplayer
    t8 = static_cast<uint32_t>(c.v0());
    v_9 = (sp + 0x30u);
    m_2 = (t8 + 0x80u);
    {
        c.call(0x30A2B0u, 0x294684u, {I(v_9), I(m_2), I(v_9)}); // sceVu0ApplyMatrix
    }
    c.putF((sp + 0x40u), (-2.0f));
    c.putF((sp + 0x44u), 1.0f);
    c.putF((sp + 0x48u), 14.0f);
    c.call(0x2DB6B0u, 0x29469Cu, {}); // Getplayer
    t9 = static_cast<uint32_t>(c.v0());
    v_10 = (sp + 0x40u);
    m_3 = (t9 + 0x80u);
    {
        c.call(0x30A2B0u, 0x2946ACu, {I(v_10), I(m_3), I(v_10)}); // sceVu0ApplyMatrix
    }
    c.putF((sp + 0x50u), (-2.0f));
    c.putF((sp + 0x54u), 1.0f);
    c.putF((sp + 0x58u), 16.0f);
    c.call(0x2DB6B0u, 0x2946C4u, {}); // Getplayer
    t10 = static_cast<uint32_t>(c.v0());
    v_11 = (sp + 0x50u);
    m_4 = (t10 + 0x80u);
    {
        c.call(0x30A2B0u, 0x2946D4u, {I(v_11), I(m_4), I(v_11)}); // sceVu0ApplyMatrix
    }
    c.putF((sp + 0x60u), (-2.0f));
    c.putF((sp + 0x64u), 1.0f);
    c.putF((sp + 0x68u), 18.0f);
    c.call(0x2DB6B0u, 0x2946ECu, {}); // Getplayer
    t11 = static_cast<uint32_t>(c.v0());
    v_12 = (sp + 0x60u);
    m_5 = (t11 + 0x80u);
    {
        c.call(0x30A2B0u, 0x2946FCu, {I(v_12), I(m_5), I(v_12)}); // sceVu0ApplyMatrix
    }
    c.putF((sp + 0x70u), (-2.0f));
    c.putF((sp + 0x74u), 1.0f);
    c.putF((sp + 0x78u), 2e+01f);
    c.call(0x2DB6B0u, 0x294714u, {}); // Getplayer
    t12 = static_cast<uint32_t>(c.v0());
    v_13 = (sp + 0x70u);
    m_6 = (t12 + 0x80u);
    {
        c.call(0x30A2B0u, 0x294724u, {I(v_13), I(m_6), I(v_13)}); // sceVu0ApplyMatrix
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            em = c.u32(((self + i * 4u) + 0x574u));
            if (((em == 0x0u) || (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)))
            {
                goto cont16;
            }
            switch (c.s32((em + 0x564u)))
            {
                case 624:;
                default:;
                d_2 = (em + 0x580u);
                s_2 = (sp + 0x40u);
                {
                    if (d_2 != s_2)
                    {
                        c.putF(d_2, c.f32(s_2));
                        c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                        c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                    }
                }
                break;
                case 625:;
                d_3 = (em + 0x580u);
                s_3 = (sp + 0x50u);
                {
                    if (d_3 != s_3)
                    {
                        c.putF(d_3, c.f32(s_3));
                        c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                        c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                    }
                }
                break;
                case 626:;
                d_4 = (em + 0x580u);
                s_4 = (sp + 0x60u);
                {
                    if (d_4 != s_4)
                    {
                        c.putF(d_4, c.f32(s_4));
                        c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                        c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                    }
                }
                break;
                case 627:;
                d_5 = (em + 0x580u);
                s_5 = (sp + 0x70u);
                {
                    if (d_5 != s_5)
                    {
                        c.putF(d_5, c.f32(s_5));
                        c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
                break;
                case 628:;
                d_6 = (em + 0x580u);
                s_6 = (sp + 0x30u);
                {
                    if (d_6 != s_6)
                    {
                        c.putF(d_6, c.f32(s_6));
                        c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                        c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                    }
                }
                break;
            }
            c.put8((em + 0x2F5u), 0x41u);
            c.putF((em + 0x1720u), 3e+02f);
            c.put8((em + 0x2F4u), 0u);
            c.put8((em + 0x2F6u), 0u);
            c.put8((em + 0x2F7u), 0u);
            c.putF((em + 0x54Cu), 3.0f);
        }
        cont16:;
        i = i + 1u;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00276090.c

// func_00294898
template <class Env>
bool f294898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t bomb{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    bomb = static_cast<uint32_t>(c.arg(1));
    p = (self + 0x5ACu);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(p) == 0x0u)
            {
                c.put32(p, bomb);
                goto done;
            }
            p = p + 4u;
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001f83e8.c

// func_002948C8
template <class Env>
bool f2948C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (no >= 2u)
    {
        result = 0x0u;
        goto done;
    }
    result = c.u32(((self + no * 4u) + 0x5ACu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00124fd8.c

// cEmManage_suspendRange
template <class Env>
bool f2948E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    uint32_t slot{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t em{};
    uint32_t em_2{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    slot = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((slot + 0x8u));
            if (em != 0x0u)
            {
                em_2 = em;
                lo = 512;
                hi = 768;
                {
                    id = static_cast<int32_t>(c.u16((em_2 + 0x2FEu)));
                    in = INT64_C(0);
                    if (id >= lo)
                    {
                        below = static_cast<int32_t>(id < hi);
                        in = static_cast<int64_t>(below);
                    }
                    t1 = in;
                    goto end1;
                }
            end1:;
                if ((t1 & INT64_C(255)) != 0)
                {
                    c.callAt(c.u32((c.u32((em + 0x214u)) + 0x64u)), 0x294948u, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((em + 0x214u)) + 0x60u)))))), I(flag)});
                }
            }
            slot = c.u32((slot + 0x4u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00294968.c

// func_00294968
template <class Env>
bool f294968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float wait{};
    self = static_cast<uint32_t>(c.arg(0));
    wait = c.argF(0);
    c.putF((self + 0x544u), wait);
done:
    return c.leave();
}

// ---- src/cod/00294970.c

// func_00294970
template <class Env>
bool f294970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(flt(0.0f, c.f32((self + 0x544u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_00294998
template <class Env>
bool f294998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((self + 0x53Eu))) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2949C8u, 0x2949B4u, {I(self)}); // func_002949C8
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002949C8
template <class Env>
bool f2949C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((self + 0x53Eu))) != 0)
    {
        c.put8((self + 0x53Eu), static_cast<int8_t>((sub(static_cast<int32_t>(c.s8((self + 0x53Eu))), 1))));
    }
done:
    return c.leave();
}

// ---- src/cod/001365b8.c

// TickObj_stepToLimit
template <class Env>
bool f2949E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t maxVal{};
    uint8_t limit{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    maxVal = static_cast<uint32_t>(c.arg(1));
    c.call(0x31CFE0u, 0x294A04u, {}); // irand
    t1 = static_cast<uint32_t>(c.v0());
    limit = static_cast<uint8_t>((remainder(t1, maxVal)));
    c.call(0x31CFE0u, 0x294A1Cu, {}); // irand
    t2 = static_cast<uint32_t>(c.v0());
    if ((t2 & 3u) == 0u)
    {
        c.put8((self + 0x53Fu), 0);
    }
    if (static_cast<int32_t>(c.s8((self + 0x53Fu))) >= static_cast<int32_t>(limit))
    {
        c.put8((self + 0x53Fu), 0);
        result = 1;
        goto done;
    }
    c.put8((self + 0x53Fu), static_cast<int8_t>(c.s8((self + 0x53Fu)) + 1));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00294A68
template <class Env>
bool f294A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((self + 0x540u))) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00294A78
template <class Env>
bool f294A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((self + 0x541u))) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171a70.c

// func_00294A88
template <class Env>
bool f294A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x542u))) != 0)
    {
        goto done;
    }
    c.put16((self + 0x542u), 150);
    c.call(0x2CB8A0u, 0x294ACCu, {I(0x5FEE00u), I(2), I16(164), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
done:
    return c.leave();
}

// ---- src/cod/0028fe28.c

// func_00294AD8
template <class Env>
bool f294AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_00294AE0
template <class Env>
bool f294AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t initialize{};
    int32_t priority{};
    initialize = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (initialize != 0)))
    {
        c.call(0x290090u, 0x294B04u, {I(0x5864F0u)}); // cEmManage_construct
    }
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// Forward294AE0_294B18
template <class Env>
bool f294B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x294AE0u, 0x294B2Cu, {I(1), I(0xFFFF)}); // func_00294AE0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/cemsetparam_roominit.c

// cEmSetParam_roomInit
template <class Env>
bool f294B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.call(0x295600u, 0x294B50u, {I(self)}); // cEmSetParam_resetRoom
done:
    return c.leave();
}

// ---- src/cod/00294b60.c

// cEmSetParam_rewriteDataSet
template <class Env>
bool f294B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t file{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    file = static_cast<uint32_t>(c.arg(1));
    t1 = c.u32(0x5E8658u);
    c.put32(t1, c.u32(t1) & 0x7FFFFFFFu);
    c.call(0x294B98u, 0x294B88u, {I(self), I(file)}); // cEmSetParam_loadSetFile
done:
    return c.leave();
}

// ---- src/cod/0014a038.c

// cEmSetParam_loadSetFile
template <class Env>
bool f294B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t file{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    file = static_cast<uint32_t>(c.arg(1));
    if ((c.u32(c.u32(0x5E8658u)) & 0x80000000u) == 0u)
    {
        if (file == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.put32((self + 0x8u), file);
        if (c.s32(file) != 0x534D45)
        {
            c.put32((self + 0x8u), 0x0u);
            result = 0;
            goto done;
        }
        if (c.s32((file + 0x4u)) == 0)
        {
            c.call(0x2BEDC8u, 0x294C08u, {I(0x5E8658u), I(0)}); // func_002BEDC8
            t1 = c.u32(0x5E8658u);
            c.put32(t1, c.u32(t1) | 0x80000000u);
            c.put32((self + 0x8u), 0x0u);
            result = 0;
            goto done;
        }
        c.put32((self + 0xCu), (file + 0xCu));
        c.call(0x2BEDE8u, 0x294C34u, {I(0x5E8658u), I(c.s32((file + 0x4u))), I(c.u32((self + 0xCu)))}); // func_002BEDE8
        c.call(0x295600u, 0x294C3Cu, {I(self)}); // cEmSetParam_resetRoom
        t2 = c.u32(0x5E8658u);
        c.put32(t2, c.u32(t2) | 0x80000000u);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2951B0.c

// func_002951B0
template <class Env>
bool f2951B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t entry_{};
    uint32_t v{};
    uint32_t v_{};
    uint32_t s_{};
    uint32_t d{};
    uint32_t s{};
    uint32_t result{};
    uint32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    entry_ = static_cast<uint32_t>(c.arg(1));
    v = (sp + 0x10u);
    {
        c.putQuad(v, vf0);
    }
    c.put8((sp + 0x31u), 0xFFu);
    c.put32(sp, (add(static_cast<int32_t>(c.u8((entry_ + 0x12u))), 512)));
    v_ = (sp + 0x50u);
    c.putF(v_, (fmul(toFloat(static_cast<int32_t>(c.s16(entry_))), 0.05f)));
    c.putF((v_ + 0x4u), (fmul(toFloat(static_cast<int32_t>(c.s16((entry_ + 0x2u)))), 0.05f)));
    c.putF((v_ + 0x8u), (fmul(toFloat(static_cast<int32_t>(c.s16((entry_ + 0x4u)))), 0.05f)));
    c.putF((v_ + 0xCu), 1.0f);
    s_ = (sp + 0x50u);
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x40u), vf4);
    d = (sp + 0x10u);
    s = (sp + 0x40u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x20u), (fmul(toFloat(static_cast<int32_t>(c.s16((entry_ + 0x6u)))), 0.017453292f)));
    c.put32((sp + 0x28u), (add(static_cast<int32_t>(c.u8((entry_ + 0x11u))), 512)));
    c.put32((sp + 0x24u), c.u32((entry_ + 0x8u)));
    c.put32((sp + 0x2Cu), c.s32((entry_ + 0xCu)));
    c.put8((sp + 0x30u), c.u8((entry_ + 0x10u)));
    c.put8((sp + 0x31u), c.u8((entry_ + 0x13u)));
    c.call(0x2905D0u, 0x2952C0u, {I(0x5864F0u), I(sp), I(0), I(0x0u)}); // cEmManage_EntryEm
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/enemy/cEmSetParam.c

// cEmSetParam_setEm
template <class Env>
bool f2952D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    uint32_t entry_{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    if ((c.u32(c.u32(0x5E8658u)) & 0x80000000u) == 0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x2BEF60u, 0x29530Cu, {I(0x5E8658u), I(static_cast<int32_t>(no))}); // cRoomSave_findEm
    t1 = static_cast<uint32_t>(c.v0());
    entry_ = t1;
    if (entry_ == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if ((static_cast<int32_t>(c.u8((entry_ + 0x14u))) ^ 1) == 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x290868u, 0x295334u, {I(0x5864F0u), I8(c.u8((entry_ + 0x13u)))}); // cEmManage_GetEm
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if ((c.u32((entry_ + 0x8u)) & 0x80000000u) != 0)
    {
        c.put32((entry_ + 0x8u), c.u32((entry_ + 0x8u)) & 0x7FFFFFFFu);
    }
    c.call(0x2951B0u, 0x295368u, {I(self), I(entry_)}); // func_002951B0
    t3 = static_cast<uint32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00295380.c

// cEmSetParam_updateSetDataPos
template <class Env>
bool f295380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t pos{};
    uint32_t em{};
    float t{};
    uint32_t t1{};
    float t2{};
    int16_t t3{};
    float t4{};
    int16_t t5{};
    float t6{};
    int16_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BEF60u, 0x29539Cu, {I(0x5E8658u), I(no)}); // cRoomSave_findEm
    t1 = static_cast<uint32_t>(c.v0());
    em = t1;
    if (em != 0x0u)
    {
        t = (fmul(c.f32(pos), 2e+01f));
        t2 = bitsF(static_cast<uint32_t>(toInt(t)));
        t = t2;
        t3 = static_cast<int16_t>(bitsOf(t));
        c.put16(em, t3);
        t = (fmul(c.f32((pos + 0x4u)), 2e+01f));
        t4 = bitsF(static_cast<uint32_t>(toInt(t)));
        t = t4;
        t5 = static_cast<int16_t>(bitsOf(t));
        c.put16((em + 0x2u), t5);
        t = (fmul(c.f32((pos + 0x8u)), 2e+01f));
        t6 = bitsF(static_cast<uint32_t>(toInt(t)));
        t = t6;
        t7 = static_cast<int16_t>(bitsOf(t));
        c.put16((em + 0x4u), t7);
    }
done:
    return c.leave();
}

// ---- src/cod/enemy/cEmSetParam.c

// cEmSetParam_updateSetDataRot
template <class Env>
bool f295400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float f{};
    uint32_t entry_{};
    uint32_t t1{};
    f = c.argF(0);
    c.call(0x2BEF60u, 0x29541Cu, {I(0x5E8658u)}); // cRoomSave_findEm
    t1 = static_cast<uint32_t>(c.v0());
    entry_ = t1;
    if (entry_ != 0x0u)
    {
        c.put16((entry_ + 0x6u), static_cast<int16_t>(toInt((fmul(f, 57.295776f)))));
    }
done:
    return c.leave();
}

// cEmSetParam_updateSetDataAppPattern
template <class Env>
bool f295458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    uint8_t c_{};
    uint32_t entry_{};
    uint32_t t1{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<uint8_t>(c.arg(2));
    c.call(0x2BEF60u, 0x295474u, {I(0x5E8658u)}); // cRoomSave_findEm
    t1 = static_cast<uint32_t>(c.v0());
    entry_ = t1;
    c_ = static_cast<uint8_t>((static_cast<int32_t>(c_) & 255));
    if (entry_ != 0x0u)
    {
        c.put8((entry_ + 0x10u), c_);
    }
done:
    return c.leave();
}

// ---- src/cod/cemsetparam_updatesetdataflag.c

// cEmSetParam_updateSetDataFlag
template <class Env>
bool f295498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t flags{};
    uint32_t entry_{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    flags = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BEF60u, 0x2954B4u, {I(0x5E8658u), I(id)}); // cRoomSave_findEm
    t1 = static_cast<uint32_t>(c.v0());
    entry_ = t1;
    if (entry_ != 0)
    {
        c.put32((entry_ + 0x8u), flags);
    }
done:
    return c.leave();
}

// ---- src/cod/00294b60.c

// cEmSetParam_updateSetDataVital
template <class Env>
bool f2954D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t vital{};
    uint32_t entry_{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    vital = static_cast<int32_t>(c.arg(2));
    c.call(0x2BEF60u, 0x2954ECu, {I(0x5E8658u), I(id)}); // cRoomSave_findEm
    t1 = static_cast<int32_t>(c.v0());
    entry_ = static_cast<uint32_t>(t1);
    if (entry_ != 0x0u)
    {
        if (vital > 0)
        {
            c.put16((entry_ + 0x16u), static_cast<int16_t>(vital));
        }
        else
        {
            c.put16((entry_ + 0x16u), 0);
        }
    }
done:
    return c.leave();
}

// ---- ours/295510.c

// cEmSetParam_getSetDataPos
template <class Env>
bool f295510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t self{};
    int32_t no{};
    uint32_t entry_{};
    uint32_t t1{};
    uint32_t v_{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    out = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x2BEF60u, 0x295530u, {I(0x5E8658u), I(no)}); // cRoomSave_findEm
    t1 = static_cast<uint32_t>(c.v0());
    entry_ = t1;
    if (entry_ != 0x0u)
    {
        v_ = sp;
        c.putF(v_, (fmul(toFloat(static_cast<int32_t>(c.s16(entry_))), 0.05f)));
        c.putF((v_ + 0x4u), (fmul(toFloat(static_cast<int32_t>(c.s16((entry_ + 0x2u)))), 0.05f)));
        c.putF((v_ + 0x8u), (fmul(toFloat(static_cast<int32_t>(c.s16((entry_ + 0x4u)))), 0.05f)));
        c.putF((v_ + 0xCu), 1.0f);
        s_ = sp;
        vf4 = c.quad(s_);
        c.putQuad(out, vf4);
    }
    else
    {
        s__2 = 0x747B00u;
        vf4 = c.quad(s__2);
        c.putQuad(out, vf4);
    }
    result = out;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002955f0.c

// cEmSetParam_stopEmSet1Time
template <class Env>
bool f2955F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8(a0, 1);
done:
    return c.leave();
}

// ---- src/cod/001b9030.c

// cEmSetParam_resetRoom
template <class Env>
bool f295600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A24u) & 0x1000000) == 0)
    {
        if (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) != 1)
        {
            c.call(0x3A52F0u, 0x295648u, {I((self + 0x10u)), I(0), I(0x30u)}); // func_003A52F0
            c.put32((self + 0x4u), 0xFFFF);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// func_00295660
template <class Env>
bool f295660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint32_t q_{};
    uint32_t f{};
    uint32_t i{};
    uint32_t result{};
    base = static_cast<uint32_t>(c.arg(0));
    q_ = (base + 0x10u);
    f = (base + 0x23u);
    i = 0u;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u8(f)) == 0)
            {
                result = q_;
                goto done;
            }
            i = i + 1u;
            q_ = q_ + static_cast<uint32_t>(24);
            f = f + static_cast<uint32_t>(24);
        }
        if (!(i < 2u)) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013d698.c

// cEmSetParam_storeVital
template <class Env>
bool f2956A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t setParam{};
    uint32_t em{};
    uint32_t no{};
    int32_t vital{};
    setParam = static_cast<uint32_t>(c.arg(0));
    em = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.u16((em + 0x640u)));
    if (no < 0x40u)
    {
        vital = static_cast<int32_t>(c.s16((em + 0x54Au)));
        if (vital > 0)
        {
            c.call(0x2954D0u, 0x2956D0u, {I(setParam), I(static_cast<int32_t>(no)), I(vital)}); // cEmSetParam_updateSetDataVital
        }
        else
        {
            c.call(0x2954D0u, 0x2956E0u, {I(setParam), I(static_cast<int32_t>(no)), I(1)}); // cEmSetParam_updateSetDataVital
        }
    }
done:
    return c.leave();
}

// ---- ours/2956F0.c

// func_002956F0
template <class Env>
bool f2956F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t actor{};
    uint32_t em{};
    uint32_t data{};
    uint32_t entry_{};
    uint32_t v{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t vt{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    uint32_t vt_2{};
    uint32_t self_5{};
    uint32_t t7{};
    uint32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    actor = static_cast<uint32_t>(c.arg(1));
    em = actor;
    if (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) == 1)
    {
        goto done;
    }
    if (em == 0x0u)
    {
        goto done;
    }
    obj = em;
    lo = 512;
    hi = 768;
    {
        id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
        in = INT64_C(0);
        if (id >= lo)
        {
            below = static_cast<int32_t>(id < hi);
            in = static_cast<int64_t>(below);
        }
        t1 = in;
        goto end1;
    }
end1:;
    if (!((t1 & INT64_C(255)) != 0))
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((em + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (((static_cast<int32_t>(c.u16((em + 0x2FEu))) != 544) && (static_cast<int32_t>(c.u16((em + 0x2FEu))) != 547)))
    {
        goto done;
    }
    c.call(0x295660u, 0x29576Cu, {I(self)}); // func_00295660
    t2 = static_cast<uint32_t>(c.v0());
    entry_ = t2;
    if (entry_ == 0x0u)
    {
        goto done;
    }
    data = (em + 0x1620u);
    c.put8((entry_ + 0x12u), static_cast<uint8_t>(c.u16((em + 0x2FEu))));
    c.put8((entry_ + 0x11u), static_cast<uint8_t>(c.s32((em + 0x564u))));
    c.put32((entry_ + 0x8u), c.u32((data + 0x24u)));
    c.put8((entry_ + 0x10u), 0x1Eu);
    c.put32((entry_ + 0xCu), c.s32((data + 0x2Cu)));
    self_2 = em;
    {
        self_3 = self_2;
        {
            t4 = c.u32((self_3 + 0x214u));
            goto end3;
        }
    end3:;
        vt = t4;
        c.callAt(c.u32((vt + 0x84u)), 0x2957B4u, {I((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x80u))))))});
        t5 = static_cast<uint32_t>(c.v0());
        t3 = t5;
        goto end2;
    }
end2:;
    v = t3;
    c.put16(entry_, static_cast<int16_t>(toInt((fmul(c.f32(v), 2e+01f)))));
    c.put16((entry_ + 0x2u), static_cast<int16_t>(toInt((fmul(c.f32((v + 0x4u)), 2e+01f)))));
    c.put16((entry_ + 0x4u), static_cast<int16_t>(toInt((fmul(c.f32((v + 0x8u)), 2e+01f)))));
    self_4 = em;
    {
        self_5 = self_4;
        {
            t7 = c.u32((self_5 + 0x214u));
            goto end5;
        }
    end5:;
        vt_2 = t7;
        c.callAt(c.u32((vt_2 + 0x8Cu)), 0x295810u, {I((self_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x88u))))))});
        t8 = static_cast<uint32_t>(c.v0());
        t6 = t8;
        goto end4;
    }
end4:;
    c.put16((entry_ + 0x6u), static_cast<int16_t>(toInt((fmul(c.f32((t6 + 0x4u)), 57.295776f)))));
    c.put16((entry_ + 0x16u), static_cast<int16_t>((static_cast<int32_t>(c.s16((em + 0x54Au))) > 0 ? static_cast<int32_t>(c.s16((em + 0x54Au))) : 0)));
    c.put8((entry_ + 0x13u), 0xFFu);
done:
    return c.leave();
}

// ---- src/cod/00171020.c

// UpdateSlotCurValues_295860
template <class Env>
bool f295860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v1{};
    int32_t s3{};
    uint32_t s2{};
    uint32_t s0{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t v1b{};
    int32_t t1{};
    int16_t cur{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = c.u32(0x3C2F84u);
    if (static_cast<int32_t>(c.u8((v1 + 0x14u))) == 1)
    {
        result = 0;
        goto done;
    }
    s3 = 0;
    s2 = 0u;
    s0 = (a0 + 0x10u);
    once0 = 0u;
    for (;;)
    {
        if (!(s2 < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u8((s0 + 0x13u)) != 0)
            {
                c.call(0x2951B0u, 0x2958BCu, {I(a0), I(s0)}); // func_002951B0
                t1 = static_cast<int32_t>(c.v0());
                v1b = t1;
                cur = c.s16((s0 + 0x16u));
                if (static_cast<int32_t>(cur) >= static_cast<int32_t>(c.s16(static_cast<uint32_t>((add(v1b, 1352))))))
                {
                    c.put16(static_cast<uint32_t>((add(v1b, 1354))), static_cast<int16_t>(c.u16(static_cast<uint32_t>((add(v1b, 1352))))));
                }
                else
                {
                    c.put16(static_cast<uint32_t>((add(v1b, 1354))), cur);
                }
                c.put32((a0 + 0x4u), (add(static_cast<int32_t>(c.u8((s0 + 0x12u))), 512)));
                c.put8((s0 + 0x13u), 0u);
                s3 = add(s3, 1);
            }
        }
        s2 = s2 + 1u;
        s0 = s0 + static_cast<uint32_t>(24);
    }
    result = static_cast<int32_t>(s3 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// func_00295928
template <class Env>
bool f295928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x294B38u, 0x29594Cu, {I(0x586AB0u)}); // cEmSetParam_roomInit
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00295958
template <class Env>
bool f295958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x295928u, 0x29596Cu, {I(1), I(0xFFFF)}); // func_00295928
done:
    return c.leave();
}

// ---- src/cod/00171020.c

// FindResolveActor_295978
template <class Env>
bool f295978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x290868u, 0x295998u, {I(0x5864F0u), I(static_cast<int32_t>(c.u8(a0)))}); // cEmManage_GetEm
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    c.put32((a0 + 0x4u), v0);
    result = static_cast<int32_t>(v0 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/enemy/cEmWrap.c

// cEmWrap_setPos_2959B0
template <class Env>
bool f2959B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t t1{};
    int32_t a2{};
    int32_t v0{};
    int16_t off{};
    uint32_t fp{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x2959CCu, {I(a0)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        a2 = c.s32((a0 + 0x4u));
        v0 = c.s32(static_cast<uint32_t>((add(a2, 532))));
        off = c.s16(static_cast<uint32_t>((add(v0, 112))));
        fp = c.u32(static_cast<uint32_t>((add(v0, 116))));
        c.callAt(fp, 0x2959ECu, {I((add(a2, static_cast<int32_t>(off)))), I(a1)});
        c.call(0x149EB8u, 0x2959F4u, {I(c.s32((a0 + 0x4u)))}); // cModel_calcParts
    }
done:
    return c.leave();
}

// cEmWrap_setPos_295A08
template <class Env>
bool f295A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    float f12{};
    int32_t t1{};
    int32_t s0{};
    int32_t v0{};
    int16_t off{};
    uint32_t fp{};
    int32_t a2{};
    int16_t off2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    f12 = c.argF(0);
    c.call(0x295978u, 0x295A30u, {I(a0)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        s0 = c.s32((a0 + 0x4u));
        v0 = c.s32(static_cast<uint32_t>((add(s0, 532))));
        off = c.s16(static_cast<uint32_t>((add(v0, 112))));
        fp = c.u32(static_cast<uint32_t>((add(v0, 116))));
        c.callAt(fp, 0x295A50u, {I((add(s0, static_cast<int32_t>(off)))), I(a1)});
        a2 = c.s32(static_cast<uint32_t>((add(s0, 532))));
        off2 = c.s16(static_cast<uint32_t>((add(a2, 120))));
        c.put32(sp, 0);
        c.putF((sp + 0x4u), f12);
        c.put32((sp + 0x8u), 0);
        c.putF((sp + 0xCu), 1.0f);
        c.callAt(c.u32(static_cast<uint32_t>((add(a2, 124)))), 0x295A80u, {I((add(s0, static_cast<int32_t>(off2)))), I(sp)});
        c.call(0x149EB8u, 0x295A88u, {I(c.s32((a0 + 0x4u)))}); // cModel_calcParts
    }
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_e.c

// cEmWrap_getPos
template <class Env>
bool f295AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295ACCu, {I(a0)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0x747B00u;
        goto done;
    }
    result = c.u32((c.u32((a0 + 0x4u)) + 0xF0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/enemy/cEmWrap.c

// cEmWrap_getRot
template <class Env>
bool f295AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295B0Cu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    result = (t1 != 0 ? (c.u32((self + 0x4u)) + 0x100u) : 0x747B00u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap_release
template <class Env>
bool f295B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t actor{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295B4Cu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    actor = c.u32((self + 0x4u));
    if (actor != 0x0u)
    {
        c.call(0x290770u, 0x295B70u, {I(0x5864F0u), I(actor)}); // cEmManage_ReleaseEm
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171020.c

// cEmWrap_setMutekiTimer
template <class Env>
bool f295B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f{};
    int32_t t1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f = c.argF(0);
    c.call(0x295978u, 0x295B9Cu, {I(a0)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        p = c.u32((a0 + 0x4u));
        c.putF((p + 0x54Cu), f);
    }
done:
    return c.leave();
}

// ---- src/cod/enemy/cEmWrap.c

// cEmWrap_setSuspend
template <class Env>
bool f295BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    int32_t t1{};
    uint32_t actor{};
    uint32_t vt{};
    int32_t delta{};
    uint32_t suspend{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x295BDCu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        actor = c.u32((self + 0x4u));
        vt = c.u32((actor + 0x214u));
        delta = static_cast<int32_t>(c.s16((vt + 0x60u)));
        suspend = c.u32((vt + 0x64u));
        c.callAt(suspend, 0x295BFCu, {I((actor + static_cast<uint32_t>(delta))), I(flag)});
    }
done:
    return c.leave();
}

// cEmWrap_setLockOff
template <class Env>
bool f295C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    int32_t t1{};
    uint32_t actor{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x295C2Cu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        actor = c.u32((self + 0x4u));
        c.call(0x3A5678u, 0x295C44u, {I(0x44A870u), I(c.u32((actor + 0x4ACu)))}); // func_003A5678
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x276090u, 0x295C58u, {I(c.u32((self + 0x4u))), I(flag)}); // func_00276090
        }
    }
done:
    return c.leave();
}

// cEmWrap_setDead
template <class Env>
bool f295C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295C84u, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x28FB08u, 0x295C94u, {I(c.u32((self + 0x4u)))}); // func_0028FB08
    }
done:
    return c.leave();
}

// cEmWrap_isDead
template <class Env>
bool f295CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295CBCu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x28FB38u, 0x295CCCu, {I(c.u32((self + 0x4u)))}); // cEmBase_checkDeadFlag
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap_StartAction
template <class Env>
bool f295CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t actor{};
    uint32_t vt{};
    int32_t delta{};
    uint32_t start{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295CFCu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        actor = c.u32((self + 0x4u));
        vt = c.u32((actor + 0x214u));
        delta = static_cast<int32_t>(c.s16((vt + 0xD8u)));
        start = c.u32((vt + 0xDCu));
        c.callAt(start, 0x295D1Cu, {I((actor + static_cast<uint32_t>(delta)))});
    }
done:
    return c.leave();
}

// ---- src/cod/00295d30.c

// cEmWrap_SetVital
template <class Env>
bool f295D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t t1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x295D4Cu, {I(a0)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        p = c.u32((a0 + 0x4u));
        if (a1 >= static_cast<int32_t>(c.s16((p + 0x548u))))
        {
            c.put16((p + 0x54Au), static_cast<int16_t>(c.u16((p + 0x548u))));
        }
        else
        {
            c.put16((p + 0x54Au), static_cast<int16_t>(a1));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00295c10.c

// cEmWrap_SetVitalMax
template <class Env>
bool f295D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x295DA4u, {I(a0), I(a1)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put16((c.u32((a0 + 0x4u)) + 0x548u), static_cast<int16_t>(a1));
    }
done:
    return c.leave();
}

// ---- src/cod/enemy/cEmWrap.c

// cEmWrap_GetVital
template <class Env>
bool f295DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t actor{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295DDCu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    actor = c.u32((self + 0x4u));
    result = static_cast<int32_t>(c.s16((actor + 0x54Au)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap_GetVitalMax
template <class Env>
bool f295E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t actor{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295E14u, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    actor = c.u32((self + 0x4u));
    result = static_cast<int32_t>(c.s16((actor + 0x548u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap_setDropItem
template <class Env>
bool f295E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t item{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    item = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x295E54u, {I(self), I(item)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((c.u32((self + 0x4u)) + 0x560u), item);
    }
done:
    return c.leave();
}

// cEmWrap_setScrCollEnable
template <class Env>
bool f295E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t enable{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    enable = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x295E94u, {I(self), I(enable)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    if (enable == 1)
    {
        t2 = c.u32((self + 0x4u));
        c.put32((t2 + 0x5A0u), c.s32((t2 + 0x5A0u)) & (-5));
    }
    else
    {
        t3 = c.u32((self + 0x4u));
        c.put32((t3 + 0x5A0u), c.s32((t3 + 0x5A0u)) | 4);
    }
done:
    return c.leave();
}

// ---- src/cod/00295d30.c

// cEmWrap_SetRaderType
template <class Env>
bool f295EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t a1{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int8_t>(c.arg(1));
    c.call(0x295978u, 0x295F00u, {I(a0)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((c.u32((a0 + 0x4u)) + 0x531u), a1);
    }
done:
    return c.leave();
}

// ---- src/cod/enemy/cEmWrap.c

// cEmWrap_CkActive
template <class Env>
bool f295F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t actor{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295F3Cu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    actor = c.u32((self + 0x4u));
    c.call(0x3A5678u, 0x295F54u, {I(0x44A870u), I(c.u32((actor + 0x4ACu)))}); // func_003A5678
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        t4 = 0;
    }
    else
    {
        c.call(0x26ECC0u, 0x295F6Cu, {I(c.u32((self + 0x4u)))}); // Obj0000_IsSet_Field_16D0_Bit_1_26ECC0
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3;
    }
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00295d30.c

// cEmWrap_setGoto
template <class Env>
bool f295F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t kind{};
    uint32_t reset{};
    float time{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    reset = static_cast<uint32_t>(c.arg(3));
    time = c.argF(0);
    c.call(0x295978u, 0x295FB4u, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        if (static_cast<int32_t>(c.s16((c.u32((self + 0x4u)) + 0x54Au))) > 0)
        {
            c.call(0x3A5678u, 0x295FD8u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // func_003A5678
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 0)
            {
                c.call(0x26E988u, 0x295FF8u, {I(c.u32((self + 0x4u))), I(pos), I(kind), I(reset)}, {time}); // cEm00_setGoto
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/enemy/cEmWrap.c

// cEmWrap_ckGoto
template <class Env>
bool f296018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t actor{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x29602Cu, {I(self)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    actor = c.u32((self + 0x4u));
    c.call(0x3A5678u, 0x296044u, {I(0x44A870u), I(c.u32((actor + 0x4ACu)))}); // func_003A5678
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        t4 = 0;
    }
    else
    {
        c.call(0x26EA28u, 0x29605Cu, {I(c.u32((self + 0x4u)))}); // func_0026EA28
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3;
    }
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap_SetKeepPos
template <class Env>
bool f296070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t s1{};
    int32_t t1{};
    uint32_t actor{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x295978u, 0x29608Cu, {I(s0)}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        actor = c.u32((s0 + 0x4u));
        c.call(0x3A5678u, 0x2960A4u, {I(0x44A870u), I(c.u32((actor + 0x4ACu)))}); // func_003A5678
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x26E7A8u, 0x2960B8u, {I(static_cast<uint32_t>(c.s32((s0 + 0x4u)))), I(static_cast<uint32_t>(s1))}); // func_0026E7A8
        }
    }
done:
    return c.leave();
}

// ---- ours/2960D0.c

// cEmWrap_SetKeepLength
template <class Env>
bool f2960D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float f{};
    int32_t t1{};
    uint32_t actor{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    f = c.argF(0);
    c.call(0x295978u, 0x2960ECu, {I(self)}, {f}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        actor = c.u32((self + 0x4u));
        c.call(0x3A5678u, 0x296104u, {I(0x44A870u), I(c.u32((actor + 0x4ACu)))}); // func_003A5678
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x26E7A0u, 0x296118u, {I(c.s32((self + 0x4u)))}, {f}); // func_0026E7A0
        }
    }
done:
    return c.leave();
}

// ---- ours/296130.c

// cEmWrap_clearNoMove
template <class Env>
bool f296130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float f{};
    int32_t t1{};
    uint32_t actor{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    f = c.argF(0);
    c.call(0x295978u, 0x296144u, {I(self)}, {f}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        actor = c.u32((self + 0x4u));
        c.call(0x3A5678u, 0x296160u, {I(0x44A870u), I(c.u32((actor + 0x4ACu)))}); // func_003A5678
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x2736F8u, 0x296170u, {I(c.s32((self + 0x4u)))}); // cEm00_clearSetFlags
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002960d0.c

// cEmWrap_StartEscape
template <class Env>
bool f296180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f{};
    int32_t t1{};
    uint32_t p{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f = c.argF(0);
    c.call(0x295978u, 0x296194u, {I(a0)}, {f}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        p = c.u32((a0 + 0x4u));
        c.call(0x3A5678u, 0x2961B0u, {I(0x44A878u), I(c.s32((p + 0x4ACu)))}); // func_003A5678
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x289028u, 0x2961C0u, {I(c.s32((a0 + 0x4u)))}); // func_00289028
        }
    }
done:
    return c.leave();
}

// ---- ours/2961D0.c

// cEmWrap_SetEscPos
template <class Env>
bool f2961D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t pos{};
    float f{};
    int32_t t1{};
    uint32_t actor{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<int32_t>(c.arg(1));
    f = c.argF(0);
    c.call(0x295978u, 0x2961ECu, {I(self)}, {f}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        actor = c.u32((self + 0x4u));
        c.call(0x3A5678u, 0x296204u, {I(0x44A878u), I(c.u32((actor + 0x4ACu)))}); // func_003A5678
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x289038u, 0x296218u, {I(c.s32((self + 0x4u))), I(pos)}); // cEma2_SetEscPos
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002960d0.c

// cEmWrap_setAlphaMode
template <class Env>
bool f296230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    float f{};
    int32_t t1{};
    uint32_t p{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    f = c.argF(0);
    c.call(0x295978u, 0x29624Cu, {I(a0)}, {f}); // FindResolveActor_295978
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        p = c.u32((a0 + 0x4u));
        c.call(0x3A5678u, 0x296264u, {I(0x44A870u), I(c.s32((p + 0x4ACu)))}); // func_003A5678
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x273D28u, 0x296278u, {I(c.s32((a0 + 0x4u))), I(a1)}); // cEm00_setAlphaMode
            if (a1 == 0)
            {
                c.put16((c.u32((a0 + 0x4u)) + 0x2AEu), 0x1770);
            }
            else
            {
                c.put16((c.u32((a0 + 0x4u)) + 0x2AEu), 600);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0028fe28.c

// func_002962A8
template <class Env>
bool f2962A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00295d30.c

// ResetObjectState_2962B0
template <class Env>
bool f2962B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F9FF0u, 0x2962CCu, {I(0x569B70u)}); // cCoreSave_getBlock180
    t1 = static_cast<int32_t>(c.v0());
    c.put32((a0 + 0x38u), t1);
    c.call(0x297660u, 0x2962D8u, {I(a0)}); // func_00297660
    c.put8((a0 + 0x34u), 0);
    c.put32(a0, 0);
done:
    return c.leave();
}

// ---- src/cod/001810a0.c

// cEvent_freeData
template <class Env>
bool f2962F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t b{};
    uint32_t node{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint64_t>(c.u8((self + 0x8u)));
    if ((b >> 7) != 0)
    {
        c.call(0x2BE8B0u, 0x29631Cu, {I(0x5E8640u), I(2)}); // cRelSys_unlinkNoFree
    }
    node = static_cast<uint32_t>(c.s32((self + 0x10u)));
    if (node != 0x0u)
    {
        p = node;
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x296330u, {I(t1), I(node)}); // cHeap_free
    }
    c.put32((self + 0x10u), 0);
    c.call(0x297660u, 0x29633Cu, {I(self)}); // func_00297660
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_00296350
template <class Env>
bool f296350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x297660u, 0x296360u, {I(self)}); // func_00297660
done:
    return c.leave();
}

// ---- src/cod/event/cEvent.c

// cEvent_playStart
template <class Env>
bool f296458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t player{};
    uint32_t src{};
    uint32_t dst{};
    uint64_t b{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x2975F8u, 0x29646Cu, {I(self), I(no)}); // cEvent_initEnv
    c.put32(0x747A84u, (c.u32(0x747A84u) | 0x20000000u));
    c.put8((self + 0x34u), 0);
    c.put32((self + 0x8u), c.s32((self + 0x8u)) | 1);
    c.call(0x2DB6B0u, 0x296494u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    src = c.u32((player + 0xF0u));
    dst = (self + 0x20u);
    if (dst != src)
    {
        c.putF(dst, c.f32(src));
        c.putF((dst + 0x4u), c.f32((src + 0x4u)));
        c.putF((dst + 0x8u), c.f32((src + 0x8u)));
    }
    c.putF((self + 0x30u), c.f32((player + 0x104u)));
    c.putF((player + 0x54Cu), 6e+01f);
    c.put8((self + 0x4u), 0u);
    c.put8((self + 0x5u), 0u);
    c.put8((self + 0x6u), 0u);
    c.put8((self + 0x7u), 0u);
    b = static_cast<uint64_t>(c.s32(0x586B34u));
    if (((b >> 3) & UINT64_C(0x1)) == UINT64_C(0x0))
    {
    }
    else
    {
        c.call(0x307208u, 0x296518u, {I(0x747470u), I(0), I(10), I(0), I((-16777216)), I((-16777216)), I(0)}); // classFADE_start
    }
done:
    return c.leave();
}

// ---- src/cod/002965f0.c

// cEvent_updateStart
template <class Env>
bool f2965F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ret{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(static_cast<int8_t>(c.u8((self + 0x5u)))))
    {
        case 0:;
        c.call(0x296738u, 0x29662Cu, {I(self)}); // cEvent_startPlayFade
        c.put8((self + 0x5u), static_cast<uint8_t>(c.u8((self + 0x5u)) + 1));
        case 1:;
        break;
        default:;
        result = 0;
        goto done;
    }
    c.call(0x2967B0u, 0x296640u, {I(self)}); // cEvent_isScreenBusy
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x2000000u);
    c.call(0x308A38u, 0x29666Cu, {I(0x747B20u)}); // HideModelMgr_ResetHiddenModels
    c.call(0x308D40u, 0x296674u, {I(0x747B20u)}); // HideModelMgr_ClearHiddenModelList
    c.put32(0x747A78u, c.u32(0x747A78u) | 0x200000u);
    c.call(0x2C5068u, 0x296694u, {I(c.s32(0x3C2F84u)), I(1)}); // cScenario_setOmSuspend
    a = (c.u32(0x747A78u) & 0xDFFFFFFFu);
    c_ = (c.u32(0x747A84u) | 0x1000000u);
    b = (a & 0xEFFFFFFFu);
    c.put32(0x747A84u, c_);
    c.put32(0x747A78u, (b & 0xFBFFFFFFu));
    c.call(0x307208u, 0x2966F4u, {I(0x747470u), I(0), I(8), I(0), I((-16777216)), I((-16777216)), I(0)}); // classFADE_start
    c.call(0x2B65B0u, 0x296700u, {I(c.u32(0x3C2558u))}); // cNowLoading_executeTask
    ret = 1;
    c.put8((self + 0x4u), static_cast<uint8_t>(ret));
    c.put8((self + 0x5u), 0u);
    c.put8((self + 0x6u), 0u);
    c.put8((self + 0x7u), 0u);
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00296738.c

// cEvent_startPlayFade
template <class Env>
bool f296738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t f{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A2Cu) >= 0)
    {
        f = static_cast<uint64_t>(c.s32(0x586B34u));
        if ((((!(((f >> 1) & UINT64_C(0x1)) != 0)) && (!(((f >> 2) & UINT64_C(0x1)) != 0))) && (!(((f >> 3) & UINT64_C(0x1)) != 0))))
        {
            c.call(0x307208u, 0x2967A0u, {I(0x747470u), I(0), I(10), I(0), I(0), I((-16777216)), I(15)}); // classFADE_start
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002967b0.c

// cEvent_isScreenBusy
template <class Env>
bool f2967B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t f{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A2Cu) < 0)
    {
        result = 0;
        goto done;
    }
    f = static_cast<uint64_t>(c.s32(0x586B34u));
    if (((f >> 1) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        result = 1;
        goto done;
    }
    if (((f >> 2) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        result = 1;
        c.loop();
        goto done;
    }
    if (((f >> 3) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        result = 1;
        goto done;
    }
    result = ((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00296818.c

// func_00296818
template <class Env>
bool f296818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x296838u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x12C418u, 0x296840u, {I(t1)}); // pl00_reset
    if ((c.s32(0x586B34u) & 1) == 0)
    {
        switch (static_cast<int32_t>(static_cast<int8_t>(c.u8((self + 0x5u)))))
        {
            case 0:;
            c.call(0x2908C0u, 0x296894u, {I(0x5864F0u)}); // cEmManage_ReleaseEmAll
            c.put8((self + 0x5u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x5u))), 1))));
            goto L1_ret0;
            case 6:;
            if ((c.s32(0x586B34u) & 1024) != 0)
            {
                break;
            }
            case 1:;
            case 2:;
            case 3:;
            case 4:;
            case 5:;
            case 7:;
            c.put8((self + 0x5u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x5u))), 1))));
            goto L1_ret0;
            case 8:;
            c.call(0x1FEF30u, 0x2968D4u, {I(0x5864E0u)}); // cDataManager_clear
            p = c.u32(0x5864E8u);
            i = c.s32(0x5864E4u);
            if (p != 0x0u)
            {
                once0 = 0u;
                for (;;)
                {
                    t2 = sub(i, 1);
                    i = t2;
                    if (!(t2 != (-1))) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.call(0x1FF028u, 0x29690Cu, {I((p + static_cast<uint32_t>(i) * 92u))}); // cDataHolder_systemInit
                    }
                }
            }
            break;
            default:;
            goto L1_ret0;
        }
    }
    c.put8((self + 0x4u), 2u);
    c.put8((self + 0x5u), 0u);
    c.put8((self + 0x6u), 0u);
    c.put8((self + 0x7u), 0u);
    result = 1;
    goto done;
    L1_ret0:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00296c28.c

// UpdateSequenceState_296C28
template <class Env>
bool f296C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(static_cast<int8_t>(c.u8((self + 0x5u)))))
    {
        case 0:;
        c.call(0x296CA8u, 0x296C5Cu, {I(self)}); // cEvent_movePlayInit
        c.put8((self + 0x5u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x5u))), 1))));
        case 1:;
        c.call(0x296DD8u, 0x296C70u, {I(self)}); // cEvent_movePlayStep
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x296EF0u, 0x296C80u, {I(self)}); // cEvent_movePlayQuit
            c.put8((self + 0x7u), 0u);
            c.put8((self + 0x5u), 0u);
            c.put8((self + 0x6u), 0u);
            c.put8((self + 0x4u), 4u);
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00296458.c

// LoadResourceEntry_297378
template <class Env>
bool f297378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t b{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint64_t>(c.u8((self + 0x8u)));
    if ((b >> 7) != UINT64_C(0x0))
    {
        goto done;
    }
    if ((c.s32(0x747A30u) & 1024) != 0)
    {
        c.call(0x3A6C58u, 0x2973C0u, {I(sp), I(0x44A920u), I(0x44A940u)}); // func_003A6C58
    }
    else
    {
        c.call(0x3A6C58u, 0x2973E0u, {I(sp), I(0x44A958u), I(0x44A940u)}); // func_003A6C58
    }
    c.put32((self + 0x10u), 0);
    c.call(0x200CB0u, 0x297410u, {I(0x583F20u), I(sp), I((self + 0x10u)), I(c.u32(0x3C3CF0u)), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0xCu), t1);
done:
    return c.leave();
}

// ---- src/cod/00296ef0.c

// cEvent_isLoadEnd
template <class Env>
bool f297428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x201098u, 0x297440u, {I(0x583F20u), I(c.s32((self + 0xCu)))}); // cDvd_Check
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00297450.c

// LoadDisplayText_297450
template <class Env>
bool f297450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t b{};
    int32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint64_t>(c.u8((self + 0x8u)));
    if ((b >> 7) == UINT64_C(0x0))
    {
        if ((c.s32(0x747A30u) & 1024) != 0)
        {
            c.call(0x3A6C58u, 0x297498u, {I(sp), I(0x44A920u), I(0x44A940u)}); // func_003A6C58
        }
        else
        {
            c.call(0x3A6C58u, 0x2974B8u, {I(sp), I(0x44A958u), I(0x44A940u)}); // func_003A6C58
        }
        data = c.s32((self + 0x10u));
        if (data != 0)
        {
            c.call(0x2BE890u, 0x2974D4u, {I(0x5E8640u), I(data), I(sp), I(2)}); // cRelSys_linkNoAlloc
            c.put32((self + 0x8u), (c.s32((self + 0x8u)) | 128));
        }
    }
done:
    return c.leave();
}

// ClearDisplayText_2974F0
template <class Env>
bool f2974F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t v0{};
    self = static_cast<uint32_t>(c.arg(0));
    v0 = static_cast<uint64_t>(c.u8((self + 0x8u)));
    if ((v0 >> 7) != 0)
    {
        c.call(0x2BE8B0u, 0x29751Cu, {I(0x5E8640u), I(2)}); // cRelSys_unlinkNoFree
        c.put32((self + 0x8u), (c.s32((self + 0x8u)) & (-129)));
    }
done:
    return c.leave();
}

// ---- src/cod/00297128.c

// cEvent_startLoadText
template <class Env>
bool f297540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t fmt{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    fmt = 0x44A960u;
    c.call(0x297B80u, 0x297560u, {I(self)}); // func_00297B80
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x3A6C58u, 0x297570u, {I(sp), I(fmt), I(t1)}); // func_003A6C58
    c.put32((self + 0x14u), 0);
    c.call(0x200CB0u, 0x2975A0u, {I(0x583F20u), I(sp), I((self + 0x14u)), I(c.u32(0x3C3CF0u)), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t2 = static_cast<int32_t>(c.v0());
    c.put32((self + 0xCu), t2);
    if (c.u32((self + 0x14u)) != 0x0u)
    {
        c.put32((self + 0x8u), c.s32((self + 0x8u)) | 256);
    }
done:
    return c.leave();
}

// ---- src/cod/00296ef0.c

// cEvent_isLoadEndAfterCut
template <class Env>
bool f2975D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x201098u, 0x2975E8u, {I(0x583F20u), I(c.s32((self + 0xCu)))}); // cDvd_Check
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00297450.c

// cEvent_initEnv
template <class Env>
bool f2975F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint64_t t{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    t = static_cast<uint64_t>(c.s32((self + 0x8u)));
    if (((t >> 1) & UINT64_C(0x1)) == UINT64_C(0x0))
    {
        c.call(0x297660u, 0x297628u, {I(self)}); // func_00297660
        c.put32((self + 0x18u), no);
        c.call(0x299320u, 0x29763Cu, {I(0x586B30u), I(no)}); // cEventConfig_setEventNo
        c.put32((self + 0x8u), (c.s32((self + 0x8u)) | 2));
    }
done:
    return c.leave();
}

// ---- src/cod/00297660.c

// func_00297660
template <class Env>
bool f297660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x4u), 0u);
    c.put8((self + 0x5u), 0u);
    c.put8((self + 0x6u), 0u);
    c.put8((self + 0x7u), 0u);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0x18u), 0);
    c.put32((self + 0x14u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/0028fe28.c

// func_00297B80
template <class Env>
bool f297B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x18u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_e.c

// cEvent__isPlaying
template <class Env>
bool f297C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32(0x747A84u) & 0x20000000) != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((a0 + 0x4u))) == 3);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028fe28.c

// func_00297C80
template <class Env>
bool f297C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t onLoaded{};
    self = static_cast<uint32_t>(c.arg(0));
    onLoaded = static_cast<uint32_t>(c.arg(1));
    c.put32(self, onLoaded);
done:
    return c.leave();
}

// ---- src/cod/00297c88.c

// func_00297C88
template <class Env>
bool f297C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x8u), (c.s32((a0 + 0x8u)) | 512));
    c.put16((a0 + 0x3Cu), static_cast<int16_t>(a1));
    result = (c.s32((a0 + 0x8u)) | 512);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297CA0
template <class Env>
bool f297CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/0028abf0.c

// func_00297CB0
template <class Env>
bool f297CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297CA0u, 0x297CC8u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297CA0
    }
    else
    {
        c.call(0x297CA0u, 0x297CDCu, {I(a0), I(0), I(0)}); // func_00297CA0
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297CE8
template <class Env>
bool f297CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/0028abf0.c

// func_00297CF8
template <class Env>
bool f297CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297CE8u, 0x297D10u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297CE8
    }
    else
    {
        c.call(0x297CE8u, 0x297D24u, {I(a0), I(0), I(0)}); // func_00297CE8
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297D30
template <class Env>
bool f297D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297D40
template <class Env>
bool f297D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297D30u, 0x297D58u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297D30
    }
    else
    {
        c.call(0x297D30u, 0x297D6Cu, {I(a0), I(0), I(0)}); // func_00297D30
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297D78
template <class Env>
bool f297D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297D88
template <class Env>
bool f297D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297D78u, 0x297DA0u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297D78
    }
    else
    {
        c.call(0x297D78u, 0x297DB4u, {I(a0), I(0), I(0)}); // func_00297D78
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297DC0
template <class Env>
bool f297DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297DD0
template <class Env>
bool f297DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297DC0u, 0x297DE8u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297DC0
    }
    else
    {
        c.call(0x297DC0u, 0x297DFCu, {I(a0), I(0), I(0)}); // func_00297DC0
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297E08
template <class Env>
bool f297E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297E18
template <class Env>
bool f297E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297E08u, 0x297E30u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297E08
    }
    else
    {
        c.call(0x297E08u, 0x297E44u, {I(a0), I(0), I(0)}); // func_00297E08
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297E50
template <class Env>
bool f297E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297E60
template <class Env>
bool f297E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297E50u, 0x297E78u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297E50
    }
    else
    {
        c.call(0x297E50u, 0x297E8Cu, {I(a0), I(0), I(0)}); // func_00297E50
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297E98
template <class Env>
bool f297E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297EA8
template <class Env>
bool f297EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297E98u, 0x297EC0u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297E98
    }
    else
    {
        c.call(0x297E98u, 0x297ED4u, {I(a0), I(0), I(0)}); // func_00297E98
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297EE0
template <class Env>
bool f297EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297EF0
template <class Env>
bool f297EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297EE0u, 0x297F08u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297EE0
    }
    else
    {
        c.call(0x297EE0u, 0x297F1Cu, {I(a0), I(0), I(0)}); // func_00297EE0
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297F28
template <class Env>
bool f297F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297F38
template <class Env>
bool f297F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297F28u, 0x297F50u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297F28
    }
    else
    {
        c.call(0x297F28u, 0x297F64u, {I(a0), I(0), I(0)}); // func_00297F28
    }
done:
    return c.leave();
}

// ---- src/cod/00291fd8.c

// func_00297F70
template <class Env>
bool f297F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x10u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297F80
template <class Env>
bool f297F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297F70u, 0x297F98u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297F70
    }
    else
    {
        c.call(0x297F70u, 0x297FACu, {I(a0), I(0), I(0)}); // func_00297F70
    }
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_00297FB8
template <class Env>
bool f297FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(static_cast<uint32_t>((add(a0, 16))), a1);
    c.put32(static_cast<uint32_t>((add(a0, 20))), a2);
done:
    return c.leave();
}

// ---- src/cod/00297d40.c

// func_00297FC8
template <class Env>
bool f297FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.call(0x297FB8u, 0x297FE0u, {I(a0), I((a1 + 0x10u)), I(c.s32((a1 + 0x4u)))}); // func_00297FB8
    }
    else
    {
        c.call(0x297FB8u, 0x297FF4u, {I(a0), I(0), I(0)}); // func_00297FB8
    }
done:
    return c.leave();
}

// ---- src/cod/001574f0.c

// func_00298000
template <class Env>
bool f298000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.putQuad((0x586AF0u + 0x20u), vf0);
    }
done:
    return c.leave();
}

// ---- src/cod/00298028.c

// func_00298028
template <class Env>
bool f298028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = static_cast<int32_t>((c.s32((a0 + 0x28u)) & a1) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00298038
template <class Env>
bool f298038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x298000u, 0x29804Cu, {I(1), I(0xFFFF)}); // func_00298000
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// Forward297B40_298060
template <class Env>
bool f298060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x29807Cu, {I(0x586AF0u), I(0x298088u)}); // func_00297B40
done:
    return c.leave();
}

// ---- src/cod/0014a338.c

// func_00298088
template <class Env>
bool f298088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t k{};
    int32_t c_{};
    uint8_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        goto done;
    }
    k = c.u16((a0 + 0x2FEu));
    c.call(0x1FC0A8u, 0x2980B0u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
    t1 = static_cast<uint8_t>(c.v0());
    c_ = static_cast<int32_t>(t1);
    if (((static_cast<int32_t>(k) == 1639) && (c_ != 0)))
    {
        c.put32((a0 + 0x250u), c.s32((a0 + 0x250u)) | 2);
    }
done:
    return c.leave();
}

// ---- src/cod/002980e8.c

// Forward297B40_2980E8
template <class Env>
bool f2980E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x298104u, {I(0x586AF0u), I(0x298110u)}); // func_00297B40
done:
    return c.leave();
}

// ---- src/cod/001e3c08.c

// CostumeObj_applyPartMeshes
template <class Env>
bool f298110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t unused{};
    int32_t costume{};
    self = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    costume = static_cast<int32_t>(c.arg(2));
    if (self == 0x0u)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 1541:;
        if (costume >= 16)
        {
            c.call(0x14A338u, 0x298164u, {I(self), I(0x44A9B0u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298178u, {I(self), I(0x44A9B8u), I(1)}); // cModel_setMeshDisplay
        }
        break;
        case 1543:;
        if (costume >= 16)
        {
            c.call(0x14A338u, 0x29819Cu, {I(self), I(0x44A9B0u), I(0)}); // cModel_setMeshDisplay
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002980e8.c

// Forward297B40_2981B0
template <class Env>
bool f2981B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x2981CCu, {I(0x586AF0u), I(0x2981D8u)}); // func_00297B40
done:
    return c.leave();
}

// ---- src/cod/001b2708.c

// CostumeObj_applyTailPartMeshes
template <class Env>
bool f2981D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t unused{};
    int32_t costume{};
    self = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    costume = static_cast<int32_t>(c.arg(2));
    if (self == 0x0u)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 1541:;
        if (costume >= 18)
        {
            c.call(0x14A338u, 0x29822Cu, {I(self), I(0x44A9D0u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298240u, {I(self), I(0x44A9D8u), I(1)}); // cModel_setMeshDisplay
        }
        break;
        case 1543:;
        if (costume >= 18)
        {
            c.call(0x14A338u, 0x298264u, {I(self), I(0x44A9D0u), I(0)}); // cModel_setMeshDisplay
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002980e8.c

// Forward297B40_298278
template <class Env>
bool f298278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x298294u, {I(0x586AF0u), I(0x2982A0u)}); // func_00297B40
done:
    return c.leave();
}

// ---- src/cod/00292e80.c

// SetCostumeFlagIfMatch_2982A0
template <class Env>
bool f2982A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t s1{};
    uint16_t s0{};
    int32_t v1{};
    uint8_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    s1 = static_cast<uint32_t>(a0);
    if (s1 != 0x0u)
    {
        s0 = c.u16((s1 + 0x2FEu));
        c.call(0x1FC0A8u, 0x2982C8u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
        t1 = static_cast<uint8_t>(c.v0());
        v1 = static_cast<int32_t>(t1);
        if (static_cast<int32_t>(s0) == 1539)
        {
            if (static_cast<uint32_t>(((sub(v1, 4)) & 255)) < 2u)
            {
                c.put32((s1 + 0x250u), (c.s32((s1 + 0x250u)) | 2));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002980e8.c

// Forward297B20_298310
template <class Env>
bool f298310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B20u, 0x29832Cu, {I(0x586AF0u), I(0x298338u)}); // func_00297B20
done:
    return c.leave();
}

// ---- src/cod/001710f0.c

// ScrollCallback_hideLayers
template <class Env>
bool f298338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    float value{};
    mode = static_cast<int32_t>(c.arg(0));
    value = c.argF(0);
    if (feq(value, 0.0f))
    {
        if (((mode == 0) || (mode == 4)))
        {
            c.call(0x2DB2B0u, 0x29836Cu, {I(30), I(0)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x298378u, {I(31), I(0)}); // displayScrollLayer
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001bded8.c

// RegisterCostumeHookPair
template <class Env>
bool f298388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B20u, 0x2983ACu, {I(0x586AF0u), I(0x2983D0u)}); // func_00297B20
    c.call(0x297B40u, 0x2983BCu, {I(0x586AF0u), I(0x298460u)}); // func_00297B40
done:
    return c.leave();
}

// ---- src/cod/0013cf20.c

// ScrollLayer_hideAtEnd
template <class Env>
bool f2983D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    float value{};
    mode = static_cast<int32_t>(c.arg(0));
    value = c.argF(0);
    switch (mode)
    {
        case 0:;
        if (feq(value, 0.0f))
        {
            c.call(0x2DB2B0u, 0x298410u, {I(30), I(0)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x29841Cu, {I(31), I(0)}); // displayScrollLayer
        }
        break;
        case 13:;
        if (feq(value, 101.0f))
        {
            c.call(0x2DB2B0u, 0x298448u, {I(30), I(0)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x298454u, {I(31), I(0)}); // displayScrollLayer
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00298460.c

// func_00298460
template <class Env>
bool f298460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t s3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    s3 = a0;
    if (s3 == 0x0u)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u16((s3 + 0x2FEu))))
    {
        case 1536:;
        c.call(0x14A338u, 0x2984D0u, {I(s3), I(0x44AA10u), I(1)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2984E8u, {I(s3), I(0x44AA18u), I(1)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x298500u, {I(s3), I(0x44AA20u), I(0)}); // cModel_setMeshDisplay
        if (a2 < 11)
        {
            goto done;
        }
        c.call(0x14A338u, 0x29851Cu, {I(s3), I(0x44AA10u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x29852Cu, {I(s3), I(0x44AA18u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x29853Cu, {I(s3), I(0x44AA20u), I(1)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x298550u, {I(s3), I(0x44AA28u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2986B8u, {I(s3), I(0x44AA30u), I(1)}); // cModel_setMeshDisplay
        break;
        case 1538:;
        c.call(0x14A338u, 0x298578u, {I(s3), I(0x44AA10u), I(1)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x298590u, {I(s3), I(0x44AA20u), I(0)}); // cModel_setMeshDisplay
        if (a2 < 11)
        {
            goto done;
        }
        c.call(0x14A338u, 0x2985ACu, {I(s3), I(0x44AA10u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2985BCu, {I(s3), I(0x44AA20u), I(1)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2985D0u, {I(s3), I(0x44AA28u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2986B8u, {I(s3), I(0x44AA30u), I(1)}); // cModel_setMeshDisplay
        break;
        case 1573:;
        if (a2 < 2)
        {
            c.call(0x14A338u, 0x2985FCu, {I(s3), I(0x44AA28u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298614u, {I(s3), I(0x44AA30u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x29862Cu, {I(s3), I(0x44AA38u), I(0)}); // cModel_setMeshDisplay
        }
        else
        {
            c.call(0x14A338u, 0x298648u, {I(s3), I(0x44AA28u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298660u, {I(s3), I(0x44AA30u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298678u, {I(s3), I(0x44AA38u), I(0)}); // cModel_setMeshDisplay
        }
        if (a2 < 8)
        {
            goto done;
        }
        c.call(0x14A338u, 0x298698u, {I(s3), I(0x44AA28u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2986A8u, {I(s3), I(0x44AA30u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2986B8u, {I(s3), I(0x44AA38u), I(1)}); // cModel_setMeshDisplay
        break;
        case 1574:;
        c.call(0x14A338u, 0x2986D4u, {I(s3), I(0x44AA40u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2986E8u, {I(s3), I(0x44AA48u), I(0)}); // cModel_setMeshDisplay
        break;
        case 1575:;
        if (a2 < 2)
        {
            c.call(0x14A338u, 0x29870Cu, {I(s3), I(0x44AA28u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298724u, {I(s3), I(0x44AA30u), I(1)}); // cModel_setMeshDisplay
        }
        else
        {
            c.call(0x14A338u, 0x298740u, {I(s3), I(0x44AA28u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298758u, {I(s3), I(0x44AA30u), I(0)}); // cModel_setMeshDisplay
        }
        if (a2 < 8)
        {
            goto done;
        }
        c.call(0x14A338u, 0x298778u, {I(s3), I(0x44AA28u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x298788u, {I(s3), I(0x44AA30u), I(0)}); // cModel_setMeshDisplay
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0017e058.c

// RegisterScrollLayerHooks
template <class Env>
bool f2987B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B20u, 0x2987D4u, {I(0x586AF0u), I(0x2987F8u)}); // func_00297B20
    c.call(0x297B40u, 0x2987E4u, {I(0x586AF0u), I(0x2988A8u)}); // func_00297B40
done:
    return c.leave();
}

// ---- src/cod/002987f8.c

// func_002987F8
template <class Env>
bool f2987F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t idx{};
    float val{};
    int32_t t1{};
    idx = static_cast<int32_t>(c.arg(0));
    val = c.argF(0);
    if (feq(val, 0.0f))
    {
        switch (idx)
        {
            case 0:;
            case 14:;
            case 23:;
            c.call(0x2DB2B0u, 0x298840u, {I(30), I(0)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x29884Cu, {I(31), I(0)}); // displayScrollLayer
            break;
            case 13:;
            case 22:;
            c.call(0x1FC740u, 0x298860u, {I(0x569B70u)}); // cCoreSave_GetOliviaCostumeNo
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                c.call(0x2DB2B0u, 0x298870u, {I(30), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x29887Cu, {I(31), I(1)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x29888Cu, {I(30), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x298898u, {I(31), I(0)}); // displayScrollLayer
            }
            break;
            default:;
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002988a8.c

// func_002988A8
template <class Env>
bool f2988A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    int32_t unused{};
    int32_t level{};
    m = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    level = static_cast<int32_t>(c.arg(2));
    if (m == 0x0u)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u16((m + 0x2FEu))))
    {
        case 1536:;
        if (level < 13)
        {
            c.call(0x14A338u, 0x298910u, {I(m), I(0x44AB60u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x29895Cu, {I(m), I(0x44AB68u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298970u, {I(m), I(0x44AB70u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298984u, {I(m), I(0x44AB78u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298998u, {I(m), I(0x44AB80u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x2989ACu, {I(m), I(0x44AB88u), I(0)}); // cModel_setMeshDisplay
        }
        else
        {
            c.call(0x14A338u, 0x298930u, {I(m), I(0x44AB60u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x2989C4u, {I(m), I(0x44AB68u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x2989D8u, {I(m), I(0x44AB70u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x2989ECu, {I(m), I(0x44AB78u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298A00u, {I(m), I(0x44AB80u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298A14u, {I(m), I(0x44AB88u), I(1)}); // cModel_setMeshDisplay
        }
        break;
        case 1538:;
        if (level < 13)
        {
            c.call(0x14A338u, 0x29895Cu, {I(m), I(0x44AB60u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298970u, {I(m), I(0x44AB70u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298984u, {I(m), I(0x44AB78u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298998u, {I(m), I(0x44AB80u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x2989ACu, {I(m), I(0x44AB88u), I(0)}); // cModel_setMeshDisplay
        }
        else
        {
            c.call(0x14A338u, 0x2989C4u, {I(m), I(0x44AB60u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x2989D8u, {I(m), I(0x44AB70u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x2989ECu, {I(m), I(0x44AB78u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298A00u, {I(m), I(0x44AB80u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x298A14u, {I(m), I(0x44AB88u), I(1)}); // cModel_setMeshDisplay
        }
        break;
        case 1574:;
        c.call(0x14A338u, 0x298A2Cu, {I(m), I(0x44AB90u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x298A40u, {I(m), I(0x44AB98u), I(0)}); // cModel_setMeshDisplay
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002980e8.c

// Forward297B40_298A50
template <class Env>
bool f298A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x298A6Cu, {I(0x586AF0u), I(0x298A78u)}); // func_00297B40
done:
    return c.leave();
}

// ---- src/cod/00129430.c

// cModel_setBossMeshesB
template <class Env>
bool f298A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t model{};
    int32_t unused{};
    int32_t level{};
    float rate{};
    uint32_t a1{};
    uint32_t b1{};
    uint32_t a2{};
    uint32_t b2{};
    model = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    level = static_cast<int32_t>(c.arg(2));
    rate = c.argF(0);
    if (model == 0x0u)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u16((model + 0x2FEu))))
    {
        case 1573:;
        a1 = 0x44ABB0u;
        c.call(0x14A338u, 0x298ADCu, {I(model), I(a1), I(1)}); // cModel_setMeshDisplay
        b1 = 0x44ABB8u;
        c.call(0x14A338u, 0x298AF4u, {I(model), I(b1), I(0)}); // cModel_setMeshDisplay
        if (static_cast<uint32_t>((sub(level, 6))) >= 3u)
        {
            goto done;
        }
        if (((level == 8) && fle(17.0f, rate)))
        {
            goto done;
        }
        c.call(0x14A338u, 0x298B38u, {I(model), I(a1), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x298B48u, {I(model), I(b1), I(1)}); // cModel_setMeshDisplay
        break;
        case 1575:;
        a2 = 0x44ABB0u;
        c.call(0x14A338u, 0x298B64u, {I(model), I(a2), I(1)}); // cModel_setMeshDisplay
        b2 = 0x44ABB8u;
        c.call(0x14A338u, 0x298B7Cu, {I(model), I(b2), I(0)}); // cModel_setMeshDisplay
        if (static_cast<uint32_t>((sub(level, 6))) >= 3u)
        {
            goto done;
        }
        if (((level == 8) && fle(17.0f, rate)))
        {
            goto done;
        }
        c.call(0x14A338u, 0x298BC0u, {I(model), I(a2), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x298BD0u, {I(model), I(b2), I(1)}); // cModel_setMeshDisplay
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002980e8.c

// Forward297B20_298BF0
template <class Env>
bool f298BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B20u, 0x298C0Cu, {I(0x586AF0u), I(0x298C18u)}); // func_00297B20
done:
    return c.leave();
}

// ---- src/cod/00298c18.c

// func_00298C18
template <class Env>
bool f298C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    mode = static_cast<int32_t>(c.arg(0));
    if (mode == 3)
    {
        c.call(0x2DB2B0u, 0x298C34u, {I(22), I(0)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x298C48u, {I(22), I(1)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/00298c58.c

// func_00298C58
template <class Env>
bool f298C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    uint32_t str{};
    uint32_t s{};
    int64_t acc_{};
    int32_t i{};
    uint32_t om{};
    uint32_t t1{};
    tbl = 0x754C58u;
    str = 0x44ABE0u;
    acc_ = INT64_C(0);
    i = 0;
    if (static_cast<int32_t>(c.s8(str)) != 0)
    {
        s = str;
        for (;;)
        {
            {
                acc_ = acc_ | (shl(static_cast<int64_t>(c.s8(s)), (static_cast<uint32_t>((mul(i, 8))) & 63u)));
                i = add(i, 1);
                s = s + 1u;
                if (i >= 8)
                {
                    break;
                }
            }
            if (!(static_cast<int32_t>(c.s8(s)) != 0)) break;
            c.loop();
        }
    }
    c.call(0x14FD98u, 0x298CB8u, {I(tbl), I(acc_)}); // cObjBaseArray_SearchOM
    t1 = static_cast<uint32_t>(c.v0());
    om = t1;
    if (om != 0x0u)
    {
        c.put32((om + 0x250u), c.u32((om + 0x250u)) | 2u);
    }
    c.call(0x297B60u, 0x298CE0u, {I(0x586AF0u), I(0x298CF0u)}); // func_00297B60
done:
    return c.leave();
}

// func_00298CF0
template <class Env>
bool f298CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    uint32_t str{};
    uint32_t s{};
    int64_t acc_{};
    int32_t i{};
    uint32_t om{};
    uint32_t t1{};
    tbl = 0x754C58u;
    str = 0x44ABE0u;
    acc_ = INT64_C(0);
    i = 0;
    if (static_cast<int32_t>(c.s8(str)) != 0)
    {
        s = str;
        for (;;)
        {
            {
                acc_ = acc_ | (shl(static_cast<int64_t>(c.s8(s)), (static_cast<uint32_t>((mul(i, 8))) & 63u)));
                i = add(i, 1);
                s = s + 1u;
                if (i >= 8)
                {
                    break;
                }
            }
            if (!(static_cast<int32_t>(c.s8(s)) != 0)) break;
            c.loop();
        }
    }
    c.call(0x14FD98u, 0x298D50u, {I(tbl), I(acc_)}); // cObjBaseArray_SearchOM
    t1 = static_cast<uint32_t>(c.v0());
    om = t1;
    if (om != 0x0u)
    {
        c.put32((om + 0x250u), c.u32((om + 0x250u)) & 0xFFFFFFFDu);
    }
done:
    return c.leave();
}

// ---- src/cod/00298d78.c

// SetEv61HumanAlive
template <class Env>
bool f298D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t a{};
    uint8_t b{};
    uint8_t c_{};
    a = static_cast<uint8_t>(c.arg(0));
    b = static_cast<uint8_t>(c.arg(1));
    c_ = static_cast<uint8_t>(c.arg(2));
    c.put8(0x3C0548u, a);
    c.put8(0x3C0549u, b);
    c.put8(0x3C054Au, c_);
    c.call(0x297C80u, 0x298DA8u, {I(0x586AF0u), I(0x298DB8u)}); // func_00297C80
done:
    return c.leave();
}

// ---- src/cod/001dc1a8.c

// EventBgm_startByStageCount
template <class Env>
bool f298DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    n = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((0x3C0548u + static_cast<uint32_t>(i)))) != 0)
            {
                n = add(n, 1);
            }
        }
        i = add(i, 1);
    }
    switch (n)
    {
        case 1:;
        c.call(0x297C88u, 0x298E34u, {I(0x586AF0u), I(0x1001)}); // func_00297C88
        c.call(0x2D2D98u, 0x298E44u, {I(0x5FEE00u), I(1)}); // cSnd_GetBgmData
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x2D0220u, 0x298E88u, {I(t1), I(1), I(0x44AC00u)}); // cBgmData_LoadNamed
        break;
        case 2:;
        c.call(0x297C88u, 0x298E64u, {I(0x586AF0u), I(0x1002)}); // func_00297C88
        c.call(0x2D2D98u, 0x298E74u, {I(0x5FEE00u), I(1)}); // cSnd_GetBgmData
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x2D0220u, 0x298E88u, {I(t2), I(1), I(0x44AC08u)}); // cBgmData_LoadNamed
        break;
        case 3:;
        c.call(0x297C88u, 0x298EA0u, {I(0x586AF0u), I(0x1003)}); // func_00297C88
        c.call(0x2D2D98u, 0x298EB0u, {I(0x5FEE00u), I(1)}); // cSnd_GetBgmData
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x2D0220u, 0x298EC4u, {I(t3), I(1), I(0x44AC10u)}); // cBgmData_LoadNamed
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002980e8.c

// Forward297B40_298ED0
template <class Env>
bool f298ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x298EECu, {I(0x586AF0u), I(0x298EF8u)}); // func_00297B40
done:
    return c.leave();
}

// ---- ours/298EF8.c

// func_00298EF8
template <class Env>
bool f298EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint8_t idx{};
    int32_t id{};
    uint8_t flag{};
    obj = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint8_t>(c.arg(1));
    if (obj == 0x0u)
    {
        L1_ret:;
        goto done;
    }
    id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
    if (id == 675)
    {
        flag = c.u8(0x3C0549u);
    }
    else
    {
        if (id < 676)
        {
            if (id != 674)
            {
                goto done;
            }
            flag = c.u8(0x3C0548u);
        }
        else
        {
            if (id == 678)
            {
                flag = c.u8(0x3C054Au);
            }
            else
            {
                if (id != 986)
                {
                    c.loop();
                    goto L1_ret;
                }
                flag = c.u8((0x3C0548u + idx));
            }
        }
    }
    if (static_cast<int32_t>(flag) != 0)
    {
        goto done;
    }
    c.put32((obj + 0x250u), c.s32((obj + 0x250u)) | 0x8002);
done:
    return c.leave();
}

// ---- src/cod/00298f88.c

// func_00298F88
template <class Env>
bool f298F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t list_{};
    uint32_t str{};
    int64_t key{};
    int32_t i{};
    uint32_t om{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t list__2{};
    uint32_t str_2{};
    int64_t key_2{};
    int32_t i_2{};
    uint32_t om_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    list_ = 0x754C58u;
    str = 0x44AC28u;
    {
        key = INT64_C(0);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!((i < 8) && (static_cast<int32_t>(c.s8((str + static_cast<uint32_t>(i)))) != 0))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                key = key | (shl(static_cast<int64_t>(c.s8((str + static_cast<uint32_t>(i)))), (static_cast<uint32_t>((mul(i, 8))) & 63u)));
            }
            i = add(i, 1);
        }
        c.call(0x14FD98u, 0x298FF8u, {I(list_), I(key)}); // cObjBaseArray_SearchOM
        t1 = static_cast<uint32_t>(c.v0());
        om = t1;
        if (om != 0x0u)
        {
            c.put32((om + 0x250u), c.s32((om + 0x250u)) | 2);
        }
    }
    list__2 = 0x754C58u;
    str_2 = 0x44AC30u;
    {
        key_2 = INT64_C(0);
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!((i_2 < 8) && (static_cast<int32_t>(c.s8((str_2 + static_cast<uint32_t>(i_2)))) != 0))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                key_2 = key_2 | (shl(static_cast<int64_t>(c.s8((str_2 + static_cast<uint32_t>(i_2)))), (static_cast<uint32_t>((mul(i_2, 8))) & 63u)));
            }
            i_2 = add(i_2, 1);
        }
        c.call(0x14FD98u, 0x299060u, {I(list__2), I(key_2)}); // cObjBaseArray_SearchOM
        t2 = static_cast<uint32_t>(c.v0());
        om_2 = t2;
        if (om_2 != 0x0u)
        {
            c.put32((om_2 + 0x250u), c.s32((om_2 + 0x250u)) | 2);
        }
    }
    c.call(0x297B60u, 0x299088u, {I(0x586AF0u), I(0x2990A0u)}); // func_00297B60
done:
    return c.leave();
}

// ---- src/cod/002990a0.c

// func_002990A0
template <class Env>
bool f2990A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    uint32_t str{};
    uint32_t s{};
    int64_t acc_{};
    int32_t i{};
    uint32_t om{};
    uint32_t t1{};
    uint32_t tbl_2{};
    uint32_t str_2{};
    uint32_t s_2{};
    int64_t acc__2{};
    int32_t i_2{};
    uint32_t om_2{};
    uint32_t t2{};
    tbl = 0x754C58u;
    str = 0x44AC28u;
    {
        acc_ = INT64_C(0);
        i = 0;
        if (static_cast<int32_t>(c.s8(str)) != 0)
        {
            s = str;
            for (;;)
            {
                {
                    acc_ = acc_ | (shl(static_cast<int64_t>(c.s8(s)), (static_cast<uint32_t>((mul(i, 8))) & 63u)));
                    i = add(i, 1);
                    s = s + 1u;
                    if (i >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x14FD98u, 0x299110u, {I(tbl), I(acc_)}); // cObjBaseArray_SearchOM
        t1 = static_cast<uint32_t>(c.v0());
        om = t1;
        if (om != 0x0u)
        {
            c.put32((om + 0x250u), c.u32((om + 0x250u)) & 0xFFFFFFFDu);
        }
    }
    tbl_2 = 0x754C58u;
    str_2 = 0x44AC30u;
    {
        acc__2 = INT64_C(0);
        i_2 = 0;
        if (static_cast<int32_t>(c.s8(str_2)) != 0)
        {
            s_2 = str_2;
            for (;;)
            {
                {
                    acc__2 = acc__2 | (shl(static_cast<int64_t>(c.s8(s_2)), (static_cast<uint32_t>((mul(i_2, 8))) & 63u)));
                    i_2 = add(i_2, 1);
                    s_2 = s_2 + 1u;
                    if (i_2 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_2)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x14FD98u, 0x299180u, {I(tbl_2), I(acc__2)}); // cObjBaseArray_SearchOM
        t2 = static_cast<uint32_t>(c.v0());
        om_2 = t2;
        if (om_2 != 0x0u)
        {
            c.put32((om_2 + 0x250u), c.u32((om_2 + 0x250u)) & 0xFFFFFFFDu);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002980e8.c

// Forward297B40_2991B0
template <class Env>
bool f2991B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x2991CCu, {I(0x586AF0u), I(0x2991D8u)}); // func_00297B40
done:
    return c.leave();
}

// ---- src/cod/001e3858.c

// cModel_setBossMeshes
template <class Env>
bool f2991D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t model{};
    int32_t unused{};
    int32_t level{};
    float rate{};
    model = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    level = static_cast<int32_t>(c.arg(2));
    rate = c.argF(0);
    if (model == 0x0u)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u16((model + 0x2FEu))))
    {
        case 1573:;
        case 1575:;
        c.call(0x14A338u, 0x299244u, {I(model), I(0x44AC48u), I(0)}); // cModel_setMeshDisplay
        if (level < 3)
        {
            goto done;
        }
        if (((level == 3) && (!fle(1e+01f, rate))))
        {
            c.call(0x14A338u, 0x299288u, {I(model), I(0x44AC50u), I(1)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x29929Cu, {I(model), I(0x44AC58u), I(0)}); // cModel_setMeshDisplay
        }
        else
        {
            c.call(0x14A338u, 0x2992B4u, {I(model), I(0x44AC50u), I(0)}); // cModel_setMeshDisplay
            c.call(0x14A338u, 0x2992C8u, {I(model), I(0x44AC58u), I(1)}); // cModel_setMeshDisplay
        }
        break;
        case 1574:;
        if (level < 2)
        {
            goto done;
        }
        c.call(0x14A338u, 0x2992F0u, {I(model), I(0x44AC60u), I(1)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x299304u, {I(model), I(0x44AC68u), I(0)}); // cModel_setMeshDisplay
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00299320.c

// cEventConfig_setEventNo
template <class Env>
bool f299320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    p = (0x3C0550u + static_cast<uint32_t>((mul(a1, 12))));
    c.put32(a0, p);
    c.put32((a0 + 0x4u), c.s32((p + 0x4u)));
done:
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_00299348
template <class Env>
bool f299348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put64((p + 0x140C8u), INT64_C(0));
    c.put32((p + 0x140A8u), 0);
    c.put32((p + 0x140ACu), 0);
    c.put32((p + 0x140B0u), 0);
    c.put32((p + 0x140A4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// classCFILTER_TAG_initialize
template <class Env>
bool f299368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x10000u), ((p | 0x20000000u) + 0x10u));
    c.put32((p + 0x14080u), (((p + 0x10080u) | 0x20000000u) + 0x10u));
done:
    return c.leave();
}

// ---- ours/2993A0.c

// func_002993A0
template <class Env>
bool f2993A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t self{};
    uint32_t now{};
    uint32_t p{};
    uint8_t i{};
    uint32_t data{};
    uint32_t t1{};
    work = static_cast<uint32_t>(c.arg(0));
    self = work;
    now = (self + 0x140C8u);
    p = (now + 0x14u);
    c.call(0x31CCF0u, 0x2993E8u, {I(c.u32(0x747A4Cu)), I(0x44AC80u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    data = t1;
    c.put32((self + 0x140A8u), 0);
    c.put32((self + 0x140ACu), 0);
    c.put32((self + 0x140B0u), 0);
    c.put32((self + 0x140A4u), 0);
    if (data != 0x0u)
    {
        c.copy((self + 0x143A0u), data, 0x5188u);
        c.call(0x2A2818u, 0x299454u, {I(self), I(0)}); // func_002A2818
        c.put16((p + 0x1F4u), 4);
        c.put16((p + 0x1F6u), 4);
        c.put32((p + 0x1F8u), 0x10101010);
        c.put32((p + 0x1FCu), 0x30303030);
        c.put32((p + 0x200u), 0x40404040);
        c.put32((p + 0x204u), (-1600085856));
        c.put16((p + 0x218u), 0);
        c.put16((p + 0x21Au), 80);
        c.put16((p + 0x21Cu), 110);
        c.put16((p + 0x21Eu), 255);
        c.put32((p + 0x228u), (-2139062144));
        c.put32((p + 0x22Cu), (-2139062144));
        c.put32((p + 0x230u), (-2139062144));
        c.put32((p + 0x234u), (-2139062144));
        c.put16((p + 0x248u), 0);
        c.put16((p + 0x24Au), 20);
        c.put16((p + 0x24Cu), 200);
        c.put16((p + 0x24Eu), 255);
        goto done;
    }
    c.put64((self + 0x14098u), c.s64((self + 0x14098u)) | INT64_C(8));
    c.putF((now + 0x8u), (-2.1e+03f));
    c.putF((now + 0xCu), 3e+03f);
    c.put8((now + 0x10u), 0x10u);
    c.put8((now + 0x11u), 0x20u);
    c.put8((now + 0x12u), 0x18u);
    c.put16(p, 3);
    c.put16((p + 0x2u), 3);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x8u), 0);
    c.put32((p + 0xCu), (-1869574000));
    c.put16((p + 0x24u), 0);
    c.put16((p + 0x26u), 120);
    c.put16((p + 0x28u), 255);
    c.put32((p + 0x34u), 0);
    c.put32((p + 0x38u), 0);
    c.put32((p + 0x3Cu), (-1869574000));
    c.put16((p + 0x54u), 0);
    c.put16((p + 0x56u), 120);
    c.put16((p + 0x58u), 255);
    c.put16((p + 0x64u), 3);
    c.put16((p + 0x66u), 3);
    c.put32((p + 0x68u), (-2139062144));
    c.put32((p + 0x6Cu), (-2139062144));
    c.put32((p + 0x70u), (-2139062144));
    c.put16((p + 0x88u), 0);
    c.put16((p + 0x8Au), 100);
    c.put16((p + 0x8Cu), 255);
    c.put32((p + 0x98u), 0);
    c.put32((p + 0x9Cu), 0);
    c.put32((p + 0xA0u), 0x60606060);
    c.put16((p + 0xB8u), 0);
    c.put16((p + 0xBAu), 100);
    c.put16((p + 0xBCu), 255);
    c.put16((p + 0xC8u), 5);
    c.put16((p + 0xCAu), 4);
    c.put32((p + 0xCCu), (-2139062144));
    c.put32((p + 0xD0u), (-2139062032));
    c.put32((p + 0xD4u), (-2139033472));
    c.put32((p + 0xD8u), (-2139062144));
    c.put16((p + 0xECu), 0);
    c.put16((p + 0xEEu), 255);
    c.put16((p + 0xF0u), 150);
    c.put16((p + 0xF2u), 200);
    c.put32((p + 0xDCu), (-2139062144));
    c.put16((p + 0xF4u), 100);
    c.put32((p + 0xFCu), 0);
    c.put32((p + 0x100u), (-1));
    c.put32((p + 0x104u), (-2139062144));
    c.put32((p + 0x108u), (-1061109568));
    c.put16((p + 0x11Cu), 0);
    c.put16((p + 0x11Eu), 50);
    c.put16((p + 0x120u), 150);
    c.put16((p + 0x122u), 255);
    c.put16((p + 0x12Cu), 5);
    c.put16((p + 0x12Eu), 4);
    c.put32((p + 0x130u), (-2139062144));
    c.put32((p + 0x134u), (-2139062144));
    c.put32((p + 0x138u), (-2139033472));
    c.put32((p + 0x13Cu), (-2139062144));
    c.put16((p + 0x150u), 0);
    c.put16((p + 0x152u), 100);
    c.put16((p + 0x154u), 150);
    c.put16((p + 0x156u), 200);
    c.put32((p + 0x140u), (-2131722240));
    c.put16((p + 0x158u), 255);
    c.put32((p + 0x160u), 0);
    c.put32((p + 0x164u), (-1));
    c.put32((p + 0x168u), (-2139062144));
    c.put32((p + 0x16Cu), (-1061109568));
    c.put16((p + 0x180u), 0);
    c.put16((p + 0x182u), 50);
    c.put16((p + 0x184u), 150);
    c.put16((p + 0x186u), 255);
    c.put64(now, c.s64(now) | INT64_C(3072));
    c.put16((p + 0x190u), 4);
    c.put16((p + 0x192u), 4);
    c.put32((p + 0x194u), (-1));
    c.put32((p + 0x198u), (-1));
    c.put32((p + 0x19Cu), 0);
    c.put32((p + 0x1A0u), 0);
    c.put16((p + 0x1B4u), 0);
    c.put16((p + 0x1B6u), 7);
    c.put16((p + 0x1B8u), 25);
    c.put16((p + 0x1BAu), 255);
    c.put32((p + 0x1C4u), (-1));
    c.put32((p + 0x1C8u), (-1));
    c.put32((p + 0x1CCu), 0);
    c.put32((p + 0x1D0u), 0);
    c.put16((p + 0x1E4u), 0);
    c.put16((p + 0x1E6u), 7);
    c.put16((p + 0x1E8u), 25);
    c.put16((p + 0x1EAu), 255);
    c.put16((p + 0x1F4u), 4);
    c.put16((p + 0x1F6u), 4);
    c.put32((p + 0x1F8u), 0x20202B2B);
    c.put32((p + 0x1FCu), 0x30203240);
    c.put32((p + 0x200u), (-2141159264));
    c.put32((p + 0x204u), (-10452840));
    c.put16((p + 0x218u), 0);
    c.put16((p + 0x21Au), 20);
    c.put16((p + 0x21Cu), 200);
    c.put16((p + 0x21Eu), 255);
    c.put32((p + 0x228u), (-2139062144));
    c.put32((p + 0x22Cu), (-2139062144));
    c.put32((p + 0x230u), (-2139062144));
    c.put32((p + 0x234u), (-2139062144));
    c.put16((p + 0x248u), 0);
    c.put16((p + 0x24Au), 20);
    c.put16((p + 0x24Cu), 200);
    c.put16((p + 0x24Eu), 255);
    c.put8((now + 0x26Cu), 0x40u);
    c.put8((now + 0x26Du), 0u);
    c.put16((now + 0x26Eu), 0);
    c.put16((now + 0x270u), 0);
    c.put16((now + 0x272u), 8);
    c.put16((now + 0x274u), 0);
    c.put16((now + 0x276u), 3);
    c.put32((now + 0x2A8u), 0xFFFFFF);
    c.put32((now + 0x2ACu), 0x70FFFFFF);
    c.put32((now + 0x2B0u), (-16777216));
    c.put16((now + 0x2C8u), 0);
    c.put16((now + 0x2CAu), 120);
    c.put16((now + 0x2CCu), 255);
    i = 0x20u;
    for (;;)
    {
        {
            c.call(0x2A2358u, 0x2997FCu, {I(self), I(((self + i * 632u) + 0x143B0u)), I(now)}); // func_002A2358
            i = static_cast<uint8_t>(i - 1);
        }
        if (!(static_cast<int32_t>(i) != 0)) break;
        c.loop();
    }
    c.call(0x2A2358u, 0x299830u, {I(self), I((self + 0x143B0u)), I(now)}); // func_002A2358
done:
    return c.leave();
}

// ---- src/cod/0028fe28.c

// func_00299860
template <class Env>
bool f299860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00200cb0.c

// PushEntryAtField10000_299868
template <class Env>
bool f299868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t a1{};
    int64_t a2{};
    uint32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int64_t>(c.arg(1));
    a2 = static_cast<int64_t>(c.arg(2));
    base = (a0 + 0x10000u);
    c.put64(c.u32(base), a2);
    c.put64((c.u32(base) + 0x8u), a1);
    c.put32(base, (add(c.s32(base), 16)));
    c.put32((base + 0x10u), (add(c.s32((base + 0x10u)), 1)));
done:
    return c.leave();
}

// ---- src/cod/002998a0.c

// cFILTER_pack_f
template <class Env>
bool f2998A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int64_t addr{};
    float s{};
    float t{};
    uint32_t e{};
    float s_2{};
    float t_2{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<int64_t>(c.arg(1));
    s = c.argF(0);
    t = c.argF(1);
    e = c.u32((ctx_ + 0x10000u));
    s_2 = s;
    t_2 = t;
    {
        c.putF(e, s_2);
        c.putF((e + 0x4u), t_2);
    }
    c.put64((c.u32((ctx_ + 0x10000u)) + 0x8u), addr);
    c.put32((ctx_ + 0x10000u), c.u32((ctx_ + 0x10000u)) + 16u);
    c.put32((ctx_ + 0x10010u), add(c.s32((ctx_ + 0x10010u)), 1));
done:
    return c.leave();
}

// ---- src/cod/00134880.c

// cFILTER_gif_tag_start
template <class Env>
bool f2998D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int64_t a2{};
    uint32_t p{};
    int32_t v1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int64_t>(c.arg(2));
    p = static_cast<uint32_t>((add(a0, 0x10000)));
    v1 = c.s32(p);
    c.put16((p + 0x14u), static_cast<int16_t>((a1 & 255)));
    c.put32((p + 0x4u), v1);
    c.put32(p, (add(v1, 16)));
    c.put64((p + 0x8u), a2);
    c.put32((p + 0x10u), 0);
done:
    return c.leave();
}

// cFILTER_gif_tag_end
template <class Env>
bool f299908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t base{};
    uint64_t v1{};
    uint64_t v0{};
    uint32_t p{};
    a0 = static_cast<int32_t>(c.arg(0));
    base = static_cast<uint32_t>((add(a0, 0x10000)));
    v1 = static_cast<uint64_t>(c.u16((base + 0x14u)));
    v0 = static_cast<uint64_t>(c.u32((base + 0x10u)));
    p = c.u32((base + 0x4u));
    v0 = (v0 | (v1 << 15));
    v0 = (v0 | UINT64_C(0x1000000000000000));
    c.put64(p, static_cast<int64_t>(v0));
    c.put64((c.u32((base + 0x4u)) + 0x8u), c.s64((base + 0x8u)));
done:
    return c.leave();
}

// ---- src/cod/0013e260.c

// GifPacket_closeAndQueue
template <class Env>
bool f299948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pkt{};
    uint32_t end{};
    uint32_t qwc{};
    uint32_t vif{};
    pkt = static_cast<uint32_t>(c.arg(0));
    end = (c.u32((pkt + 0x10000u)) & 0xFFFFFFFu);
    qwc = (((end - pkt) >> 4) - 1u);
    vif = (pkt + 0x8u);
    c.put64(pkt, static_cast<uint64_t>((qwc | 0x70000000u)));
    c.put32(vif, 0x11000000);
    c.put32((vif + 0x4u), 0);
    if (qwc != 0u)
    {
        c.put32((vif + 0x4u), static_cast<int32_t>((qwc | 0x50000000u)));
    }
    c.call(0x31A600u, 0x2999C0u, {I(0x754C80u), I(4), I(4), I(pkt)}); // func_0031A600
done:
    return c.leave();
}

// ---- src/cod/001abd40.c

// func_002999D0
template <class Env>
bool f2999D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t a1{};
    int64_t a2{};
    uint32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int64_t>(c.arg(1));
    a2 = static_cast<int64_t>(c.arg(2));
    base = (a0 + 0x10000u);
    c.put64(c.u32((base + 0x4080u)), a2);
    c.put64((c.u32((base + 0x4080u)) + 0x8u), a1);
    c.put32((base + 0x4080u), (add(c.s32((base + 0x4080u)), 16)));
    c.put32((base + 0x4090u), (add(c.s32((base + 0x4090u)), 1)));
done:
    return c.leave();
}

// ---- src/cod/001d2888.c

// func_00299A28
template <class Env>
bool f299A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t pal{};
    uint32_t s0{};
    int32_t i{};
    int32_t k{};
    int32_t n{};
    int64_t e{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    pal = static_cast<uint32_t>(c.arg(2));
    s0 = a0;
    n = 256;
    i = 0;
    for (;;)
    {
        {
            n = sub(n, 1);
            c.put32((0x4A6980u + static_cast<uint32_t>(i) * 4u), c.s32((pal + c.u8((0x3BD758u + static_cast<uint32_t>(i))) * 4u)));
            i = add(i, 1);
        }
        if (!(n != 0)) break;
        c.loop();
    }
    c.call(0x2998D8u, 0x299A90u, {I(static_cast<int32_t>(s0)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x299AA0u, {I(s0), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299ABCu, {I(s0), I(INT64_C(80)), I(static_cast<int64_t>((static_cast<uint64_t>((shl(static_cast<int64_t>(a1), 32))) | UINT64_C(0x1000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299ACCu, {I(s0), I(INT64_C(81)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299AE4u, {I(s0), I(INT64_C(82)), I(INT64_C(68719476752))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299AF4u, {I(s0), I(INT64_C(83)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    c.call(0x299908u, 0x299AFCu, {I(static_cast<int32_t>(s0))}); // cFILTER_gif_tag_end
    c.put64(c.u32((s0 + 0x10000u)), INT64_C(576460752303423552));
    c.put64((c.u32((s0 + 0x10000u)) + 0x8u), INT64_C(0));
    c.put32((s0 + 0x10000u), (add(c.s32((s0 + 0x10000u)), 16)));
    n = 128;
    k = 0;
    for (;;)
    {
        {
            e = c.s64((0x4A6980u + static_cast<uint32_t>(k) * 8u));
            n = sub(n, 1);
            k = add(k, 1);
            c.put64(c.u32((s0 + 0x10000u)), e);
            c.put32((s0 + 0x10000u), (add(c.s32((s0 + 0x10000u)), 8)));
        }
        if (!(n != 0)) break;
        c.loop();
    }
    c.call(0x2998D8u, 0x299B74u, {I(static_cast<int32_t>(s0)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x299B84u, {I(s0), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299908u, 0x299B8Cu, {I(static_cast<int32_t>(s0))}); // cFILTER_gif_tag_end
done:
    return c.leave();
}

// ---- src/cod/001d1aa8.c

// func_00299BA0
template <class Env>
bool f299BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t pal{};
    int32_t mode{};
    uint32_t s0{};
    int32_t i{};
    int32_t k{};
    int32_t n{};
    int64_t e{};
    uint32_t p{};
    int64_t hi{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    pal = static_cast<uint32_t>(c.arg(2));
    mode = static_cast<int32_t>(c.arg(3));
    s0 = a0;
    n = 256;
    i = 0;
    for (;;)
    {
        {
            n = sub(n, 1);
            c.put32((0x4A6980u + static_cast<uint32_t>(i) * 4u), c.s32((pal + c.u8((0x3BD758u + static_cast<uint32_t>(i))) * 4u)));
            i = add(i, 1);
        }
        if (!(n != 0)) break;
        c.loop();
    }
    hi = (shl(static_cast<int64_t>(a1), 32));
    if (mode == 0)
    {
        n = 256;
        i = 0;
        for (;;)
        {
            {
                v = c.u32((0x4A6980u + static_cast<uint32_t>(i) * 4u));
                n = sub(n, 1);
                c.put32((0x4A6980u + static_cast<uint32_t>(i) * 4u), ((v & 0xFFFFFFu) | (v << 24)));
                i = add(i, 1);
            }
            if (!(n != 0)) break;
            c.loop();
        }
    }
    if (mode == 1)
    {
        n = 256;
        i = 0;
        for (;;)
        {
            {
                v_2 = c.u32((0x4A6980u + static_cast<uint32_t>(i) * 4u));
                n = sub(n, 1);
                c.put32((0x4A6980u + static_cast<uint32_t>(i) * 4u), ((v_2 & 0xFFFFFFu) | ((v_2 & 0xFF00u) << 16)));
                i = add(i, 1);
            }
            if (!(n != 0)) break;
            c.loop();
        }
    }
    if (mode == 2)
    {
        n = 256;
        i = 0;
        for (;;)
        {
            {
                v_3 = (c.u32((0x4A6980u + static_cast<uint32_t>(i) * 4u)) & 0xFFFFFFu);
                n = sub(n, 1);
                c.put32((0x4A6980u + static_cast<uint32_t>(i) * 4u), (v_3 | ((v_3 & 0xFF0000u) << 8)));
                i = add(i, 1);
            }
            if (!(n != 0)) break;
            c.loop();
        }
    }
    c.call(0x2998D8u, 0x299CD4u, {I(static_cast<int32_t>(s0)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x299CE4u, {I(s0), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299CFCu, {I(s0), I(INT64_C(80)), I(static_cast<int64_t>((static_cast<uint64_t>(hi) | UINT64_C(0x1000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299D0Cu, {I(s0), I(INT64_C(81)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299D24u, {I(s0), I(INT64_C(82)), I(INT64_C(68719476752))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299D34u, {I(s0), I(INT64_C(83)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    c.call(0x299908u, 0x299D3Cu, {I(static_cast<int32_t>(s0))}); // cFILTER_gif_tag_end
    c.put64(c.u32((s0 + 0x10000u)), INT64_C(576460752303423552));
    c.put64((c.u32((s0 + 0x10000u)) + 0x8u), INT64_C(0));
    c.put32((s0 + 0x10000u), (add(c.s32((s0 + 0x10000u)), 16)));
    n = 128;
    k = 0;
    for (;;)
    {
        {
            e = c.s64((0x4A6980u + static_cast<uint32_t>(k) * 8u));
            n = sub(n, 1);
            k = add(k, 1);
            c.put64(c.u32((s0 + 0x10000u)), e);
            c.put32((s0 + 0x10000u), (add(c.s32((s0 + 0x10000u)), 8)));
        }
        if (!(n != 0)) break;
        c.loop();
    }
    c.call(0x2998D8u, 0x299DB4u, {I(static_cast<int32_t>(s0)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x299DC4u, {I(s0), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299908u, 0x299DCCu, {I(static_cast<int32_t>(s0))}); // cFILTER_gif_tag_end
done:
    return c.leave();
}

// ---- src/cod/00299de0.c

// func_00299DE0
template <class Env>
bool f299DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    uint32_t fbp{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t j{};
    int32_t n0{};
    int32_t n1{};
    int32_t n2{};
    int32_t n3{};
    int32_t n4{};
    int32_t d{};
    int32_t k{};
    uint32_t f{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    [[maybe_unused]] uint32_t once5{};
    [[maybe_unused]] uint32_t once6{};
    [[maybe_unused]] uint32_t once7{};
    [[maybe_unused]] uint32_t once8{};
    [[maybe_unused]] uint32_t once9{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    fbp = 0u;
    if (((fbp == 1u) && (ctx_ != 0)))
    {
        c.call(0x299908u, 0x29A71Cu, {I(static_cast<int32_t>(ctx_))}); // cFILTER_gif_tag_end
    }
    else
    {
        if (((fbp != 0) && (ctx_ != 0)))
        {
            c.call(0x299908u, 0x29A71Cu, {I(static_cast<int32_t>(ctx_))}); // cFILTER_gif_tag_end
        }
    }
    c.call(0x299868u, 0x299E34u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299E44u, {I(ctx_), I(INT64_C(70)), I(INT64_C(1))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299E8Cu, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299EC8u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299EDCu, {I(ctx_), I(INT64_C(59)), I(INT64_C(549755813888))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299EECu, {I(ctx_), I(INT64_C(67)), I(INT64_C(42))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299F08u, {I(ctx_), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299F18u, {I(ctx_), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299F44u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(c.s32(0x3C118Cu)) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299F8Cu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((UINT64_C(0x1F00) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x3A00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299F9Cu, {I(ctx_), I(INT64_C(21)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x299FACu, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    n0 = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(n0 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29A008u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n0, 64))) | (static_cast<uint64_t>((add((mul(n0, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A024u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A060u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A08Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1180u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C118Cu), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A0D0u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n0 = add(n0, 1);
    }
    c.call(0x299868u, 0x29A150u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29A188u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29A1E4u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11B8u), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    n1 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(n1 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29A248u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n1, 64))) | (static_cast<uint64_t>((add((mul(n1, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A264u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A2A0u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2056, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A2CCu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1180u), 4)), 9))) | (static_cast<uint64_t>((add((shl((mul(c.s32(0x3C118Cu), 2)), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A314u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 2056)), 4))) | (static_cast<uint64_t>((shl((add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n1 = add(n1, 1);
    }
    a = 0u;
    j = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(a < 0x100u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put8((0x4A5F00u + j), static_cast<uint8_t>(a));
            c.put8((0x4A6000u + a), static_cast<uint8_t>(j));
            if ((a & 7u) != 0)
            {
                j = j + 1u;
            }
        }
        a = a + 1u;
    }
    b = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(b < 0x100u)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.put32((0x4A6100u + b * 4u), (shl(static_cast<int32_t>(c.u8((0x4A5F00u + (((~b) >> 3) & 0x1Fu)))), 24)));
        }
        b = b + 1u;
    }
    d = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(d < 256)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put32(sp, 0x4A6100u);
            c.call(0x2E0D60u, 0x29A420u, {I(8), I(8), I((add((mul((quotient(d, 32)), 112)), 32))), I((mul((add((remainder(d, 32)), 5)), 8))), I(2), I((-2130706433)), I(0x44AC88u), I(d)}, {}, 1); // printf_2E0D60
        }
        d = add(d, 1);
    }
    c.call(0x299908u, 0x29A43Cu, {I(static_cast<int32_t>(ctx_))}); // cFILTER_gif_tag_end
    c.call(0x299A28u, 0x29A454u, {I(ctx_), I(0x1C04), I(0x4A6100u)}); // func_00299A28
    c.call(0x2998D8u, 0x29A464u, {I(static_cast<int32_t>(ctx_)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29A47Cu, {I(ctx_), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29A4D0u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29A4E0u, {I(ctx_), I(INT64_C(72)), I(INT64_C(327680))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29A514u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(c.s32(0x3C118Cu)) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29A574u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    n2 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(n2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x299868u, 0x29A5D8u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n2, 64))) | (static_cast<uint64_t>((add((mul(n2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A5F4u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A630u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0x1BFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A65Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1180u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C118Cu), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29A6A0u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0x1BFF00000000))))}); // PushEntryAtField10000_299868
        }
        n2 = add(n2, 1);
    }
    c_ = 0u;
    once6 = 0u;
    for (;;)
    {
        if (!(c_ < 0x100u)) break;
        if (once6 != 0u) c.loop();
        once6 = 1u;
        {
            c.put32((0x4A6500u + c_ * 4u), (shl(static_cast<int32_t>(c.u8((0x4A5F00u + static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((0x4A6000u + c_))), 32)))))), 24)));
        }
        c_ = c_ + 1u;
    }
    c.call(0x299908u, 0x29A71Cu, {I(static_cast<int32_t>(ctx_))}); // cFILTER_gif_tag_end
    c.call(0x299A28u, 0x29A730u, {I(ctx_), I(0x1C04), I(0x4A6500u)}); // func_00299A28
    c.call(0x2998D8u, 0x29A740u, {I(static_cast<int32_t>(ctx_)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29A7A4u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    k = 1;
    once7 = 0u;
    for (;;)
    {
        if (!(k < 7)) break;
        if (once7 != 0u) c.loop();
        once7 = 1u;
        {
            n3 = 0;
            once8 = 0u;
            for (;;)
            {
                if (!(n3 < (quotient(c.s32(0x3C1180u), 64)))) break;
                if (once8 != 0u) c.loop();
                once8 = 1u;
                {
                    c.call(0x299868u, 0x29A818u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n3, 64))) | (static_cast<uint64_t>((add((mul(n3, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
                    c.call(0x299868u, 0x29A834u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
                    c.call(0x299868u, 0x29A870u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | (static_cast<uint64_t>((sub((shl(k, 10)), 1))) << 32))))}); // PushEntryAtField10000_299868
                    c.call(0x299868u, 0x29A89Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1180u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C118Cu), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
                    c.call(0x299868u, 0x29A8E0u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | (static_cast<uint64_t>((sub((shl(k, 10)), 1))) << 32))))}); // PushEntryAtField10000_299868
                }
                n3 = add(n3, 1);
            }
        }
        k = add(k, 1);
    }
    c.call(0x299868u, 0x29A964u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((fbp >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29A974u, {I(ctx_), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29A9D4u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29AA24u, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1188u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1194u), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    n4 = 0;
    once9 = 0u;
    for (;;)
    {
        if (!(n4 < (quotient(c.s32(0x3C1188u), 64)))) break;
        if (once9 != 0u) c.loop();
        once9 = 1u;
        {
            c.call(0x299868u, 0x29AA88u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n4, 64))) | (static_cast<uint64_t>((add((mul(n4, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C1194u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29AAA4u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29AAECu, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1188u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1194u), 2)))), 4))) << 16)) | UINT64_C(0x1BFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29AB20u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1180u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C118Cu), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29AB68u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add(2048, (quotient(c.s32(0x3C1188u), 2)))), 4))) | (static_cast<uint64_t>((shl((add(2048, (quotient(c.s32(0x3C1194u), 2)))), 4))) << 16)) | UINT64_C(0x1BFF00000000))))}); // PushEntryAtField10000_299868
        }
        n4 = add(n4, 1);
    }
    c.call(0x299868u, 0x29ABDCu, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
done:
    return c.leave();
}

// ---- src/cod/0029ac10.c

// func_0029AC10
template <class Env>
bool f29AC10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t ctx_{};
    uint32_t fbp{};
    float q_{};
    int32_t n0{};
    int32_t n1{};
    int32_t n2{};
    int32_t n3{};
    uint32_t n{};
    uint16_t s{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once4{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    q_ = 1.0f;
    c.put32((ctx_ + 0x10018u), 0u);
    c.call(0x299868u, 0x29AC7Cu, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29ACB8u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29AD00u, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    fbp = (((ctx_ & 0xFFu) >> 8) + 0xE00u);
    c.call(0x299868u, 0x29AD18u, {I(ctx_), I(INT64_C(67)), I(INT64_C(42))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29AD30u, {I(ctx_), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29AD40u, {I(ctx_), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29AD74u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x1000000)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29ADCCu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(fbp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29ADDCu, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    c.putF(0xE0000000u, q_);
    c.call(0x299868u, 0x29ADF4u, {I(ctx_), I(INT64_C(1)), I(static_cast<int64_t>((static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29AE04u, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    n0 = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(n0 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29AE68u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n0, 32))) | (static_cast<uint64_t>((add((mul(n0, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29AE90u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29AED4u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29AF18u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C1180u), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C118Cu), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29AF54u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n0 = add(n0, 1);
    }
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x299868u, 0x29AFACu, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B00Cu, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>(((c.u32(0x3C11ACu) + c.u32(0x3C11C8u)) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B054u, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B070u, {I(ctx_), I(INT64_C(65)), I(INT64_C(143552238155923456))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B0A0u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B0F8u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11BCu), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B108u, {I(ctx_), I(INT64_C(21)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    n1 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(n1 < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29B168u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n1, 64))) | (static_cast<uint64_t>((add((mul(n1, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C11B4u), 2)), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B180u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B1C4u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2056, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B1F8u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl((quotient(c.s32(0x3C1180u), 2)), 4)), 9))) | (static_cast<uint64_t>((add((shl((mul(c.s32(0x3C11B4u), 2)), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B22Cu, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8080) | (static_cast<uint64_t>((shl((add((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), c.s32(0x3C11B4u))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n1 = add(n1, 1);
    }
    c.call(0x2A2ED0u, 0x29B27Cu, {I((ctx_ + 0x140DCu)), I(0x5A0780u), I(0), I(0x80808080u)}); // func_002A2ED0
    c.call(0x299908u, 0x29B288u, {I(static_cast<int32_t>(ctx_))}); // cFILTER_gif_tag_end
    c.call(0x299A28u, 0x29B298u, {I(ctx_), I(0x1C04), I(0x5A0780u)}); // func_00299A28
    c.call(0x2998D8u, 0x29B2A8u, {I(static_cast<int32_t>(ctx_)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29B2B8u, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B2F4u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B32Cu, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B33Cu, {I(ctx_), I(INT64_C(67)), I(INT64_C(137))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B384u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C118Cu), 2)), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B3F4u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B404u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    n2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(n2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29B468u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n2, 32))) | (static_cast<uint64_t>((add((mul(n2, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B490u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B4D4u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B530u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C118Cu), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B56Cu, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n2 = add(n2, 1);
    }
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x299868u, 0x29B5F0u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0x1A) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 14)) | UINT64_C(0x1000000)) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C118Cu), 2)), 1))) << 34))))}); // PushEntryAtField10000_299868
    s = c.u16((ctx_ + 0x1433Au));
    c.call(0x29FAD8u, 0x29B604u, {I(ctx_), I(0), I(2)}); // func_0029FAD8
    c.call(0x29FDE0u, 0x29B614u, {I(ctx_), I(1)}); // func_0029FDE0
    c.call(0x29FFB0u, 0x29B62Cu, {I(ctx_), I(2), I(1), I(static_cast<int32_t>(s)), I(static_cast<int32_t>(s))}); // func_0029FFB0
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A02D0u, 0x29B654u, {I(ctx_), I(2), I(1), I(sub(int32_t{0}, static_cast<int32_t>(s))), I(static_cast<int32_t>(s)), I(64)}); // func_002A02D0
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A02D0u, 0x29B67Cu, {I(ctx_), I(2), I(1), I(sub(int32_t{0}, static_cast<int32_t>(s))), I(sub(int32_t{0}, static_cast<int32_t>(s))), I(48)}); // func_002A02D0
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A02D0u, 0x29B6A4u, {I(ctx_), I(2), I(1), I(static_cast<int32_t>(s)), I(sub(int32_t{0}, static_cast<int32_t>(s))), I(32)}); // func_002A02D0
    n = static_cast<uint32_t>(c.u8((ctx_ + 0x14335u)));
    once3 = 0u;
    for (;;)
    {
        t1 = n;
        n = t1 - 1u;
        if (!(t1 != 0u)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            s = static_cast<uint16_t>(shl(static_cast<int32_t>(s), 1));
            c.call(0x29FAD8u, 0x29B6E0u, {I(ctx_), I(1), I(2)}); // func_0029FAD8
            c.call(0x29FDE0u, 0x29B6F0u, {I(ctx_), I(1)}); // func_0029FDE0
            c.call(0x29FFB0u, 0x29B708u, {I(ctx_), I(2), I(1), I(static_cast<int32_t>(s)), I(static_cast<int32_t>(s))}); // func_0029FFB0
            c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
            c.call(0x2A02D0u, 0x29B730u, {I(ctx_), I(2), I(1), I(sub(int32_t{0}, static_cast<int32_t>(s))), I(static_cast<int32_t>(s)), I(64)}); // func_002A02D0
            c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
            c.call(0x2A02D0u, 0x29B758u, {I(ctx_), I(2), I(1), I(sub(int32_t{0}, static_cast<int32_t>(s))), I(sub(int32_t{0}, static_cast<int32_t>(s))), I(48)}); // func_002A02D0
            c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
            c.call(0x2A02D0u, 0x29B780u, {I(ctx_), I(2), I(1), I(static_cast<int32_t>(s)), I(sub(int32_t{0}, static_cast<int32_t>(s))), I(32)}); // func_002A02D0
        }
    }
    c.call(0x299868u, 0x29B79Cu, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B7B0u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B7E8u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((fbp >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B810u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B828u, {I(ctx_), I(INT64_C(67)), I(INT64_C(549755813992))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B858u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B8C8u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29B8D8u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    n3 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(n3 < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.call(0x299868u, 0x29B940u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n3, 32))) | (static_cast<uint64_t>((add((mul(n3, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B96Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29B9A8u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29BA08u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl((sub((quotient(c.s32(0x3C118Cu), 2)), 1)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29BA4Cu, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n3 = add(n3, 1);
    }
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
done:
    return c.leave();
}

// ---- ours/29BAB8.c

// func_0029BAB8
template <class Env>
bool f29BAB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t ctx_{};
    uint32_t fbp{};
    uint32_t fix{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    float t1{};
    uint32_t t2{};
    float t3{};
    uint32_t t4{};
    float t5{};
    uint32_t t6{};
    float t7{};
    uint32_t t8{};
    float t9{};
    uint32_t t10{};
    float t11{};
    uint32_t t12{};
    float t13{};
    uint32_t t14{};
    float t15{};
    uint32_t t16{};
    float t17{};
    uint32_t t18{};
    float t19{};
    uint32_t t20{};
    float t21{};
    uint32_t t22{};
    float t23{};
    uint32_t t24{};
    float t25{};
    uint32_t t26{};
    float t27{};
    uint32_t t28{};
    float t29{};
    uint32_t t30{};
    float t31{};
    uint32_t t32{};
    float t33{};
    uint32_t t34{};
    float t35{};
    uint32_t t36{};
    float t37{};
    uint32_t t38{};
    float t39{};
    uint32_t t40{};
    [[maybe_unused]] uint32_t once3{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    fbp = 0xE00u;
    c.putF(0xE0000000u, 1.0f);
    c.put32((ctx_ + 0x10018u), 0u);
    c.call(0x299868u, 0x29BB3Cu, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BB78u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BBC0u, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BBD0u, {I(ctx_), I(INT64_C(67)), I(INT64_C(42))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BBE8u, {I(ctx_), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BBF8u, {I(ctx_), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BC2Cu, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x1000000)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BC80u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(fbp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BC90u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BCA8u, {I(ctx_), I(INT64_C(1)), I(static_cast<int64_t>((static_cast<uint64_t>(c.u32(0xE0000000u)) << 32)))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BCB8u, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    n = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(n < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29BD18u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n, 64))) | (static_cast<uint64_t>((add((mul(n, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29BD40u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29BD84u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29BDC8u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C1180u), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C118Cu), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29BE04u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n = add(n, 1);
    }
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x299868u, 0x29BE5Cu, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BE6Cu, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BEC8u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>(((c.u32(0x3C11ACu) + c.u32(0x3C11C8u)) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BF14u, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BF30u, {I(ctx_), I(INT64_C(65)), I(INT64_C(143552238155923456))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BF64u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29BFBCu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11BCu), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    n = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(n < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29C018u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n, 32))) | (static_cast<uint64_t>((add((mul(n, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C11B4u), 2)), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29C030u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29C074u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2056, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29C0A8u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl((quotient(c.s32(0x3C1180u), 2)), 4)), 9))) | (static_cast<uint64_t>((add((shl((mul(c.s32(0x3C11B4u), 2)), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29C0DCu, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8080) | (static_cast<uint64_t>((shl((add((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), c.s32(0x3C11B4u))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n = add(n, 1);
    }
    c.put16(sp, 3);
    c.put16((sp + 0x2u), 3);
    c.put32((sp + 0x4u), 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0xCu), (-1));
    c.put16((sp + 0x24u), 0);
    c.put16((sp + 0x26u), 200);
    c.put16((sp + 0x28u), 255);
    c.put32((sp + 0x34u), 0);
    c.put32((sp + 0x38u), 0);
    c.put32((sp + 0x3Cu), (-1));
    c.put16((sp + 0x54u), 0);
    c.put16((sp + 0x56u), 200);
    c.put16((sp + 0x58u), 255);
    c.call(0x2A2ED0u, 0x29C174u, {I(sp), I(0x5A0780u), I(0), I(0x80808080u)}); // func_002A2ED0
    c.call(0x299908u, 0x29C17Cu, {I(ctx_)}); // cFILTER_gif_tag_end
    c.call(0x299A28u, 0x29C18Cu, {I(ctx_), I(0x1C04), I(0x5A0780u)}); // func_00299A28
    c.call(0x2998D8u, 0x29C19Cu, {I(ctx_), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29C1ACu, {I(ctx_), I(INT64_C(0)), I(INT64_C(598))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29C1E8u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29C220u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29C230u, {I(ctx_), I(INT64_C(67)), I(INT64_C(137))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29C27Cu, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C118Cu), 2)), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29C2ECu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29C2FCu, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    n = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(n < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29C368u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n, 64))) | (static_cast<uint64_t>((add((mul(n, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x2998A0u, 0x29C380u, {I(ctx_), I(INT64_C(2))}, {0.0f, 0.0f}); // cFILTER_pack_f
            c.call(0x299868u, 0x29C3B8u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x2998A0u, 0x29C3DCu, {I(ctx_), I(INT64_C(2))}, {1.0f, (fdiv(c.f32(0x3C1190u), c.f32(0x3C119Cu)))}); // cFILTER_pack_f
            c.call(0x299868u, 0x29C41Cu, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n = add(n, 1);
    }
    c.call(0x299868u, 0x29C4A4u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0x1A) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 14)) | UINT64_C(0x1000000)) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C118Cu), 2)), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x29FAD8u, 0x29C4E8u, {I(ctx_), I(0), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C4FCu, {}, {0.95f, 4.0f}); // powf
    t1 = c.f0();
    c.call(0x31ED08u, 0x29C50Cu, {}, {(fmul(t1, 128.0f))}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    fix = t2;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C534u, {I(ctx_), I(0), I(2), I(64), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C544u, {I(ctx_), I(2), I(1)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C550u, {}, {0.95f, 8.0f}); // powf
    t3 = c.f0();
    c.call(0x31ED08u, 0x29C558u, {}, {(fmul(t3, 128.0f))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    fix = t4;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C580u, {I(ctx_), I(2), I(1), I(128), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C590u, {I(ctx_), I(1), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C59Cu, {}, {0.95f, 12.0f}); // powf
    t5 = c.f0();
    c.call(0x31ED08u, 0x29C5A4u, {}, {(fmul(t5, 128.0f))}); // fptoui
    t6 = static_cast<uint32_t>(c.v0());
    fix = t6;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C5CCu, {I(ctx_), I(1), I(2), I(192), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C5DCu, {I(ctx_), I(2), I(1)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C5E8u, {}, {0.95f, 16.0f}); // powf
    t7 = c.f0();
    c.call(0x31ED08u, 0x29C5F0u, {}, {(fmul(t7, 128.0f))}); // fptoui
    t8 = static_cast<uint32_t>(c.v0());
    fix = t8;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C618u, {I(ctx_), I(2), I(1), I(256), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C628u, {I(ctx_), I(1), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C634u, {}, {0.95f, 2e+01f}); // powf
    t9 = c.f0();
    c.call(0x31ED08u, 0x29C63Cu, {}, {(fmul(t9, 128.0f))}); // fptoui
    t10 = static_cast<uint32_t>(c.v0());
    fix = t10;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C664u, {I(ctx_), I(1), I(2), I(320), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C674u, {I(ctx_), I(2), I(3)}); // func_0029FAD8
    c.call(0x29FAD8u, 0x29C684u, {I(ctx_), I(0), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C690u, {}, {0.95f, 4.0f}); // powf
    t11 = c.f0();
    c.call(0x31ED08u, 0x29C698u, {}, {(fmul(t11, 128.0f))}); // fptoui
    t12 = static_cast<uint32_t>(c.v0());
    fix = t12;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C6C0u, {I(ctx_), I(0), I(2), I(0), I(64), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C6D0u, {I(ctx_), I(2), I(1)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C6DCu, {}, {0.95f, 8.0f}); // powf
    t13 = c.f0();
    c.call(0x31ED08u, 0x29C6E4u, {}, {(fmul(t13, 128.0f))}); // fptoui
    t14 = static_cast<uint32_t>(c.v0());
    fix = t14;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C70Cu, {I(ctx_), I(2), I(1), I(0), I(128), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C71Cu, {I(ctx_), I(1), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C728u, {}, {0.95f, 12.0f}); // powf
    t15 = c.f0();
    c.call(0x31ED08u, 0x29C730u, {}, {(fmul(t15, 128.0f))}); // fptoui
    t16 = static_cast<uint32_t>(c.v0());
    fix = t16;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C758u, {I(ctx_), I(1), I(2), I(0), I(192), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C768u, {I(ctx_), I(2), I(1)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C774u, {}, {0.95f, 16.0f}); // powf
    t17 = c.f0();
    c.call(0x31ED08u, 0x29C77Cu, {}, {(fmul(t17, 128.0f))}); // fptoui
    t18 = static_cast<uint32_t>(c.v0());
    fix = t18;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C7A4u, {I(ctx_), I(2), I(1), I(0), I(256), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C7B4u, {I(ctx_), I(1), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C7C0u, {}, {0.95f, 2e+01f}); // powf
    t19 = c.f0();
    c.call(0x31ED08u, 0x29C7C8u, {}, {(fmul(t19, 128.0f))}); // fptoui
    t20 = static_cast<uint32_t>(c.v0());
    fix = t20;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C7F0u, {I(ctx_), I(1), I(2), I(0), I(320), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x2A0608u, 0x29C80Cu, {I(ctx_), I(2), I(3), I(0), I(0), I(128)}); // func_002A0608
    c.call(0x29FAD8u, 0x29C81Cu, {I(ctx_), I(0), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C828u, {}, {0.95f, 4.0f}); // powf
    t21 = c.f0();
    c.call(0x31ED08u, 0x29C830u, {}, {(fmul(t21, 128.0f))}); // fptoui
    t22 = static_cast<uint32_t>(c.v0());
    fix = t22;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C858u, {I(ctx_), I(0), I(2), I((-64)), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C868u, {I(ctx_), I(2), I(1)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C874u, {}, {0.95f, 8.0f}); // powf
    t23 = c.f0();
    c.call(0x31ED08u, 0x29C87Cu, {}, {(fmul(t23, 128.0f))}); // fptoui
    t24 = static_cast<uint32_t>(c.v0());
    fix = t24;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C8A4u, {I(ctx_), I(2), I(1), I((-128)), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C8B4u, {I(ctx_), I(1), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C8C0u, {}, {0.95f, 12.0f}); // powf
    t25 = c.f0();
    c.call(0x31ED08u, 0x29C8C8u, {}, {(fmul(t25, 128.0f))}); // fptoui
    t26 = static_cast<uint32_t>(c.v0());
    fix = t26;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C8F0u, {I(ctx_), I(1), I(2), I((-192)), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C900u, {I(ctx_), I(2), I(1)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C90Cu, {}, {0.95f, 16.0f}); // powf
    t27 = c.f0();
    c.call(0x31ED08u, 0x29C914u, {}, {(fmul(t27, 128.0f))}); // fptoui
    t28 = static_cast<uint32_t>(c.v0());
    fix = t28;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C93Cu, {I(ctx_), I(2), I(1), I((-256)), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29C94Cu, {I(ctx_), I(1), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C958u, {}, {0.95f, 2e+01f}); // powf
    t29 = c.f0();
    c.call(0x31ED08u, 0x29C960u, {}, {(fmul(t29, 128.0f))}); // fptoui
    t30 = static_cast<uint32_t>(c.v0());
    fix = t30;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C988u, {I(ctx_), I(1), I(2), I((-320)), I(0), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x2A0608u, 0x29C9A4u, {I(ctx_), I(2), I(3), I(0), I(0), I(128)}); // func_002A0608
    c.call(0x29FAD8u, 0x29C9B4u, {I(ctx_), I(0), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29C9C0u, {}, {0.95f, 4.0f}); // powf
    t31 = c.f0();
    c.call(0x31ED08u, 0x29C9C8u, {}, {(fmul(t31, 128.0f))}); // fptoui
    t32 = static_cast<uint32_t>(c.v0());
    fix = t32;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29C9F0u, {I(ctx_), I(0), I(2), I(0), I((-64)), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29CA00u, {I(ctx_), I(2), I(1)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29CA0Cu, {}, {0.95f, 8.0f}); // powf
    t33 = c.f0();
    c.call(0x31ED08u, 0x29CA14u, {}, {(fmul(t33, 128.0f))}); // fptoui
    t34 = static_cast<uint32_t>(c.v0());
    fix = t34;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29CA3Cu, {I(ctx_), I(2), I(1), I(0), I((-128)), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29CA4Cu, {I(ctx_), I(1), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29CA58u, {}, {0.95f, 12.0f}); // powf
    t35 = c.f0();
    c.call(0x31ED08u, 0x29CA60u, {}, {(fmul(t35, 128.0f))}); // fptoui
    t36 = static_cast<uint32_t>(c.v0());
    fix = t36;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29CA88u, {I(ctx_), I(1), I(2), I(0), I((-192)), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29CA98u, {I(ctx_), I(2), I(1)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29CAA4u, {}, {0.95f, 16.0f}); // powf
    t37 = c.f0();
    c.call(0x31ED08u, 0x29CAACu, {}, {(fmul(t37, 128.0f))}); // fptoui
    t38 = static_cast<uint32_t>(c.v0());
    fix = t38;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29CAD4u, {I(ctx_), I(2), I(1), I(0), I((-256)), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x29FAD8u, 0x29CAE4u, {I(ctx_), I(1), I(2)}); // func_0029FAD8
    c.call(0x3A1F38u, 0x29CAF0u, {}, {0.95f, 2e+01f}); // powf
    t39 = c.f0();
    c.call(0x31ED08u, 0x29CAF8u, {}, {(fmul(t39, 128.0f))}); // fptoui
    t40 = static_cast<uint32_t>(c.v0());
    fix = t40;
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A0608u, 0x29CB20u, {I(ctx_), I(1), I(2), I(0), I((-320)), I(static_cast<int32_t>(fix))}); // func_002A0608
    c.call(0x2A0608u, 0x29CB3Cu, {I(ctx_), I(2), I(3), I(0), I(0), I(128)}); // func_002A0608
    c.call(0x299868u, 0x29CB4Cu, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CB5Cu, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CB94u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((fbp >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CBC0u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CBD8u, {I(ctx_), I(INT64_C(67)), I(INT64_C(549755813992))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CC0Cu, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CC6Cu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * 3u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | UINT64_C(0x200000000)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CC7Cu, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    n = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(n < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x299868u, 0x29CCE0u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n, 64))) | (static_cast<uint64_t>((add((mul(n, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29CD0Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29CD48u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29CDA4u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C118Cu), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29CDE8u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub((add(c.s32(0x3C1180u), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n = add(n, 1);
    }
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
done:
    return c.leave();
}

// ---- src/cod/0029ce70.c

// cFILTER_remapChannels
template <class Env>
bool f29CE70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    uint32_t fbp{};
    int32_t n0{};
    int32_t n1{};
    int32_t n2{};
    int32_t n3{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    fbp = (((ctx_ & 0xFFu) >> 8) + 0xE00u);
    c.put32((ctx_ + 0x10018u), 0u);
    c.call(0x299868u, 0x29CED0u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CEE0u, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CF30u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CF78u, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29CFA8u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D000u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(fbp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11B8u), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D018u, {I(ctx_), I(INT64_C(79)), I(INT64_C(5268046072))}); // PushEntryAtField10000_299868
    n0 = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(n0 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29D078u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n0, 64))) | (static_cast<uint64_t>((add((mul(n0, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C118Cu), 2)), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D090u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D0CCu, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2056, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D0F8u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1180u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C118Cu), 5)), 9))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D140u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 2056)), 4))) | (static_cast<uint64_t>((shl((add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n0 = add(n0, 1);
    }
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
    c.call(0x2A2ED0u, 0x29D1A0u, {I((ctx_ + 0x141A4u)), I(0x5A0780u), I(0), I(0x80808080u)}); // func_002A2ED0
    c.call(0x299908u, 0x29D1B0u, {I(static_cast<int32_t>(ctx_))}); // cFILTER_gif_tag_end
    c.call(0x299BA0u, 0x29D1C8u, {I(ctx_), I(0x1C04), I(0x5A0780u), I(0)}); // func_00299BA0
    c.call(0x2998D8u, 0x29D1DCu, {I(static_cast<int32_t>(ctx_)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29D1ECu, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D220u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((fbp >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF0000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D24Cu, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D25Cu, {I(ctx_), I(INT64_C(67)), I(INT64_C(137))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D290u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D2ECu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D2FCu, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    n1 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(n1 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29D360u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n1, 64))) | (static_cast<uint64_t>((add((mul(n1, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D38Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D3C8u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D40Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C1180u), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C118Cu), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D450u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n1 = add(n1, 1);
    }
    c.call(0x299908u, 0x29D480u, {I(static_cast<int32_t>(ctx_))}); // cFILTER_gif_tag_end
    c.call(0x299BA0u, 0x29D49Cu, {I(ctx_), I(0x1C04), I(0x5A0780u), I(1)}); // func_00299BA0
    c.call(0x2998D8u, 0x29D4ACu, {I(static_cast<int32_t>(ctx_)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29D4BCu, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D4F8u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((fbp >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFF00FF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D524u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D534u, {I(ctx_), I(INT64_C(67)), I(INT64_C(137))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D568u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D5C4u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D5D4u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    n2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(n2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29D638u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n2, 64))) | (static_cast<uint64_t>((add((mul(n2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D664u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D6A0u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D6E4u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C1180u), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C118Cu), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D728u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n2 = add(n2, 1);
    }
    c.call(0x299908u, 0x29D758u, {I(static_cast<int32_t>(ctx_))}); // cFILTER_gif_tag_end
    c.call(0x299BA0u, 0x29D774u, {I(ctx_), I(0x1C04), I(0x5A0780u), I(2)}); // func_00299BA0
    c.call(0x2998D8u, 0x29D784u, {I(static_cast<int32_t>(ctx_)), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29D794u, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D7D4u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((fbp >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00FFFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D800u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D810u, {I(ctx_), I(INT64_C(67)), I(INT64_C(137))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D844u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D8A0u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29D8B0u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    n3 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(n3 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x299868u, 0x29D918u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n3, 64))) | (static_cast<uint64_t>((add((mul(n3, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D944u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D980u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29D9C4u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C1180u), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl(c.s32(0x3C118Cu), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29DA08u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n3 = add(n3, 1);
    }
    c.put32((ctx_ + 0x10018u), c.u32((ctx_ + 0x10018u)) ^ 1u);
done:
    return c.leave();
}

// ---- ours/29DA70.c

// func_0029DA70
template <class Env>
bool f29DA70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t ctx_{};
    uint32_t ctx__2{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ctx__3{};
    int32_t n_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t ctx__4{};
    int32_t n_3{};
    [[maybe_unused]] uint32_t once2{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    c.put32((ctx_ + 0x10018u), 0);
    c.call(0x299868u, 0x29DAD0u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x2A2ED0u, 0x29DAF8u, {I((ctx_ + 0x14208u)), I(0x5A0780u), I(1), I(0x80808080u)}); // func_002A2ED0
    c.call(0x299908u, 0x29DB08u, {I(ctx_)}); // cFILTER_gif_tag_end
    c.call(0x299BA0u, 0x29DB20u, {I(ctx_), I(0x1C04), I(0x5A0780u), I(0)}); // func_00299BA0
    c.call(0x2998D8u, 0x29DB38u, {I(ctx_), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.putF(0xE0000000u, 1.0f);
    c.call(0x299868u, 0x29DB78u, {I(ctx_), I(INT64_C(1)), I(static_cast<int64_t>((UINT64_C(0x80808080) | (static_cast<uint64_t>(c.u32(0xE0000000u)) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DB94u, {I(ctx_), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DBA4u, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DBD8u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF0000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DC00u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DC10u, {I(ctx_), I(INT64_C(67)), I(INT64_C(137))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DC40u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DC94u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DCA4u, {I(ctx_), I(INT64_C(21)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    ctx__2 = ctx_;
    {
        n = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(n < (quotient(c.s32(0x3C1180u), 64)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x299868u, 0x29DD00u, {I(ctx__2), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n, 64))) | (static_cast<uint64_t>((add((mul(n, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29DD1Cu, {I(ctx__2), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29DD58u, {I(ctx__2), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29DD8Cu, {I(ctx__2), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1188u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C1194u), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29DDD0u, {I(ctx__2), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub((add(c.s32(0x3C1180u), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            }
            n = add(n, 1);
        }
    }
    c.call(0x299908u, 0x29DE00u, {I(ctx_)}); // cFILTER_gif_tag_end
    c.call(0x299BA0u, 0x29DE1Cu, {I(ctx_), I(0x1C04), I(0x5A0780u), I(1)}); // func_00299BA0
    c.call(0x2998D8u, 0x29DE2Cu, {I(ctx_), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29DE3Cu, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DE7Cu, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFF00FF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29DEDCu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    ctx__3 = ctx_;
    {
        n_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(n_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x299868u, 0x29DF40u, {I(ctx__3), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n_2, 64))) | (static_cast<uint64_t>((add((mul(n_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29DF5Cu, {I(ctx__3), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29DF98u, {I(ctx__3), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29DFCCu, {I(ctx__3), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1188u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C1194u), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29E010u, {I(ctx__3), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub((add(c.s32(0x3C1180u), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            }
            n_2 = add(n_2, 1);
        }
    }
    c.call(0x299908u, 0x29E040u, {I(ctx_)}); // cFILTER_gif_tag_end
    c.call(0x299BA0u, 0x29E05Cu, {I(ctx_), I(0x1C04), I(0x5A0780u), I(2)}); // func_00299BA0
    c.call(0x2998D8u, 0x29E06Cu, {I(ctx_), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29E07Cu, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E0C0u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00FFFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E120u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    ctx__4 = ctx_;
    {
        n_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(n_3 < (quotient(c.s32(0x3C1180u), 64)))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.call(0x299868u, 0x29E180u, {I(ctx__4), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n_3, 64))) | (static_cast<uint64_t>((add((mul(n_3, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29E19Cu, {I(ctx__4), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29E1D8u, {I(ctx__4), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29E20Cu, {I(ctx__4), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1188u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C1194u), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29E250u, {I(ctx__4), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub((add(c.s32(0x3C1180u), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            }
            n_3 = add(n_3, 1);
        }
    }
    c.put32((ctx_ + 0x10018u), c.s32((ctx_ + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// ---- ours/29E2C0.c

// func_0029E2C0
template <class Env>
bool f29E2C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int32_t n{};
    int32_t m{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x299868u, 0x29E318u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E360u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E3B4u, {I(ctx_), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E3E0u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E3F4u, {I(ctx_), I(INT64_C(67)), I(INT64_C(42))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E410u, {I(ctx_), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E420u, {I(ctx_), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E438u, {I(ctx_), I(INT64_C(9)), I(INT64_C(16911449856))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E490u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E4A0u, {I(ctx_), I(INT64_C(21)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    n = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(n < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29E500u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n, 64))) | (static_cast<uint64_t>((add((mul(n, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E518u, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E52Cu, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E568u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E59Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1188u), 4)), 9))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C1194u), 4)), 9))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E5E0u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub((add(c.s32(0x3C1180u), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n = add(n, 1);
    }
    c.call(0x2A2ED0u, 0x29E628u, {I((ctx_ + 0x14140u)), I(0x5A0780u), I(1), I(0u)}); // func_002A2ED0
    c.call(0x299908u, 0x29E638u, {I(ctx_)}); // cFILTER_gif_tag_end
    c.call(0x299A28u, 0x29E648u, {I(ctx_), I(0x1C04), I(0x5A0780u)}); // func_00299A28
    c.call(0x2998D8u, 0x29E658u, {I(ctx_), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29E668u, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E678u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E6B0u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E6D8u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E6ECu, {I(ctx_), I(INT64_C(59)), I(INT64_C(549755813888))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E704u, {I(ctx_), I(INT64_C(67)), I(INT64_C(549755813956))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E714u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29E770u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    m = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(m < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29E7D0u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(m, 32))) | (static_cast<uint64_t>((add((mul(m, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E7E8u, {I(ctx_), I(INT64_C(3)), I(INT64_C(0))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E824u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E848u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((shl(c.s32(0x3C1180u), 4))) | (static_cast<uint64_t>((shl(c.s32(0x3C118Cu), 4))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29E88Cu, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub((add(c.s32(0x3C1180u), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        m = add(m, 1);
    }
done:
    return c.leave();
}

// ---- ours/29E8E0.c

// func_0029E8E0
template <class Env>
bool f29E8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x4D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int32_t i{};
    int32_t n{};
    int32_t blur{};
    int32_t n0{};
    int32_t n1{};
    int32_t n4{};
    float zMax{};
    float zAdd{};
    float zScale{};
    float depth{};
    float dist{};
    float near_{};
    float far_{};
    float step{};
    float full{};
    uint32_t ctx__2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t ctx__3{};
    uint32_t ctx__4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t ctx__5{};
    uint32_t ctx__6{};
    uint32_t ctx__7{};
    int32_t n_2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t ctx__8{};
    uint32_t ctx__9{};
    uint32_t ctx__10{};
    int32_t n_3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t ctx__11{};
    [[maybe_unused]] uint32_t once5{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    i = 256;
    for (;;)
    {
        {
            n = (sub(i, 1));
            blur = 0;
            zMax = (fdiv(2031585.0f, (fadd(c.f32((c.u32(0x5CAFF0u) + 0x250u)), c.f32((c.u32(0x5CAFF0u) + 0x250u))))));
            zMax = (fadd(zMax, zMax));
            depth = toFloat((shl((sub(224, static_cast<int32_t>(c.u8(((0x3C1680u + static_cast<uint32_t>(n) * 4u) + 0x3u))))), 5)));
            near_ = c.f32((ctx_ + 0x140D0u));
            zAdd = (fdiv(fneg((fsub((fmul(zMax, 0.1f)), 6e+02f))), 599.9f));
            zScale = (fdiv((fmul((fmul((fsub(zMax, 1.0f)), 6e+02f)), 0.1f)), 599.9f));
            dist = (fdiv(zScale, (fsub(depth, zAdd))));
            far_ = c.f32((ctx_ + 0x140D4u));
            if (flt(near_, dist))
            {
                step = (fdiv(128.0f, (fsub(far_, near_))));
                full = (fmul((fsub(dist, near_)), step));
                blur = (add((flt(full, 0.0f) ? 0 : toInt(full)), 1));
                if (static_cast<uint32_t>(blur) >= 0x81u)
                {
                    blur = 128;
                }
            }
            c.put32((sp + static_cast<uint32_t>(n) * 4u), ((c.u32((0x3C1680u + static_cast<uint32_t>(n) * 4u)) & 0xFFFFFFu) | static_cast<uint32_t>((shl(blur, 24)))));
            i = n;
        }
        if (!(i != 0)) break;
        c.loop();
    }
    c.call(0x299908u, 0x29EAC8u, {I(ctx_)}); // cFILTER_gif_tag_end
    c.call(0x299A28u, 0x29EADCu, {I(ctx_), I(0x1C04), I(sp)}); // func_00299A28
    c.call(0x2998D8u, 0x29EAECu, {I(ctx_), I(0), I(INT64_C(14))}); // cFILTER_gif_tag_start
    c.call(0x299868u, 0x29EB04u, {I(ctx_), I(INT64_C(9)), I(INT64_C(16911449861))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29EB14u, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    ctx__2 = ctx_;
    {
        c.call(0x299868u, 0x29EB24u, {I(ctx__2), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
        c.call(0x299868u, 0x29EB70u, {I(ctx__2), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    }
    c.call(0x299868u, 0x29EBC0u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF00000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29EBD4u, {I(ctx_), I(INT64_C(59)), I(INT64_C(549755813888))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29EBE4u, {I(ctx_), I(INT64_C(21)), I(INT64_C(0))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29EC40u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    n0 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(n0 < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29ECA0u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n0, 64))) | (static_cast<uint64_t>((add((mul(n0, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29ECBCu, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29ECF4u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29ED28u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1188u), 4)), 8))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C1194u), 4)), 8))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29ED58u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n0 = add(n0, 1);
    }
    ctx__3 = ctx_;
    {
        c.call(0x299868u, 0x29ED90u, {I(ctx__3), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
        c.call(0x299868u, 0x29EDE0u, {I(ctx__3), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    }
    c.call(0x299868u, 0x29EE28u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000))))}); // PushEntryAtField10000_299868
    ctx__4 = ctx_;
    {
        c.call(0x299868u, 0x29EE40u, {I(ctx__4), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
        c.call(0x299868u, 0x29EE50u, {I(ctx__4), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    }
    c.call(0x299868u, 0x29EEACu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((UINT64_C(0xE00) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29EEBCu, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    n1 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(n1 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29EF18u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n1, 32))) | (static_cast<uint64_t>((add((mul(n1, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29EF30u, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29EF44u, {I(ctx_), I(INT64_C(3)), I(INT64_C(524296))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29EF84u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29EFB4u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl(c.s32(0x3C1180u), 4)), 8))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C118Cu), 4)), 8))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29EFE4u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n1 = add(n1, 1);
    }
    ctx__5 = ctx_;
    {
        c.call(0x299868u, 0x29F01Cu, {I(ctx__5), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
        c.call(0x299868u, 0x29F06Cu, {I(ctx__5), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    }
    c.call(0x299868u, 0x29F0B4u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>(((c.u32(0x3C11ACu) + c.u32(0x3C11C8u)) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    ctx__6 = ctx_;
    {
        c.call(0x299868u, 0x29F0CCu, {I(ctx__6), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
        c.call(0x299868u, 0x29F0DCu, {I(ctx__6), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    }
    c.call(0x299868u, 0x29F138u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    ctx__7 = ctx_;
    {
        c.call(0x299868u, 0x29F148u, {I(ctx__7), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
        n_2 = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(n_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                c.call(0x299868u, 0x29F1A0u, {I(ctx__7), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n_2, 32))) | (static_cast<uint64_t>((add((mul(n_2, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F1B8u, {I(ctx__7), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F1C8u, {I(ctx__7), I(INT64_C(3)), I(INT64_C(0))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F20Cu, {I(ctx__7), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F23Cu, {I(ctx__7), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) | (static_cast<uint64_t>((shl(c.s32(0x3C11B4u), 4))) << 16))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F26Cu, {I(ctx__7), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            }
            n_2 = add(n_2, 1);
        }
    }
    ctx__8 = ctx_;
    {
        c.call(0x299868u, 0x29F2A4u, {I(ctx__8), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
        c.call(0x299868u, 0x29F2F4u, {I(ctx__8), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    }
    c.call(0x299868u, 0x29F330u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((c.u32(0x3C11ACu) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    ctx__9 = ctx_;
    {
        c.call(0x299868u, 0x29F348u, {I(ctx__9), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
        c.call(0x299868u, 0x29F358u, {I(ctx__9), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    }
    c.call(0x299868u, 0x29F3C8u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    ctx__10 = ctx_;
    {
        c.call(0x299868u, 0x29F3D8u, {I(ctx__10), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
        n_3 = 0;
        once4 = 0u;
        for (;;)
        {
            if (!(n_3 < (quotient(c.s32(0x3C1180u), 64)))) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                c.call(0x299868u, 0x29F430u, {I(ctx__10), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n_3, 32))) | (static_cast<uint64_t>((add((mul(n_3, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F448u, {I(ctx__10), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F458u, {I(ctx__10), I(INT64_C(3)), I(INT64_C(0))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F49Cu, {I(ctx__10), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F4CCu, {I(ctx__10), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) | (static_cast<uint64_t>((shl(c.s32(0x3C11B4u), 4))) << 16))))}); // PushEntryAtField10000_299868
                c.call(0x299868u, 0x29F4FCu, {I(ctx__10), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            }
            n_3 = add(n_3, 1);
        }
    }
    ctx__11 = ctx_;
    {
        c.call(0x299868u, 0x29F534u, {I(ctx__11), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
        c.call(0x299868u, 0x29F584u, {I(ctx__11), I(INT64_C(25)), I(static_cast<int64_t>((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 32))))}); // PushEntryAtField10000_299868
    }
    c.call(0x299868u, 0x29F594u, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F5CCu, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F5E4u, {I(ctx_), I(INT64_C(67)), I(INT64_C(549755813956))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F640u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000))))}); // PushEntryAtField10000_299868
    n4 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(n4 < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x299868u, 0x29F6A0u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(n4, 32))) | (static_cast<uint64_t>((add((mul(n4, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29F6BCu, {I(ctx_), I(INT64_C(3)), I(INT64_C(1048592))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29F6F8u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29F734u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((add((shl((quotient(c.s32(0x3C1180u), 2)), 4)), 16))) | (static_cast<uint64_t>((add((shl(c.s32(0x3C11B4u), 4)), 16))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29F778u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub((add(c.s32(0x3C1180u), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        n4 = add(n4, 1);
    }
done:
    return c.leave();
}

// ---- ours/29F7D8.c

// cFILTER_drawOverlayStrips
template <class Env>
bool f29F7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int32_t col{};
    uint32_t fbp{};
    [[maybe_unused]] uint32_t once0{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    fbp = (((ctx_ & 0xFFu) >> 8) + 0xE00u);
    c.call(0x299868u, 0x29F830u, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F868u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>((fbp >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F88Cu, {I(ctx_), I(INT64_C(67)), I(static_cast<int64_t>(((static_cast<uint64_t>(c.u8((ctx_ + 0x140D8u))) << 32) | UINT64_C(0x64))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F8F8u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>(c.u8(0x3C3CC8u)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | (static_cast<uint64_t>(c.u8(0x3C3CC9u)) << 20)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11C0u)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F908u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F938u, {I(ctx_), I(INT64_C(9)), I(static_cast<int64_t>((((static_cast<uint64_t>((sub(c.s32(0x3C1188u), 1))) << 14) | UINT64_C(0xA)) | (static_cast<uint64_t>((sub(c.s32(0x3C1194u), 1))) << 34))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F950u, {I(ctx_), I(INT64_C(79)), I(INT64_C(4462739704))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29F960u, {I(ctx_), I(INT64_C(72)), I(INT64_C(196608))}); // PushEntryAtField10000_299868
    col = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(col < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29F9C0u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(col, 32))) | (static_cast<uint64_t>((add((mul(col, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29F9D8u, {I(ctx_), I(INT64_C(3)), I(INT64_C(0))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FA14u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FA38u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((shl(c.s32(0x3C1188u), 4))) | (static_cast<uint64_t>((shl(c.s32(0x3C1194u), 4))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FA7Cu, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4))) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        col = add(col, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001d79d8.c

// func_0029FAD8
template <class Env>
bool f29FAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int32_t p1{};
    int32_t p2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    p1 = static_cast<int32_t>(c.arg(1));
    p2 = static_cast<int32_t>(c.arg(2));
    c.call(0x299868u, 0x29FB18u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29FB30u, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29FB7Cu, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>(((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p2))) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29FBE8u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p1)))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29FBF8u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29FC60u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(i, 32))) | (static_cast<uint64_t>((add((mul(i, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FC88u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FCCCu, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FD28u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C118Cu), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FD64u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        i = add(i, 1);
    }
    c.put32((ctx_ + 0x10018u), c.s32((ctx_ + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// ---- src/cod/0029fde0.c

// func_0029FDE0
template <class Env>
bool f29FDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    p = static_cast<int32_t>(c.arg(1));
    c.call(0x299868u, 0x29FE2Cu, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29FE3Cu, {I(ctx_), I(INT64_C(0)), I(INT64_C(774))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x29FE88u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>(((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p))) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29FEF8u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(i, 32))) | (static_cast<uint64_t>((sub((add((mul(i, 32)), 32)), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FF3Cu, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))) | (static_cast<uint64_t>((shl(c.s32(0x586B80u), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x29FF60u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((UINT64_C(0x8000) | (static_cast<uint64_t>((shl((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 4))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001d13b8.c

// func_0029FFB0
template <class Env>
bool f29FFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int32_t p1{};
    int32_t p2{};
    int32_t xo{};
    int32_t yo{};
    int32_t i{};
    int32_t yh{};
    [[maybe_unused]] uint32_t once0{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    p1 = static_cast<int32_t>(c.arg(1));
    p2 = static_cast<int32_t>(c.arg(2));
    xo = static_cast<int32_t>(c.arg(3));
    yo = static_cast<int32_t>(c.arg(4));
    yh = (yo >> 1);
    c.call(0x299868u, 0x2A0008u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A001Cu, {I(ctx_), I(INT64_C(0)), I(INT64_C(790))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A0064u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>(((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p2))) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A00D0u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p1)))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A00E0u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A0160u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A0188u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A01D0u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((add((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)), xo))) | (static_cast<uint64_t>((add((shl(c.s32(0x586B80u), 4)), yh))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A022Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C118Cu), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A0268u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((add(0x8000, xo))) | (static_cast<uint64_t>((add((shl((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 4)), yh))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        i = add(i, 1);
    }
    c.put32((ctx_ + 0x10018u), c.s32((ctx_ + 0x10018u)) ^ 1);
done:
    return c.leave();
}
}

extern const Function kCode29[221] = {
    {"cEmManage_constructSlot", 0x290000u, &leafEntry<&f290000<kamite::native::RealEnv>>, &g_held<&f290000<kamite::native::RealEnv>>},
    {"cEmManage_clearSlot", 0x290028u, &leafEntry<&f290028<kamite::native::RealEnv>>, &g_held<&f290028<kamite::native::RealEnv>>},
    {"cEmManage_setSlot", 0x290048u, &leafEntry<&f290048<kamite::native::RealEnv>>, &g_held<&f290048<kamite::native::RealEnv>>},
    {"cEmManage_construct", 0x290090u, &callEntry<&f290090<kamite::native::RealEnv>>, &g_held<&f290090<kamite::native::RealEnv>>},
    {"cEmManage_reset", 0x290110u, &callEntry<&f290110<kamite::native::RealEnv>>, &g_held<&f290110<kamite::native::RealEnv>>},
    {"func_00290230", 0x290230u, &callEntry<&f290230<kamite::native::RealEnv>>, &g_held<&f290230<kamite::native::RealEnv>>},
    {"cEmManage_EntryEm", 0x2905D0u, &callEntry<&f2905D0<kamite::native::RealEnv>>, &g_held<&f2905D0<kamite::native::RealEnv>>},
    {"cEmManage_ReleaseEm", 0x290770u, &callEntry<&f290770<kamite::native::RealEnv>>, &g_held<&f290770<kamite::native::RealEnv>>},
    {"cEmManage_GetEm", 0x290868u, &loopEntry<&f290868<kamite::native::RealEnv>>, &g_held<&f290868<kamite::native::RealEnv>>},
    {"cEmManage_ReleaseEmAll", 0x2908C0u, &callEntry<&f2908C0<kamite::native::RealEnv>>, &g_held<&f2908C0<kamite::native::RealEnv>>},
    {"cEmManage_findFreeSlot", 0x290958u, &loopEntry<&f290958<kamite::native::RealEnv>>, &g_held<&f290958<kamite::native::RealEnv>>},
    {"cEmManage_countKind", 0x290988u, &loopEntry<&f290988<kamite::native::RealEnv>>, &g_held<&f290988<kamite::native::RealEnv>>},
    {"cEmManage_ChkActiveEm", 0x2909B8u, &loopEntry<&f2909B8<kamite::native::RealEnv>>, &g_held<&f2909B8<kamite::native::RealEnv>>},
    {"cEmManage_GetTargetNear", 0x290A08u, &callEntry<&f290A08<kamite::native::RealEnv>>, &g_held<&f290A08<kamite::native::RealEnv>>},
    {"cEmManage_countEmNearerPlayer", 0x2917F8u, &callEntry<&f2917F8<kamite::native::RealEnv>>, &g_held<&f2917F8<kamite::native::RealEnv>>},
    {"func_002919C0", 0x2919C0u, &loopEntry<&f2919C0<kamite::native::RealEnv>>, &g_held<&f2919C0<kamite::native::RealEnv>>},
    {"cEmManage_ckEnemyActiveNear", 0x2919F8u, &callEntry<&f2919F8<kamite::native::RealEnv>>, &g_held<&f2919F8<kamite::native::RealEnv>>},
    {"cEmManage_ckEmNear", 0x291AC8u, &callEntry<&f291AC8<kamite::native::RealEnv>>, &g_held<&f291AC8<kamite::native::RealEnv>>},
    {"cEmManage_SetEmAnger", 0x291B90u, &callEntry<&f291B90<kamite::native::RealEnv>>, &g_held<&f291B90<kamite::native::RealEnv>>},
    {"func_00291D48", 0x291D48u, &callEntry<&f291D48<kamite::native::RealEnv>>, &g_held<&f291D48<kamite::native::RealEnv>>},
    {"cEmManage_DarkWorldCk", 0x291FC0u, &leafEntry<&f291FC0<kamite::native::RealEnv>>, &g_held<&f291FC0<kamite::native::RealEnv>>},
    {"func_00291FD8", 0x291FD8u, &leafEntry<&f291FD8<kamite::native::RealEnv>>, &g_held<&f291FD8<kamite::native::RealEnv>>},
    {"func_00291FE8", 0x291FE8u, &leafEntry<&f291FE8<kamite::native::RealEnv>>, &g_held<&f291FE8<kamite::native::RealEnv>>},
    {"func_00292018", 0x292018u, &leafEntry<&f292018<kamite::native::RealEnv>>, &g_held<&f292018<kamite::native::RealEnv>>},
    {"cEmManage_SetSlotWait", 0x292030u, &leafEntry<&f292030<kamite::native::RealEnv>>, &g_held<&f292030<kamite::native::RealEnv>>},
    {"func_00292048", 0x292048u, &loopEntry<&f292048<kamite::native::RealEnv>>, &g_held<&f292048<kamite::native::RealEnv>>},
    {"func_002920B0", 0x2920B0u, &callEntry<&f2920B0<kamite::native::RealEnv>>, &g_held<&f2920B0<kamite::native::RealEnv>>},
    {"cEmManage_CreateItem", 0x2923E8u, &callEntry<&f2923E8<kamite::native::RealEnv>>, &g_held<&f2923E8<kamite::native::RealEnv>>},
    {"cEmManage_pickStandInEm", 0x292AF0u, &callEntry<&f292AF0<kamite::native::RealEnv>>, &g_held<&f292AF0<kamite::native::RealEnv>>},
    {"func_00292C28", 0x292C28u, &callEntry<&f292C28<kamite::native::RealEnv>>, &g_held<&f292C28<kamite::native::RealEnv>>},
    {"cEmManage_damageEma2Near", 0x292D18u, &callEntry<&f292D18<kamite::native::RealEnv>>, &g_held<&f292D18<kamite::native::RealEnv>>},
    {"cEmManage_findEma2Near", 0x292DC8u, &callEntry<&f292DC8<kamite::native::RealEnv>>, &g_held<&f292DC8<kamite::native::RealEnv>>},
    {"cEmManage_setBigHitEff", 0x292E80u, &callEntry<&f292E80<kamite::native::RealEnv>>, &g_held<&f292E80<kamite::native::RealEnv>>},
    {"cEmManage_SetBigHitEffWait", 0x292EF0u, &leafEntry<&f292EF0<kamite::native::RealEnv>>, &g_held<&f292EF0<kamite::native::RealEnv>>},
    {"cEmManage_CkBigHitEffWait", 0x292F08u, &leafEntry<&f292F08<kamite::native::RealEnv>>, &g_held<&f292F08<kamite::native::RealEnv>>},
    {"func_00292F18", 0x292F18u, &leafEntry<&f292F18<kamite::native::RealEnv>>, &g_held<&f292F18<kamite::native::RealEnv>>},
    {"cEmManage_GetSpeedRate", 0x292F50u, &leafEntry<&f292F50<kamite::native::RealEnv>>, &g_held<&f292F50<kamite::native::RealEnv>>},
    {"func_00292F68", 0x292F68u, &leafEntry<&f292F68<kamite::native::RealEnv>>, &g_held<&f292F68<kamite::native::RealEnv>>},
    {"func_00292F70", 0x292F70u, &callEntry<&f292F70<kamite::native::RealEnv>>, &g_held<&f292F70<kamite::native::RealEnv>>},
    {"cEmManage_getNextNo", 0x2930A8u, &leafEntry<&f2930A8<kamite::native::RealEnv>>, &g_held<&f2930A8<kamite::native::RealEnv>>},
    {"Obj293_SetByte_53A_2", 0x2930B8u, &leafEntry<&f2930B8<kamite::native::RealEnv>>, &g_held<&f2930B8<kamite::native::RealEnv>>},
    {"cEmManage_SetPlBombHit", 0x2930D0u, &leafEntry<&f2930D0<kamite::native::RealEnv>>, &g_held<&f2930D0<kamite::native::RealEnv>>},
    {"cEmManage_CkPlBombHit", 0x2930E0u, &leafEntry<&f2930E0<kamite::native::RealEnv>>, &g_held<&f2930E0<kamite::native::RealEnv>>},
    {"cEmManage_SetPlCatched", 0x2930F0u, &leafEntry<&f2930F0<kamite::native::RealEnv>>, &g_held<&f2930F0<kamite::native::RealEnv>>},
    {"cEmManage_CkPlCatched", 0x293100u, &leafEntry<&f293100<kamite::native::RealEnv>>, &g_held<&f293100<kamite::native::RealEnv>>},
    {"cEmManage_SetPlSorry", 0x293110u, &leafEntry<&f293110<kamite::native::RealEnv>>, &g_held<&f293110<kamite::native::RealEnv>>},
    {"cEmManage_CkPlSorry", 0x293120u, &leafEntry<&f293120<kamite::native::RealEnv>>, &g_held<&f293120<kamite::native::RealEnv>>},
    {"cEmManage_getTop", 0x293130u, &leafEntry<&f293130<kamite::native::RealEnv>>, &g_held<&f293130<kamite::native::RealEnv>>},
    {"func_00293138", 0x293138u, &callEntry<&f293138<kamite::native::RealEnv>>, &g_held<&f293138<kamite::native::RealEnv>>},
    {"Obj293_OrByte_5A3", 0x293718u, &leafEntry<&f293718<kamite::native::RealEnv>>, &g_held<&f293718<kamite::native::RealEnv>>},
    {"Obj293_ClearBytes_5A0_5A3", 0x293728u, &leafEntry<&f293728<kamite::native::RealEnv>>, &g_held<&f293728<kamite::native::RealEnv>>},
    {"Obj293_OrByte_5A4", 0x293738u, &leafEntry<&f293738<kamite::native::RealEnv>>, &g_held<&f293738<kamite::native::RealEnv>>},
    {"Obj293_OrByte_5A5_1", 0x293750u, &leafEntry<&f293750<kamite::native::RealEnv>>, &g_held<&f293750<kamite::native::RealEnv>>},
    {"func_00293760", 0x293760u, &leafEntry<&f293760<kamite::native::RealEnv>>, &g_held<&f293760<kamite::native::RealEnv>>},
    {"func_002937C0", 0x2937C0u, &callEntry<&f2937C0<kamite::native::RealEnv>>, &g_held<&f2937C0<kamite::native::RealEnv>>},
    {"func_00293C40", 0x293C40u, &callEntry<&f293C40<kamite::native::RealEnv>>, &g_held<&f293C40<kamite::native::RealEnv>>},
    {"func_00294488", 0x294488u, &callEntry<&f294488<kamite::native::RealEnv>>, &g_held<&f294488<kamite::native::RealEnv>>},
    {"func_00294898", 0x294898u, &loopEntry<&f294898<kamite::native::RealEnv>>, &g_held<&f294898<kamite::native::RealEnv>>},
    {"func_002948C8", 0x2948C8u, &leafEntry<&f2948C8<kamite::native::RealEnv>>, &g_held<&f2948C8<kamite::native::RealEnv>>},
    {"cEmManage_suspendRange", 0x2948E8u, &callEntry<&f2948E8<kamite::native::RealEnv>>, &g_held<&f2948E8<kamite::native::RealEnv>>},
    {"func_00294968", 0x294968u, &leafEntry<&f294968<kamite::native::RealEnv>>, &g_held<&f294968<kamite::native::RealEnv>>},
    {"func_00294970", 0x294970u, &leafEntry<&f294970<kamite::native::RealEnv>>, &g_held<&f294970<kamite::native::RealEnv>>},
    {"func_00294998", 0x294998u, &callEntry<&f294998<kamite::native::RealEnv>>, &g_held<&f294998<kamite::native::RealEnv>>},
    {"func_002949C8", 0x2949C8u, &leafEntry<&f2949C8<kamite::native::RealEnv>>, &g_held<&f2949C8<kamite::native::RealEnv>>},
    {"TickObj_stepToLimit", 0x2949E8u, &callEntry<&f2949E8<kamite::native::RealEnv>>, &g_held<&f2949E8<kamite::native::RealEnv>>},
    {"func_00294A68", 0x294A68u, &leafEntry<&f294A68<kamite::native::RealEnv>>, &g_held<&f294A68<kamite::native::RealEnv>>},
    {"func_00294A78", 0x294A78u, &leafEntry<&f294A78<kamite::native::RealEnv>>, &g_held<&f294A78<kamite::native::RealEnv>>},
    {"func_00294A88", 0x294A88u, &callEntry<&f294A88<kamite::native::RealEnv>>, &g_held<&f294A88<kamite::native::RealEnv>>},
    {"func_00294AD8", 0x294AD8u, &leafEntry<&f294AD8<kamite::native::RealEnv>>, &g_held<&f294AD8<kamite::native::RealEnv>>},
    {"func_00294AE0", 0x294AE0u, &callEntry<&f294AE0<kamite::native::RealEnv>>, &g_held<&f294AE0<kamite::native::RealEnv>>},
    {"Forward294AE0_294B18", 0x294B18u, &callEntry<&f294B18<kamite::native::RealEnv>>, &g_held<&f294B18<kamite::native::RealEnv>>},
    {"cEmSetParam_roomInit", 0x294B38u, &callEntry<&f294B38<kamite::native::RealEnv>>, &g_held<&f294B38<kamite::native::RealEnv>>},
    {"cEmSetParam_rewriteDataSet", 0x294B60u, &callEntry<&f294B60<kamite::native::RealEnv>>, &g_held<&f294B60<kamite::native::RealEnv>>},
    {"cEmSetParam_loadSetFile", 0x294B98u, &callEntry<&f294B98<kamite::native::RealEnv>>, &g_held<&f294B98<kamite::native::RealEnv>>},
    {"func_002951B0", 0x2951B0u, &callEntry<&f2951B0<kamite::native::RealEnv>>, &g_held<&f2951B0<kamite::native::RealEnv>>},
    {"cEmSetParam_setEm", 0x2952D0u, &callEntry<&f2952D0<kamite::native::RealEnv>>, &g_held<&f2952D0<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataPos", 0x295380u, &callEntry<&f295380<kamite::native::RealEnv>>, &g_held<&f295380<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataRot", 0x295400u, &callEntry<&f295400<kamite::native::RealEnv>>, &g_held<&f295400<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataAppPattern", 0x295458u, &callEntry<&f295458<kamite::native::RealEnv>>, &g_held<&f295458<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataFlag", 0x295498u, &callEntry<&f295498<kamite::native::RealEnv>>, &g_held<&f295498<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataVital", 0x2954D0u, &callEntry<&f2954D0<kamite::native::RealEnv>>, &g_held<&f2954D0<kamite::native::RealEnv>>},
    {"cEmSetParam_getSetDataPos", 0x295510u, &callEntry<&f295510<kamite::native::RealEnv>>, &g_held<&f295510<kamite::native::RealEnv>>},
    {"cEmSetParam_stopEmSet1Time", 0x2955F0u, &leafEntry<&f2955F0<kamite::native::RealEnv>>, &g_held<&f2955F0<kamite::native::RealEnv>>},
    {"cEmSetParam_resetRoom", 0x295600u, &callEntry<&f295600<kamite::native::RealEnv>>, &g_held<&f295600<kamite::native::RealEnv>>},
    {"func_00295660", 0x295660u, &loopEntry<&f295660<kamite::native::RealEnv>>, &g_held<&f295660<kamite::native::RealEnv>>},
    {"cEmSetParam_storeVital", 0x2956A0u, &callEntry<&f2956A0<kamite::native::RealEnv>>, &g_held<&f2956A0<kamite::native::RealEnv>>},
    {"func_002956F0", 0x2956F0u, &callEntry<&f2956F0<kamite::native::RealEnv>>, &g_held<&f2956F0<kamite::native::RealEnv>>},
    {"UpdateSlotCurValues_295860", 0x295860u, &callEntry<&f295860<kamite::native::RealEnv>>, &g_held<&f295860<kamite::native::RealEnv>>},
    {"func_00295928", 0x295928u, &callEntry<&f295928<kamite::native::RealEnv>>, &g_held<&f295928<kamite::native::RealEnv>>},
    {"func_00295958", 0x295958u, &callEntry<&f295958<kamite::native::RealEnv>>, &g_held<&f295958<kamite::native::RealEnv>>},
    {"FindResolveActor_295978", 0x295978u, &callEntry<&f295978<kamite::native::RealEnv>>, &g_held<&f295978<kamite::native::RealEnv>>},
    {"cEmWrap_setPos_2959B0", 0x2959B0u, &callEntry<&f2959B0<kamite::native::RealEnv>>, &g_held<&f2959B0<kamite::native::RealEnv>>},
    {"cEmWrap_setPos_295A08", 0x295A08u, &callEntry<&f295A08<kamite::native::RealEnv>>, &g_held<&f295A08<kamite::native::RealEnv>>},
    {"cEmWrap_getPos", 0x295AB8u, &callEntry<&f295AB8<kamite::native::RealEnv>>, &g_held<&f295AB8<kamite::native::RealEnv>>},
    {"cEmWrap_getRot", 0x295AF8u, &callEntry<&f295AF8<kamite::native::RealEnv>>, &g_held<&f295AF8<kamite::native::RealEnv>>},
    {"cEmWrap_release", 0x295B38u, &callEntry<&f295B38<kamite::native::RealEnv>>, &g_held<&f295B38<kamite::native::RealEnv>>},
    {"cEmWrap_setMutekiTimer", 0x295B80u, &callEntry<&f295B80<kamite::native::RealEnv>>, &g_held<&f295B80<kamite::native::RealEnv>>},
    {"cEmWrap_setSuspend", 0x295BC0u, &callEntry<&f295BC0<kamite::native::RealEnv>>, &g_held<&f295BC0<kamite::native::RealEnv>>},
    {"cEmWrap_setLockOff", 0x295C10u, &callEntry<&f295C10<kamite::native::RealEnv>>, &g_held<&f295C10<kamite::native::RealEnv>>},
    {"cEmWrap_setDead", 0x295C70u, &callEntry<&f295C70<kamite::native::RealEnv>>, &g_held<&f295C70<kamite::native::RealEnv>>},
    {"cEmWrap_isDead", 0x295CA8u, &callEntry<&f295CA8<kamite::native::RealEnv>>, &g_held<&f295CA8<kamite::native::RealEnv>>},
    {"cEmWrap_StartAction", 0x295CE8u, &callEntry<&f295CE8<kamite::native::RealEnv>>, &g_held<&f295CE8<kamite::native::RealEnv>>},
    {"cEmWrap_SetVital", 0x295D30u, &callEntry<&f295D30<kamite::native::RealEnv>>, &g_held<&f295D30<kamite::native::RealEnv>>},
    {"cEmWrap_SetVitalMax", 0x295D88u, &callEntry<&f295D88<kamite::native::RealEnv>>, &g_held<&f295D88<kamite::native::RealEnv>>},
    {"cEmWrap_GetVital", 0x295DC8u, &callEntry<&f295DC8<kamite::native::RealEnv>>, &g_held<&f295DC8<kamite::native::RealEnv>>},
    {"cEmWrap_GetVitalMax", 0x295E00u, &callEntry<&f295E00<kamite::native::RealEnv>>, &g_held<&f295E00<kamite::native::RealEnv>>},
    {"cEmWrap_setDropItem", 0x295E38u, &callEntry<&f295E38<kamite::native::RealEnv>>, &g_held<&f295E38<kamite::native::RealEnv>>},
    {"cEmWrap_setScrCollEnable", 0x295E78u, &callEntry<&f295E78<kamite::native::RealEnv>>, &g_held<&f295E78<kamite::native::RealEnv>>},
    {"cEmWrap_SetRaderType", 0x295EE0u, &callEntry<&f295EE0<kamite::native::RealEnv>>, &g_held<&f295EE0<kamite::native::RealEnv>>},
    {"cEmWrap_CkActive", 0x295F28u, &callEntry<&f295F28<kamite::native::RealEnv>>, &g_held<&f295F28<kamite::native::RealEnv>>},
    {"cEmWrap_setGoto", 0x295F80u, &callEntry<&f295F80<kamite::native::RealEnv>>, &g_held<&f295F80<kamite::native::RealEnv>>},
    {"cEmWrap_ckGoto", 0x296018u, &callEntry<&f296018<kamite::native::RealEnv>>, &g_held<&f296018<kamite::native::RealEnv>>},
    {"cEmWrap_SetKeepPos", 0x296070u, &callEntry<&f296070<kamite::native::RealEnv>>, &g_held<&f296070<kamite::native::RealEnv>>},
    {"cEmWrap_SetKeepLength", 0x2960D0u, &callEntry<&f2960D0<kamite::native::RealEnv>>, &g_held<&f2960D0<kamite::native::RealEnv>>},
    {"cEmWrap_clearNoMove", 0x296130u, &callEntry<&f296130<kamite::native::RealEnv>>, &g_held<&f296130<kamite::native::RealEnv>>},
    {"cEmWrap_StartEscape", 0x296180u, &callEntry<&f296180<kamite::native::RealEnv>>, &g_held<&f296180<kamite::native::RealEnv>>},
    {"cEmWrap_SetEscPos", 0x2961D0u, &callEntry<&f2961D0<kamite::native::RealEnv>>, &g_held<&f2961D0<kamite::native::RealEnv>>},
    {"cEmWrap_setAlphaMode", 0x296230u, &callEntry<&f296230<kamite::native::RealEnv>>, &g_held<&f296230<kamite::native::RealEnv>>},
    {"func_002962A8", 0x2962A8u, &leafEntry<&f2962A8<kamite::native::RealEnv>>, &g_held<&f2962A8<kamite::native::RealEnv>>},
    {"ResetObjectState_2962B0", 0x2962B0u, &callEntry<&f2962B0<kamite::native::RealEnv>>, &g_held<&f2962B0<kamite::native::RealEnv>>},
    {"cEvent_freeData", 0x2962F0u, &callEntry<&f2962F0<kamite::native::RealEnv>>, &g_held<&f2962F0<kamite::native::RealEnv>>},
    {"func_00296350", 0x296350u, &callEntry<&f296350<kamite::native::RealEnv>>, &g_held<&f296350<kamite::native::RealEnv>>},
    {"cEvent_playStart", 0x296458u, &callEntry<&f296458<kamite::native::RealEnv>>, &g_held<&f296458<kamite::native::RealEnv>>},
    {"cEvent_updateStart", 0x2965F0u, &callEntry<&f2965F0<kamite::native::RealEnv>>, &g_held<&f2965F0<kamite::native::RealEnv>>},
    {"cEvent_startPlayFade", 0x296738u, &callEntry<&f296738<kamite::native::RealEnv>>, &g_held<&f296738<kamite::native::RealEnv>>},
    {"cEvent_isScreenBusy", 0x2967B0u, &loopEntry<&f2967B0<kamite::native::RealEnv>>, &g_held<&f2967B0<kamite::native::RealEnv>>},
    {"func_00296818", 0x296818u, &callEntry<&f296818<kamite::native::RealEnv>>, &g_held<&f296818<kamite::native::RealEnv>>},
    {"UpdateSequenceState_296C28", 0x296C28u, &callEntry<&f296C28<kamite::native::RealEnv>>, &g_held<&f296C28<kamite::native::RealEnv>>},
    {"LoadResourceEntry_297378", 0x297378u, &callEntry<&f297378<kamite::native::RealEnv>>, &g_held<&f297378<kamite::native::RealEnv>>},
    {"cEvent_isLoadEnd", 0x297428u, &callEntry<&f297428<kamite::native::RealEnv>>, &g_held<&f297428<kamite::native::RealEnv>>},
    {"LoadDisplayText_297450", 0x297450u, &callEntry<&f297450<kamite::native::RealEnv>>, &g_held<&f297450<kamite::native::RealEnv>>},
    {"ClearDisplayText_2974F0", 0x2974F0u, &callEntry<&f2974F0<kamite::native::RealEnv>>, &g_held<&f2974F0<kamite::native::RealEnv>>},
    {"cEvent_startLoadText", 0x297540u, &callEntry<&f297540<kamite::native::RealEnv>>, &g_held<&f297540<kamite::native::RealEnv>>},
    {"cEvent_isLoadEndAfterCut", 0x2975D0u, &callEntry<&f2975D0<kamite::native::RealEnv>>, &g_held<&f2975D0<kamite::native::RealEnv>>},
    {"cEvent_initEnv", 0x2975F8u, &callEntry<&f2975F8<kamite::native::RealEnv>>, &g_held<&f2975F8<kamite::native::RealEnv>>},
    {"func_00297660", 0x297660u, &leafEntry<&f297660<kamite::native::RealEnv>>, &g_held<&f297660<kamite::native::RealEnv>>},
    {"func_00297B80", 0x297B80u, &leafEntry<&f297B80<kamite::native::RealEnv>>, &g_held<&f297B80<kamite::native::RealEnv>>},
    {"cEvent__isPlaying", 0x297C20u, &leafEntry<&f297C20<kamite::native::RealEnv>>, &g_held<&f297C20<kamite::native::RealEnv>>},
    {"func_00297C80", 0x297C80u, &leafEntry<&f297C80<kamite::native::RealEnv>>, &g_held<&f297C80<kamite::native::RealEnv>>},
    {"func_00297C88", 0x297C88u, &leafEntry<&f297C88<kamite::native::RealEnv>>, &g_held<&f297C88<kamite::native::RealEnv>>},
    {"func_00297CA0", 0x297CA0u, &leafEntry<&f297CA0<kamite::native::RealEnv>>, &g_held<&f297CA0<kamite::native::RealEnv>>},
    {"func_00297CB0", 0x297CB0u, &callEntry<&f297CB0<kamite::native::RealEnv>>, &g_held<&f297CB0<kamite::native::RealEnv>>},
    {"func_00297CE8", 0x297CE8u, &leafEntry<&f297CE8<kamite::native::RealEnv>>, &g_held<&f297CE8<kamite::native::RealEnv>>},
    {"func_00297CF8", 0x297CF8u, &callEntry<&f297CF8<kamite::native::RealEnv>>, &g_held<&f297CF8<kamite::native::RealEnv>>},
    {"func_00297D30", 0x297D30u, &leafEntry<&f297D30<kamite::native::RealEnv>>, &g_held<&f297D30<kamite::native::RealEnv>>},
    {"func_00297D40", 0x297D40u, &callEntry<&f297D40<kamite::native::RealEnv>>, &g_held<&f297D40<kamite::native::RealEnv>>},
    {"func_00297D78", 0x297D78u, &leafEntry<&f297D78<kamite::native::RealEnv>>, &g_held<&f297D78<kamite::native::RealEnv>>},
    {"func_00297D88", 0x297D88u, &callEntry<&f297D88<kamite::native::RealEnv>>, &g_held<&f297D88<kamite::native::RealEnv>>},
    {"func_00297DC0", 0x297DC0u, &leafEntry<&f297DC0<kamite::native::RealEnv>>, &g_held<&f297DC0<kamite::native::RealEnv>>},
    {"func_00297DD0", 0x297DD0u, &callEntry<&f297DD0<kamite::native::RealEnv>>, &g_held<&f297DD0<kamite::native::RealEnv>>},
    {"func_00297E08", 0x297E08u, &leafEntry<&f297E08<kamite::native::RealEnv>>, &g_held<&f297E08<kamite::native::RealEnv>>},
    {"func_00297E18", 0x297E18u, &callEntry<&f297E18<kamite::native::RealEnv>>, &g_held<&f297E18<kamite::native::RealEnv>>},
    {"func_00297E50", 0x297E50u, &leafEntry<&f297E50<kamite::native::RealEnv>>, &g_held<&f297E50<kamite::native::RealEnv>>},
    {"func_00297E60", 0x297E60u, &callEntry<&f297E60<kamite::native::RealEnv>>, &g_held<&f297E60<kamite::native::RealEnv>>},
    {"func_00297E98", 0x297E98u, &leafEntry<&f297E98<kamite::native::RealEnv>>, &g_held<&f297E98<kamite::native::RealEnv>>},
    {"func_00297EA8", 0x297EA8u, &callEntry<&f297EA8<kamite::native::RealEnv>>, &g_held<&f297EA8<kamite::native::RealEnv>>},
    {"func_00297EE0", 0x297EE0u, &leafEntry<&f297EE0<kamite::native::RealEnv>>, &g_held<&f297EE0<kamite::native::RealEnv>>},
    {"func_00297EF0", 0x297EF0u, &callEntry<&f297EF0<kamite::native::RealEnv>>, &g_held<&f297EF0<kamite::native::RealEnv>>},
    {"func_00297F28", 0x297F28u, &leafEntry<&f297F28<kamite::native::RealEnv>>, &g_held<&f297F28<kamite::native::RealEnv>>},
    {"func_00297F38", 0x297F38u, &callEntry<&f297F38<kamite::native::RealEnv>>, &g_held<&f297F38<kamite::native::RealEnv>>},
    {"func_00297F70", 0x297F70u, &leafEntry<&f297F70<kamite::native::RealEnv>>, &g_held<&f297F70<kamite::native::RealEnv>>},
    {"func_00297F80", 0x297F80u, &callEntry<&f297F80<kamite::native::RealEnv>>, &g_held<&f297F80<kamite::native::RealEnv>>},
    {"func_00297FB8", 0x297FB8u, &leafEntry<&f297FB8<kamite::native::RealEnv>>, &g_held<&f297FB8<kamite::native::RealEnv>>},
    {"func_00297FC8", 0x297FC8u, &callEntry<&f297FC8<kamite::native::RealEnv>>, &g_held<&f297FC8<kamite::native::RealEnv>>},
    {"func_00298000", 0x298000u, &leafEntry<&f298000<kamite::native::RealEnv>>, &g_held<&f298000<kamite::native::RealEnv>>},
    {"func_00298028", 0x298028u, &leafEntry<&f298028<kamite::native::RealEnv>>, &g_held<&f298028<kamite::native::RealEnv>>},
    {"func_00298038", 0x298038u, &callEntry<&f298038<kamite::native::RealEnv>>, &g_held<&f298038<kamite::native::RealEnv>>},
    {"Forward297B40_298060", 0x298060u, &callEntry<&f298060<kamite::native::RealEnv>>, &g_held<&f298060<kamite::native::RealEnv>>},
    {"func_00298088", 0x298088u, &callEntry<&f298088<kamite::native::RealEnv>>, &g_held<&f298088<kamite::native::RealEnv>>},
    {"Forward297B40_2980E8", 0x2980E8u, &callEntry<&f2980E8<kamite::native::RealEnv>>, &g_held<&f2980E8<kamite::native::RealEnv>>},
    {"CostumeObj_applyPartMeshes", 0x298110u, &callEntry<&f298110<kamite::native::RealEnv>>, &g_held<&f298110<kamite::native::RealEnv>>},
    {"Forward297B40_2981B0", 0x2981B0u, &callEntry<&f2981B0<kamite::native::RealEnv>>, &g_held<&f2981B0<kamite::native::RealEnv>>},
    {"CostumeObj_applyTailPartMeshes", 0x2981D8u, &callEntry<&f2981D8<kamite::native::RealEnv>>, &g_held<&f2981D8<kamite::native::RealEnv>>},
    {"Forward297B40_298278", 0x298278u, &callEntry<&f298278<kamite::native::RealEnv>>, &g_held<&f298278<kamite::native::RealEnv>>},
    {"SetCostumeFlagIfMatch_2982A0", 0x2982A0u, &callEntry<&f2982A0<kamite::native::RealEnv>>, &g_held<&f2982A0<kamite::native::RealEnv>>},
    {"Forward297B20_298310", 0x298310u, &callEntry<&f298310<kamite::native::RealEnv>>, &g_held<&f298310<kamite::native::RealEnv>>},
    {"ScrollCallback_hideLayers", 0x298338u, &callEntry<&f298338<kamite::native::RealEnv>>, &g_held<&f298338<kamite::native::RealEnv>>},
    {"RegisterCostumeHookPair", 0x298388u, &callEntry<&f298388<kamite::native::RealEnv>>, &g_held<&f298388<kamite::native::RealEnv>>},
    {"ScrollLayer_hideAtEnd", 0x2983D0u, &callEntry<&f2983D0<kamite::native::RealEnv>>, &g_held<&f2983D0<kamite::native::RealEnv>>},
    {"func_00298460", 0x298460u, &callEntry<&f298460<kamite::native::RealEnv>>, &g_held<&f298460<kamite::native::RealEnv>>},
    {"RegisterScrollLayerHooks", 0x2987B0u, &callEntry<&f2987B0<kamite::native::RealEnv>>, &g_held<&f2987B0<kamite::native::RealEnv>>},
    {"func_002987F8", 0x2987F8u, &callEntry<&f2987F8<kamite::native::RealEnv>>, &g_held<&f2987F8<kamite::native::RealEnv>>},
    {"func_002988A8", 0x2988A8u, &callEntry<&f2988A8<kamite::native::RealEnv>>, &g_held<&f2988A8<kamite::native::RealEnv>>},
    {"Forward297B40_298A50", 0x298A50u, &callEntry<&f298A50<kamite::native::RealEnv>>, &g_held<&f298A50<kamite::native::RealEnv>>},
    {"cModel_setBossMeshesB", 0x298A78u, &callEntry<&f298A78<kamite::native::RealEnv>>, &g_held<&f298A78<kamite::native::RealEnv>>},
    {"Forward297B20_298BF0", 0x298BF0u, &callEntry<&f298BF0<kamite::native::RealEnv>>, &g_held<&f298BF0<kamite::native::RealEnv>>},
    {"func_00298C18", 0x298C18u, &callEntry<&f298C18<kamite::native::RealEnv>>, &g_held<&f298C18<kamite::native::RealEnv>>},
    {"func_00298C58", 0x298C58u, &callEntry<&f298C58<kamite::native::RealEnv>>, &g_held<&f298C58<kamite::native::RealEnv>>},
    {"func_00298CF0", 0x298CF0u, &callEntry<&f298CF0<kamite::native::RealEnv>>, &g_held<&f298CF0<kamite::native::RealEnv>>},
    {"SetEv61HumanAlive", 0x298D78u, &callEntry<&f298D78<kamite::native::RealEnv>>, &g_held<&f298D78<kamite::native::RealEnv>>},
    {"EventBgm_startByStageCount", 0x298DB8u, &callEntry<&f298DB8<kamite::native::RealEnv>>, &g_held<&f298DB8<kamite::native::RealEnv>>},
    {"Forward297B40_298ED0", 0x298ED0u, &callEntry<&f298ED0<kamite::native::RealEnv>>, &g_held<&f298ED0<kamite::native::RealEnv>>},
    {"func_00298EF8", 0x298EF8u, &loopEntry<&f298EF8<kamite::native::RealEnv>>, &g_held<&f298EF8<kamite::native::RealEnv>>},
    {"func_00298F88", 0x298F88u, &callEntry<&f298F88<kamite::native::RealEnv>>, &g_held<&f298F88<kamite::native::RealEnv>>},
    {"func_002990A0", 0x2990A0u, &callEntry<&f2990A0<kamite::native::RealEnv>>, &g_held<&f2990A0<kamite::native::RealEnv>>},
    {"Forward297B40_2991B0", 0x2991B0u, &callEntry<&f2991B0<kamite::native::RealEnv>>, &g_held<&f2991B0<kamite::native::RealEnv>>},
    {"cModel_setBossMeshes", 0x2991D8u, &callEntry<&f2991D8<kamite::native::RealEnv>>, &g_held<&f2991D8<kamite::native::RealEnv>>},
    {"cEventConfig_setEventNo", 0x299320u, &leafEntry<&f299320<kamite::native::RealEnv>>, &g_held<&f299320<kamite::native::RealEnv>>},
    {"func_00299348", 0x299348u, &leafEntry<&f299348<kamite::native::RealEnv>>, &g_held<&f299348<kamite::native::RealEnv>>},
    {"classCFILTER_TAG_initialize", 0x299368u, &leafEntry<&f299368<kamite::native::RealEnv>>, &g_held<&f299368<kamite::native::RealEnv>>},
    {"func_002993A0", 0x2993A0u, &callEntry<&f2993A0<kamite::native::RealEnv>>, &g_held<&f2993A0<kamite::native::RealEnv>>},
    {"func_00299860", 0x299860u, &leafEntry<&f299860<kamite::native::RealEnv>>, &g_held<&f299860<kamite::native::RealEnv>>},
    {"PushEntryAtField10000_299868", 0x299868u, &leafEntry<&f299868<kamite::native::RealEnv>>, &g_held<&f299868<kamite::native::RealEnv>>},
    {"cFILTER_pack_f", 0x2998A0u, &leafEntry<&f2998A0<kamite::native::RealEnv>>, &g_held<&f2998A0<kamite::native::RealEnv>>},
    {"cFILTER_gif_tag_start", 0x2998D8u, &leafEntry<&f2998D8<kamite::native::RealEnv>>, &g_held<&f2998D8<kamite::native::RealEnv>>},
    {"cFILTER_gif_tag_end", 0x299908u, &leafEntry<&f299908<kamite::native::RealEnv>>, &g_held<&f299908<kamite::native::RealEnv>>},
    {"GifPacket_closeAndQueue", 0x299948u, &callEntry<&f299948<kamite::native::RealEnv>>, &g_held<&f299948<kamite::native::RealEnv>>},
    {"func_002999D0", 0x2999D0u, &leafEntry<&f2999D0<kamite::native::RealEnv>>, &g_held<&f2999D0<kamite::native::RealEnv>>},
    {"func_00299A28", 0x299A28u, &callEntry<&f299A28<kamite::native::RealEnv>>, &g_held<&f299A28<kamite::native::RealEnv>>},
    {"func_00299BA0", 0x299BA0u, &callEntry<&f299BA0<kamite::native::RealEnv>>, &g_held<&f299BA0<kamite::native::RealEnv>>},
    {"func_00299DE0", 0x299DE0u, &callEntry<&f299DE0<kamite::native::RealEnv>>, &g_held<&f299DE0<kamite::native::RealEnv>>},
    {"func_0029AC10", 0x29AC10u, &callEntry<&f29AC10<kamite::native::RealEnv>>, &g_held<&f29AC10<kamite::native::RealEnv>>},
    {"func_0029BAB8", 0x29BAB8u, &callEntry<&f29BAB8<kamite::native::RealEnv>>, &g_held<&f29BAB8<kamite::native::RealEnv>>},
    {"cFILTER_remapChannels", 0x29CE70u, &callEntry<&f29CE70<kamite::native::RealEnv>>, &g_held<&f29CE70<kamite::native::RealEnv>>},
    {"func_0029DA70", 0x29DA70u, &callEntry<&f29DA70<kamite::native::RealEnv>>, &g_held<&f29DA70<kamite::native::RealEnv>>},
    {"func_0029E2C0", 0x29E2C0u, &callEntry<&f29E2C0<kamite::native::RealEnv>>, &g_held<&f29E2C0<kamite::native::RealEnv>>},
    {"func_0029E8E0", 0x29E8E0u, &callEntry<&f29E8E0<kamite::native::RealEnv>>, &g_held<&f29E8E0<kamite::native::RealEnv>>},
    {"cFILTER_drawOverlayStrips", 0x29F7D8u, &callEntry<&f29F7D8<kamite::native::RealEnv>>, &g_held<&f29F7D8<kamite::native::RealEnv>>},
    {"func_0029FAD8", 0x29FAD8u, &callEntry<&f29FAD8<kamite::native::RealEnv>>, &g_held<&f29FAD8<kamite::native::RealEnv>>},
    {"func_0029FDE0", 0x29FDE0u, &callEntry<&f29FDE0<kamite::native::RealEnv>>, &g_held<&f29FDE0<kamite::native::RealEnv>>},
    {"func_0029FFB0", 0x29FFB0u, &callEntry<&f29FFB0<kamite::native::RealEnv>>, &g_held<&f29FFB0<kamite::native::RealEnv>>},
};
}
