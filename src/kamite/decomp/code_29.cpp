// Written by tools/decomp (decomp.h): the decomp's C at 0x290000 to 0x29FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cEmManage.cpp

// EM_NODE::EM_NODE (cEmManage_constructSlot)
template <class Env>
bool f290000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), (-1));
    c.put8((self + 0x10u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// EM_NODE::init (cEmManage_clearSlot)
template <class Env>
bool f290028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), (-1));
    c.put8((self + 0x10u), 0u);
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
done:
    return c.leave();
}

// EM_NODE::set (cEmManage_setSlot)
template <class Env>
bool f290048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    int32_t group{};
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    group = static_cast<int32_t>(c.arg(2));
    if (((pEm == 0x0u) || (group < (-1))))
    {
        goto done;
    }
    if ((((c.u32((self + 0x8u)) != 0x0u) || (c.s32((self + 0xCu)) != (-1))) || (static_cast<int32_t>(c.u8((self + 0x10u))) == 1)))
    {
        goto done;
    }
    c.put32((self + 0x8u), pEm);
    c.put32((self + 0xCu), group);
    c.put8((self + 0x10u), 1u);
done:
    return c.leave();
}

// cEmManage::cEmManage (cEmManage_construct)
template <class Env>
bool f290090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    t1 = self;
    t2 = 63;
    for (;;)
    {
        c.call(0x290000u, 0x2900C4u, {I(t1)}); // EM_NODE::EM_NODE
        t1 += 20u;
        if (--t2 == -1) break;
        c.loop();
    }
    self_2 = (self + 0x500u);
    {
        c.put32(self_2, 0x0u);
        c.put32((self_2 + 0x4u), 0x0u);
    }
    self_3 = (self + 0x520u);
    {
        c.putQuad(self_3, vf0);
    }
    c.put32((self + 0x508u), 0);
    c.put32((self + 0x50Cu), 0);
done:
    c.returnI(self);
    return c.leave();
}

// cEmManage::init (cEmManage_reset)
template <class Env>
bool f290110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x40u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x290028u, 0x290138u, {I((self + i * 20u))}); // EM_NODE::init
        }
        i = i + 1u;
    }
    c.put32((self + 0x500u), 0x0u);
    c.put32((self + 0x504u), 0x0u);
    c.put32((self + 0x508u), 0);
    c.put32((self + 0x50Cu), 0);
    c.put32((self + 0x55Cu), 0);
    c.putF((self + 0x548u), 1.0f);
    c.call(0x31CFE0u, 0x29016Cu, {}); // irand
    t1 = static_cast<uint32_t>(c.v0());
    c.put8((self + 0x53Fu), static_cast<int8_t>((remainder(t1, 5u))));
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
            c.put32(((self + i * 4u) + 0x574u), 0x0u);
        }
        i = i + 1u;
    }
    c.put8((self + 0x518u), 0u);
    c.put8(0x754C3Cu, 0u);
    c.put32(0x754C40u, 0);
    c.put32(0x754C44u, 0);
    c.put8((self + 0x5B5u), 0u);
done:
    return c.leave();
}

// cEmManage::roomInit (func_00290230)
template <class Env>
bool f290230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x290110u, 0x290240u, {I(self)}); // cEmManage::init
done:
    return c.leave();
}

// cEmManage::EntryEm (cEmManage_EntryEm)
template <class Env>
bool f2905D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    int32_t group{};
    uint32_t pParent{};
    uint32_t result{};
    int32_t no{};
    int32_t t1{};
    uint8_t t2{};
    uint32_t pEm{};
    uint32_t t3{};
    uint32_t pNode{};
    uint32_t self_2{};
    uint32_t pNode_2{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    group = static_cast<int32_t>(c.arg(2));
    pParent = static_cast<uint32_t>(c.arg(3));
    if (((pData == 0x0u) || (group < (-1))))
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x290958u, 0x29061Cu, {I(self)}); // cEmManage::getFreeNode
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no == (-1))
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x1FE9B8u, 0x29063Cu, {I(0x5864E0u), I(c.u32(pData))}); // cDataManager::isLoaded
    t2 = static_cast<uint8_t>(c.v0());
    if (!(t2 != 0))
    {
        c.call(0x1FE8A0u, 0x290658u, {I(0x5864E0u), I(c.u32(pData)), I(0x754220u), I8(1u)}); // cDataManager::loadWait
    }
    c.call(0x1FEAA0u, 0x29066Cu, {I(0x5864E0u), I(c.u32(pData)), I(static_cast<uint32_t>(c.s32((pData + 0x28u)))), I(static_cast<uint32_t>(c.s32((pData + 0x2Cu))))}); // cDataManager::loadSeWait
    c.call(0x30FA98u, 0x290678u, {I(c.u32(pData)), I(0xFFFFu)}); // CreateObj
    t3 = static_cast<uint32_t>(c.v0());
    pEm = t3;
    if (pEm == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    pNode = (self + static_cast<uint32_t>(no) * 20u);
    c.call(0x290048u, 0x2906A0u, {I(pNode), I(pEm), I(group)}); // EM_NODE::set
    self_2 = (self + 0x500u);
    pNode_2 = pNode;
    {
        if (pNode_2 != 0)
        {
            if (c.u32((self_2 + 0x4u)) == 0x0u)
            {
                c.put32(self_2, pNode_2);
                c.put32(pNode_2, 0x0u);
                c.put32((c.u32(self_2) + 0x4u), 0x0u);
                c.put32((self_2 + 0x4u), pNode_2);
            }
            else
            {
                c.put32((c.u32((self_2 + 0x4u)) + 0x4u), pNode_2);
                c.put32(pNode_2, c.u32((self_2 + 0x4u)));
                c.put32((self_2 + 0x4u), pNode_2);
                c.put32((pNode_2 + 0x4u), 0x0u);
            }
        }
    }
    c.put32((self + 0x508u), add(c.s32((self + 0x508u)), 1));
    c.call(0x290988u, 0x2906F4u, {I(self), I(group)}); // cEmManage::getGroupEmNum
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 1)
    {
        c.put32((self + 0x50Cu), add(c.s32((self + 0x50Cu)), 1));
    }
    c.put16((pEm + 0x640u), static_cast<uint16_t>(c.u8((pData + 0x31u))));
    t5 = c.u32((pEm + 0x214u)); // the table of cEmBase
    c.callAt(c.u32((t5 + 0x9Cu)), 0x290730u, {I(pEm + static_cast<uint32_t>(c.s16((t5 + 0x98u)))), I(pData), I(pParent)}); // setup__7cEmBasePC11SET_EM_DATAP7cEmBase
    t6 = static_cast<int32_t>(c.v0());
    if (t6 == 0)
    {
        c.call(0x290770u, 0x290744u, {I(self), I(pEm)}); // cEmManage::ReleaseEm
        result = 0x0u;
        goto done;
    }
    result = pEm;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::ReleaseEm (cEmManage_ReleaseEm)
template <class Env>
bool f290770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t pNode_2{};
    uint32_t pPrev{};
    uint32_t pNext{};
    int32_t group{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    c.call(0x2956F0u, 0x290798u, {I(0x586AB0u), I(pEm)}); // cEmSetParam::keepEm
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((pNode + 0x8u)) == pEm)
            {
                c.call(0x2956A0u, 0x2907C4u, {I(0x586AB0u), I(pEm)}); // cEmSetParam::saveHp
                c.call(0x312708u, 0x2907CCu, {I(pEm)}); // ReleaseObj
                self_2 = (self + 0x500u);
                pNode_2 = pNode;
                {
                    if (pNode_2 != 0)
                    {
                        pPrev = c.u32(pNode_2);
                        pNext = c.u32((pNode_2 + 0x4u));
                        if (pPrev == 0x0u)
                        {
                            c.put32(self_2, pNext);
                        }
                        else
                        {
                            c.put32((pPrev + 0x4u), pNext);
                        }
                        if (pNext == 0x0u)
                        {
                            c.put32((self_2 + 0x4u), pPrev);
                        }
                        else
                        {
                            c.put32(pNext, pPrev);
                        }
                    }
                }
                group = c.s32((pNode + 0xCu));
                c.call(0x290028u, 0x290804u, {I(pNode)}); // EM_NODE::init
                c.call(0x290988u, 0x290810u, {I(self), I(group)}); // cEmManage::getGroupEmNum
                t1 = static_cast<int32_t>(c.v0());
                if (t1 == 0)
                {
                    c.put32((self + 0x50Cu), sub(c.s32((self + 0x50Cu)), 1));
                }
                c.put32((self + 0x508u), sub(c.s32((self + 0x508u)), 1));
                result = 1;
                goto done;
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::GetEm (cEmManage_GetEm)
template <class Env>
bool f290868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    uint32_t result{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(no) == 255)
    {
        result = 0x0u;
        goto done;
    }
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (static_cast<int32_t>(c.u16((pEm + 0x640u))) == static_cast<int32_t>(no))
            {
                result = pEm;
                c.loop();
                goto done;
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::ReleaseEmAll (cEmManage_ReleaseEmAll)
template <class Env>
bool f2908C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t pObj{};
    self = static_cast<uint32_t>(c.arg(0));
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            pNode = c.u32((pNode + 0x4u));
            c.call(0x290770u, 0x2908F4u, {I(self), I(pEm)}); // cEmManage::ReleaseEm
        }
    }
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t3 = c.u32((self_2 + 0x4u));
            }
        }
    }
    p = t3;
    once1 = 0u;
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
        if (!(p != t6)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            pObj = c.u32(p);
            if (static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 868)
            {
                c.call(0x312708u, 0x29092Cu, {I(pObj)}); // ReleaseObj
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// cEmManage::getFreeNode (cEmManage_findFreeSlot)
template <class Env>
bool f290958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pNode{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pNode = self;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x40u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((pNode + 0x10u))) == 0)
            {
                result = static_cast<int32_t>(i);
                goto done;
            }
        }
        i = i + 1u;
        pNode = pNode + 20u;
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::getGroupEmNum (cEmManage_countKind)
template <class Env>
bool f290988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t group{};
    int32_t num{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    num = 0;
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((pNode + 0xCu)) == group)
            {
                num = add(num, 1);
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::ChkActiveEm (cEmManage_ChkActiveEm)
template <class Env>
bool f2909B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    uint8_t result{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    if (pEm == 0x0u)
    {
        result = 0u;
        goto done;
    }
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.u32((pNode + 0x8u)) == pEm) && (static_cast<int32_t>(c.u8((pNode + 0x10u))) == 1)))
            {
                result = 1u;
                c.loop();
                goto done;
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::GetTargetNear (cEmManage_GetTargetNear)
template <class Env>
bool f290A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x28u; // height
    [[maybe_unused]] const uint32_t o3 = sp + 0x28u; // diff
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // tgt
    [[maybe_unused]] const uint32_t o5 = sp + 0x2Cu; // height
    [[maybe_unused]] const uint32_t o6 = sp + 0x2Cu; // height
    uint32_t self{};
    uint32_t pos{};
    float ang{};
    float range{};
    float angRange{};
    uint32_t pSelf{};
    uint32_t type{};
    uint32_t pNear{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t2{};
    int32_t id_2{};
    uint8_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    float t9{};
    float size{};
    uint32_t self_2{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    float t14{};
    uint32_t self_3{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    float t19{};
    float absDiff{};
    float t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    int32_t t24{};
    uint32_t p{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t self_4{};
    uint32_t t27{};
    uint32_t pEnd{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t self_5{};
    uint32_t t30{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pp{};
    uint32_t t31{};
    uint32_t pOm{};
    int32_t id_3{};
    uint8_t t32{};
    uint8_t t33{};
    uint32_t flag{};
    uint8_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    float dist{};
    uint32_t self_6{};
    uint32_t t37{};
    uint32_t t38{};
    float t39{};
    uint32_t flag_2{};
    uint8_t t40{};
    float t41{};
    uint32_t self_7{};
    uint32_t t42{};
    uint32_t t43{};
    float t44{};
    float t45{};
    float t46{};
    uint32_t self_8{};
    uint32_t t47{};
    uint32_t t48{};
    float t49{};
    float t50{};
    uint32_t flag_3{};
    uint8_t t51{};
    int32_t t52{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    ang = c.argF(0);
    range = c.argF(1);
    angRange = c.argF(2);
    pSelf = static_cast<uint32_t>(c.arg(2));
    type = static_cast<uint32_t>(c.arg(3));
    pNear = 0x0u;
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    o = pos;
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = o0;
    }
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 1.0f));
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont4;
            }
            if (pEm == pSelf)
            {
                goto cont4;
            }
            id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t2 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (!(t2 != 0))
            {
                goto cont4;
            }
            id_2 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t3 = static_cast<uint8_t>(id_2 >= 640);
            }
            if (t3 != 0)
            {
                goto cont4;
            }
            t6 = type != 2u;
            if (t6 != 0)
            {
                t4 = c.u32((pEm + 0x214u)); // the table of cEmBase
                c.callAt(c.u32((t4 + 0xCCu)), 0x290B24u, {I(pEm + static_cast<uint32_t>(c.s16((t4 + 0xC8u))))}); // isDamage__7cEmBase
                t5 = static_cast<int32_t>(c.v0());
                t6 = !(t5 != 0);
            }
            if ((t6 != 0))
            {
                t7 = c.u32((pEm + 0x214u)); // the table of cGameObj
                c.callAt(c.u32((t7 + 0x6Cu)), 0x290B40u, {I(pEm + static_cast<uint32_t>(c.s16((t7 + 0x68u))))}); // getLockOnPos__8cGameObj
                t8 = static_cast<uint32_t>(c.v0());
                c.putF(o2, (fsub(c.f32((pos + 0x4u)), c.f32((t8 + 0x4u)))));
                {
                    t9 = ((flt(c.f32(o2), 0.0f)) ? fneg(c.f32(o2)) : c.f32(o2));
                }
                c.putF(o2, t9);
                if (flt(1.5f, c.f32(o2)))
                {
                    goto cont4;
                }
            }
            size = 0.0f;
            switch (c.s32((pEm + 0x564u)))
            {
                case 608:;
                case 612:;
                case 613:;
                size = 4.0f;
                break;
                case 618:;
                size = 8.0f;
                break;
            }
            self_2 = pos;
            t11 = c.u32((pEm + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t11 + 0x6Cu)), 0x290BE0u, {I(pEm + static_cast<uint32_t>(c.s16((t11 + 0x68u))))}); // getLockOnPos__8cGameObj
            t12 = static_cast<uint32_t>(c.v0());
            c.call(0x1F7EB0u, 0x290BECu, {I(self_2), I(t12)}); // capVu0MagnitudeSqXZ
            t14 = c.f0();
            if (flt((fmul((fadd(range, size)), (fadd(range, size)))), t14))
            {
                goto cont4;
            }
            self_3 = pos;
            t16 = c.u32((pEm + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t16 + 0x6Cu)), 0x290C18u, {I(pEm + static_cast<uint32_t>(c.s16((t16 + 0x68u))))}); // getLockOnPos__8cGameObj
            t17 = static_cast<uint32_t>(c.v0());
            c.call(0x2DA038u, 0x290C34u, {I(self_3), I(t17)}, {ang, 3.1415927f}); // Turn_dest
            t19 = c.f0();
            c.putF(o3, t19);
            {
                t20 = ((flt(c.f32(o3), 0.0f)) ? fneg(c.f32(o3)) : c.f32(o3));
            }
            absDiff = t20;
            if (flt(angRange, absDiff))
            {
                goto cont4;
            }
            switch (c.s32((pEm + 0x564u)))
            {
                case 608:;
                case 612:;
                case 613:;
                case 618:;
                break;
                default:;
                if (((type == 0u) || (type == 2u)))
                {
                    t21 = c.u32((pEm + 0x214u)); // the table of cGameObj
                    c.callAt(c.u32((t21 + 0x6Cu)), 0x290CB0u, {I(pEm + static_cast<uint32_t>(c.s16((t21 + 0x68u))))}); // getLockOnPos__8cGameObj
                    t22 = static_cast<uint32_t>(c.v0());
                    {
                        if (o1 != t22)
                        {
                            c.putF(o1, c.f32(t22));
                            c.putF((o1 + 0x4u), c.f32((t22 + 0x4u)));
                            c.putF((o1 + 0x8u), c.f32((t22 + 0x8u)));
                        }
                        t23 = o1;
                    }
                    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.0f));
                    c.put32(sp, 0x0u);
                    c.put32((sp + 0x8u), 0x0u);
                    c.put32((sp + 0x10u), 0u);
                    c.put32((sp + 0x18u), 0x0u);
                    c.put32((sp + 0x20u), 1u);
                    c.call(0x131E10u, 0x290D20u, {I(o0), I(o1), I(0x0u), I(0x0u), I(7u), I(0x13Cu), I(0x0u), I(0u)}, {}, 5); // ChkLine
                    t24 = static_cast<int32_t>(c.v0());
                    if (t24 != 0)
                    {
                        goto cont4;
                    }
                }
                break;
            }
            pNear = pEm;
            angRange = absDiff;
        }
        cont4:;
        pNode = c.u32((pNode + 0x4u));
    }
    {
        {
            self_4 = c.u32(0x754C58u);
            {
                t27 = c.u32((self_4 + 0x4u));
            }
        }
    }
    p = t27;
    {
        {
            self_5 = c.u32(0x754C58u);
            {
                t30 = c.u32((self_5 + 0x8u));
            }
        }
    }
    pEnd = t30;
    once1 = 0u;
    for (;;)
    {
        if (!(p != pEnd)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t31 = p;
            p = t31 + 4u;
            pp = t31;
            pOm = c.u32(pp);
            if ((c.u32((pOm + 0x250u)) & 0x8000u) != 0)
            {
                continue;
            }
            if ((c.u32((pOm + 0x250u)) & 0x80000000u) != 0)
            {
                continue;
            }
            id_3 = static_cast<int32_t>(c.u16((pOm + 0x2FEu)));
            {
                t32 = static_cast<uint8_t>(((id_3 >= 768) && (id_3 < 1280)));
            }
            if (!(t32 != 0))
            {
                continue;
            }
            c.call(0x1B79E0u, 0x290DA8u, {I(pOm)}); // cOmBase::canTarget
            t33 = static_cast<uint8_t>(c.v0());
            if (!(t33 != 0))
            {
                continue;
            }
            if (pOm == pSelf)
            {
                continue;
            }
            flag = c.u32((pOm + 0x5B0u));
            {
                t34 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
            }
            if (t34 != 0)
            {
                continue;
            }
            c.unset(o4, 0x10u);
            t35 = c.u32((pOm + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t35 + 0x6Cu)), 0x290DE0u, {I(pOm + static_cast<uint32_t>(c.s16((t35 + 0x68u))))}); // getLockOnPos__8cGameObj
            t36 = static_cast<uint32_t>(c.v0());
            {
                vf4 = c.quad(t36);
                c.putQuad(o4, vf4);
            }
            self_6 = pos;
            c.call(0x1F7EB0u, 0x290DF8u, {I(self_6), I(o4)}); // capVu0MagnitudeSqXZ
            t39 = c.f0();
            dist = t39;
            flag_2 = c.u32((pOm + 0x5B8u));
            {
                t40 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 10) & INT64_C(1)) != 0);
            }
            if (static_cast<int32_t>(t40) == 1)
            {
                if (flt((fmul((fmul(range, 2.0f)), (fmul(range, 2.0f)))), dist))
                {
                    continue;
                }
                c.putF(o5, (fsub(c.f32((pos + 0x4u)), c.f32((o4 + 0x4u)))));
                {
                    t41 = ((flt(c.f32(o5), 0.0f)) ? fneg(c.f32(o5)) : c.f32(o5));
                }
                c.putF(o5, t41);
                if (flt(1.5f, c.f32(o5)))
                {
                    continue;
                }
                self_7 = pos;
                c.call(0x2DA038u, 0x290E78u, {I(self_7), I(o4)}, {ang, 3.1415927f}); // Turn_dest
                t44 = c.f0();
                c.putF(o3, t44);
                {
                    t45 = ((flt(c.f32(o3), 0.0f)) ? fneg(c.f32(o3)) : c.f32(o3));
                }
                c.putF(o3, t45);
                if (flt((fmul(angRange, 1.25f)), c.f32(o3)))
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
                c.putF(o6, (fsub(c.f32((pos + 0x4u)), c.f32((o4 + 0x4u)))));
                {
                    t46 = ((flt(c.f32(o6), 0.0f)) ? fneg(c.f32(o6)) : c.f32(o6));
                }
                c.putF(o6, t46);
                if (flt(1.0f, c.f32(o6)))
                {
                    continue;
                }
                self_8 = pos;
                c.call(0x2DA038u, 0x290F08u, {I(self_8), I(o4)}, {ang, 3.1415927f}); // Turn_dest
                t49 = c.f0();
                c.putF(o3, t49);
                {
                    t50 = ((flt(c.f32(o3), 0.0f)) ? fneg(c.f32(o3)) : c.f32(o3));
                }
                c.putF(o3, t50);
                if (flt(angRange, c.f32(o3)))
                {
                    continue;
                }
            }
            if (((type == 0u) || (type == 2u)))
            {
                flag_3 = c.u32((pOm + 0x5B8u));
                {
                    t51 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 7) & INT64_C(1)) != 0);
                }
                if (!(t51 != 0))
                {
                    c.putF(o1, c.f32(o4));
                    c.putF((o1 + 0x4u), (fadd(c.f32((o4 + 0x4u)), 1.0f)));
                    c.putF((o1 + 0x8u), c.f32((o4 + 0x8u)));
                    c.put32(sp, 0x0u);
                    c.put32((sp + 0x8u), 0x0u);
                    c.put32((sp + 0x10u), 0u);
                    c.put32((sp + 0x18u), 0x0u);
                    c.put32((sp + 0x20u), 1u);
                    c.call(0x131E10u, 0x290FA8u, {I(o0), I(o1), I(0x0u), I(0x0u), I(7u), I(0x13Cu), I(0x0u), I(0u)}, {}, 5); // ChkLine
                    t52 = static_cast<int32_t>(c.v0());
                    if (t52 != 0)
                    {
                        continue;
                    }
                }
            }
            pNear = pOm;
            angRange = c.f32(o3);
        }
    }
    result = pNear;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cEmManage::getNearRank (cEmManage_countEmNearerPlayer)
