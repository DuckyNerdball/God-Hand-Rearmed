// Written by tools/decomp (decomp.h): the decomp's C at 0x250000 to 0x25FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ours/25FE30.c

// func_0025FE30
template <class Env>
bool f25FE30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    int32_t force{};
    uint32_t most{};
    uint32_t num{};
    uint32_t i{};
    int32_t kind{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t7{};
    int32_t t8{};
    uint32_t data{};
    uint32_t self_2{};
    int32_t kind_2{};
    int32_t flags_2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t9{};
    int32_t t10{};
    uint32_t data_2{};
    uint32_t self_3{};
    int32_t kind_3{};
    int32_t flags_3{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t data_3{};
    uint32_t self_4{};
    int32_t kind_4{};
    int32_t flags_4{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t t11{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    force = static_cast<int32_t>(c.arg(2));
    c.call(0x1FA010u, 0x25FE78u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    most = static_cast<uint32_t>((t1 > 2 ? 2 : 1));
    if (!((c.u32((self + 0x16D4u)) & 0x1000000u) != 0))
    {
        c.call(0x294998u, 0x25FEA0u, {I(0x5864F0u)}); // func_00294998
        t2 = static_cast<int32_t>(c.v0());
        if (((t2 != 0) && (!((c.s32((self + 0x1644u)) & 0x8000000) != 0))))
        {
            result = 0;
            goto done;
        }
        if (!(force != 0))
        {
            if (c.s32((self + 0x564u)) == 544)
            {
                result = 0;
                goto done;
            }
            if (((c.s32((self + 0x564u)) == 545) || (c.s32((self + 0x564u)) == 546)))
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
            if (!((c.s32((self + 0x16D0u)) & 512) != 0))
            {
                result = 0;
                c.loop();
                goto done;
            }
            c.call(0x2919C0u, 0x25FF18u, {I(0x5864F0u), I(544), I(544)}); // func_002919C0
            t3 = static_cast<int32_t>(c.v0());
            num = static_cast<uint32_t>(t3);
            c.call(0x2919C0u, 0x25FF2Cu, {I(0x5864F0u), I(544), I(545)}); // func_002919C0
            t4 = static_cast<int32_t>(c.v0());
            num = num + static_cast<uint32_t>(t4);
            c.call(0x2919C0u, 0x25FF40u, {I(0x5864F0u), I(544), I(546)}); // func_002919C0
            t5 = static_cast<int32_t>(c.v0());
            num = num + static_cast<uint32_t>(t5);
            c.call(0x2919C0u, 0x25FF54u, {I(0x5864F0u), I(547), I(547)}); // func_002919C0
            t6 = static_cast<int32_t>(c.v0());
            num = num + static_cast<uint32_t>(t6);
            if (num >= most)
            {
                result = 0;
                goto done;
            }
        }
    }
    if (((flags == 0x1000000) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 512) != 0)))
    {
        flags = 0x2000000;
    }
    kind = 0xFFFF;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x28FE58u, 0x25FF9Cu, {I(0x5864E0u)}); // cDataManager_countReady
        t7 = static_cast<int32_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t7))) break;
        {
            c.call(0x28FED8u, 0x25FFB0u, {I(0x5864E0u), I(static_cast<int32_t>(i))}); // cDataManager_getReadyKind
            t8 = static_cast<int32_t>(c.v0());
            kind = t8;
            if ((((kind == 544) || (kind == 547)) || (kind == 521)))
            {
                break;
            }
        }
        i = i + 1u;
        c.loop();
    }
    c.putQuad((sp + 0x10u), vf0);
    c.put8((sp + 0x31u), 0xFFu);
    switch (kind)
    {
        case 544:;
        data = sp;
        self_2 = self;
        kind_2 = kind;
        flags_2 = flags;
        {
            c.put32(data, kind_2);
            d = (data + 0x10u);
            s = c.u32((self_2 + 0xF0u));
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            c.putF((data + 0x20u), c.f32((self_2 + 0x104u)));
            c.put8((data + 0x31u), 0xFFu);
            c.put32((data + 0x24u), static_cast<uint32_t>(flags_2));
            c.put32((data + 0x2Cu), 0);
            c.put8((data + 0x30u), 0u);
        }
        c.call(0x31CFE0u, 0x260054u, {}); // irand
        t9 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t9, 3u)))
        {
            case 1u:;
            c.put32((sp + 0x28u), 545);
            break;
            case 2u:;
            c.put32((sp + 0x28u), 546);
            break;
            default:;
            c.put32((sp + 0x28u), kind);
            break;
        }
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 256)
        {
            c.put32((sp + 0x28u), 544);
        }
        else
        {
            if (((static_cast<int32_t>(c.u16(0x747A50u)) > 256) && (static_cast<int32_t>(c.u16(0x747A50u)) < 262)))
            {
                c.call(0x1FA010u, 0x2600E8u, {I(0x569B70u)}); // cCoreSave_getGameLevel
                t10 = static_cast<int32_t>(c.v0());
                if (t10 == 5)
                {
                    c.put32((sp + 0x28u), 545);
                }
                else
                {
                    c.put32((sp + 0x28u), 544);
                }
            }
            else
            {
                if (((static_cast<int32_t>(c.u8(0x747A51u)) < 3) && (c.s32((sp + 0x28u)) == 546)))
                {
                    c.put32((sp + 0x28u), 545);
                }
            }
        }
        break;
        case 547:;
        data_2 = sp;
        self_3 = self;
        kind_3 = kind;
        flags_3 = flags;
        {
            c.put32(data_2, kind_3);
            d_2 = (data_2 + 0x10u);
            s_2 = c.u32((self_3 + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            c.putF((data_2 + 0x20u), c.f32((self_3 + 0x104u)));
            c.put8((data_2 + 0x31u), 0xFFu);
            c.put32((data_2 + 0x24u), static_cast<uint32_t>(flags_3));
            c.put32((data_2 + 0x2Cu), 0);
            c.put8((data_2 + 0x30u), 0u);
        }
        c.put32((sp + 0x28u), kind);
        if ((flags & 0x400000) != 0)
        {
            c.putQuad((sp + 0x40u), vf0);
            c.putF((sp + 0x40u), (-0.0388f));
            c.putF((sp + 0x44u), 0.0f);
            c.putF((sp + 0x48u), (-0.223f));
            c.call(0x30A2B0u, 0x260190u, {I((sp + 0x40u)), I((self + 0x80u)), I((sp + 0x40u))}); // sceVu0ApplyMatrix
            c.putF((sp + 0x10u), c.f32((sp + 0x40u)));
            c.putF((sp + 0x14u), c.f32((sp + 0x44u)));
            c.putF((sp + 0x18u), c.f32((sp + 0x48u)));
        }
        break;
        case 521:;
        data_3 = sp;
        self_4 = self;
        kind_4 = kind;
        flags_4 = flags;
        {
            c.put32(data_3, kind_4);
            d_3 = (data_3 + 0x10u);
            s_3 = c.u32((self_4 + 0xF0u));
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
            c.putF((data_3 + 0x20u), c.f32((self_4 + 0x104u)));
            c.put8((data_3 + 0x31u), 0xFFu);
            c.put32((data_3 + 0x24u), static_cast<uint32_t>(flags_4));
            c.put32((data_3 + 0x2Cu), 0);
            c.put8((data_3 + 0x30u), 0u);
        }
        c.put32((sp + 0x28u), kind);
        break;
        default:;
        result = 0;
        goto done;
    }
    c.put8(0x586A2Eu, 7);
    c.call(0x2905D0u, 0x260210u, {I(0x5864F0u), I(sp), I(0), I(self)}); // cEmManage_EntryEm
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0xB4u)), 0x260224u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0xB0u))))))});
    t11 = static_cast<uint32_t>(c.v0());
    c.call(0x1FD668u, 0x260230u, {I(t11), I(0)}); // cDamageUnit_SetDamageCollActive
    c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) & (-513));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode25[1] = {
    {"func_0025FE30", 0x25FE30u, &callEntry<&f25FE30<kamite::native::RealEnv>>, &g_held<&f25FE30<kamite::native::RealEnv>>},
};
}
