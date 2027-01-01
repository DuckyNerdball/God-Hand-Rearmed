// Written by tools/decomp (decomp.h): the decomp's C at 0x100000 to 0x10FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00100248.c

// _exit
template <class Env>
bool f100248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x3B6820u, {I(a0)}); // Exit
done:
    return c.leave();
}

// ---- ntb/src/cPlBase.cpp

// cPlBase::cPlBase (cPlBase)
template <class Env>
bool f100280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A7338u, 0x100294u, {I(self)}); // cGameObj::cGameObj
    c.put32((self + 0x214u), 0x41B598u);
    c.put32((self + 0x4ACu), 0x41B590u);
done:
    c.returnI(self);
    return c.leave();
}

// cPlBase::~cPlBase (cPlBase__dtor)
template <class Env>
bool f1002C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x41B598u);
    c.call(0x1347E8u, 0x1002F4u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    c.call(0x2A73C8u, 0x100300u, {I(self), I(how)}); // cGameObj::~cGameObj
done:
    return c.leave();
}

// cPlBase::Move (NoOp_100318)
template <class Env>
bool f100318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cPlBase::Initialize (cPlBase_Initialize)
template <class Env>
bool f100320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100280.c

// cPlBase__tf
template <class Env>
bool f100328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7854C8u) == 0)
    {
        c.call(0x2A9300u, 0x10034Cu, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x100364u, {I(0x7854C8u), I(0x41B638u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7854C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pl01.cpp

// pl01::Initialize (pl01_Initialize)
template <class Env>
bool f100378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t ret{};
    uint32_t pModel{};
    uint32_t tex{};
    int32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_3{};
    uint32_t t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0;
    pModel = (c.u32((c.u32((self + 0x304u)) + 0x4u)) + c.u32((self + 0x304u)));
    tex = (c.u32((c.u32((self + 0x304u)) + 0x8u)) + c.u32((self + 0x304u)));
    c.call(0x149738u, 0x1003B0u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        ret = 1;
        c.put32((self + 0x2F0u), c.s32((self + 0x2F0u)) | 128);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
        c.put32((self + 0x20D0u), 0x0u);
        no = 0;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t3 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t3 != 0)
            {
                t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t2 = 0x0u;
        }
    end1:;
        if (t2 != 0)
        {
            no_2 = 0;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t4 = 0x0u;
            }
        end3:;
            self_2 = (t4 + 0xE0u);
            {
                c.putF(self_2, c.f32(0x3BD880u));
                c.putF((self_2 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t6 = self_2;
            }
            no_3 = 0;
            c.put32(o0, no_3);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o6));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end6;
                }
                t7 = 0x0u;
            }
        end6:;
            self_3 = c.u32((t7 + 0xD0u));
            {
                c.putF(self_3, c.f32(0x3BD880u));
                c.putF((self_3 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t9 = self_3;
            }
        }
        c.call(0x149EB8u, 0x100484u, {I(self)}); // cModel::calcParts
        c.call(0x100870u, 0x10048Cu, {I(self)}); // pl01::initCloth
        c.put32(0x747A98u, self);
    }
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    c.put32((self + 0x2F0u), c.s32((self + 0x2F0u)) | 1);
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// pl01::isClip (IsTargetVisibleOrForced_1004C8)
template <class Env>
bool f1004C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A80u) & 0x200000u) != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x14B470u, 0x1004ECu, {I(self)}); // cModel::isClip
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// pl01::~pl01 (InitVtableAndForwardSetup_100508)
template <class Env>
bool f100508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x41B6A0u);
    c.call(0x14EA28u, 0x100524u, {I(self), I(how)}); // cObjBase::~cObjBase
done:
    return c.leave();
}

// ---- ntb/edits/100530/pl01.cpp

// pl01::Move (cGameObj_followTarget)
template <class Env>
bool f100530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t pParent{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t11{};
    uint32_t pParts{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParent_2{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t12{};
    uint8_t t13{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t14{};
    int32_t no_4{};
    uint32_t t15{};
    uint8_t t16{};
    uint32_t self_6{};
    uint32_t o_3{};
    uint32_t t17{};
    uint32_t self_7{};
    uint32_t o_4{};
    uint32_t t18{};
    uint32_t pl{};
    uint32_t t19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    km_jukebox_move(c);
    t5 = ((static_cast<int32_t>(c.u16((self + 0x2FEu))) != 257) && (!((c.u32(0x747A78u) & 0x40000000u) != 0)));
    if (t5 == 0)
    {
        t4 = static_cast<int32_t>(c.u16((self + 0x2FEu))) == 257;
        if (t4 != 0)
        {
            {
                t1 = static_cast<uint8_t>((c.u32((0x747A78u + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                {
                    t2 = static_cast<uint8_t>((c.u32((0x747A84u + (2u >> 5) * 4u)) & (0x80000000u >> ((2u & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t4 = !(t3 != 0);
        }
        t5 = (t4 != 0);
    }
    if ((t5 != 0))
    {
        switch (static_cast<int32_t>(c.u8((self + 0x2F4u))))
        {
            case 0:;
            case 1:;
            case 2:;
            case 3:;
            break;
            case 4:;
            t6 = c.u32((self + 0x214u)); // the table of cObjBase
            c.callAt(c.u32((t6 + 0x5Cu)), 0x1005C4u, {I(self + static_cast<uint32_t>(c.s16((t6 + 0x58u))))}); // R0_scenario__8cObjBase
            break;
        }
        if ((c.s32((self + 0x2F0u)) & 2) != 0)
        {
            if (c.u32((self + 0x20D0u)) != 0)
            {
                {
                    c.putQuad(o0, vf0);
                }
                no = 0;
                c.put32(o1, no);
                {
                    c.put32(o2, 0);
                    c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t8 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
                    }
                    if (t8 != 0)
                    {
                        t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end4;
                    }
                    t7 = 0x0u;
                }
            end4:;
                pRoot = t7;
                self_2 = c.u32((self + 0x20D0u));
                no_2 = c.s32((self + 0x20D4u));
                c.put32(o1, no_2);
                {
                    c.put32(o4, 0);
                    c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                    {
                        t10 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o4)) && (c.s32(o1) < c.s32(o5))));
                    }
                    if (t10 != 0)
                    {
                        t9 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end6;
                    }
                    t9 = 0x0u;
                }
            end6:;
                pParent = t9;
                if (pRoot != 0)
                {
                    if (pParent != 0)
                    {
                        self_3 = c.u32((pParent + 0xF0u));
                        o = c.u32((pRoot + 0xF0u));
                        {
                            {
                                c.putQuad(o7, vf0);
                            }
                            vf4 = c.quad(self_3);
                            vf5 = c.quad(o);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o7, vf4);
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
                            t11 = o0;
                        }
                        pParts = c.u32((self + 0x144u));
                        i = 0;
                        once0 = 0u;
                        for (;;)
                        {
                            if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                            if (once0 != 0u) c.loop();
                            once0 = 1u;
                            {
                                c.putF((pParts + 0xB0u), fadd(c.f32((pParts + 0xB0u)), c.f32(o0)));
                                c.putF((pParts + 0xB4u), fadd(c.f32((pParts + 0xB4u)), c.f32((o0 + 0x4u))));
                                c.putF((pParts + 0xB8u), fadd(c.f32((pParts + 0xB8u)), c.f32((o0 + 0x8u))));
                                pParts = c.u32((pParts + 0x144u));
                            }
                            i = add(i, 1);
                        }
                        c.call(0x107C68u, 0x1006F4u, {I(self), I((self + 0x2050u)), I((self + 0x4D0u))}); // ClothReset
                    }
                }
            }
        }
        if (c.u32((self + 0x20D0u)) != 0)
        {
            self_4 = c.u32((self + 0x20D0u));
            no_3 = c.s32((self + 0x20D4u));
            c.put32(o1, no_3);
            {
                c.put32(o8, 0);
                c.put32(o9, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
                {
                    t13 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o8)) && (c.s32(o1) < c.s32(o9))));
                }
                if (t13 != 0)
                {
                    t12 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end13;
                }
                t12 = 0x0u;
            }
        end13:;
            pParent_2 = t12;
            self_5 = c.u32((self + 0xF0u));
            o_2 = c.u32((c.u32((self + 0x20D0u)) + 0xF0u));
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t14 = self_5;
            }
            if (pParent_2 != 0)
            {
                no_4 = 0;
                c.put32(o1, no_4);
                {
                    c.put32(o10, 0);
                    c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t16 = static_cast<uint8_t>(c.s32(o1) < c.s32(o11));
                    }
                    if (t16 != 0)
                    {
                        t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end16;
                    }
                    t15 = 0x0u;
                }
            end16:;
                self_6 = c.u32((t15 + 0xF0u));
                o_3 = c.u32((pParent_2 + 0xF0u));
                {
                    if (self_6 != o_3)
                    {
                        c.putF(self_6, c.f32(o_3));
                        c.putF((self_6 + 0x4u), c.f32((o_3 + 0x4u)));
                        c.putF((self_6 + 0x8u), c.f32((o_3 + 0x8u)));
                    }
                    t17 = self_6;
                }
            }
            self_7 = (self + 0x100u);
            o_4 = (pParent_2 + 0x100u);
            {
                if (self_7 != o_4)
                {
                    c.putF(self_7, c.f32(o_4));
                    c.putF((self_7 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t18 = self_7;
            }
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x20D0u)) + 0x24Cu)));
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | (c.u32((c.u32((self + 0x20D0u)) + 0x250u)) & 0x10u));
            if ((c.u32((c.u32((self + 0x20D0u)) + 0x250u)) & 0x10000u) != 0)
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
            }
            else
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFEFFFFu);
            }
        }
        c.call(0x149EB8u, 0x100830u, {I(self)}); // cModel::calcParts
        c.call(0x100CE0u, 0x100838u, {I(self)}); // pl01::moveCloth
        if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 257)
        {
            c.call(0x2DB6B0u, 0x100850u, {}); // Getplayer
            t19 = static_cast<uint32_t>(c.v0());
            pl = t19;
            c.putF((pl + 0x650u), 0.0f);
            c.putF((pl + 0x654u), 0.0f);
            c.putF((pl + 0x658u), 0.0f);
        }
        km_jukebox_move_done(c);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/pl01.cpp