template <class Env>
bool f2917F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pSelf{};
    int32_t num{};
    float its_selfDist{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    float its_selfHeight{};
    uint32_t t5{};
    float t6{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t7{};
    int32_t id_2{};
    uint8_t t8{};
    float dist{};
    uint32_t t9{};
    uint32_t self_4{};
    uint32_t t10{};
    uint32_t self_5{};
    uint32_t t11{};
    float t12{};
    float height{};
    uint32_t t13{};
    float t14{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pSelf = static_cast<uint32_t>(c.arg(1));
    num = 0;
    c.call(0x2DB6B0u, 0x291830u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    self_2 = c.u32((t1 + 0xF0u));
    self_3 = c.u32((pSelf + 0xF0u));
    c.call(0x1F7EB0u, 0x29183Cu, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
    t4 = c.f0();
    its_selfDist = t4;
    c.unset(o0, 0x4u);
    c.call(0x2DB6B0u, 0x291844u, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    c.putF(o0, (fsub(c.f32((c.u32((t5 + 0xF0u)) + 0x4u)), c.f32((c.u32((pSelf + 0xF0u)) + 0x4u)))));
    {
        t6 = ((flt(c.f32(o0), 0.0f)) ? fneg(c.f32(o0)) : c.f32(o0));
    }
    its_selfHeight = t6;
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont4;
            }
            if (pEm == pSelf)
            {
                goto cont4;
            }
            id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t7 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (!(t7 != 0))
            {
                goto cont4;
            }
            id_2 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t8 = static_cast<uint8_t>(id_2 >= 640);
            }
            if (t8 != 0)
            {
                goto cont4;
            }
            if (c.u8((pEm + 0x617u)) != 0)
            {
                goto cont4;
            }
            c.call(0x2DB6B0u, 0x2918D4u, {}); // Getplayer
            t9 = static_cast<uint32_t>(c.v0());
            self_4 = c.u32((t9 + 0xF0u));
            self_5 = c.u32((pEm + 0xF0u));
            c.call(0x1F7EB0u, 0x2918E0u, {I(self_4), I(self_5)}); // capVu0MagnitudeSqXZ
            t12 = c.f0();
            dist = t12;
            c.unset(o1, 0x4u);
            c.call(0x2DB6B0u, 0x2918E8u, {}); // Getplayer
            t13 = static_cast<uint32_t>(c.v0());
            c.putF(o1, (fsub(c.f32((c.u32((t13 + 0xF0u)) + 0x4u)), c.f32((c.u32((pEm + 0xF0u)) + 0x4u)))));
            {
                t14 = ((flt(c.f32(o1), 0.0f)) ? fneg(c.f32(o1)) : c.f32(o1));
            }
            height = t14;
            if (flt(dist, its_selfDist))
            {
                if ((flt(its_selfHeight, 2.0f) && flt(2.0f, height)))
                {
                    goto cont4;
                }
                num = add(num, 1);
            }
            else
            {
                if ((flt(2.0f, its_selfHeight) && flt(height, 2.0f)))
                {
                    num = add(num, 1);
                }
            }
        }
        cont4:;
        pNode = c.u32((pNode + 0x4u));
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::getKindEmNum (func_002919C0)
template <class Env>
bool f2919C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t unused{};
    int32_t kind{};
    int32_t num{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    num = 0;
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (((pEm != 0) && (c.s32((pEm + 0x564u)) == kind)))
            {
                num = add(num, 1);
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::ckNearEm (cEmManage_ckEnemyActiveNear)
template <class Env>
bool f2919F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float range{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    float t5{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    range = c.argF(0);
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            t2 = pEm != 0;
            if (t2 != 0)
            {
                id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
                {
                    t1 = static_cast<uint8_t>(((id >= 672) && (id < 768)));
                }
                t2 = !(t1 != 0);
            }
            if (((t2 != 0) && ((static_cast<int32_t>(c.u8((pEm + 0x2F4u))) == 1) || (static_cast<int32_t>(c.u8((pEm + 0x2F5u))) == 2))))
            {
                self_2 = c.u32((pEm + 0xF0u));
                self_3 = pos;
                c.call(0x1F7EB0u, 0x291A80u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
                t5 = c.f0();
                if (flt(t5, (fmul(range, range))))
                {
                    result = 1u;
                    goto done;
                }
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::ckNearActiveEm (cEmManage_ckEmNear)
template <class Env>
bool f291AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t pSelf{};
    float range{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    int32_t id_2{};
    uint8_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    float t5{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    pSelf = static_cast<uint32_t>(c.arg(2));
    range = c.argF(0);
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            if (pEm == pSelf)
            {
                goto cont1;
            }
            id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            if (id < 512)
            {
                goto cont1;
            }
            id_2 = id;
            {
                t1 = static_cast<uint8_t>(id_2 >= 592);
            }
            if (t1 != 0)
            {
                goto cont1;
            }
            c.call(0x26ECC0u, 0x291B38u, {I(pEm)}); // cEm00::CkActive
            t2 = static_cast<uint8_t>(c.v0());
            if (!(t2 != 0))
            {
                goto cont1;
            }
            self_2 = c.u32((pEm + 0xF0u));
            self_3 = pos;
            c.call(0x1F7EB0u, 0x291B4Cu, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
            t5 = c.f0();
            if (flt(t5, (fmul(range, range))))
            {
                result = 1u;
                goto done;
            }
        }
        cont1:;
        pNode = c.u32((pNode + 0x4u));
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::SetEmAnger (cEmManage_SetEmAnger)
template <class Env>
bool f291B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // height
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // diff
    uint32_t self{};
    uint32_t pos{};
    float ang{};
    float range{};
    float angRange{};
    uint32_t pNear{};
    float nearest{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t1{};
    int32_t id_2{};
    uint8_t t2{};
    float t3{};
    float dist{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    float t6{};
    uint32_t self_4{};
    uint32_t t7{};
    uint32_t self_5{};
    uint32_t t8{};
    float t9{};
    float t10{};
    uint32_t t11{};
    int32_t t12{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    ang = c.argF(0);
    range = c.argF(1);
    angRange = c.argF(2);
    pNear = 0x0u;
    nearest = (fmul(range, range));
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t1 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (!(t1 != 0))
            {
                goto cont1;
            }
            id_2 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t2 = static_cast<uint8_t>(id_2 >= 640);
            }
            if (t2 != 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            c.putF(o0, (fsub(c.f32((pos + 0x4u)), c.f32((c.u32((pEm + 0xF0u)) + 0x4u)))));
            {
                t3 = ((flt(c.f32(o0), 0.0f)) ? fneg(c.f32(o0)) : c.f32(o0));
            }
            c.putF(o0, t3);
            if (flt(2.0f, c.f32(o0)))
            {
                goto cont1;
            }
            self_2 = pos;
            self_3 = c.u32((pEm + 0xF0u));
            c.call(0x1F7EB0u, 0x291C74u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
            t6 = c.f0();
            dist = t6;
            if (flt((fmul(range, range)), dist))
            {
                goto cont1;
            }
            self_4 = pos;
            self_5 = c.u32((pEm + 0xF0u));
            c.call(0x2DA038u, 0x291CA8u, {I(self_4), I(self_5)}, {ang, 3.1415927f}); // Turn_dest
            t9 = c.f0();
            c.putF(o1, t9);
            {
                t10 = ((flt(c.f32(o1), 0.0f)) ? fneg(c.f32(o1)) : c.f32(o1));
            }
            c.putF(o1, t10);
            if (flt(angRange, c.f32(o1)))
            {
                goto cont1;
            }
            t11 = c.u32((pEm + 0x214u)); // the table of cEmBase
            c.callAt(c.u32((t11 + 0xC4u)), 0x291CE0u, {I(pEm + static_cast<uint32_t>(c.s16((t11 + 0xC0u))))}); // setAnger__7cEmBase
            t12 = static_cast<int32_t>(c.v0());
            if (t12 == 0)
            {
                goto cont1;
            }
            if (fle(dist, nearest))
            {
                nearest = dist;
                pNear = pEm;
            }
        }
        cont1:;
        pNode = c.u32((pNode + 0x4u));
    }
    result = pNear;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::moveDarkWorld (func_00291D48)
template <class Env>
bool f291D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t kind{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    on = 0;
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            kind = c.s32((pEm + 0x564u));
            if (((((((kind >= 544) && (kind <= 547)) || (kind == 521)) || (kind == 608)) || (kind == 611)) || (kind == 614)))
            {
                on = 1;
                break;
            }
        }
        cont1:;
        pNode = c.u32((pNode + 0x4u));
        c.loop();
    }
    switch (static_cast<int32_t>(c.u16(0x747A50u)))
    {
        case 64:;
        case 65:;
        case 66:;
        case 67:;
        case 68:;
        case 69:;
        case 76:;
        case 77:;
        case 78:;
        case 79:;
        on = 0;
        break;
    }
    if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x80000000u) != 0)
    {
        if (static_cast<int32_t>(c.u8((self + 0x518u))) == 0)
        {
            c.call(0x306528u, 0x291E30u, {I(0u), I(9u), I(0x0u), I(0x0u), I(1), I(0xFFFFFFFFu)}); // SetEffect
            {
                c.put8(0x754C3Cu, static_cast<uint8_t>(1));
                c.put32(0x754C40u, 0);
                c.put32(0x754C44u, 0);
            }
            c.call(0x2D8A10u, 0x291E58u, {I(0x604700u), I(1u)}); // cWorldLight::setCurrentColor
            c.put8((self + 0x518u), 1u);
        }
    }
    else
    {
        if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x40000000u) != 0)
        {
            if (c.u8((self + 0x518u)) != 0)
            {
                c.call(0x306528u, 0x291E98u, {I(0u), I(0xAu), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                {
                    c.put8(0x754C3Cu, static_cast<uint8_t>(0));
                    c.put32(0x754C40u, 0);
                    c.put32(0x754C44u, 0);
                }
                c.call(0x2D8A10u, 0x291EBCu, {I(0x604700u), I(0u)}); // cWorldLight::setCurrentColor
                c.put8((self + 0x518u), 0u);
            }
        }
        else
        {
            {
                t1 = static_cast<uint8_t>((c.u32((0x747A84u + (2u >> 5) * 4u)) & (0x80000000u >> ((2u & 0x1Fu) & 31u))) != 0u);
            }
            if (t1 != 0)
            {
                c.put8((self + 0x518u), 0u);
            }
            else
            {
                if (c.u8((self + 0x518u)) != 0)
                {
                    if (on == 0)
                    {
                        c.put8((self + 0x518u), 0u);
                        c.call(0x306200u, 0x291F04u, {I(0x0u), I(1), I(2u)}); // KillEffect
                        c.call(0x306528u, 0x291F24u, {I(0u), I(0xAu), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                        {
                            c.put8(0x754C3Cu, static_cast<uint8_t>(0));
                            c.put32(0x754C40u, 60);
                            c.put32(0x754C44u, 60);
                        }
                        c.call(0x2D8E18u, 0x291F50u, {I(0x604700u), I(0u), I16(60)}); // cWorldLight::startChange
                    }
                }
                else
                {
                    if (on != 0)
                    {
                        c.put8((self + 0x518u), 1u);
                        c.call(0x306528u, 0x291F84u, {I(0u), I(9u), I(0x0u), I(0x0u), I(1), I(0xFFFFFFFFu)}); // SetEffect
                        {
                            c.put8(0x754C3Cu, static_cast<uint8_t>(1));
                            c.put32(0x754C40u, 0);
                            c.put32(0x754C44u, 0);
                        }
                        c.call(0x2D8408u, 0x291FACu, {I(0x604700u), I(1u)}); // cWorldLight::Light_curent_set
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// cEmManage::DarkWorldCk (cEmManage_DarkWorldCk)
template <class Env>
bool f291FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x518u))) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::CkDangerPos (func_00291FD8)
template <class Env>
bool f291FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(c.s32((self + 0x530u)) > 0);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::SetDangerPos (func_00291FE8)
template <class Env>
bool f291FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t time{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    time = static_cast<int32_t>(c.arg(2));
    self_2 = (self + 0x520u);
    o = pos;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    c.put32((self + 0x530u), time);
done:
    return c.leave();
}

// cEmManage::SetEmWait (func_00292018)
template <class Env>
bool f292018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x510u)) < time)
    {
        c.put32((self + 0x510u), time);
    }
done:
    return c.leave();
}

// cEmManage::SetSlotWait (cEmManage_SetSlotWait)
template <class Env>
bool f292030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x514u)) < time)
    {
        c.put32((self + 0x514u), time);
    }
done:
    return c.leave();
}

// cEmManage::getItemObjId (func_00292048)
template <class Env>
bool f292048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(id) < 2304)
    {
        result = id;
        goto done;
    }
    if (static_cast<int32_t>(id) < 2368)
    {
        result = 0x3DAu;
        goto done;
    }
    if (static_cast<int32_t>(id) < 2560)
    {
        switch (static_cast<int32_t>(id))
        {
            case 2496:;
            result = 0x9C0u;
            goto done;
            case 2498:;
            result = 0x3DCu;
            goto done;
        }
        result = id;
        c.loop();
        goto done;
    }
    if (static_cast<int32_t>(id) < 2816)
    {
        result = 0x3DBu;
        goto done;
    }
    result = 0xFFFFu;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::getSkillItemObjId (func_002920B0)
template <class Env>
bool f2920B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // list
    uint32_t self{};
    int32_t skill{};
    int32_t id{};
    uint32_t num{};
    uint32_t i{};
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
    [[maybe_unused]] uint32_t once5{};
    int32_t t6{};
    [[maybe_unused]] uint32_t once6{};
    int32_t t7{};
    [[maybe_unused]] uint32_t once7{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x50u);
    id = 984;
    num = 0u;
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
                c.call(0x1FAF58u, 0x292138u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                t1 = static_cast<int32_t>(c.v0());
                if (t1 < 0)
                {
                    c.put32((o0 + num * 4u), skill);
                    num = num + 1u;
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
                c.call(0x1FAF58u, 0x292188u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                t2 = static_cast<int32_t>(c.v0());
                if (t2 < 0)
                {
                    c.put32((o0 + num * 4u), skill);
                    num = num + 1u;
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
                c.call(0x1FAF58u, 0x2921D8u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                t3 = static_cast<int32_t>(c.v0());
                if (t3 < 0)
                {
                    c.put32((o0 + num * 4u), skill);
                    num = num + 1u;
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
                c.call(0x1FAF58u, 0x292228u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                t4 = static_cast<int32_t>(c.v0());
                if (t4 < 0)
                {
                    c.put32((o0 + num * 4u), skill);
                    num = num + 1u;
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
                c.call(0x1FAF58u, 0x292278u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                t5 = static_cast<int32_t>(c.v0());
                if (t5 < 0)
                {
                    c.put32((o0 + num * 4u), skill);
                    num = num + 1u;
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
                c.call(0x1FAF58u, 0x2922C8u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                t6 = static_cast<int32_t>(c.v0());
                if (t6 < 0)
                {
                    c.put32((o0 + num * 4u), skill);
                    num = num + 1u;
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
                c.call(0x1FAF58u, 0x292318u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                t7 = static_cast<int32_t>(c.v0());
                if (t7 < 0)
                {
                    c.put32((o0 + num * 4u), skill);
                    num = num + 1u;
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
                c.call(0x1FAF58u, 0x292368u, {I(0x569B70u), I(skill)}); // cCoreSave::getSkill
                t8 = static_cast<int32_t>(c.v0());
                if (t8 < 0)
                {
                    c.put32((o0 + num * 4u), skill);
                    num = num + 1u;
                }
            }
            i = i + 1u;
        }
        break;
    }
    if (num != 0)
    {
        c.call(0x31CFE0u, 0x292398u, {}); // irand
        t9 = static_cast<uint32_t>(c.v0());
        skill = c.s32((o0 + (remainder(t9, num)) * 4u));
        id = (add(skill, 2560));
    }
    result = static_cast<uint32_t>(id);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::CreateItem (cEmManage_CreateItem)
template <class Env>
bool f2923E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // itemPos
    uint32_t self{};
    uint32_t pos{};
    uint32_t itemId{};
    uint32_t dropType{};
    uint32_t dropId{};
    uint32_t newId{};
    uint32_t pObj{};
    uint32_t t1{};
    float r{};
    uint32_t result{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t rate{};
    int32_t t5{};
    uint32_t max_{};
    uint8_t t6{};
    int32_t t7{};
    uint16_t t8{};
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
    float t22{};
    uint32_t o{};
    uint32_t t23{};
    uint32_t t24{};
    uint16_t t25{};
    uint8_t t26{};
    int32_t t27{};
    int32_t t28{};
    float t29{};
    float t30{};
    float t31{};
    float t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t o_2{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t self_2{};
    uint32_t o_3{};
    uint32_t t38{};
    float t39{};
    uint32_t t40{};
    uint32_t self_3{};
    uint32_t o_4{};
    uint32_t t41{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    itemId = static_cast<uint32_t>(c.arg(2));
    dropType = static_cast<uint32_t>(c.arg(3));
    dropId = itemId;
    pObj = 0x0u;
    c.call(0x292048u, 0x292434u, {I(self), I(dropId)}); // cEmManage::getItemObjId
    t1 = static_cast<uint32_t>(c.v0());
    itemId = t1;
    if (static_cast<int32_t>(itemId) == 2496)
    {
        c.call(0x292C28u, 0x292450u, {I(self), I(pos)}); // cEmManage::EntryItemEm
        result = 0x0u;
        goto done;
    }
    t3 = static_cast<int32_t>(itemId) == 976;
    if (t3 != 0)
    {
        c.call(0x1FA010u, 0x29246Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 >= 3;
    }
    if ((t3 != 0))
    {
        c.call(0x31CFE0u, 0x292480u, {}); // irand
        t4 = static_cast<uint32_t>(c.v0());
        if ((t4 & 1u) != 0)
        {
            itemId = 0x3D1u;
        }
    }
    if (static_cast<int32_t>(itemId) == 0xFFFF)
    {
        rate = (mul(c.s32((self + 0x534u)), 10));
        c.call(0x1FA010u, 0x2924B0u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t5 = static_cast<int32_t>(c.v0());
        switch (t5)
        {
            default:;
            case 1:;
            rate = toInt((toFloat(rate)));
            break;
            case 2:;
            rate = toInt((fmul(toFloat(rate), 0.9f)));
            break;
            case 3:;
            rate = toInt((fmul(toFloat(rate), 0.8f)));
            break;
            case 4:;
            rate = toInt((fmul(toFloat(rate), 0.8f)));
            break;
            case 5:;
            rate = toInt((fmul(toFloat(rate), 0.65f)));
            break;
        }
        max_ = 0x32u;
        {
            c.call(0x1FA678u, 0x292584u, {I(0x569B70u)}); // cCoreSave::getGameDifficulty
            t7 = static_cast<int32_t>(c.v0());
            t6 = static_cast<uint8_t>(t7 == 2);
        }
        t11 = !(t6 != 0);
        if (t11 != 0)
        {
            {
                t8 = static_cast<uint16_t>(c.s32(0x5CAC94u));
            }
            t10 = static_cast<int32_t>(t8) >= 4;
            if (t10 == 0)
            {
                c.call(0x1FA678u, 0x2925A8u, {I(0x569B70u)}); // cCoreSave::getGameDifficulty
                t9 = static_cast<int32_t>(c.v0());
                t10 = t9 == 0;
            }
            t11 = (t10 != 0);
        }
        if ((t11 != 0))
        {
            max_ = 0x28u;
        }
        t13 = dropType != 2u;
        if (t13 != 0)
        {
            c.call(0x31CFE0u, 0x2925C8u, {}); // irand
            t12 = static_cast<uint32_t>(c.v0());
            t13 = (remainder(t12, max_)) > static_cast<uint32_t>(rate);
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
            newId = 0x3D6u;
            c.call(0x30FA98u, 0x292614u, {I(((dropType != 0) ? 0x3C4u : newId)), I(0xFFFFu)}); // CreateObj
            t15 = static_cast<uint32_t>(c.v0());
            pObj = t15;
            c.put32((self + 0x534u), 0);
        }
        else
        {
            c.put32((self + 0x534u), 0);
        }
    }
    else
    {
        if (static_cast<int32_t>(itemId) != 2497)
        {
            c.call(0x30FA98u, 0x292630u, {I(itemId), I(0xFFFFu)}); // CreateObj
            t16 = static_cast<uint32_t>(c.v0());
            pObj = t16;
            switch (static_cast<int32_t>(itemId))
            {
                case 986:;
                case 987:;
                case 988:;
                c.put32((pObj + 0x560u), static_cast<int32_t>(dropId));
                break;
            }
        }
    }
    if (pObj == 0x0u)
    {
        newId = 0x3C1u;
        c.call(0x31D000u, 0x292658u, {}); // fRand0_1
        t17 = c.f0();
        r = t17;
        if (fle(0.5f, r))
        {
            newId = 0x3E0u;
        }
        if (fle(0.85f, r))
        {
            newId = 0x3E2u;
        }
        if (fle(0.9f, r))
        {
            newId = 0x3DFu;
        }
        if (static_cast<int32_t>(newId) == 961)
        {
            c.call(0x31D000u, 0x2926C8u, {}); // fRand0_1
            t18 = c.f0();
            r = t18;
            if (fle(0.55f, r))
            {
                newId = 0x3C8u;
            }
            if (fle(0.85f, r))
            {
                newId = 0x3D1u;
            }
            if (fle(0.95f, r))
            {
                newId = 0x3D0u;
            }
            t20 = static_cast<int32_t>(newId) == 976;
            if (t20 != 0)
            {
                c.call(0x1FA010u, 0x292730u, {I(0x569B70u)}); // cCoreSave::getGameLevel
                t19 = static_cast<int32_t>(c.v0());
                t20 = t19 >= 3;
            }
            if ((t20 != 0))
            {
                c.call(0x31CFE0u, 0x292744u, {}); // irand
                t21 = static_cast<uint32_t>(c.v0());
                if ((t21 & 1u) != 0)
                {
                    newId = 0x3D1u;
                }
            }
        }
        if (static_cast<int32_t>(newId) == 992)
        {
            c.call(0x31D000u, 0x292764u, {}); // fRand0_1
            t22 = c.f0();
            r = t22;
            if (fle(0.75f, r))
            {
                newId = 0x3E1u;
            }
            if (fle(0.95f, r))
            {
                newId = 0x3DEu;
            }
        }
        if (static_cast<int32_t>(newId) == 991)
        {
            o = pos;
            {
                vf4 = c.quad(o);
                c.putQuad(o0, vf4);
            }
            c.call(0x291010u, 0x2927E4u, {I(self), I(o0), I(0x0u), I(1), I(0)}, {0.0f, 25.0f, 3.1415927f}); // cEmManage::searchNearTarget
            t23 = static_cast<uint32_t>(c.v0());
            if (t23 == 0x0u)
            {
                c.call(0x31CFE0u, 0x2927F4u, {}); // irand
                t24 = static_cast<uint32_t>(c.v0());
                newId = (((t24 & 1u) != 0) ? 0x3E0u : 0x3C8u);
            }
        }
        {
            t25 = static_cast<uint16_t>(c.s32(0x5CAC94u));
        }
        t28 = static_cast<int32_t>(t25) >= 4;
        if (t28 != 0)
        {
            {
                c.call(0x1FA678u, 0x29281Cu, {I(0x569B70u)}); // cCoreSave::getGameDifficulty
                t27 = static_cast<int32_t>(c.v0());
                t26 = static_cast<uint8_t>(t27 == 2);
            }
            t28 = !(t26 != 0);
        }
        if ((t28 != 0))
        {
            c.call(0x31D000u, 0x292830u, {}); // fRand0_1
            t29 = c.f0();
            if (fle(0.8f, t29))
            {
                newId = 0x3C1u;
                c.call(0x31D000u, 0x292858u, {}); // fRand0_1
                t30 = c.f0();
                r = t30;
                if (fle(0.55f, r))
                {
                    newId = 0x3C8u;
                }
                if (fle(0.85f, r))
                {
                    newId = 0x3D1u;
                }
                if (fle(0.95f, r))
                {
                    newId = 0x3D0u;
                }
            }
        }
        else
        {
            if (dropType != 0)
            {
                c.call(0x31D000u, 0x2928D0u, {}); // fRand0_1
                t31 = c.f0();
                r = t31;
                if (static_cast<int32_t>(itemId) == 2497)
                {
                    if (fle(0.75f, r))
                    {
                        newId = 0x3C3u;
                    }
                }
                else
                {
                    if (fle(0.75f, r))
                    {
                        newId = 0x3C4u;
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
                    newId = 0x3D7u;
                }
                if (fle(0.95f, r))
                {
                    newId = 0x3D8u;
                }
            }
        }
        if (c.s32((self + 0x5A8u)) == static_cast<int32_t>(newId))
        {
            c.call(0x31CFE0u, 0x292980u, {}); // irand
            t33 = static_cast<uint32_t>(c.v0());
            newId = (((t33 & 1u) != 0) ? 0x3C1u : 0x3C8u);
        }
        c.call(0x30FA98u, 0x292998u, {I(newId), I(0xFFFFu)}); // CreateObj
        t34 = static_cast<uint32_t>(c.v0());
        pObj = t34;
        c.put32((self + 0x5A8u), static_cast<int32_t>(newId));
        if (pObj == 0x0u)
        {
            result = 0x0u;
            c.loop();
            goto done;
        }
    }
    t35 = c.u32((pObj + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t35 + 0x44u)), 0x2929B8u, {I(pObj + static_cast<uint32_t>(c.s16((t35 + 0x40u))))}); // Initialize__8cGameObj
    o_2 = pos;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o1, vf4);
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 0.5f));
    t36 = c.u32((pObj + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t36 + 0x74u)), 0x2929F0u, {I(pObj + static_cast<uint32_t>(c.s16((t36 + 0x70u)))), I(o1)}); // setPos__8cGameObjRC4cVec
    if (static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 956)
    {
        c.call(0x2DB6B0u, 0x292A08u, {}); // Getplayer
        t37 = static_cast<uint32_t>(c.v0());
        self_2 = (pObj + 0x100u);
        o_3 = (t37 + 0x100u);
        {
            if (self_2 != o_3)
            {
                c.putF(self_2, c.f32(o_3));
                c.putF((self_2 + 0x4u), c.f32((o_3 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o_3 + 0x8u)));
            }
            t38 = self_2;
        }
        c.putF((pObj + 0x104u), fadd(c.f32((pObj + 0x104u)), 3.1415927f));
        c.call(0x1F7D48u, 0x292A54u, {}, {c.f32((pObj + 0x104u))}); // Adjust_theta
        t39 = c.f0();
        c.putF((pObj + 0x104u), t39);
    }
    else
    {
        c.call(0x2DB6B0u, 0x292A64u, {}); // Getplayer
        t40 = static_cast<uint32_t>(c.v0());
        self_3 = (pObj + 0x100u);
        o_4 = (t40 + 0x100u);
        {
            if (self_3 != o_4)
            {
                c.putF(self_3, c.f32(o_4));
                c.putF((self_3 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t41 = self_3;
        }
    }
    c.call(0x149EB8u, 0x292A94u, {I(pObj)}); // cModel::calcParts
    c.call(0x2CBA48u, 0x292ABCu, {I(0x5FEE00u), I(0u), I16(250), I(pObj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    result = pObj;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cEmManage::getItemEmId (cEmManage_pickStandInEm)
template <class Env>
bool f292AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t id{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x28FE58u, 0x292BF8u, {I(0x5864E0u)}); // getLoadedNum
        t1 = static_cast<int32_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t1))) break;
        c.loop();
        {
            c.call(0x28FED8u, 0x292B20u, {I(0x5864E0u), I(i)}); // getLoadedId
            t2 = static_cast<int32_t>(c.v0());
            id = t2;
            switch (id)
            {
                case 514:;
                case 520:;
                case 632:;
                if (pData != 0)
                {
                    c.put32(pData, static_cast<uint32_t>(id));
                    c.put32((pData + 0x28u), 527);
                }
                result = 527;
                goto done;
                case 519:;
                case 525:;
                case 624:;
                if (pData != 0)
                {
                    c.put32(pData, static_cast<uint32_t>(id));
                    c.put32((pData + 0x28u), 528);
                }
                result = 528;
                goto done;
                case 541:;
                case 630:;
                if (pData != 0)
                {
                    c.put32(pData, static_cast<uint32_t>(id));
                    c.put32((pData + 0x28u), 550);
                }
                result = 550;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0xFFFF;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::EntryItemEm (func_00292C28)
template <class Env>
bool f292C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // r
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t3{};
    float ang{};
    float t4{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t5{};
    uint32_t t6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x40u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o0 + 0x31u), 0xFFu);
    }
    c.call(0x292AF0u, 0x292C54u, {I(self), I(o0)}); // cEmManage::getItemEmId
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0xFFFF)
    {
        result = 0x0u;
        goto done;
    }
    {
        c.putQuad(o1, vf0);
    }
    c.unset(o2, 0x10u);
    c.call(0x2DB6B0u, 0x292C6Cu, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    self_3 = c.u32((t2 + 0xF0u));
    o = pos;
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self_3);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
            c.putQuad(o2, vf4);
        }
    }
    {
        if (o1 != o2)
        {
            c.putF(o1, c.f32(o2));
            c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t3 = o1;
    }
    c.call(0x1F8180u, 0x292CB4u, {}, {c.f32(o1), c.f32((o1 + 0x8u))}); // capVu0Atan2
    t4 = c.f0();
    ang = t4;
    self_4 = (o0 + 0x10u);
    o_2 = pos;
    {
        if (self_4 != o_2)
        {
            c.putF(self_4, c.f32(o_2));
            c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t5 = self_4;
    }
    c.putF((o0 + 0x20u), ang);
    c.put32((o0 + 0x24u), 0x44000000u);
    c.put8((o0 + 0x30u), 8u);
    c.put32((o0 + 0x2Cu), 0);
    c.call(0x2905D0u, 0x292D04u, {I(0x5864F0u), I(o0), I(0), I(0x0u)}); // cEmManage::EntryEm
    t6 = static_cast<uint32_t>(c.v0());
    result = t6;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cEmManage::SetEma2Damage (cEmManage_damageEma2Near)
template <class Env>
bool f292D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            c.call(0x3A5678u, 0x292D64u, {I(0x44A7A8u), I(c.u32((pEm + 0x4ACu)))}); // strcmp
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            self_2 = c.u32((pEm + 0xF0u));
            self_3 = pos;
            c.call(0x1F7EB0u, 0x292D84u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
            t4 = c.f0();
            if (flt(4.0f, t4))
            {
                goto cont1;
            }
            c.call(0x288F00u, 0x292D9Cu, {I(pEm)}); // cEma2::setDamage
        }
        cont1:;
        pNode = c.u32((pNode + 0x4u));
    }
done:
    return c.leave();
}

// cEmManage::SearchEma2 (cEmManage_findEma2Near)
template <class Env>
bool f292DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float range{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    range = c.argF(0);
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            c.call(0x3A5678u, 0x292E14u, {I(0x44A7A8u), I(c.u32((pEm + 0x4ACu)))}); // strcmp
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            self_2 = c.u32((pEm + 0xF0u));
            self_3 = pos;
            c.call(0x1F7EB0u, 0x292E34u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
            t4 = c.f0();
            if (flt((fmul(range, range)), t4))
            {
                goto cont1;
            }
            result = pEm;
            goto done;
        }
        cont1:;
        pNode = c.u32((pNode + 0x4u));
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::SetBigHitEff (cEmManage_setBigHitEff)
template <class Env>
bool f292E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A30u) & 0x800u) != 0)
    {
        goto done;
    }
    c.call(0x292F08u, 0x292EA8u, {I(self)}); // cEmManage::CkBigHitEffWait
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x306528u, 0x292ED0u, {I(0u), I(0xFu), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    c.call(0x292EF0u, 0x292EDCu, {I(self), I(2)}); // cEmManage::SetBigHitEffWait
done:
    return c.leave();
}

// cEmManage::SetBigHitEffWait (cEmManage_SetBigHitEffWait)
template <class Env>
bool f292EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int32_t>(c.arg(1));
    if (static_cast<int32_t>(c.s8((self + 0x538u))) < time)
    {
        c.put8((self + 0x538u), static_cast<int8_t>(time));
    }
done:
    return c.leave();
}

// cEmManage::CkBigHitEffWait (cEmManage_CkBigHitEffWait)
template <class Env>
bool f292F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.s8((self + 0x538u))) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::startInterval (func_00292F18)
template <class Env>
bool f292F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s8((self + 0x539u)) != 0)
    {
        result = 0u;
        goto done;
    }
    c.put8((self + 0x539u), 15);
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::GetSpeedRate (cEmManage_GetSpeedRate)
template <class Env>
bool f292F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (fmul(c.f32((self + 0x548u)), c.f32(0x747A14u)));
done:
    c.returnF(result);
    return c.leave();
}

// cEmManage::moveEnd (func_00292F68)
template <class Env>
bool f292F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEmManage::setOutOfViewMark (func_00292F70)
template <class Env>
bool f292F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ang
    uint32_t self{};
    uint32_t pos{};
    float dist{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_5{};
    uint32_t t8{};
    float t9{};
    float absAng{};
    float t10{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x292F90u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    self_2 = c.u32((t1 + 0xF0u));
    self_3 = pos;
    c.call(0x1F7EB0u, 0x292F9Cu, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
    t4 = c.f0();
    dist = t4;
    if ((flt(dist, 3.2399998f) || flt(25.0f, dist)))
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x292FE4u, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    self_4 = c.u32((t5 + 0xF0u));
    c.call(0x2DB6B0u, 0x292FECu, {}); // Getplayer
    t7 = static_cast<uint32_t>(c.v0());
    self_5 = pos;
    c.call(0x2DA038u, 0x293008u, {I(self_4), I(self_5)}, {c.f32((t7 + 0x104u)), 3.1415927f}); // Turn_dest
    t9 = c.f0();
    c.putF(o0, t9);
    {
        t10 = ((flt(c.f32(o0), 0.0f)) ? fneg(c.f32(o0)) : c.f32(o0));
    }
    absAng = t10;
    if (flt(absAng, 0.7853982f))
    {
        goto done;
    }
    if (flt(2.3561945f, absAng))
    {
        c.put32((self + 0x550u), 2);
    }
    else
    {
        if (flt(0.0f, c.f32(o0)))
        {
            c.put32((self + 0x554u), 2);
        }
        else
        {
            c.put32((self + 0x558u), 2);
        }
    }
done:
    return c.leave();
}

// cEmManage::getSerialNo (cEmManage_getNextNo)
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
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::setTimer53a (Obj293_SetByte_53A_2)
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

// cEmManage::SetPlBombHit (cEmManage_SetPlBombHit)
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

// cEmManage::CkPlBombHit (cEmManage_CkPlBombHit)
template <class Env>
bool f2930E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.s8((self + 0x53Bu))) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::SetPlCatched (cEmManage_SetPlCatched)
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

// cEmManage::CkPlCatched (cEmManage_CkPlCatched)
template <class Env>
bool f293100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.s8((self + 0x53Cu))) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::SetPlSorry (cEmManage_SetPlSorry)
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

// cEmManage::CkPlSorry (cEmManage_CkPlSorry)
template <class Env>
bool f293120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.s8((self + 0x53Du))) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::getEmTop (cEmManage_getTop)
template <class Env>
bool f293130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x500u));
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::startPair (func_00293138)
template <class Env>
bool f293138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x170u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos2
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // to
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x90u; // mtx
    [[maybe_unused]] const uint32_t o9 = sp + 0x70u; // dir
    [[maybe_unused]] const uint32_t o10 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o12 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o14 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x60u; // r
    uint32_t self{};
    int32_t result{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t m{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    float length{};
    float t8{};
    float rate{};
    uint32_t t9{};
    uint32_t t10{};
    float s{};
    __m128i g11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t o_2{};
    uint32_t t15{};
    float ang{};
    float t16{};
    float t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    int32_t t21{};
    uint32_t t22{};
    float length_2{};
    float t23{};
    float rate_2{};
    uint32_t t24{};
    uint32_t t25{};
    float s_2{};
    __m128i g26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t self_2{};
    uint32_t t30{};
    uint32_t pObj{};
    uint32_t self_3{};
    uint32_t t31{};
    uint32_t pObj_2{};
    uint32_t self_4{};
    uint32_t t32{};
    uint32_t pObj_3{};
    uint32_t self_5{};
    uint32_t t33{};
    uint32_t pObj_4{};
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
    c.call(0x293100u, 0x2931E0u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
    t1 = static_cast<uint8_t>(c.v0());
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
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    c.call(0x2DB6B0u, 0x293214u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    o = c.u32((t2 + 0xF0u));
    {
        if (o2 != o)
        {
            c.putF(o2, c.f32(o));
            c.putF((o2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o + 0x8u)));
        }
        t3 = o2;
    }
    c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.5f));
    c.putF(o3, (-2.0f));
    c.putF((o3 + 0x4u), 0.5f);
    c.putF((o3 + 0x8u), 15.0f);
    c.call(0x2DB6B0u, 0x293274u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    m = (t4 + 0x80u);
    {
        c.call(0x30A2B0u, 0x293284u, {I(o3), I(m), I(o3)}); // sceVu0ApplyMatrix
        t5 = o3;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2932C0u, {I(o2), I(o3), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t6 = static_cast<int32_t>(c.v0());
    if (t6 != 0)
    {
        result = 0;
        goto done;
    }
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(o3);
        vf5 = c.quad(o2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    {
        if (o0 != o4)
        {
            c.putF(o0, c.f32(o4));
            c.putF((o0 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t7 = o0;
    }
    c.unset(o6, 0x10u);
    {
        {
            c.putQuad(o7, vf0);
        }
        c.call(0x101E28u, 0x293318u, {I(o0)}); // cVec::magnitude
        t8 = c.f0();
        length = t8;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o7, (fmul(c.f32(o0), rate)));
            c.putF((o7 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate)));
            c.putF((o7 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate)));
            c.putF((o7 + 0xCu), c.f32((o0 + 0xCu)));
        }
        {
            vf4 = c.quad(o7);
            c.putQuad(o6, vf4);
        }
    }
    {
        if (o0 != o6)
        {
            c.putF(o0, c.f32(o6));
            c.putF((o0 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t9 = o0;
    }
    {
        s = 12.0f;
        {
            vf4 = c.quad(o0);
            g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g11));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o0, vf4);
        }
        t10 = o0;
    }
    {
        vf4 = c.quad(o0);
        vf5 = c.quad(o2);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o0, vf4);
        t12 = o0;
    }
    c.call(0x2DB6B0u, 0x2933BCu, {}); // Getplayer
    t13 = static_cast<uint32_t>(c.v0());
    c.putF((o0 + 0x4u), c.f32((c.u32((t13 + 0xF0u)) + 0x4u)));
    c.unset(o8, 0x40u);
    {
        c.putQuad(o9, vf0);
    }
    c.unset(o10, 0x10u);
    c.call(0x2DB6B0u, 0x2933D4u, {}); // Getplayer
    t14 = static_cast<uint32_t>(c.v0());
    o_2 = c.u32((t14 + 0xF0u));
    {
        {
            c.putQuad(o11, vf0);
        }
        vf4 = c.quad(o0);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o11, vf4);
        {
            vf4 = c.quad(o11);
            c.putQuad(o10, vf4);
        }
    }
    {
        if (o9 != o10)
        {
            c.putF(o9, c.f32(o10));
            c.putF((o9 + 0x4u), c.f32((o10 + 0x4u)));
            c.putF((o9 + 0x8u), c.f32((o10 + 0x8u)));
        }
        t15 = o9;
    }
    c.putF((o9 + 0x4u), 0.0f);
    c.call(0x1F8180u, 0x293418u, {}, {c.f32(o9), c.f32((o9 + 0x8u))}); // capVu0Atan2
    t16 = c.f0();
    c.call(0x1F7D48u, 0x29342Cu, {}, {(fsub(t16, 1.5707964f))}); // Adjust_theta
    t17 = c.f0();
    ang = t17;
    c.call(0x147988u, 0x29343Cu, {I(o8)}, {ang}); // MtxInitRotY
    {
        if (o2 != o0)
        {
            c.putF(o2, c.f32(o0));
            c.putF((o2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t18 = o2;
    }
    c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.5f));
    c.putF(o3, 0.0f);
    c.putF((o3 + 0x4u), 0.5f);
    c.putF((o3 + 0x8u), (fadd((fmul(c.f32((c.u32((self + 0x560u)) + 0x118u)), 1.8f)), 2.0f)));
    {
        c.call(0x30A2B0u, 0x2934A4u, {I(o3), I(o8), I(o3)}); // sceVu0ApplyMatrix
        t19 = o3;
    }
    {
        vf4 = c.quad(o3);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o3, vf4);
        t20 = o3;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2934ECu, {I(o2), I(o3), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t21 = static_cast<int32_t>(c.v0());
    if (t21 != 0)
    {
        result = 0;
        goto done;
    }
    {
        {
            c.putQuad(o13, vf0);
        }
        vf4 = c.quad(o3);
        vf5 = c.quad(o2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o13, vf4);
        {
            vf4 = c.quad(o13);
            c.putQuad(o12, vf4);
        }
    }
    {
        if (o1 != o12)
        {
            c.putF(o1, c.f32(o12));
            c.putF((o1 + 0x4u), c.f32((o12 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o12 + 0x8u)));
        }
        t22 = o1;
    }
    c.unset(o14, 0x10u);
    {
        {
            c.putQuad(o15, vf0);
        }
        c.call(0x101E28u, 0x293534u, {I(o0)}); // cVec::magnitude
        t23 = c.f0();
        length_2 = t23;
        if (flt(0.0f, length_2))
        {
            rate_2 = (fdiv(1.0f, length_2));
            c.putF(o15, (fmul(c.f32(o0), rate_2)));
            c.putF((o15 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate_2)));
            c.putF((o15 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate_2)));
            c.putF((o15 + 0xCu), c.f32((o0 + 0xCu)));
        }
        {
            vf4 = c.quad(o15);
            c.putQuad(o14, vf4);
        }
    }
    {
        if (o1 != o14)
        {
            c.putF(o1, c.f32(o14));
            c.putF((o1 + 0x4u), c.f32((o14 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o14 + 0x8u)));
        }
        t24 = o1;
    }
    {
        s_2 = 1.8f;
        {
            vf4 = c.quad(o1);
            g26 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
            vf5 = hold(_mm_castsi128_ps(g26));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o1, vf4);
        }
        t25 = o1;
    }
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t27 = o1;
    }
    c.call(0x2DB6B0u, 0x2935D0u, {}); // Getplayer
    t28 = static_cast<uint32_t>(c.v0());
    c.putF((o1 + 0x4u), c.f32((c.u32((t28 + 0xF0u)) + 0x4u)));
    c.call(0x31CFE0u, 0x2935E0u, {}); // irand
    t29 = static_cast<uint32_t>(c.v0());
    if ((t29 & 1u) != 0)
    {
        self_2 = (c.u32((self + 0x560u)) + 0x580u);
        {
            if (self_2 != o0)
            {
                c.putF(self_2, c.f32(o0));
                c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t30 = self_2;
        }
        pObj = c.u32((self + 0x560u));
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x3Bu);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        self_3 = (c.u32((self + 0x564u)) + 0x580u);
        {
            if (self_3 != o1)
            {
                c.putF(self_3, c.f32(o1));
                c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t31 = self_3;
        }
        pObj_2 = c.u32((self + 0x564u));
        {
            c.put8((pObj_2 + 0x2F4u), 0u);
            c.put8((pObj_2 + 0x2F5u), 0x3Cu);
            c.put8((pObj_2 + 0x2F6u), 0u);
            c.put8((pObj_2 + 0x2F7u), 0u);
        }
    }
    else
    {
        self_4 = (c.u32((self + 0x564u)) + 0x580u);
        {
            if (self_4 != o0)
            {
                c.putF(self_4, c.f32(o0));
                c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t32 = self_4;
        }
        pObj_3 = c.u32((self + 0x564u));
        {
            c.put8((pObj_3 + 0x2F4u), 0u);
            c.put8((pObj_3 + 0x2F5u), 0x3Bu);
            c.put8((pObj_3 + 0x2F6u), 0u);
            c.put8((pObj_3 + 0x2F7u), 0u);
        }
        self_5 = (c.u32((self + 0x560u)) + 0x580u);
        {
            if (self_5 != o1)
            {
                c.putF(self_5, c.f32(o1));
                c.putF((self_5 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t33 = self_5;
        }
        pObj_4 = c.u32((self + 0x560u));
        {
            c.put8((pObj_4 + 0x2F4u), 0u);
            c.put8((pObj_4 + 0x2F5u), 0x3Cu);
            c.put8((pObj_4 + 0x2F6u), 0u);
            c.put8((pObj_4 + 0x2F7u), 0u);
        }
    }
    c.put8((self + 0x5A3u), 0u);
    c.put8((self + 0x5A4u), 0u);
    c.put8((self + 0x5A5u), 0u);
    c.put8((self + 0x5A0u), 0u);
    c.put8((self + 0x5A1u), 0u);
    c.put8((self + 0x5A2u), 0u);
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cEmManage::setPairReady (Obj293_OrByte_5A3)
template <class Env>
bool f293718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x5A3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x5A3u))) | static_cast<int32_t>(flag)));
done:
    return c.leave();
}

// cEmManage::clearPairReady (Obj293_ClearBytes_5A0_5A3)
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

// cEmManage::setPairReady2 (Obj293_OrByte_5A4)
template <class Env>
bool f293738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x5A4u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x5A4u))) | static_cast<int32_t>(flag)));
done:
    return c.leave();
}

// cEmManage::setPairFlag (Obj293_OrByte_5A5_1)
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

// cEmManage::entryEm270 (func_00293760)
template <class Env>
bool f293760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    if (pEm == 0x0u)
    {
        goto done;
    }
    switch (c.s32((pEm + 0x564u)))
    {
        case 624:;
        c.put32((self + 0x578u), pEm);
        break;
        case 625:;
        c.put32((self + 0x57Cu), pEm);
        break;
        case 626:;
        c.put32((self + 0x580u), pEm);
        break;
        case 627:;
        c.put32((self + 0x584u), pEm);
        break;
        case 628:;
        c.put32((self + 0x574u), pEm);
        break;
    }
done:
    return c.leave();
}

