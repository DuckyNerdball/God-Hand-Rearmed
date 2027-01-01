// Written by tools/decomp (decomp.h): the decomp's C at 0x250000 to 0x25FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cEm00.cpp

// func_0025FE30
template <class Env>
bool f25FE30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    uint32_t self{};
    uint32_t setFlag{};
    int32_t isForced{};
    uint32_t max_{};
    int32_t t1{};
    uint8_t t2{};
    int32_t result{};
    uint32_t num{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t id{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t7{};
    int32_t t8{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t9{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t12{};
    uint32_t m{};
    uint32_t t13{};
    uint32_t self_5{};
    uint32_t t14{};
    uint32_t self_6{};
    uint32_t o_3{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    setFlag = static_cast<uint32_t>(c.arg(1));
    isForced = static_cast<int32_t>(c.arg(2));
    max_ = 2u;
    c.call(0x1FA010u, 0x25FE78u, {I(0x569B70u)}); // getGameLevel__9cCoreSave
    t1 = static_cast<int32_t>(c.v0());
    if (t1 <= 2)
    {
        max_ = 1u;
    }
    if (!((c.u32((self + 0x16D4u)) & 0x1000000u) != 0))
    {
        c.call(0x294998u, 0x25FEA0u, {I(0x5864F0u)}); // useCount__9cEmManage
        t2 = static_cast<uint8_t>(c.v0());
        if (((t2 != 0) && (!((c.u32((self + 0x1644u)) & 0x8000000u) != 0))))
        {
            result = 0;
            goto done;
        }
        if (isForced == 0)
        {
            if (c.s32((self + 0x564u)) == 544)
            {
                result = 0;
                goto done;
            }
            if (c.s32((self + 0x564u)) == 545)
            {
                result = 0;
                c.loop();
                goto done;
            }
            if (c.s32((self + 0x564u)) == 546)
            {
                result = 0;
                c.loop();
                goto done;
            }
            if (c.s32((self + 0x564u)) == 547)
            {
                result = 0;
                goto done;
            }
            if (!((c.u32((self + 0x16D0u)) & 0x200u) != 0))
            {
                result = 0;
                c.loop();
                goto done;
            }
            c.call(0x2919C0u, 0x25FF18u, {I(0x5864F0u), I(544), I(544)}); // getKindEmNum__9cEmManageii
            t3 = static_cast<int32_t>(c.v0());
            num = static_cast<uint32_t>(t3);
            c.call(0x2919C0u, 0x25FF2Cu, {I(0x5864F0u), I(544), I(545)}); // getKindEmNum__9cEmManageii
            t4 = static_cast<int32_t>(c.v0());
            num = num + static_cast<uint32_t>(t4);
            c.call(0x2919C0u, 0x25FF40u, {I(0x5864F0u), I(544), I(546)}); // getKindEmNum__9cEmManageii
            t5 = static_cast<int32_t>(c.v0());
            num = num + static_cast<uint32_t>(t5);
            c.call(0x2919C0u, 0x25FF54u, {I(0x5864F0u), I(547), I(547)}); // getKindEmNum__9cEmManageii
            t6 = static_cast<int32_t>(c.v0());
            num = num + static_cast<uint32_t>(t6);
            if (num >= max_)
            {
                result = 0;
                goto done;
            }
        }
    }
    id = 0xFFFF;
    if (setFlag == 0x1000000u)
    {
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 512) != 0)
        {
            setFlag = 0x2000000u;
        }
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x28FE58u, 0x25FF9Cu, {I(0x5864E0u)}); // getLoadedNum__FP12cDataManager
        t7 = static_cast<int32_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t7))) break;
        {
            c.call(0x28FED8u, 0x25FFB0u, {I(0x5864E0u), I(i)}); // getLoadedId__FP12cDataManagerUi
            t8 = static_cast<int32_t>(c.v0());
            id = t8;
            if ((((id == 544) || (id == 547)) || (id == 521)))
            {
                break;
            }
        }
        i = i + 1u;
        c.loop();
    }
    c.unset(o0, 0x40u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o0 + 0x31u), 0xFFu);
    }
    switch (id)
    {
        case 544:;
        c.put32(o0, static_cast<uint32_t>(id));
        self_3 = (o0 + 0x10u);
        o = c.u32((self + 0xF0u));
        {
            if (self_3 != o)
            {
                c.putF(self_3, c.f32(o));
                c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
            }
            t9 = self_3;
        }
        c.putF((o0 + 0x20u), c.f32((self + 0x104u)));
        c.put32((o0 + 0x24u), setFlag);
        c.put8((o0 + 0x31u), 0xFFu);
        c.put32((o0 + 0x2Cu), 0);
        c.put8((o0 + 0x30u), 0u);
        c.call(0x31CFE0u, 0x260054u, {}); // irand__Fv
        t10 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t10, 3u)))
        {
            case 0u:;
            default:;
            c.put32((o0 + 0x28u), id);
            break;
            case 1u:;
            c.put32((o0 + 0x28u), 545);
            break;
            case 2u:;
            c.put32((o0 + 0x28u), 546);
            break;
        }
        switch (static_cast<int32_t>(c.u16(0x747A50u)))
        {
            default:;
            if (((static_cast<int32_t>(c.u8(0x747A51u)) <= 2) && (c.s32((o0 + 0x28u)) == 546)))
            {
                c.put32((o0 + 0x28u), 545);
            }
            break;
            case 257:;
            case 258:;
            case 259:;
            case 260:;
            case 261:;
            c.call(0x1FA010u, 0x2600E8u, {I(0x569B70u)}); // getGameLevel__9cCoreSave
            t11 = static_cast<int32_t>(c.v0());
            if (t11 == 5)
            {
                c.put32((o0 + 0x28u), 545);
                break;
            }
            case 256:;
            c.put32((o0 + 0x28u), 544);
            break;
        }
        break;
        case 547:;
        c.put32(o0, static_cast<uint32_t>(id));
        self_4 = (o0 + 0x10u);
        o_2 = c.u32((self + 0xF0u));
        {
            if (self_4 != o_2)
            {
                c.putF(self_4, c.f32(o_2));
                c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t12 = self_4;
        }
        c.putF((o0 + 0x20u), c.f32((self + 0x104u)));
        c.put32((o0 + 0x24u), setFlag);
        c.put32((o0 + 0x28u), id);
        c.put8((o0 + 0x31u), 0xFFu);
        c.put32((o0 + 0x2Cu), 0);
        c.put8((o0 + 0x30u), 0u);
        if ((setFlag & 0x400000u) != 0)
        {
            {
                c.putQuad(o1, vf0);
            }
            c.putF(o1, (-0.0388f));
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), (-0.223f));
            m = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x260190u, {I(o1), I(m), I(o1)}); // sceVu0ApplyMatrix
                t13 = o1;
            }
            self_5 = (o0 + 0x10u);
            {
                if (self_5 != o1)
                {
                    c.putF(self_5, c.f32(o1));
                    c.putF((self_5 + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o1 + 0x8u)));
                }
                t14 = self_5;
            }
        }
        break;
        case 521:;
        c.put32(o0, static_cast<uint32_t>(id));
        self_6 = (o0 + 0x10u);
        o_3 = c.u32((self + 0xF0u));
        {
            if (self_6 != o_3)
            {
                c.putF(self_6, c.f32(o_3));
                c.putF((self_6 + 0x4u), c.f32((o_3 + 0x4u)));
                c.putF((self_6 + 0x8u), c.f32((o_3 + 0x8u)));
            }
            t15 = self_6;
        }
        c.putF((o0 + 0x20u), c.f32((self + 0x104u)));
        c.put32((o0 + 0x24u), setFlag);
        c.put32((o0 + 0x28u), id);
        c.put8((o0 + 0x31u), 0xFFu);
        c.put32((o0 + 0x2Cu), 0);
        c.put8((o0 + 0x30u), 0u);
        break;
        default:;
        result = 0;
        goto done;
    }
    c.put8(0x586A2Eu, 7);
    c.call(0x2905D0u, 0x260210u, {I(0x5864F0u), I(o0), I(0), I(self)}); // EntryEm__9cEmManageP11SET_EM_DATAiP7cEmBase
    t16 = c.u32((self + 0x214u)); // the table of cEm00
    c.callAt(c.u32((t16 + 0xB4u)), 0x260224u, {I(self + static_cast<uint32_t>(c.s16((t16 + 0xB0u))))}); // getDamageTake__5cEm00
    t17 = static_cast<uint32_t>(c.v0());
    c.call(0x1FD668u, 0x260230u, {I(t17), I8(0u)}); // SetDamageCollActive__11cDamageUnitb
    c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) & 0xFFFFFDFFu);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode25[1] = {
    {"func_0025FE30", 0x25FE30u, &callEntry<&f25FE30<kamite::native::RealEnv>>},
};
}