// pl01::initCloth (func_00100870)
template <class Env>
bool f100870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t self_4{};
    uint32_t t4{};
    uint32_t self_5{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FC0A8u, 0x10088Cu, {I(0x569B70u)}); // cCoreSave::getCostumeNo
    t1 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t1))
    {
        default:;
        case 0:;
        case 1:;
        c.put32((self + 0x2050u), 0x28u);
        c.put32((self + 0x2054u), 0x3BBF80u);
        c.put32((self + 0x2058u), 0x3BBFF8u);
        c.put32((self + 0x205Cu), 0x0u);
        c.put32((self + 0x2060u), 0x0u);
        c.put32((self + 0x2064u), 0x0u);
        c.put32((self + 0x2068u), 0x3BBFA8u);
        c.put32((self + 0x206Cu), 0x3BBFD0u);
        c.put32((self + 0x2070u), 0x0u);
        c.put32((self + 0x2074u), 0x0u);
        c.put32((self + 0x2078u), 0x3BC020u);
        c.put32((self + 0x207Cu), 0x3BC0C0u);
        c.put32((self + 0x2080u), 0x3BC160u);
        c.put32((self + 0x2084u), 0x460E00u);
        c.put32((self + 0x2088u), 0u);
        c.put32((self + 0x20A8u), 0x0u);
        c.putF((self + 0x208Cu), 0.015f);
        c.putF((self + 0x2090u), 0.8f);
        c.put32((self + 0x2094u), 1u);
        c.putF((self + 0x2098u), 0.0f);
        c.putF((self + 0x209Cu), 0.8f);
        c.putF((self + 0x20A0u), 0.5f);
        c.put32((self + 0x20A4u), 0x0u);
        c.put32((self + 0x20ACu), 0x100u);
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        self_2 = (self + 0x20B0u);
        {
            if (self_2 != o0)
            {
                c.putF(self_2, c.f32(o0));
                c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_2;
        }
        c.putF((self + 0x20C0u), 1.0471976f);
        c.call(0x1038E0u, 0x100B98u, {I(self), I((self + 0x2050u)), I((self + 0x4D0u))}, {0.1f, 0.0f}); // ClothInit
        break;
        case 2:;
        case 3:;
        c.put32((self + 0x2050u), 0x18u);
        c.put32((self + 0x2054u), 0x3BC200u);
        c.put32((self + 0x2058u), 0x3BC248u);
        c.put32((self + 0x205Cu), 0x0u);
        c.put32((self + 0x2060u), 0x0u);
        c.put32((self + 0x2064u), 0x0u);
        c.put32((self + 0x2068u), 0x3BC218u);
        c.put32((self + 0x206Cu), 0x3BC230u);
        c.put32((self + 0x2070u), 0x0u);
        c.put32((self + 0x2074u), 0x0u);
        c.put32((self + 0x2078u), 0x3BC260u);
        c.put32((self + 0x207Cu), 0x3BC2C0u);
        c.put32((self + 0x2080u), 0x3BC320u);
        c.put32((self + 0x2084u), 0x461040u);
        c.put32((self + 0x2088u), 0u);
        c.put32((self + 0x20A8u), 0x0u);
        c.putF((self + 0x208Cu), 0.015f);
        c.putF((self + 0x2090u), 0.8f);
        c.put32((self + 0x2094u), 1u);
        c.putF((self + 0x2098u), 0.0f);
        c.putF((self + 0x209Cu), 0.8f);
        c.putF((self + 0x20A0u), 0.5f);
        c.put32((self + 0x20A4u), 0x0u);
        c.put32((self + 0x20ACu), 0x100u);
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        self_3 = (self + 0x20B0u);
        {
            if (self_3 != o1)
            {
                c.putF(self_3, c.f32(o1));
                c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t3 = self_3;
        }
        c.putF((self + 0x20C0u), 1.0471976f);
        c.call(0x1038E0u, 0x100B98u, {I(self), I((self + 0x2050u)), I((self + 0x4D0u))}, {0.1f, 0.0f}); // ClothInit
        break;
        case 4:;
        case 5:;
        c.put32((self + 0x2050u), 0x21u);
        c.put32((self + 0x2054u), 0x3BC380u);
        c.put32((self + 0x2058u), 0x3BC3F8u);
        c.put32((self + 0x205Cu), 0x3BC420u);
        c.put32((self + 0x2060u), 0x0u);
        c.put32((self + 0x2064u), 0x0u);
        c.put32((self + 0x2068u), 0x3BC3A8u);
        c.put32((self + 0x206Cu), 0x3BC3D0u);
        c.put32((self + 0x2070u), 0x0u);
        c.put32((self + 0x2074u), 0x0u);
        c.put32((self + 0x2078u), 0x3BC448u);
        c.put32((self + 0x207Cu), 0x3BC4D0u);
        c.put32((self + 0x2080u), 0x3BC558u);
        c.put32((self + 0x2084u), 0x461250u);
        c.put32((self + 0x2088u), 0u);
        c.put32((self + 0x20A8u), 0x0u);
        c.putF((self + 0x208Cu), 0.015f);
        c.putF((self + 0x2090u), 0.5f);
        c.put32((self + 0x2094u), 1u);
        c.putF((self + 0x2098u), 0.0f);
        c.putF((self + 0x209Cu), 1.0f);
        c.putF((self + 0x20A0u), 0.5f);
        c.put32((self + 0x20A4u), 0x0u);
        c.put32((self + 0x20ACu), 0x100u);
        {
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 0.0f);
            c.putF((o2 + 0xCu), 1.0f);
        }
        self_4 = (self + 0x20B0u);
        {
            if (self_4 != o2)
            {
                c.putF(self_4, c.f32(o2));
                c.putF((self_4 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t4 = self_4;
        }
        c.putF((self + 0x20C0u), 1.0471976f);
        c.call(0x1038E0u, 0x100B98u, {I(self), I((self + 0x2050u)), I((self + 0x4D0u))}, {0.1f, 0.0f}); // ClothInit
        break;
        case 6:;
        case 7:;
        c.put32((self + 0x2050u), 0x14u);
        c.put32((self + 0x2054u), 0x3BC5E0u);
        c.put32((self + 0x2058u), 0x3BC628u);
        c.put32((self + 0x205Cu), 0x0u);
        c.put32((self + 0x2060u), 0x0u);
        c.put32((self + 0x2064u), 0x0u);
        c.put32((self + 0x2068u), 0x3BC5F8u);
        c.put32((self + 0x206Cu), 0x3BC610u);
        c.put32((self + 0x2070u), 0x0u);
        c.put32((self + 0x2074u), 0x0u);
        c.put32((self + 0x2078u), 0x3BC640u);
        c.put32((self + 0x207Cu), 0x3BC690u);
        c.put32((self + 0x2080u), 0x3BC6E0u);
        c.put32((self + 0x2084u), 0x4613A0u);
        c.put32((self + 0x2088u), 0u);
        c.put32((self + 0x20A8u), 0x0u);
        c.putF((self + 0x208Cu), 0.015f);
        c.putF((self + 0x2090u), 0.8f);
        c.put32((self + 0x2094u), 1u);
        c.putF((self + 0x2098u), 0.0f);
        c.putF((self + 0x209Cu), 0.8f);
        c.putF((self + 0x20A0u), 0.5f);
        c.put32((self + 0x20A4u), 0x0u);
        c.put32((self + 0x20ACu), 0x100u);
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        self_5 = (self + 0x20B0u);
        {
            if (self_5 != o3)
            {
                c.putF(self_5, c.f32(o3));
                c.putF((self_5 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t5 = self_5;
        }
        c.putF((self + 0x20C0u), 1.0471976f);
        c.call(0x1038E0u, 0x100CD0u, {I(self), I((self + 0x2050u)), I((self + 0x4D0u))}, {0.1f, 0.0f}); // ClothInit
        break;
    }
done:
    return c.leave();
}

// pl01::SetParent (pl01__SetParent)
template <class Env>
bool f100ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    uint32_t partsNo{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<uint32_t>(c.arg(2));
    if (pParent != 0)
    {
        no = 0;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        pRoot = t1;
        if (pRoot != 0)
        {
            self_2 = pParent;
            no_2 = static_cast<int32_t>(partsNo);
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t3 = 0x0u;
            }
        end3:;
            pParts = t3;
            if (pParts != 0)
            {
                c.put32((pRoot + 0x148u), pParts);
                c.put32((self + 0x20D4u), static_cast<int32_t>(partsNo));
                c.put32((self + 0x20D0u), pParent);
                c.put32((self + 0x20A8u), pParent);
                c.call(0x1FC0A8u, 0x100F64u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
                t5 = static_cast<uint8_t>(c.v0());
                switch (static_cast<int32_t>(t5))
                {
                    default:;
                    case 0:;
                    case 1:;
                    c.put32((self + 0x2088u), 0xCu);
                    break;
                    case 2:;
                    case 3:;
                    c.put32((self + 0x2088u), 0xBu);
                    break;
                    case 4:;
                    case 5:;
                    c.put32((self + 0x2088u), 7u);
                    break;
                    case 6:;
                    case 7:;
                    c.put32((self + 0x2088u), 0xCu);
                    break;
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00100fb8.c

// func_00100FB8
template <class Env>
bool f100FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t priority{};
    uint32_t p{};
    uint32_t v_{};
    uint32_t v__2{};
    uint32_t v__3{};
    uint32_t v__4{};
    uint32_t v__5{};
    uint32_t v__6{};
    uint32_t v__7{};
    uint32_t v__8{};
    uint32_t v__9{};
    uint32_t v__10{};
    uint32_t v__11{};
    uint32_t v__12{};
    uint32_t v__13{};
    uint32_t v__14{};
    uint32_t v__15{};
    uint32_t v__16{};
    uint32_t v__17{};
    uint32_t v__18{};
    uint32_t v__19{};
    uint32_t v__20{};
    uint32_t v__21{};
    uint32_t v__22{};
    uint32_t v__23{};
    uint32_t v__24{};
    uint32_t p_2{};
    uint32_t v__25{};
    uint32_t v__26{};
    uint32_t v__27{};
    uint32_t v__28{};
    uint32_t v__29{};
    uint32_t v__30{};
    uint32_t v__31{};
    uint32_t v__32{};
    uint32_t v__33{};
    uint32_t v__34{};
    uint32_t v__35{};
    uint32_t v__36{};
    uint32_t v__37{};
    uint32_t v__38{};
    uint32_t v__39{};
    uint32_t v__40{};
    uint32_t v__41{};
    uint32_t v__42{};
    uint32_t v__43{};
    uint32_t v__44{};
    uint32_t v__45{};
    uint32_t v__46{};
    uint32_t p_3{};
    uint32_t v__47{};
    uint32_t v__48{};
    uint32_t v__49{};
    uint32_t v__50{};
    uint32_t v__51{};
    uint32_t v__52{};
    uint32_t v__53{};
    uint32_t v__54{};
    uint32_t v__55{};
    uint32_t v__56{};
    uint32_t v__57{};
    uint32_t v__58{};
    uint32_t v__59{};
    uint32_t v__60{};
    uint32_t p_4{};
    uint32_t v__61{};
    uint32_t v__62{};
    uint32_t v__63{};
    uint32_t v__64{};
    uint32_t v__65{};
    uint32_t v__66{};
    uint32_t v__67{};
    uint32_t v__68{};
    uint32_t v__69{};
    uint32_t v__70{};
    uint32_t v__71{};
    uint32_t v__72{};
    uint32_t v__73{};
    uint32_t v__74{};
    uint32_t v__75{};
    uint32_t v__76{};
    uint32_t v__77{};
    uint32_t v__78{};
    uint32_t v__79{};
    uint32_t v__80{};
    uint32_t v__81{};
    uint32_t v__82{};
    uint32_t v__83{};
    uint32_t v__84{};
    init = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (init != 0)))
    {
        p = 0x460E00u;
        c.call(0x3A52F0u, 0x101040u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x11u);
        c.put8((p + 0x3u), 0x11u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.15f);
        v_ = (p + 0x10u);
        c.putF(v_, 0.0f);
        c.putF((v_ + 0x4u), (-0.2f));
        c.putF((v_ + 0x8u), 0.0f);
        c.putF((v_ + 0xCu), 1.0f);
        v__2 = (p + 0x20u);
        c.putF(v__2, 0.0f);
        c.putF((v__2 + 0x4u), (-0.2f));
        c.putF((v__2 + 0x8u), 0.0f);
        c.putF((v__2 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x1010BCu, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x11u);
        c.put8((p + 0x3u), 0x11u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.15f);
        v__3 = (p + 0x10u);
        c.putF(v__3, 0.0f);
        c.putF((v__3 + 0x4u), (-0.3f));
        c.putF((v__3 + 0x8u), 0.0f);
        c.putF((v__3 + 0xCu), 1.0f);
        v__4 = (p + 0x20u);
        c.putF(v__4, 0.0f);
        c.putF((v__4 + 0x4u), (-0.3f));
        c.putF((v__4 + 0x8u), 0.0f);
        c.putF((v__4 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101120u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x12u);
        c.put8((p + 0x3u), 0x12u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.11f);
        v__5 = (p + 0x10u);
        c.putF(v__5, 0.0f);
        c.putF((v__5 + 0x4u), 0.0f);
        c.putF((v__5 + 0x8u), 0.0f);
        c.putF((v__5 + 0xCu), 1.0f);
        v__6 = (p + 0x20u);
        c.putF(v__6, 0.0f);
        c.putF((v__6 + 0x4u), 0.0f);
        c.putF((v__6 + 0x8u), 0.0f);
        c.putF((v__6 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101178u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x12u);
        c.put8((p + 0x3u), 0x13u);
        c.putF((p + 0x4u), 0.66f);
        c.putF((p + 0x8u), 0.11f);
        v__7 = (p + 0x10u);
        c.putF(v__7, 0.0f);
        c.putF((v__7 + 0x4u), 0.0f);
        c.putF((v__7 + 0x8u), 0.0f);
        c.putF((v__7 + 0xCu), 1.0f);
        v__8 = (p + 0x20u);
        c.putF(v__8, 0.0f);
        c.putF((v__8 + 0x4u), 0.0f);
        c.putF((v__8 + 0x8u), 0.0f);
        c.putF((v__8 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x1011D0u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x12u);
        c.put8((p + 0x3u), 0x13u);
        c.putF((p + 0x4u), 0.33f);
        c.putF((p + 0x8u), 0.11f);
        v__9 = (p + 0x10u);
        c.putF(v__9, 0.0f);
        c.putF((v__9 + 0x4u), 0.0f);
        c.putF((v__9 + 0x8u), 0.0f);
        c.putF((v__9 + 0xCu), 1.0f);
        v__10 = (p + 0x20u);
        c.putF(v__10, 0.0f);
        c.putF((v__10 + 0x4u), 0.0f);
        c.putF((v__10 + 0x8u), 0.0f);
        c.putF((v__10 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101228u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x13u);
        c.put8((p + 0x3u), 0x13u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.11f);
        v__11 = (p + 0x10u);
        c.putF(v__11, 0.0f);
        c.putF((v__11 + 0x4u), 0.0f);
        c.putF((v__11 + 0x8u), 0.0f);
        c.putF((v__11 + 0xCu), 1.0f);
        v__12 = (p + 0x20u);
        c.putF(v__12, 0.0f);
        c.putF((v__12 + 0x4u), 0.0f);
        c.putF((v__12 + 0x8u), 0.0f);
        c.putF((v__12 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101280u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x13u);
        c.put8((p + 0x3u), 0x14u);
        c.putF((p + 0x4u), 0.33f);
        c.putF((p + 0x8u), 0.11f);
        v__13 = (p + 0x10u);
        c.putF(v__13, 0.0f);
        c.putF((v__13 + 0x4u), 0.0f);
        c.putF((v__13 + 0x8u), 0.0f);
        c.putF((v__13 + 0xCu), 1.0f);
        v__14 = (p + 0x20u);
        c.putF(v__14, 0.0f);
        c.putF((v__14 + 0x4u), 0.0f);
        c.putF((v__14 + 0x8u), 0.0f);
        c.putF((v__14 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x1012D8u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x16u);
        c.put8((p + 0x3u), 0x16u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.11f);
        v__15 = (p + 0x10u);
        c.putF(v__15, 0.0f);
        c.putF((v__15 + 0x4u), 0.0f);
        c.putF((v__15 + 0x8u), 0.0f);
        c.putF((v__15 + 0xCu), 1.0f);
        v__16 = (p + 0x20u);
        c.putF(v__16, 0.0f);
        c.putF((v__16 + 0x4u), 0.0f);
        c.putF((v__16 + 0x8u), 0.0f);
        c.putF((v__16 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101330u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x16u);
        c.put8((p + 0x3u), 0x17u);
        c.putF((p + 0x4u), 0.66f);
        c.putF((p + 0x8u), 0.11f);
        v__17 = (p + 0x10u);
        c.putF(v__17, 0.0f);
        c.putF((v__17 + 0x4u), 0.0f);
        c.putF((v__17 + 0x8u), 0.0f);
        c.putF((v__17 + 0xCu), 1.0f);
        v__18 = (p + 0x20u);
        c.putF(v__18, 0.0f);
        c.putF((v__18 + 0x4u), 0.0f);
        c.putF((v__18 + 0x8u), 0.0f);
        c.putF((v__18 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101388u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x16u);
        c.put8((p + 0x3u), 0x17u);
        c.putF((p + 0x4u), 0.33f);
        c.putF((p + 0x8u), 0.11f);
        v__19 = (p + 0x10u);
        c.putF(v__19, 0.0f);
        c.putF((v__19 + 0x4u), 0.0f);
        c.putF((v__19 + 0x8u), 0.0f);
        c.putF((v__19 + 0xCu), 1.0f);
        v__20 = (p + 0x20u);
        c.putF(v__20, 0.0f);
        c.putF((v__20 + 0x4u), 0.0f);
        c.putF((v__20 + 0x8u), 0.0f);
        c.putF((v__20 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x1013E0u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x17u);
        c.put8((p + 0x3u), 0x17u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.11f);
        v__21 = (p + 0x10u);
        c.putF(v__21, 0.0f);
        c.putF((v__21 + 0x4u), 0.0f);
        c.putF((v__21 + 0x8u), 0.0f);
        c.putF((v__21 + 0xCu), 1.0f);
        v__22 = (p + 0x20u);
        c.putF(v__22, 0.0f);
        c.putF((v__22 + 0x4u), 0.0f);
        c.putF((v__22 + 0x8u), 0.0f);
        c.putF((v__22 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101438u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x17u);
        c.put8((p + 0x3u), 0x18u);
        c.putF((p + 0x4u), 0.33f);
        c.putF((p + 0x8u), 0.11f);
        v__23 = (p + 0x10u);
        c.putF(v__23, 0.0f);
        c.putF((v__23 + 0x4u), 0.0f);
        c.putF((v__23 + 0x8u), 0.0f);
        c.putF((v__23 + 0xCu), 1.0f);
        v__24 = (p + 0x20u);
        c.putF(v__24, 0.0f);
        c.putF((v__24 + 0x4u), 0.0f);
        c.putF((v__24 + 0x8u), 0.0f);
        c.putF((v__24 + 0xCu), 1.0f);
        p_2 = 0x461040u;
        c.call(0x3A52F0u, 0x10148Cu, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x11u);
        c.put8((p_2 + 0x3u), 0x11u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.17f);
        v__25 = (p_2 + 0x10u);
        c.putF(v__25, 0.0f);
        c.putF((v__25 + 0x4u), (-0.18f));
        c.putF((v__25 + 0x8u), 0.0f);
        c.putF((v__25 + 0xCu), 1.0f);
        v__26 = (p_2 + 0x20u);
        c.putF(v__26, 0.0f);
        c.putF((v__26 + 0x4u), (-0.18f));
        c.putF((v__26 + 0x8u), 0.0f);
        c.putF((v__26 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x1014F0u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x12u);
        c.put8((p_2 + 0x3u), 0x12u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__27 = (p_2 + 0x10u);
        c.putF(v__27, 0.0f);
        c.putF((v__27 + 0x4u), 0.0f);
        c.putF((v__27 + 0x8u), 0.0f);
        c.putF((v__27 + 0xCu), 1.0f);
        v__28 = (p_2 + 0x20u);
        c.putF(v__28, 0.0f);
        c.putF((v__28 + 0x4u), 0.0f);
        c.putF((v__28 + 0x8u), 0.0f);
        c.putF((v__28 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x10153Cu, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x12u);
        c.put8((p_2 + 0x3u), 0x13u);
        c.putF((p_2 + 0x4u), 0.66f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__29 = (p_2 + 0x10u);
        c.putF(v__29, 0.0f);
        c.putF((v__29 + 0x4u), 0.0f);
        c.putF((v__29 + 0x8u), 0.0f);
        c.putF((v__29 + 0xCu), 1.0f);
        v__30 = (p_2 + 0x20u);
        c.putF(v__30, 0.0f);
        c.putF((v__30 + 0x4u), 0.0f);
        c.putF((v__30 + 0x8u), 0.0f);
        c.putF((v__30 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x101588u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x12u);
        c.put8((p_2 + 0x3u), 0x13u);
        c.putF((p_2 + 0x4u), 0.33f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__31 = (p_2 + 0x10u);
        c.putF(v__31, 0.0f);
        c.putF((v__31 + 0x4u), 0.0f);
        c.putF((v__31 + 0x8u), 0.0f);
        c.putF((v__31 + 0xCu), 1.0f);
        v__32 = (p_2 + 0x20u);
        c.putF(v__32, 0.0f);
        c.putF((v__32 + 0x4u), 0.0f);
        c.putF((v__32 + 0x8u), 0.0f);
        c.putF((v__32 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x1015D4u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x13u);
        c.put8((p_2 + 0x3u), 0x13u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__33 = (p_2 + 0x10u);
        c.putF(v__33, 0.0f);
        c.putF((v__33 + 0x4u), 0.0f);
        c.putF((v__33 + 0x8u), 0.0f);
        c.putF((v__33 + 0xCu), 1.0f);
        v__34 = (p_2 + 0x20u);
        c.putF(v__34, 0.0f);
        c.putF((v__34 + 0x4u), 0.0f);
        c.putF((v__34 + 0x8u), 0.0f);
        c.putF((v__34 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x101620u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x13u);
        c.put8((p_2 + 0x3u), 0x14u);
        c.putF((p_2 + 0x4u), 0.33f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__35 = (p_2 + 0x10u);
        c.putF(v__35, 0.0f);
        c.putF((v__35 + 0x4u), 0.0f);
        c.putF((v__35 + 0x8u), 0.0f);
        c.putF((v__35 + 0xCu), 1.0f);
        v__36 = (p_2 + 0x20u);
        c.putF(v__36, 0.0f);
        c.putF((v__36 + 0x4u), 0.0f);
        c.putF((v__36 + 0x8u), 0.0f);
        c.putF((v__36 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x10166Cu, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x16u);
        c.put8((p_2 + 0x3u), 0x16u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__37 = (p_2 + 0x10u);
        c.putF(v__37, 0.0f);
        c.putF((v__37 + 0x4u), 0.0f);
        c.putF((v__37 + 0x8u), 0.0f);
        c.putF((v__37 + 0xCu), 1.0f);
        v__38 = (p_2 + 0x20u);
        c.putF(v__38, 0.0f);
        c.putF((v__38 + 0x4u), 0.0f);
        c.putF((v__38 + 0x8u), 0.0f);
        c.putF((v__38 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x1016B8u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x16u);
        c.put8((p_2 + 0x3u), 0x17u);
        c.putF((p_2 + 0x4u), 0.66f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__39 = (p_2 + 0x10u);
        c.putF(v__39, 0.0f);
        c.putF((v__39 + 0x4u), 0.0f);
        c.putF((v__39 + 0x8u), 0.0f);
        c.putF((v__39 + 0xCu), 1.0f);
        v__40 = (p_2 + 0x20u);
        c.putF(v__40, 0.0f);
        c.putF((v__40 + 0x4u), 0.0f);
        c.putF((v__40 + 0x8u), 0.0f);
        c.putF((v__40 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x101704u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x16u);
        c.put8((p_2 + 0x3u), 0x17u);
        c.putF((p_2 + 0x4u), 0.33f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__41 = (p_2 + 0x10u);
        c.putF(v__41, 0.0f);
        c.putF((v__41 + 0x4u), 0.0f);
        c.putF((v__41 + 0x8u), 0.0f);
        c.putF((v__41 + 0xCu), 1.0f);
        v__42 = (p_2 + 0x20u);
        c.putF(v__42, 0.0f);
        c.putF((v__42 + 0x4u), 0.0f);
        c.putF((v__42 + 0x8u), 0.0f);
        c.putF((v__42 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x101750u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x17u);
        c.put8((p_2 + 0x3u), 0x17u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__43 = (p_2 + 0x10u);
        c.putF(v__43, 0.0f);
        c.putF((v__43 + 0x4u), 0.0f);
        c.putF((v__43 + 0x8u), 0.0f);
        c.putF((v__43 + 0xCu), 1.0f);
        v__44 = (p_2 + 0x20u);
        c.putF(v__44, 0.0f);
        c.putF((v__44 + 0x4u), 0.0f);
        c.putF((v__44 + 0x8u), 0.0f);
        c.putF((v__44 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x10179Cu, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x17u);
        c.put8((p_2 + 0x3u), 0x18u);
        c.putF((p_2 + 0x4u), 0.33f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__45 = (p_2 + 0x10u);
        c.putF(v__45, 0.0f);
        c.putF((v__45 + 0x4u), 0.0f);
        c.putF((v__45 + 0x8u), 0.0f);
        c.putF((v__45 + 0xCu), 1.0f);
        v__46 = (p_2 + 0x20u);
        c.putF(v__46, 0.0f);
        c.putF((v__46 + 0x4u), 0.0f);
        c.putF((v__46 + 0x8u), 0.0f);
        c.putF((v__46 + 0xCu), 1.0f);
        p_3 = 0x461250u;
        c.call(0x3A52F0u, 0x1017F0u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x11u);
        c.put8((p_3 + 0x3u), 0x11u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.15f);
        v__47 = (p_3 + 0x10u);
        c.putF(v__47, 0.0f);
        c.putF((v__47 + 0x4u), (-0.15f));
        c.putF((v__47 + 0x8u), 0.0f);
        c.putF((v__47 + 0xCu), 1.0f);
        v__48 = (p_3 + 0x20u);
        c.putF(v__48, 0.0f);
        c.putF((v__48 + 0x4u), (-0.15f));
        c.putF((v__48 + 0x8u), 0.0f);
        c.putF((v__48 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x10183Cu, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x12u);
        c.put8((p_3 + 0x3u), 0x12u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.115f);
        v__49 = (p_3 + 0x10u);
        c.putF(v__49, 0.02f);
        c.putF((v__49 + 0x4u), 0.04f);
        c.putF((v__49 + 0x8u), 0.0f);
        c.putF((v__49 + 0xCu), 1.0f);
        v__50 = (p_3 + 0x20u);
        c.putF(v__50, 0.02f);
        c.putF((v__50 + 0x4u), 0.04f);
        c.putF((v__50 + 0x8u), 0.0f);
        c.putF((v__50 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x101888u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x12u);
        c.put8((p_3 + 0x3u), 0x12u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.12f);
        v__51 = (p_3 + 0x10u);
        c.putF(v__51, 0.02f);
        c.putF((v__51 + 0x4u), 0.04f);
        c.putF((v__51 + 0x8u), (-0.05f));
        c.putF((v__51 + 0xCu), 1.0f);
        v__52 = (p_3 + 0x20u);
        c.putF(v__52, 0.02f);
        c.putF((v__52 + 0x4u), 0.04f);
        c.putF((v__52 + 0x8u), (-0.05f));
        c.putF((v__52 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x1018E0u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x12u);
        c.put8((p_3 + 0x3u), 0x13u);
        c.putF((p_3 + 0x4u), 0.1f);
        c.putF((p_3 + 0x8u), 0.1f);
        v__53 = (p_3 + 0x10u);
        c.putF(v__53, 0.01f);
        c.putF((v__53 + 0x4u), 0.0f);
        c.putF((v__53 + 0x8u), 0.0f);
        c.putF((v__53 + 0xCu), 1.0f);
        v__54 = (p_3 + 0x20u);
        c.putF(v__54, 0.01f);
        c.putF((v__54 + 0x4u), 0.0f);
        c.putF((v__54 + 0x8u), 0.0f);
        c.putF((v__54 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x101938u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x16u);
        c.put8((p_3 + 0x3u), 0x16u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.115f);
        v__55 = (p_3 + 0x10u);
        c.putF(v__55, (-0.02f));
        c.putF((v__55 + 0x4u), 0.04f);
        c.putF((v__55 + 0x8u), 0.0f);
        c.putF((v__55 + 0xCu), 1.0f);
        v__56 = (p_3 + 0x20u);
        c.putF(v__56, (-0.02f));
        c.putF((v__56 + 0x4u), 0.04f);
        c.putF((v__56 + 0x8u), 0.0f);
        c.putF((v__56 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x101984u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x16u);
        c.put8((p_3 + 0x3u), 0x16u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.115f);
        v__57 = (p_3 + 0x10u);
        c.putF(v__57, (-0.02f));
        c.putF((v__57 + 0x4u), 0.04f);
        c.putF((v__57 + 0x8u), (-0.05f));
        c.putF((v__57 + 0xCu), 1.0f);
        v__58 = (p_3 + 0x20u);
        c.putF(v__58, (-0.02f));
        c.putF((v__58 + 0x4u), 0.04f);
        c.putF((v__58 + 0x8u), (-0.05f));
        c.putF((v__58 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x1019D0u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x16u);
        c.put8((p_3 + 0x3u), 0x17u);
        c.putF((p_3 + 0x4u), 0.1f);
        c.putF((p_3 + 0x8u), 0.1f);
        v__59 = (p_3 + 0x10u);
        c.putF(v__59, (-0.01f));
        c.putF((v__59 + 0x4u), 0.0f);
        c.putF((v__59 + 0x8u), 0.0f);
        c.putF((v__59 + 0xCu), 1.0f);
        v__60 = (p_3 + 0x20u);
        c.putF(v__60, (-0.01f));
        c.putF((v__60 + 0x4u), 0.0f);
        c.putF((v__60 + 0x8u), 0.0f);
        c.putF((v__60 + 0xCu), 1.0f);
        p_4 = 0x4613A0u;
        c.call(0x3A52F0u, 0x101A2Cu, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x11u);
        c.put8((p_4 + 0x3u), 0x11u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.18f);
        v__61 = (p_4 + 0x10u);
        c.putF(v__61, 0.0f);
        c.putF((v__61 + 0x4u), (-0.15f));
        c.putF((v__61 + 0x8u), 0.0f);
        c.putF((v__61 + 0xCu), 1.0f);
        v__62 = (p_4 + 0x20u);
        c.putF(v__62, 0.0f);
        c.putF((v__62 + 0x4u), (-0.15f));
        c.putF((v__62 + 0x8u), 0.0f);
        c.putF((v__62 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101A84u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x11u);
        c.put8((p_4 + 0x3u), 0x11u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__63 = (p_4 + 0x10u);
        c.putF(v__63, 0.0f);
        c.putF((v__63 + 0x4u), (-0.3f));
        c.putF((v__63 + 0x8u), 0.0f);
        c.putF((v__63 + 0xCu), 1.0f);
        v__64 = (p_4 + 0x20u);
        c.putF(v__64, 0.0f);
        c.putF((v__64 + 0x4u), (-0.3f));
        c.putF((v__64 + 0x8u), 0.0f);
        c.putF((v__64 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101ADCu, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x12u);
        c.put8((p_4 + 0x3u), 0x12u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__65 = (p_4 + 0x10u);
        c.putF(v__65, 0.0f);
        c.putF((v__65 + 0x4u), 0.0f);
        c.putF((v__65 + 0x8u), 0.0f);
        c.putF((v__65 + 0xCu), 1.0f);
        v__66 = (p_4 + 0x20u);
        c.putF(v__66, 0.0f);
        c.putF((v__66 + 0x4u), 0.0f);
        c.putF((v__66 + 0x8u), 0.0f);
        c.putF((v__66 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101B28u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x12u);
        c.put8((p_4 + 0x3u), 0x13u);
        c.putF((p_4 + 0x4u), 0.66f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__67 = (p_4 + 0x10u);
        c.putF(v__67, 0.0f);
        c.putF((v__67 + 0x4u), 0.0f);
        c.putF((v__67 + 0x8u), 0.0f);
        c.putF((v__67 + 0xCu), 1.0f);
        v__68 = (p_4 + 0x20u);
        c.putF(v__68, 0.0f);
        c.putF((v__68 + 0x4u), 0.0f);
        c.putF((v__68 + 0x8u), 0.0f);
        c.putF((v__68 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101B74u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x12u);
        c.put8((p_4 + 0x3u), 0x13u);
        c.putF((p_4 + 0x4u), 0.33f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__69 = (p_4 + 0x10u);
        c.putF(v__69, 0.0f);
        c.putF((v__69 + 0x4u), 0.0f);
        c.putF((v__69 + 0x8u), 0.0f);
        c.putF((v__69 + 0xCu), 1.0f);
        v__70 = (p_4 + 0x20u);
        c.putF(v__70, 0.0f);
        c.putF((v__70 + 0x4u), 0.0f);
        c.putF((v__70 + 0x8u), 0.0f);
        c.putF((v__70 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101BC0u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x13u);
        c.put8((p_4 + 0x3u), 0x13u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__71 = (p_4 + 0x10u);
        c.putF(v__71, 0.0f);
        c.putF((v__71 + 0x4u), 0.0f);
        c.putF((v__71 + 0x8u), 0.0f);
        c.putF((v__71 + 0xCu), 1.0f);
        v__72 = (p_4 + 0x20u);
        c.putF(v__72, 0.0f);
        c.putF((v__72 + 0x4u), 0.0f);
        c.putF((v__72 + 0x8u), 0.0f);
        c.putF((v__72 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101C0Cu, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x13u);
        c.put8((p_4 + 0x3u), 0x14u);
        c.putF((p_4 + 0x4u), 0.33f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__73 = (p_4 + 0x10u);
        c.putF(v__73, 0.0f);
        c.putF((v__73 + 0x4u), 0.0f);
        c.putF((v__73 + 0x8u), 0.0f);
        c.putF((v__73 + 0xCu), 1.0f);
        v__74 = (p_4 + 0x20u);
        c.putF(v__74, 0.0f);
        c.putF((v__74 + 0x4u), 0.0f);
        c.putF((v__74 + 0x8u), 0.0f);
        c.putF((v__74 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101C58u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x16u);
        c.put8((p_4 + 0x3u), 0x16u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__75 = (p_4 + 0x10u);
        c.putF(v__75, 0.0f);
        c.putF((v__75 + 0x4u), 0.0f);
        c.putF((v__75 + 0x8u), 0.0f);
        c.putF((v__75 + 0xCu), 1.0f);
        v__76 = (p_4 + 0x20u);
        c.putF(v__76, 0.0f);
        c.putF((v__76 + 0x4u), 0.0f);
        c.putF((v__76 + 0x8u), 0.0f);
        c.putF((v__76 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101CA4u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x16u);
        c.put8((p_4 + 0x3u), 0x17u);
        c.putF((p_4 + 0x4u), 0.66f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__77 = (p_4 + 0x10u);
        c.putF(v__77, 0.0f);
        c.putF((v__77 + 0x4u), 0.0f);
        c.putF((v__77 + 0x8u), 0.0f);
        c.putF((v__77 + 0xCu), 1.0f);
        v__78 = (p_4 + 0x20u);
        c.putF(v__78, 0.0f);
        c.putF((v__78 + 0x4u), 0.0f);
        c.putF((v__78 + 0x8u), 0.0f);
        c.putF((v__78 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101CF0u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x16u);
        c.put8((p_4 + 0x3u), 0x17u);
        c.putF((p_4 + 0x4u), 0.33f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__79 = (p_4 + 0x10u);
        c.putF(v__79, 0.0f);
        c.putF((v__79 + 0x4u), 0.0f);
        c.putF((v__79 + 0x8u), 0.0f);
        c.putF((v__79 + 0xCu), 1.0f);
        v__80 = (p_4 + 0x20u);
        c.putF(v__80, 0.0f);
        c.putF((v__80 + 0x4u), 0.0f);
        c.putF((v__80 + 0x8u), 0.0f);
        c.putF((v__80 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101D3Cu, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x17u);
        c.put8((p_4 + 0x3u), 0x17u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__81 = (p_4 + 0x10u);
        c.putF(v__81, 0.0f);
        c.putF((v__81 + 0x4u), 0.0f);
        c.putF((v__81 + 0x8u), 0.0f);
        c.putF((v__81 + 0xCu), 1.0f);
        v__82 = (p_4 + 0x20u);
        c.putF(v__82, 0.0f);
        c.putF((v__82 + 0x4u), 0.0f);
        c.putF((v__82 + 0x8u), 0.0f);
        c.putF((v__82 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101D88u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x17u);
        c.put8((p_4 + 0x3u), 0x18u);
        c.putF((p_4 + 0x4u), 0.33f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__83 = (p_4 + 0x10u);
        c.putF(v__83, 0.0f);
        c.putF((v__83 + 0x4u), 0.0f);
        c.putF((v__83 + 0x8u), 0.0f);
        c.putF((v__83 + 0xCu), 1.0f);
        v__84 = (p_4 + 0x20u);
        c.putF(v__84, 0.0f);
        c.putF((v__84 + 0x4u), 0.0f);
        c.putF((v__84 + 0x8u), 0.0f);
        c.putF((v__84 + 0xCu), 1.0f);
    }
done:
    return c.leave();
}

// ---- ntb/src/pl01.cpp

// cVec::magnitude (Tramp_001F7DF8_00101E28)
template <class Env>
bool f101E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7DF8u, 0x101E38u, {I(self)}); // capVu0Length
    t1 = c.f0();
    result = t1;
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00100280.c

// GetOrInitSingletonAlt_101E48
template <class Env>
bool f101E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7854E8u) == 0)
    {
        c.call(0x14FD20u, 0x101E6Cu, {}); // cObjBase__tf
        c.call(0x31EEA8u, 0x101E84u, {I(0x7854E8u), I(0x41B710u), I(0x7854F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7854E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100508.c

// Forward100FB8_101E98
template <class Env>
bool f101E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x100FB8u, 0x101EACu, {I(1), I(0xFFFF)}); // func_00100FB8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pl03.cpp

// pl03::Initialize (pl03_Initialize)
template <class Env>
bool f101EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x149738u, 0x101EF0u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x8u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x4u)) + c.u32((self + 0x304u)))), I8(0u), I8(0u)}); // cModel::setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    c.call(0x150128u, 0x101F18u, {I(self), I8(4u)}); // cParts::setRotationOrder
    c.call(0x14EF50u, 0x101F2Cu, {I(self), I((self + 0x5C0u)), I(0x3C3F58u)}); // cObjBase::KageInit
    c.call(0x1346F8u, 0x101F50u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x101F88u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o0)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.call(0x1FAC80u, 0x101F98u, {I(0x569B70u)}); // cCoreSave::getVitalMax
    t2 = static_cast<int32_t>(c.v0());
    c.put16((self + 0x548u), static_cast<int16_t>(t2));
    c.call(0x1FAC68u, 0x101FA4u, {I(0x569B70u)}); // cCoreSave::getVital
    t3 = static_cast<int32_t>(c.v0());
    {
        if (t3 >= static_cast<int32_t>(c.s16((self + 0x548u))))
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(t3));
        }
    }
    c.call(0x1FE218u, 0x101FD8u, {I(0x574380u), I(self), I(0u)}); // cDamageManage::CreateDamageTake
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5B0u), t4);
    if (c.u32((self + 0x5B0u)) != 0)
    {
        t7 = c.u32((self + 0x5B0u));
        no = 1;
        c.put32(o1, no);
        {
            c.put32(o2, 0);
            c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t6 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t6 != 0)
            {
                t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end3;
            }
            t5 = 0x0u;
        }
    end3:;
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x102034u, {I(t7), I((t5 + 0x80u)), I(o4)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t8 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x5B4u), t8);
    }
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.call(0x2A8578u, 0x10207Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x102084u, {I(self)}); // moveMotion
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 2u);
    c.putF((self + 0x5B8u), 0.02f);
    c.putF((self + 0x5BCu), 0.0f);
    self_2 = (self + 0x490u);
    o = c.u32((self + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t9 = self_2;
    }
    c.put32(0x586A88u, self);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// pl03::isClip (pl03_isClip)
template <class Env>
bool f1020F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t result{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A80u + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x14B470u, 0x10210Cu, {I(self)}); // cModel::isClip
    t2 = static_cast<uint8_t>(c.v0());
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

// pl03::~pl03 (InitAltVtableAndSetup_102128)
template <class Env>
bool f102128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x41B730u);
    c.call(0x1002C0u, 0x102144u, {I(self), I(how)}); // cPlBase::~cPlBase
done:
    return c.leave();
}

// pl03::checkDamage (func_00102418)
template <class Env>
bool f102418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t flag_2{};
    uint8_t t3{};
    uint32_t flag_3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t damage{};
    uint32_t pEm{};
    int32_t blk{};
    int16_t no{};
    uint32_t pParts{};
    int32_t no_2{};
    uint32_t t6{};
    uint8_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x102438u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    flag = (self + 0x14B0u);
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 0) & UINT64_C(0x1)) != 0);
    }
    if (t2 != 0)
    {
        if ((((static_cast<int32_t>(c.s16((pl + 0x54Au))) > 0) && (static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0)) && (c.s32((self + 0x14B4u)) <= 0)))
        {
            c.call(0x12C540u, 0x10247Cu, {I(pl), I(0)}); // pl00::changePl03
            c.putF((self + 0x54Cu), 5.0f);
            goto done;
        }
        flag_2 = (self + 0x14B0u);
        {
            t3 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag_2)) >> 0) & UINT64_C(0x1)) != 0);
        }
        t5 = ((t3 != 0) && (c.u32((self + 0x5B0u)) != 0));
        if (t5 != 0)
        {
            flag_3 = (c.u32((self + 0x5B0u)) + 0x60u);
            {
                t4 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag_3)) >> 0) & UINT64_C(0x1)) != 0);
            }
            t5 = t4 != 0;
        }
        if (((t5 != 0) && (!flt(0.0f, c.f32((self + 0x54Cu))))))
        {
            damage = c.s32((c.u32((self + 0x5B0u)) + 0x4Cu));
            pEm = c.u32((c.u32((self + 0x5B0u)) + 0x34u));
            c.call(0x12C0F8u, 0x1024E4u, {I(pl), I(damage)}); // pl00::addDamage
            if (damage > 0)
            {
                c.call(0x1FA280u, 0x1024F8u, {I(0x569B70u), I((-320))}); // cCoreSave::addGameLevelPoint
            }
            blk = c.s32((c.u32((self + 0x5B0u)) + 0x40u));
            no = c.s16((c.u32((self + 0x5B0u)) + 0x44u));
            if (blk != (-1))
            {
                c.call(0x2CBA48u, 0x102530u, {I(0x5FEE00u), I(static_cast<uint32_t>(blk)), I16(no), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                c.call(0x2CBA48u, 0x102560u, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            switch (static_cast<int32_t>(c.s16((c.u32((self + 0x5B0u)) + 0x46u))))
            {
                default:;
                no_2 = 4;
                c.put32(o0, no_2);
                {
                    c.put32(o1, 0);
                    c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t7 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
                    }
                    if (t7 != 0)
                    {
                        t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end4;
                    }
                    t6 = 0x0u;
                }
            end4:;
                pParts = t6;
                if (pParts != 0)
                {
                    c.call(0x306838u, 0x1025E0u, {I(0u), I(3u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
                }
                break;
                case 74:;
                c.call(0x306528u, 0x102614u, {I(0x58u), I(0x2Au), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                if (pEm != 0)
                {
                    c.call(0x1595F0u, 0x102624u, {I(pEm)}); // GetSeqSEBase
                    t8 = static_cast<int32_t>(c.v0());
                    c.call(0x2CB8A0u, 0x10264Cu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t8, 31)))), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
                break;
                case 75:;
                c.call(0x306528u, 0x102614u, {I(0xA8u), I(0xEu), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                if (pEm != 0)
                {
                    c.call(0x1595F0u, 0x102624u, {I(pEm)}); // GetSeqSEBase
                    t9 = static_cast<int32_t>(c.v0());
                    c.call(0x2CB8A0u, 0x10264Cu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t9, 31)))), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
                break;
                case 76:;
                c.call(0x306528u, 0x102670u, {I(0x63u), I(0xEu), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                if (pEm != 0)
                {
                    c.call(0x1595F0u, 0x102680u, {I(pEm)}); // GetSeqSEBase
                    t10 = static_cast<int32_t>(c.v0());
                    c.call(0x2CB8A0u, 0x1026A8u, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t10, 31)))), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
                break;
            }
            c.putF((self + 0x54Cu), 5.0f);
            c.call(0x124F60u, 0x1026C4u, {I(pl), I(0u), I(0u)}); // pl00::clearMotionCam
            if (((static_cast<int32_t>(c.s16((c.u32((self + 0x5B0u)) + 0x46u))) == 72) || (static_cast<int32_t>(c.s16((c.u32((self + 0x5B0u)) + 0x46u))) == 82)))
            {
                c.call(0x2930D0u, 0x1026ECu, {I(0x5864F0u)}); // cEmManage::SetPlBombHit
            }
            if (static_cast<int32_t>(c.s16((pl + 0x54Au))) > 0)
            {
                {
                    c.put8((self + 0x2F4u), 1u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
            }
            else
            {
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
            }
        }
    }
done:
    return c.leave();
}

// pl03::R0_move (func_00102728)
template <class Env>
bool f102728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F5u))) >= 8)
    {
        c.put8((self + 0x2F5u), 0u);
    }
    t1 = (0x3BC770u + c.u8((self + 0x2F5u)) * 8u);
    t2 = c.s16((t1 + 0x2u));
    t3 = self + static_cast<uint32_t>(c.s16(t1));
    if ((t2 >= 0)) // virtual
    {
        t5 = c.u32(self + static_cast<uint32_t>(c.s16((t1 + 0x4u)))) + static_cast<uint32_t>(t2 - 1) * 8u;
        t3 += static_cast<uint32_t>(c.s16(t5));
        t4 = c.u32((t5 + 0x4u));
    }
    else
        t4 = c.u32((t1 + 0x4u));
    c.callAt(t4, 0x1027C8u, {I(t3)});
done:
    return c.leave();
}

// pl03::R1_turn (UpdateAttackMoveState_102BD8)
template <class Env>
bool f102BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x102BF4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x2A8578u, 0x102C3Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x24u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x24u)) + c.u32((self + 0x304u)))), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 1:;
        c.putF((pl + 0x15F0u), c.f32(0x3BC7C0u));
        c.call(0x157C18u, 0x102C5Cu, {I(self)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        c.call(0x14F9F0u, 0x102C88u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed_Rotation
        c.call(0x14F928u, 0x102C94u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed
        break;
    }
done:
    return c.leave();
}

// pl03::R1_escape (func_00102CB0)
template <class Env>
bool f102CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t mode{};
    uint32_t motion{};
    uint32_t seq{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = 0u;
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        switch (static_cast<int32_t>(c.u8((self + 0x2F7u))))
        {
            default:;
            case 0:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x6Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x70u)) + c.u32((self + 0x304u)));
            c.call(0x31CFE0u, 0x102D2Cu, {}); // irand
            t1 = static_cast<uint32_t>(c.v0());
            mode = static_cast<uint16_t>(((t1 & 1u) << 1));
            break;
            case 1:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x64u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x68u)) + c.u32((self + 0x304u)));
            break;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x60u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            mode = 2u;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x60u)) + c.u32((self + 0x304u)));
            break;
        }
        c.call(0x2A8578u, 0x102D80u, {I(self), I(motion), I(seq), I(5u), I16(mode), I16(0u)}, {0.0f}); // SetMotion
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 1:;
        c.call(0x157C18u, 0x102D94u, {I(self)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        c.call(0x14F9F0u, 0x102DC0u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed_Rotation
        c.call(0x14F928u, 0x102DCCu, {I(self)}, {1.0f}); // cObjBase::addNullSpeed
        break;
    }
done:
    return c.leave();
}

// pl03::R1_attack (func_00102DE8)
template <class Env>
bool f102DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t motion{};
    uint32_t seq{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        switch (static_cast<int32_t>(c.u8((self + 0x2F7u))))
        {
            default:;
            case 0:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x34u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x38u)) + c.u32((self + 0x304u)));
            break;
            case 1:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x40u)) + c.u32((self + 0x304u)));
            break;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x44u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x48u)) + c.u32((self + 0x304u)));
            break;
        }
        c.call(0x2A8578u, 0x102E7Cu, {I(self), I(motion), I(seq), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 1:;
        c.call(0x157C18u, 0x102E90u, {I(self)}); // moveMotion
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        c.call(0x14F9F0u, 0x102EBCu, {I(self)}, {1.0f}); // cObjBase::addNullSpeed_Rotation
        c.call(0x14F928u, 0x102EC8u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed
        break;
    }
done:
    return c.leave();
}

// pl03::R1_hidden (ForwardAndSyncPosition_102EE0)
template <class Env>
bool f102EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x102EF8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    c.call(0x1351D8u, 0x102F10u, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 2u);
    c.putF((self + 0x54Cu), 2.0f);
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x2A8578u, 0x102F70u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 1:;
        self_2 = c.u32((self + 0xF0u));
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
        self_3 = (self + 0x100u);
        o_2 = (pPl + 0x100u);
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t3 = self_3;
        }
        c.call(0x157C18u, 0x102FD4u, {I(self)}); // moveMotion
        break;
    }
done:
    return c.leave();
}

// pl03::R1_appear (UpdateAttackMovePhase_102FE8)
template <class Env>
bool f102FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x2A8578u, 0x103044u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x54u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x58u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.call(0x306528u, 0x103064u, {I(0u), I(0x51u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 1:;
        c.call(0x157C18u, 0x103078u, {I(self)}); // moveMotion
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        c.call(0x14F9F0u, 0x1030A4u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed_Rotation
        c.call(0x14F928u, 0x1030B0u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed
        break;
    }
done:
    return c.leave();
}

// pl03::R0_damage (DispatchActionTableA)
template <class Env>
bool f1030C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F5u))) >= 1)
    {
        c.put8((self + 0x2F5u), 0u);
    }
    t1 = (0x3BC7B0u + c.u8((self + 0x2F5u)) * 8u);
    t2 = c.s16((t1 + 0x2u));
    t3 = self + static_cast<uint32_t>(c.s16(t1));
    if ((t2 >= 0)) // virtual
    {
        t5 = c.u32(self + static_cast<uint32_t>(c.s16((t1 + 0x4u)))) + static_cast<uint32_t>(t2 - 1) * 8u;
        t3 += static_cast<uint32_t>(c.s16(t5));
        t4 = c.u32((t5 + 0x4u));
    }
    else
        t4 = c.u32((t1 + 0x4u));
    c.callAt(t4, 0x103164u, {I(t3)});
done:
    return c.leave();
}

// pl03::R1_damage (func_00103170)
template <class Env>
bool f103170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // vec
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    uint32_t o{};
    float t2{};
    float t3{};
    int32_t t4{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x10318Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    c.putF((self + 0x54Cu), 5.0f);
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x2A8578u, 0x1031E4u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x2Cu)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x30u)) + c.u32((self + 0x304u)))), I(1u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.call(0x306528u, 0x103204u, {I(0u), I(0x52u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x12C348u, 0x103210u, {I(pl), I(0u)}); // pl00::setVib
        c.call(0x124F60u, 0x103220u, {I(pl), I(0u), I(0u)}); // pl00::clearMotionCam
        if (c.u32((self + 0x5B0u)) != 0)
        {
            o = (c.u32((self + 0x5B0u)) + 0x10u);
            {
                vf4 = c.quad(o);
                c.putQuad(o0, vf4);
            }
            c.call(0x1F8180u, 0x103240u, {}, {c.f32(o0), c.f32((o0 + 0x8u))}); // capVu0Atan2
            t2 = c.f0();
            c.putF((self + 0x104u), (fadd(t2, 3.1415927f)));
            c.call(0x1F7D48u, 0x103260u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
            t3 = c.f0();
            c.putF((self + 0x104u), t3);
        }
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 1:;
        c.call(0x157C18u, 0x103278u, {I(self)}); // moveMotion
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        c.call(0x14F9F0u, 0x1032A4u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed_Rotation
        c.call(0x14F928u, 0x1032B0u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed
        break;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// pl03::R0_die (DispatchActionTableB)
template <class Env>
bool f1032C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F5u))) >= 1)
    {
        c.put8((self + 0x2F5u), 0u);
    }
    t1 = (0x3BC7B8u + c.u8((self + 0x2F5u)) * 8u);
    t2 = c.s16((t1 + 0x2u));
    t3 = self + static_cast<uint32_t>(c.s16(t1));
    if ((t2 >= 0)) // virtual
    {
        t5 = c.u32(self + static_cast<uint32_t>(c.s16((t1 + 0x4u)))) + static_cast<uint32_t>(t2 - 1) * 8u;
        t3 += static_cast<uint32_t>(c.s16(t5));
        t4 = c.u32((t5 + 0x4u));
    }
    else
        t4 = c.u32((t1 + 0x4u));
    c.callAt(t4, 0x103364u, {I(t3)});
done:
    return c.leave();
}

// pl03::checkCommand (func_001034E0)
template <class Env>
bool f1034E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x1034F4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A78u + (6u >> 5) * 4u)) & (0x80000000u >> ((6u & 0x1Fu) & 31u))) != 0u);
    }
    if (!(t2 != 0))
    {
        if (c.s8((pl + 0x621u)) != 0)
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 5u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            result = 1;
            goto done;
        }
        if (c.s8((pl + 0x622u)) != 0)
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 5u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 1u);
            }
            result = 1;
            goto done;
        }
        if (c.s8((pl + 0x623u)) != 0)
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 5u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 2u);
            }
            result = 1;
            goto done;
        }
        if (c.u8((pl + 0x61Eu)) != 0)
        {
            if (flt(c.f32((pl + 0x614u)), 0.7853982f))
            {
                c.putF((self + 0x54Cu), 5.0f);
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 4u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
                result = 1;
                goto done;
            }
            if (flt(2.3561945f, c.f32((pl + 0x614u))))
            {
                c.putF((self + 0x54Cu), 5.0f);
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 4u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 1u);
                }
                result = 1;
                goto done;
            }
            if (flt(0.0f, c.f32((pl + 0x610u))))
            {
                c.putF((self + 0x54Cu), 5.0f);
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 4u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 2u);
                }
                result = 1;
                goto done;
            }
            c.putF((self + 0x54Cu), 5.0f);
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 4u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 3u);
            }
            result = 1;
            goto done;
        }
        if ((c.u32(0x7474A8u) & 4u) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 3)))
            {
                result = 0;
                goto done;
            }
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 3u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            result = 1;
            goto done;
        }
        if (c.u8((pl + 0x61Fu)) != 0)
        {
            if (flt(c.f32((pl + 0x608u)), 1.2217305f))
            {
                if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 1)))
                {
                    result = 0;
                    goto done;
                }
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
                result = 1;
                goto done;
            }
            if (flt(2.0943952f, c.f32((pl + 0x608u))))
            {
                if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 2)))
                {
                    result = 0;
                    goto done;
                }
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 2u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
                result = 1;
                goto done;
            }
        }
    }
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 0)))
    {
        result = 0;
        goto done;
    }
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// pl03::change (FollowObj_snapToPlayer)
template <class Env>
bool f103760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t o_3{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x10377Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    self_2 = c.u32((self + 0xF0u));
    o = c.u32((t1 + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t2 = self_2;
    }
    self_3 = (self + 0x490u);
    o_2 = c.u32((self + 0xF0u));
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t3 = self_3;
    }
    c.call(0x2DB6B0u, 0x1037D4u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    self_4 = (self + 0x100u);
    o_3 = (t4 + 0x100u);
    {
        if (self_4 != o_3)
        {
            c.putF(self_4, c.f32(o_3));
            c.putF((self_4 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t5 = self_4;
    }
    c.call(0x149EB8u, 0x103804u, {I(self)}); // cModel::calcParts
    switch (on)
    {
        default:;
        case 0:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.put32((self + 0x14B0u), c.s32((self + 0x14B0u)) & (-2));
        c.put8((self + 0x2F5u), 6u);
        c.put32((self + 0x14B4u), 0);
        break;
        case 1:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFFDu);
        c.put32((self + 0x14B0u), c.s32((self + 0x14B0u)) | 1);
        c.put8((self + 0x2F5u), 7u);
        c.put32((self + 0x14B4u), 300);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00102ee0.c

// GetOrInitSubSingleton_103880
template <class Env>
bool f103880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785508u;
    if (c.s32(0x785508u) == 0)
    {
        c.call(0x100328u, 0x1038A4u, {}); // cPlBase__tf
        c.call(0x31EEA8u, 0x1038BCu, {I(p), I(0x41B7D0u), I(0x7854C8u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/clothMove.cpp

// ClothInit (PenClothSet)
template <class Env>
bool f1038E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o14 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x0u; // r
    [[maybe_unused]] const uint32_t o22 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x0u; // r
    [[maybe_unused]] const uint32_t o26 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x0u; // r
    [[maybe_unused]] const uint32_t o30 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x0u; // r
    uint32_t pObj{};
    uint32_t pCloth{};
    uint32_t pPen{};
    float length{};
    float radius{};
    uint32_t i{};
    uint8_t no{};
    uint32_t pParts{};
    uint32_t pOther{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    float vy{};
    uint32_t self_3{};
    float vy_2{};
    uint32_t m{};
    uint32_t v{};
    uint32_t o{};
    uint32_t m_2{};
    uint32_t t3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t t4{};
    uint32_t self_6{};
    int32_t no_3{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t pPenParent{};
    uint32_t self_7{};
    uint32_t o_2{};
    uint32_t t7{};
    uint32_t self_8{};
    uint32_t o_3{};
    uint32_t t8{};
    uint32_t self_9{};
    uint32_t o_4{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t self_10{};
    uint32_t t11{};
    uint32_t self_11{};
    uint32_t t12{};
    uint32_t self_12{};
    uint32_t t13{};
    uint32_t pChild{};
    uint32_t self_13{};
    int32_t no_4{};
    uint32_t t14{};
    uint8_t t15{};
    uint32_t self_14{};
    uint32_t o_5{};
    uint32_t t16{};
    uint32_t self_15{};
    uint32_t o_6{};
    float t17{};
    float t18{};
    uint32_t self_16{};
    uint32_t o_7{};
    uint32_t self_17{};
    uint32_t t19{};
    uint32_t self_18{};
    float length_2{};
    float t20{};
    float rate{};
    uint32_t self_19{};
    uint32_t t21{};
    uint32_t self_20{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_21{};
    int32_t no_5{};
    uint32_t t22{};
    uint8_t t23{};
    uint32_t self_22{};
    int32_t no_6{};
    uint32_t t24{};
    uint8_t t25{};
    uint32_t self_23{};
    uint32_t o_8{};
    float t26{};
    float t27{};
    uint32_t self_24{};
    int32_t no_7{};
    uint32_t t28{};
    uint8_t t29{};
    uint32_t self_25{};
    uint32_t o_9{};
    float t30{};
    float t31{};
    uint32_t self_26{};
    int32_t no_8{};
    uint32_t t32{};
    uint8_t t33{};
    uint32_t self_27{};
    uint32_t o_10{};
    float t34{};
    float t35{};
    uint32_t self_28{};
    int32_t no_9{};
    uint32_t t36{};
    uint8_t t37{};
    uint32_t self_29{};
    uint32_t o_11{};
    float t38{};
    float t39{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pObj = static_cast<uint32_t>(c.arg(0));
    pCloth = static_cast<uint32_t>(c.arg(1));
    pPen = static_cast<uint32_t>(c.arg(2));
    length = c.argF(0);
    radius = c.argF(1);
    {
        c.putQuad(o0, vf0);
    }
    if (!(c.u32(pCloth) != 0))
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(pCloth))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = c.u8((c.u32((pCloth + 0x4u)) + i));
            if (static_cast<int32_t>(no) == 255)
            {
                goto cont2;
            }
            self = pObj;
            no_2 = static_cast<int32_t>(no);
            c.put32(o1, no_2);
            {
                c.put32(o2, 0);
                c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t2 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
                }
                if (t2 != 0)
                {
                    t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end3;
                }
                t1 = 0x0u;
            }
        end3:;
            pParts = t1;
            p = (pPen + no * 160u);
            c.putF((p + 0x20u), 0.0f);
            c.putF((p + 0x24u), 0.0f);
            c.putF((p + 0x28u), 0.0f);
            c.putF((p + 0x2Cu), 0.0f);
            c.putF((p + 0x60u), 0.0f);
            c.putF((p + 0x64u), 0.0f);
            c.putF((p + 0x68u), 0.0f);
            c.putF((p + 0x6Cu), 0.0f);
            c.putF((p + 0x70u), 0.0f);
            c.putF((p + 0x74u), 0.0f);
            c.putF((p + 0x78u), radius);
            c.put8((p + 0x90u), 0u);
            c.put8((p + 0x91u), 0u);
            no = c.u8((c.u32((pCloth + 0x1Cu)) + i));
            if (static_cast<int32_t>(no) == 255)
            {
                no = c.u8((c.u32((pCloth + 0x18u)) + i));
                if (static_cast<int32_t>(no) == 255)
                {
                    c.putF((p + 0x60u), length);
                    self_2 = p;
                    vy = fneg(length);
                    {
                        c.putF(self_2, 0.0f);
                        c.putF((self_2 + 0x4u), vy);
                        c.putF((self_2 + 0x8u), 0.0f);
                    }
                    self_3 = (p + 0x10u);
                    vy_2 = (-1.0f);
                    {
                        c.putF(self_3, 0.0f);
                        c.putF((self_3 + 0x4u), vy_2);
                        c.putF((self_3 + 0x8u), 0.0f);
                    }
                    c.unset(o4, 0x10u);
                    m = (pParts + 0x80u);
                    v = p;
                    {
                        o = v;
                        {
                            vf4 = c.quad(o);
                            c.putQuad(o5, vf4);
                        }
                        m_2 = m;
                        {
                            c.call(0x30A2B0u, 0x103A54u, {I(o5), I(m_2), I(o5)}); // sceVu0ApplyMatrix
                            t3 = o5;
                        }
                        {
                            vf4 = c.quad(t3);
                            c.putQuad(o4, vf4);
                        }
                    }
                    self_4 = p;
                    {
                        self_5 = (self_4 + 0x40u);
                        {
                            if (self_5 != o4)
                            {
                                c.putF(self_5, c.f32(o4));
                                c.putF((self_5 + 0x4u), c.f32((o4 + 0x4u)));
                                c.putF((self_5 + 0x8u), c.f32((o4 + 0x8u)));
                            }
                            t4 = self_5;
                        }
                    }
                }
                else
                {
                    self_6 = pObj;
                    no_3 = static_cast<int32_t>(no);
                    c.put32(o1, no_3);
                    {
                        c.put32(o6, 0);
                        c.put32(o7, static_cast<int32_t>(c.u8((self_6 + 0x2B4u))));
                        {
                            t6 = static_cast<uint8_t>(c.s32(o1) < c.s32(o7));
                        }
                        if (t6 != 0)
                        {
                            t5 = c.u32((c.u32((self_6 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                            goto end13;
                        }
                        t5 = 0x0u;
                    }
                end13:;
                    pOther = t5;
                    pPenParent = (pPen + no * 160u);
                    c.putF((p + 0x60u), c.f32((pPenParent + 0x60u)));
                    self_7 = p;
                    o_2 = pPenParent;
                    {
                        if (self_7 != o_2)
                        {
                            c.putF(self_7, c.f32(o_2));
                            c.putF((self_7 + 0x4u), c.f32((o_2 + 0x4u)));
                            c.putF((self_7 + 0x8u), c.f32((o_2 + 0x8u)));
                        }
                        t7 = self_7;
                    }
                    self_8 = (p + 0x10u);
                    o_3 = (pPenParent + 0x10u);
                    {
                        if (self_8 != o_3)
                        {
                            c.putF(self_8, c.f32(o_3));
                            c.putF((self_8 + 0x4u), c.f32((o_3 + 0x4u)));
                            c.putF((self_8 + 0x8u), c.f32((o_3 + 0x8u)));
                        }
                        t8 = self_8;
                    }
                    self_9 = (p + 0x40u);
                    o_4 = c.u32((pParts + 0xF0u));
                    {
                        if (self_9 != o_4)
                        {
                            c.putF(self_9, c.f32(o_4));
                            c.putF((self_9 + 0x4u), c.f32((o_4 + 0x4u)));
                            c.putF((self_9 + 0x8u), c.f32((o_4 + 0x8u)));
                        }
                        t9 = self_9;
                    }
                    self_10 = (pObj + 0x80u);
                    self_11 = p;
                    c.call(0x1F8350u, 0x103B2Cu, {I(o0), I(self_10), I(self_11)}); // capVu0ApplyMatrixXYZ
                    self_12 = (p + 0x40u);
                    {
                        vf4 = c.quad(self_12);
                        vf5 = c.quad(o0);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(self_12, vf4);
                        t13 = self_12;
                    }
                }
            }
            else
            {
                self_13 = pObj;
                no_4 = static_cast<int32_t>(no);
                c.put32(o1, no_4);
                {
                    c.put32(o8, 0);
                    c.put32(o9, static_cast<int32_t>(c.u8((self_13 + 0x2B4u))));
                    {
                        t15 = static_cast<uint8_t>(c.s32(o1) < c.s32(o9));
                    }
                    if (t15 != 0)
                    {
                        t14 = c.u32((c.u32((self_13 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end22;
                    }
                    t14 = 0x0u;
                }
            end22:;
                pChild = t14;
                pOther = pChild;
                self_14 = (p + 0x40u);
                o_5 = c.u32((pOther + 0xF0u));
                {
                    if (self_14 != o_5)
                    {
                        c.putF(self_14, c.f32(o_5));
                        c.putF((self_14 + 0x4u), c.f32((o_5 + 0x4u)));
                        c.putF((self_14 + 0x8u), c.f32((o_5 + 0x8u)));
                    }
                    t16 = self_14;
                }
                self_15 = c.u32((pParts + 0xF0u));
                o_6 = c.u32((pOther + 0xF0u));
                {
                    {
                        c.putQuad(o11, vf0);
                    }
                    vf4 = c.quad(self_15);
                    vf5 = c.quad(o_6);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o11, vf4);
                    {
                        vf4 = c.quad(o11);
                        c.putQuad(o10, vf4);
                    }
                }
                {
                    c.call(0x1F7E28u, 0x103BE0u, {I(o10)}); // capVu0LengthSq
                    t18 = c.f0();
                }
                c.putF((p + 0x60u), fsqrt(t18));
                self_16 = c.u32((pOther + 0xF0u));
                o_7 = c.u32((pParts + 0xF0u));
                {
                    {
                        c.putQuad(o13, vf0);
                    }
                    vf4 = c.quad(self_16);
                    vf5 = c.quad(o_7);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o13, vf4);
                    {
                        vf4 = c.quad(o13);
                        c.putQuad(o12, vf4);
                    }
                }
                self_17 = p;
                {
                    if (self_17 != o12)
                    {
                        c.putF(self_17, c.f32(o12));
                        c.putF((self_17 + 0x4u), c.f32((o12 + 0x4u)));
                        c.putF((self_17 + 0x8u), c.f32((o12 + 0x8u)));
                    }
                    t19 = self_17;
                }
                c.unset(o14, 0x10u);
                self_18 = p;
                {
                    {
                        c.putQuad(o15, vf0);
                    }
                    c.call(0x101E28u, 0x103C58u, {I(self_18)}); // cVec::magnitude
                    t20 = c.f0();
                    length_2 = t20;
                    if (flt(0.0f, length_2))
                    {
                        rate = (fdiv(1.0f, length_2));
                        c.putF(o15, (fmul(c.f32(self_18), rate)));
                        c.putF((o15 + 0x4u), (fmul(c.f32((self_18 + 0x4u)), rate)));
                        c.putF((o15 + 0x8u), (fmul(c.f32((self_18 + 0x8u)), rate)));
                        c.putF((o15 + 0xCu), c.f32((self_18 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o15);
                        c.putQuad(o14, vf4);
                    }
                }
                self_19 = (p + 0x10u);
                {
                    if (self_19 != o14)
                    {
                        c.putF(self_19, c.f32(o14));
                        c.putF((self_19 + 0x4u), c.f32((o14 + 0x4u)));
                        c.putF((self_19 + 0x8u), c.f32((o14 + 0x8u)));
                    }
                    t21 = self_19;
                }
            }
            self_20 = (p + 0x30u);
            {
                c.putF(self_20, 0.0f);
                c.putF((self_20 + 0x4u), 0.0f);
                c.putF((self_20 + 0x8u), 0.0f);
            }
        }
        cont2:;
        i = i + 1u;
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.u32(pCloth))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            no = c.u8((c.u32((pCloth + 0x4u)) + i));
            if (static_cast<int32_t>(no) == 255)
            {
                goto cont38;
            }
            self_21 = pObj;
            no_5 = static_cast<int32_t>(no);
            c.put32(o1, no_5);
            {
                c.put32(o16, 0);
                c.put32(o17, static_cast<int32_t>(c.u8((self_21 + 0x2B4u))));
                {
                    t23 = static_cast<uint8_t>(c.s32(o1) < c.s32(o17));
                }
                if (t23 != 0)
                {
                    t22 = c.u32((c.u32((self_21 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end39;
                }
                t22 = 0x0u;
            }
        end39:;
            p = (pPen + no * 160u);
            if (c.u32((pCloth + 0x8u)) != 0)
            {
                no = c.u8((c.u32((pCloth + 0x8u)) + i));
                if (static_cast<int32_t>(no) < 255)
                {
                    self_22 = pObj;
                    no_6 = static_cast<int32_t>(no);
                    c.put32(o1, no_6);
                    {
                        c.put32(o18, 0);
                        c.put32(o19, static_cast<int32_t>(c.u8((self_22 + 0x2B4u))));
                        {
                            t25 = static_cast<uint8_t>(c.s32(o1) < c.s32(o19));
                        }
                        if (t25 != 0)
                        {
                            t24 = c.u32((c.u32((self_22 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                            goto end41;
                        }
                        t24 = 0x0u;
                    }
                end41:;
                    pOther = t24;
                    self_23 = (p + 0x40u);
                    o_8 = ((pPen + no * 160u) + 0x40u);
                    {
                        {
                            c.putQuad(o21, vf0);
                        }
                        vf4 = c.quad(self_23);
                        vf5 = c.quad(o_8);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o21, vf4);
                        {
                            vf4 = c.quad(o21);
                            c.putQuad(o20, vf4);
                        }
                    }
                    {
                        c.call(0x1F7E28u, 0x103DACu, {I(o20)}); // capVu0LengthSq
                        t27 = c.f0();
                    }
                    c.putF((p + 0x20u), (fmul(fsqrt(t27), 0.5f)));
                }
            }
            if (c.u32((pCloth + 0xCu)) != 0)
            {
                no = c.u8((c.u32((pCloth + 0xCu)) + i));
                if (static_cast<int32_t>(no) < 255)
                {
                    self_24 = pObj;
                    no_7 = static_cast<int32_t>(no);
                    c.put32(o1, no_7);
                    {
                        c.put32(o22, 0);
                        c.put32(o23, static_cast<int32_t>(c.u8((self_24 + 0x2B4u))));
                        {
                            t29 = static_cast<uint8_t>(c.s32(o1) < c.s32(o23));
                        }
                        if (t29 != 0)
                        {
                            t28 = c.u32((c.u32((self_24 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                            goto end47;
                        }
                        t28 = 0x0u;
                    }
                end47:;
                    pOther = t28;
                    self_25 = (p + 0x40u);
                    o_9 = ((pPen + no * 160u) + 0x40u);
                    {
                        {
                            c.putQuad(o25, vf0);
                        }
                        vf4 = c.quad(self_25);
                        vf5 = c.quad(o_9);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o25, vf4);
                        {
                            vf4 = c.quad(o25);
                            c.putQuad(o24, vf4);
                        }
                    }
                    {
                        c.call(0x1F7E28u, 0x103E48u, {I(o24)}); // capVu0LengthSq
                        t31 = c.f0();
                    }
                    c.putF((p + 0x24u), (fmul(fsqrt(t31), 0.5f)));
                }
            }
            if (c.u32((pCloth + 0x10u)) != 0)
            {
                no = c.u8((c.u32((pCloth + 0x10u)) + i));
                if (static_cast<int32_t>(no) < 255)
                {
                    self_26 = pObj;
                    no_8 = static_cast<int32_t>(no);
                    c.put32(o1, no_8);
                    {
                        c.put32(o26, 0);
                        c.put32(o27, static_cast<int32_t>(c.u8((self_26 + 0x2B4u))));
                        {
                            t33 = static_cast<uint8_t>(c.s32(o1) < c.s32(o27));
                        }
                        if (t33 != 0)
                        {
                            t32 = c.u32((c.u32((self_26 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                            goto end53;
                        }
                        t32 = 0x0u;
                    }
                end53:;
                    pOther = t32;
                    self_27 = (p + 0x40u);
                    o_10 = ((pPen + no * 160u) + 0x40u);
                    {
                        {
                            c.putQuad(o29, vf0);
                        }
                        vf4 = c.quad(self_27);
                        vf5 = c.quad(o_10);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o29, vf4);
                        {
                            vf4 = c.quad(o29);
                            c.putQuad(o28, vf4);
                        }
                    }
                    {
                        c.call(0x1F7E28u, 0x103EE4u, {I(o28)}); // capVu0LengthSq
                        t35 = c.f0();
                    }
                    c.putF((p + 0x28u), (fmul(fsqrt(t35), 0.5f)));
                }
            }
            if (c.u32((pCloth + 0x14u)) != 0)
            {
                no = c.u8((c.u32((pCloth + 0x14u)) + i));
                if (static_cast<int32_t>(no) < 255)
                {
                    self_28 = pObj;
                    no_9 = static_cast<int32_t>(no);
                    c.put32(o1, no_9);
                    {
                        c.put32(o30, 0);
                        c.put32(o31, static_cast<int32_t>(c.u8((self_28 + 0x2B4u))));
                        {
                            t37 = static_cast<uint8_t>(c.s32(o1) < c.s32(o31));
                        }
                        if (t37 != 0)
                        {
                            t36 = c.u32((c.u32((self_28 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                            goto end59;
                        }
                        t36 = 0x0u;
                    }
                end59:;
                    pOther = t36;
                    self_29 = (p + 0x40u);
                    o_11 = ((pPen + no * 160u) + 0x40u);
                    {
                        {
                            c.putQuad(o33, vf0);
                        }
                        vf4 = c.quad(self_29);
                        vf5 = c.quad(o_11);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o33, vf4);
                        {
                            vf4 = c.quad(o33);
                            c.putQuad(o32, vf4);
                        }
                    }
                    {
                        c.call(0x1F7E28u, 0x103F80u, {I(o32)}); // capVu0LengthSq
                        t39 = c.f0();
                    }
                    c.putF((p + 0x2Cu), (fmul(fsqrt(t39), 0.5f)));
                }
            }
        }
        cont38:;
        i = i + 1u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ClothMakeHitList (penClothAtMake)
template <class Env>
bool f106218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // posA
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // posB
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // axisX
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // axisY
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // axisZ
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // no
    [[maybe_unused]] const uint32_t o7 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o17 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o21 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o23 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x70u; // r
    uint32_t pObj{};
    uint32_t pCollision{};
    uint32_t num{};
    uint32_t result{};
    uint32_t pList{};
    uint32_t pHit{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t noA{};
    uint8_t noB{};
    float rate{};
    uint32_t pPartsA{};
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pPartsB{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t m{};
    uint32_t v{};
    uint32_t o{};
    uint32_t m_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t m_3{};
    uint32_t v_2{};
    uint32_t o_2{};
    uint32_t m_4{};
    uint32_t t7{};
    uint32_t t8{};
    uint8_t isPoint{};
    uint32_t self_3{};
    uint32_t t9{};
    uint32_t self_4{};
    uint32_t t10{};
    uint32_t self_5{};
    uint32_t t11{};
    float t12{};
    float t13{};
    uint32_t t14{};
    float x{};
    float t15{};
    float r{};
    float t16{};
    float x_2{};
    float t17{};
    float r_2{};
    float t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    float length{};
    float t25{};
    float rate_2{};
    uint32_t t26{};
    float length_2{};
    float t27{};
    float rate_3{};
    uint32_t t28{};
    float length_3{};
    float t29{};
    float rate_4{};
    uint32_t t30{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pObj = static_cast<uint32_t>(c.arg(0));
    pCollision = static_cast<uint32_t>(c.arg(1));
    num = static_cast<uint32_t>(c.arg(2));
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
    if (!(pCollision != 0))
    {
        result = 0x0u;
        goto done;
    }
    if (!(num != 0))
    {
        result = 0x0u;
        goto done;
    }
    if (!(pObj != 0))
    {
        result = 0x0u;
        goto done;
    }
    pList = 0x461600u;
    c.put32(pList, num);
    pHit = (pList + 0x8u);
    c.put32((pList + 0x4u), pHit);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            noA = c.u8((pCollision + 0x2u));
            noB = c.u8((pCollision + 0x3u));
            rate = c.f32((pCollision + 0x4u));
            self = pObj;
            no = static_cast<int32_t>(noA);
            c.put32(o6, no);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t2 = static_cast<uint8_t>(c.s32(o6) < c.s32(o8));
                }
                if (t2 != 0)
                {
                    t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end8;
                }
                t1 = 0x0u;
            }
        end8:;
            pPartsA = t1;
            self_2 = pObj;
            no_2 = static_cast<int32_t>(noB);
            c.put32(o6, no_2);
            {
                c.put32(o9, 0);
                c.put32(o10, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(c.s32(o6) < c.s32(o10));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end10;
                }
                t3 = 0x0u;
            }
        end10:;
            pPartsB = t3;
            c.unset(o11, 0x10u);
            m = (pPartsA + 0x80u);
            v = (pCollision + 0x10u);
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o12, vf4);
                }
                m_2 = m;
                {
                    c.call(0x30A2B0u, 0x106370u, {I(o12), I(m_2), I(o12)}); // sceVu0ApplyMatrix
                    t5 = o12;
                }
                {
                    vf4 = c.quad(t5);
                    c.putQuad(o11, vf4);
                }
            }
            {
                if (o0 != o11)
                {
                    c.putF(o0, c.f32(o11));
                    c.putF((o0 + 0x4u), c.f32((o11 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o11 + 0x8u)));
                }
                t6 = o0;
            }
            c.unset(o13, 0x10u);
            m_3 = (pPartsB + 0x80u);
            v_2 = (pCollision + 0x20u);
            {
                o_2 = v_2;
                {
                    vf4 = c.quad(o_2);
                    c.putQuad(o14, vf4);
                }
                m_4 = m_3;
                {
                    c.call(0x30A2B0u, 0x1063B4u, {I(o14), I(m_4), I(o14)}); // sceVu0ApplyMatrix
                    t7 = o14;
                }
                {
                    vf4 = c.quad(t7);
                    c.putQuad(o13, vf4);
                }
            }
            {
                if (o1 != o13)
                {
                    c.putF(o1, c.f32(o13));
                    c.putF((o1 + 0x4u), c.f32((o13 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o13 + 0x8u)));
                }
                t8 = o1;
            }
            isPoint = static_cast<uint8_t>(((feq(c.f32(o0), c.f32(o1)) && feq(c.f32((o0 + 0x4u)), c.f32((o1 + 0x4u)))) && feq(c.f32((o0 + 0x8u)), c.f32((o1 + 0x8u)))));
            switch (static_cast<int32_t>(c.u16(pCollision)))
            {
                default:;
                case 0:;
                c.put32(pHit, 0);
                c.putF(o2, (fadd((fmul(c.f32(o1), rate)), (fmul(c.f32(o0), (fsub(1.0f, rate)))))));
                c.putF((o2 + 0x4u), (fadd((fmul(c.f32((o1 + 0x4u)), rate)), (fmul(c.f32((o0 + 0x4u)), (fsub(1.0f, rate)))))));
                c.putF((o2 + 0x8u), (fadd((fmul(c.f32((o1 + 0x8u)), rate)), (fmul(c.f32((o0 + 0x8u)), (fsub(1.0f, rate)))))));
                self_3 = (pHit + 0x90u);
                {
                    if (self_3 != o2)
                    {
                        c.putF(self_3, c.f32(o2));
                        c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
                        c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
                    }
                    t9 = self_3;
                }
                c.putF((pHit + 0xB0u), (fmul(c.f32((pCollision + 0x8u)), c.f32((pObj + 0x114u)))));
                break;
                case 1:;
                c.put32(pHit, static_cast<int32_t>(c.u16(pCollision)));
                c.putF((pHit + 0xB0u), c.f32((pCollision + 0x8u)));
                self_4 = (pHit + 0x90u);
                {
                    if (self_4 != o0)
                    {
                        c.putF(self_4, c.f32(o0));
                        c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
                        c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
                    }
                    t10 = self_4;
                }
                self_5 = (pHit + 0xA0u);
                {
                    if (self_5 != o1)
                    {
                        c.putF(self_5, c.f32(o1));
                        c.putF((self_5 + 0x4u), c.f32((o1 + 0x4u)));
                        c.putF((self_5 + 0x8u), c.f32((o1 + 0x8u)));
                    }
                    t11 = self_5;
                }
                {
                    {
                        c.putQuad(o16, vf0);
                    }
                    vf4 = c.quad(o0);
                    vf5 = c.quad(o1);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o16, vf4);
                    {
                        vf4 = c.quad(o16);
                        c.putQuad(o15, vf4);
                    }
                }
                {
                    c.call(0x1F7E28u, 0x1064D4u, {I(o15)}); // capVu0LengthSq
                    t13 = c.f0();
                }
                c.putF((pHit + 0xB4u), fsqrt(t13));
                {
                    {
                        c.putQuad(o18, vf0);
                    }
                    vf4 = c.quad(o1);
                    vf5 = c.quad(o0);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o18, vf4);
                    {
                        vf4 = c.quad(o18);
                        c.putQuad(o17, vf4);
                    }
                }
                {
                    if (o4 != o17)
                    {
                        c.putF(o4, c.f32(o17));
                        c.putF((o4 + 0x4u), c.f32((o17 + 0x4u)));
                        c.putF((o4 + 0x8u), c.f32((o17 + 0x8u)));
                    }
                    t14 = o4;
                }
                x = c.f32(o4);
                {
                    t16 = fabsF(x);
                    r = t16;
                    t15 = r;
                }
                c.putF(o3, t15);
                x_2 = c.f32((o4 + 0x8u));
                {
                    t18 = fabsF(x_2);
                    r_2 = t18;
                    t17 = r_2;
                }
                c.putF((o3 + 0x8u), t17);
                if (flt(c.f32(o3), c.f32((o3 + 0x8u))))
                {
                    {
                        c.putF(o5, 1.0f);
                        c.putF((o5 + 0x4u), 0.0f);
                        c.putF((o5 + 0x8u), 0.0f);
                    }
                }
                else
                {
                    {
                        c.putF(o5, 0.0f);
                        c.putF((o5 + 0x4u), 0.0f);
                        c.putF((o5 + 0x8u), 1.0f);
                    }
                }
                c.call(0x30A328u, 0x10658Cu, {I(o3), I(o4), I(o5)}); // sceVu0OuterProduct
                c.call(0x30A328u, 0x10659Cu, {I(o5), I(o3), I(o4)}); // sceVu0OuterProduct
                c.unset(o19, 0x10u);
                {
                    {
                        c.putQuad(o20, vf0);
                    }
                    c.call(0x101E28u, 0x1065ACu, {I(o3)}); // cVec::magnitude
                    t25 = c.f0();
                    length = t25;
                    if (flt(0.0f, length))
                    {
                        rate_2 = (fdiv(1.0f, length));
                        c.putF(o20, (fmul(c.f32(o3), rate_2)));
                        c.putF((o20 + 0x4u), (fmul(c.f32((o3 + 0x4u)), rate_2)));
                        c.putF((o20 + 0x8u), (fmul(c.f32((o3 + 0x8u)), rate_2)));
                        c.putF((o20 + 0xCu), c.f32((o3 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o20);
                        c.putQuad(o19, vf4);
                    }
                }
                {
                    if (o3 != o19)
                    {
                        c.putF(o3, c.f32(o19));
                        c.putF((o3 + 0x4u), c.f32((o19 + 0x4u)));
                        c.putF((o3 + 0x8u), c.f32((o19 + 0x8u)));
                    }
                    t26 = o3;
                }
                c.unset(o21, 0x10u);
                {
                    {
                        c.putQuad(o22, vf0);
                    }
                    c.call(0x101E28u, 0x10661Cu, {I(o4)}); // cVec::magnitude
                    t27 = c.f0();
                    length_2 = t27;
                    if (flt(0.0f, length_2))
                    {
                        rate_3 = (fdiv(1.0f, length_2));
                        c.putF(o22, (fmul(c.f32(o4), rate_3)));
                        c.putF((o22 + 0x4u), (fmul(c.f32((o4 + 0x4u)), rate_3)));
                        c.putF((o22 + 0x8u), (fmul(c.f32((o4 + 0x8u)), rate_3)));
                        c.putF((o22 + 0xCu), c.f32((o4 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o22);
                        c.putQuad(o21, vf4);
                    }
                }
                {
                    if (o4 != o21)
                    {
                        c.putF(o4, c.f32(o21));
                        c.putF((o4 + 0x4u), c.f32((o21 + 0x4u)));
                        c.putF((o4 + 0x8u), c.f32((o21 + 0x8u)));
                    }
                    t28 = o4;
                }
                c.unset(o23, 0x10u);
                {
                    {
                        c.putQuad(o24, vf0);
                    }
                    c.call(0x101E28u, 0x10668Cu, {I(o5)}); // cVec::magnitude
                    t29 = c.f0();
                    length_3 = t29;
                    if (flt(0.0f, length_3))
                    {
                        rate_4 = (fdiv(1.0f, length_3));
                        c.putF(o24, (fmul(c.f32(o5), rate_4)));
                        c.putF((o24 + 0x4u), (fmul(c.f32((o5 + 0x4u)), rate_4)));
                        c.putF((o24 + 0x8u), (fmul(c.f32((o5 + 0x8u)), rate_4)));
                        c.putF((o24 + 0xCu), c.f32((o5 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o24);
                        c.putQuad(o23, vf4);
                    }
                }
                {
                    if (o5 != o23)
                    {
                        c.putF(o5, c.f32(o23));
                        c.putF((o5 + 0x4u), c.f32((o23 + 0x4u)));
                        c.putF((o5 + 0x8u), c.f32((o23 + 0x8u)));
                    }
                    t30 = o5;
                }
                c.putF((pHit + 0x10u), c.f32(o3));
                c.putF((pHit + 0x14u), c.f32((o3 + 0x4u)));
                c.putF((pHit + 0x18u), c.f32((o3 + 0x8u)));
                c.putF((pHit + 0x20u), c.f32(o4));
                c.putF((pHit + 0x24u), c.f32((o4 + 0x4u)));
                c.putF((pHit + 0x28u), c.f32((o4 + 0x8u)));
                c.putF((pHit + 0x30u), c.f32(o5));
                c.putF((pHit + 0x34u), c.f32((o5 + 0x4u)));
                c.putF((pHit + 0x38u), c.f32((o5 + 0x8u)));
                c.putF((pHit + 0x40u), c.f32(o0));
                c.putF((pHit + 0x44u), c.f32((o0 + 0x4u)));
                c.putF((pHit + 0x48u), c.f32((o0 + 0x8u)));
                c.call(0x147568u, 0x106750u, {I((pHit + 0x50u)), I((pHit + 0x10u))}); // MtxInverse
                break;
            }
        }
        i = i + 1u;
        pCollision = pCollision + 48u;
        pHit = pHit + 192u;
    }
    result = pList;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ClothHitJoint (penClothAtCk)
template <class Env>
bool f1067B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // side
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // axis
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x80u; // r
    uint32_t pos{};
    uint32_t parent{};
    uint32_t pList{};
    int32_t result{};
    float length{};
    uint32_t self{};
    uint32_t o{};
    float t1{};
    float t2{};
    uint32_t pHit{};
    int32_t isHit{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float radiusSq{};
    float distance{};
    float x{};
    float t3{};
    float r{};
    float t4{};
    float num{};
    float den{};
    float ang{};
    float t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    float length_2{};
    float t9{};
    float rate{};
    uint32_t t10{};
    float s{};
    uint32_t t11{};
    float s_2{};
    __m128i g12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    float length_3{};
    float t16{};
    float rate_2{};
    uint32_t t17{};
    float s_3{};
    uint32_t t18{};
    float s_4{};
    __m128i g19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pos = static_cast<uint32_t>(c.arg(0));
    parent = static_cast<uint32_t>(c.arg(1));
    pList = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    if (!(pList != 0))
    {
        result = 0;
        goto done;
    }
    self = pos;
    o = parent;
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    {
        c.call(0x1F7E28u, 0x106848u, {I(o4)}); // capVu0LengthSq
        t2 = c.f0();
    }
    length = fsqrt(t2);
    pHit = c.u32((pList + 0x4u));
    isHit = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(pList))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(o1, (fsub(c.f32(pos), c.f32((pHit + 0x90u)))));
            c.putF((o1 + 0x4u), (fsub(c.f32((pos + 0x4u)), c.f32((pHit + 0x94u)))));
            c.putF((o1 + 0x8u), (fsub(c.f32((pos + 0x8u)), c.f32((pHit + 0x98u)))));
            radiusSq = (fmul(c.f32((pHit + 0xB0u)), c.f32((pHit + 0xB0u))));
            if (flt((fadd((fadd((fmul(c.f32(o1), c.f32(o1))), (fmul(c.f32((o1 + 0x4u)), c.f32((o1 + 0x4u)))))), (fmul(c.f32((o1 + 0x8u)), c.f32((o1 + 0x8u)))))), radiusSq))
            {
                c.putF(o1, (fsub(c.f32((pHit + 0x90u)), c.f32(parent))));
                c.putF((o1 + 0x4u), (fsub(c.f32((pHit + 0x94u)), c.f32((parent + 0x4u)))));
                c.putF((o1 + 0x8u), (fsub(c.f32((pHit + 0x98u)), c.f32((parent + 0x8u)))));
                x = (fadd((fadd((fmul(c.f32(o1), c.f32(o1))), (fmul(c.f32((o1 + 0x4u)), c.f32((o1 + 0x4u)))))), (fmul(c.f32((o1 + 0x8u)), c.f32((o1 + 0x8u))))));
                {
                    t4 = fsqrt(x);
                    r = t4;
                    t3 = r;
                }
                distance = t3;
                num = (fsub((fsub(radiusSq, (fmul(length, length)))), (fmul(distance, distance))));
                den = (fmul((fmul(length, (-2.0f))), distance));
                c.call(0x1F8140u, 0x106980u, {}, {(fdiv(num, den))}); // capVu0Acos
                t5 = c.f0();
                ang = t5;
                if ((flt(0.01f, ang) && flt(ang, 3.1315928f)))
                {
                    c.putF(o2, (fsub(c.f32(pos), c.f32(parent))));
                    c.putF((o2 + 0x4u), (fsub(c.f32((pos + 0x4u)), c.f32((parent + 0x4u)))));
                    c.putF((o2 + 0x8u), (fsub(c.f32((pos + 0x8u)), c.f32((parent + 0x8u)))));
                    c.call(0x30A328u, 0x106A04u, {I(o3), I(o1), I(o2)}); // sceVu0OuterProduct
                    c.call(0x15AF30u, 0x106A18u, {I(o0), I(o3), I(0x3BD880u)}, {ang}); // MtxInitRotAxis
                    c.unset(o6, 0x10u);
                    {
                        {
                            c.putQuad(o7, vf0);
                        }
                        c.call(0x101E28u, 0x106A24u, {I(o1)}); // cVec::magnitude
                        t9 = c.f0();
                        length_2 = t9;
                        if (flt(0.0f, length_2))
                        {
                            rate = (fdiv(1.0f, length_2));
                            c.putF(o7, (fmul(c.f32(o1), rate)));
                            c.putF((o7 + 0x4u), (fmul(c.f32((o1 + 0x4u)), rate)));
                            c.putF((o7 + 0x8u), (fmul(c.f32((o1 + 0x8u)), rate)));
                            c.putF((o7 + 0xCu), c.f32((o1 + 0xCu)));
                        }
                        {
                            vf4 = c.quad(o7);
                            c.putQuad(o6, vf4);
                        }
                    }
                    {
                        if (o1 != o6)
                        {
                            c.putF(o1, c.f32(o6));
                            c.putF((o1 + 0x4u), c.f32((o6 + 0x4u)));
                            c.putF((o1 + 0x8u), c.f32((o6 + 0x8u)));
                        }
                        t10 = o1;
                    }
                    s = length;
                    {
                        s_2 = s;
                        {
                            vf4 = c.quad(o1);
                            g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                            vf5 = hold(_mm_castsi128_ps(g12));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o1, vf4);
                        }
                        t11 = o1;
                    }
                    c.call(0x30A2B0u, 0x106AACu, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
                    c.putF(pos, (fadd(c.f32(parent), c.f32(o1))));
                    c.putF((pos + 0x4u), (fadd(c.f32((parent + 0x4u)), c.f32((o1 + 0x4u)))));
                    c.putF((pos + 0x8u), (fadd(c.f32((parent + 0x8u)), c.f32((o1 + 0x8u)))));
                }
                else
                {
                    c.unset(o8, 0x10u);
                    {
                        {
                            c.putQuad(o9, vf0);
                        }
                        c.call(0x101E28u, 0x106AE4u, {I(o1)}); // cVec::magnitude
                        t16 = c.f0();
                        length_3 = t16;
                        if (flt(0.0f, length_3))
                        {
                            rate_2 = (fdiv(1.0f, length_3));
                            c.putF(o9, (fmul(c.f32(o1), rate_2)));
                            c.putF((o9 + 0x4u), (fmul(c.f32((o1 + 0x4u)), rate_2)));
                            c.putF((o9 + 0x8u), (fmul(c.f32((o1 + 0x8u)), rate_2)));
                            c.putF((o9 + 0xCu), c.f32((o1 + 0xCu)));
                        }
                        {
                            vf4 = c.quad(o9);
                            c.putQuad(o8, vf4);
                        }
                    }
                    {
                        if (o1 != o8)
                        {
                            c.putF(o1, c.f32(o8));
                            c.putF((o1 + 0x4u), c.f32((o8 + 0x4u)));
                            c.putF((o1 + 0x8u), c.f32((o8 + 0x8u)));
                        }
                        t17 = o1;
                    }
                    s_3 = (fadd(c.f32((pHit + 0xB0u)), 1.0f));
                    {
                        s_4 = s_3;
                        {
                            vf4 = c.quad(o1);
                            g19 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                            vf5 = hold(_mm_castsi128_ps(g19));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o1, vf4);
                        }
                        t18 = o1;
                    }
                    c.putF(pos, (fadd(c.f32((pHit + 0x90u)), c.f32(o1))));
                    c.putF((pos + 0x4u), (fadd(c.f32((pHit + 0x94u)), c.f32((o1 + 0x4u)))));
                    c.putF((pos + 0x8u), (fadd(c.f32((pHit + 0x98u)), c.f32((o1 + 0x8u)))));
                }
                isHit = 1;
            }
        }
        i = i + 1u;
        pHit = pHit + 192u;
    }
    result = isHit;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ClothHitLink (penClothAtCkParallel)
template <class Env>
bool f107360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x190u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // line
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // push
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // localFrom
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // localTo
    [[maybe_unused]] const uint32_t o13 = sp + 0x60u; // flat
    [[maybe_unused]] const uint32_t o14 = sp + 0x70u; // localDir
    [[maybe_unused]] const uint32_t o15 = sp + 0x80u; // push
    [[maybe_unused]] const uint32_t o16 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o22 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o24 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0xA0u; // a temporary
    uint32_t posA{};
    uint32_t posB{};
    uint32_t pList{};
    float distanceSq{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t t3{};
    float length{};
    float t4{};
    float rate{};
    uint32_t t5{};
    float lengthSq{};
    float length_2{};
    float x{};
    float t6{};
    float r{};
    float t7{};
    float lengthSqInv{};
    uint32_t pHit{};
    uint32_t num{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t8{};
    float radiusSq{};
    float dot{};
    float rate_2{};
    float fromSq{};
    float toSq{};
    float x_2{};
    float t9{};
    float r_2{};
    float t10{};
    float length_3{};
    float t11{};
    float rate_3{};
    uint32_t t12{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t m_3{};
    uint32_t m_4{};
    uint32_t t15{};
    uint32_t t16{};
    float radiusSq_2{};
    float dot_2{};
    float flatSq{};
    float fromSq_2{};
    float toSq_2{};
    float rate_4{};
    float length_4{};
    float t17{};
    float rate_5{};
    uint32_t t18{};
    float x_3{};
    float t19{};
    float r_3{};
    float t20{};
    float length_5{};
    float t21{};
    float rate_6{};
    uint32_t t22{};
    uint32_t m_5{};
    uint32_t m_6{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t m_7{};
    uint32_t m_8{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t self{};
    uint32_t t27{};
    uint32_t self_2{};
    uint32_t t28{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    posA = static_cast<uint32_t>(c.arg(0));
    posB = static_cast<uint32_t>(c.arg(1));
    pList = static_cast<uint32_t>(c.arg(2));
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
    if (!(pList != 0))
    {
        goto done;
    }
    o = posB;
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = o0;
    }
    o_2 = posA;
    {
        if (o1 != o_2)
        {
            c.putF(o1, c.f32(o_2));
            c.putF((o1 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = o1;
    }
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    {
        if (o2 != o4)
        {
            c.putF(o2, c.f32(o4));
            c.putF((o2 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t3 = o2;
    }
    c.putF(o2, (fsub(c.f32(o1), c.f32(o0))));
    c.putF((o2 + 0x4u), (fsub(c.f32((o1 + 0x4u)), c.f32((o0 + 0x4u)))));
    c.putF((o2 + 0x8u), (fsub(c.f32((o1 + 0x8u)), c.f32((o0 + 0x8u)))));
    if (((feq(c.f32(o2), 0.0f) && feq(c.f32((o2 + 0x4u)), 0.0f)) && feq(c.f32((o2 + 0x8u)), 0.0f)))
    {
        c.putF((o2 + 0x4u), 1.0f);
    }
    c.unset(o6, 0x10u);
    {
        {
            c.putQuad(o7, vf0);
        }
        c.call(0x101E28u, 0x10749Cu, {I(o2)}); // cVec::magnitude
        t4 = c.f0();
        length = t4;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o7, (fmul(c.f32(o2), rate)));
            c.putF((o7 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
            c.putF((o7 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
            c.putF((o7 + 0xCu), c.f32((o2 + 0xCu)));
        }
        {
            vf4 = c.quad(o7);
            c.putQuad(o6, vf4);
        }
    }
    {
        if (o3 != o6)
        {
            c.putF(o3, c.f32(o6));
            c.putF((o3 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t5 = o3;
    }
    lengthSq = (fadd((fadd((fmul(c.f32(o2), c.f32(o2))), (fmul(c.f32((o2 + 0x4u)), c.f32((o2 + 0x4u)))))), (fmul(c.f32((o2 + 0x8u)), c.f32((o2 + 0x8u))))));
    x = lengthSq;
    {
        t7 = fsqrt(x);
        r = t7;
        t6 = r;
    }
    length_2 = t6;
    if (feq(length_2, 0.0f))
    {
        goto done;
    }
    lengthSqInv = (fdiv(1.0f, lengthSq));
    pHit = (c.u32((pList + 0x4u)) - 0xC0u);
    num = c.u32(pList);
    once0 = 0u;
    for (;;)
    {
        t8 = num;
        num = t8 - 1u;
        if (!(t8 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pHit = pHit + 192u;
            if (c.s32(pHit) == 0)
            {
                {
                    c.putQuad(o8, vf0);
                }
                radiusSq = (fmul(c.f32((pHit + 0xB0u)), c.f32((pHit + 0xB0u))));
                dot = (fmul((fsub(c.f32((pHit + 0x90u)), c.f32(o0))), c.f32(o2)));
                dot = fadd(dot, (fmul((fsub(c.f32((pHit + 0x94u)), c.f32((o0 + 0x4u)))), c.f32((o2 + 0x4u)))));
                dot = fadd(dot, (fmul((fsub(c.f32((pHit + 0x98u)), c.f32((o0 + 0x8u)))), c.f32((o2 + 0x8u)))));
                rate_2 = (fmul(dot, lengthSqInv));
                c.putF(o8, (fsub((fadd((fmul(c.f32(o3), rate_2)), c.f32(o0))), c.f32((pHit + 0x90u)))));
                c.putF((o8 + 0x4u), (fsub((fadd((fmul(c.f32((o3 + 0x4u)), rate_2)), c.f32((o0 + 0x4u)))), c.f32((pHit + 0x94u)))));
                c.putF((o8 + 0x8u), (fsub((fadd((fmul(c.f32((o3 + 0x8u)), rate_2)), c.f32((o0 + 0x8u)))), c.f32((pHit + 0x98u)))));
                distanceSq = (fadd((fadd((fmul(c.f32(o8), c.f32(o8))), (fmul(c.f32((o8 + 0x4u)), c.f32((o8 + 0x4u)))))), (fmul(c.f32((o8 + 0x8u)), c.f32((o8 + 0x8u))))));
                if (fle(radiusSq, distanceSq))
                {
                    continue;
                }
                fromSq = (fmul((fsub(c.f32((pHit + 0x90u)), c.f32(o0))), (fsub(c.f32((pHit + 0x90u)), c.f32(o0)))));
                fromSq = fadd(fromSq, (fmul((fsub(c.f32((pHit + 0x94u)), c.f32((o0 + 0x4u)))), (fsub(c.f32((pHit + 0x94u)), c.f32((o0 + 0x4u)))))));
                fromSq = fadd(fromSq, (fmul((fsub(c.f32((pHit + 0x98u)), c.f32((o0 + 0x8u)))), (fsub(c.f32((pHit + 0x98u)), c.f32((o0 + 0x8u)))))));
                toSq = (fmul((fsub(c.f32((pHit + 0x90u)), c.f32(o1))), (fsub(c.f32((pHit + 0x90u)), c.f32(o1)))));
                toSq = fadd(toSq, (fmul((fsub(c.f32((pHit + 0x94u)), c.f32((o1 + 0x4u)))), (fsub(c.f32((pHit + 0x94u)), c.f32((o1 + 0x4u)))))));
                toSq = fadd(toSq, (fmul((fsub(c.f32((pHit + 0x98u)), c.f32((o1 + 0x8u)))), (fsub(c.f32((pHit + 0x98u)), c.f32((o1 + 0x8u)))))));
                if ((flt(radiusSq, fromSq) && flt(radiusSq, toSq)))
                {
                    if ((flt(dot, 0.0f) || fle(lengthSq, dot)))
                    {
                        continue;
                    }
                }
                x_2 = distanceSq;
                {
                    t10 = fsqrt(x_2);
                    r_2 = t10;
                    t9 = r_2;
                }
                distanceSq = (fsub(c.f32((pHit + 0xB0u)), t9));
                if (((feq(c.f32(o8), 0.0f) && feq(c.f32((o8 + 0x4u)), 0.0f)) && feq(c.f32((o8 + 0x8u)), 0.0f)))
                {
                    c.putF((o8 + 0x4u), 1.0f);
                }
                c.unset(o9, 0x10u);
                {
                    {
                        c.putQuad(o10, vf0);
                    }
                    c.call(0x101E28u, 0x107748u, {I(o8)}); // cVec::magnitude
                    t11 = c.f0();
                    length_3 = t11;
                    if (flt(0.0f, length_3))
                    {
                        rate_3 = (fdiv(1.0f, length_3));
                        c.putF(o10, (fmul(c.f32(o8), rate_3)));
                        c.putF((o10 + 0x4u), (fmul(c.f32((o8 + 0x4u)), rate_3)));
                        c.putF((o10 + 0x8u), (fmul(c.f32((o8 + 0x8u)), rate_3)));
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
                    t12 = o8;
                }
                c.putF(o8, fmul(c.f32(o8), distanceSq));
                c.putF((o8 + 0x4u), fmul(c.f32((o8 + 0x4u)), distanceSq));
                c.putF((o8 + 0x8u), fmul(c.f32((o8 + 0x8u)), distanceSq));
                c.putF(o0, fadd(c.f32(o0), c.f32(o8)));
                c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), c.f32((o8 + 0x4u))));
                c.putF((o0 + 0x8u), fadd(c.f32((o0 + 0x8u)), c.f32((o8 + 0x8u))));
                c.putF(o1, fadd(c.f32(o1), c.f32(o8)));
                c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), c.f32((o8 + 0x4u))));
                c.putF((o1 + 0x8u), fadd(c.f32((o1 + 0x8u)), c.f32((o8 + 0x8u))));
            }
            else
            {
                {
                    c.putQuad(o11, vf0);
                }
                {
                    c.putQuad(o12, vf0);
                }
                {
                    c.putQuad(o13, vf0);
                }
                {
                    c.putQuad(o14, vf0);
                }
                {
                    c.putQuad(o15, vf0);
                }
                c.unset(o16, 0x10u);
                m = (pHit + 0x50u);
                {
                    {
                        vf4 = c.quad(o0);
                        c.putQuad(o17, vf4);
                    }
                    m_2 = m;
                    {
                        c.call(0x30A2B0u, 0x107838u, {I(o17), I(m_2), I(o17)}); // sceVu0ApplyMatrix
                        t13 = o17;
                    }
                    {
                        vf4 = c.quad(t13);
                        c.putQuad(o16, vf4);
                    }
                }
                {
                    if (o11 != o16)
                    {
                        c.putF(o11, c.f32(o16));
                        c.putF((o11 + 0x4u), c.f32((o16 + 0x4u)));
                        c.putF((o11 + 0x8u), c.f32((o16 + 0x8u)));
                    }
                    t14 = o11;
                }
                c.unset(o18, 0x10u);
                m_3 = (pHit + 0x50u);
                {
                    {
                        vf4 = c.quad(o1);
                        c.putQuad(o19, vf4);
                    }
                    m_4 = m_3;
                    {
                        c.call(0x30A2B0u, 0x107870u, {I(o19), I(m_4), I(o19)}); // sceVu0ApplyMatrix
                        t15 = o19;
                    }
                    {
                        vf4 = c.quad(t15);
                        c.putQuad(o18, vf4);
                    }
                }
                {
                    if (o12 != o18)
                    {
                        c.putF(o12, c.f32(o18));
                        c.putF((o12 + 0x4u), c.f32((o18 + 0x4u)));
                        c.putF((o12 + 0x8u), c.f32((o18 + 0x8u)));
                    }
                    t16 = o12;
                }
                c.putF(o13, (fsub(c.f32(o12), c.f32(o11))));
                c.putF((o13 + 0x4u), 0.0f);
                c.putF((o13 + 0x8u), (fsub(c.f32((o12 + 0x8u)), c.f32((o11 + 0x8u)))));
                c.putF(o14, (fsub(c.f32(o12), c.f32(o11))));
                c.putF((o14 + 0x4u), (fsub(c.f32((o12 + 0x4u)), c.f32((o11 + 0x4u)))));
                c.putF((o14 + 0x8u), (fsub(c.f32((o12 + 0x8u)), c.f32((o11 + 0x8u)))));
                radiusSq_2 = (fmul(c.f32((pHit + 0xB0u)), c.f32((pHit + 0xB0u))));
                dot_2 = (fmul(fneg(c.f32(o11)), c.f32(o13)));
                dot_2 = fadd(dot_2, (fmul(fneg(c.f32((o11 + 0x8u))), c.f32((o13 + 0x8u)))));
                flatSq = (fadd((fmul(c.f32(o13), c.f32(o13))), (fmul(c.f32((o13 + 0x8u)), c.f32((o13 + 0x8u))))));
                fromSq_2 = (fadd((fmul(c.f32(o11), c.f32(o11))), (fmul(c.f32((o11 + 0x8u)), c.f32((o11 + 0x8u))))));
                toSq_2 = (fadd((fmul(c.f32(o12), c.f32(o12))), (fmul(c.f32((o12 + 0x8u)), c.f32((o12 + 0x8u))))));
                if ((flt(radiusSq_2, fromSq_2) && flt(radiusSq_2, toSq_2)))
                {
                    if ((flt(dot_2, 0.0f) || fle(flatSq, dot_2)))
                    {
                        continue;
                    }
                }
                rate_4 = (fdiv(dot_2, flatSq));
                if ((feq(c.f32(o13), 0.0f) && feq(c.f32((o13 + 0x8u)), 0.0f)))
                {
                    c.putF(o13, 1.0f);
                }
                c.unset(o20, 0x10u);
                {
                    {
                        c.putQuad(o21, vf0);
                    }
                    c.call(0x101E28u, 0x107988u, {I(o14)}); // cVec::magnitude
                    t17 = c.f0();
                    length_4 = t17;
                    if (flt(0.0f, length_4))
                    {
                        rate_5 = (fdiv(1.0f, length_4));
                        c.putF(o21, (fmul(c.f32(o14), rate_5)));
                        c.putF((o21 + 0x4u), (fmul(c.f32((o14 + 0x4u)), rate_5)));
                        c.putF((o21 + 0x8u), (fmul(c.f32((o14 + 0x8u)), rate_5)));
                        c.putF((o21 + 0xCu), c.f32((o14 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o21);
                        c.putQuad(o20, vf4);
                    }
                }
                {
                    if (o14 != o20)
                    {
                        c.putF(o14, c.f32(o20));
                        c.putF((o14 + 0x4u), c.f32((o20 + 0x4u)));
                        c.putF((o14 + 0x8u), c.f32((o20 + 0x8u)));
                    }
                    t18 = o14;
                }
                c.putF(o15, (fadd((fmul(c.f32(o14), rate_4)), c.f32(o11))));
                c.putF((o15 + 0x4u), (fadd((fmul(c.f32((o14 + 0x4u)), rate_4)), c.f32((o11 + 0x4u)))));
                c.putF((o15 + 0x8u), (fadd((fmul(c.f32((o14 + 0x8u)), rate_4)), c.f32((o11 + 0x8u)))));
                if ((flt(c.f32((o15 + 0x4u)), 0.0f) || flt(c.f32((pHit + 0xB4u)), c.f32((o15 + 0x4u)))))
                {
                    continue;
                }
                c.putF((o15 + 0x4u), 0.0f);
                distanceSq = (fadd((fmul(c.f32(o15), c.f32(o15))), (fmul(c.f32((o15 + 0x8u)), c.f32((o15 + 0x8u))))));
                if (fle((fmul(c.f32((pHit + 0xB0u)), c.f32((pHit + 0xB0u)))), distanceSq))
                {
                    continue;
                }
                x_3 = distanceSq;
                {
                    t20 = fsqrt(x_3);
                    r_3 = t20;
                    t19 = r_3;
                }
                distanceSq = (fsub(c.f32((pHit + 0xB0u)), t19));
                if (((feq(c.f32(o15), 0.0f) && feq(c.f32((o15 + 0x4u)), 0.0f)) && feq(c.f32((o15 + 0x8u)), 0.0f)))
                {
                    continue;
                }
                c.unset(o22, 0x10u);
                {
                    {
                        c.putQuad(o23, vf0);
                    }
                    c.call(0x101E28u, 0x107A9Cu, {I(o15)}); // cVec::magnitude
                    t21 = c.f0();
                    length_5 = t21;
                    if (flt(0.0f, length_5))
                    {
                        rate_6 = (fdiv(1.0f, length_5));
                        c.putF(o23, (fmul(c.f32(o15), rate_6)));
                        c.putF((o23 + 0x4u), (fmul(c.f32((o15 + 0x4u)), rate_6)));
                        c.putF((o23 + 0x8u), (fmul(c.f32((o15 + 0x8u)), rate_6)));
                        c.putF((o23 + 0xCu), c.f32((o15 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o23);
                        c.putQuad(o22, vf4);
                    }
                }
                {
                    if (o15 != o22)
                    {
                        c.putF(o15, c.f32(o22));
                        c.putF((o15 + 0x4u), c.f32((o22 + 0x4u)));
                        c.putF((o15 + 0x8u), c.f32((o22 + 0x8u)));
                    }
                    t22 = o15;
                }
                c.putF(o15, fmul(c.f32(o15), distanceSq));
                c.putF((o15 + 0x4u), fmul(c.f32((o15 + 0x4u)), distanceSq));
                c.putF((o15 + 0x8u), fmul(c.f32((o15 + 0x8u)), distanceSq));
                c.putF(o11, fadd(c.f32(o11), c.f32(o15)));
                c.putF((o11 + 0x4u), fadd(c.f32((o11 + 0x4u)), c.f32((o15 + 0x4u))));
                c.putF((o11 + 0x8u), fadd(c.f32((o11 + 0x8u)), c.f32((o15 + 0x8u))));
                c.putF(o12, fadd(c.f32(o12), c.f32(o15)));
                c.putF((o12 + 0x4u), fadd(c.f32((o12 + 0x4u)), c.f32((o15 + 0x4u))));
                c.putF((o12 + 0x8u), fadd(c.f32((o12 + 0x8u)), c.f32((o15 + 0x8u))));
                c.unset(o24, 0x10u);
                m_5 = (pHit + 0x10u);
                {
                    {
                        vf4 = c.quad(o11);
                        c.putQuad(o25, vf4);
                    }
                    m_6 = m_5;
                    {
                        c.call(0x30A2B0u, 0x107B74u, {I(o25), I(m_6), I(o25)}); // sceVu0ApplyMatrix
                        t23 = o25;
                    }
                    {
                        vf4 = c.quad(t23);
                        c.putQuad(o24, vf4);
                    }
                }
                {
                    if (o0 != o24)
                    {
                        c.putF(o0, c.f32(o24));
                        c.putF((o0 + 0x4u), c.f32((o24 + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o24 + 0x8u)));
                    }
                    t24 = o0;
                }
                c.unset(o26, 0x10u);
                m_7 = (pHit + 0x10u);
                {
                    {
                        vf4 = c.quad(o12);
                        c.putQuad(o27, vf4);
                    }
                    m_8 = m_7;
                    {
                        c.call(0x30A2B0u, 0x107BB4u, {I(o27), I(m_8), I(o27)}); // sceVu0ApplyMatrix
                        t25 = o27;
                    }
                    {
                        vf4 = c.quad(t25);
                        c.putQuad(o26, vf4);
                    }
                }
                {
                    if (o1 != o26)
                    {
                        c.putF(o1, c.f32(o26));
                        c.putF((o1 + 0x4u), c.f32((o26 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o26 + 0x8u)));
                    }
                    t26 = o1;
                }
            }
        }
    }
    self = posB;
    {
        if (self != o0)
        {
            c.putF(self, c.f32(o0));
            c.putF((self + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self + 0x8u), c.f32((o0 + 0x8u)));
        }
        t27 = self;
    }
    self_2 = posA;
    {
        if (self_2 != o1)
        {
            c.putF(self_2, c.f32(o1));
            c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t28 = self_2;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00107de0.c

// ResetGlobalStateFields_107DE0
template <class Env>
bool f107DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 == 0xFFFF)
    {
        if (a0 != 0)
        {
            c.putF(0x4615F0u, 0.0f);
            c.putF(0x4615F4u, 0.0f);
            c.putF(0x4615F8u, 0.0f);
            c.putF(0x4615FCu, 1.0f);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// Forward107DE0_107E20
template <class Env>
bool f107E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x107DE0u, 0x107E34u, {I(1), I(0xFFFF)}); // ResetGlobalStateFields_107DE0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// pl00::pl00 (pl00__ctor)
template <class Env>
bool f107E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x100280u, 0x107E54u, {I(self)}); // cPlBase::cPlBase
    c.put32((self + 0x214u), 0x41D220u);
    self_2 = (self + 0x630u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x650u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x660u);
    {
        c.putQuad(self_4, vf0);
    }
    t1 = (self + 0x1580u);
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
    self_5 = (self + 0x15E0u);
    {
        c.putQuad(self_5, vf0);
    }
    c.put32((self + 0x4ACu), 0x41B800u);
    c.put32((self + 0x698u), 0x0u);
    c.put32((self + 0x6A0u), 0x0u);
    c.put32((self + 0x69Cu), 0x0u);
    c.put32((self + 0x6A4u), 0x0u);
    c.put32((self + 0x6A8u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// pl00::~pl00 (InitActorWithVtable_107EC8)
template <class Env>
bool f107EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x41D220u);
    c.call(0x1347E8u, 0x107EFCu, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    c.call(0x1002C0u, 0x107F08u, {I(self), I(how)}); // cPlBase::~cPlBase
done:
    return c.leave();
}

// pl00::isClip (pl00_isClip)
template <class Env>
bool f107F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t result{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A80u + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x107F3Cu, {I(self)}); // cGameObj::isClip
    t2 = static_cast<uint8_t>(c.v0());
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

// pl00::Initialize (pl00_Initialize)
template <class Env>
bool f107F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x30u; // a temporary
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint8_t isT3L{};
    uint32_t tex{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t9{};
    uint8_t t10{};
    int32_t no_2{};
    uint32_t t11{};
    uint8_t t12{};
    int32_t t13{};
    int32_t t14{};
    uint32_t t15{};
    int32_t no_3{};
    uint32_t t16{};
    uint8_t t17{};
    uint32_t t18{};
    int32_t t19{};
    int32_t no_4{};
    uint32_t t20{};
    uint8_t t21{};
    uint32_t t22{};
    int32_t t23{};
    int32_t no_5{};
    uint32_t t24{};
    uint8_t t25{};
    uint32_t t26{};
    int32_t t27{};
    int32_t no_6{};
    uint32_t t28{};
    uint8_t t29{};
    uint32_t t30{};
    int32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    int32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    int32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    int32_t t40{};
    uint32_t t41{};
    float vz{};
    float vx{};
    uint32_t t42{};
    int32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    int32_t t46{};
    uint8_t t47{};
    uint32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    uint32_t t57{};
    uint32_t t58{};
    uint32_t t59{};
    uint32_t pMesh{};
    uint8_t t60{};
    uint32_t t61{};
    uint32_t t62{};
    uint32_t t63{};
    uint32_t t64{};
    uint32_t t65{};
    uint32_t t66{};
    uint32_t t67{};
    uint32_t t68{};
    uint32_t t69{};
    uint32_t t70{};
    uint32_t t71{};
    uint32_t t72{};
    uint32_t t73{};
    uint32_t t74{};
    uint32_t t75{};
    uint32_t t76{};
    uint32_t t77{};
    uint32_t t78{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t79{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t80{};
    int32_t t81{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x100320u, 0x107F94u, {I(self)}); // cPlBase::Initialize
    c.call(0x31CCF0u, 0x107FA8u, {I(c.u32((self + 0x304u))), I(0x41B808u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x107FC0u, {I(c.u32((self + 0x304u))), I(0x41B810u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        isT3L = 0u;
    }
    else
    {
        c.call(0x31CCF0u, 0x107FDCu, {I(c.u32((self + 0x304u))), I(0x41B818u), I(0u)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        tex = t3;
        if (tex != 0)
        {
            isT3L = 1u;
        }
        else
        {
            c.call(0x31CCF0u, 0x107FF8u, {I(c.u32((self + 0x304u))), I(0x41B820u), I(0u)}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            tex = t4;
            isT3L = 0u;
        }
    }
    c.call(0x149738u, 0x108014u, {I(self), I(pModel), I(tex), I8(0u), I8(isT3L)}); // cModel::setupModel
    c.put32(0x747A94u, self);
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    c.call(0x30FA98u, 0x10803Cu, {I(0x101u), I(0xFFFFu)}); // CreateObj
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x68Cu), t5);
    if (c.u32((self + 0x68Cu)) != 0)
    {
        t6 = c.u32((self + 0x68Cu));
        t7 = c.u32((t6 + 0x214u)); // the table of pl01
        c.callAt(c.u32((t7 + 0x44u)), 0x10805Cu, {I(t6 + static_cast<uint32_t>(c.s16((t7 + 0x40u))))}); // Initialize__4pl01
        t8 = static_cast<int32_t>(c.v0());
        if (t8 != 0)
        {
            c.call(0x100ED8u, 0x108070u, {I(c.u32((self + 0x68Cu))), I(self), I(0x11u)}); // pl01::SetParent
        }
        else
        {
            c.put32((self + 0x68Cu), 0x0u);
        }
    }
    c.call(0x150128u, 0x108088u, {I(self), I8(4u)}); // cParts::setRotationOrder
    c.call(0x14EF50u, 0x10809Cu, {I(self), I((self + 0x6B0u)), I(0x3C3F68u)}); // cObjBase::KageInit
    no = 27;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t10 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t10 != 0)
        {
            t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end1;
        }
        t9 = 0x0u;
    }
end1:;
    pParts = t9;
    if (pParts != 0)
    {
        c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 0x100000u);
        c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 0x1000000u);
    }
    no_2 = 28;
    c.put32(o0, no_2);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end3;
        }
        t11 = 0x0u;
    }
end3:;
    pParts = t11;
    if (pParts != 0)
    {
        c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 0x100000u);
        c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 0x2000000u);
    }
    c.call(0x1346F8u, 0x108140u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.5f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x108184u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o5)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.call(0x1FAC80u, 0x108190u, {I(0x569B70u)}); // cCoreSave::getVitalMax
    t13 = static_cast<int32_t>(c.v0());
    c.put16((self + 0x548u), static_cast<int16_t>(t13));
    c.call(0x1FAC68u, 0x10819Cu, {I(0x569B70u)}); // cCoreSave::getVital
    t14 = static_cast<int32_t>(c.v0());
    {
        if (t14 >= static_cast<int32_t>(c.s16((self + 0x548u))))
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(t14));
        }
    }
    c.call(0x1FE218u, 0x1081D4u, {I(0x574380u), I(self), I(0u)}); // cDamageManage::CreateDamageTake
    t15 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x678u), t15);
    if (c.u32((self + 0x678u)) != 0)
    {
        t18 = c.u32((self + 0x678u));
        no_3 = 1;
        c.put32(o0, no_3);
        {
            c.put32(o6, 0);
            c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t17 = static_cast<uint8_t>(c.s32(o0) < c.s32(o7));
            }
            if (t17 != 0)
            {
                t16 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end7;
            }
            t16 = 0x0u;
        }
    end7:;
        {
            c.putF(o8, 0.0f);
            c.putF((o8 + 0x4u), 0.0f);
            c.putF((o8 + 0x8u), 0.0f);
            c.putF((o8 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x108230u, {I(t18), I((t16 + 0x80u)), I(o8)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t19 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x67Cu), t19);
        t22 = c.u32((self + 0x678u));
        no_4 = 3;
        c.put32(o0, no_4);
        {
            c.put32(o9, 0);
            c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t21 = static_cast<uint8_t>(c.s32(o0) < c.s32(o10));
            }
            if (t21 != 0)
            {
                t20 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end10;
            }
            t20 = 0x0u;
        }
    end10:;
        {
            c.putF(o11, 0.0f);
            c.putF((o11 + 0x4u), 0.0f);
            c.putF((o11 + 0x8u), 0.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x108288u, {I(t22), I((t20 + 0x80u)), I(o11)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t23 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x680u), t23);
        t26 = c.u32((self + 0x678u));
        no_5 = 19;
        c.put32(o0, no_5);
        {
            c.put32(o12, 0);
            c.put32(o13, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t25 = static_cast<uint8_t>(c.s32(o0) < c.s32(o13));
            }
            if (t25 != 0)
            {
                t24 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end13;
            }
            t24 = 0x0u;
        }
    end13:;
        {
            c.putF(o14, 0.0f);
            c.putF((o14 + 0x4u), 0.0f);
            c.putF((o14 + 0x8u), 0.0f);
            c.putF((o14 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1082E0u, {I(t26), I((t24 + 0x80u)), I(o14)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t27 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x684u), t27);
        t30 = c.u32((self + 0x678u));
        no_6 = 23;
        c.put32(o0, no_6);
        {
            c.put32(o15, 0);
            c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t29 = static_cast<uint8_t>(c.s32(o0) < c.s32(o16));
            }
            if (t29 != 0)
            {
                t28 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end16;
            }
            t28 = 0x0u;
        }
    end16:;
        {
            c.putF(o17, 0.0f);
            c.putF((o17 + 0x4u), 0.0f);
            c.putF((o17 + 0x8u), 0.0f);
            c.putF((o17 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x108338u, {I(t30), I((t28 + 0x80u)), I(o17)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t31 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x688u), t31);
    }
    c.call(0x1FE0E8u, 0x108360u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t32 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5B0u), t32);
    t33 = c.u32((self + 0x5B0u));
    {
        c.putF(o18, 0.0f);
        c.putF((o18 + 0x4u), 0.5f);
        c.putF((o18 + 0x8u), 0.0f);
        c.putF((o18 + 0xCu), 1.0f);
    }
    {
        c.putF(o19, 0.0f);
        c.putF((o19 + 0x4u), 0.0f);
        c.putF((o19 + 0x8u), 0.0f);
        c.putF((o19 + 0xCu), 1.0f);
    }
    c.call(0x1FDC00u, 0x1083B0u, {I(t33), I((self + 0x80u)), I(o18), I(o19)}, {1.0f, 1.0f}); // cDamageUnit::AddDamageCollCylinder
    t34 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5B4u), t34);
    c.call(0x1FD668u, 0x1083CCu, {I(c.u32((self + 0x5B0u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.call(0x1FE0E8u, 0x1083E8u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t35 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5B8u), t35);
    t36 = c.u32((self + 0x5B8u));
    {
        c.putF(o20, 0.0f);
        c.putF((o20 + 0x4u), 1.3f);
        c.putF((o20 + 0x8u), 0.2f);
        c.putF((o20 + 0xCu), 1.0f);
    }
    {
        c.putF(o21, 1.5707964f);
        c.putF((o21 + 0x4u), 0.0f);
        c.putF((o21 + 0x8u), 0.0f);
        c.putF((o21 + 0xCu), 1.0f);
    }
    c.call(0x1FDC00u, 0x108428u, {I(t36), I((self + 0x80u)), I(o20), I(o21)}, {0.5f, 0.2f}); // cDamageUnit::AddDamageCollCylinder
    t37 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5BCu), t37);
    c.call(0x1FD668u, 0x108438u, {I(c.u32((self + 0x5B8u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.call(0x1FE0E8u, 0x108448u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t38 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5C0u), t38);
    t39 = c.u32((self + 0x5C0u));
    {
        c.putF(o22, 0.0f);
        c.putF((o22 + 0x4u), 0.8f);
        c.putF((o22 + 0x8u), 0.2f);
        c.putF((o22 + 0xCu), 1.0f);
    }
    {
        c.putF(o23, 1.5707964f);
        c.putF((o23 + 0x4u), 0.0f);
        c.putF((o23 + 0x8u), 0.0f);
        c.putF((o23 + 0xCu), 1.0f);
    }
    c.call(0x1FDC00u, 0x108494u, {I(t39), I((self + 0x80u)), I(o22), I(o23)}, {0.5f, 0.2f}); // cDamageUnit::AddDamageCollCylinder
    t40 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5C4u), t40);
    c.call(0x1FD668u, 0x1084A4u, {I(c.u32((self + 0x5C0u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.call(0x1FE0E8u, 0x1084B4u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t41 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5C8u), t41);
    t42 = c.u32((self + 0x5C8u));
    vz = (-0.2f);
    {
        c.putF(o24, 0.0f);
        c.putF((o24 + 0x4u), 1.0f);
        c.putF((o24 + 0x8u), vz);
        c.putF((o24 + 0xCu), 1.0f);
    }
    vx = (-1.5707964f);
    {
        c.putF(o25, vx);
        c.putF((o25 + 0x4u), 0.0f);
        c.putF((o25 + 0x8u), 0.0f);
        c.putF((o25 + 0xCu), 1.0f);
    }
    c.call(0x1FDC00u, 0x108518u, {I(t42), I((self + 0x80u)), I(o24), I(o25)}, {5.0f, 0.3f}); // cDamageUnit::AddDamageCollCylinder
    t43 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5CCu), t43);
    c.call(0x1FD668u, 0x108528u, {I(c.u32((self + 0x5C8u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.call(0x1FE0E8u, 0x108538u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t44 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5D0u), t44);
    t45 = c.u32((self + 0x5D0u));
    {
        c.putF(o26, 0.0f);
        c.putF((o26 + 0x4u), 1.3f);
        c.putF((o26 + 0x8u), 0.0f);
        c.putF((o26 + 0xCu), 1.0f);
    }
    {
        c.putF(o27, 0.0f);
        c.putF((o27 + 0x4u), 0.0f);
        c.putF((o27 + 0x8u), 0.0f);
        c.putF((o27 + 0xCu), 1.0f);
    }
    {
        c.putF(o28, 1.0f);
        c.putF((o28 + 0x4u), 0.5f);
        c.putF((o28 + 0x8u), 1.0f);
        c.putF((o28 + 0xCu), 1.0f);
    }
    c.call(0x1FD9D8u, 0x108588u, {I(t45), I((self + 0x80u)), I(o26), I(o27), I(o28)}); // cDamageUnit::AddDamageCollBox
    t46 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5D4u), t46);
    c.call(0x1FD668u, 0x108598u, {I(c.u32((self + 0x5D0u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.put32((self + 0x1550u), 0x0u);
    c.call(0x1FC0A8u, 0x1085A4u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
    t47 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t47))
    {
        default:;
        case 0:;
        case 2:;
        case 4:;
        case 6:;
        c.call(0x14B730u, 0x1085DCu, {I(self), I(0x41B828u)}); // cModel::getMeshPtr
        t48 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1550u), t48);
        break;
        case 1:;
        case 3:;
        case 5:;
        case 7:;
        c.call(0x14B730u, 0x1085F4u, {I(self), I(0x41B828u)}); // cModel::getMeshPtr
        t49 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1550u), t49);
        if (c.u32((self + 0x1550u)) != 0)
        {
            t50 = c.u32((self + 0x1550u));
            c.put32((t50 + 0x380u), c.u32((t50 + 0x380u)) | 1u);
            c.put32((self + 0x1550u), 0x0u);
        }
        break;
    }
    c.call(0x14B730u, 0x108620u, {I(self), I(0x41B830u)}); // cModel::getMeshPtr
    t51 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1574u), t51);
    c.call(0x14B730u, 0x108634u, {I(self), I(0x41B838u)}); // cModel::getMeshPtr
    t52 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1554u), t52);
    c.call(0x14B730u, 0x108648u, {I(self), I(0x41B840u)}); // cModel::getMeshPtr
    t53 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1558u), t53);
    c.call(0x14B730u, 0x10865Cu, {I(self), I(0x41B848u)}); // cModel::getMeshPtr
    t54 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x155Cu), t54);
    c.call(0x14B730u, 0x108670u, {I(self), I(0x41B850u)}); // cModel::getMeshPtr
    t55 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1560u), t55);
    c.call(0x14B730u, 0x108684u, {I(self), I(0x41B858u)}); // cModel::getMeshPtr
    t56 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1564u), t56);
    c.call(0x14B730u, 0x108698u, {I(self), I(0x41B860u)}); // cModel::getMeshPtr
    t57 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1568u), t57);
    c.call(0x14B730u, 0x1086ACu, {I(self), I(0x41B868u)}); // cModel::getMeshPtr
    t58 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x156Cu), t58);
    c.call(0x14B730u, 0x1086C0u, {I(self), I(0x41B870u)}); // cModel::getMeshPtr
    t59 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1570u), t59);
    c.call(0x1FC0A8u, 0x1086CCu, {I(0x569B70u)}); // cCoreSave::getCostumeNo
    t60 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t60))
    {
        default:;
        case 0:;
        c.call(0x14B730u, 0x108718u, {I(self), I(0x41B878u)}); // cModel::getMeshPtr
        t61 = static_cast<uint32_t>(c.v0());
        pMesh = t61;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((pMesh + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1564u)) != 0)
        {
            t62 = c.u32((self + 0x1564u));
            c.put32((t62 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t62 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1568u)) != 0)
        {
            t63 = c.u32((self + 0x1568u));
            c.put32((t63 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t63 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x156Cu)) != 0)
        {
            t64 = c.u32((self + 0x156Cu));
            c.put32((t64 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t64 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1570u)) != 0)
        {
            t65 = c.u32((self + 0x1570u));
            c.put32((t65 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t65 + 0x410u))) | 0x40000000u));
        }
        break;
        case 1:;
        case 3:;
        break;
        case 2:;
        c.call(0x14B730u, 0x108718u, {I(self), I(0x41B880u)}); // cModel::getMeshPtr
        t66 = static_cast<uint32_t>(c.v0());
        pMesh = t66;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((pMesh + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1564u)) != 0)
        {
            t67 = c.u32((self + 0x1564u));
            c.put32((t67 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t67 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1568u)) != 0)
        {
            t68 = c.u32((self + 0x1568u));
            c.put32((t68 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t68 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x156Cu)) != 0)
        {
            t69 = c.u32((self + 0x156Cu));
            c.put32((t69 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t69 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1570u)) != 0)
        {
            t70 = c.u32((self + 0x1570u));
            c.put32((t70 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t70 + 0x410u))) | 0x40000000u));
        }
        break;
        case 4:;
        case 6:;
        c.call(0x14B730u, 0x1087A4u, {I(self), I(0x41B888u)}); // cModel::getMeshPtr
        t71 = static_cast<uint32_t>(c.v0());
        pMesh = t71;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((pMesh + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1564u)) != 0)
        {
            t72 = c.u32((self + 0x1564u));
            c.put32((t72 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t72 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1568u)) != 0)
        {
            t73 = c.u32((self + 0x1568u));
            c.put32((t73 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t73 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x156Cu)) != 0)
        {
            t74 = c.u32((self + 0x156Cu));
            c.put32((t74 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t74 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1570u)) != 0)
        {
            t75 = c.u32((self + 0x1570u));
            c.put32((t75 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t75 + 0x410u))) | 0x40000000u));
        }
        c.call(0x14B730u, 0x108864u, {I(self), I(0x41B890u)}); // cModel::getMeshPtr
        t76 = static_cast<uint32_t>(c.v0());
        pMesh = t76;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 5:;
        case 7:;
        c.call(0x14B730u, 0x10883Cu, {I(self), I(0x41B890u)}); // cModel::getMeshPtr
        t77 = static_cast<uint32_t>(c.v0());
        pMesh = t77;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x108864u, {I(self), I(0x41B898u)}); // cModel::getMeshPtr
        t78 = static_cast<uint32_t>(c.v0());
        pMesh = t78;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
    }
    c.putF((self + 0x5DCu), c.f32((self + 0x5A8u)));
    c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 32);
    c.putF((self + 0x1604u), 0.02f);
    c.putF((self + 0x1608u), 0.0f);
    c.put16((self + 0x5E0u), 0u);
    c.put16((self + 0x5E2u), 0u);
    c.put16((self + 0x5F2u), 0u);
    c.put32((self + 0x161Cu), 0u);
    c.put32((self + 0x1620u), 0u);
    c.put32((self + 0x5FCu), 0);
    c.put32((self + 0x640u), 0x0u);
    c.put32((self + 0x644u), 0x0u);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.call(0x2A8578u, 0x1088FCu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x108904u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x10890Cu, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x108918u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x108920u, {I(self)}); // cModel::calcWorldParts
    c.call(0x2A9CC8u, 0x108930u, {I(0x5CB000u), I8(0u)}); // cHeatSys::SetHeatMode
    c.put32((self + 0x5E8u), 0x72u);
    c.put32((self + 0x5ECu), 0x72u);
    self_2 = (self + 0x490u);
    o = c.u32((self + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t79 = self_2;
    }
    self_3 = (self + 0x630u);
    o_2 = (self + 0x490u);
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t80 = self_3;
    }
    c.call(0x1FC150u, 0x10898Cu, {I(0x569B70u)}); // cCoreSave::ckPaper
    t81 = static_cast<int32_t>(c.v0());
    if (t81 != 0)
    {
        c.call(0x12C8D8u, 0x10899Cu, {I(self)}); // pl00::setPaper
    }
    c.putF((self + 0x600u), 1.0f);
    switch (static_cast<int32_t>(c.u8(0x747A51u)))
    {
        case 1:;
        break;
        case 2:;
        c.putF((self + 0x600u), 1.2f);
        break;
        case 3:;
        c.putF((self + 0x600u), 1.4f);
        break;
        case 4:;
        c.putF((self + 0x600u), 1.6f);
        break;
        case 5:;
        c.putF((self + 0x600u), 1.8f);
        break;
        case 6:;
        c.putF((self + 0x600u), 2.0f);
        break;
        case 7:;
        c.putF((self + 0x600u), 2.2f);
        break;
        case 8:;
        c.putF((self + 0x600u), 2.4f);
        break;
    }
    c.putF((self + 0x650u), 0.0f);
    c.putF((self + 0x654u), 0.0f);
    c.putF((self + 0x658u), 0.0f);
    c.putF((self + 0x674u), 0.0f);
    c.put32((self + 0x690u), 0x0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/edits/108AB0/pl00.cpp

// pl00::Move (func_00108AB0)
template <class Env>
bool f108AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a class value handed over
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a class value handed over
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a class value handed over
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a class value handed over
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // hit
    [[maybe_unused]] const uint32_t o9 = sp + 0x40u; // pInfo
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // hit
    [[maybe_unused]] const uint32_t o11 = sp + 0x44u; // pInfo
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o13 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o17 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x20u; // r
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    float pow{};
    float t3{};
    uint32_t x{};
    float t4{};
    float t5{};
    uint32_t x_2{};
    float t6{};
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
    uint32_t t18{};
    int32_t stage{};
    uint32_t push{};
    int32_t t19{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t20{};
    float z{};
    float t21{};
    float t22{};
    uint64_t t23{};
    uint64_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    int32_t t29{};
    int32_t t30{};
    int32_t t31{};
    uint32_t o_2{};
    uint32_t t32{};
    uint32_t o_3{};
    uint32_t t33{};
    uint32_t o_4{};
    uint32_t t34{};
    uint32_t o_5{};
    uint32_t t35{};
    uint32_t t36{};
    int32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t t40{};
    int32_t t41{};
    uint32_t o_6{};
    uint32_t t42{};
    uint8_t isWall{};
    int32_t flag{};
    uint8_t t43{};
    uint32_t t44{};
    int32_t t45{};
    float t46{};
    float y{};
    int32_t t47{};
    float t48{};
    float t49{};
    float t50{};
    float t51{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t52{};
    uint8_t t53{};
    uint32_t self_3{};
    float length{};
    float t54{};
    float rate{};
    uint32_t self_4{};
    uint32_t t55{};
    float sink{};
    float t56{};
    float t57{};
    uint32_t t58{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t t59{};
    uint32_t self_7{};
    uint32_t o_7{};
    uint32_t t60{};
    uint32_t self_8{};
    uint32_t o_8{};
    uint32_t t61{};
    int32_t t62{};
    uint32_t self_9{};
    uint8_t t63{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A78u + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x1FE358u, 0x108B00u, {I(0x574380u)}); // cDamageManage::CkHitStop
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    pow = c.f32((self + 0x60Cu));
    c.putF((self + 0x60Cu), toFloat((add((mul(static_cast<int32_t>(c.s8(0x747690u)), static_cast<int32_t>(c.s8(0x747690u)))), (mul(static_cast<int32_t>(c.s8(0x747691u)), static_cast<int32_t>(c.s8(0x747691u))))))));
    c.call(0x1F8180u, 0x108B60u, {}, {toFloat(sub(int32_t{0}, static_cast<int32_t>(c.s8(0x747690u)))), toFloat(static_cast<int32_t>(c.s8(0x747691u)))}); // capVu0Atan2
    t3 = c.f0();
    c.putF((self + 0x604u), t3);
    x = (self + 0x604u);
    {
        t4 = ((flt(c.f32(x), 0.0f)) ? fneg(c.f32(x)) : c.f32(x));
    }
    c.putF((self + 0x608u), t4);
    if ((fle(pow, 1e+02f) && flt(1e+02f, c.f32((self + 0x60Cu)))))
    {
        c.put8((self + 0x61Cu), 1u);
    }
    else
    {
        c.put8((self + 0x61Cu), 0u);
    }
    if ((fle(pow, 1e+04f) && flt(1e+04f, c.f32((self + 0x60Cu)))))
    {
        c.put8((self + 0x61Du), 1u);
    }
    else
    {
        c.put8((self + 0x61Du), 0u);
    }
    if (flt(1e+02f, c.f32((self + 0x60Cu))))
    {
        c.put8((self + 0x61Fu), 1u);
    }
    else
    {
        c.put8((self + 0x61Fu), 0u);
    }
    pow = c.f32((self + 0x618u));
    c.putF((self + 0x618u), toFloat((add((mul(static_cast<int32_t>(c.s8(0x747692u)), static_cast<int32_t>(c.s8(0x747692u)))), (mul(static_cast<int32_t>(c.s8(0x747693u)), static_cast<int32_t>(c.s8(0x747693u))))))));
    c.call(0x1F8180u, 0x108C84u, {}, {toFloat(sub(int32_t{0}, static_cast<int32_t>(c.s8(0x747692u)))), toFloat(static_cast<int32_t>(c.s8(0x747693u)))}); // capVu0Atan2
    t5 = c.f0();
    c.putF((self + 0x610u), t5);
    x_2 = (self + 0x610u);
    {
        t6 = ((flt(c.f32(x_2), 0.0f)) ? fneg(c.f32(x_2)) : c.f32(x_2));
    }
    c.putF((self + 0x614u), t6);
    if ((fle(pow, 1e+02f) && flt(1e+02f, c.f32((self + 0x618u)))))
    {
        c.put8((self + 0x61Eu), 1u);
    }
    else
    {
        c.put8((self + 0x61Eu), 0u);
    }
    if (flt(1e+02f, c.f32((self + 0x618u))))
    {
        c.put8((self + 0x620u), 1u);
    }
    else
    {
        c.put8((self + 0x620u), 0u);
    }
    if (c.s32((self + 0x5F8u)) != 0)
    {
        t7 = km_tick(c, c.s32(0x7476B0u));
        c.put32((self + 0x5F8u), sub(c.s32((self + 0x5F8u)), t7));
    }
    else
    {
        c.put32((self + 0x5F4u), 0);
    }
    if (c.s8((self + 0x626u)) != 0)
    {
        t8 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x626u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x626u))), t8)));
    }
    if (c.s8((self + 0x621u)) != 0)
    {
        t9 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x621u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x621u))), t9)));
    }
    if (c.s8((self + 0x622u)) != 0)
    {
        t10 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x622u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x622u))), t10)));
    }
    if (c.s8((self + 0x623u)) != 0)
    {
        t11 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x623u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x623u))), t11)));
    }
    if (c.s8((self + 0x624u)) != 0)
    {
        t12 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x624u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x624u))), t12)));
    }
    if (c.s8((self + 0x625u)) != 0)
    {
        t13 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x625u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x625u))), t13)));
    }
    if (c.s8((self + 0x627u)) != 0)
    {
        t14 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x627u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x627u))), t14)));
    }
    if (c.s8((self + 0x628u)) != 0)
    {
        t15 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x628u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x628u))), t15)));
    }
    if (!feq(c.f32((self + 0x15D0u)), 0.0f))
    {
        t16 = km_tick(c, c.s32(0x7476B0u));
        c.putF((self + 0x15D0u), fsub(c.f32((self + 0x15D0u)), toFloat(t16)));
    }
    c.putF((self + 0x674u), 0.0f);
    if (c.s32((self + 0x5FCu)) != 0)
    {
        t17 = km_tick(c, c.s32(0x7476B0u));
        c.put32((self + 0x5FCu), sub(c.s32((self + 0x5FCu)), t17));
        if (c.s32((self + 0x5FCu)) <= 0)
        {
            c.call(0x2DB6B0u, 0x108E10u, {}); // Getplayer
            t18 = static_cast<uint32_t>(c.v0());
            c.call(0x306200u, 0x108E20u, {I(t18), I(5), I(2u)}); // KillEffect
        }
    }
    stage = static_cast<int32_t>(c.u8(0x747A51u));
    if ((((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0) || (c.u8((c.u32(0x3C2F84u) + 0x14u)) != 0)))
    {
        stage = static_cast<int32_t>(c.u8(0x586AA4u));
    }
    c.putF((self + 0x600u), 1.0f);
    switch (stage)
    {
        case 1:;
        break;
        case 2:;
        c.putF((self + 0x600u), 1.2f);
        break;
        case 3:;
        c.putF((self + 0x600u), 1.4f);
        break;
        case 4:;
        c.putF((self + 0x600u), 1.6f);
        break;
        case 5:;
        c.putF((self + 0x600u), 1.8f);
        break;
        case 6:;
        c.putF((self + 0x600u), 2.0f);
        break;
        case 7:;
        c.putF((self + 0x600u), 2.2f);
        break;
        case 8:;
        c.putF((self + 0x600u), 2.4f);
        break;
    }
    if ((c.u32(0x7474A8u) & 0x80u) != 0)
    {
        c.put8((self + 0x621u), 3);
    }
    if ((c.u32(0x7474A8u) & 0x10u) != 0)
    {
        c.put8((self + 0x622u), 3);
    }
    if ((c.u32(0x7474A8u) & 0x20u) != 0)
    {
        c.put8((self + 0x625u), 3);
    }
    if ((c.u32(0x7474A8u) & 0x40u) != 0)
    {
        c.put8((self + 0x623u), 3);
    }
    if ((c.u32(0x7474A8u) & 8u) != 0)
    {
        c.put8((self + 0x624u), 3);
    }
    if (c.s32(0x747A0Cu) == 0)
    {
        push = (c.u32(0x7474A8u) & 0x40u);
    }
    else
    {
        t19 = km_roulette_cancel_bit(c);
        push = (c.u32(0x7474A8u) & static_cast<uint32_t>(t19));
    }
    if (push != 0)
    {
        c.put8((self + 0x626u), 3);
    }
    if (((c.u8((self + 0x61Du)) != 0) && flt(c.f32((self + 0x608u)), 1.0471976f)))
    {
        if (c.s8((self + 0x628u)) != 0)
        {
            c.put8((self + 0x628u), 0);
            c.put8((self + 0x627u), 2);
        }
        else
        {
            c.put8((self + 0x628u), 10);
        }
    }
    c.call(0x126820u, 0x109008u, {I(self)}); // pl00::checkPushLog
    {
        c.putQuad(o0, vf0);
    }
    self_2 = (c.u32(0x5CAFF0u) + 0x200u);
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        {
            c.putQuad(o2, vf0);
        }
        vf4 = c.quad(self_2);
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
        t20 = o0;
    }
    z = c.f32((o0 + 0x8u));
    c.call(0x1F8180u, 0x109070u, {}, {c.f32(o0), z}); // capVu0Atan2
    t21 = c.f0();
    c.putF((self + 0x15F8u), t21);
    if (c.u8((self + 0x61Fu)) != 0)
    {
        c.call(0x1F7D48u, 0x109088u, {}, {(fadd(c.f32((self + 0x15F8u)), c.f32((self + 0x604u))))}); // Adjust_theta
        t22 = c.f0();
        c.putF((self + 0x15FCu), t22);
    }
    c.call(0x31EDD0u, 0x10909Cu, {}, {c.f32((self + 0x15F8u))}); // fptodp
    t23 = static_cast<uint64_t>(c.v0());
    c.call(0x2E0D60u, 0x1090C0u, {I(8), I(16), I(40), I(280), I(0), I(25), I(0x41B900u), I(t23)}); // printf
    c.call(0x31EDD0u, 0x1090D0u, {}, {c.f32((self + 0x15FCu))}); // fptodp
    t24 = static_cast<uint64_t>(c.v0());
    c.call(0x2E0D60u, 0x1090F4u, {I(8), I(16), I(40), I(300), I(0), I(25), I(0x41B910u), I(t24)}); // printf
    if (c.s8((self + 0x648u)) != 0)
    {
        t25 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x648u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x648u))), t25)));
    }
    if (c.s8((self + 0x1600u)) != 0)
    {
        t26 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x1600u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x1600u))), t26)));
    }
    if (c.s8((self + 0x1601u)) != 0)
    {
        t27 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x1601u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x1601u))), t27)));
    }
    if (c.s8((self + 0x1602u)) != 0)
    {
        t28 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x1602u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x1602u))), t28)));
    }
    if (c.s16((self + 0x1616u)) != 0)
    {
        t29 = km_tick(c, c.s32(0x7476B0u));
        c.put16((self + 0x1616u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x1616u))), t29)));
    }
    if (c.s16((self + 0x1618u)) != 0)
    {
        t30 = km_tick(c, c.s32(0x7476B0u));
        c.put16((self + 0x1618u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x1618u))), t30)));
    }
    if (c.s8((self + 0x1603u)) != 0)
    {
        t31 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x1603u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x1603u))), t31)));
    }
    c.call(0x124C30u, 0x10918Cu, {I(self), I(0)}); // pl00::checkTarget
    if (c.u32((self + 0x690u)) != 0)
    {
        o_2 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_2);
            c.putQuad(o3, vf4);
        }
        c.call(0x291010u, 0x1091D4u, {I(0x5864F0u), I(o3), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 26.0f, 0.61086524f}); // cEmManage::searchNearTarget
        t32 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x690u), t32);
        if (c.u32((self + 0x690u)) == 0x0u)
        {
            o_3 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_3);
                c.putQuad(o4, vf4);
            }
            c.call(0x291010u, 0x10927Cu, {I(0x5864F0u), I(o4), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 1e+01f, 3.1415927f}); // cEmManage::searchNearTarget
            t33 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x690u), t33);
        }
    }
    else
    {
        o_4 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_4);
            c.putQuad(o5, vf4);
        }
        c.call(0x291010u, 0x109238u, {I(0x5864F0u), I(o5), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 24.0f, 0.5235988f}); // cEmManage::searchNearTarget
        t34 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x690u), t34);
        if (c.u32((self + 0x690u)) == 0x0u)
        {
            o_5 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_5);
                c.putQuad(o6, vf4);
            }
            c.call(0x291010u, 0x10927Cu, {I(0x5864F0u), I(o6), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 8.0f, 3.1415927f}); // cEmManage::searchNearTarget
            t35 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x690u), t35);
        }
    }
    if (c.s32((self + 0x5D8u)) == 4)
    {
        c.putF((self + 0x15F0u), c.f32(0x3BD46Cu));
    }
    else
    {
        c.putF((self + 0x15F0u), c.f32(0x3BD468u));
    }
    c.call(0x123460u, 0x1092B0u, {I(self)}); // pl00::moveHeat
    c.call(0x109928u, 0x1092BCu, {I(self)}); // pl00::checkDamage
    c.put32((self + 0x15F4u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x15F4u))) & 0xFE000076u));
    c.call(0x1351D8u, 0x1092E0u, {I(0x462FC0u), I(self), I8(1u)}); // cCollisionSolidManage::SetActive
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFEFFFFu);
    c.call(0x10A2C8u, 0x1092FCu, {I(self)}); // pl00::clearAttackColl
    c.putF((self + 0x1610u), 1.0f);
    t36 = (0x3BD0B8u + c.u8((self + 0x2F4u)) * 8u);
    t37 = c.s16((t36 + 0x2u));
    t38 = self + static_cast<uint32_t>(c.s16(t36));
    if ((t37 >= 0)) // virtual
    {
        t40 = c.u32(self + static_cast<uint32_t>(c.s16((t36 + 0x4u)))) + static_cast<uint32_t>(t37 - 1) * 8u;
        t38 += static_cast<uint32_t>(c.s16(t40));
        t39 = c.u32((t40 + 0x4u));
    }
    else
        t39 = c.u32((t36 + 0x4u));
    c.callAt(t39, 0x10938Cu, {I(t38)});
    t41 = km_tension_guard(c, static_cast<int32_t>(c.u8(0x5CB010u)));
    if (t41 != 0)
    {
        c.putF((self + 0x54Cu), 5.0f);
    }
    if (c.u32((self + 0x678u)) != 0)
    {
        if (c.s8((self + 0x1603u)) != 0)
        {
            c.call(0x1FD610u, 0x1093D4u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x67Cu))), I8(0u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD610u, 0x1093E4u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x680u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD610u, 0x1093F4u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x684u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        }
        else
        {
            c.call(0x1FD610u, 0x109404u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x67Cu))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD610u, 0x109414u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x680u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD610u, 0x109424u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x684u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        }
    }
    c.call(0x12BB38u, 0x10942Cu, {I(self)}); // pl00::moveDizzyEffect
    c.call(0x1236E8u, 0x109434u, {I(self)}); // pl00::setHandMesh
    c.call(0x123908u, 0x10943Cu, {I(self)}); // pl00::checkPlCamera
    {
        c.putQuad(o7, vf0);
    }
    o_6 = c.u32((self + 0xF0u));
    {
        if (o7 != o_6)
        {
            c.putF(o7, c.f32(o_6));
            c.putF((o7 + 0x4u), c.f32((o_6 + 0x4u)));
            c.putF((o7 + 0x8u), c.f32((o_6 + 0x8u)));
        }
        t42 = o7;
    }
    c.call(0x1348E8u, 0x10946Cu, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ChkHit
    flag = c.s32((self + 0x15F4u));
    {
        t43 = static_cast<uint8_t>((flag & 0x1000) == 0);
    }
    isWall = t43;
    if ((c.s32((self + 0x15F4u)) & 0x2000) != 0)
    {
        isWall = 0u;
    }
    if (isWall != 0)
    {
        km_walls_off(c);
        {
            c.putQuad(o8, vf0);
        }
        t44 = static_cast<uint32_t>((((c.s32((self + 0x15F4u)) & 128) != 0) ? 548 : 512));
        c.unset(o9, 0x4u);
        c.call(0x132DA0u, 0x1094C0u, {I(self), I(o8), I(t44), I(o9), I(0u), I(0x0u)}, {0.4f}); // ChkCollScrWall
        t45 = static_cast<int32_t>(c.v0());
        if (t45 != 0)
        {
            t46 = km_window_push(c, self, c.f32(o8), (o8 + 0x8u));
            c.putF(c.u32((self + 0xF0u)), t46);
            c.putF((c.u32((self + 0xF0u)) + 0x8u), c.f32((o8 + 0x8u)));
        }
    }
    km_walls_on(c);
    c.put32((self + 0x474u), 0);
    c.putF((self + 0x480u), 0.0f);
    c.putF((self + 0x484u), 1.0f);
    c.putF((self + 0x488u), 0.0f);
    if (!((c.s32((self + 0x15F4u)) & 128) != 0))
    {
        y = c.f32((c.u32((self + 0xF0u)) + 0x4u));
        {
            c.putQuad(o10, vf0);
        }
        c.unset(o11, 0x4u);
        c.call(0x1329C0u, 0x109528u, {I(self), I(o10), I((self + 0x480u)), I(o11)}, {2e+01f}); // ChkCollScrGround
        t47 = static_cast<int32_t>(c.v0());
        if (t47 != 0)
        {
            y = c.f32((o10 + 0x4u));
            c.put32((self + 0x474u), static_cast<int32_t>(c.u16(c.u32(o11))));
        }
        else
        {
            c.putF((self + 0x480u), 0.0f);
            c.putF((self + 0x484u), 1.0f);
            c.putF((self + 0x488u), 0.0f);
        }
        if (feq(c.f32((self + 0x1608u)), 0.0f))
        {
            if (flt(c.f32((c.u32((self + 0xF0u)) + 0x4u)), (fadd(y, 0.4f))))
            {
                c.putF((c.u32((self + 0xF0u)) + 0x4u), y);
                c.putF((self + 0x1608u), 0.0f);
            }
            else
            {
                t48 = km_share(c, c.f32((self + 0x1604u)));
                c.putF((self + 0x1608u), fsub(c.f32((self + 0x1608u)), t48));
                t49 = km_fall(c, c.f32((c.u32((self + 0xF0u)) + 0x4u)), c.f32((self + 0x1608u)), c.f32((self + 0x1604u)));
                c.putF((c.u32((self + 0xF0u)) + 0x4u), t49);
            }
        }
        else
        {
            t50 = km_share(c, c.f32((self + 0x1604u)));
            c.putF((self + 0x1608u), fsub(c.f32((self + 0x1608u)), t50));
            t51 = km_fall(c, c.f32((c.u32((self + 0xF0u)) + 0x4u)), c.f32((self + 0x1608u)), c.f32((self + 0x1604u)));
            c.putF((c.u32((self + 0xF0u)) + 0x4u), t51);
        }
        if (flt(c.f32((c.u32((self + 0xF0u)) + 0x4u)), y))
        {
            c.putF((c.u32((self + 0xF0u)) + 0x4u), y);
            c.putF((self + 0x1608u), 0.0f);
        }
    }
    c.call(0x14FB48u, 0x1095F4u, {I(self)}); // cObjBase::SetSeqEffect
    c.put32((self + 0x258u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x258u))) & 0x7FFFFFFFu));
    if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 1028) != 0) || ((c.s32((self + 0x15F4u)) & 128) != 0)))
    {
        c.put32((self + 0x258u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x258u))) | 0x80000000u));
    }
    c.put32((self + 0x258u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x258u))) & 0xBFFFFFFFu));
    if ((c.s32((self + 0x15F4u)) & 0x40000) != 0)
    {
        c.put32((self + 0x258u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x258u))) | 0x40000000u));
    }
    no = 0;
    c.put32(o12, no);
    {
        c.put32(o13, 0);
        c.put32(o14, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t53 = static_cast<uint8_t>(c.s32(o12) < c.s32(o14));
        }
        if (t53 != 0)
        {
            t52 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o12)) * 4u));
            goto end18;
        }
        t52 = 0x0u;
    }