// cEmManage::startPair270 (func_002937C0)
template <class Env>
bool f2937C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos2
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // to
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // mtx
    [[maybe_unused]] const uint32_t o5 = sp + 0xB0u; // dir
    [[maybe_unused]] const uint32_t o6 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0xD0u; // r
    uint32_t self{};
    uint32_t pEm{};
    uint8_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm2{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t m{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t m_2{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t o_2{};
    uint32_t t13{};
    float ang{};
    float t14{};
    float t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    int32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t self_2{};
    uint32_t t22{};
    uint32_t pObj{};
    uint32_t self_3{};
    uint32_t t23{};
    uint32_t pObj_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    c.call(0x293100u, 0x2937FCu, {I(0x5864F0u)}); // cEmManage::CkPlCatched
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x273EE0u, 0x29380Cu, {I(pEm)}); // cEm00::isPairStartReady
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    if (c.u8(0x5CB010u) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x26F308u, 0x293828u, {I(pEm)}); // cEm00::isPairAttack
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
            pEm2 = c.u32(((self + i * 4u) + 0x574u));
            if (pEm2 == 0x0u)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((pEm2 + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            if (pEm2 == pEm)
            {
                goto cont1;
            }
            c.call(0x273EB8u, 0x29386Cu, {I(pEm2)}); // cEm00::isPairPartnerReady
            t4 = static_cast<int32_t>(c.v0());
            if (t4 == 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u16((pEm2 + 0x640u))) <= static_cast<int32_t>(c.u16((pEm + 0x640u))))
            {
                goto cont1;
            }
            if (flt(0.0f, c.f32((pEm2 + 0x54Cu))))
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u8((pEm2 + 0x2F4u))) != 0)
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u16((pEm2 + 0x3ACu))) & 2316) != 0)
            {
                goto cont1;
            }
            {
                c.putQuad(o0, vf0);
            }
            {
                c.putQuad(o1, vf0);
            }
            {
                c.putQuad(o2, vf0);
            }
            {
                c.putQuad(o3, vf0);
            }
            c.call(0x2DB6B0u, 0x2938D8u, {}); // Getplayer
            t5 = static_cast<uint32_t>(c.v0());
            o = c.u32((t5 + 0xF0u));
            {
                if (o2 != o)
                {
                    c.putF(o2, c.f32(o));
                    c.putF((o2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o + 0x8u)));
                }
                t6 = o2;
            }
            c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 1.0f));
            c.putF(o3, (-2.0f));
            c.putF((o3 + 0x4u), 1.0f);
            c.putF((o3 + 0x8u), 15.0f);
            c.call(0x2DB6B0u, 0x293934u, {}); // Getplayer
            t7 = static_cast<uint32_t>(c.v0());
            m = (t7 + 0x80u);
            {
                c.call(0x30A2B0u, 0x293944u, {I(o3), I(m), I(o3)}); // sceVu0ApplyMatrix
                t8 = o3;
            }
            c.put32(sp, 0x0u);
            c.put32((sp + 0x8u), 0x0u);
            c.put32((sp + 0x10u), 0u);
            c.put32((sp + 0x18u), 0x0u);
            c.put32((sp + 0x20u), 1u);
            c.call(0x131E10u, 0x293984u, {I(o2), I(o3), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
            t9 = static_cast<int32_t>(c.v0());
            if (t9 != 0)
            {
                result = 0;
                goto done;
            }
            c.putF(o0, (-2.0f));
            c.putF((o0 + 0x4u), 1.0f);
            c.putF((o0 + 0x8u), 12.0f);
            switch (c.s32((pEm + 0x564u)))
            {
                case 624:;
                break;
                case 625:;
                c.putF(o0, fadd(c.f32(o0), 1.0f));
                break;
                case 626:;
                c.putF(o0, fadd(c.f32(o0), 2.0f));
                break;
                case 627:;
                c.putF(o0, fadd(c.f32(o0), (-1.0f)));
                break;
                case 628:;
                c.putF(o0, fadd(c.f32(o0), (-2.0f)));
                break;
            }
            c.call(0x2DB6B0u, 0x293A1Cu, {}); // Getplayer
            t10 = static_cast<uint32_t>(c.v0());
            m_2 = (t10 + 0x80u);
            {
                c.call(0x30A2B0u, 0x293A30u, {I(o0), I(m_2), I(o0)}); // sceVu0ApplyMatrix
                t11 = o0;
            }
            c.unset(o4, 0x40u);
            {
                c.putQuad(o5, vf0);
            }
            c.unset(o6, 0x10u);
            c.call(0x2DB6B0u, 0x293A3Cu, {}); // Getplayer
            t12 = static_cast<uint32_t>(c.v0());
            o_2 = c.u32((t12 + 0xF0u));
            {
                {
                    c.putQuad(o7, vf0);
                }
                vf4 = c.quad(o0);
                vf5 = c.quad(o_2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o7, vf4);
                {
                    vf4 = c.quad(o7);
                    c.putQuad(o6, vf4);
                }
            }
            {
                if (o5 != o6)
                {
                    c.putF(o5, c.f32(o6));
                    c.putF((o5 + 0x4u), c.f32((o6 + 0x4u)));
                    c.putF((o5 + 0x8u), c.f32((o6 + 0x8u)));
                }
                t13 = o5;
            }
            c.putF((o5 + 0x4u), 0.0f);
            c.call(0x1F8180u, 0x293A80u, {}, {c.f32(o5), c.f32((o5 + 0x8u))}); // capVu0Atan2
            t14 = c.f0();
            c.call(0x1F7D48u, 0x293A94u, {}, {(fsub(t14, 1.5707964f))}); // Adjust_theta
            t15 = c.f0();
            ang = t15;
            c.call(0x147988u, 0x293AA4u, {I(o4)}, {ang}); // MtxInitRotY
            {
                if (o2 != o0)
                {
                    c.putF(o2, c.f32(o0));
                    c.putF((o2 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t16 = o2;
            }
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 4.0f);
            {
                c.call(0x30A2B0u, 0x293AE4u, {I(o3), I(o4), I(o3)}); // sceVu0ApplyMatrix
                t17 = o3;
            }
            {
                vf4 = c.quad(o3);
                vf5 = c.quad(o0);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o3, vf4);
                t18 = o3;
            }
            c.put32(sp, 0x0u);
            c.put32((sp + 0x8u), 0x0u);
            c.put32((sp + 0x10u), 0u);
            c.put32((sp + 0x18u), 0x0u);
            c.put32((sp + 0x20u), 1u);
            c.call(0x131E10u, 0x293B30u, {I(o2), I(o3), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
            t19 = static_cast<int32_t>(c.v0());
            if (t19 != 0)
            {
                result = 0;
                goto done;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 3.0f);
            {
                c.call(0x30A2B0u, 0x293B58u, {I(o1), I(o4), I(o1)}); // sceVu0ApplyMatrix
                t20 = o1;
            }
            {
                vf4 = c.quad(o1);
                vf5 = c.quad(o0);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o1, vf4);
                t21 = o1;
            }
            self_2 = (pEm + 0x580u);
            {
                if (self_2 != o0)
                {
                    c.putF(self_2, c.f32(o0));
                    c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t22 = self_2;
            }
            pObj = pEm;
            {
                c.put8((pObj + 0x2F4u), 0u);
                c.put8((pObj + 0x2F5u), 0x3Du);
                c.put8((pObj + 0x2F6u), 0u);
                c.put8((pObj + 0x2F7u), 0u);
            }
            c.put32((pEm + 0x6B4u), pEm2);
            c.putF((pEm + 0x1720u), 3e+02f);
            c.putF((pEm + 0x54Cu), 3e+01f);
            self_3 = (pEm2 + 0x580u);
            {
                if (self_3 != o1)
                {
                    c.putF(self_3, c.f32(o1));
                    c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
                }
                t23 = self_3;
            }
            pObj_2 = pEm2;
            {
                c.put8((pObj_2 + 0x2F4u), 0u);
                c.put8((pObj_2 + 0x2F5u), 0x3Eu);
                c.put8((pObj_2 + 0x2F6u), 0u);
                c.put8((pObj_2 + 0x2F7u), 0u);
            }
            c.put32((pEm2 + 0x6B4u), pEm);
            c.putF((pEm2 + 0x1720u), 3e+02f);
            c.putF((pEm2 + 0x54Cu), 3e+01f);
            result = 1;
            goto done;
        }
        cont1:;
        i = i + 1u;
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cEmManage::startGroup270 (func_00293C40)
template <class Env>
bool f293C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // posLeft
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // posRight
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // posLeft2
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // posRight2
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // from
    [[maybe_unused]] const uint32_t o6 = sp + 0x90u; // to
    [[maybe_unused]] const uint32_t o7 = sp + 0xA0u; // mtx
    [[maybe_unused]] const uint32_t o8 = sp + 0xE0u; // dir
    [[maybe_unused]] const uint32_t o9 = sp + 0xF0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x100u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0xF0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x100u; // r
    [[maybe_unused]] const uint32_t o13 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x80u; // a temporary
    uint32_t self{};
    int32_t type{};
    uint8_t t1{};
    int32_t result{};
    uint32_t num{};
    uint32_t i{};
    uint32_t pEm{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    float ang{};
    uint32_t t5{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t m{};
    uint32_t t8{};
    int32_t t9{};
    float t10{};
    uint32_t t11{};
    uint32_t m_2{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t o_2{};
    uint32_t t14{};
    float t15{};
    float t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    int32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t o_3{};
    uint32_t t24{};
    float t25{};
    float t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    int32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    float s{};
    __m128i g36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    float s_2{};
    __m128i g40{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_2{};
    uint32_t t41{};
    uint32_t self_3{};
    uint32_t t42{};
    uint32_t self_4{};
    uint32_t t43{};
    uint32_t self_5{};
    uint32_t t44{};
    uint32_t self_6{};
    uint32_t t45{};
    uint32_t pObj{};
    uint32_t no{};
    uint32_t pFirst{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_7{};
    uint32_t t46{};
    uint32_t pObj_2{};
    uint32_t self_8{};
    uint32_t t47{};
    uint32_t pObj_3{};
    uint32_t self_9{};
    uint32_t t48{};
    uint32_t pObj_4{};
    uint32_t self_10{};
    uint32_t t49{};
    uint32_t pObj_5{};
    uint32_t self_11{};
    uint32_t t50{};
    uint32_t pObj_6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    c.call(0x293100u, 0x293C8Cu, {I(0x5864F0u)}); // cEmManage::CkPlCatched
    t1 = static_cast<uint8_t>(c.v0());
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
    num = 0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32(((self + i * 4u) + 0x574u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            c.call(0x26F308u, 0x293CD8u, {I(pEm)}); // cEm00::isPairAttack
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                result = 0;
                goto done;
            }
            if (static_cast<int32_t>(c.u8((pEm + 0x2F4u))) != 0)
            {
                result = 0;
                goto done;
            }
            if ((static_cast<int32_t>(c.u16((pEm + 0x3ACu))) & 2316) != 0)
            {
                result = 0;
                goto done;
            }
            if (flt(0.0f, c.f32((pEm + 0x54Cu))))
            {
                result = 0;
                goto done;
            }
            c.call(0x26F308u, 0x293D18u, {I(pEm)}); // cEm00::isPairAttack
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                result = 0;
                goto done;
            }
            c.call(0x273EE0u, 0x293D28u, {I(pEm)}); // cEm00::isPairStartReady
            t4 = static_cast<int32_t>(c.v0());
            if (t4 == 0)
            {
                result = 0;
                goto done;
            }
            num = num + 1u;
        }
        cont1:;
        i = i + 1u;
    }
    if (num < 2u)
    {
        result = 0;
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    {
        c.putQuad(o4, vf0);
    }
    {
        c.putQuad(o5, vf0);
    }
    {
        c.putQuad(o6, vf0);
    }
    c.unset(o7, 0x40u);
    {
        c.putQuad(o8, vf0);
    }
    c.call(0x2DB6B0u, 0x293D7Cu, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    o = c.u32((t5 + 0xF0u));
    {
        if (o5 != o)
        {
            c.putF(o5, c.f32(o));
            c.putF((o5 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o5 + 0x8u), c.f32((o + 0x8u)));
        }
        t6 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 1.0f));
    c.putF(o6, (-2.0f));
    c.putF((o6 + 0x4u), 1.0f);
    c.putF((o6 + 0x8u), 15.0f);
    c.call(0x2DB6B0u, 0x293DDCu, {}); // Getplayer
    t7 = static_cast<uint32_t>(c.v0());
    m = (t7 + 0x80u);
    {
        c.call(0x30A2B0u, 0x293DECu, {I(o6), I(m), I(o6)}); // sceVu0ApplyMatrix
        t8 = o6;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x293E28u, {I(o5), I(o6), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t9 = static_cast<int32_t>(c.v0());
    if (t9 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x31D020u, 0x293E38u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o0, (fadd((fmul(t10, 5.0f)), (-2.0f))));
    c.putF((o0 + 0x4u), 1.0f);
    c.putF((o0 + 0x8u), 12.0f);
    c.call(0x2DB6B0u, 0x293E60u, {}); // Getplayer
    t11 = static_cast<uint32_t>(c.v0());
    m_2 = (t11 + 0x80u);
    {
        c.call(0x30A2B0u, 0x293E70u, {I(o0), I(m_2), I(o0)}); // sceVu0ApplyMatrix
        t12 = o0;
    }
    c.unset(o9, 0x10u);
    c.call(0x2DB6B0u, 0x293E78u, {}); // Getplayer
    t13 = static_cast<uint32_t>(c.v0());
    o_2 = c.u32((t13 + 0xF0u));
    {
        {
            c.putQuad(o10, vf0);
        }
        vf4 = c.quad(o0);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o10, vf4);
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
        t14 = o8;
    }
    c.putF((o8 + 0x4u), 0.0f);
    c.call(0x1F8180u, 0x293EC8u, {}, {c.f32(o8), c.f32((o8 + 0x8u))}); // capVu0Atan2
    t15 = c.f0();
    c.call(0x1F7D48u, 0x293ED0u, {}, {(fsub(t15, 1.5707964f))}); // Adjust_theta
    t16 = c.f0();
    ang = t16;
    c.call(0x147988u, 0x293EE0u, {I(o7)}, {ang}); // MtxInitRotY
    {
        if (o5 != o0)
        {
            c.putF(o5, c.f32(o0));
            c.putF((o5 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((o5 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t17 = o5;
    }
    c.putF(o6, 0.0f);
    c.putF((o6 + 0x4u), 0.0f);
    c.putF((o6 + 0x8u), 4.0f);
    {
        c.call(0x30A2B0u, 0x293F20u, {I(o6), I(o7), I(o6)}); // sceVu0ApplyMatrix
        t18 = o6;
    }
    {
        vf4 = c.quad(o6);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o6, vf4);
        t19 = o6;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x293F68u, {I(o5), I(o6), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t20 = static_cast<int32_t>(c.v0());
    if (t20 != 0)
    {
        result = 0;
        goto done;
    }
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 3.0f);
    {
        c.call(0x30A2B0u, 0x293F94u, {I(o1), I(o7), I(o1)}); // sceVu0ApplyMatrix
        t21 = o1;
    }
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t22 = o1;
    }
    c.unset(o11, 0x10u);
    c.call(0x2DB6B0u, 0x293FACu, {}); // Getplayer
    t23 = static_cast<uint32_t>(c.v0());
    o_3 = c.u32((t23 + 0xF0u));
    {
        {
            c.putQuad(o12, vf0);
        }
        vf4 = c.quad(o0);
        vf5 = c.quad(o_3);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o12, vf4);
        {
            vf4 = c.quad(o12);
            c.putQuad(o11, vf4);
        }
    }
    {
        if (o8 != o11)
        {
            c.putF(o8, c.f32(o11));
            c.putF((o8 + 0x4u), c.f32((o11 + 0x4u)));
            c.putF((o8 + 0x8u), c.f32((o11 + 0x8u)));
        }
        t24 = o8;
    }
    c.putF((o8 + 0x4u), 0.0f);
    c.call(0x1F8180u, 0x293FECu, {}, {c.f32(o8), c.f32((o8 + 0x8u))}); // capVu0Atan2
    t25 = c.f0();
    c.call(0x1F7D48u, 0x293FF4u, {}, {(fadd(t25, 1.5707964f))}); // Adjust_theta
    t26 = c.f0();
    ang = t26;
    c.call(0x147988u, 0x294000u, {I(o7)}, {ang}); // MtxInitRotY
    {
        if (o5 != o0)
        {
            c.putF(o5, c.f32(o0));
            c.putF((o5 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((o5 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t27 = o5;
    }
    c.putF(o6, 0.0f);
    c.putF((o6 + 0x4u), 0.0f);
    c.putF((o6 + 0x8u), 4.0f);
    {
        c.call(0x30A2B0u, 0x294038u, {I(o6), I(o7), I(o6)}); // sceVu0ApplyMatrix
        t28 = o6;
    }
    {
        vf4 = c.quad(o6);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o6, vf4);
        t29 = o6;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x294080u, {I(o5), I(o6), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t30 = static_cast<int32_t>(c.v0());
    if (t30 != 0)
    {
        result = 0;
        goto done;
    }
    c.putF(o2, 0.0f);
    c.putF((o2 + 0x4u), 0.0f);
    c.putF((o2 + 0x8u), 3.0f);
    {
        c.call(0x30A2B0u, 0x2940A4u, {I(o2), I(o7), I(o2)}); // sceVu0ApplyMatrix
        t31 = o2;
    }
    {
        vf4 = c.quad(o2);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o2, vf4);
        t32 = o2;
    }
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o14, vf4);
        }
        {
            vf4 = c.quad(o14);
            vf5 = c.quad(o1);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o14, vf4);
            t33 = o14;
        }
        {
            vf4 = c.quad(t33);
            c.putQuad(o13, vf4);
        }
    }
    {
        if (o3 != o13)
        {
            c.putF(o3, c.f32(o13));
            c.putF((o3 + 0x4u), c.f32((o13 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o13 + 0x8u)));
        }
        t34 = o3;
    }
    {
        s = 0.5f;
        {
            vf4 = c.quad(o3);
            g36 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g36));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o3, vf4);
        }
        t35 = o3;
    }
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o16, vf4);
        }
        {
            vf4 = c.quad(o16);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o16, vf4);
            t37 = o16;
        }
        {
            vf4 = c.quad(t37);
            c.putQuad(o15, vf4);
        }
    }
    {
        if (o4 != o15)
        {
            c.putF(o4, c.f32(o15));
            c.putF((o4 + 0x4u), c.f32((o15 + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o15 + 0x8u)));
        }
        t38 = o4;
    }
    {
        s_2 = 0.5f;
        {
            vf4 = c.quad(o4);
            g40 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
            vf5 = hold(_mm_castsi128_ps(g40));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o4, vf4);
        }
        t39 = o4;
    }
    switch (type)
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
                pEm = c.u32(((self + i * 4u) + 0x574u));
                if (pEm == 0x0u)
                {
                    goto cont46;
                }
                if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)
                {
                    goto cont46;
                }
                switch (c.s32((pEm + 0x564u)))
                {
                    case 624:;
                    default:;
                    self_2 = (pEm + 0x580u);
                    {
                        if (self_2 != o1)
                        {
                            c.putF(self_2, c.f32(o1));
                            c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
                            c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
                        }
                        t41 = self_2;
                    }
                    break;
                    case 625:;
                    self_3 = (pEm + 0x580u);
                    {
                        if (self_3 != o2)
                        {
                            c.putF(self_3, c.f32(o2));
                            c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
                            c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
                        }
                        t42 = self_3;
                    }
                    break;
                    case 626:;
                    self_4 = (pEm + 0x580u);
                    {
                        if (self_4 != o3)
                        {
                            c.putF(self_4, c.f32(o3));
                            c.putF((self_4 + 0x4u), c.f32((o3 + 0x4u)));
                            c.putF((self_4 + 0x8u), c.f32((o3 + 0x8u)));
                        }
                        t43 = self_4;
                    }
                    break;
                    case 627:;
                    self_5 = (pEm + 0x580u);
                    {
                        if (self_5 != o4)
                        {
                            c.putF(self_5, c.f32(o4));
                            c.putF((self_5 + 0x4u), c.f32((o4 + 0x4u)));
                            c.putF((self_5 + 0x8u), c.f32((o4 + 0x8u)));
                        }
                        t44 = self_5;
                    }
                    break;
                    case 628:;
                    self_6 = (pEm + 0x580u);
                    {
                        if (self_6 != o0)
                        {
                            c.putF(self_6, c.f32(o0));
                            c.putF((self_6 + 0x4u), c.f32((o0 + 0x4u)));
                            c.putF((self_6 + 0x8u), c.f32((o0 + 0x8u)));
                        }
                        t45 = self_6;
                    }
                    break;
                }
                pObj = pEm;
                {
                    c.put8((pObj + 0x2F4u), 0u);
                    c.put8((pObj + 0x2F5u), 0x3Fu);
                    c.put8((pObj + 0x2F6u), 0u);
                    c.put8((pObj + 0x2F7u), 0u);
                }
                c.putF((pEm + 0x1720u), 3e+02f);
                c.putF((pEm + 0x54Cu), 3.0f);
            }
            cont46:;
            i = i + 1u;
        }
        break;
        case 1:;
        no = 0u;
        pFirst = 0x0u;
        i = 0u;
        once2 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                pEm = c.u32(((self + i * 4u) + 0x574u));
                if (pEm == 0x0u)
                {
                    goto cont53;
                }
                if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)
                {
                    goto cont53;
                }
                c.putF((pEm + 0x54Cu), 3.0f);
                switch (no)
                {
                    case 0u:;
                    default:;
                    self_7 = (pEm + 0x580u);
                    {
                        if (self_7 != o0)
                        {
                            c.putF(self_7, c.f32(o0));
                            c.putF((self_7 + 0x4u), c.f32((o0 + 0x4u)));
                            c.putF((self_7 + 0x8u), c.f32((o0 + 0x8u)));
                        }
                        t46 = self_7;
                    }
                    pFirst = pEm;
                    pObj_2 = pEm;
                    {
                        c.put8((pObj_2 + 0x2F4u), 0u);
                        c.put8((pObj_2 + 0x2F5u), 0x40u);
                        c.put8((pObj_2 + 0x2F6u), 0u);
                        c.put8((pObj_2 + 0x2F7u), 0u);
                    }
                    c.put32((pEm + 0x6B4u), 0x0u);
                    break;
                    case 1u:;
                    self_8 = (pEm + 0x580u);
                    {
                        if (self_8 != o1)
                        {
                            c.putF(self_8, c.f32(o1));
                            c.putF((self_8 + 0x4u), c.f32((o1 + 0x4u)));
                            c.putF((self_8 + 0x8u), c.f32((o1 + 0x8u)));
                        }
                        t47 = self_8;
                    }
                    pObj_3 = pEm;
                    {
                        c.put8((pObj_3 + 0x2F4u), 0u);
                        c.put8((pObj_3 + 0x2F5u), 0x40u);
                        c.put8((pObj_3 + 0x2F6u), 0u);
                        c.put8((pObj_3 + 0x2F7u), 1u);
                    }
                    c.put32((pEm + 0x6B4u), pFirst);
                    break;
                    case 2u:;
                    self_9 = (pEm + 0x580u);
                    {
                        if (self_9 != o2)
                        {
                            c.putF(self_9, c.f32(o2));
                            c.putF((self_9 + 0x4u), c.f32((o2 + 0x4u)));
                            c.putF((self_9 + 0x8u), c.f32((o2 + 0x8u)));
                        }
                        t48 = self_9;
                    }
                    pObj_4 = pEm;
                    {
                        c.put8((pObj_4 + 0x2F4u), 0u);
                        c.put8((pObj_4 + 0x2F5u), 0x40u);
                        c.put8((pObj_4 + 0x2F6u), 0u);
                        c.put8((pObj_4 + 0x2F7u), 2u);
                    }
                    c.put32((pEm + 0x6B4u), pFirst);
                    break;
                    case 3u:;
                    self_10 = (pEm + 0x580u);
                    {
                        if (self_10 != o3)
                        {
                            c.putF(self_10, c.f32(o3));
                            c.putF((self_10 + 0x4u), c.f32((o3 + 0x4u)));
                            c.putF((self_10 + 0x8u), c.f32((o3 + 0x8u)));
                        }
                        t49 = self_10;
                    }
                    pObj_5 = pEm;
                    {
                        c.put8((pObj_5 + 0x2F4u), 0u);
                        c.put8((pObj_5 + 0x2F5u), 0x40u);
                        c.put8((pObj_5 + 0x2F6u), 0u);
                        c.put8((pObj_5 + 0x2F7u), 3u);
                    }
                    c.put32((pEm + 0x6B4u), pFirst);
                    break;
                    case 4u:;
                    self_11 = (pEm + 0x580u);
                    {
                        if (self_11 != o4)
                        {
                            c.putF(self_11, c.f32(o4));
                            c.putF((self_11 + 0x4u), c.f32((o4 + 0x4u)));
                            c.putF((self_11 + 0x8u), c.f32((o4 + 0x8u)));
                        }
                        t50 = self_11;
                    }
                    pObj_6 = pEm;
                    {
                        c.put8((pObj_6 + 0x2F4u), 0u);
                        c.put8((pObj_6 + 0x2F5u), 0x40u);
                        c.put8((pObj_6 + 0x2F6u), 0u);
                        c.put8((pObj_6 + 0x2F7u), 4u);
                    }
                    c.put32((pEm + 0x6B4u), pFirst);
                    break;
                }
                c.put16((pEm + 0x568u), 0);
                if ((no + 1u) == num)
                {
                    c.put16((pEm + 0x568u), 1);
                }
                c.putF((pEm + 0x1720u), 3e+02f);
                no = no + 1u;
            }
            cont53:;
            i = i + 1u;
        }
        break;
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cEmManage::startRow270 (func_00294488)
template <class Env>
bool f294488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos2
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // pos3
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // pos4
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // pos5
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // from
    [[maybe_unused]] const uint32_t o6 = sp + 0x90u; // to
    uint32_t self{};
    uint8_t t1{};
    int32_t result{};
    uint32_t num{};
    uint32_t i{};
    uint32_t pEm{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t m{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t m_2{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t m_3{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t m_4{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t m_5{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t m_6{};
    uint32_t t19{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_2{};
    uint32_t t20{};
    uint32_t self_3{};
    uint32_t t21{};
    uint32_t self_4{};
    uint32_t t22{};
    uint32_t self_5{};
    uint32_t t23{};
    uint32_t self_6{};
    uint32_t t24{};
    uint32_t pObj{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x293100u, 0x2944BCu, {I(0x5864F0u)}); // cEmManage::CkPlCatched
    t1 = static_cast<uint8_t>(c.v0());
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
    num = 0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32(((self + i * 4u) + 0x574u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)
            {
                goto cont1;
            }
            c.call(0x26F308u, 0x294508u, {I(pEm)}); // cEm00::isPairAttack
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                result = 0;
                goto done;
            }
            if (static_cast<int32_t>(c.u8((pEm + 0x2F4u))) != 0)
            {
                result = 0;
                goto done;
            }
            if ((static_cast<int32_t>(c.u16((pEm + 0x3ACu))) & 2316) != 0)
            {
                result = 0;
                goto done;
            }
            if (flt(0.0f, c.f32((pEm + 0x54Cu))))
            {
                result = 0;
                goto done;
            }
            c.call(0x26F308u, 0x294548u, {I(pEm)}); // cEm00::isPairAttack
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                result = 0;
                goto done;
            }
            c.call(0x273EE0u, 0x294558u, {I(pEm)}); // cEm00::isPairStartReady
            t4 = static_cast<int32_t>(c.v0());
            if (t4 == 0)
            {
                result = 0;
                goto done;
            }
            num = num + 1u;
        }
        cont1:;
        i = i + 1u;
    }
    if (num < 2u)
    {
        result = 0;
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    {
        c.putQuad(o4, vf0);
    }
    {
        c.putQuad(o5, vf0);
    }
    {
        c.putQuad(o6, vf0);
    }
    c.call(0x2DB6B0u, 0x2945A8u, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    o = c.u32((t5 + 0xF0u));
    {
        if (o5 != o)
        {
            c.putF(o5, c.f32(o));
            c.putF((o5 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o5 + 0x8u), c.f32((o + 0x8u)));
        }
        t6 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 1.0f));
    c.putF(o6, (-2.0f));
    c.putF((o6 + 0x4u), 1.0f);
    c.putF((o6 + 0x8u), 23.0f);
    c.call(0x2DB6B0u, 0x294604u, {}); // Getplayer
    t7 = static_cast<uint32_t>(c.v0());
    m = (t7 + 0x80u);
    {
        c.call(0x30A2B0u, 0x294614u, {I(o6), I(m), I(o6)}); // sceVu0ApplyMatrix
        t8 = o6;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x294650u, {I(o5), I(o6), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t9 = static_cast<int32_t>(c.v0());
    if (t9 != 0)
    {
        result = 0;
        goto done;
    }
    c.putF(o0, (-2.0f));
    c.putF((o0 + 0x4u), 1.0f);
    c.putF((o0 + 0x8u), 12.0f);
    c.call(0x2DB6B0u, 0x294674u, {}); // Getplayer
    t10 = static_cast<uint32_t>(c.v0());
    m_2 = (t10 + 0x80u);
    {
        c.call(0x30A2B0u, 0x294684u, {I(o0), I(m_2), I(o0)}); // sceVu0ApplyMatrix
        t11 = o0;
    }
    c.putF(o1, (-2.0f));
    c.putF((o1 + 0x4u), 1.0f);
    c.putF((o1 + 0x8u), 14.0f);
    c.call(0x2DB6B0u, 0x29469Cu, {}); // Getplayer
    t12 = static_cast<uint32_t>(c.v0());
    m_3 = (t12 + 0x80u);
    {
        c.call(0x30A2B0u, 0x2946ACu, {I(o1), I(m_3), I(o1)}); // sceVu0ApplyMatrix
        t13 = o1;
    }
    c.putF(o2, (-2.0f));
    c.putF((o2 + 0x4u), 1.0f);
    c.putF((o2 + 0x8u), 16.0f);
    c.call(0x2DB6B0u, 0x2946C4u, {}); // Getplayer
    t14 = static_cast<uint32_t>(c.v0());
    m_4 = (t14 + 0x80u);
    {
        c.call(0x30A2B0u, 0x2946D4u, {I(o2), I(m_4), I(o2)}); // sceVu0ApplyMatrix
        t15 = o2;
    }
    c.putF(o3, (-2.0f));
    c.putF((o3 + 0x4u), 1.0f);
    c.putF((o3 + 0x8u), 18.0f);
    c.call(0x2DB6B0u, 0x2946ECu, {}); // Getplayer
    t16 = static_cast<uint32_t>(c.v0());
    m_5 = (t16 + 0x80u);
    {
        c.call(0x30A2B0u, 0x2946FCu, {I(o3), I(m_5), I(o3)}); // sceVu0ApplyMatrix
        t17 = o3;
    }
    c.putF(o4, (-2.0f));
    c.putF((o4 + 0x4u), 1.0f);
    c.putF((o4 + 0x8u), 2e+01f);
    c.call(0x2DB6B0u, 0x294714u, {}); // Getplayer
    t18 = static_cast<uint32_t>(c.v0());
    m_6 = (t18 + 0x80u);
    {
        c.call(0x30A2B0u, 0x294724u, {I(o4), I(m_6), I(o4)}); // sceVu0ApplyMatrix
        t19 = o4;
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            pEm = c.u32(((self + i * 4u) + 0x574u));
            if (pEm == 0x0u)
            {
                goto cont16;
            }
            if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)
            {
                goto cont16;
            }
            switch (c.s32((pEm + 0x564u)))
            {
                case 624:;
                default:;
                self_2 = (pEm + 0x580u);
                {
                    if (self_2 != o1)
                    {
                        c.putF(self_2, c.f32(o1));
                        c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
                        c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
                    }
                    t20 = self_2;
                }
                break;
                case 625:;
                self_3 = (pEm + 0x580u);
                {
                    if (self_3 != o2)
                    {
                        c.putF(self_3, c.f32(o2));
                        c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
                        c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
                    }
                    t21 = self_3;
                }
                break;
                case 626:;
                self_4 = (pEm + 0x580u);
                {
                    if (self_4 != o3)
                    {
                        c.putF(self_4, c.f32(o3));
                        c.putF((self_4 + 0x4u), c.f32((o3 + 0x4u)));
                        c.putF((self_4 + 0x8u), c.f32((o3 + 0x8u)));
                    }
                    t22 = self_4;
                }
                break;
                case 627:;
                self_5 = (pEm + 0x580u);
                {
                    if (self_5 != o4)
                    {
                        c.putF(self_5, c.f32(o4));
                        c.putF((self_5 + 0x4u), c.f32((o4 + 0x4u)));
                        c.putF((self_5 + 0x8u), c.f32((o4 + 0x8u)));
                    }
                    t23 = self_5;
                }
                break;
                case 628:;
                self_6 = (pEm + 0x580u);
                {
                    if (self_6 != o0)
                    {
                        c.putF(self_6, c.f32(o0));
                        c.putF((self_6 + 0x4u), c.f32((o0 + 0x4u)));
                        c.putF((self_6 + 0x8u), c.f32((o0 + 0x8u)));
                    }
                    t24 = self_6;
                }
                break;
            }
            pObj = pEm;
            {
                c.put8((pObj + 0x2F4u), 0u);
                c.put8((pObj + 0x2F5u), 0x41u);
                c.put8((pObj + 0x2F6u), 0u);
                c.put8((pObj + 0x2F7u), 0u);
            }
            c.putF((pEm + 0x1720u), 3e+02f);
            c.putF((pEm + 0x54Cu), 3.0f);
        }
        cont16:;
        i = i + 1u;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::EntryOmbb (func_00294898)
template <class Env>
bool f294898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pOmbb{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pOmbb = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x5ACu)) == 0x0u)
            {
                c.put32(((self + i * 4u) + 0x5ACu), pOmbb);
                goto done;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cEmManage::GetOmbb (func_002948C8)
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
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::setSuspend (cEmManage_suspendRange)
template <class Env>
bool f2948E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t suspend{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    suspend = static_cast<uint8_t>(c.arg(1));
    pNode = c.u32((self + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            t2 = pEm != 0;
            if (t2 != 0)
            {
                id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
                {
                    t1 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
                }
                t2 = t1 != 0;
            }
            if ((t2 != 0))
            {
                t3 = c.u32((pEm + 0x214u)); // the table of cGameObj
                c.callAt(c.u32((t3 + 0x64u)), 0x294948u, {I(pEm + static_cast<uint32_t>(c.s16((t3 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
done:
    return c.leave();
}

// cEmManage::SetWaitTime (func_00294968)
template <class Env>
bool f294968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    c.putF((self + 0x544u), time);
done:
    return c.leave();
}

// cEmManage::CkWaitTime (func_00294970)
template <class Env>
bool f294970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(flt(0.0f, c.f32((self + 0x544u))));
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::useCount (func_00294998)
template <class Env>
bool f294998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s8((self + 0x53Eu)) != 0)
    {
        c.call(0x2949C8u, 0x2949B4u, {I(self)}); // cEmManage::decCount
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::decCount (func_002949C8)
template <class Env>
bool f2949C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s8((self + 0x53Eu)) != 0)
    {
        c.put8((self + 0x53Eu), static_cast<int8_t>(c.s8((self + 0x53Eu)) - 1));
    }
done:
    return c.leave();
}

// cEmManage::drawLot (TickObj_stepToLimit)
template <class Env>
bool f2949E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    uint8_t n{};
    uint32_t t1{};
    uint32_t t2{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    c.call(0x31CFE0u, 0x294A04u, {}); // irand
    t1 = static_cast<uint32_t>(c.v0());
    n = static_cast<uint8_t>((remainder(t1, num)));
    c.call(0x31CFE0u, 0x294A1Cu, {}); // irand
    t2 = static_cast<uint32_t>(c.v0());
    if ((t2 & 3u) == 0u)
    {
        c.put8((self + 0x53Fu), 0);
    }
    if (static_cast<int32_t>(c.s8((self + 0x53Fu))) >= static_cast<int32_t>(n))
    {
        c.put8((self + 0x53Fu), 0);
        result = 1u;
        goto done;
    }
    c.put8((self + 0x53Fu), static_cast<int8_t>(c.s8((self + 0x53Fu)) + 1));
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::CkEma2AttackWait (func_00294A68)
template <class Env>
bool f294A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.s8((self + 0x540u))) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::CkFarAttackWait (func_00294A78)
template <class Env>
bool f294A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.s8((self + 0x541u))) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cEmManage::callSe (func_00294A88)
template <class Env>
bool f294A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x542u))) == 0)
    {
        c.put16((self + 0x542u), 150);
        c.call(0x2CB8A0u, 0x294ACCu, {I(0x5FEE00u), I(2u), I16(164), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
    }
done:
    return c.leave();
}

// cEmManage::moveBegin (func_00294AD8)
template <class Env>
bool f294AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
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

// ---- ntb/src/cEmSetParam.cpp

// cEmSetParam::roomInit (cEmSetParam_roomInit)
template <class Env>
bool f294B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.call(0x295600u, 0x294B50u, {I(self)}); // cEmSetParam::initSlot
done:
    return c.leave();
}

// cEmSetParam::rewriteDataSet (cEmSetParam_rewriteDataSet)
template <class Env>
bool f294B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    t1 = c.u32(0x5E8658u);
    c.put32(t1, c.u32(t1) & 0x7FFFFFFFu);
    c.call(0x294B98u, 0x294B88u, {I(self), I(data)}); // cEmSetParam::setData
done:
    return c.leave();
}

// cEmSetParam::setData (cEmSetParam_loadSetFile)
template <class Env>
bool f294B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    uint32_t pFile{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    if (!((c.u32(c.u32(0x5E8658u)) & 0x80000000u) != 0))
    {
        if (data == 0x0u)
        {
            result = 0;
            goto done;
        }
        pFile = data;
        c.put32((self + 0x8u), pFile);
        if (c.u32(pFile) != 0x534D45u)
        {
            c.put32((self + 0x8u), 0x0u);
            result = 0;
            goto done;
        }
        if (c.s32((pFile + 0x4u)) == 0)
        {
            c.call(0x2BEDC8u, 0x294C08u, {I(0x5E8658u), I(0u)}); // cRoomSave::setEmNum
            t1 = c.u32(0x5E8658u);
            c.put32(t1, c.u32(t1) | 0x80000000u);
            c.put32((self + 0x8u), 0x0u);
            result = 0;
            goto done;
        }
        self_2 = pFile;
        {
            t2 = (self_2 + 0xCu);
        }
        c.put32((self + 0xCu), t2);
        c.call(0x2BEDE8u, 0x294C34u, {I(0x5E8658u), I(static_cast<uint32_t>(c.s32((pFile + 0x4u)))), I(c.u32((self + 0xCu)))}); // cRoomSave::initEm
        c.call(0x295600u, 0x294C3Cu, {I(self)}); // cEmSetParam::initSlot
        t3 = c.u32(0x5E8658u);
        c.put32(t3, c.u32(t3) | 0x80000000u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEmSetParam::createEm (func_002951B0)
template <class Env>
bool f2951B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // pos
    uint32_t self{};
    uint32_t pSave{};
    uint32_t self_2{};
    uint32_t self_3{};
    int32_t x{};
    float t1{};
    float r{};
    float t2{};
    int32_t x_2{};
    float t3{};
    float r_2{};
    float t4{};
    int32_t x_3{};
    float t5{};
    float r_3{};
    float t6{};
    float t7{};
    float t8{};
    float vz{};
    uint32_t self_4{};
    uint32_t t9{};
    uint32_t result{};
    uint32_t t10{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pSave = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x40u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o0 + 0x31u), 0xFFu);
    }
    c.put32(o0, static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((pSave + 0x12u))), 512))));
    self_3 = pSave;
    {
        x = static_cast<int32_t>(c.s16(self_3));
        {
            t2 = bitsF(static_cast<uint32_t>(x));
            t2 = toFloat(static_cast<int32_t>(bitsOf(t2)));
            r = t2;
            t1 = r;
        }
        t8 = (fmul(t1, 0.05f));
        x_2 = static_cast<int32_t>(c.s16((self_3 + 0x2u)));
        {
            t4 = bitsF(static_cast<uint32_t>(x_2));
            t4 = toFloat(static_cast<int32_t>(bitsOf(t4)));
            r_2 = t4;
            t3 = r_2;
        }
        t7 = (fmul(t3, 0.05f));
        x_3 = static_cast<int32_t>(c.s16((self_3 + 0x4u)));
        {
            t6 = bitsF(static_cast<uint32_t>(x_3));
            t6 = toFloat(static_cast<int32_t>(bitsOf(t6)));
            r_3 = t6;
            t5 = r_3;
        }
        vz = (fmul(t5, 0.05f));
        {
            c.putF(o2, t8);
            c.putF((o2 + 0x4u), t7);
            c.putF((o2 + 0x8u), vz);
            c.putF((o2 + 0xCu), 1.0f);
        }
        {
            vf4 = c.quad(o2);
            c.putQuad(o1, vf4);
        }
    }
    self_4 = (o0 + 0x10u);
    {
        if (self_4 != o1)
        {
            c.putF(self_4, c.f32(o1));
            c.putF((self_4 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t9 = self_4;
    }
    c.putF((o0 + 0x20u), (fmul(toFloat(static_cast<int32_t>(c.s16((pSave + 0x6u)))), 0.017453292f)));
    c.put32((o0 + 0x28u), (add(static_cast<int32_t>(c.u8((pSave + 0x11u))), 512)));
    c.put32((o0 + 0x24u), c.u32((pSave + 0x8u)));
    c.put32((o0 + 0x2Cu), c.s32((pSave + 0xCu)));
    c.put8((o0 + 0x30u), c.u8((pSave + 0x10u)));
    c.put8((o0 + 0x31u), c.u8((pSave + 0x13u)));
    c.call(0x2905D0u, 0x2952C0u, {I(0x5864F0u), I(o0), I(0), I(0x0u)}); // cEmManage::EntryEm
    t10 = static_cast<uint32_t>(c.v0());
    result = t10;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cEmSetParam::setEm (cEmSetParam_setEm)
template <class Env>
bool f2952D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    int32_t result{};
    uint32_t pSave{};
    uint32_t t1{};
    uint32_t self_2{};
    uint8_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    if (!((c.u32(c.u32(0x5E8658u)) & 0x80000000u) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2BEF60u, 0x29530Cu, {I(0x5E8658u), I(static_cast<uint32_t>(no))}); // cRoomSave::searchEm
    t1 = static_cast<uint32_t>(c.v0());
    pSave = t1;
    if (pSave == 0x0u)
    {
        result = 0;
        goto done;
    }
    self_2 = pSave;
    {
        t2 = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self_2 + 0x14u))) != 1);
    }
    t4 = !(t2 != 0);
    if (t4 == 0)
    {
        c.call(0x290868u, 0x295334u, {I(0x5864F0u), I8(c.u8((pSave + 0x13u)))}); // cEmManage::GetEm
        t3 = static_cast<uint32_t>(c.v0());
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32((pSave + 0x8u)) & 0x80000000u) != 0)
    {
        c.put32((pSave + 0x8u), c.u32((pSave + 0x8u)) & 0x7FFFFFFFu);
    }
    c.call(0x2951B0u, 0x295368u, {I(self), I(pSave)}); // cEmSetParam::createEm
    t5 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t5);
done:
    c.returnI(result);
    return c.leave();
}

// cEmSetParam::updateSetDataPos (cEmSetParam_updateSetDataPos)
template <class Env>
bool f295380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t pos{};
    uint32_t pSave{};
    uint32_t t1{};
    float x{};
    int32_t t2{};
    int32_t r{};
    float t3{};
    int32_t t4{};
    float x_2{};
    int32_t t5{};
    int32_t r_2{};
    float t6{};
    int32_t t7{};
    float x_3{};
    int32_t t8{};
    int32_t r_3{};
    float t9{};
    int32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BEF60u, 0x29539Cu, {I(0x5E8658u), I(no)}); // cRoomSave::searchEm
    t1 = static_cast<uint32_t>(c.v0());
    pSave = t1;
    if (pSave != 0)
    {
        x = (fmul(c.f32(pos), 2e+01f));
        {
            t3 = x;
            t3 = bitsF(static_cast<uint32_t>(toInt(t3)));
            t4 = static_cast<int32_t>(bitsOf(t3));
            x = t3;
            r = t4;
            t2 = r;
        }
        c.put16(pSave, static_cast<int16_t>(t2));
        x_2 = (fmul(c.f32((pos + 0x4u)), 2e+01f));
        {
            t6 = x_2;
            t6 = bitsF(static_cast<uint32_t>(toInt(t6)));
            t7 = static_cast<int32_t>(bitsOf(t6));
            x_2 = t6;
            r_2 = t7;
            t5 = r_2;
        }
        c.put16((pSave + 0x2u), static_cast<int16_t>(t5));
        x_3 = (fmul(c.f32((pos + 0x8u)), 2e+01f));
        {
            t9 = x_3;
            t9 = bitsF(static_cast<uint32_t>(toInt(t9)));
            t10 = static_cast<int32_t>(bitsOf(t9));
            x_3 = t9;
            r_3 = t10;
            t8 = r_3;
        }
        c.put16((pSave + 0x4u), static_cast<int16_t>(t8));
    }
done:
    return c.leave();
}

// cEmSetParam::updateSetDataRot (cEmSetParam_updateSetDataRot)
template <class Env>
bool f295400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    float angY{};
    uint32_t pSave{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    angY = c.argF(0);
    c.call(0x2BEF60u, 0x29541Cu, {I(0x5E8658u), I(no)}); // cRoomSave::searchEm
    t1 = static_cast<uint32_t>(c.v0());
    pSave = t1;
    if (pSave != 0)
    {
        c.put16((pSave + 0x6u), static_cast<int16_t>(toInt((fmul(angY, 57.295776f)))));
    }
done:
    return c.leave();
}

// cEmSetParam::updateSetDataAppPattern (cEmSetParam_updateSetDataAppPattern)
template <class Env>
bool f295458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint8_t pattern{};
    uint32_t pSave{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    pattern = static_cast<uint8_t>(c.arg(2));
    c.call(0x2BEF60u, 0x295474u, {I(0x5E8658u), I(no)}); // cRoomSave::searchEm
    t1 = static_cast<uint32_t>(c.v0());
    pSave = t1;
    if (pSave != 0)
    {
        c.put8((pSave + 0x10u), pattern);
    }
done:
    return c.leave();
}

// cEmSetParam::updateSetDataFlag (cEmSetParam_updateSetDataFlag)
template <class Env>
bool f295498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t pSave{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BEF60u, 0x2954B4u, {I(0x5E8658u), I(no)}); // cRoomSave::searchEm
    t1 = static_cast<uint32_t>(c.v0());
    pSave = t1;
    if (pSave != 0)
    {
        c.put32((pSave + 0x8u), flag);
    }
done:
    return c.leave();
}

// cEmSetParam::updateSetDataHp (cEmSetParam_updateSetDataVital)
template <class Env>
bool f2954D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    int32_t hp{};
    uint32_t pSave{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    hp = static_cast<int32_t>(c.arg(2));
    c.call(0x2BEF60u, 0x2954ECu, {I(0x5E8658u), I(no)}); // cRoomSave::searchEm
    t1 = static_cast<uint32_t>(c.v0());
    pSave = t1;
    if (pSave != 0)
    {
        if (hp > 0)
        {
            c.put16((pSave + 0x16u), static_cast<int16_t>(hp));
        }
        else
        {
            c.put16((pSave + 0x16u), 0);
        }
    }
done:
    return c.leave();
}

// cEmSetParam::getSetDataPos (cEmSetParam_getSetDataPos)
template <class Env>
bool f295510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t value{};
    uint32_t self{};
    uint32_t no{};
    uint32_t pSave{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t x{};
    float t2{};
    float r{};
    float t3{};
    int32_t x_2{};
    float t4{};
    float r_2{};
    float t5{};
    int32_t x_3{};
    float t6{};
    float r_3{};
    float t7{};
    float t8{};
    float t9{};
    float vz{};
    uint32_t self_3{};
    uint32_t self_4{};
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BEF60u, 0x295530u, {I(0x5E8658u), I(no)}); // cRoomSave::searchEm
    t1 = static_cast<uint32_t>(c.v0());
    pSave = t1;
    if (pSave != 0)
    {
        self_2 = pSave;
        {
            x = static_cast<int32_t>(c.s16(self_2));
            {
                t3 = bitsF(static_cast<uint32_t>(x));
                t3 = toFloat(static_cast<int32_t>(bitsOf(t3)));
                r = t3;
                t2 = r;
            }
            t9 = (fmul(t2, 0.05f));
            x_2 = static_cast<int32_t>(c.s16((self_2 + 0x2u)));
            {
                t5 = bitsF(static_cast<uint32_t>(x_2));
                t5 = toFloat(static_cast<int32_t>(bitsOf(t5)));
                r_2 = t5;
                t4 = r_2;
            }
            t8 = (fmul(t4, 0.05f));
            x_3 = static_cast<int32_t>(c.s16((self_2 + 0x4u)));
            {
                t7 = bitsF(static_cast<uint32_t>(x_3));
                t7 = toFloat(static_cast<int32_t>(bitsOf(t7)));
                r_3 = t7;
                t6 = r_3;
            }
            vz = (fmul(t6, 0.05f));
            {
                c.putF(o0, t9);
                c.putF((o0 + 0x4u), t8);
                c.putF((o0 + 0x8u), vz);
                c.putF((o0 + 0xCu), 1.0f);
            }
            self_3 = value;
            {
                vf4 = c.quad(o0);
                c.putQuad(self_3, vf4);
            }
        }
        goto done;
    }
    self_4 = value;
    {
        vf4 = c.quad(0x747B00u);
        c.putQuad(self_4, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cEmSetParam::stopEmSet1Time (cEmSetParam_stopEmSet1Time)
template <class Env>
bool f2955F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(self, 1u);
done:
    return c.leave();
}

// cEmSetParam::initSlot (cEmSetParam_resetRoom)
template <class Env>
bool f295600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((!((c.u32(0x747A24u) & 0x1000000u) != 0)) && (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) != 1)))
    {
        c.call(0x3A52F0u, 0x295648u, {I((self + 0x10u)), I(0), I(0x30u)}); // memset
        c.put32((self + 0x4u), 0xFFFF);
    }
done:
    return c.leave();
}

// cEmSetParam::getFreeSlot (func_00295660)
template <class Env>
bool f295660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((self + i * 24u) + 0x23u))) == 0)
            {
                result = ((self + i * 24u) + 0x10u);
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmSetParam::saveHp (cEmSetParam_storeVital)
template <class Env>
bool f2956A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    uint32_t no{};
    int32_t hp{};
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.u16((pEm + 0x640u)));
    if (no < 0x40u)
    {
        hp = static_cast<int32_t>(c.s16((pEm + 0x54Au)));
        if (hp > 0)
        {
            c.call(0x2954D0u, 0x2956D0u, {I(self), I(no), I(hp)}); // cEmSetParam::updateSetDataHp
        }
        else
        {
            c.call(0x2954D0u, 0x2956E0u, {I(self), I(no), I(1)}); // cEmSetParam::updateSetDataHp
        }
    }
done:
    return c.leave();
}

// cEmSetParam::keepEm (func_002956F0)
template <class Env>
bool f2956F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t pSave{};
    uint32_t t3{};
    uint32_t pSet{};
    int32_t id_2{};
    int32_t kind{};
    uint32_t pPos{};
    uint32_t t4{};
    uint32_t t5{};
    float x{};
    int32_t t6{};
    int32_t r{};
    float t7{};
    int32_t t8{};
    float x_2{};
    int32_t t9{};
    int32_t r_2{};
    float t10{};
    int32_t t11{};
    float x_3{};
    int32_t t12{};
    int32_t r_3{};
    float t13{};
    int32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    int32_t hp{};
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) == 1)
    {
        goto done;
    }
    t2 = pEm == 0x0u;
    if (t2 == 0)
    {
        id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
        {
            t1 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
        }
        t2 = !(t1 != 0);
    }
    if (((t2 != 0) || (static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0)))
    {
        goto done;
    }
    if (((static_cast<int32_t>(c.u16((pEm + 0x2FEu))) != 544) && (static_cast<int32_t>(c.u16((pEm + 0x2FEu))) != 547)))
    {
        goto done;
    }
    c.call(0x295660u, 0x29576Cu, {I(self)}); // cEmSetParam::getFreeSlot
    t3 = static_cast<uint32_t>(c.v0());
    pSave = t3;
    if (pSave == 0x0u)
    {
        goto done;
    }
    pSet = (pEm + 0x1620u);
    id_2 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
    c.put8((pSave + 0x12u), static_cast<uint8_t>((sub(id_2, 512))));
    kind = c.s32((pEm + 0x564u));
    c.put8((pSave + 0x11u), static_cast<uint8_t>((sub(kind, 512))));
    c.put32((pSave + 0x8u), c.u32((pSet + 0x24u)));
    c.put32((pSave + 0xCu), c.s32((pSet + 0x2Cu)));
    c.put8((pSave + 0x10u), 0x1Eu);
    t4 = c.u32((pEm + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t4 + 0x84u)), 0x2957B4u, {I(pEm + static_cast<uint32_t>(c.s16((t4 + 0x80u))))}); // getPos__8cGameObj
    t5 = static_cast<uint32_t>(c.v0());
    pPos = t5;
    x = (fmul(c.f32(pPos), 2e+01f));
    {
        t7 = x;
        t7 = bitsF(static_cast<uint32_t>(toInt(t7)));
        t8 = static_cast<int32_t>(bitsOf(t7));
        x = t7;
        r = t8;
        t6 = r;
    }
    c.put16(pSave, static_cast<int16_t>(t6));
    x_2 = (fmul(c.f32((pPos + 0x4u)), 2e+01f));
    {
        t10 = x_2;
        t10 = bitsF(static_cast<uint32_t>(toInt(t10)));
        t11 = static_cast<int32_t>(bitsOf(t10));
        x_2 = t10;
        r_2 = t11;
        t9 = r_2;
    }
    c.put16((pSave + 0x2u), static_cast<int16_t>(t9));
    x_3 = (fmul(c.f32((pPos + 0x8u)), 2e+01f));
    {
        t13 = x_3;
        t13 = bitsF(static_cast<uint32_t>(toInt(t13)));
        t14 = static_cast<int32_t>(bitsOf(t13));
        x_3 = t13;
        r_3 = t14;
        t12 = r_3;
    }
    c.put16((pSave + 0x4u), static_cast<int16_t>(t12));
    t15 = c.u32((pEm + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t15 + 0x8Cu)), 0x295810u, {I(pEm + static_cast<uint32_t>(c.s16((t15 + 0x88u))))}); // getRot__8cGameObj
    t16 = static_cast<uint32_t>(c.v0());
    c.put16((pSave + 0x6u), static_cast<int16_t>(toInt((fmul(c.f32((t16 + 0x4u)), 57.295776f)))));
    hp = static_cast<int32_t>(c.s16((pEm + 0x54Au)));
    if (hp > 0)
    {
        c.put16((pSave + 0x16u), static_cast<int16_t>(hp));
    }
    else
    {
        c.put16((pSave + 0x16u), 0);
    }
    c.put8((pSave + 0x13u), 0xFFu);
done:
    return c.leave();
}

// cEmSetParam::setKeptEm (UpdateSlotCurValues_295860)
template <class Env>
bool f295860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    int32_t num{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pSave{};
    uint32_t pEm{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t hp{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) == 1)
    {
        result = 0u;
        goto done;
    }
    num = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pSave = ((self + i * 24u) + 0x10u);
            if (c.u8((pSave + 0x13u)) != 0)
            {
                c.call(0x2951B0u, 0x2958BCu, {I(self), I(pSave)}); // cEmSetParam::createEm
                t1 = static_cast<uint32_t>(c.v0());
                pEm = t1;
                self_2 = pEm;
                hp = static_cast<int32_t>(c.s16((pSave + 0x16u)));
                {
                    if (hp >= static_cast<int32_t>(c.s16((self_2 + 0x548u))))
                    {
                        c.put16((self_2 + 0x54Au), c.s16((self_2 + 0x548u)));
                    }
                    else
                    {
                        c.put16((self_2 + 0x54Au), static_cast<int16_t>(hp));
                    }
                }
                num = add(num, 1);
                c.put32((self + 0x4u), (add(static_cast<int32_t>(c.u8((pSave + 0x12u))), 512)));
                c.put8((pSave + 0x13u), 0u);
            }
        }
        i = i + 1u;
    }
    result = static_cast<uint8_t>(num != 0);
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

// ---- ntb/src/cEmWrap.cpp

// cEmWrap::searchEm (FindResolveActor_295978)
template <class Env>
bool f295978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x290868u, 0x295998u, {I(0x5864F0u), I8(c.u8(self))}); // cEmManage::GetEm
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x4u), t1);
    result = static_cast<uint8_t>(c.u32((self + 0x4u)) != 0x0u);
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::setPos (cEmWrap_setPos_2959B0)
template <class Env>
bool f2959B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x295978u, 0x2959CCu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        t2 = c.u32((self + 0x4u));
        t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t3 + 0x74u)), 0x2959ECu, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(pos)}); // setPos__8cGameObjRC4cVec
        c.call(0x149EB8u, 0x2959F4u, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
    }
done:
    return c.leave();
}

// cEmWrap::setPos (cEmWrap_setPos_295A08)
template <class Env>
bool f295A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    float angY{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t pos_2{};
    float angY_2{};
    uint32_t t2{};
    float vy{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    angY = c.argF(0);
    c.call(0x295978u, 0x295A30u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        self_2 = c.u32((self + 0x4u));
        pos_2 = pos;
        angY_2 = angY;
        {
            t2 = c.u32((self_2 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t2 + 0x74u)), 0x295A50u, {I(self_2 + static_cast<uint32_t>(c.s16((t2 + 0x70u)))), I(pos_2)}); // setPos__8cGameObjRC4cVec
            vy = angY_2;
            {
                c.putF(o0, 0.0f);
                c.putF((o0 + 0x4u), vy);
                c.putF((o0 + 0x8u), 0.0f);
                c.putF((o0 + 0xCu), 1.0f);
            }
            t3 = c.u32((self_2 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t3 + 0x7Cu)), 0x295A80u, {I(self_2 + static_cast<uint32_t>(c.s16((t3 + 0x78u)))), I(o0)}); // setRot__8cGameObjRC4cVec
        }
        c.call(0x149EB8u, 0x295A88u, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
    }
done:
    return c.leave();
}

// cEmWrap::getPos (cEmWrap_getPos)
template <class Env>
bool f295AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295ACCu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0x747B00u;
        goto done;
    }
    result = c.u32((c.u32((self + 0x4u)) + 0xF0u));
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::getRot (cEmWrap_getRot)
template <class Env>
bool f295AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295B0Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0x747B00u;
        goto done;
    }
    result = (c.u32((self + 0x4u)) + 0x100u);
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::release (cEmWrap_release)
template <class Env>
bool f295B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295B4Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (((!(t1 != 0)) || (c.u32((self + 0x4u)) == 0x0u)))
    {
        result = 0;
        goto done;
    }
    c.call(0x290770u, 0x295B70u, {I(0x5864F0u), I(c.u32((self + 0x4u)))}); // cEmManage::ReleaseEm
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::setMutekiTimer (cEmWrap_setMutekiTimer)
template <class Env>
bool f295B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    c.call(0x295978u, 0x295B9Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.putF((c.u32((self + 0x4u)) + 0x54Cu), time);
    }
done:
    return c.leave();
}

// cEmWrap::setSuspend (cEmWrap_setSuspend)
template <class Env>
bool f295BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.call(0x295978u, 0x295BDCu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        t2 = c.u32((self + 0x4u));
        t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t3 + 0x64u)), 0x295BFCu, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x60u)))), I8(on)}); // setSuspend__8cGameObjb
    }
done:
    return c.leave();
}

// cEmWrap::setLockOff (cEmWrap_setLockOff)
template <class Env>
bool f295C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.call(0x295978u, 0x295C2Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A5678u, 0x295C44u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x276090u, 0x295C58u, {I(c.u32((self + 0x4u))), I8(on)}); // cEm00::setLockOff
        }
    }
done:
    return c.leave();
}

// cEmWrap::setDead (cEmWrap_setDead)
template <class Env>
bool f295C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295C84u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x28FB08u, 0x295C94u, {I(c.u32((self + 0x4u)))}); // cEmBase::setDeadFlag
    }
done:
    return c.leave();
}

// cEmWrap::isDead (cEmWrap_isDead)
template <class Env>
bool f295CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t result{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295CBCu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 1u;
        goto done;
    }
    c.call(0x28FB38u, 0x295CCCu, {I(c.u32((self + 0x4u)))}); // cEmBase::checkDeadFlag
    t2 = static_cast<uint8_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::StartAction (cEmWrap_StartAction)
template <class Env>
bool f295CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295CFCu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        t2 = c.u32((self + 0x4u));
        t3 = c.u32((t2 + 0x214u)); // the table of cEmBase
        c.callAt(c.u32((t3 + 0xDCu)), 0x295D1Cu, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0xD8u))))}); // StartAction__7cEmBase
    }
done:
    return c.leave();
}

// cEmWrap::SetVital (cEmWrap_SetVital)
template <class Env>
bool f295D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t vital{};
    uint8_t t1{};
    uint32_t self_2{};
    int32_t hp{};
    self = static_cast<uint32_t>(c.arg(0));
    vital = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x295D4Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        self_2 = c.u32((self + 0x4u));
        hp = vital;
        {
            if (hp >= static_cast<int32_t>(c.s16((self_2 + 0x548u))))
            {
                c.put16((self_2 + 0x54Au), c.s16((self_2 + 0x548u)));
            }
            else
            {
                c.put16((self_2 + 0x54Au), static_cast<int16_t>(hp));
            }
        }
    }
done:
    return c.leave();
}

// cEmWrap::SetVitalMax (cEmWrap_SetVitalMax)
template <class Env>
bool f295D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t vital{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    vital = static_cast<int32_t>(c.arg(1));
    c.call(0x295978u, 0x295DA4u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.put16((c.u32((self + 0x4u)) + 0x548u), static_cast<int16_t>(vital));
    }
done:
    return c.leave();
}