end18:;
    pRoot = t52;
    if (pRoot != 0)
    {
        c.unset(o15, 0x10u);
        self_3 = (self + 0x480u);
        {
            {
                c.putQuad(o16, vf0);
            }
            c.call(0x101E28u, 0x109694u, {I(self_3)}); // cVec::magnitude
            t54 = c.f0();
            length = t54;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o16, (fmul(c.f32(self_3), rate)));
                c.putF((o16 + 0x4u), (fmul(c.f32((self_3 + 0x4u)), rate)));
                c.putF((o16 + 0x8u), (fmul(c.f32((self_3 + 0x8u)), rate)));
                c.putF((o16 + 0xCu), c.f32((self_3 + 0xCu)));
            }
            {
                vf4 = c.quad(o16);
                c.putQuad(o15, vf4);
            }
        }
        self_4 = (self + 0x480u);
        {
            if (self_4 != o15)
            {
                c.putF(self_4, c.f32(o15));
                c.putF((self_4 + 0x4u), c.f32((o15 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o15 + 0x8u)));
            }
            t55 = self_4;
        }
        sink = (fmul((fmul((fsub(1.0f, c.f32((self + 0x484u)))), 1.2f)), 0.5f));
        if (flt(0.06f, sink))
        {
            sink = 0.06f;
        }
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 12) != 0)
        {
            sink = 0.0f;
        }
        t56 = km_keep(c, 0.85f, 0.92195445f);
        t57 = km_pull(c, 0.15f, 0.078045554f);
        c.putF(0x3BD470u, (fadd((fmul(c.f32(0x3BD470u), t56)), (fmul(sink, t57)))));
        if (flt(c.f32(0x3BD470u), 0.0f))
        {
            c.putF(0x3BD470u, 0.0f);
        }
        t58 = c.u32((pRoot + 0xD0u));
        c.putF((t58 + 0x4u), fsub(c.f32((t58 + 0x4u)), c.f32(0x3BD470u)));
    }
    c.call(0x149EB8u, 0x1097C4u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x1097D0u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    km_lift_body(c, self);
    c.call(0x14A038u, 0x1097D8u, {I(self)}); // cModel::calcWorldParts
    km_lift_done(c);
    c.call(0x123160u, 0x1097E0u, {I(self)}); // pl00::moveAlpha
    self_5 = c.u32((self + 0xF0u));
    {
        {
            c.putQuad(o18, vf0);
        }
        vf4 = c.quad(self_5);
        vf5 = c.quad(o7);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o18, vf4);
        {
            vf4 = c.quad(o18);
            c.putQuad(o17, vf4);
        }
    }
    self_6 = (self + 0x550u);
    {
        if (self_6 != o17)
        {
            c.putF(self_6, c.f32(o17));
            c.putF((self_6 + 0x4u), c.f32((o17 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o17 + 0x8u)));
        }
        t59 = self_6;
    }
    self_7 = (self + 0x630u);
    o_7 = (self + 0x490u);
    {
        if (self_7 != o_7)
        {
            c.putF(self_7, c.f32(o_7));
            c.putF((self_7 + 0x4u), c.f32((o_7 + 0x4u)));
            c.putF((self_7 + 0x8u), c.f32((o_7 + 0x8u)));
        }
        t60 = self_7;
    }
    km_gene_trail(c, self);
    self_8 = (self + 0x490u);
    o_8 = c.u32((self + 0xF0u));
    {
        if (self_8 != o_8)
        {
            c.putF(self_8, c.f32(o_8));
            c.putF((self_8 + 0x4u), c.f32((o_8 + 0x4u)));
            c.putF((self_8 + 0x8u), c.f32((o_8 + 0x8u)));
        }
        t61 = self_8;
    }
    c.call(0x12CC00u, 0x109874u, {I(self)}); // pl00::endGodReelEffect
    c.call(0x1FACB0u, 0x10987Cu, {I(0x569B70u)}); // cCoreSave::calcVitalMax
    c.call(0x1FAC80u, 0x109884u, {I(0x569B70u)}); // cCoreSave::getVitalMax
    t62 = static_cast<int32_t>(c.v0());
    c.put16((self + 0x548u), static_cast<int16_t>(t62));
    c.call(0x1FAC98u, 0x109894u, {I(0x569B70u), I(static_cast<int32_t>(c.s16((self + 0x54Au))))}); // cCoreSave::setVital
    c.call(0x2A9BF0u, 0x1098A4u, {I(0x5CB000u)}, {1.2e+02f}); // cHeatSys::SetHeatGageMax
    if (((c.u32((self + 0x698u)) != 0) || (c.u32((self + 0x6A0u)) != 0)))
    {
        self_9 = (c.u32(0x3BD6E8u) + 0x1AE0u);
        {
            c.put8((self_9 + 0x1C0u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self_9 + 0x1C0u))) | 1));
        }
    }
    c.call(0x1FC0A8u, 0x1098D8u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
    t63 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t63))
    {
        case 4:;
        case 5:;
        c.putF((self + 0x674u), 0.0f);
        break;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// pl00::checkDamage (func_00109928)
template <class Env>
bool f109928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t flag{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEm{};
    int32_t damage{};
    uint32_t self_2{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t t7{};
    int32_t blk{};
    int16_t no{};
    uint32_t pObj{};
    uint32_t pHitObj{};
    uint32_t self_4{};
    uint32_t t8{};
    int32_t t9{};
    int32_t t10{};
    uint32_t pWeapon{};
    uint32_t self_5{};
    uint32_t t11{};
    uint32_t pParts{};
    int32_t no_2{};
    uint32_t t12{};
    uint8_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    uint32_t self_6{};
    uint32_t t17{};
    uint32_t self_7{};
    uint32_t t18{};
    uint32_t t19{};
    uint8_t no3{};
    uint32_t self_8{};
    uint32_t t20{};
    uint32_t self_9{};
    uint32_t t21{};
    uint32_t t22{};
    uint8_t no3_2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32((0x747A2Cu + static_cast<uint32_t>((3 >> 5)) * 4u))) >> (static_cast<uint32_t>((3 & 31)) & 63u)) & UINT64_C(0x1)) != 0);
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        c.call(0x12CAE0u, 0x109964u, {I(self)}); // pl00::checkFallDamage
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        goto done;
    }
    t5 = c.u32((self + 0x678u)) != 0;
    if (t5 != 0)
    {
        flag = (c.u32((self + 0x678u)) + 0x60u);
        {
            t4 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
        }
        t5 = t4 != 0;
    }
    if (((t5 != 0) && (!flt(0.0f, c.f32((self + 0x54Cu))))))
    {
        pEm = c.u32((c.u32((self + 0x678u)) + 0x34u));
        c.put16((self + 0x1616u), 0);
        damage = c.s32((c.u32((self + 0x678u)) + 0x4Cu));
        c.put32((self + 0x160Cu), 0);
        self_2 = c.u32((self + 0x678u));
        {
            t6 = static_cast<uint32_t>(c.s16((self_2 + 0x46u)));
        }
        switch (static_cast<int32_t>(t6))
        {
            case 55:;
            default:;
            break;
            case 62:;
            case 63:;
            case 65:;
            case 66:;
            case 67:;
            case 68:;
            case 69:;
            case 70:;
            case 72:;
            case 82:;
            case 85:;
            c.put32((self + 0x160Cu), (quotient(damage, 4)));
            damage = sub(damage, c.s32((self + 0x160Cu)));
            break;
            case 84:;
            damage = 100;
            break;
        }
        c.call(0x12C0F8u, 0x109A10u, {I(self), I(damage)}); // pl00::addDamage
        if (damage > 0)
        {
            self_3 = c.u32((self + 0x678u));
            {
                t7 = static_cast<uint32_t>(c.s16((self_3 + 0x46u)));
            }
            switch (static_cast<int32_t>(t7))
            {
                case 55:;
                case 56:;
                case 61:;
                c.call(0x1FA280u, 0x109A54u, {I(0x569B70u), I((-160))}); // cCoreSave::addGameLevelPoint
                break;
                case 57:;
                case 70:;
                default:;
                c.call(0x1FA280u, 0x109A6Cu, {I(0x569B70u), I((-320))}); // cCoreSave::addGameLevelPoint
                break;
            }
        }
        blk = c.s32((c.u32((self + 0x678u)) + 0x40u));
        no = c.s16((c.u32((self + 0x678u)) + 0x44u));
        pObj = c.u32((c.u32((self + 0x678u)) + 0x34u));
        if ((~blk) != 0)
        {
            c.call(0x2CBA48u, 0x109AA8u, {I(0x5FEE00u), I(static_cast<uint32_t>(blk)), I16(no), I(self), I(pObj), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            c.call(0x2CBA48u, 0x109AD8u, {I(0x5FEE00u), I(0u), I16(110), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        pHitObj = c.u32((c.u32((self + 0x678u)) + 0x34u));
        self_4 = c.u32((self + 0x678u));
        {
            t8 = static_cast<uint32_t>(c.s16((self_4 + 0x46u)));
        }
        switch (static_cast<int32_t>(t8))
        {
            case 58:;
            case 59:;
            t10 = pHitObj != 0;
            if (t10 != 0)
            {
                c.call(0x3A5678u, 0x109B10u, {I(0x41B940u), I(c.u32((pHitObj + 0x4ACu)))}); // strcmp
                t9 = static_cast<int32_t>(c.v0());
                t10 = t9 == 0;
            }
            if ((t10 != 0))
            {
                pWeapon = c.u32((pHitObj + 0x6ECu));
                if (((pWeapon != 0) && ((static_cast<int32_t>(c.u16((pWeapon + 0x2FEu))) == 867) || (static_cast<int32_t>(c.u16((pWeapon + 0x2FEu))) == 951))))
                {
                    c.call(0x2CBA48u, 0x109B60u, {I(0x5FEE00u), I(0u), I16(311), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                }
            }
            break;
        }
        c.call(0x2CBBA0u, 0x109B70u, {I(0x5FEE00u), I(c.u32((self + 0x1620u)))}); // cSnd::SeStop
        c.put32((self + 0x1620u), 0u);
        if (static_cast<int32_t>(c.s16((c.u32((self + 0x678u)) + 0x46u))) == 85)
        {
            c.call(0x2CBA48u, 0x109BACu, {I(0x5FEE00u), I(0u), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        self_5 = c.u32((self + 0x678u));
        {
            t11 = static_cast<uint32_t>(c.s16((self_5 + 0x46u)));
        }
        switch (static_cast<int32_t>(t11))
        {
            default:;
            no_2 = 4;
            c.put32(o0, no_2);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t13 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
                }
                if (t13 != 0)
                {
                    t12 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end7;
                }
                t12 = 0x0u;
            }
        end7:;
            pParts = t12;
            if (pParts != 0)
            {
                c.call(0x306838u, 0x109C24u, {I(0u), I(3u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
            }
            break;
            case 56:;
            case 57:;
            c.call(0x306528u, 0x109C4Cu, {I(0u), I(0x4Bu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            c.call(0x2CBA48u, 0x109D08u, {I(0x5FEE00u), I(0u), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 74:;
            c.call(0x306528u, 0x109CCCu, {I(0x58u), I(0x2Au), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            if (pEm != 0)
            {
                c.call(0x1595F0u, 0x109CDCu, {I(pEm)}); // GetSeqSEBase
                t14 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x109D08u, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t14, 31)))), I(self), I(pObj), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            break;
            case 75:;
            c.call(0x306528u, 0x109C94u, {I(0xA8u), I(0xEu), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            if (pEm != 0)
            {
                c.call(0x2CBA48u, 0x109D08u, {I(0x5FEE00u), I(1u), I16(54), I(self), I(pObj), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            break;
            case 76:;
            c.call(0x306528u, 0x109CCCu, {I(0x63u), I(0xEu), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            if (pEm != 0)
            {
                c.call(0x1595F0u, 0x109CDCu, {I(pEm)}); // GetSeqSEBase
                t15 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x109D08u, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t15, 31)))), I(self), I(pObj), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            break;
            case 77:;
            c.call(0x306528u, 0x109D30u, {I(0xBDu), I(4u), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            if (pEm != 0)
            {
                c.call(0x1595F0u, 0x109D40u, {I(pEm)}); // GetSeqSEBase
                t16 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x109D6Cu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t16, 37)))), I(self), I(pObj), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            break;
        }
        c.putF((self + 0x54Cu), 3.0f);
        c.call(0x126770u, 0x109D80u, {I(self)}); // pl00::clearActionButton
        c.call(0x124F60u, 0x109D90u, {I(self), I(0u), I(0u)}); // pl00::clearMotionCam
        self_6 = c.u32((self + 0x678u));
        {
            t17 = static_cast<uint32_t>(c.s16((self_6 + 0x46u)));
        }
        switch (static_cast<int32_t>(t17))
        {
            case 72:;
            case 82:;
            case 85:;
            c.call(0x2930D0u, 0x109DD4u, {I(0x5864F0u)}); // cEmManage::SetPlBombHit
            break;
        }
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            self_7 = c.u32((self + 0x678u));
            {
                t18 = static_cast<uint32_t>(c.s16((self_7 + 0x46u)));
            }
            switch (static_cast<int32_t>(t18))
            {
                case 59:;
                case 62:;
                case 72:;
                case 82:;
                case 84:;
                case 85:;
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
                break;
                case 65:;
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 1u);
                }
                break;
                case 66:;
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 2u);
                }
                break;
                case 67:;
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 3u);
                }
                break;
                case 68:;
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 4u);
                }
                break;
                case 69:;
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 5u);
                }
                break;
                case 70:;
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 6u);
                }
                break;
                case 63:;
                c.call(0x31CFE0u, 0x109ED0u, {}); // irand
                t19 = static_cast<uint32_t>(c.v0());
                no3 = static_cast<uint8_t>(((remainder(t19, 3u)) + 2u));
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), no3);
                }
                break;
                case 55:;
                default:;
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
                break;
            }
        }
        else
        {
            if (!((c.s32((self + 0x15F4u)) & 2048) != 0))
            {
                self_8 = c.u32((self + 0x678u));
                {
                    t20 = static_cast<uint32_t>(c.s16((self_8 + 0x46u)));
                }
                switch (static_cast<int32_t>(t20))
                {
                    case 60:;
                    case 64:;
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    break;
                    case 56:;
                    case 57:;
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 50));
                    break;
                }
                self_9 = c.u32((self + 0x678u));
                {
                    t21 = static_cast<uint32_t>(c.s16((self_9 + 0x46u)));
                }
                switch (static_cast<int32_t>(t21))
                {
                    case 55:;
                    default:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 40));
                    if (c.s32((self + 0x5F4u)) >= 130)
                    {
                        c.put32((self + 0x5F4u), 0);
                        {
                            c.put8((self + 0x2F4u), 1u);
                            c.put8((self + 0x2F5u), 6u);
                            c.put8((self + 0x2F6u), 0u);
                            c.put8((self + 0x2F7u), 0u);
                        }
                    }
                    else
                    {
                        {
                            c.put8((self + 0x2F4u), 1u);
                            c.put8((self + 0x2F5u), 1u);
                            c.put8((self + 0x2F6u), 0u);
                            c.put8((self + 0x2F7u), 0u);
                        }
                    }
                    break;
                    case 61:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 20));
                    if (c.s32((self + 0x5F4u)) >= 130)
                    {
                        c.put32((self + 0x5F4u), 0);
                        {
                            c.put8((self + 0x2F4u), 1u);
                            c.put8((self + 0x2F5u), 6u);
                            c.put8((self + 0x2F6u), 0u);
                            c.put8((self + 0x2F7u), 0u);
                        }
                    }
                    else
                    {
                        {
                            c.put8((self + 0x2F4u), 1u);
                            c.put8((self + 0x2F5u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            c.put8((self + 0x2F7u), 0u);
                        }
                    }
                    break;
                    case 73:;
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 2u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                    break;
                    case 57:;
                    case 59:;
                    case 62:;
                    case 72:;
                    case 82:;
                    case 84:;
                    case 85:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 3u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                    break;
                    case 65:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 3u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 1u);
                    }
                    break;
                    case 66:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 3u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 2u);
                    }
                    break;
                    case 67:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 3u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 3u);
                    }
                    break;
                    case 68:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 3u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 4u);
                    }
                    break;
                    case 69:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 3u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 5u);
                    }
                    break;
                    case 70:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 3u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 6u);
                    }
                    break;
                    case 63:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    c.call(0x31CFE0u, 0x10A1E0u, {}); // irand
                    t22 = static_cast<uint32_t>(c.v0());
                    no3_2 = static_cast<uint8_t>(((remainder(t22, 3u)) + 3u));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 3u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), no3_2);
                    }
                    break;
                    case 74:;
                    case 75:;
                    case 76:;
                    case 77:;
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 1u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                    break;
                    case 78:;
                    c.put32((self + 0x5F4u), 0);
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 5u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                    break;
                    case 83:;
                    c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
                    c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 1u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                    break;
                    case 81:;
                    c.putF((self + 0x54Cu), 15.0f);
                    c.put32((self + 0x5F4u), 0);
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 6u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                    break;
                    case 80:;
                    {
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F5u), 0x46u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                    break;
                }
            }
        }
    }