// cEmWrap::GetVital (cEmWrap_GetVital)
template <class Env>
bool f295DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295DDCu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s16((c.u32((self + 0x4u)) + 0x54Au)));
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::GetVitalMax (cEmWrap_GetVitalMax)
template <class Env>
bool f295E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295E14u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s16((c.u32((self + 0x4u)) + 0x548u)));
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::setDropItem (cEmWrap_setDropItem)
template <class Env>
bool f295E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x295978u, 0x295E54u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((c.u32((self + 0x4u)) + 0x560u), static_cast<int32_t>(id));
    }
done:
    return c.leave();
}

// cEmWrap::setScrCollEnable (cEmWrap_setScrCollEnable)
template <class Env>
bool f295E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint8_t t1{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.call(0x295978u, 0x295E94u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        if (static_cast<int32_t>(on) == 1)
        {
            flag = (c.u32((self + 0x4u)) + 0x5A0u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 2)))));
            }
        }
        else
        {
            flag_2 = (c.u32((self + 0x4u)) + 0x5A0u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
            }
        }
    }
done:
    return c.leave();
}

// cEmWrap::SetRaderType (cEmWrap_SetRaderType)
template <class Env>
bool f295EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int8_t type{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int8_t>(c.arg(1));
    c.call(0x295978u, 0x295F00u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((c.u32((self + 0x4u)) + 0x531u), type);
    }
done:
    return c.leave();
}

// cEmWrap::CkActive (cEmWrap_CkActive)
template <class Env>
bool f295F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint8_t result{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x295F3Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    t3 = !(t1 != 0);
    if (t3 == 0)
    {
        c.call(0x3A5678u, 0x295F54u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        result = 0u;
        goto done;
    }
    c.call(0x26ECC0u, 0x295F6Cu, {I(c.u32((self + 0x4u)))}); // cEm00::CkActive
    t4 = static_cast<uint8_t>(c.v0());
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::setGoto (cEmWrap_setGoto)
template <class Env>
bool f295F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t type{};
    uint32_t isStart{};
    float time{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    type = static_cast<uint32_t>(c.arg(2));
    isStart = static_cast<uint32_t>(c.arg(3));
    time = c.argF(0);
    c.call(0x295978u, 0x295FB4u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (((t1 != 0) && (static_cast<int32_t>(c.s16((c.u32((self + 0x4u)) + 0x54Au))) > 0)))
    {
        c.call(0x3A5678u, 0x295FD8u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x26E988u, 0x295FF8u, {I(c.u32((self + 0x4u))), I(pos), I(type), I(isStart)}, {time}); // cEm00::setGoto
        }
    }
done:
    return c.leave();
}

// cEmWrap::ckGoto (cEmWrap_ckGoto)
template <class Env>
bool f296018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x29602Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    t3 = !(t1 != 0);
    if (t3 == 0)
    {
        c.call(0x3A5678u, 0x296044u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x26EA28u, 0x29605Cu, {I(c.u32((self + 0x4u)))}); // cEm00::ckGoto
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEmWrap::SetKeepPos (cEmWrap_SetKeepPos)
template <class Env>
bool f296070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x295978u, 0x29608Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A5678u, 0x2960A4u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x26E7A8u, 0x2960B8u, {I(c.u32((self + 0x4u))), I(pos)}); // cEm00::SetKeepPos
        }
    }
done:
    return c.leave();
}

// cEmWrap::SetKeepLength (cEmWrap_SetKeepLength)
template <class Env>
bool f2960D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float length{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    length = c.argF(0);
    c.call(0x295978u, 0x2960ECu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A5678u, 0x296104u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x26E7A0u, 0x296118u, {I(c.u32((self + 0x4u)))}, {length}); // cEm00::SetKeepLength
        }
    }
done:
    return c.leave();
}

// cEmWrap::clearNoMove (cEmWrap_clearNoMove)
template <class Env>
bool f296130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x296144u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A5678u, 0x296160u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x2736F8u, 0x296170u, {I(c.u32((self + 0x4u)))}); // cEm00::clearNoMove
        }
    }
done:
    return c.leave();
}

// cEmWrap::StartEscape (cEmWrap_StartEscape)
template <class Env>
bool f296180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x295978u, 0x296194u, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A5678u, 0x2961B0u, {I(0x44A878u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x289028u, 0x2961C0u, {I(c.u32((self + 0x4u)))}); // cEma2::StartEscape
        }
    }
done:
    return c.leave();
}

// cEmWrap::SetEscPos (cEmWrap_SetEscPos)
template <class Env>
bool f2961D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x295978u, 0x2961ECu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A5678u, 0x296204u, {I(0x44A878u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x289038u, 0x296218u, {I(c.u32((self + 0x4u))), I(pos)}); // cEma2::SetEscPos
        }
    }
done:
    return c.leave();
}

// cEmWrap::setAlphaMode (cEmWrap_setAlphaMode)
template <class Env>
bool f296230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.call(0x295978u, 0x29624Cu, {I(self)}); // cEmWrap::searchEm
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A5678u, 0x296264u, {I(0x44A870u), I(c.u32((c.u32((self + 0x4u)) + 0x4ACu)))}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x273D28u, 0x296278u, {I(c.u32((self + 0x4u))), I8(on)}); // cEm00::setAlphaMode
            if (!(on != 0))
            {
                c.put16((c.u32((self + 0x4u)) + 0x2AEu), 0x1770);
            }
            else
            {
                c.put16((c.u32((self + 0x4u)) + 0x2AEu), 600);
            }
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cEvent.cpp

// getFileNo (func_002962A8)
template <class Env>
bool f2962A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    int32_t result{};
    no = static_cast<int32_t>(c.arg(0));
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::systemInit (ResetObjectState_2962B0)
template <class Env>
bool f2962B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F9FF0u, 0x2962CCu, {I(0x569B70u)}); // cCoreSave::getEventReserve
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x38u), t1);
    c.call(0x297660u, 0x2962D8u, {I(self)}); // cEvent::initWork
    c.put8((self + 0x34u), 0u);
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// cEvent::release (cEvent_freeData)
template <class Env>
bool f2962F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t p{};
    uint32_t t2{};
    uint32_t p_2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.s32((self + 0x8u)) & static_cast<int32_t>(0x80u)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x2BE8B0u, 0x29631Cu, {I(0x5E8640u), I(2u)}); // cRelSys::unlinkNoFree
    }
    if (c.u32((self + 0x10u)) != 0)
    {
        p = c.u32((self + 0x10u));
        {
            p_2 = p;
            {
                t3 = (p_2 - 0x20u);
            }
            t2 = c.u32(t3);
        }
        c.call(0x2A9680u, 0x296330u, {I(t2), I(c.u32((self + 0x10u)))}); // cHeap::free
    }
    c.put32((self + 0x10u), 0x0u);
    c.call(0x297660u, 0x29633Cu, {I(self)}); // cEvent::initWork
done:
    return c.leave();
}

// cEvent::roomInit (func_00296350)
template <class Env>
bool f296350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x297660u, 0x296360u, {I(self)}); // cEvent::initWork
done:
    return c.leave();
}

// cEvent::playStart (cEvent_playStart)
template <class Env>
bool f296458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x2975F8u, 0x29646Cu, {I(self), I(no)}); // cEvent::initEnv
    {
        c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 29))));
    }
    c.put8((self + 0x34u), 0u);
    c.put32((self + 0x8u), c.s32((self + 0x8u)) | 1);
    c.call(0x2DB6B0u, 0x296494u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    self_2 = (self + 0x20u);
    o = c.u32((pPl + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t2 = self_2;
    }
    c.putF((self + 0x30u), c.f32((pPl + 0x104u)));
    c.putF((pPl + 0x54Cu), 6e+01f);
    {
        c.put8((self + 0x4u), static_cast<int8_t>(0));
        c.put8((self + 0x5u), 0);
        c.put8((self + 0x6u), 0u);
        c.put8((self + 0x7u), 0u);
    }
    {
        t3 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(8u)) != 0);
    }
    if (t3 != 0)
    {
        c.call(0x307208u, 0x296518u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0xFF000000u), I(0u)}); // classFADE::start
    }
done:
    return c.leave();
}

// cEvent::moveFadeOut (cEvent_updateStart)
template <class Env>
bool f2965F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x5u))))
    {
        case 0:;
        c.call(0x296738u, 0x29662Cu, {I(self)}); // cEvent::startFadeOut
        c.put8((self + 0x5u), static_cast<int8_t>(c.s8((self + 0x5u)) + 1));
        case 1:;
        c.call(0x2967B0u, 0x296640u, {I(self)}); // cEvent::isEndFadeOut
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            {
                c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 25))));
            }
            c.call(0x308A38u, 0x29666Cu, {I(0x747B20u)}); // HideModelMgr::ResetHiddenModels
            c.call(0x308D40u, 0x296674u, {I(0x747B20u)}); // HideModelMgr::ClearHiddenModelList
            {
                c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 21))));
            }
            c.call(0x2C5068u, 0x296694u, {I(c.u32(0x3C2F84u)), I8(1u)}); // cScenario::setOmSuspend
            {
                c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 29)))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 28)))));
            }
            {
                c.put32(0x747A84u, c.u32(0x747A84u) | static_cast<uint32_t>((shl(1, 24))));
            }
            {
                c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 26)))));
            }
            c.call(0x307208u, 0x2966F4u, {I(0x747470u), I(0u), I(8u), I(0u), I(0xFF000000u), I(0xFF000000u), I(0u)}); // classFADE::start
            c.call(0x2B65B0u, 0x296700u, {I(c.u32(0x3C2558u))}); // cNowLoading::executeTask
            {
                c.put8((self + 0x4u), static_cast<int8_t>(1));
                c.put8((self + 0x5u), 0);
                c.put8((self + 0x6u), 0u);
                c.put8((self + 0x7u), 0u);
            }
            result = 1;
            goto done;
        }
        break;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::startFadeOut (cEvent_startPlayFade)
template <class Env>
bool f296738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u32(0x747A2Cu)) < 0)
    {
        goto done;
    }
    {
        t1 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(2u)) != 0);
    }
    if (t1 != 0)
    {
        goto done;
    }
    {
        t2 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(4u)) != 0);
    }
    if (t2 != 0)
    {
        goto done;
    }
    {
        t3 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(8u)) != 0);
    }
    if (t3 != 0)
    {
        goto done;
    }
    c.call(0x307208u, 0x2967A0u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE::start
done:
    return c.leave();
}

// cEvent::isEndFadeOut (cEvent_isScreenBusy)
template <class Env>
bool f2967B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint8_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u32(0x747A2Cu)) < 0)
    {
        result = 0;
        goto done;
    }
    {
        t1 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(2u)) != 0);
    }
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    {
        t2 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(4u)) != 0);
    }
    if (t2 != 0)
    {
        result = 1;
        c.loop();
        goto done;
    }
    {
        t3 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(8u)) != 0);
    }
    if (t3 != 0)
    {
        result = 1;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
    }
    result = static_cast<int32_t>(t4);
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::moveRelease (func_00296818)
template <class Env>
bool f296818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t result{};
    uint8_t t3{};
    uint32_t pHolder{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x296838u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x12C418u, 0x296840u, {I(t1)}); // pl00::reset
    {
        t2 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(1u)) != 0);
    }
    if (t2 != 0)
    {
        {
            c.put8((self + 0x4u), static_cast<int8_t>(2));
            c.put8((self + 0x5u), 0);
            c.put8((self + 0x6u), 0u);
            c.put8((self + 0x7u), 0u);
        }
        result = 1;
        goto done;
    }
    switch (static_cast<int32_t>(c.s8((self + 0x5u))))
    {
        case 0:;
        c.call(0x2908C0u, 0x296894u, {I(0x5864F0u)}); // cEmManage::ReleaseEmAll
        c.put8((self + 0x5u), static_cast<int8_t>(c.s8((self + 0x5u)) + 1));
        break;
        case 6:;
        {
            t3 = static_cast<uint8_t>((c.s32(0x586B34u) & static_cast<int32_t>(0x400u)) != 0);
        }
        if (t3 != 0)
        {
            {
                c.put8((self + 0x4u), static_cast<int8_t>(2));
                c.put8((self + 0x5u), 0);
                c.put8((self + 0x6u), 0u);
                c.put8((self + 0x7u), 0u);
            }
            result = 1;
            goto done;
        }
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 7:;
        c.put8((self + 0x5u), static_cast<int8_t>(c.s8((self + 0x5u)) + 1));
        break;
        case 8:;
        c.call(0x1FEF30u, 0x2968D4u, {I(0x5864E0u)}); // cDataManager::clear
        pHolder = c.u32(0x5864E8u);
        i = c.s32(0x5864E4u);
        if (pHolder != 0)
        {
            once0 = 0u;
            for (;;)
            {
                t4 = i;
                i = sub(t4, 1);
                if (!(t4 != 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x1FF028u, 0x29690Cu, {I((pHolder + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::systemInit
                }
            }
        }
        {
            c.put8((self + 0x4u), static_cast<int8_t>(2));
            c.put8((self + 0x5u), 0);
            c.put8((self + 0x6u), 0u);
            c.put8((self + 0x7u), 0u);
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::movePlay (UpdateSequenceState_296C28)
template <class Env>
bool f296C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x5u))))
    {
        case 0:;
        c.call(0x296CA8u, 0x296C5Cu, {I(self)}); // cEvent::movePlayInit
        c.put8((self + 0x5u), static_cast<int8_t>(c.s8((self + 0x5u)) + 1));
        case 1:;
        c.call(0x296DD8u, 0x296C70u, {I(self)}); // cEvent::movePlayMain
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x296EF0u, 0x296C80u, {I(self)}); // cEvent::movePlayQuit
            {
                c.put8((self + 0x4u), static_cast<int8_t>(4));
                c.put8((self + 0x5u), 0);
                c.put8((self + 0x6u), 0u);
                c.put8((self + 0x7u), 0u);
            }
            result = 1;
            goto done;
        }
        break;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::startLoadRel (LoadResourceEntry_297378)
template <class Env>
bool f297378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.s32((self + 0x8u)) & static_cast<int32_t>(0x80u)) != 0);
    }
    if (!(t1 != 0))
    {
        c.unset(o0, 0x40u);
        {
            if ((c.u32(0x747A30u) & 0x400u) != 0)
            {
                c.call(0x3A6C58u, 0x2973C0u, {I(o0), I(0x44A920u), I(0x44A940u)}); // sprintf
            }
            else
            {
                c.call(0x3A6C58u, 0x2973E0u, {I(o0), I(0x44A958u), I(0x44A940u)}); // sprintf
            }
        }
        c.put32((self + 0x10u), 0x0u);
        c.call(0x200CB0u, 0x297410u, {I(0x583F20u), I(o0), I((self + 0x10u)), I(c.u32(0x3C3CF0u)), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0xCu), t3);
    }
done:
    return c.leave();
}

// cEvent::isEndLoadRel (cEvent_isLoadEnd)
template <class Env>
bool f297428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x201098u, 0x297440u, {I(0x583F20u), I(c.u32((self + 0xCu)))}); // cDvd::Check
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 == 0));
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::linkRel (LoadDisplayText_297450)
template <class Env>
bool f297450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.s32((self + 0x8u)) & static_cast<int32_t>(0x80u)) != 0);
    }
    if (!(t1 != 0))
    {
        c.unset(o0, 0x40u);
        {
            if ((c.u32(0x747A30u) & 0x400u) != 0)
            {
                c.call(0x3A6C58u, 0x297498u, {I(o0), I(0x44A920u), I(0x44A940u)}); // sprintf
            }
            else
            {
                c.call(0x3A6C58u, 0x2974B8u, {I(o0), I(0x44A958u), I(0x44A940u)}); // sprintf
            }
        }
        if (c.u32((self + 0x10u)) != 0)
        {
            c.call(0x2BE890u, 0x2974D4u, {I(0x5E8640u), I(c.u32((self + 0x10u))), I(o0), I(2u)}); // cRelSys::linkNoAlloc
            c.put32((self + 0x8u), c.s32((self + 0x8u)) | 128);
        }
    }
done:
    return c.leave();
}

// cEvent::unlinkRel (ClearDisplayText_2974F0)
template <class Env>
bool f2974F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.s32((self + 0x8u)) & static_cast<int32_t>(0x80u)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x2BE8B0u, 0x29751Cu, {I(0x5E8640u), I(2u)}); // cRelSys::unlinkNoFree
        c.put32((self + 0x8u), c.s32((self + 0x8u)) & (-129));
    }
done:
    return c.leave();
}

// cEvent::startLoadData (cEvent_startLoadText)
template <class Env>
bool f297540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x20u);
    c.call(0x297B80u, 0x297560u, {I(self)}); // cEvent::getEventNo
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x3A6C58u, 0x297570u, {I(o0), I(0x44A960u), I(t1)}); // sprintf
    c.put32((self + 0x14u), 0x0u);
    c.call(0x200CB0u, 0x2975A0u, {I(0x583F20u), I(o0), I((self + 0x14u)), I(c.u32(0x3C3CF0u)), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xCu), t3);
    if (c.u32((self + 0x14u)) != 0)
    {
        c.put32((self + 0x8u), c.s32((self + 0x8u)) | 256);
    }
done:
    return c.leave();
}

// cEvent::isEndLoadData (cEvent_isLoadEndAfterCut)
template <class Env>
bool f2975D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x201098u, 0x2975E8u, {I(0x583F20u), I(c.u32((self + 0xCu)))}); // cDvd::Check
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 == 0));
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::initEnv (cEvent_initEnv)
template <class Env>
bool f2975F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    {
        t1 = static_cast<uint8_t>((c.s32((self + 0x8u)) & static_cast<int32_t>(2u)) != 0);
    }
    if (!(t1 != 0))
    {
        c.call(0x297660u, 0x297628u, {I(self)}); // cEvent::initWork
        c.put32((self + 0x18u), no);
        c.call(0x299320u, 0x29763Cu, {I(0x586B30u), I(no)}); // cEventConfig::setEventNo
        c.put32((self + 0x8u), c.s32((self + 0x8u)) | 2);
    }
done:
    return c.leave();
}

// cEvent::initWork (func_00297660)
template <class Env>
bool f297660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x4u), 0);
    c.put8((self + 0x5u), 0);
    c.put8((self + 0x6u), 0u);
    c.put8((self + 0x7u), 0u);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0x18u), 0);
    c.put32((self + 0x14u), 0x0u);
done:
    return c.leave();
}

// cEvent::getEventNo (func_00297B80)
template <class Env>
bool f297B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x18u));
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::isPlaying (cEvent__isPlaying)
template <class Env>
bool f297C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32(0x747A84u) & 0x20000000u) != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.s8((self + 0x4u))) == 3));
done:
    c.returnI(result);
    return c.leave();
}

// cEvent::setBgmInitFunc (func_00297C80)
template <class Env>
bool f297C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    c.put32(self, func);
done:
    return c.leave();
}

// cEvent::setMessNo (func_00297C88)
template <class Env>
bool f297C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    c.put16((self + 0x3Cu), no);
    c.put32((self + 0x8u), c.s32((self + 0x8u)) | 512);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqVertex>::setSeq (func_00297CA0)
template <class Env>
bool f297CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqVertex>::setSeqTable (func_00297CB0)
template <class Env>
bool f297CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297CA0u, 0x297CC8u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqVertex>::setSeq
    }
    else
    {
        c.call(0x297CA0u, 0x297CDCu, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqVertex>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqEffect>::setSeq (func_00297CE8)
template <class Env>
bool f297CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqEffect>::setSeqTable (func_00297CF8)
template <class Env>
bool f297CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297CE8u, 0x297D10u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqEffect>::setSeq
    }
    else
    {
        c.call(0x297CE8u, 0x297D24u, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqEffect>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqScrLight>::setSeq (func_00297D30)
template <class Env>
bool f297D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqScrLight>::setSeqTable (func_00297D40)
template <class Env>
bool f297D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297D30u, 0x297D58u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqScrLight>::setSeq
    }
    else
    {
        c.call(0x297D30u, 0x297D6Cu, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqScrLight>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqObjLight>::setSeq (func_00297D78)
template <class Env>
bool f297D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqObjLight>::setSeqTable (func_00297D88)
template <class Env>
bool f297D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297D78u, 0x297DA0u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqObjLight>::setSeq
    }
    else
    {
        c.call(0x297D78u, 0x297DB4u, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqObjLight>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqFilter>::setSeq (func_00297DC0)
template <class Env>
bool f297DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqFilter>::setSeqTable (func_00297DD0)
template <class Env>
bool f297DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297DC0u, 0x297DE8u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqFilter>::setSeq
    }
    else
    {
        c.call(0x297DC0u, 0x297DFCu, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqFilter>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqSe>::setSeq (func_00297E08)
template <class Env>
bool f297E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqSe>::setSeqTable (func_00297E18)
template <class Env>
bool f297E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297E08u, 0x297E30u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqSe>::setSeq
    }
    else
    {
        c.call(0x297E08u, 0x297E44u, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqSe>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqBgm>::setSeq (func_00297E50)
template <class Env>
bool f297E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqBgm>::setSeqTable (func_00297E60)
template <class Env>
bool f297E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297E50u, 0x297E78u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqBgm>::setSeq
    }
    else
    {
        c.call(0x297E50u, 0x297E8Cu, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqBgm>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqScrLayer>::setSeq (func_00297E98)
template <class Env>
bool f297E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqScrLayer>::setSeqTable (func_00297EA8)
template <class Env>
bool f297EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297E98u, 0x297EC0u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqScrLayer>::setSeq
    }
    else
    {
        c.call(0x297E98u, 0x297ED4u, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqScrLayer>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqVib>::setSeq (func_00297EE0)
template <class Env>
bool f297EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqVib>::setSeqTable (func_00297EF0)
template <class Env>
bool f297EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297EE0u, 0x297F08u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqVib>::setSeq
    }
    else
    {
        c.call(0x297EE0u, 0x297F1Cu, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqVib>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqWait>::setSeq (func_00297F28)
template <class Env>
bool f297F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqWait>::setSeqTable (func_00297F38)
template <class Env>
bool f297F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297F28u, 0x297F50u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqWait>::setSeq
    }
    else
    {
        c.call(0x297F28u, 0x297F64u, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqWait>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqFade>::setSeq (func_00297F70)
template <class Env>
bool f297F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqFade>::setSeqTable (func_00297F80)
template <class Env>
bool f297F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297F70u, 0x297F98u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqFade>::setSeq
    }
    else
    {
        c.call(0x297F70u, 0x297FACu, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqFade>::setSeq
    }
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqAdditionalLight>::setSeq (func_00297FB8)
template <class Env>
bool f297FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pSeq = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x10u), pSeq);
    c.put32((self + 0x14u), num);
done:
    return c.leave();
}

// cEventSeqPlayer<cEventSeqAdditionalLight>::setSeqTable (func_00297FC8)
template <class Env>
bool f297FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    pTable = static_cast<uint32_t>(c.arg(1));
    if (pTable != 0)
    {
        c.call(0x297FB8u, 0x297FE0u, {I(self), I((pTable + 0x10u)), I(c.s32((pTable + 0x4u)))}); // cEventSeqPlayer<cEventSeqAdditionalLight>::setSeq
    }
    else
    {
        c.call(0x297FB8u, 0x297FF4u, {I(self), I(0x0u), I(0)}); // cEventSeqPlayer<cEventSeqAdditionalLight>::setSeq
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

// ---- ntb/src/cEvent.cpp

// cEventEnv::flagCk (func_00298028)
template <class Env>
bool f298028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    result = static_cast<uint8_t>((c.s32((self + 0x28u)) & static_cast<int32_t>(a)) != 0);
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

// ---- ntb/src/ev_hand1.cpp

// event01Init (Forward297B40_298060)
template <class Env>
bool f298060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x29807Cu, {I(0x586AF0u), I(0x298088u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event01MoveObj (func_00298088)
template <class Env>
bool f298088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    uint16_t id{};
    int32_t costume{};
    uint8_t t1{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        id = c.u16((pObj + 0x2FEu));
        c.call(0x1FC0A8u, 0x2980B0u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
        t1 = static_cast<uint8_t>(c.v0());
        costume = static_cast<int32_t>(t1);
        if (((static_cast<int32_t>(id) == 1639) && (costume != 0)))
        {
            c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 2u);
        }
    }
done:
    return c.leave();
}

// event02Init (Forward297B40_2980E8)
template <class Env>
bool f2980E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x298104u, {I(0x586AF0u), I(0x298110u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event02MoveObj (CostumeObj_applyPartMeshes)
template <class Env>
bool f298110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 1541:;
            if (cut >= 16)
            {
                c.call(0x14A338u, 0x298164u, {I(pObj), I(0x44A9B0u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298178u, {I(pObj), I(0x44A9B8u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
            case 1543:;
            if (cut >= 16)
            {
                c.call(0x14A338u, 0x29819Cu, {I(pObj), I(0x44A9B0u), I8(0u)}); // cModel::setMeshDisplay
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/ev_hand2.cpp

// event03Init (Forward297B40_2981B0)
template <class Env>
bool f2981B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x2981CCu, {I(0x586AF0u), I(0x2981D8u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event03MoveObj (CostumeObj_applyTailPartMeshes)
template <class Env>
bool f2981D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 1541:;
            if (cut >= 18)
            {
                c.call(0x14A338u, 0x29822Cu, {I(pObj), I(0x44A9D0u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298240u, {I(pObj), I(0x44A9D8u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
            case 1543:;
            if (cut >= 18)
            {
                c.call(0x14A338u, 0x298264u, {I(pObj), I(0x44A9D0u), I8(0u)}); // cModel::setMeshDisplay
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/ev_hand3.cpp

// event21Init (Forward297B40_298278)
template <class Env>
bool f298278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x298294u, {I(0x586AF0u), I(0x2982A0u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event21MoveObj (SetCostumeFlagIfMatch_2982A0)
template <class Env>
bool f2982A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    uint16_t id{};
    int32_t costume{};
    uint8_t t1{};
    uint8_t costume_2{};
    uint8_t t2{};
    int32_t t3{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        id = c.u16((pObj + 0x2FEu));
        c.call(0x1FC0A8u, 0x2982C8u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
        t1 = static_cast<uint8_t>(c.v0());
        costume = static_cast<int32_t>(t1);
        t3 = static_cast<int32_t>(id) == 1539;
        if (t3 != 0)
        {
            costume_2 = static_cast<uint8_t>(costume);
            {
                t2 = static_cast<uint8_t>(((static_cast<int32_t>(costume_2) == 4) || (static_cast<int32_t>(costume_2) == 5)));
            }
            t3 = t2 != 0;
        }
        if ((t3 != 0))
        {
            c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 2u);
        }
    }
done:
    return c.leave();
}

// event32Init (Forward297B20_298310)
template <class Env>
bool f298310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B20u, 0x29832Cu, {I(0x586AF0u), I(0x298338u)}); // cEvent::setExtraPlayMove
done:
    return c.leave();
}

// event32Move (ScrollCallback_hideLayers)
template <class Env>
bool f298338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cut{};
    float frame{};
    cut = static_cast<int32_t>(c.arg(0));
    frame = c.argF(0);
    if ((feq(frame, 0.0f) && ((cut == 0) || (cut == 4))))
    {
        c.call(0x2DB2B0u, 0x29836Cu, {I(0x1Eu), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x298378u, {I(0x1Fu), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// event33Init (RegisterCostumeHookPair)
template <class Env>
bool f298388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B20u, 0x2983ACu, {I(0x586AF0u), I(0x2983D0u)}); // cEvent::setExtraPlayMove
    c.call(0x297B40u, 0x2983BCu, {I(0x586AF0u), I(0x298460u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event33Move (ScrollLayer_hideAtEnd)
template <class Env>
bool f2983D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cut{};
    float frame{};
    cut = static_cast<int32_t>(c.arg(0));
    frame = c.argF(0);
    switch (cut)
    {
        case 0:;
        if (feq(frame, 0.0f))
        {
            c.call(0x2DB2B0u, 0x298410u, {I(0x1Eu), I8(0u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x29841Cu, {I(0x1Fu), I8(0u)}); // displayScrollLayer
        }
        break;
        case 13:;
        if (feq(frame, 101.0f))
        {
            c.call(0x2DB2B0u, 0x298448u, {I(0x1Eu), I8(0u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x298454u, {I(0x1Fu), I8(0u)}); // displayScrollLayer
        }
        break;
    }
done:
    return c.leave();
}

// event33MoveObj (func_00298460)
template <class Env>
bool f298460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 1536:;
            c.call(0x14A338u, 0x2984D0u, {I(pObj), I(0x44AA10u), I8(1u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x2984E8u, {I(pObj), I(0x44AA18u), I8(1u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x298500u, {I(pObj), I(0x44AA20u), I8(0u)}); // cModel::setMeshDisplay
            if (cut >= 11)
            {
                c.call(0x14A338u, 0x29851Cu, {I(pObj), I(0x44AA10u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x29852Cu, {I(pObj), I(0x44AA18u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x29853Cu, {I(pObj), I(0x44AA20u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298550u, {I(pObj), I(0x44AA28u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2986B8u, {I(pObj), I(0x44AA30u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
            case 1538:;
            c.call(0x14A338u, 0x298578u, {I(pObj), I(0x44AA10u), I8(1u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x298590u, {I(pObj), I(0x44AA20u), I8(0u)}); // cModel::setMeshDisplay
            if (cut >= 11)
            {
                c.call(0x14A338u, 0x2985ACu, {I(pObj), I(0x44AA10u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2985BCu, {I(pObj), I(0x44AA20u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2985D0u, {I(pObj), I(0x44AA28u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2986B8u, {I(pObj), I(0x44AA30u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
            case 1573:;
            if (cut < 2)
            {
                c.call(0x14A338u, 0x2985FCu, {I(pObj), I(0x44AA28u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298614u, {I(pObj), I(0x44AA30u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x29862Cu, {I(pObj), I(0x44AA38u), I8(0u)}); // cModel::setMeshDisplay
            }
            else
            {
                c.call(0x14A338u, 0x298648u, {I(pObj), I(0x44AA28u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298660u, {I(pObj), I(0x44AA30u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298678u, {I(pObj), I(0x44AA38u), I8(0u)}); // cModel::setMeshDisplay
            }
            if (cut >= 8)
            {
                c.call(0x14A338u, 0x298698u, {I(pObj), I(0x44AA28u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2986A8u, {I(pObj), I(0x44AA30u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2986B8u, {I(pObj), I(0x44AA38u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
            case 1574:;
            c.call(0x14A338u, 0x2986D4u, {I(pObj), I(0x44AA40u), I8(0u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x2986E8u, {I(pObj), I(0x44AA48u), I8(0u)}); // cModel::setMeshDisplay
            break;
            case 1575:;
            if (cut < 2)
            {
                c.call(0x14A338u, 0x29870Cu, {I(pObj), I(0x44AA28u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298724u, {I(pObj), I(0x44AA30u), I8(1u)}); // cModel::setMeshDisplay
            }
            else
            {
                c.call(0x14A338u, 0x298740u, {I(pObj), I(0x44AA28u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298758u, {I(pObj), I(0x44AA30u), I8(0u)}); // cModel::setMeshDisplay
            }
            if (cut >= 8)
            {
                c.call(0x14A338u, 0x298778u, {I(pObj), I(0x44AA28u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298788u, {I(pObj), I(0x44AA30u), I8(0u)}); // cModel::setMeshDisplay
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/ev_hand4.cpp

// event34Init (RegisterScrollLayerHooks)
template <class Env>
bool f2987B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B20u, 0x2987D4u, {I(0x586AF0u), I(0x2987F8u)}); // cEvent::setExtraPlayMove
    c.call(0x297B40u, 0x2987E4u, {I(0x586AF0u), I(0x2988A8u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event34Move (func_002987F8)
template <class Env>
bool f2987F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cut{};
    float frame{};
    int32_t t1{};
    cut = static_cast<int32_t>(c.arg(0));
    frame = c.argF(0);
    if (feq(frame, 0.0f))
    {
        switch (cut)
        {
            case 0:;
            case 14:;
            case 23:;
            c.call(0x2DB2B0u, 0x298840u, {I(0x1Eu), I8(0u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x29884Cu, {I(0x1Fu), I8(0u)}); // displayScrollLayer
            break;
            case 13:;
            case 22:;
            c.call(0x1FC740u, 0x298860u, {I(0x569B70u)}); // cCoreSave::GetOliviaCostumeNo
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                c.call(0x2DB2B0u, 0x298870u, {I(0x1Eu), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x29887Cu, {I(0x1Fu), I8(1u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x29888Cu, {I(0x1Eu), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x298898u, {I(0x1Fu), I8(0u)}); // displayScrollLayer
            }
            break;
        }
    }
done:
    return c.leave();
}

// event34MoveObj (func_002988A8)
template <class Env>
bool f2988A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 1536:;
            if (cut < 13)
            {
                c.call(0x14A338u, 0x298910u, {I(pObj), I(0x44AB60u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x29895Cu, {I(pObj), I(0x44AB68u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298970u, {I(pObj), I(0x44AB70u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298984u, {I(pObj), I(0x44AB78u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298998u, {I(pObj), I(0x44AB80u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2989ACu, {I(pObj), I(0x44AB88u), I8(0u)}); // cModel::setMeshDisplay
            }
            else
            {
                c.call(0x14A338u, 0x298930u, {I(pObj), I(0x44AB60u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2989C4u, {I(pObj), I(0x44AB68u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2989D8u, {I(pObj), I(0x44AB70u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2989ECu, {I(pObj), I(0x44AB78u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298A00u, {I(pObj), I(0x44AB80u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298A14u, {I(pObj), I(0x44AB88u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
            case 1538:;
            if (cut < 13)
            {
                c.call(0x14A338u, 0x29895Cu, {I(pObj), I(0x44AB60u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298970u, {I(pObj), I(0x44AB70u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298984u, {I(pObj), I(0x44AB78u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298998u, {I(pObj), I(0x44AB80u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2989ACu, {I(pObj), I(0x44AB88u), I8(0u)}); // cModel::setMeshDisplay
            }
            else
            {
                c.call(0x14A338u, 0x2989C4u, {I(pObj), I(0x44AB60u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2989D8u, {I(pObj), I(0x44AB70u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x2989ECu, {I(pObj), I(0x44AB78u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298A00u, {I(pObj), I(0x44AB80u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298A14u, {I(pObj), I(0x44AB88u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
            case 1574:;
            c.call(0x14A338u, 0x298A2Cu, {I(pObj), I(0x44AB90u), I8(0u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x298A40u, {I(pObj), I(0x44AB98u), I8(0u)}); // cModel::setMeshDisplay
            break;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/ev_hand5.cpp

// event4cInit (Forward297B40_298A50)
template <class Env>
bool f298A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x298A6Cu, {I(0x586AF0u), I(0x298A78u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event4cMoveObj (cModel_setBossMeshesB)
template <class Env>
bool f298A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 1573:;
            c.call(0x14A338u, 0x298ADCu, {I(pObj), I(0x44ABB0u), I8(1u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x298AF4u, {I(pObj), I(0x44ABB8u), I8(0u)}); // cModel::setMeshDisplay
            if ((((cut >= 6) && (cut <= 8)) && (!((cut == 8) && fle(17.0f, frame)))))
            {
                c.call(0x14A338u, 0x298B38u, {I(pObj), I(0x44ABB0u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298B48u, {I(pObj), I(0x44ABB8u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
            case 1575:;
            c.call(0x14A338u, 0x298B64u, {I(pObj), I(0x44ABB0u), I8(1u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x298B7Cu, {I(pObj), I(0x44ABB8u), I8(0u)}); // cModel::setMeshDisplay
            if ((((cut >= 6) && (cut <= 8)) && (!((cut == 8) && fle(17.0f, frame)))))
            {
                c.call(0x14A338u, 0x298BC0u, {I(pObj), I(0x44ABB0u), I8(0u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x298BD0u, {I(pObj), I(0x44ABB8u), I8(1u)}); // cModel::setMeshDisplay
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/ev_handcart.cpp

// event5eInit (Forward297B20_298BF0)
template <class Env>
bool f298BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B20u, 0x298C0Cu, {I(0x586AF0u), I(0x298C18u)}); // cEvent::setExtraPlayMove
done:
    return c.leave();
}

// event5eMove (func_00298C18)
template <class Env>
bool f298C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cut{};
    float frame{};
    cut = static_cast<int32_t>(c.arg(0));
    frame = c.argF(0);
    if (cut == 3)
    {
        c.call(0x2DB2B0u, 0x298C34u, {I(0x16u), I8(0u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x298C48u, {I(0x16u), I8(1u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// event60Init (func_00298C58)
template <class Env>
bool f298C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pCart{};
    uint32_t t1{};
    uint32_t name{};
    uint64_t t2{};
    uint64_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    {
        name = 0x44ABE0u;
        {
            id = UINT64_C(0x0);
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(((i < 8) && (c.s8((name + static_cast<uint32_t>(i))) != 0)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    id = id | (static_cast<uint64_t>(c.s8((name + static_cast<uint32_t>(i)))) << (static_cast<uint32_t>((mul(i, 8))) & 63u));
                }
                i = add(i, 1);
            }
            t2 = id;
        }
        c.call(0x14FD98u, 0x298CB8u, {I(0x754C58u), I(t2)}); // cObjBaseArray::SearchOM
        t3 = static_cast<uint32_t>(c.v0());
    }
    pCart = t3;
    if (pCart != 0)
    {
        c.put32((pCart + 0x250u), c.u32((pCart + 0x250u)) | 2u);
    }
    c.call(0x297B60u, 0x298CE0u, {I(0x586AF0u), I(0x298CF0u)}); // cEvent::setExtraPlayQuit
done:
    return c.leave();
}

// event60Quit (func_00298CF0)
template <class Env>
bool f298CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cut{};
    uint32_t pCart{};
    uint32_t t1{};
    uint32_t name{};
    uint64_t t2{};
    uint64_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    cut = static_cast<int32_t>(c.arg(0));
    {
        name = 0x44ABE0u;
        {
            id = UINT64_C(0x0);
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(((i < 8) && (c.s8((name + static_cast<uint32_t>(i))) != 0)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    id = id | (static_cast<uint64_t>(c.s8((name + static_cast<uint32_t>(i)))) << (static_cast<uint32_t>((mul(i, 8))) & 63u));
                }
                i = add(i, 1);
            }
            t2 = id;
        }
        c.call(0x14FD98u, 0x298D50u, {I(0x754C58u), I(t2)}); // cObjBaseArray::SearchOM
        t3 = static_cast<uint32_t>(c.v0());
    }
    pCart = t3;
    if (pCart != 0)
    {
        c.put32((pCart + 0x250u), c.u32((pCart + 0x250u)) & 0xFFFFFFFDu);
    }
done:
    return c.leave();
}

// ---- ntb/src/ev61.cpp

// SetEv61HumanAlive (SetEv61HumanAlive)
template <class Env>
bool f298D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t alive0{};
    uint8_t alive1{};
    uint8_t alive2{};
    alive0 = static_cast<uint8_t>(c.arg(0));
    alive1 = static_cast<uint8_t>(c.arg(1));
    alive2 = static_cast<uint8_t>(c.arg(2));
    c.put8(0x3C0548u, alive0);
    c.put8(0x3C0549u, alive1);
    c.put8(0x3C054Au, alive2);
    c.call(0x297C80u, 0x298DA8u, {I(0x586AF0u), I(0x298DB8u)}); // cEvent::setBgmInitFunc
done:
    return c.leave();
}

// event61BgmInit (EventBgm_startByStageCount)
template <class Env>
bool f298DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    num = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u8((0x3C0548u + static_cast<uint32_t>(i))) != 0)
            {
                num = add(num, 1);
            }
        }
        i = add(i, 1);
    }
    switch (num)
    {
        case 1:;
        c.call(0x297C88u, 0x298E34u, {I(0x586AF0u), I16(0x1001u)}); // cEvent::setMessNo
        c.call(0x2D2D98u, 0x298E44u, {I(0x5FEE00u), I(1)}); // cSnd::GetBgmData
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x2D0220u, 0x298E88u, {I(t1), I(1), I(0x44AC00u)}); // cBgmData::Load
        break;
        case 2:;
        c.call(0x297C88u, 0x298E64u, {I(0x586AF0u), I16(0x1002u)}); // cEvent::setMessNo
        c.call(0x2D2D98u, 0x298E74u, {I(0x5FEE00u), I(1)}); // cSnd::GetBgmData
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x2D0220u, 0x298E88u, {I(t2), I(1), I(0x44AC08u)}); // cBgmData::Load
        break;
        case 3:;
        c.call(0x297C88u, 0x298EA0u, {I(0x586AF0u), I16(0x1003u)}); // cEvent::setMessNo
        c.call(0x2D2D98u, 0x298EB0u, {I(0x5FEE00u), I(1)}); // cSnd::GetBgmData
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x2D0220u, 0x298EC4u, {I(t3), I(1), I(0x44AC10u)}); // cBgmData::Load
        break;
    }
done:
    return c.leave();
}

// event61Init (Forward297B40_298ED0)
template <class Env>
bool f298ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x298EECu, {I(0x586AF0u), I(0x298EF8u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event61MoveObj (func_00298EF8)
template <class Env>
bool f298EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        switch (c.gap(static_cast<int32_t>(c.u16((pObj + 0x2FEu))), {674, 675, 678, 986}, {4, 6, 8}))
        {
            case 986:;
            if (!(c.u8((0x3C0548u + no)) != 0))
            {
                c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x8002u);
            }
            break;
            case 674:;
            if (!(c.u8(0x3C0548u) != 0))
            {
                c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x8002u);
            }
            break;
            case 675:;
            if (!(c.u8(0x3C0549u) != 0))
            {
                c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x8002u);
            }
            break;
            case 678:;
            if (!(c.u8(0x3C054Au) != 0))
            {
                c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x8002u);
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/ev_tu06.cpp

// event7bInit (func_00298F88)
template <class Env>
bool f298F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t name{};
    uint64_t t2{};
    uint64_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t name_2{};
    uint64_t t5{};
    uint64_t id_2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t6{};
    {
        name = 0x44AC28u;
        {
            id = UINT64_C(0x0);
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(((i < 8) && (c.s8((name + static_cast<uint32_t>(i))) != 0)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    id = id | (static_cast<uint64_t>(c.s8((name + static_cast<uint32_t>(i)))) << (static_cast<uint32_t>((mul(i, 8))) & 63u));
                }
                i = add(i, 1);
            }
            t2 = id;
        }
        c.call(0x14FD98u, 0x298FF8u, {I(0x754C58u), I(t2)}); // cObjBaseArray::SearchOM
        t3 = static_cast<uint32_t>(c.v0());
    }
    pObj = t3;
    if (pObj != 0)
    {
        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 2u);
    }
    {
        name_2 = 0x44AC30u;
        {
            id_2 = UINT64_C(0x0);
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(((i_2 < 8) && (c.s8((name_2 + static_cast<uint32_t>(i_2))) != 0)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    id_2 = id_2 | (static_cast<uint64_t>(c.s8((name_2 + static_cast<uint32_t>(i_2)))) << (static_cast<uint32_t>((mul(i_2, 8))) & 63u));
                }
                i_2 = add(i_2, 1);
            }
            t5 = id_2;
        }
        c.call(0x14FD98u, 0x299060u, {I(0x754C58u), I(t5)}); // cObjBaseArray::SearchOM
        t6 = static_cast<uint32_t>(c.v0());
    }
    pObj = t6;
    if (pObj != 0)
    {
        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 2u);
    }
    c.call(0x297B60u, 0x299088u, {I(0x586AF0u), I(0x2990A0u)}); // cEvent::setExtraPlayQuit
done:
    return c.leave();
}

// event7bQuit (func_002990A0)
template <class Env>
bool f2990A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cut{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t name{};
    uint64_t t2{};
    uint64_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t name_2{};
    uint64_t t5{};
    uint64_t id_2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t6{};
    cut = static_cast<int32_t>(c.arg(0));
    {
        name = 0x44AC28u;
        {
            id = UINT64_C(0x0);
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(((i < 8) && (c.s8((name + static_cast<uint32_t>(i))) != 0)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    id = id | (static_cast<uint64_t>(c.s8((name + static_cast<uint32_t>(i)))) << (static_cast<uint32_t>((mul(i, 8))) & 63u));
                }
                i = add(i, 1);
            }
            t2 = id;
        }
        c.call(0x14FD98u, 0x299110u, {I(0x754C58u), I(t2)}); // cObjBaseArray::SearchOM
        t3 = static_cast<uint32_t>(c.v0());
    }
    pObj = t3;
    if (pObj != 0)
    {
        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) & 0xFFFFFFFDu);
    }
    {
        name_2 = 0x44AC30u;
        {
            id_2 = UINT64_C(0x0);
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(((i_2 < 8) && (c.s8((name_2 + static_cast<uint32_t>(i_2))) != 0)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    id_2 = id_2 | (static_cast<uint64_t>(c.s8((name_2 + static_cast<uint32_t>(i_2)))) << (static_cast<uint32_t>((mul(i_2, 8))) & 63u));
                }
                i_2 = add(i_2, 1);
            }
            t5 = id_2;
        }
        c.call(0x14FD98u, 0x299180u, {I(0x754C58u), I(t5)}); // cObjBaseArray::SearchOM
        t6 = static_cast<uint32_t>(c.v0());
    }
    pObj = t6;
    if (pObj != 0)
    {
        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) & 0xFFFFFFFDu);
    }
done:
    return c.leave();
}

// ---- ntb/src/ev_hand6.cpp

// event8aInit (Forward297B40_2991B0)
template <class Env>
bool f2991B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x297B40u, 0x2991CCu, {I(0x586AF0u), I(0x2991D8u)}); // cEvent::setExtraPlayMoveObj
done:
    return c.leave();
}

// event8aMoveObj (cModel_setBossMeshes)
template <class Env>
bool f2991D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint8_t no{};
    int32_t cut{};
    float frame{};
    pObj = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    cut = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    if (pObj != 0)
    {
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 1573:;
            case 1575:;
            c.call(0x14A338u, 0x299244u, {I(pObj), I(0x44AC48u), I8(0u)}); // cModel::setMeshDisplay
            if (cut >= 3)
            {
                if (((cut == 3) && (!fle(1e+01f, frame))))
                {
                    c.call(0x14A338u, 0x299288u, {I(pObj), I(0x44AC50u), I8(1u)}); // cModel::setMeshDisplay
                    c.call(0x14A338u, 0x29929Cu, {I(pObj), I(0x44AC58u), I8(0u)}); // cModel::setMeshDisplay
                }
                else
                {
                    c.call(0x14A338u, 0x2992B4u, {I(pObj), I(0x44AC50u), I8(0u)}); // cModel::setMeshDisplay
                    c.call(0x14A338u, 0x2992C8u, {I(pObj), I(0x44AC58u), I8(1u)}); // cModel::setMeshDisplay
                }
            }
            break;
            case 1574:;
            if (cut >= 2)
            {
                c.call(0x14A338u, 0x2992F0u, {I(pObj), I(0x44AC60u), I8(1u)}); // cModel::setMeshDisplay
                c.call(0x14A338u, 0x299304u, {I(pObj), I(0x44AC68u), I8(0u)}); // cModel::setMeshDisplay
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cEventConfig.cpp

// cEventConfig::setEventNo (cEventConfig_setEventNo)
template <class Env>
bool f299320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.put32(self, (0x3C0550u + static_cast<uint32_t>(no) * 12u));
    c.put32((self + 0x4u), c.s32((c.u32(self) + 0x4u)));
done:
    return c.leave();
}

// ---- ntb/src/classCFILTER_TAG.cpp

// classCFILTER_TAG::clear (func_00299348)
template <class Env>
bool f299348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put64((self + 0x140C8u), UINT64_C(0x0));
    c.put32((self + 0x140A8u), 0);
    c.put32((self + 0x140ACu), 0);
    c.put32((self + 0x140B0u), 0);
    c.put32((self + 0x140A4u), 0);
done:
    return c.leave();
}

// classCFILTER_TAG::initialize (classCFILTER_TAG_initialize)
template <class Env>
bool f299368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10000u), ((self | 0x20000000u) + 0x10u));
    c.put32((self + 0x14080u), (((self + 0x10080u) | 0x20000000u) + 0x10u));
done:
    return c.leave();
}

// classCFILTER_TAG::roomInit (func_002993A0)
template <class Env>
bool f2993A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    uint32_t t1{};
    uint8_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x2993E8u, {I(c.u32(0x747A4Cu)), I(0x44AC80u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pFile = t1;
    c.put32((self + 0x140A8u), 0);
    c.put32((self + 0x140ACu), 0);
    c.put32((self + 0x140B0u), 0);
    c.put32((self + 0x140A4u), 0);
    if (pFile != 0)
    {
        c.copy((self + 0x143A0u), pFile, 0x5188u);
        c.call(0x2A2818u, 0x299454u, {I(self), I(0)}); // classCFILTER_TAG::setRoomFilter
        c.put16((self + 0x142D0u), 4u);
        c.put32((self + 0x142D4u), 0x10101010u);
        c.put32((self + 0x142D8u), 0x30303030u);
        c.put32((self + 0x142DCu), 0x40404040u);
        c.put32((self + 0x142E0u), 0xA0A0A0A0u);
        c.put16((self + 0x142F4u), 0u);
        c.put16((self + 0x142F6u), 0x50u);
        c.put16((self + 0x142F8u), 0x6Eu);
        c.put16((self + 0x142FAu), 0xFFu);
        c.put16((self + 0x142D2u), 4u);
        c.put32((self + 0x14304u), 0x80808080u);
        c.put32((self + 0x14308u), 0x80808080u);
        c.put32((self + 0x1430Cu), 0x80808080u);
        c.put32((self + 0x14310u), 0x80808080u);
        c.put16((self + 0x14324u), 0u);
        c.put16((self + 0x14326u), 0x14u);
        c.put16((self + 0x14328u), 0xC8u);
        c.put16((self + 0x1432Au), 0xFFu);
        goto done;
    }
    c.put64((self + 0x14098u), c.u64((self + 0x14098u)) | UINT64_C(0x8));
    c.put8((self + 0x140D8u), 0x10u);
    c.put8((self + 0x140D9u), 0x20u);
    c.put8((self + 0x140DAu), 0x18u);
    c.putF((self + 0x140D0u), (-2.1e+03f));
    c.putF((self + 0x140D4u), 3e+03f);
    c.put16((self + 0x140DCu), 3u);
    c.put32((self + 0x140E0u), 0u);
    c.put32((self + 0x140E4u), 0u);
    c.put32((self + 0x140E8u), 0x90909090u);
    c.put16((self + 0x14100u), 0u);
    c.put16((self + 0x14102u), 0x78u);
    c.put16((self + 0x14104u), 0xFFu);
    c.put16((self + 0x140DEu), 3u);
    c.put32((self + 0x14110u), 0u);
    c.put32((self + 0x14114u), 0u);
    c.put32((self + 0x14118u), 0x90909090u);
    c.put16((self + 0x14130u), 0u);
    c.put16((self + 0x14132u), 0x78u);
    c.put16((self + 0x14134u), 0xFFu);
    c.put16((self + 0x14140u), 3u);
    c.put32((self + 0x14144u), 0x80808080u);
    c.put32((self + 0x14148u), 0x80808080u);
    c.put32((self + 0x1414Cu), 0x80808080u);
    c.put16((self + 0x14164u), 0u);
    c.put16((self + 0x14166u), 0x64u);
    c.put16((self + 0x14168u), 0xFFu);
    c.put16((self + 0x14142u), 3u);
    c.put32((self + 0x14174u), 0u);
    c.put32((self + 0x14178u), 0u);
    c.put32((self + 0x1417Cu), 0x60606060u);
    c.put16((self + 0x14194u), 0u);
    c.put16((self + 0x14196u), 0x64u);
    c.put16((self + 0x14198u), 0xFFu);
    c.put16((self + 0x141A4u), 5u);
    c.put32((self + 0x141A8u), 0x80808080u);
    c.put32((self + 0x141B8u), 0x80808080u);
    c.put32((self + 0x141B0u), 0x8080F080u);
    c.put32((self + 0x141B4u), 0x80808080u);
    c.put32((self + 0x141ACu), 0x808080F0u);
    c.put16((self + 0x141C8u), 0u);
    c.put16((self + 0x141D0u), 0x64u);
    c.put16((self + 0x141CCu), 0x96u);
    c.put16((self + 0x141CEu), 0xC8u);
    c.put16((self + 0x141CAu), 0xFFu);
    c.put16((self + 0x141A6u), 4u);
    c.put32((self + 0x141D8u), 0u);
    c.put32((self + 0x141DCu), 0xFFFFFFFFu);
    c.put32((self + 0x141E0u), 0x80808080u);
    c.put32((self + 0x141E4u), 0xC0C0C0C0u);
    c.put16((self + 0x141F8u), 0u);
    c.put16((self + 0x141FAu), 0x32u);
    c.put16((self + 0x141FCu), 0x96u);
    c.put16((self + 0x141FEu), 0xFFu);
    c.put16((self + 0x14208u), 5u);
    c.put32((self + 0x1420Cu), 0x80808080u);
    c.put32((self + 0x14210u), 0x80808080u);
    c.put32((self + 0x14214u), 0x8080F080u);
    c.put32((self + 0x14218u), 0x80808080u);
    c.put32((self + 0x1421Cu), 0x80F08000u);
    c.put16((self + 0x1422Cu), 0u);
    c.put16((self + 0x1422Eu), 0x64u);
    c.put16((self + 0x14230u), 0x96u);
    c.put16((self + 0x14232u), 0xC8u);
    c.put16((self + 0x14234u), 0xFFu);
    c.put16((self + 0x1420Au), 4u);
    c.put32((self + 0x1423Cu), 0u);
    c.put32((self + 0x14240u), 0xFFFFFFFFu);
    c.put32((self + 0x14244u), 0x80808080u);
    c.put32((self + 0x14248u), 0xC0C0C0C0u);
    c.put16((self + 0x1425Cu), 0u);
    c.put16((self + 0x1425Eu), 0x32u);
    c.put16((self + 0x14260u), 0x96u);
    c.put16((self + 0x14262u), 0xFFu);
    c.put64((self + 0x140C8u), c.u64((self + 0x140C8u)) | UINT64_C(0xC00));
    c.put16((self + 0x1426Cu), 4u);
    c.put32((self + 0x14270u), 0xFFFFFFFFu);
    c.put32((self + 0x14274u), 0xFFFFFFFFu);
    c.put32((self + 0x14278u), 0u);
    c.put32((self + 0x1427Cu), 0u);
    c.put16((self + 0x14290u), 0u);
    c.put16((self + 0x14292u), 7u);
    c.put16((self + 0x14294u), 0x19u);
    c.put16((self + 0x14296u), 0xFFu);
    c.put16((self + 0x1426Eu), 4u);
    c.put32((self + 0x142A0u), 0xFFFFFFFFu);
    c.put32((self + 0x142A4u), 0xFFFFFFFFu);
    c.put32((self + 0x142A8u), 0u);
    c.put32((self + 0x142ACu), 0u);
    c.put16((self + 0x142C0u), 0u);
    c.put16((self + 0x142C2u), 7u);
    c.put16((self + 0x142C4u), 0x19u);
    c.put16((self + 0x142C6u), 0xFFu);
    c.put16((self + 0x142D0u), 4u);
    c.put32((self + 0x142D4u), 0x20202B2Bu);
    c.put32((self + 0x142D8u), 0x30203240u);
    c.put32((self + 0x142DCu), 0x806080A0u);
    c.put32((self + 0x142E0u), 0xFF608098u);
    c.put16((self + 0x142F4u), 0u);
    c.put16((self + 0x142F6u), 0x14u);
    c.put16((self + 0x142F8u), 0xC8u);
    c.put16((self + 0x142FAu), 0xFFu);
    c.put16((self + 0x142D2u), 4u);
    c.put32((self + 0x14304u), 0x80808080u);
    c.put32((self + 0x14308u), 0x80808080u);
    c.put32((self + 0x1430Cu), 0x80808080u);
    c.put32((self + 0x14310u), 0x80808080u);
    c.put16((self + 0x14324u), 0u);
    c.put16((self + 0x14326u), 0x14u);
    c.put16((self + 0x14328u), 0xC8u);
    c.put16((self + 0x1432Au), 0xFFu);
    c.put8((self + 0x14334u), 0x40u);
    c.put16((self + 0x14336u), 0);
    c.put16((self + 0x14338u), 0);
    c.put8((self + 0x14335u), 0u);
    c.put16((self + 0x1433Au), 8u);
    c.put16((self + 0x1433Cu), 0u);
    c.put16((self + 0x1433Eu), 3u);
    c.put32((self + 0x14370u), 0xFFFFFFu);
    c.put32((self + 0x14374u), 0x70FFFFFFu);
    c.put32((self + 0x14378u), 0xFF000000u);
    c.put16((self + 0x14390u), 0u);
    c.put16((self + 0x14392u), 0x78u);
    c.put16((self + 0x14394u), 0xFFu);
    i = 0x20u;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2A2358u, 0x2997FCu, {I(self), I(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 632u) + 0x14628u)), I((self + 0x140C8u))}); // classCFILTER_TAG::saveFilter
        }
        i = static_cast<uint8_t>(i - 1);
    }
    c.call(0x2A2358u, 0x299830u, {I(self), I((self + 0x143B0u)), I((self + 0x140C8u))}); // classCFILTER_TAG::saveFilter
done:
    return c.leave();
}

// classCFILTER_TAG::onRoomInit (func_00299860)
template <class Env>
bool f299860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// classCFILTER_TAG::addReg (PushEntryAtField10000_299868)
template <class Env>
bool f299868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint64_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    data = static_cast<uint64_t>(c.arg(2));
    c.put64(c.u32((self + 0x10000u)), data);
    c.put64((c.u32((self + 0x10000u)) + 0x8u), static_cast<uint64_t>(no));
    c.put32((self + 0x10000u), c.u32((self + 0x10000u)) + (static_cast<uint32_t>(2) * 8u));
    c.put32((self + 0x10010u), c.u32((self + 0x10010u)) + 1u);
done:
    return c.leave();
}

// classCFILTER_TAG::addSt (cFILTER_pack_f)
template <class Env>
bool f2998A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    float s{};
    float t{};
    uint32_t p{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    s = c.argF(0);
    t = c.argF(1);
    p = c.u32((self + 0x10000u));
    c.putF(p, s);
    c.putF((p + 0x4u), t);
    c.put64((c.u32((self + 0x10000u)) + 0x8u), static_cast<uint64_t>(no));
    c.put32((self + 0x10000u), c.u32((self + 0x10000u)) + (static_cast<uint32_t>(2) * 8u));
    c.put32((self + 0x10010u), c.u32((self + 0x10010u)) + 1u);
done:
    return c.leave();
}

// classCFILTER_TAG::beginGif (cFILTER_gif_tag_start)
template <class Env>
bool f2998D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t eop{};
    uint64_t regs{};
    self = static_cast<uint32_t>(c.arg(0));
    eop = static_cast<uint8_t>(c.arg(1));
    regs = static_cast<uint64_t>(c.arg(2));
    c.put32((self + 0x10004u), c.u32((self + 0x10000u)));
    c.put16((self + 0x10014u), static_cast<uint16_t>(eop));
    c.put64((self + 0x10008u), regs);
    c.put32((self + 0x10000u), c.u32((self + 0x10000u)) + (static_cast<uint32_t>(2) * 8u));
    c.put32((self + 0x10010u), 0u);
done:
    return c.leave();
}

// classCFILTER_TAG::endGif (cFILTER_gif_tag_end)
template <class Env>
bool f299908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put64(c.u32((self + 0x10004u)), (((((static_cast<uint64_t>(c.u32((self + 0x10010u))) | (static_cast<uint64_t>(c.u16((self + 0x10014u))) << 15)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x1000000000000000)));
    c.put64((c.u32((self + 0x10004u)) + 0x8u), c.u64((self + 0x10008u)));
done:
    return c.leave();
}

// classCFILTER_TAG::flush (GifPacket_closeAndQueue)
template <class Env>
bool f299948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTag{};
    uint32_t qwc{};
    uint32_t pVif{};
    self = static_cast<uint32_t>(c.arg(0));
    pTag = self;
    qwc = ((((c.u32((self + 0x10000u)) & 0xFFFFFFFu) - self) >> 4) - 1u);
    pVif = (pTag + 0x8u);
    c.put64(pTag, static_cast<uint64_t>((0x70000000u | qwc)));
    c.put32(pVif, 0x11000000u);
    c.put32((pVif + 0x4u), 0u);
    if (qwc != 0)
    {
        c.put32((pVif + 0x4u), (0x50000000u | qwc));
    }
    c.call(0x31A600u, 0x2999C0u, {I(0x754C80u), I(4u), I(4u), I(self)}); // cOtManager::add
done:
    return c.leave();
}

// classCFILTER_TAG::addReg2 (func_002999D0)
template <class Env>
bool f2999D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint64_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    data = static_cast<uint64_t>(c.arg(2));
    c.put64(c.u32((self + 0x14080u)), data);
    c.put64((c.u32((self + 0x14080u)) + 0x8u), static_cast<uint64_t>(no));
    c.put32((self + 0x14080u), c.u32((self + 0x14080u)) + (static_cast<uint32_t>(2) * 8u));
    c.put32((self + 0x14090u), c.u32((self + 0x14090u)) + 1u);
done:
    return c.leave();
}

// classCFILTER_TAG::loadClut (func_00299A28)
template <class Env>
bool f299A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t addr{};
    uint32_t pClut{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<int32_t>(c.arg(1));
    pClut = static_cast<uint32_t>(c.arg(2));
    num = 256;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(num != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((0x4A6980u + static_cast<uint32_t>(i) * 4u), c.u32((pClut + c.u8((0x3BD758u + static_cast<uint32_t>(i))) * 4u)));
        }
        i = add(i, 1);
        num = sub(num, 1);
    }
    c.call(0x2998D8u, 0x299A90u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x299AA0u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299ABCu, {I(self), I(80), I((((UINT64_C(0x0) | (static_cast<uint64_t>(addr) << 32)) | UINT64_C(0x1000000000000)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299ACCu, {I(self), I(81), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299AE4u, {I(self), I(82), I(UINT64_C(0x1000000010))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299AF4u, {I(self), I(83), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299908u, 0x299AFCu, {I(self)}); // classCFILTER_TAG::endGif
    c.put64(c.u32((self + 0x10000u)), UINT64_C(0x800000000000040));
    c.put64((c.u32((self + 0x10000u)) + 0x8u), UINT64_C(0x0));
    c.put32((self + 0x10000u), c.u32((self + 0x10000u)) + (static_cast<uint32_t>(2) * 8u));
    num = 128;
    j = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(num != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put64(c.u32((self + 0x10000u)), c.u64((0x4A6980u + static_cast<uint32_t>(j) * 8u)));
            c.put32((self + 0x10000u), c.u32((self + 0x10000u)) + 8u);
        }
        j = add(j, 1);
        num = sub(num, 1);
    }
    c.call(0x2998D8u, 0x299B74u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x299B84u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299908u, 0x299B8Cu, {I(self)}); // classCFILTER_TAG::endGif
done:
    return c.leave();
}

// classCFILTER_TAG::loadClutAlpha (func_00299BA0)
template <class Env>
bool f299BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t addr{};
    uint32_t pClut{};
    int32_t color{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t rgb{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t rgb_2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t rgb_3{};
    int32_t j{};
    [[maybe_unused]] uint32_t once4{};
    self = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<int32_t>(c.arg(1));
    pClut = static_cast<uint32_t>(c.arg(2));
    color = static_cast<int32_t>(c.arg(3));
    num = 256;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(num != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((0x4A6980u + static_cast<uint32_t>(i) * 4u), c.u32((pClut + c.u8((0x3BD758u + static_cast<uint32_t>(i))) * 4u)));
        }
        i = add(i, 1);
        num = sub(num, 1);
    }
    if (color == 0)
    {
        num = 256;
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(num != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                rgb = (c.u32((0x4A6980u + static_cast<uint32_t>(i_2) * 4u)) & 0xFFFFFFu);
                c.put32((0x4A6980u + static_cast<uint32_t>(i_2) * 4u), (rgb | ((rgb & 0xFFu) << 24)));
            }
            i_2 = add(i_2, 1);
            num = sub(num, 1);
        }
    }
    if (color == 1)
    {
        num = 256;
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(num != 0)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                rgb_2 = (c.u32((0x4A6980u + static_cast<uint32_t>(i_3) * 4u)) & 0xFFFFFFu);
                c.put32((0x4A6980u + static_cast<uint32_t>(i_3) * 4u), (rgb_2 | ((rgb_2 & 0xFF00u) << 16)));
            }
            i_3 = add(i_3, 1);
            num = sub(num, 1);
        }
    }
    if (color == 2)
    {
        num = 256;
        i_4 = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(num != 0)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                rgb_3 = (c.u32((0x4A6980u + static_cast<uint32_t>(i_4) * 4u)) & 0xFFFFFFu);
                c.put32((0x4A6980u + static_cast<uint32_t>(i_4) * 4u), (rgb_3 | ((rgb_3 & 0xFF0000u) << 8)));
            }
            i_4 = add(i_4, 1);
            num = sub(num, 1);
        }
    }
    c.call(0x2998D8u, 0x299CD4u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x299CE4u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299CFCu, {I(self), I(80), I((((UINT64_C(0x0) | (static_cast<uint64_t>(static_cast<uint32_t>(addr)) << 32)) | UINT64_C(0x1000000000000)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299D0Cu, {I(self), I(81), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299D24u, {I(self), I(82), I(UINT64_C(0x1000000010))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299D34u, {I(self), I(83), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299908u, 0x299D3Cu, {I(self)}); // classCFILTER_TAG::endGif
    c.put64(c.u32((self + 0x10000u)), UINT64_C(0x800000000000040));
    c.put64((c.u32((self + 0x10000u)) + 0x8u), UINT64_C(0x0));
    c.put32((self + 0x10000u), c.u32((self + 0x10000u)) + (static_cast<uint32_t>(2) * 8u));
    num = 128;
    j = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(num != 0)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put64(c.u32((self + 0x10000u)), c.u64((0x4A6980u + static_cast<uint32_t>(j) * 8u)));
            c.put32((self + 0x10000u), c.u32((self + 0x10000u)) + 8u);
        }
        j = add(j, 1);
        num = sub(num, 1);
    }
    c.call(0x2998D8u, 0x299DB4u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x299DC4u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299908u, 0x299DCCu, {I(self)}); // classCFILTER_TAG::endGif
done:
    return c.leave();
}

// classCFILTER_TAG::drawDepthAlpha (func_00299DE0)
template <class Env>
bool f299DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    uint32_t disp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t num{};
    uint32_t no{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once4{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t i_6{};
    [[maybe_unused]] uint32_t once6{};
    int32_t j{};
    [[maybe_unused]] uint32_t once7{};
    int32_t i_7{};
    [[maybe_unused]] uint32_t once8{};
    int32_t i_8{};
    [[maybe_unused]] uint32_t once9{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
        disp = 0u;
    }
    else
    {
        frame = 0xE00u;
        disp = 0u;
    }
    c.call(0x299868u, 0x299E34u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299E44u, {I(self), I(70), I(UINT64_C(0x1))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299E8Cu, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299EC8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299EDCu, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299EECu, {I(self), I(67), I(UINT64_C(0x2A))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299F08u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299F18u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299F44u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(c.s32(0x3C118Cu)) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299F8Cu, {I(self), I(7), I((((((((((((UINT64_C(0x1F00) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x3A00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299F9Cu, {I(self), I(21), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x299FACu, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29A008u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A024u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A060u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A08Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A0D0u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.call(0x299868u, 0x29A150u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29A188u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29A1E4u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11B8u), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29A248u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A264u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A2A0u, {I(self), I(13), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 8)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A2CCu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul((mul(c.s32(0x3C118Cu), 2)), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A314u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 8)), 16))) | (static_cast<uint64_t>((mul((add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
    no = 0u;
    num = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(no < 0x100u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put8((0x4A5F00u + static_cast<uint32_t>(num)), static_cast<uint8_t>(no));
            c.put8((0x4A6000u + no), static_cast<uint8_t>(num));
            if ((no & 7u) != 0)
            {
                num = add(num, 1);
            }
        }
        no = no + 1u;
    }
    i_3 = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(i_3 < 0x100u)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.put32((0x4A6100u + i_3 * 4u), static_cast<uint32_t>((shl(static_cast<int32_t>(c.u8((0x4A5F00u + (((~i_3) >> 3) & 0x1Fu)))), 24))));
        }
        i_3 = i_3 + 1u;
    }
    i_4 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(i_4 < 256)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put32(sp, 0x4A6100u);
            c.call(0x2E0D60u, 0x29A420u, {I(8), I(8), I((add((mul((quotient(i_4, 32)), 112)), 32))), I((mul((add((remainder(i_4, 32)), 5)), 8))), I(2), I((-2130706433)), I(0x44AC88u), I(i_4)}, {}, 1); // printf
        }
        i_4 = add(i_4, 1);
    }
    c.call(0x299908u, 0x29A43Cu, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x29A454u, {I(self), I(0x1C04), I(0x4A6100u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x29A464u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29A47Cu, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29A4D0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29A4E0u, {I(self), I(72), I(UINT64_C(0x50000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29A514u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(c.s32(0x3C118Cu)) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29A574u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_5 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(i_5 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x299868u, 0x29A5D8u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_5, 64))) | (static_cast<uint64_t>((add((mul(i_5, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A5F4u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A630u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0x1BFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A65Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29A6A0u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0x1BFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_5 = add(i_5, 1);
    }
    i_6 = 0u;
    once6 = 0u;
    for (;;)
    {
        if (!(i_6 < 0x100u)) break;
        if (once6 != 0u) c.loop();
        once6 = 1u;
        {
            c.put32((0x4A6500u + i_6 * 4u), static_cast<uint32_t>((shl(static_cast<int32_t>(c.u8((0x4A5F00u + static_cast<uint32_t>(((add(static_cast<int32_t>(c.u8((0x4A6000u + i_6))), 32)) & 255))))), 24))));
        }
        i_6 = i_6 + 1u;
    }
    c.call(0x299908u, 0x29A71Cu, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x29A730u, {I(self), I(0x1C04), I(0x4A6500u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x29A740u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29A7A4u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    j = 1;
    once7 = 0u;
    for (;;)
    {
        if (!(j < 7)) break;
        if (once7 != 0u) c.loop();
        once7 = 1u;
        {
            i_7 = 0;
            once8 = 0u;
            for (;;)
            {
                if (!(i_7 < (quotient(c.s32(0x3C1180u), 64)))) break;
                if (once8 != 0u) c.loop();
                once8 = 1u;
                {
                    c.call(0x299868u, 0x29A818u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_7, 64))) | (static_cast<uint64_t>((add((mul(i_7, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
                    c.call(0x299868u, 0x29A834u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
                    c.call(0x299868u, 0x29A870u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | (static_cast<uint64_t>((sub((mul(j, 1024)), 1))) << 32)))}); // classCFILTER_TAG::addReg
                    c.call(0x299868u, 0x29A89Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
                    c.call(0x299868u, 0x29A8E0u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | (static_cast<uint64_t>((sub((mul(j, 1024)), 1))) << 32)))}); // classCFILTER_TAG::addReg
                }
                i_7 = add(i_7, 1);
            }
        }
        j = add(j, 1);
    }
    c.call(0x299868u, 0x29A964u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(disp, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29A974u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29A9D4u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29AA24u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1188u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1194u), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    i_8 = 0;
    once9 = 0u;
    for (;;)
    {
        if (!(i_8 < (quotient(c.s32(0x3C1188u), 64)))) break;
        if (once9 != 0u) c.loop();
        once9 = 1u;
        {
            c.call(0x299868u, 0x29AA88u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_8, 64))) | (static_cast<uint64_t>((add((mul(i_8, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C1194u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29AAA4u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29AAECu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1188u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1194u), 2)))), 16))) << 16)) | UINT64_C(0x1BFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29AB20u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29AB68u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add(2048, (quotient(c.s32(0x3C1188u), 2)))), 16))) | (static_cast<uint64_t>((mul((add(2048, (quotient(c.s32(0x3C1194u), 2)))), 16))) << 16)) | UINT64_C(0x1BFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_8 = add(i_8, 1);
    }
    c.call(0x299868u, 0x29ABDCu, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
done:
    return c.leave();
}

// classCFILTER_TAG::drawBlur (func_0029AC10)
template <class Env>
bool f29AC10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // q
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t1{};
    uint32_t t2{};
    uint16_t dist{};
    uint32_t num{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t3{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once4{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
    }
    else
    {
        frame = 0xE00u;
    }
    c.putF(o0, 1.0f);
    c.put32((self + 0x10018u), 0);
    c.call(0x299868u, 0x29AC7Cu, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29ACB8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29AD00u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29AD18u, {I(self), I(67), I(UINT64_C(0x2A))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29AD30u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29AD40u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29AD74u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x1000000)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29ADCCu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29ADDCu, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29ADF4u, {I(self), I(1), I((UINT64_C(0x0) | (static_cast<uint64_t>(c.u32(o0)) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29AE04u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29AE68u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 32))) | (static_cast<uint64_t>((add((mul(i, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29AE90u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29AED4u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29AF18u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C1180u), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C118Cu), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29AF54u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x299868u, 0x29AFACu, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B00Cu, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + c.u32(0x3C11C8u)), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B054u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B070u, {I(self), I(65), I(UINT64_C(0x1FE000001FF0000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B0A0u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B0F8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11BCu), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B108u, {I(self), I(21), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29B168u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C11B4u), 2)), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B180u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B1C4u, {I(self), I(13), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 8)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B1F8u, {I(self), I(3), I((static_cast<uint64_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), 9))) | (static_cast<uint64_t>((add((mul((mul(c.s32(0x3C11B4u), 2)), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B22Cu, {I(self), I(5), I(((UINT64_C(0x8080) | (static_cast<uint64_t>((mul((add((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x2A2ED0u, 0x29B27Cu, {I((self + 0x140DCu)), I(0x5A0780u), I(0), I(0x80808080u)}); // makeClut
    c.call(0x299908u, 0x29B288u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x29B298u, {I(self), I(0x1C04), I(0x5A0780u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x29B2A8u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29B2B8u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B2F4u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B32Cu, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B33Cu, {I(self), I(67), I(UINT64_C(0x89))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B384u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C118Cu), 2)), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B3F4u, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B404u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29B468u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_3, 32))) | (static_cast<uint64_t>((add((mul(i_3, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B490u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B4D4u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B530u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C118Cu), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B56Cu, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_3 = add(i_3, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x299868u, 0x29B5F0u, {I(self), I(9), I((((UINT64_C(0x1A) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 14)) | UINT64_C(0x1000000)) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C118Cu), 2)), 1))) << 34)))}); // classCFILTER_TAG::addReg
    dist = c.u16((self + 0x1433Au));
    c.call(0x29FAD8u, 0x29B604u, {I(self), I(0), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x29FDE0u, 0x29B614u, {I(self), I(1)}); // classCFILTER_TAG::clearSmall
    c.call(0x29FFB0u, 0x29B62Cu, {I(self), I(2), I(1), I(static_cast<int32_t>(dist)), I(static_cast<int32_t>(dist))}); // classCFILTER_TAG::copySmall
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A02D0u, 0x29B654u, {I(self), I(2), I(1), I(sub(int32_t{0}, static_cast<int32_t>(dist))), I(static_cast<int32_t>(dist)), I(64)}); // classCFILTER_TAG::blendSmall
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A02D0u, 0x29B67Cu, {I(self), I(2), I(1), I(sub(int32_t{0}, static_cast<int32_t>(dist))), I(sub(int32_t{0}, static_cast<int32_t>(dist))), I(48)}); // classCFILTER_TAG::blendSmall
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A02D0u, 0x29B6A4u, {I(self), I(2), I(1), I(static_cast<int32_t>(dist)), I(sub(int32_t{0}, static_cast<int32_t>(dist))), I(32)}); // classCFILTER_TAG::blendSmall
    num = static_cast<uint32_t>(c.u8((self + 0x14335u)));
    once3 = 0u;
    for (;;)
    {
        t3 = num;
        num = t3 - 1u;
        if (!(t3 != 0)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            dist = static_cast<uint16_t>(mul(static_cast<int32_t>(dist), 2));
            c.call(0x29FAD8u, 0x29B6E0u, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
            c.call(0x29FDE0u, 0x29B6F0u, {I(self), I(1)}); // classCFILTER_TAG::clearSmall
            c.call(0x29FFB0u, 0x29B708u, {I(self), I(2), I(1), I(static_cast<int32_t>(dist)), I(static_cast<int32_t>(dist))}); // classCFILTER_TAG::copySmall
            c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
            c.call(0x2A02D0u, 0x29B730u, {I(self), I(2), I(1), I(sub(int32_t{0}, static_cast<int32_t>(dist))), I(static_cast<int32_t>(dist)), I(64)}); // classCFILTER_TAG::blendSmall
            c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
            c.call(0x2A02D0u, 0x29B758u, {I(self), I(2), I(1), I(sub(int32_t{0}, static_cast<int32_t>(dist))), I(sub(int32_t{0}, static_cast<int32_t>(dist))), I(48)}); // classCFILTER_TAG::blendSmall
            c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
            c.call(0x2A02D0u, 0x29B780u, {I(self), I(2), I(1), I(static_cast<int32_t>(dist)), I(sub(int32_t{0}, static_cast<int32_t>(dist))), I(32)}); // classCFILTER_TAG::blendSmall
        }
    }
    c.call(0x299868u, 0x29B79Cu, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B7B0u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B7E8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B810u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B828u, {I(self), I(67), I(UINT64_C(0x8000000068))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B858u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B8C8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29B8D8u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_4 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(i_4 < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.call(0x299868u, 0x29B940u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_4, 32))) | (static_cast<uint64_t>((add((mul(i_4, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B96Cu, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29B9A8u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29BA08u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul((sub((quotient(c.s32(0x3C118Cu), 2)), 1)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29BA4Cu, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_4 = add(i_4, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// classCFILTER_TAG::drawCrossBlur (func_0029BAB8)
template <class Env>
bool f29BAB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // set
    [[maybe_unused]] const uint32_t o1 = sp + 0x64u; // q
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t alpha{};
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
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x64u);
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
    }
    else
    {
        frame = 0xE00u;
    }
    c.putF(o1, 1.0f);
    c.put32((self + 0x10018u), 0);
    c.call(0x299868u, 0x29BB3Cu, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BB78u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BBC0u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BBD0u, {I(self), I(67), I(UINT64_C(0x2A))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BBE8u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BBF8u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BC2Cu, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x1000000)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BC80u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BC90u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BCA8u, {I(self), I(1), I((UINT64_C(0x0) | (static_cast<uint64_t>(c.u32(o1)) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BCB8u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29BD18u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29BD40u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29BD84u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29BDC8u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C1180u), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C118Cu), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29BE04u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x299868u, 0x29BE5Cu, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BE6Cu, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BEC8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + c.u32(0x3C11C8u)), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BF14u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BF30u, {I(self), I(65), I(UINT64_C(0x1FE000001FF0000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BF64u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29BFBCu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11BCu), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29C018u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 32))) | (static_cast<uint64_t>((add((mul(i_2, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C11B4u), 2)), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29C030u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29C074u, {I(self), I(13), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 8)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29C0A8u, {I(self), I(3), I((static_cast<uint64_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), 9))) | (static_cast<uint64_t>((add((mul((mul(c.s32(0x3C11B4u), 2)), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29C0DCu, {I(self), I(5), I(((UINT64_C(0x8080) | (static_cast<uint64_t>((mul((add((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
    c.put16(o0, 3u);
    c.put32((o0 + 0x4u), 0u);
    c.put32((o0 + 0x8u), 0u);
    c.put32((o0 + 0xCu), 0xFFFFFFFFu);
    c.put16((o0 + 0x24u), 0u);
    c.put16((o0 + 0x26u), 0xC8u);
    c.put16((o0 + 0x28u), 0xFFu);
    c.put16((o0 + 0x2u), 3u);
    c.put32((o0 + 0x34u), 0u);
    c.put32((o0 + 0x38u), 0u);
    c.put32((o0 + 0x3Cu), 0xFFFFFFFFu);
    c.put16((o0 + 0x54u), 0u);
    c.put16((o0 + 0x56u), 0xC8u);
    c.put16((o0 + 0x58u), 0xFFu);
    c.call(0x2A2ED0u, 0x29C174u, {I(o0), I(0x5A0780u), I(0), I(0x80808080u)}); // makeClut
    c.call(0x299908u, 0x29C17Cu, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x29C18Cu, {I(self), I(0x1C04), I(0x5A0780u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x29C19Cu, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29C1ACu, {I(self), I(0), I(UINT64_C(0x256))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29C1E8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29C220u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29C230u, {I(self), I(67), I(UINT64_C(0x89))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29C27Cu, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C118Cu), 2)), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29C2ECu, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29C2FCu, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29C368u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_3, 64))) | (static_cast<uint64_t>((add((mul(i_3, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x2998A0u, 0x29C380u, {I(self), I(2)}, {0.0f, 0.0f}); // classCFILTER_TAG::addSt
            c.call(0x299868u, 0x29C3B8u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x2998A0u, 0x29C3DCu, {I(self), I(2)}, {1.0f, (fdiv(c.f32(0x3C1190u), c.f32(0x3C119Cu)))}); // classCFILTER_TAG::addSt
            c.call(0x299868u, 0x29C41Cu, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_3 = add(i_3, 1);
    }
    c.call(0x299868u, 0x29C4A4u, {I(self), I(9), I((((UINT64_C(0x1A) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C1180u), 2)), 1))) << 14)) | UINT64_C(0x1000000)) | (static_cast<uint64_t>((sub((quotient(c.s32(0x3C118Cu), 2)), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x29FAD8u, 0x29C4E8u, {I(self), I(0), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C4FCu, {}, {0.95f, 4.0f}); // powf
    t1 = c.f0();
    c.call(0x31ED08u, 0x29C50Cu, {}, {(fmul(t1, 128.0f))}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    alpha = t2;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C534u, {I(self), I(0), I(2), I(64), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C544u, {I(self), I(2), I(1)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C550u, {}, {0.95f, 8.0f}); // powf
    t3 = c.f0();
    c.call(0x31ED08u, 0x29C558u, {}, {(fmul(t3, 128.0f))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    alpha = t4;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C580u, {I(self), I(2), I(1), I(128), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C590u, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C59Cu, {}, {0.95f, 12.0f}); // powf
    t5 = c.f0();
    c.call(0x31ED08u, 0x29C5A4u, {}, {(fmul(t5, 128.0f))}); // fptoui
    t6 = static_cast<uint32_t>(c.v0());
    alpha = t6;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C5CCu, {I(self), I(1), I(2), I(192), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C5DCu, {I(self), I(2), I(1)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C5E8u, {}, {0.95f, 16.0f}); // powf
    t7 = c.f0();
    c.call(0x31ED08u, 0x29C5F0u, {}, {(fmul(t7, 128.0f))}); // fptoui
    t8 = static_cast<uint32_t>(c.v0());
    alpha = t8;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C618u, {I(self), I(2), I(1), I(256), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C628u, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C634u, {}, {0.95f, 2e+01f}); // powf
    t9 = c.f0();
    c.call(0x31ED08u, 0x29C63Cu, {}, {(fmul(t9, 128.0f))}); // fptoui
    t10 = static_cast<uint32_t>(c.v0());
    alpha = t10;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C664u, {I(self), I(1), I(2), I(320), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C674u, {I(self), I(2), I(3)}); // classCFILTER_TAG::copySmall
    c.call(0x29FAD8u, 0x29C684u, {I(self), I(0), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C690u, {}, {0.95f, 4.0f}); // powf
    t11 = c.f0();
    c.call(0x31ED08u, 0x29C698u, {}, {(fmul(t11, 128.0f))}); // fptoui
    t12 = static_cast<uint32_t>(c.v0());
    alpha = t12;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C6C0u, {I(self), I(0), I(2), I(0), I(64), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C6D0u, {I(self), I(2), I(1)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C6DCu, {}, {0.95f, 8.0f}); // powf
    t13 = c.f0();
    c.call(0x31ED08u, 0x29C6E4u, {}, {(fmul(t13, 128.0f))}); // fptoui
    t14 = static_cast<uint32_t>(c.v0());
    alpha = t14;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C70Cu, {I(self), I(2), I(1), I(0), I(128), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C71Cu, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C728u, {}, {0.95f, 12.0f}); // powf
    t15 = c.f0();
    c.call(0x31ED08u, 0x29C730u, {}, {(fmul(t15, 128.0f))}); // fptoui
    t16 = static_cast<uint32_t>(c.v0());
    alpha = t16;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C758u, {I(self), I(1), I(2), I(0), I(192), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C768u, {I(self), I(2), I(1)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C774u, {}, {0.95f, 16.0f}); // powf
    t17 = c.f0();
    c.call(0x31ED08u, 0x29C77Cu, {}, {(fmul(t17, 128.0f))}); // fptoui
    t18 = static_cast<uint32_t>(c.v0());
    alpha = t18;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C7A4u, {I(self), I(2), I(1), I(0), I(256), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C7B4u, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C7C0u, {}, {0.95f, 2e+01f}); // powf
    t19 = c.f0();
    c.call(0x31ED08u, 0x29C7C8u, {}, {(fmul(t19, 128.0f))}); // fptoui
    t20 = static_cast<uint32_t>(c.v0());
    alpha = t20;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C7F0u, {I(self), I(1), I(2), I(0), I(320), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x2A0608u, 0x29C80Cu, {I(self), I(2), I(3), I(0), I(0), I(128)}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C81Cu, {I(self), I(0), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C828u, {}, {0.95f, 4.0f}); // powf
    t21 = c.f0();
    c.call(0x31ED08u, 0x29C830u, {}, {(fmul(t21, 128.0f))}); // fptoui
    t22 = static_cast<uint32_t>(c.v0());
    alpha = t22;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C858u, {I(self), I(0), I(2), I((-64)), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C868u, {I(self), I(2), I(1)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C874u, {}, {0.95f, 8.0f}); // powf
    t23 = c.f0();
    c.call(0x31ED08u, 0x29C87Cu, {}, {(fmul(t23, 128.0f))}); // fptoui
    t24 = static_cast<uint32_t>(c.v0());
    alpha = t24;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C8A4u, {I(self), I(2), I(1), I((-128)), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C8B4u, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C8C0u, {}, {0.95f, 12.0f}); // powf
    t25 = c.f0();
    c.call(0x31ED08u, 0x29C8C8u, {}, {(fmul(t25, 128.0f))}); // fptoui
    t26 = static_cast<uint32_t>(c.v0());
    alpha = t26;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C8F0u, {I(self), I(1), I(2), I((-192)), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C900u, {I(self), I(2), I(1)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C90Cu, {}, {0.95f, 16.0f}); // powf
    t27 = c.f0();
    c.call(0x31ED08u, 0x29C914u, {}, {(fmul(t27, 128.0f))}); // fptoui
    t28 = static_cast<uint32_t>(c.v0());
    alpha = t28;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C93Cu, {I(self), I(2), I(1), I((-256)), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C94Cu, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C958u, {}, {0.95f, 2e+01f}); // powf
    t29 = c.f0();
    c.call(0x31ED08u, 0x29C960u, {}, {(fmul(t29, 128.0f))}); // fptoui
    t30 = static_cast<uint32_t>(c.v0());
    alpha = t30;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C988u, {I(self), I(1), I(2), I((-320)), I(0), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x2A0608u, 0x29C9A4u, {I(self), I(2), I(3), I(0), I(0), I(128)}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29C9B4u, {I(self), I(0), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29C9C0u, {}, {0.95f, 4.0f}); // powf
    t31 = c.f0();
    c.call(0x31ED08u, 0x29C9C8u, {}, {(fmul(t31, 128.0f))}); // fptoui
    t32 = static_cast<uint32_t>(c.v0());
    alpha = t32;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29C9F0u, {I(self), I(0), I(2), I(0), I((-64)), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29CA00u, {I(self), I(2), I(1)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29CA0Cu, {}, {0.95f, 8.0f}); // powf
    t33 = c.f0();
    c.call(0x31ED08u, 0x29CA14u, {}, {(fmul(t33, 128.0f))}); // fptoui
    t34 = static_cast<uint32_t>(c.v0());
    alpha = t34;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29CA3Cu, {I(self), I(2), I(1), I(0), I((-128)), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29CA4Cu, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29CA58u, {}, {0.95f, 12.0f}); // powf
    t35 = c.f0();
    c.call(0x31ED08u, 0x29CA60u, {}, {(fmul(t35, 128.0f))}); // fptoui
    t36 = static_cast<uint32_t>(c.v0());
    alpha = t36;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29CA88u, {I(self), I(1), I(2), I(0), I((-192)), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29CA98u, {I(self), I(2), I(1)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29CAA4u, {}, {0.95f, 16.0f}); // powf
    t37 = c.f0();
    c.call(0x31ED08u, 0x29CAACu, {}, {(fmul(t37, 128.0f))}); // fptoui
    t38 = static_cast<uint32_t>(c.v0());
    alpha = t38;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29CAD4u, {I(self), I(2), I(1), I(0), I((-256)), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x29FAD8u, 0x29CAE4u, {I(self), I(1), I(2)}); // classCFILTER_TAG::copySmall
    c.call(0x3A1F38u, 0x29CAF0u, {}, {0.95f, 2e+01f}); // powf
    t39 = c.f0();
    c.call(0x31ED08u, 0x29CAF8u, {}, {(fmul(t39, 128.0f))}); // fptoui
    t40 = static_cast<uint32_t>(c.v0());
    alpha = t40;
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A0608u, 0x29CB20u, {I(self), I(1), I(2), I(0), I((-320)), I(static_cast<int32_t>(alpha))}); // classCFILTER_TAG::addSmall
    c.call(0x2A0608u, 0x29CB3Cu, {I(self), I(2), I(3), I(0), I(0), I(128)}); // classCFILTER_TAG::addSmall
    c.call(0x299868u, 0x29CB4Cu, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CB5Cu, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CB94u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CBC0u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CBD8u, {I(self), I(67), I(UINT64_C(0x8000000068))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CC0Cu, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CC6Cu, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * 3u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | UINT64_C(0x200000000)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CC7Cu, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_4 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x299868u, 0x29CCE0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_4, 64))) | (static_cast<uint64_t>((add((mul(i_4, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29CD0Cu, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29CD48u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29CDA4u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C118Cu), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29CDE8u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_4 = add(i_4, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// classCFILTER_TAG::drawColorClut (cFILTER_remapChannels)
template <class Env>
bool f29CE70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
    }
    else
    {
        frame = 0xE00u;
    }
    c.put32((self + 0x10018u), 0);
    c.call(0x299868u, 0x29CED0u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CEE0u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CF30u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CF78u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29CFA8u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D000u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11B8u), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D018u, {I(self), I(79), I(UINT64_C(0x13A0000F8))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29D078u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C118Cu), 2)), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D090u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D0CCu, {I(self), I(13), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 8)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D0F8u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul((mul(c.s32(0x3C118Cu), 2)), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D140u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 8)), 16))) | (static_cast<uint64_t>((mul((add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
    c.call(0x2A2ED0u, 0x29D1A0u, {I((self + 0x141A4u)), I(0x5A0780u), I(0), I(0x80808080u)}); // makeClut
    c.call(0x299908u, 0x29D1B0u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299BA0u, 0x29D1C8u, {I(self), I(0x1C04), I(0x5A0780u), I(0)}); // classCFILTER_TAG::loadClutAlpha
    c.call(0x2998D8u, 0x29D1DCu, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29D1ECu, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D220u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF0000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D24Cu, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D25Cu, {I(self), I(67), I(UINT64_C(0x89))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D290u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D2ECu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D2FCu, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29D360u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D38Cu, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D3C8u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D40Cu, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C1180u), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C118Cu), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D450u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x299908u, 0x29D480u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299BA0u, 0x29D49Cu, {I(self), I(0x1C04), I(0x5A0780u), I(1)}); // classCFILTER_TAG::loadClutAlpha
    c.call(0x2998D8u, 0x29D4ACu, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29D4BCu, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D4F8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFF00FF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D524u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D534u, {I(self), I(67), I(UINT64_C(0x89))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D568u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D5C4u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D5D4u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29D638u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_3, 64))) | (static_cast<uint64_t>((add((mul(i_3, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D664u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D6A0u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D6E4u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C1180u), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C118Cu), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D728u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_3 = add(i_3, 1);
    }
    c.call(0x299908u, 0x29D758u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299BA0u, 0x29D774u, {I(self), I(0x1C04), I(0x5A0780u), I(2)}); // classCFILTER_TAG::loadClutAlpha
    c.call(0x2998D8u, 0x29D784u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29D794u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D7D4u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00FFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D800u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D810u, {I(self), I(67), I(UINT64_C(0x89))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D844u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D8A0u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29D8B0u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_4 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x299868u, 0x29D918u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_4, 64))) | (static_cast<uint64_t>((add((mul(i_4, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D944u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D980u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29D9C4u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C1180u), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul(c.s32(0x3C118Cu), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29DA08u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_4 = add(i_4, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// classCFILTER_TAG::drawColorClut2 (func_0029DA70)
template <class Env>
bool f29DA70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // q
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    uint32_t disp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
        disp = 0u;
    }
    else
    {
        frame = 0xE00u;
        disp = 0u;
    }
    c.put32((self + 0x10018u), 0);
    c.call(0x299868u, 0x29DAD0u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x2A2ED0u, 0x29DAF8u, {I((self + 0x14208u)), I(0x5A0780u), I(1), I(0x80808080u)}); // makeClut
    c.call(0x299908u, 0x29DB08u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299BA0u, 0x29DB20u, {I(self), I(0x1C04), I(0x5A0780u), I(0)}); // classCFILTER_TAG::loadClutAlpha
    c.call(0x2998D8u, 0x29DB38u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.putF(o0, 1.0f);
    c.call(0x299868u, 0x29DB78u, {I(self), I(1), I((UINT64_C(0x80808080) | (static_cast<uint64_t>(c.u32(o0)) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DB94u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DBA4u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DBD8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF0000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DC00u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DC10u, {I(self), I(67), I(UINT64_C(0x89))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DC40u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DC94u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DCA4u, {I(self), I(21), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29DD00u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29DD1Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29DD58u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29DD8Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29DDD0u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.call(0x299908u, 0x29DE00u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299BA0u, 0x29DE1Cu, {I(self), I(0x1C04), I(0x5A0780u), I(1)}); // classCFILTER_TAG::loadClutAlpha
    c.call(0x2998D8u, 0x29DE2Cu, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29DE3Cu, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DE7Cu, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFF00FF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29DEDCu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29DF40u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29DF5Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29DF98u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29DFCCu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E010u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x299908u, 0x29E040u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299BA0u, 0x29E05Cu, {I(self), I(0x1C04), I(0x5A0780u), I(2)}); // classCFILTER_TAG::loadClutAlpha
    c.call(0x2998D8u, 0x29E06Cu, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29E07Cu, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E0C0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00FFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E120u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29E180u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_3, 64))) | (static_cast<uint64_t>((add((mul(i_3, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E19Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E1D8u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E20Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E250u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_3 = add(i_3, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// classCFILTER_TAG::drawAlphaClut (func_0029E2C0)
template <class Env>
bool f29E2C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    uint32_t disp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
        disp = 0u;
    }
    else
    {
        frame = 0xE00u;
        disp = 0u;
    }
    c.call(0x299868u, 0x29E318u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E360u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E3B4u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E3E0u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E3F4u, {I(self), I(67), I(UINT64_C(0x2A))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E410u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E420u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E438u, {I(self), I(9), I(UINT64_C(0x3F0003F00))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E490u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E4A0u, {I(self), I(21), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29E500u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E518u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E52Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E568u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E59Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E5E0u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.call(0x2A2ED0u, 0x29E628u, {I((self + 0x14140u)), I(0x5A0780u), I(1), I(0u)}); // makeClut
    c.call(0x299908u, 0x29E638u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x29E648u, {I(self), I(0x1C04), I(0x5A0780u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x29E658u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29E668u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E678u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E6B0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E6D8u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E6ECu, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E704u, {I(self), I(67), I(UINT64_C(0x8000000044))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E714u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29E770u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29E7D0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 32))) | (static_cast<uint64_t>((add((mul(i_2, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E7E8u, {I(self), I(3), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E824u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E848u, {I(self), I(3), I((static_cast<uint64_t>((mul(c.s32(0x3C1180u), 16))) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 16))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29E88Cu, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// classCFILTER_TAG::drawDepthBlur (func_0029E8E0)
template <class Env>
bool f29E8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x4D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // clut
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    uint32_t disp{};
    int32_t half{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t alpha{};
    float rate{};
    float dist{};
    uint32_t t1{};
    uint32_t pCam{};
    int32_t z{};
    float t2{};
    float zMax{};
    float zMin{};
    float a{};
    float b{};
    float nearDist{};
    float farDist{};
    float x{};
    uint32_t t3{};
    float x_2{};
    int32_t t4{};
    int32_t r{};
    float t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once4{};
    int32_t i_6{};
    [[maybe_unused]] uint32_t once5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x400u);
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
        disp = 0u;
    }
    else
    {
        frame = 0xE00u;
        disp = 0u;
    }
    if (c.s32((pSys + 0x214u)) != 0)
    {
        half = 0;
    }
    else
    {
        half = 0;
    }
    i = 256;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            alpha = (quotient((c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) >> 24), 2u));
            rate = (fsub(1.0f, (fdiv(unsignedToFloat(alpha), 255.0f))));
            alpha = 0u;
            pCam = c.u32(0x5CAFF0u);
            z = static_cast<int32_t>(((0xE0u - (c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) >> 24)) << 5));
            {
                zMax = (fmul((fdiv(2031585.0f, (fmul(2.0f, c.f32((pCam + 0x250u)))))), 2.0f));
                zMin = 1.0f;
                a = (fdiv(fneg((fsub((fmul(zMax, 0.1f)), (600.0f)))), 599.9f));
                b = (fdiv((fmul((fmul((fsub(zMax, zMin)), 6e+02f)), 0.1f)), 599.9f));
                t2 = (fdiv(b, (fsub(toFloat(z), a))));
            }
            dist = t2;
            nearDist = c.f32((self + 0x140D0u));
            farDist = c.f32((self + 0x140D4u));
            if (flt(nearDist, dist))
            {
                x = (fmul((fsub(dist, nearDist)), (fdiv(128.0f, (fsub(farDist, nearDist))))));
                {
                    if (flt(x, 0.0f))
                    {
                        t7 = 0;
                    }
                    else
                    {
                        x_2 = x;
                        {
                            t5 = x_2;
                            t5 = bitsF(static_cast<uint32_t>(toInt(t5)));
                            t6 = static_cast<int32_t>(bitsOf(t5));
                            x_2 = t5;
                            r = t6;
                            t4 = r;
                        }
                        t7 = t4;
                    }
                    t3 = static_cast<uint32_t>(t7);
                }
                alpha = (t3 + 1u);
                if (alpha > 0x80u)
                {
                    alpha = 0x80u;
                }
            }
            c.put32((o0 + static_cast<uint32_t>((sub(i, 1))) * 4u), ((c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) & 0xFFFFFFu) | (alpha << 24)));
        }
        i = sub(i, 1);
    }
    c.call(0x299908u, 0x29EAC8u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x29EADCu, {I(self), I(0x1C04), I(o0)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x29EAECu, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x29EB04u, {I(self), I(9), I(UINT64_C(0x3F0003F05))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EB14u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EB24u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EB70u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EBC0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EBD4u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EBE4u, {I(self), I(21), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EC40u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x29ECA0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29ECBCu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29ECF4u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29ED28u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 8))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29ED58u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x299868u, 0x29ED90u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EDE0u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EE28u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EE40u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EE50u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EEACu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29EEBCu, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x29EF18u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_3, 32))) | (static_cast<uint64_t>((add((mul(i_3, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29EF30u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29EF44u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29EF84u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29EFB4u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 8))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29EFE4u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_3 = add(i_3, 1);
    }
    c.call(0x299868u, 0x29F01Cu, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F06Cu, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F0B4u, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + c.u32(0x3C11C8u)), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F0CCu, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F0DCu, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F138u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F148u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_4 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x299868u, 0x29F1A0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_4, 32))) | (static_cast<uint64_t>((add((mul(i_4, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F1B8u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F1C8u, {I(self), I(3), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F20Cu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F23Cu, {I(self), I(3), I((static_cast<uint64_t>((mul((quotient(c.s32(0x3C1180u), 2)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x3C11B4u), 16))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F26Cu, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_4 = add(i_4, 1);
    }
    c.call(0x299868u, 0x29F2A4u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F2F4u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((add((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16)), half))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F330u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F348u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F358u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F3C8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F3D8u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_5 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(i_5 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.call(0x299868u, 0x29F430u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_5, 32))) | (static_cast<uint64_t>((add((mul(i_5, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F448u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F458u, {I(self), I(3), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F49Cu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F4CCu, {I(self), I(3), I((static_cast<uint64_t>((mul((quotient(c.s32(0x3C1180u), 2)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x3C11B4u), 16))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F4FCu, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_5 = add(i_5, 1);
    }
    c.call(0x299868u, 0x29F534u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F584u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F594u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F5CCu, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F5E4u, {I(self), I(67), I(UINT64_C(0x8000000044))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F640u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_6 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(i_6 < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x299868u, 0x29F6A0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_6, 32))) | (static_cast<uint64_t>((add((mul(i_6, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F6BCu, {I(self), I(3), I(UINT64_C(0x100010))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F6F8u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F734u, {I(self), I(3), I((static_cast<uint64_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), 16))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C11B4u), 16)), 16))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F778u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_6 = add(i_6, 1);
    }
done:
    return c.leave();
}

// classCFILTER_TAG::drawAfterImage (cFILTER_drawOverlayStrips)
template <class Env>
bool f29F7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
    }
    else
    {
        frame = 0xE00u;
    }
    c.call(0x299868u, 0x29F830u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F868u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F88Cu, {I(self), I(67), I((UINT64_C(0x64) | (static_cast<uint64_t>(c.u8((self + 0x140D8u))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F8F8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u8(0x3C3CC8u)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | (static_cast<uint64_t>(c.u8(0x3C3CC9u)) << 20)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11C0u)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F908u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F938u, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1188u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C1194u), 1))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F950u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29F960u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29F9C0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 32))) | (static_cast<uint64_t>((add((mul(i, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29F9D8u, {I(self), I(3), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FA14u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FA38u, {I(self), I(3), I((static_cast<uint64_t>((mul(c.s32(0x3C1188u), 16))) | (static_cast<uint64_t>((mul(c.s32(0x3C1194u), 16))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FA7Cu, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// classCFILTER_TAG::copySmall (func_0029FAD8)
template <class Env>
bool f29FAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t from{};
    int32_t to{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<int32_t>(c.arg(1));
    to = static_cast<int32_t>(c.arg(2));
    c.call(0x299868u, 0x29FB18u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29FB30u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29FB7Cu, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(to))), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29FBE8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(from)))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29FBF8u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29FC60u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 32))) | (static_cast<uint64_t>((add((mul(i, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FC88u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FCCCu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FD28u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C118Cu), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FD64u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// classCFILTER_TAG::clearSmall (func_0029FDE0)
template <class Env>
bool f29FDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t to{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    to = static_cast<int32_t>(c.arg(1));
    c.call(0x299868u, 0x29FE2Cu, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29FE3Cu, {I(self), I(0), I(UINT64_C(0x306))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x29FE88u, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(to))), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x29FEF8u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 32))) | (static_cast<uint64_t>((add((mul(i, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FF3Cu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x29FF60u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// classCFILTER_TAG::copySmall (func_0029FFB0)
template <class Env>
bool f29FFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t from{};
    int32_t to{};
    int32_t x{};
    int32_t y{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<int32_t>(c.arg(1));
    to = static_cast<int32_t>(c.arg(2));
    x = static_cast<int32_t>(c.arg(3));
    y = static_cast<int32_t>(c.arg(4));
    y = y >> 1;
    c.call(0x299868u, 0x2A0008u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A001Cu, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0064u, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(to))), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A00D0u, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(from)))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A00E0u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A0160u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A0188u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A01D0u, {I(self), I(13), I(((static_cast<uint64_t>((add((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16)), x))) | (static_cast<uint64_t>((add((mul(c.s32(0x586B80u), 16)), y))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A022Cu, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C118Cu), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A0268u, {I(self), I(5), I(((static_cast<uint64_t>((add(0x8000, x))) | (static_cast<uint64_t>((add((mul((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 16)), y))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
done:
    return c.leave();
}
}

extern const Function kCode29[221] = {
    {"cEmManage_constructSlot", 0x290000u, &leafEntry<&f290000<kamite::native::RealEnv>>},
    {"cEmManage_clearSlot", 0x290028u, &leafEntry<&f290028<kamite::native::RealEnv>>},
    {"cEmManage_setSlot", 0x290048u, &leafEntry<&f290048<kamite::native::RealEnv>>},
    {"cEmManage_construct", 0x290090u, &callEntry<&f290090<kamite::native::RealEnv>>},
    {"cEmManage_reset", 0x290110u, &callEntry<&f290110<kamite::native::RealEnv>>},
    {"func_00290230", 0x290230u, &callEntry<&f290230<kamite::native::RealEnv>>},
    {"cEmManage_EntryEm", 0x2905D0u, &callEntry<&f2905D0<kamite::native::RealEnv>>},
    {"cEmManage_ReleaseEm", 0x290770u, &callEntry<&f290770<kamite::native::RealEnv>>},
    {"cEmManage_GetEm", 0x290868u, &loopEntry<&f290868<kamite::native::RealEnv>>},
    {"cEmManage_ReleaseEmAll", 0x2908C0u, &callEntry<&f2908C0<kamite::native::RealEnv>>},
    {"cEmManage_findFreeSlot", 0x290958u, &loopEntry<&f290958<kamite::native::RealEnv>>},
    {"cEmManage_countKind", 0x290988u, &loopEntry<&f290988<kamite::native::RealEnv>>},
    {"cEmManage_ChkActiveEm", 0x2909B8u, &loopEntry<&f2909B8<kamite::native::RealEnv>>},
    {"cEmManage_GetTargetNear", 0x290A08u, &callEntry<&f290A08<kamite::native::RealEnv>>},
    {"cEmManage_countEmNearerPlayer", 0x2917F8u, &callEntry<&f2917F8<kamite::native::RealEnv>>},
    {"func_002919C0", 0x2919C0u, &loopEntry<&f2919C0<kamite::native::RealEnv>>},
    {"cEmManage_ckEnemyActiveNear", 0x2919F8u, &callEntry<&f2919F8<kamite::native::RealEnv>>},
    {"cEmManage_ckEmNear", 0x291AC8u, &callEntry<&f291AC8<kamite::native::RealEnv>>},
    {"cEmManage_SetEmAnger", 0x291B90u, &callEntry<&f291B90<kamite::native::RealEnv>>},
    {"func_00291D48", 0x291D48u, &callEntry<&f291D48<kamite::native::RealEnv>>},
    {"cEmManage_DarkWorldCk", 0x291FC0u, &leafEntry<&f291FC0<kamite::native::RealEnv>>},
    {"func_00291FD8", 0x291FD8u, &leafEntry<&f291FD8<kamite::native::RealEnv>>},
    {"func_00291FE8", 0x291FE8u, &leafEntry<&f291FE8<kamite::native::RealEnv>>},
    {"func_00292018", 0x292018u, &leafEntry<&f292018<kamite::native::RealEnv>>},
    {"cEmManage_SetSlotWait", 0x292030u, &leafEntry<&f292030<kamite::native::RealEnv>>},
    {"func_00292048", 0x292048u, &loopEntry<&f292048<kamite::native::RealEnv>>},
    {"func_002920B0", 0x2920B0u, &callEntry<&f2920B0<kamite::native::RealEnv>>},
    {"cEmManage_CreateItem", 0x2923E8u, &callEntry<&f2923E8<kamite::native::RealEnv>>},
    {"cEmManage_pickStandInEm", 0x292AF0u, &callEntry<&f292AF0<kamite::native::RealEnv>>},
    {"func_00292C28", 0x292C28u, &callEntry<&f292C28<kamite::native::RealEnv>>},
    {"cEmManage_damageEma2Near", 0x292D18u, &callEntry<&f292D18<kamite::native::RealEnv>>},
    {"cEmManage_findEma2Near", 0x292DC8u, &callEntry<&f292DC8<kamite::native::RealEnv>>},
    {"cEmManage_setBigHitEff", 0x292E80u, &callEntry<&f292E80<kamite::native::RealEnv>>},
    {"cEmManage_SetBigHitEffWait", 0x292EF0u, &leafEntry<&f292EF0<kamite::native::RealEnv>>},
    {"cEmManage_CkBigHitEffWait", 0x292F08u, &leafEntry<&f292F08<kamite::native::RealEnv>>},
    {"func_00292F18", 0x292F18u, &leafEntry<&f292F18<kamite::native::RealEnv>>},
    {"cEmManage_GetSpeedRate", 0x292F50u, &leafEntry<&f292F50<kamite::native::RealEnv>>},
    {"func_00292F68", 0x292F68u, &leafEntry<&f292F68<kamite::native::RealEnv>>},
    {"func_00292F70", 0x292F70u, &callEntry<&f292F70<kamite::native::RealEnv>>},
    {"cEmManage_getNextNo", 0x2930A8u, &leafEntry<&f2930A8<kamite::native::RealEnv>>},
    {"Obj293_SetByte_53A_2", 0x2930B8u, &leafEntry<&f2930B8<kamite::native::RealEnv>>},
    {"cEmManage_SetPlBombHit", 0x2930D0u, &leafEntry<&f2930D0<kamite::native::RealEnv>>},
    {"cEmManage_CkPlBombHit", 0x2930E0u, &leafEntry<&f2930E0<kamite::native::RealEnv>>},
    {"cEmManage_SetPlCatched", 0x2930F0u, &leafEntry<&f2930F0<kamite::native::RealEnv>>},
    {"cEmManage_CkPlCatched", 0x293100u, &leafEntry<&f293100<kamite::native::RealEnv>>},
    {"cEmManage_SetPlSorry", 0x293110u, &leafEntry<&f293110<kamite::native::RealEnv>>},
    {"cEmManage_CkPlSorry", 0x293120u, &leafEntry<&f293120<kamite::native::RealEnv>>},
    {"cEmManage_getTop", 0x293130u, &leafEntry<&f293130<kamite::native::RealEnv>>},
    {"func_00293138", 0x293138u, &callEntry<&f293138<kamite::native::RealEnv>>},
    {"Obj293_OrByte_5A3", 0x293718u, &leafEntry<&f293718<kamite::native::RealEnv>>},
    {"Obj293_ClearBytes_5A0_5A3", 0x293728u, &leafEntry<&f293728<kamite::native::RealEnv>>},
    {"Obj293_OrByte_5A4", 0x293738u, &leafEntry<&f293738<kamite::native::RealEnv>>},
    {"Obj293_OrByte_5A5_1", 0x293750u, &leafEntry<&f293750<kamite::native::RealEnv>>},
    {"func_00293760", 0x293760u, &leafEntry<&f293760<kamite::native::RealEnv>>},
    {"func_002937C0", 0x2937C0u, &callEntry<&f2937C0<kamite::native::RealEnv>>},
    {"func_00293C40", 0x293C40u, &callEntry<&f293C40<kamite::native::RealEnv>>},
    {"func_00294488", 0x294488u, &callEntry<&f294488<kamite::native::RealEnv>>},
    {"func_00294898", 0x294898u, &loopEntry<&f294898<kamite::native::RealEnv>>},
    {"func_002948C8", 0x2948C8u, &leafEntry<&f2948C8<kamite::native::RealEnv>>},
    {"cEmManage_suspendRange", 0x2948E8u, &callEntry<&f2948E8<kamite::native::RealEnv>>},
    {"func_00294968", 0x294968u, &leafEntry<&f294968<kamite::native::RealEnv>>},
    {"func_00294970", 0x294970u, &leafEntry<&f294970<kamite::native::RealEnv>>},
    {"func_00294998", 0x294998u, &callEntry<&f294998<kamite::native::RealEnv>>},
    {"func_002949C8", 0x2949C8u, &leafEntry<&f2949C8<kamite::native::RealEnv>>},
    {"TickObj_stepToLimit", 0x2949E8u, &callEntry<&f2949E8<kamite::native::RealEnv>>},
    {"func_00294A68", 0x294A68u, &leafEntry<&f294A68<kamite::native::RealEnv>>},
    {"func_00294A78", 0x294A78u, &leafEntry<&f294A78<kamite::native::RealEnv>>},
    {"func_00294A88", 0x294A88u, &callEntry<&f294A88<kamite::native::RealEnv>>},
    {"func_00294AD8", 0x294AD8u, &leafEntry<&f294AD8<kamite::native::RealEnv>>},
    {"func_00294AE0", 0x294AE0u, &callEntry<&f294AE0<kamite::native::RealEnv>>},
    {"Forward294AE0_294B18", 0x294B18u, &callEntry<&f294B18<kamite::native::RealEnv>>},
    {"cEmSetParam_roomInit", 0x294B38u, &callEntry<&f294B38<kamite::native::RealEnv>>},
    {"cEmSetParam_rewriteDataSet", 0x294B60u, &callEntry<&f294B60<kamite::native::RealEnv>>},
    {"cEmSetParam_loadSetFile", 0x294B98u, &callEntry<&f294B98<kamite::native::RealEnv>>},
    {"func_002951B0", 0x2951B0u, &callEntry<&f2951B0<kamite::native::RealEnv>>},
    {"cEmSetParam_setEm", 0x2952D0u, &callEntry<&f2952D0<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataPos", 0x295380u, &callEntry<&f295380<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataRot", 0x295400u, &callEntry<&f295400<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataAppPattern", 0x295458u, &callEntry<&f295458<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataFlag", 0x295498u, &callEntry<&f295498<kamite::native::RealEnv>>},
    {"cEmSetParam_updateSetDataVital", 0x2954D0u, &callEntry<&f2954D0<kamite::native::RealEnv>>},
    {"cEmSetParam_getSetDataPos", 0x295510u, &callEntry<&f295510<kamite::native::RealEnv>>},
    {"cEmSetParam_stopEmSet1Time", 0x2955F0u, &leafEntry<&f2955F0<kamite::native::RealEnv>>},
    {"cEmSetParam_resetRoom", 0x295600u, &callEntry<&f295600<kamite::native::RealEnv>>},
    {"func_00295660", 0x295660u, &loopEntry<&f295660<kamite::native::RealEnv>>},
    {"cEmSetParam_storeVital", 0x2956A0u, &callEntry<&f2956A0<kamite::native::RealEnv>>},
    {"func_002956F0", 0x2956F0u, &callEntry<&f2956F0<kamite::native::RealEnv>>},
    {"UpdateSlotCurValues_295860", 0x295860u, &callEntry<&f295860<kamite::native::RealEnv>>},
    {"func_00295928", 0x295928u, &callEntry<&f295928<kamite::native::RealEnv>>},
    {"func_00295958", 0x295958u, &callEntry<&f295958<kamite::native::RealEnv>>},
    {"FindResolveActor_295978", 0x295978u, &callEntry<&f295978<kamite::native::RealEnv>>},
    {"cEmWrap_setPos_2959B0", 0x2959B0u, &callEntry<&f2959B0<kamite::native::RealEnv>>},
    {"cEmWrap_setPos_295A08", 0x295A08u, &callEntry<&f295A08<kamite::native::RealEnv>>},
    {"cEmWrap_getPos", 0x295AB8u, &callEntry<&f295AB8<kamite::native::RealEnv>>},
    {"cEmWrap_getRot", 0x295AF8u, &callEntry<&f295AF8<kamite::native::RealEnv>>},
    {"cEmWrap_release", 0x295B38u, &callEntry<&f295B38<kamite::native::RealEnv>>},
    {"cEmWrap_setMutekiTimer", 0x295B80u, &callEntry<&f295B80<kamite::native::RealEnv>>},
    {"cEmWrap_setSuspend", 0x295BC0u, &callEntry<&f295BC0<kamite::native::RealEnv>>},
    {"cEmWrap_setLockOff", 0x295C10u, &callEntry<&f295C10<kamite::native::RealEnv>>},
    {"cEmWrap_setDead", 0x295C70u, &callEntry<&f295C70<kamite::native::RealEnv>>},
    {"cEmWrap_isDead", 0x295CA8u, &callEntry<&f295CA8<kamite::native::RealEnv>>},
    {"cEmWrap_StartAction", 0x295CE8u, &callEntry<&f295CE8<kamite::native::RealEnv>>},
    {"cEmWrap_SetVital", 0x295D30u, &callEntry<&f295D30<kamite::native::RealEnv>>},
    {"cEmWrap_SetVitalMax", 0x295D88u, &callEntry<&f295D88<kamite::native::RealEnv>>},
    {"cEmWrap_GetVital", 0x295DC8u, &callEntry<&f295DC8<kamite::native::RealEnv>>},
    {"cEmWrap_GetVitalMax", 0x295E00u, &callEntry<&f295E00<kamite::native::RealEnv>>},
    {"cEmWrap_setDropItem", 0x295E38u, &callEntry<&f295E38<kamite::native::RealEnv>>},
    {"cEmWrap_setScrCollEnable", 0x295E78u, &callEntry<&f295E78<kamite::native::RealEnv>>},
    {"cEmWrap_SetRaderType", 0x295EE0u, &callEntry<&f295EE0<kamite::native::RealEnv>>},
    {"cEmWrap_CkActive", 0x295F28u, &callEntry<&f295F28<kamite::native::RealEnv>>},
    {"cEmWrap_setGoto", 0x295F80u, &callEntry<&f295F80<kamite::native::RealEnv>>},
    {"cEmWrap_ckGoto", 0x296018u, &callEntry<&f296018<kamite::native::RealEnv>>},
    {"cEmWrap_SetKeepPos", 0x296070u, &callEntry<&f296070<kamite::native::RealEnv>>},
    {"cEmWrap_SetKeepLength", 0x2960D0u, &callEntry<&f2960D0<kamite::native::RealEnv>>},
    {"cEmWrap_clearNoMove", 0x296130u, &callEntry<&f296130<kamite::native::RealEnv>>},
    {"cEmWrap_StartEscape", 0x296180u, &callEntry<&f296180<kamite::native::RealEnv>>},
    {"cEmWrap_SetEscPos", 0x2961D0u, &callEntry<&f2961D0<kamite::native::RealEnv>>},
    {"cEmWrap_setAlphaMode", 0x296230u, &callEntry<&f296230<kamite::native::RealEnv>>},
    {"func_002962A8", 0x2962A8u, &leafEntry<&f2962A8<kamite::native::RealEnv>>},
    {"ResetObjectState_2962B0", 0x2962B0u, &callEntry<&f2962B0<kamite::native::RealEnv>>},
    {"cEvent_freeData", 0x2962F0u, &callEntry<&f2962F0<kamite::native::RealEnv>>},
    {"func_00296350", 0x296350u, &callEntry<&f296350<kamite::native::RealEnv>>},
    {"cEvent_playStart", 0x296458u, &callEntry<&f296458<kamite::native::RealEnv>>},
    {"cEvent_updateStart", 0x2965F0u, &callEntry<&f2965F0<kamite::native::RealEnv>>},
    {"cEvent_startPlayFade", 0x296738u, &callEntry<&f296738<kamite::native::RealEnv>>},
    {"cEvent_isScreenBusy", 0x2967B0u, &loopEntry<&f2967B0<kamite::native::RealEnv>>},
    {"func_00296818", 0x296818u, &callEntry<&f296818<kamite::native::RealEnv>>},
    {"UpdateSequenceState_296C28", 0x296C28u, &callEntry<&f296C28<kamite::native::RealEnv>>},
    {"LoadResourceEntry_297378", 0x297378u, &callEntry<&f297378<kamite::native::RealEnv>>},
    {"cEvent_isLoadEnd", 0x297428u, &callEntry<&f297428<kamite::native::RealEnv>>},
    {"LoadDisplayText_297450", 0x297450u, &callEntry<&f297450<kamite::native::RealEnv>>},
    {"ClearDisplayText_2974F0", 0x2974F0u, &callEntry<&f2974F0<kamite::native::RealEnv>>},
    {"cEvent_startLoadText", 0x297540u, &callEntry<&f297540<kamite::native::RealEnv>>},
    {"cEvent_isLoadEndAfterCut", 0x2975D0u, &callEntry<&f2975D0<kamite::native::RealEnv>>},
    {"cEvent_initEnv", 0x2975F8u, &callEntry<&f2975F8<kamite::native::RealEnv>>},
    {"func_00297660", 0x297660u, &leafEntry<&f297660<kamite::native::RealEnv>>},
    {"func_00297B80", 0x297B80u, &leafEntry<&f297B80<kamite::native::RealEnv>>},
    {"cEvent__isPlaying", 0x297C20u, &leafEntry<&f297C20<kamite::native::RealEnv>>},
    {"func_00297C80", 0x297C80u, &leafEntry<&f297C80<kamite::native::RealEnv>>},
    {"func_00297C88", 0x297C88u, &leafEntry<&f297C88<kamite::native::RealEnv>>},
    {"func_00297CA0", 0x297CA0u, &leafEntry<&f297CA0<kamite::native::RealEnv>>},
    {"func_00297CB0", 0x297CB0u, &callEntry<&f297CB0<kamite::native::RealEnv>>},
    {"func_00297CE8", 0x297CE8u, &leafEntry<&f297CE8<kamite::native::RealEnv>>},
    {"func_00297CF8", 0x297CF8u, &callEntry<&f297CF8<kamite::native::RealEnv>>},
    {"func_00297D30", 0x297D30u, &leafEntry<&f297D30<kamite::native::RealEnv>>},
    {"func_00297D40", 0x297D40u, &callEntry<&f297D40<kamite::native::RealEnv>>},
    {"func_00297D78", 0x297D78u, &leafEntry<&f297D78<kamite::native::RealEnv>>},
    {"func_00297D88", 0x297D88u, &callEntry<&f297D88<kamite::native::RealEnv>>},
    {"func_00297DC0", 0x297DC0u, &leafEntry<&f297DC0<kamite::native::RealEnv>>},
    {"func_00297DD0", 0x297DD0u, &callEntry<&f297DD0<kamite::native::RealEnv>>},
    {"func_00297E08", 0x297E08u, &leafEntry<&f297E08<kamite::native::RealEnv>>},
    {"func_00297E18", 0x297E18u, &callEntry<&f297E18<kamite::native::RealEnv>>},
    {"func_00297E50", 0x297E50u, &leafEntry<&f297E50<kamite::native::RealEnv>>},
    {"func_00297E60", 0x297E60u, &callEntry<&f297E60<kamite::native::RealEnv>>},
    {"func_00297E98", 0x297E98u, &leafEntry<&f297E98<kamite::native::RealEnv>>},
    {"func_00297EA8", 0x297EA8u, &callEntry<&f297EA8<kamite::native::RealEnv>>},
    {"func_00297EE0", 0x297EE0u, &leafEntry<&f297EE0<kamite::native::RealEnv>>},
    {"func_00297EF0", 0x297EF0u, &callEntry<&f297EF0<kamite::native::RealEnv>>},
    {"func_00297F28", 0x297F28u, &leafEntry<&f297F28<kamite::native::RealEnv>>},
    {"func_00297F38", 0x297F38u, &callEntry<&f297F38<kamite::native::RealEnv>>},
    {"func_00297F70", 0x297F70u, &leafEntry<&f297F70<kamite::native::RealEnv>>},
    {"func_00297F80", 0x297F80u, &callEntry<&f297F80<kamite::native::RealEnv>>},
    {"func_00297FB8", 0x297FB8u, &leafEntry<&f297FB8<kamite::native::RealEnv>>},
    {"func_00297FC8", 0x297FC8u, &callEntry<&f297FC8<kamite::native::RealEnv>>},
    {"func_00298000", 0x298000u, &leafEntry<&f298000<kamite::native::RealEnv>>},
    {"func_00298028", 0x298028u, &leafEntry<&f298028<kamite::native::RealEnv>>},
    {"func_00298038", 0x298038u, &callEntry<&f298038<kamite::native::RealEnv>>},
    {"Forward297B40_298060", 0x298060u, &callEntry<&f298060<kamite::native::RealEnv>>},
    {"func_00298088", 0x298088u, &callEntry<&f298088<kamite::native::RealEnv>>},
    {"Forward297B40_2980E8", 0x2980E8u, &callEntry<&f2980E8<kamite::native::RealEnv>>},
    {"CostumeObj_applyPartMeshes", 0x298110u, &callEntry<&f298110<kamite::native::RealEnv>>},
    {"Forward297B40_2981B0", 0x2981B0u, &callEntry<&f2981B0<kamite::native::RealEnv>>},
    {"CostumeObj_applyTailPartMeshes", 0x2981D8u, &callEntry<&f2981D8<kamite::native::RealEnv>>},
    {"Forward297B40_298278", 0x298278u, &callEntry<&f298278<kamite::native::RealEnv>>},
    {"SetCostumeFlagIfMatch_2982A0", 0x2982A0u, &callEntry<&f2982A0<kamite::native::RealEnv>>},
    {"Forward297B20_298310", 0x298310u, &callEntry<&f298310<kamite::native::RealEnv>>},
    {"ScrollCallback_hideLayers", 0x298338u, &callEntry<&f298338<kamite::native::RealEnv>>},
    {"RegisterCostumeHookPair", 0x298388u, &callEntry<&f298388<kamite::native::RealEnv>>},
    {"ScrollLayer_hideAtEnd", 0x2983D0u, &callEntry<&f2983D0<kamite::native::RealEnv>>},
    {"func_00298460", 0x298460u, &callEntry<&f298460<kamite::native::RealEnv>>},
    {"RegisterScrollLayerHooks", 0x2987B0u, &callEntry<&f2987B0<kamite::native::RealEnv>>},
    {"func_002987F8", 0x2987F8u, &callEntry<&f2987F8<kamite::native::RealEnv>>},
    {"func_002988A8", 0x2988A8u, &callEntry<&f2988A8<kamite::native::RealEnv>>},
    {"Forward297B40_298A50", 0x298A50u, &callEntry<&f298A50<kamite::native::RealEnv>>},
    {"cModel_setBossMeshesB", 0x298A78u, &callEntry<&f298A78<kamite::native::RealEnv>>},
    {"Forward297B20_298BF0", 0x298BF0u, &callEntry<&f298BF0<kamite::native::RealEnv>>},
    {"func_00298C18", 0x298C18u, &callEntry<&f298C18<kamite::native::RealEnv>>},
    {"func_00298C58", 0x298C58u, &callEntry<&f298C58<kamite::native::RealEnv>>},
    {"func_00298CF0", 0x298CF0u, &callEntry<&f298CF0<kamite::native::RealEnv>>},
    {"SetEv61HumanAlive", 0x298D78u, &callEntry<&f298D78<kamite::native::RealEnv>>},
    {"EventBgm_startByStageCount", 0x298DB8u, &callEntry<&f298DB8<kamite::native::RealEnv>>},
    {"Forward297B40_298ED0", 0x298ED0u, &callEntry<&f298ED0<kamite::native::RealEnv>>},
    {"func_00298EF8", 0x298EF8u, &leafEntry<&f298EF8<kamite::native::RealEnv>>},
    {"func_00298F88", 0x298F88u, &callEntry<&f298F88<kamite::native::RealEnv>>},
    {"func_002990A0", 0x2990A0u, &callEntry<&f2990A0<kamite::native::RealEnv>>},
    {"Forward297B40_2991B0", 0x2991B0u, &callEntry<&f2991B0<kamite::native::RealEnv>>},
    {"cModel_setBossMeshes", 0x2991D8u, &callEntry<&f2991D8<kamite::native::RealEnv>>},
    {"cEventConfig_setEventNo", 0x299320u, &leafEntry<&f299320<kamite::native::RealEnv>>},
    {"func_00299348", 0x299348u, &leafEntry<&f299348<kamite::native::RealEnv>>},
    {"classCFILTER_TAG_initialize", 0x299368u, &leafEntry<&f299368<kamite::native::RealEnv>>},
    {"func_002993A0", 0x2993A0u, &callEntry<&f2993A0<kamite::native::RealEnv>>},
    {"func_00299860", 0x299860u, &leafEntry<&f299860<kamite::native::RealEnv>>},
    {"PushEntryAtField10000_299868", 0x299868u, &leafEntry<&f299868<kamite::native::RealEnv>>},
    {"cFILTER_pack_f", 0x2998A0u, &leafEntry<&f2998A0<kamite::native::RealEnv>>},
    {"cFILTER_gif_tag_start", 0x2998D8u, &leafEntry<&f2998D8<kamite::native::RealEnv>>},
    {"cFILTER_gif_tag_end", 0x299908u, &leafEntry<&f299908<kamite::native::RealEnv>>},
    {"GifPacket_closeAndQueue", 0x299948u, &callEntry<&f299948<kamite::native::RealEnv>>},
    {"func_002999D0", 0x2999D0u, &leafEntry<&f2999D0<kamite::native::RealEnv>>},
    {"func_00299A28", 0x299A28u, &callEntry<&f299A28<kamite::native::RealEnv>>},
    {"func_00299BA0", 0x299BA0u, &callEntry<&f299BA0<kamite::native::RealEnv>>},
    {"func_00299DE0", 0x299DE0u, &callEntry<&f299DE0<kamite::native::RealEnv>>},
    {"func_0029AC10", 0x29AC10u, &callEntry<&f29AC10<kamite::native::RealEnv>>},
    {"func_0029BAB8", 0x29BAB8u, &callEntry<&f29BAB8<kamite::native::RealEnv>>},
    {"cFILTER_remapChannels", 0x29CE70u, &callEntry<&f29CE70<kamite::native::RealEnv>>},
    {"func_0029DA70", 0x29DA70u, &callEntry<&f29DA70<kamite::native::RealEnv>>},
    {"func_0029E2C0", 0x29E2C0u, &callEntry<&f29E2C0<kamite::native::RealEnv>>},
    {"func_0029E8E0", 0x29E8E0u, &callEntry<&f29E8E0<kamite::native::RealEnv>>},
    {"cFILTER_drawOverlayStrips", 0x29F7D8u, &callEntry<&f29F7D8<kamite::native::RealEnv>>},
    {"func_0029FAD8", 0x29FAD8u, &callEntry<&f29FAD8<kamite::native::RealEnv>>},
    {"func_0029FDE0", 0x29FDE0u, &callEntry<&f29FDE0<kamite::native::RealEnv>>},
    {"func_0029FFB0", 0x29FFB0u, &callEntry<&f29FFB0<kamite::native::RealEnv>>},
};
}