done:
    return c.leave();
}

// pl00::clearAttackColl (DmgObj_stopDamageVolumes)
template <class Env>
bool f10A2C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((((((c.u32((self + 0x5B0u)) != 0) && (c.u32((self + 0x5B8u)) != 0)) && (c.u32((self + 0x5C0u)) != 0)) && (c.u32((self + 0x5C8u)) != 0)) && (c.u32((self + 0x5D0u)) != 0)))
    {
        c.put16((c.u32((self + 0x5B0u)) + 0x46u), 0);
        c.call(0x1FD668u, 0x10A32Cu, {I(c.u32((self + 0x5B0u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        c.call(0x1FD7B0u, 0x10A33Cu, {I(c.u32((self + 0x5B0u))), I(c.s32((self + 0x5B4u)))}, {0.0f}); // cDamageUnit::SetDamageCollRadius
        c.put32((c.u32((self + 0x5B0u)) + 0x4Cu), 0);
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), 0);
        c.call(0x1FD668u, 0x10A358u, {I(c.u32((self + 0x5B8u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        c.call(0x1FD7B0u, 0x10A368u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.0f}); // cDamageUnit::SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), 0);
        c.put16((c.u32((self + 0x5C0u)) + 0x46u), 0);
        c.call(0x1FD668u, 0x10A384u, {I(c.u32((self + 0x5C0u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        c.call(0x1FD7B0u, 0x10A394u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.0f}); // cDamageUnit::SetDamageCollRadius
        c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), 0);
        c.put16((c.u32((self + 0x5C8u)) + 0x46u), 0);
        c.call(0x1FD668u, 0x10A3B0u, {I(c.u32((self + 0x5C8u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        c.call(0x1FD7B0u, 0x10A3C0u, {I(c.u32((self + 0x5C8u))), I(c.s32((self + 0x5CCu)))}, {0.0f}); // cDamageUnit::SetDamageCollRadius
        c.put32((c.u32((self + 0x5C8u)) + 0x4Cu), 0);
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), 0);
        c.call(0x1FD668u, 0x10A3DCu, {I(c.u32((self + 0x5D0u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        c.call(0x1FD7B0u, 0x10A3ECu, {I(c.u32((self + 0x5D0u))), I(c.s32((self + 0x5D4u)))}, {0.0f}); // cDamageUnit::SetDamageCollRadius
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), 0);
    }
done:
    return c.leave();
}

// pl00::setAttack1 (Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408)
template <class Env>
bool f10A408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t part{};
    int32_t type{};
    int32_t seBlk{};
    int16_t seNo{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    type = static_cast<int32_t>(c.arg(3));
    seBlk = static_cast<int32_t>(c.arg(4));
    seNo = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x1668u), damage);
    c.put32((self + 0x1660u), part);
    c.put32((self + 0x1670u), type);
    c.put32((self + 0x1678u), seBlk);
    c.put16((self + 0x1680u), seNo);
done:
    return c.leave();
}

// pl00::setAttack2 (Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420)
template <class Env>
bool f10A420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t part{};
    int32_t type{};
    int32_t seBlk{};
    int16_t seNo{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    type = static_cast<int32_t>(c.arg(3));
    seBlk = static_cast<int32_t>(c.arg(4));
    seNo = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x166Cu), damage);
    c.put32((self + 0x1664u), part);
    c.put32((self + 0x1674u), type);
    c.put32((self + 0x167Cu), seBlk);
    c.put16((self + 0x1682u), seNo);
done:
    return c.leave();
}

// pl00::moveAttack (func_0010A438)
template <class Env>
bool f10A438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // size
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    uint32_t self{};
    uint32_t part{};
    int32_t damage{};
    int32_t type{};
    uint32_t self_2{};
    int32_t blk{};
    int16_t no{};
    uint32_t self_3{};
    int32_t blk_2{};
    int16_t no_2{};
    uint32_t self_4{};
    int32_t blk_3{};
    int16_t no_3{};
    uint32_t self_5{};
    int32_t blk_4{};
    int16_t no_4{};
    uint32_t self_6{};
    int32_t blk_5{};
    int16_t no_5{};
    uint32_t self_7{};
    int32_t blk_6{};
    int16_t no_6{};
    uint32_t self_8{};
    int32_t blk_7{};
    int16_t no_7{};
    uint32_t self_9{};
    int32_t blk_8{};
    int16_t no_8{};
    uint32_t self_10{};
    int32_t blk_9{};
    int16_t no_9{};
    uint32_t self_11{};
    int32_t blk_10{};
    int16_t no_10{};
    uint32_t self_12{};
    int32_t no_11{};
    uint32_t self_13{};
    int32_t no_12{};
    uint32_t self_14{};
    int32_t no_13{};
    uint32_t self_15{};
    int32_t no_14{};
    uint32_t self_16{};
    int32_t no_15{};
    uint32_t self_17{};
    int32_t no_16{};
    uint32_t self_18{};
    int32_t no_17{};
    uint32_t self_19{};
    int32_t no_18{};
    uint32_t self_20{};
    int32_t no_19{};
    uint32_t self_21{};
    int32_t no_20{};
    uint32_t self_22{};
    int32_t no_21{};
    uint32_t self_23{};
    int32_t no_22{};
    uint32_t self_24{};
    int32_t no_23{};
    uint32_t self_25{};
    int32_t no_24{};
    uint32_t self_26{};
    int32_t no_25{};
    uint32_t self_27{};
    int32_t no_26{};
    uint32_t self_28{};
    int32_t no_27{};
    uint32_t self_29{};
    int32_t no_28{};
    uint32_t self_30{};
    int32_t no_29{};
    uint32_t self_31{};
    int32_t no_30{};
    uint32_t self_32{};
    int32_t no_31{};
    uint32_t self_33{};
    int32_t no_32{};
    uint32_t self_34{};
    int32_t no_33{};
    uint32_t self_35{};
    int32_t no_34{};
    uint32_t self_36{};
    int32_t no_35{};
    uint32_t self_37{};
    int32_t no_36{};
    uint32_t self_38{};
    int32_t no_37{};
    uint32_t self_39{};
    int32_t no_38{};
    uint32_t self_40{};
    int32_t no_39{};
    uint32_t self_41{};
    int32_t no_40{};
    uint32_t self_42{};
    int32_t no_41{};
    uint32_t self_43{};
    int32_t no_42{};
    uint32_t self_44{};
    int32_t no_43{};
    uint32_t self_45{};
    int32_t no_44{};
    uint32_t self_46{};
    int32_t no_45{};
    uint32_t self_47{};
    int32_t no_46{};
    uint32_t self_48{};
    int32_t no_47{};
    uint32_t o{};
    uint32_t t1{};
    float t2{};
    uint32_t self_49{};
    int32_t no_48{};
    uint32_t self_50{};
    int32_t no_49{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 3) != 0)
    {
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 1) != 0)
        {
            part = static_cast<uint32_t>(c.s32((self + 0x1660u)));
            damage = c.s32((self + 0x1668u));
            type = c.s32((self + 0x1670u));
            self_2 = c.u32((self + 0x5B8u));
            blk = c.s32((self + 0x1678u));
            no = c.s16((self + 0x1680u));
            {
                c.put32((self_2 + 0x40u), blk);
                c.put16((self_2 + 0x44u), no);
            }
            self_3 = c.u32((self + 0x5C0u));
            blk_2 = c.s32((self + 0x1678u));
            no_2 = c.s16((self + 0x1680u));
            {
                c.put32((self_3 + 0x40u), blk_2);
                c.put16((self_3 + 0x44u), no_2);
            }
            self_4 = c.u32((self + 0x5B0u));
            blk_3 = c.s32((self + 0x1678u));
            no_3 = c.s16((self + 0x1680u));
            {
                c.put32((self_4 + 0x40u), blk_3);
                c.put16((self_4 + 0x44u), no_3);
            }
            self_5 = c.u32((self + 0x5C8u));
            blk_4 = c.s32((self + 0x1678u));
            no_4 = c.s16((self + 0x1680u));
            {
                c.put32((self_5 + 0x40u), blk_4);
                c.put16((self_5 + 0x44u), no_4);
            }
            self_6 = c.u32((self + 0x5D0u));
            blk_5 = c.s32((self + 0x1678u));
            no_5 = c.s16((self + 0x1680u));
            {
                c.put32((self_6 + 0x40u), blk_5);
                c.put16((self_6 + 0x44u), no_5);
            }
        }
        else
        {
            part = static_cast<uint32_t>(c.s32((self + 0x1664u)));
            damage = c.s32((self + 0x166Cu));
            type = c.s32((self + 0x1674u));
            self_7 = c.u32((self + 0x5B8u));
            blk_6 = c.s32((self + 0x167Cu));
            no_6 = c.s16((self + 0x1682u));
            {
                c.put32((self_7 + 0x40u), blk_6);
                c.put16((self_7 + 0x44u), no_6);
            }
            self_8 = c.u32((self + 0x5C0u));
            blk_7 = c.s32((self + 0x167Cu));
            no_7 = c.s16((self + 0x1682u));
            {
                c.put32((self_8 + 0x40u), blk_7);
                c.put16((self_8 + 0x44u), no_7);
            }
            self_9 = c.u32((self + 0x5B0u));
            blk_8 = c.s32((self + 0x167Cu));
            no_8 = c.s16((self + 0x1682u));
            {
                c.put32((self_9 + 0x40u), blk_8);
                c.put16((self_9 + 0x44u), no_8);
            }
            self_10 = c.u32((self + 0x5C8u));
            blk_9 = c.s32((self + 0x167Cu));
            no_9 = c.s16((self + 0x1682u));
            {
                c.put32((self_10 + 0x40u), blk_9);
                c.put16((self_10 + 0x44u), no_9);
            }
            self_11 = c.u32((self + 0x5D0u));
            blk_10 = c.s32((self + 0x167Cu));
            no_10 = c.s16((self + 0x1682u));
            {
                c.put32((self_11 + 0x40u), blk_10);
                c.put16((self_11 + 0x44u), no_10);
            }
        }
        {
            c.putQuad(o2, vf0);
        }
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 1.3f);
        c.putF((o2 + 0x8u), 0.2f);
        c.call(0x1FD888u, 0x10A590u, {I(c.u32((self + 0x5B8u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.8f);
        c.putF((o2 + 0x8u), 0.2f);
        c.call(0x1FD888u, 0x10A5B4u, {I(c.u32((self + 0x5C0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 1.3f);
        c.putF((o2 + 0x8u), 0.0f);
        c.call(0x1FD888u, 0x10A5CCu, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
        damage = toInt((fmul(toFloat(damage), c.f32((self + 0x1610u)))));
        switch (part)
        {
            case 0u:;
            default:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.9f);
            c.putF((o2 + 0x8u), 0.7f);
            c.call(0x1FD888u, 0x10A63Cu, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_12 = c.u32((self + 0x5D0u));
            no_11 = type;
            {
                c.put16((self_12 + 0x46u), static_cast<int16_t>(no_11));
            }
            c.call(0x1FD668u, 0x10A650u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10A664u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.7f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.2f);
            c.call(0x1FD820u, 0x10AF2Cu, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 1u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.5f);
            c.putF((o2 + 0x8u), 0.7f);
            c.call(0x1FD888u, 0x10A6A8u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_13 = c.u32((self + 0x5D0u));
            no_12 = type;
            {
                c.put16((self_13 + 0x46u), static_cast<int16_t>(no_12));
            }
            c.call(0x1FD668u, 0x10A6BCu, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10A6D0u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.8f);
            c.putF((o1 + 0x4u), 1.5f);
            c.putF((o1 + 0x8u), 1.8f);
            c.call(0x1FD820u, 0x10ADDCu, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 3u:;
            c.putF(o2, 0.1f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 0.7f);
            c.call(0x1FD888u, 0x10A718u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_14 = c.u32((self + 0x5D0u));
            no_13 = type;
            {
                c.put16((self_14 + 0x46u), static_cast<int16_t>(no_13));
            }
            c.call(0x1FD668u, 0x10A72Cu, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10A740u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.4f);
            c.putF((o1 + 0x4u), 0.8f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 2u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 0.7f);
            c.call(0x1FD888u, 0x10A788u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_15 = c.u32((self + 0x5D0u));
            no_14 = type;
            {
                c.put16((self_15 + 0x46u), static_cast<int16_t>(no_14));
            }
            c.call(0x1FD668u, 0x10A79Cu, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10A7B0u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.8f);
            c.putF((o1 + 0x4u), 0.8f);
            c.putF((o1 + 0x8u), 1.8f);
            c.call(0x1FD820u, 0x10ADDCu, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x1Au:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.1f);
            c.putF((o2 + 0x8u), 0.2f);
            c.call(0x1FD888u, 0x10A7FCu, {I(c.u32((self + 0x5C0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_16 = c.u32((self + 0x5C0u));
            no_15 = type;
            {
                c.put16((self_16 + 0x46u), static_cast<int16_t>(no_15));
            }
            c.call(0x1FD668u, 0x10A810u, {I(c.u32((self + 0x5C0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10A828u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.4f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AA5Cu, {I(c.u32((self + 0x5C0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x15u:;
            self_17 = c.u32((self + 0x5C0u));
            no_16 = type;
            {
                c.put16((self_17 + 0x46u), static_cast<int16_t>(no_16));
            }
            c.call(0x1FD668u, 0x10A848u, {I(c.u32((self + 0x5C0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10A860u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AA5Cu, {I(c.u32((self + 0x5C0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x16u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.9f);
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FD888u, 0x10A894u, {I(c.u32((self + 0x5B8u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_18 = c.u32((self + 0x5B8u));
            no_17 = type;
            {
                c.put16((self_18 + 0x46u), static_cast<int16_t>(no_17));
            }
            c.call(0x1FD668u, 0x10A8A8u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.3f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x1Du:;
            self_19 = c.u32((self + 0x5B8u));
            no_18 = type;
            {
                c.put16((self_19 + 0x46u), static_cast<int16_t>(no_18));
            }
            c.call(0x1FD668u, 0x10A8D4u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x1Eu:;
            self_20 = c.u32((self + 0x5B8u));
            no_19 = type;
            {
                c.put16((self_20 + 0x46u), static_cast<int16_t>(no_19));
            }
            c.call(0x1FD668u, 0x10A90Cu, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10A91Cu, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10A930u, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            self_21 = c.u32((self + 0x5C0u));
            no_20 = type;
            {
                c.put16((self_21 + 0x46u), static_cast<int16_t>(no_20));
            }
            c.call(0x1FD668u, 0x10A944u, {I(c.u32((self + 0x5C0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AA48u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AA5Cu, {I(c.u32((self + 0x5C0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 4u:;
            self_22 = c.u32((self + 0x5B8u));
            no_21 = type;
            {
                c.put16((self_22 + 0x46u), static_cast<int16_t>(no_21));
            }
            c.call(0x1FD668u, 0x10A968u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 5u:;
            self_23 = c.u32((self + 0x5B8u));
            no_22 = type;
            {
                c.put16((self_23 + 0x46u), static_cast<int16_t>(no_22));
            }
            c.call(0x1FD668u, 0x10A994u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 7u:;
            self_24 = c.u32((self + 0x5B8u));
            no_23 = type;
            {
                c.put16((self_24 + 0x46u), static_cast<int16_t>(no_23));
            }
            c.call(0x1FD668u, 0x10A9C0u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 8u:;
            self_25 = c.u32((self + 0x5B8u));
            no_24 = type;
            {
                c.put16((self_25 + 0x46u), static_cast<int16_t>(no_24));
            }
            c.call(0x1FD668u, 0x10A9F0u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AA08u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AA1Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            self_26 = c.u32((self + 0x5C0u));
            no_25 = type;
            {
                c.put16((self_26 + 0x46u), static_cast<int16_t>(no_25));
            }
            c.call(0x1FD668u, 0x10AA30u, {I(c.u32((self + 0x5C0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AA48u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AA5Cu, {I(c.u32((self + 0x5C0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 9u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FD888u, 0x10AA80u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_27 = c.u32((self + 0x5D0u));
            no_26 = type;
            {
                c.put16((self_27 + 0x46u), static_cast<int16_t>(no_26));
            }
            c.call(0x1FD668u, 0x10AA94u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AAA8u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.8f);
            c.putF((o1 + 0x4u), 2.2f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0xAu:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 0.7f);
            c.call(0x1FD888u, 0x10AAF0u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_28 = c.u32((self + 0x5D0u));
            no_27 = type;
            {
                c.put16((self_28 + 0x46u), static_cast<int16_t>(no_27));
            }
            c.call(0x1FD668u, 0x10AB04u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AB18u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.8f);
            c.putF((o1 + 0x4u), 2.2f);
            c.putF((o1 + 0x8u), 1.2f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0xBu:;
            case 0xCu:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FD888u, 0x10AB60u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_29 = c.u32((self + 0x5D0u));
            no_28 = type;
            {
                c.put16((self_29 + 0x46u), static_cast<int16_t>(no_28));
            }
            c.call(0x1FD668u, 0x10AB74u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AB88u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.8f);
            c.putF((o1 + 0x4u), 2.2f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0xDu:;
            self_30 = c.u32((self + 0x5B8u));
            no_29 = type;
            {
                c.put16((self_30 + 0x46u), static_cast<int16_t>(no_29));
            }
            c.call(0x1FD668u, 0x10ABC4u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x14u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 1.0f);
            c.putF((o2 + 0x8u), 0.2f);
            c.call(0x1FD888u, 0x10AC00u, {I(c.u32((self + 0x5B8u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_31 = c.u32((self + 0x5B8u));
            no_30 = type;
            {
                c.put16((self_31 + 0x46u), static_cast<int16_t>(no_30));
            }
            c.call(0x1FD668u, 0x10AC14u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x18u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 2.3f);
            c.putF((o2 + 0x8u), 0.2f);
            c.call(0x1FD888u, 0x10AC54u, {I(c.u32((self + 0x5B8u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_32 = c.u32((self + 0x5B8u));
            no_31 = type;
            {
                c.put16((self_32 + 0x46u), static_cast<int16_t>(no_31));
            }
            c.call(0x1FD668u, 0x10AC68u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.2f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x19u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 2.6f);
            c.putF((o2 + 0x8u), 0.2f);
            c.call(0x1FD888u, 0x10AF5Cu, {I(c.u32((self + 0x5B8u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_33 = c.u32((self + 0x5B8u));
            no_32 = type;
            {
                c.put16((self_33 + 0x46u), static_cast<int16_t>(no_32));
            }
            c.call(0x1FD668u, 0x10AF70u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0xEu:;
            self_34 = c.u32((self + 0x5B0u));
            no_33 = type;
            {
                c.put16((self_34 + 0x46u), static_cast<int16_t>(no_33));
            }
            c.call(0x1FD668u, 0x10ACB4u, {I(c.u32((self + 0x5B0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10ACC8u, {I(c.u32((self + 0x5B0u))), I(c.s32((self + 0x5B4u)))}, {6.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B0u)) + 0x4Cu), damage);
            c.call(0x1FD308u, 0x10ACE0u, {I(c.u32((self + 0x5B0u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            break;
            case 0xFu:;
            self_35 = c.u32((self + 0x5B8u));
            no_34 = type;
            {
                c.put16((self_35 + 0x46u), static_cast<int16_t>(no_34));
            }
            c.call(0x1FD668u, 0x10ACFCu, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x10u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 1.0f);
            c.call(0x1FD888u, 0x10AD2Cu, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_36 = c.u32((self + 0x5D0u));
            no_35 = type;
            {
                c.put16((self_36 + 0x46u), static_cast<int16_t>(no_35));
            }
            c.call(0x1FD668u, 0x10AD40u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AD54u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 2.2f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x10ADDCu, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x11u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FD888u, 0x10AD8Cu, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_37 = c.u32((self + 0x5D0u));
            no_36 = type;
            {
                c.put16((self_37 + 0x46u), static_cast<int16_t>(no_36));
            }
            c.call(0x1FD668u, 0x10ADA0u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10ADB4u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x10ADDCu, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x12u:;
            self_38 = c.u32((self + 0x5C8u));
            no_37 = type;
            {
                c.put16((self_38 + 0x46u), static_cast<int16_t>(no_37));
            }
            c.call(0x1FD668u, 0x10ADF8u, {I(c.u32((self + 0x5C8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AE0Cu, {I(c.u32((self + 0x5C8u))), I(c.s32((self + 0x5CCu)))}, {1.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5C8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AE20u, {I(c.u32((self + 0x5C8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x17u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 0.0f);
            c.call(0x1FD888u, 0x10AE3Cu, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_39 = c.u32((self + 0x5D0u));
            no_38 = type;
            {
                c.put16((self_39 + 0x46u), static_cast<int16_t>(no_38));
            }
            c.call(0x1FD668u, 0x10AE50u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD308u, 0x10AE68u, {I(c.u32((self + 0x5D0u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x10AE88u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x1Cu:;
            self_40 = c.u32((self + 0x5B8u));
            no_39 = type;
            {
                c.put16((self_40 + 0x46u), static_cast<int16_t>(no_39));
            }
            c.call(0x1FD668u, 0x10AEA4u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x1Fu:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 1.2f);
            c.call(0x1FD888u, 0x10AED8u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_41 = c.u32((self + 0x5D0u));
            no_40 = type;
            {
                c.put16((self_41 + 0x46u), static_cast<int16_t>(no_40));
            }
            c.call(0x1FD668u, 0x10AEECu, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF00u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.2f);
            c.putF((o1 + 0x4u), 2.2f);
            c.putF((o1 + 0x8u), 2.5f);
            c.call(0x1FD820u, 0x10AF2Cu, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x20u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 1.3f);
            c.putF((o2 + 0x8u), 1.0f);
            c.call(0x1FD888u, 0x10AF5Cu, {I(c.u32((self + 0x5B8u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_42 = c.u32((self + 0x5B8u));
            no_41 = type;
            {
                c.put16((self_42 + 0x46u), static_cast<int16_t>(no_41));
            }
            c.call(0x1FD668u, 0x10AF70u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 6u:;
            case 0x13u:;
            self_43 = c.u32((self + 0x5B8u));
            no_42 = type;
            {
                c.put16((self_43 + 0x46u), static_cast<int16_t>(no_42));
            }
            c.call(0x1FD668u, 0x10AF70u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x21u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 1.0f);
            c.putF((o2 + 0x8u), 1.5f);
            c.call(0x1FD888u, 0x10AFC8u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_44 = c.u32((self + 0x5D0u));
            no_43 = type;
            {
                c.put16((self_44 + 0x46u), static_cast<int16_t>(no_43));
            }
            c.call(0x1FD668u, 0x10AFDCu, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10AFF0u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 3.0f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x22u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 2.0f);
            c.call(0x1FD888u, 0x10B030u, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_45 = c.u32((self + 0x5D0u));
            no_44 = type;
            {
                c.put16((self_45 + 0x46u), static_cast<int16_t>(no_44));
            }
            c.call(0x1FD668u, 0x10B044u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10B058u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 4.0f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x23u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 1.2f);
            c.call(0x1FD888u, 0x10B09Cu, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_46 = c.u32((self + 0x5D0u));
            no_45 = type;
            {
                c.put16((self_46 + 0x46u), static_cast<int16_t>(no_45));
            }
            c.call(0x1FD668u, 0x10B0B0u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10B0C4u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.8f);
            c.putF((o1 + 0x4u), 2.2f);
            c.putF((o1 + 0x8u), 2.5f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x24u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 1.2f);
            c.call(0x1FD888u, 0x10B10Cu, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_47 = c.u32((self + 0x5D0u));
            no_46 = type;
            {
                c.put16((self_47 + 0x46u), static_cast<int16_t>(no_46));
            }
            c.call(0x1FD668u, 0x10B120u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10B134u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.8f);
            c.putF((o1 + 0x4u), 2.2f);
            c.putF((o1 + 0x8u), 2.5f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x25u:;
            c.putF((o2 + 0x8u), (-0.5f));
            c.call(0x1FD888u, 0x10B170u, {I(c.u32((self + 0x5B8u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_48 = c.u32((self + 0x5B8u));
            no_47 = type;
            {
                c.put16((self_48 + 0x46u), static_cast<int16_t>(no_47));
            }
            c.call(0x1FD668u, 0x10B184u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10B19Cu, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.8f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            o = (self + 0x100u);
            {
                if (o0 != o)
                {
                    c.putF(o0, c.f32(o));
                    c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
                }
                t1 = o0;
            }
            c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 3.1415927f));
            c.call(0x1F7D48u, 0x10B1E8u, {}, {c.f32((o0 + 0x4u))}); // Adjust_theta
            t2 = c.f0();
            c.putF((o0 + 0x4u), t2);
            c.call(0x1FD338u, 0x10B1F8u, {I(c.u32((self + 0x5B8u))), I(o0)}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 0x26u:;
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x8u), 1.0f);
            c.call(0x1FD888u, 0x10B21Cu, {I(c.u32((self + 0x5D0u))), I(o2)}); // cDamageUnit::SetDamageCollOffset
            self_49 = c.u32((self + 0x5D0u));
            no_48 = type;
            {
                c.put16((self_49 + 0x46u), static_cast<int16_t>(no_48));
            }
            c.call(0x1FD668u, 0x10B230u, {I(c.u32((self + 0x5D0u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10B244u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.8f);
            c.putF((o1 + 0x4u), 1.5f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 0x27u:;
            self_50 = c.u32((self + 0x5B8u));
            no_49 = type;
            {
                c.put16((self_50 + 0x46u), static_cast<int16_t>(no_49));
            }
            c.call(0x1FD668u, 0x10B294u, {I(c.u32((self + 0x5B8u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD7B0u, 0x10B2ACu, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.8f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), damage);
            c.call(0x1FD338u, 0x10B2C0u, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
        }
    }
done:
    return c.leave();
}

// pl00::isAttackHit (func_0010B2E8)
template <class Env>
bool f10B2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t any{};
    uint32_t pObj{};
    int32_t result{};
    int32_t id{};
    uint8_t t1{};
    int32_t id_2{};
    uint8_t t2{};
    int32_t id_3{};
    uint8_t t3{};
    int32_t id_4{};
    uint8_t t4{};
    int32_t id_5{};
    uint8_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    any = static_cast<int32_t>(c.arg(1));
    pObj = c.u32((c.u32((self + 0x5B0u)) + 0x34u));
    if (pObj != 0)
    {
        if (any != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 677)
        {
            result = 0;
            goto done;
        }
        id = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
        {
            t1 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
        }
        if (t1 != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            goto done;
        }
    }
    pObj = c.u32((c.u32((self + 0x5B8u)) + 0x34u));
    if (pObj != 0)
    {
        if (any != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 677)
        {
            result = 0;
            goto done;
        }
        id_2 = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
        {
            t2 = static_cast<uint8_t>(((id_2 >= 512) && (id_2 < 768)));
        }
        if (t2 != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            goto done;
        }
    }
    pObj = c.u32((c.u32((self + 0x5C0u)) + 0x34u));
    if (pObj != 0)
    {
        if (any != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 677)
        {
            result = 0;
            goto done;
        }
        id_3 = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
        {
            t3 = static_cast<uint8_t>(((id_3 >= 512) && (id_3 < 768)));
        }
        if (t3 != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            goto done;
        }
    }
    pObj = c.u32((c.u32((self + 0x5C8u)) + 0x34u));
    if (pObj != 0)
    {
        if (any != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 677)
        {
            result = 0;
            goto done;
        }
        id_4 = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
        {
            t4 = static_cast<uint8_t>(((id_4 >= 512) && (id_4 < 768)));
        }
        if (t4 != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            goto done;
        }
    }
    pObj = c.u32((c.u32((self + 0x5D0u)) + 0x34u));
    if (pObj != 0)
    {
        if (any != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((pObj + 0x564u)) == 677)
        {
            result = 0;
            c.loop();
            goto done;
        }
        id_5 = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
        {
            t5 = static_cast<uint8_t>(((id_5 >= 512) && (id_5 < 768)));
        }
        if (t5 != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            c.loop();
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isDamage (Obj0000_Get_Byte_2F4_EQ_1_10B5B8)
template <class Env>
bool f10B5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x2F4u))) == 1);
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isDodge (IsStateVal6_10B5C8)
template <class Env>
bool f10B5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0u;
        goto done;
    }
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x2F5u))) == 6);
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isWaitOrTaunt (IsStateByteIdle_10B5F0)
template <class Env>
bool f10B5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    if (((static_cast<int32_t>(c.u8((self + 0x2F5u))) != 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) != 10)))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isWalkBack (IsStateVal3_10B620)
template <class Env>
bool f10B620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0u;
        goto done;
    }
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x2F5u))) == 3);
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isDownAttack (IsStateVal17_10B648)
template <class Env>
bool f10B648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0u;
        goto done;
    }
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x2F5u))) == 17);
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isWeave (IsByte2F5Eq7_WhenByte2F4Zero_10B670)
template <class Env>
bool f10B670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0u;
        goto done;
    }
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x2F5u))) == 7);
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isGodReelEnd (Obj0000_IsSet_Field_15F4_Bit_400000_10B698)
template <class Env>
bool f10B698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t ret{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0u;
    if ((c.s32((self + 0x15F4u)) & 0x400000) != 0)
    {
        ret = 1u;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::R0_event (Tramp_cObjBase_R0_scenario_10B760)
template <class Env>
bool f10B760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14EA50u, 0x10B770u, {I(self)}); // cObjBase::R0_scenario
done:
    return c.leave();
}

// pl00::SubscreenMode (pl00_SubscreenMode)
template <class Env>
bool f10B888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    if (mode != 0)
    {
        c.put8((self + 0x420u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x420u))) | 1));
        c.putF((self + 0x54Cu), 5.0f);
        {
            c.put8((self + 0x2F4u), 5u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
    else
    {
        c.put8((self + 0x420u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x420u))) & (-2)));
        c.call(0x124F60u, 0x10B8E8u, {I(self), I(0u), I(0u)}); // pl00::clearMotionCam
        c.call(0x126770u, 0x10B8F0u, {I(self)}); // pl00::clearActionButton
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x2A8578u, 0x10B92Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x2Cu)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.call(0x157C18u, 0x10B934u, {I(self)}); // moveMotion
        c.call(0x149EB8u, 0x10B93Cu, {I(self)}); // cModel::calcParts
        c.call(0x152A20u, 0x10B948u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
        c.call(0x14A038u, 0x10B950u, {I(self)}); // cModel::calcWorldParts
        if (c.u32((self + 0x6A8u)) != 0)
        {
            c.call(0x1CF3A8u, 0x10B964u, {I(c.u32((self + 0x6A8u)))}); // cOmWeapon::calcParentPos
            c.call(0x149EB8u, 0x10B96Cu, {I(c.u32((self + 0x6A8u)))}); // cModel::calcParts
        }
    }
done:
    return c.leave();
}

// pl00::SubscreenMotSet (pl00_SubscreenMotSet)
template <class Env>
bool f10B980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.call(0x1269E0u, 0x10B998u, {I(self), I(static_cast<int32_t>(no)), I(1)}); // pl00::setSkill
    {
        c.put8((self + 0x2F4u), 5u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 2u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// pl00::CannonGameMode (pl00_CannonGameMode)
template <class Env>
bool f10BCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    if (mode != 0)
    {
        c.putF((self + 0x54Cu), 5.0f);
        {
            c.put8((self + 0x2F4u), 6u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
    else
    {
        c.call(0x12C418u, 0x10BCF8u, {I(self)}); // pl00::reset
    }
done:
    return c.leave();
}

// pl00::SetCannonReflect (pl00_SetCannonReflect)
template <class Env>
bool f10BD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    no3 = on;
    {
        c.put8((self + 0x2F4u), 6u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 2u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// pl00::SetCannonDamage (pl00_SetCannonDamage)
template <class Env>
bool f10BD28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
    {
        no = 4;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        pParts = t1;
        if (pParts != 0)
        {
            c.call(0x306838u, 0x10BD88u, {I(0u), I(3u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
        }
        c.call(0x2CBA48u, 0x10BDB0u, {I(0x5FEE00u), I(0u), I16(291), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.put16((self + 0x54Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x54Au))), 10)));
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            c.put16((self + 0x54Au), 0);
            {
                c.put8((self + 0x2F4u), 2u);
                c.put8((self + 0x2F5u), 1u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 1u);
            }
        }
        else
        {
            {
                c.put8((self + 0x2F4u), 6u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 4u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
    }
done:
    return c.leave();
}

// pl00::R0_toMove (SetField_2F4_10BE10)
template <class Env>
bool f10BE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}
}

extern const Function kCode10[63] = {
    {"_exit", 0x100248u, &leafEntry<&f100248<kamite::native::RealEnv>>},
    {"cPlBase", 0x100280u, &callEntry<&f100280<kamite::native::RealEnv>>},
    {"cPlBase__dtor", 0x1002C0u, &callEntry<&f1002C0<kamite::native::RealEnv>>},
    {"NoOp_100318", 0x100318u, &leafEntry<&f100318<kamite::native::RealEnv>>},
    {"cPlBase_Initialize", 0x100320u, &leafEntry<&f100320<kamite::native::RealEnv>>},
    {"cPlBase__tf", 0x100328u, &callEntry<&f100328<kamite::native::RealEnv>>},
    {"pl01_Initialize", 0x100378u, &callEntry<&f100378<kamite::native::RealEnv>>},
    {"IsTargetVisibleOrForced_1004C8", 0x1004C8u, &callEntry<&f1004C8<kamite::native::RealEnv>>},
    {"InitVtableAndForwardSetup_100508", 0x100508u, &callEntry<&f100508<kamite::native::RealEnv>>},
    {"cGameObj_followTarget", 0x100530u, &callEntry<&f100530<kamite::native::RealEnv>>},
    {"func_00100870", 0x100870u, &callEntry<&f100870<kamite::native::RealEnv>>},
    {"pl01__SetParent", 0x100ED8u, &callEntry<&f100ED8<kamite::native::RealEnv>>},
    {"func_00100FB8", 0x100FB8u, &callEntry<&f100FB8<kamite::native::RealEnv>>},
    {"Tramp_001F7DF8_00101E28", 0x101E28u, &callEntry<&f101E28<kamite::native::RealEnv>>},
    {"GetOrInitSingletonAlt_101E48", 0x101E48u, &callEntry<&f101E48<kamite::native::RealEnv>>},
    {"Forward100FB8_101E98", 0x101E98u, &callEntry<&f101E98<kamite::native::RealEnv>>},
    {"pl03_Initialize", 0x101EB8u, &callEntry<&f101EB8<kamite::native::RealEnv>>},
    {"pl03_isClip", 0x1020F0u, &callEntry<&f1020F0<kamite::native::RealEnv>>},
    {"InitAltVtableAndSetup_102128", 0x102128u, &callEntry<&f102128<kamite::native::RealEnv>>},
    {"func_00102418", 0x102418u, &callEntry<&f102418<kamite::native::RealEnv>>},
    {"func_00102728", 0x102728u, &callEntry<&f102728<kamite::native::RealEnv>>},
    {"UpdateAttackMoveState_102BD8", 0x102BD8u, &callEntry<&f102BD8<kamite::native::RealEnv>>},
    {"func_00102CB0", 0x102CB0u, &callEntry<&f102CB0<kamite::native::RealEnv>>},
    {"func_00102DE8", 0x102DE8u, &callEntry<&f102DE8<kamite::native::RealEnv>>},
    {"ForwardAndSyncPosition_102EE0", 0x102EE0u, &callEntry<&f102EE0<kamite::native::RealEnv>>},
    {"UpdateAttackMovePhase_102FE8", 0x102FE8u, &callEntry<&f102FE8<kamite::native::RealEnv>>},
    {"DispatchActionTableA", 0x1030C8u, &callEntry<&f1030C8<kamite::native::RealEnv>>},
    {"func_00103170", 0x103170u, &callEntry<&f103170<kamite::native::RealEnv>>},
    {"DispatchActionTableB", 0x1032C8u, &callEntry<&f1032C8<kamite::native::RealEnv>>},
    {"func_001034E0", 0x1034E0u, &callEntry<&f1034E0<kamite::native::RealEnv>>},
    {"FollowObj_snapToPlayer", 0x103760u, &callEntry<&f103760<kamite::native::RealEnv>>},
    {"GetOrInitSubSingleton_103880", 0x103880u, &callEntry<&f103880<kamite::native::RealEnv>>},
    {"PenClothSet", 0x1038E0u, &callEntry<&f1038E0<kamite::native::RealEnv>>},
    {"penClothAtMake", 0x106218u, &callEntry<&f106218<kamite::native::RealEnv>>},
    {"penClothAtCk", 0x1067B8u, &callEntry<&f1067B8<kamite::native::RealEnv>>},
    {"penClothAtCkParallel", 0x107360u, &callEntry<&f107360<kamite::native::RealEnv>>},
    {"ResetGlobalStateFields_107DE0", 0x107DE0u, &leafEntry<&f107DE0<kamite::native::RealEnv>>},
    {"Forward107DE0_107E20", 0x107E20u, &callEntry<&f107E20<kamite::native::RealEnv>>},
    {"pl00__ctor", 0x107E40u, &callEntry<&f107E40<kamite::native::RealEnv>>},
    {"InitActorWithVtable_107EC8", 0x107EC8u, &callEntry<&f107EC8<kamite::native::RealEnv>>},
    {"pl00_isClip", 0x107F20u, &callEntry<&f107F20<kamite::native::RealEnv>>},
    {"pl00_Initialize", 0x107F58u, &callEntry<&f107F58<kamite::native::RealEnv>>},
    {"func_00108AB0", 0x108AB0u, &callEntry<&f108AB0<kamite::native::RealEnv>>},
    {"func_00109928", 0x109928u, &callEntry<&f109928<kamite::native::RealEnv>>},
    {"DmgObj_stopDamageVolumes", 0x10A2C8u, &callEntry<&f10A2C8<kamite::native::RealEnv>>},
    {"Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408", 0x10A408u, &leafEntry<&f10A408<kamite::native::RealEnv>>},
    {"Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420", 0x10A420u, &leafEntry<&f10A420<kamite::native::RealEnv>>},
    {"func_0010A438", 0x10A438u, &callEntry<&f10A438<kamite::native::RealEnv>>},
    {"func_0010B2E8", 0x10B2E8u, &loopEntry<&f10B2E8<kamite::native::RealEnv>>},
    {"Obj0000_Get_Byte_2F4_EQ_1_10B5B8", 0x10B5B8u, &leafEntry<&f10B5B8<kamite::native::RealEnv>>},
    {"IsStateVal6_10B5C8", 0x10B5C8u, &leafEntry<&f10B5C8<kamite::native::RealEnv>>},
    {"IsStateByteIdle_10B5F0", 0x10B5F0u, &leafEntry<&f10B5F0<kamite::native::RealEnv>>},
    {"IsStateVal3_10B620", 0x10B620u, &leafEntry<&f10B620<kamite::native::RealEnv>>},
    {"IsStateVal17_10B648", 0x10B648u, &leafEntry<&f10B648<kamite::native::RealEnv>>},
    {"IsByte2F5Eq7_WhenByte2F4Zero_10B670", 0x10B670u, &leafEntry<&f10B670<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_15F4_Bit_400000_10B698", 0x10B698u, &leafEntry<&f10B698<kamite::native::RealEnv>>},
    {"Tramp_cObjBase_R0_scenario_10B760", 0x10B760u, &callEntry<&f10B760<kamite::native::RealEnv>>},
    {"pl00_SubscreenMode", 0x10B888u, &callEntry<&f10B888<kamite::native::RealEnv>>},
    {"pl00_SubscreenMotSet", 0x10B980u, &callEntry<&f10B980<kamite::native::RealEnv>>},
    {"pl00_CannonGameMode", 0x10BCC0u, &callEntry<&f10BCC0<kamite::native::RealEnv>>},
    {"pl00_SetCannonReflect", 0x10BD08u, &leafEntry<&f10BD08<kamite::native::RealEnv>>},
    {"pl00_SetCannonDamage", 0x10BD28u, &callEntry<&f10BD28<kamite::native::RealEnv>>},
    {"SetField_2F4_10BE10", 0x10BE10u, &leafEntry<&f10BE10<kamite::native::RealEnv>>},
};
}
