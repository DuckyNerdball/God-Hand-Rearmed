// Written by tools/decomp (decomp.h): the decomp's C at 0x320000 to 0x32FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00150078.c

// __ptmd_type_info__dtor
template <class Env>
bool f320010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x31EE10u, 0x320020u, {}); // func_0031EE10
done:
    return c.leave();
}

// ---- src/cod/0031ffc0.c

// __ptmf_type_info__tf
template <class Env>
bool f320030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7866A8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F4A0u, 0x320054u, {}); // func_0031F4A0
        c.call(0x31EEA8u, 0x32006Cu, {I(s0), I(0x4511F8u), I(0x460DA0u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// __ptmf_type_info__dtor
template <class Env>
bool f320080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x31EE10u, 0x320090u, {}); // func_0031EE10
done:
    return c.leave();
}

// ---- src/cod/0031ffc0.c

// __func_type_info__tf
template <class Env>
bool f3200A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7866B8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F4A0u, 0x3200C4u, {}); // func_0031F4A0
        c.call(0x31EEA8u, 0x3200DCu, {I(s0), I(0x451210u), I(0x460DA0u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// __func_type_info__dtor
template <class Env>
bool f3200F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x31EE10u, 0x320100u, {}); // func_0031EE10
done:
    return c.leave();
}

// ---- src/cod/00320110.c

// __builtin_type_info__tf
template <class Env>
bool f320110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7866C8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F4A0u, 0x320134u, {}); // func_0031F4A0
        c.call(0x31EEA8u, 0x32014Cu, {I(s0), I(0x451228u), I(0x460DA0u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// __builtin_type_info__dtor
template <class Env>
bool f320160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x31EE10u, 0x320170u, {}); // func_0031EE10
done:
    return c.leave();
}

// ---- src/cod/00320110.c

// __attr_type_info__tf
template <class Env>
bool f320180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7866D8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F4A0u, 0x3201A4u, {}); // func_0031F4A0
        c.call(0x31EEA8u, 0x3201BCu, {I(s0), I(0x451240u), I(0x460DA0u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// __attr_type_info__dtor
template <class Env>
bool f3201D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x31EE10u, 0x3201E0u, {}); // func_0031EE10
done:
    return c.leave();
}

// ---- src/cod/003201f0.c

// __pointer_type_info__tf
template <class Env>
bool f3201F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7866E8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x31F4A0u, 0x320214u, {}); // func_0031F4A0
        c.call(0x31EEA8u, 0x32022Cu, {I(s0), I(0x451258u), I(0x460DA0u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// __pointer_type_info__dtor
template <class Env>
bool f320240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x31EE10u, 0x320250u, {}); // func_0031EE10
done:
    return c.leave();
}

// ---- src/cod/00320260.c

// func_00320260
template <class Env>
bool f320260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00320268.c

// func_00320268
template <class Env>
bool f320268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0014ea28.c

// __terminate
template <class Env>
bool f320280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.callAt(c.u32(0x3C4908u), 0x320298u, {});
done:
    return c.leave();
}

// ---- src/cod/003202a8.c

// __throw_type_match
template <class Env>
bool f3202A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t catch_type{};
    uint32_t throw_type{};
    uint32_t obj{};
    int32_t t1{};
    uint32_t result{};
    catch_type = static_cast<uint32_t>(c.arg(0));
    throw_type = static_cast<uint32_t>(c.arg(1));
    obj = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A5678u, 0x3202BCu, {I(catch_type), I(throw_type)}); // func_003A5678
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = obj;
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003202d8.c

// __empty
template <class Env>
bool f3202D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/003202e0.c

// new_eh_context
template <class Env>
bool f3202E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ehfc{};
    uint32_t t1{};
    uint32_t result{};
    c.call(0x3A7C70u, 0x3202F4u, {I(0x18u)}); // func_003A7C70
    t1 = static_cast<uint32_t>(c.v0());
    ehfc = t1;
    if (!(ehfc != 0))
    {
        c.call(0x320280u, 0x320308u, {}); // __terminate
    }
    c.call(0x3A52F0u, 0x320318u, {I(ehfc), I(0), I(0x18u)}); // func_003A52F0
    c.put32((ehfc + 0x4u), (ehfc + 0x10u));
    result = ehfc;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031eda0.c

// __get_eh_context
template <class Env>
bool f320338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    c.callAt(c.u32(0x3C490Cu), 0x320350u, {});
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ace28.c

// __get_eh_info
template <class Env>
bool f320360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    c.callAt(c.u32(0x3C490Cu), 0x320378u, {});
    t1 = static_cast<uint32_t>(c.v0());
    result = (t1 + 0x8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// eh_context_initialize
template <class Env>
bool f320388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    c.put32(0x3C490Cu, 0x3203B0u);
    c.callAt(c.u32(0x3C490Cu), 0x3203A4u, {});
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003203b0.c

// eh_context_static
template <class Env>
bool f3203B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x755C08u) == 0)
    {
        c.put32(0x755C08u, 1);
        c.call(0x3A52F0u, 0x3203ECu, {I(0x755BF8u), I(0), I(0x10u)}); // func_003A52F0
        c.put32(0x755BFCu, 0x755C10u);
    }
    result = 0x755BF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320418.c

// __get_dynamic_handler_chain
template <class Env>
bool f320418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    c.callAt(c.u32(0x3C490Cu), 0x320430u, {});
    t1 = static_cast<uint32_t>(c.v0());
    result = (t1 + 0x4u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320718.c

// __get_eh_table_version
template <class Env>
bool f320718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s16((a0 + 0x6u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320720.c

// __get_eh_table_language
template <class Env>
bool f320720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s16((a0 + 0x4u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031e8c0.c

// next_stack_level
template <class Env>
bool f320A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pc{};
    uint32_t udata{};
    uint32_t caller_udata{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t reg{};
    uint32_t udata_2{};
    uint32_t sub_udata{};
    uint32_t t2{};
    uint32_t t3{};
    pc = static_cast<uint32_t>(c.arg(0));
    udata = static_cast<uint32_t>(c.arg(1));
    caller_udata = static_cast<uint32_t>(c.arg(2));
    c.call(0x322570u, 0x320A6Cu, {I(pc), I(caller_udata)}); // __frame_state_for
    t1 = static_cast<uint32_t>(c.v0());
    caller_udata = t1;
    if (!(caller_udata != 0))
    {
        result = 0x0u;
        goto done;
    }
    if (c.s8(((udata + c.u16((caller_udata + 0x298u))) + 0x29Cu)) != 0)
    {
        reg = static_cast<uint32_t>(c.u16((caller_udata + 0x298u)));
        udata_2 = udata;
        sub_udata = 0x0u;
        {
            c.call(0x320948u, 0x320A98u, {I(reg), I(udata_2), I(sub_udata)}); // get_reg_addr
            t3 = static_cast<uint32_t>(c.v0());
            t2 = static_cast<uint32_t>(static_cast<int32_t>(c.s64(t3)));
            goto end1;
        }
    end1:;
        c.put32(caller_udata, t2);
    }
    else
    {
        c.put32(caller_udata, c.u32(udata));
    }
    c.put32(caller_udata, c.u32(caller_udata) + static_cast<uint32_t>(c.s64((caller_udata + 0x8u))));
    result = caller_udata;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320ae0.c

// __unwinding_cleanup
template <class Env>
bool f320AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00321208.c

// func_00321208
template <class Env>
bool f321208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t func{};
    uint32_t old{};
    uint32_t result{};
    func = static_cast<uint32_t>(c.arg(0));
    old = c.u32(0x3C4908u);
    c.put32(0x3C4908u, func);
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Swap_D_003C4F00_321218
template <class Env>
bool f321218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint64_t v0{};
    int32_t new_var{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    v0 = static_cast<uint64_t>(c.s32(0x3C4F00u));
    new_var = static_cast<int32_t>(v0);
    c.put32(0x3C4F00u, a0);
    result = new_var;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00321240.cc

// __cp_exception_info
template <class Env>
bool f321240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    c.call(0x320360u, 0x321250u, {}); // __get_eh_info
    t1 = static_cast<uint32_t>(c.v0());
    result = (c.u32(t1) + 0x8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00321268.c

// __cp_eh_info
template <class Env>
bool f321268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    c.call(0x320360u, 0x321278u, {}); // __get_eh_info
    t1 = static_cast<uint32_t>(c.v0());
    result = c.u32(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00321288.c

// __start_cp_handler
template <class Env>
bool f321288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    c.call(0x320360u, 0x321298u, {}); // __get_eh_info
    t1 = static_cast<uint32_t>(c.v0());
    p = c.u32(t1);
    c.put32((p + 0x14u), 1);
    c.put64((p + 0x20u), add(c.s64((p + 0x20u)), INT64_C(1)));
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// Tramp_UpdateGlobalPtrWithParam_3A7CC0_3212E8
template <class Env>
bool f3212E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A7CC0u, 0x3212F8u, {I(p)}); // free
done:
    return c.leave();
}

// ---- src/cod/003217f0.c

// what__C9exception
template <class Env>
bool f3217F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t vt{};
    uint32_t fn{};
    int32_t result{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    vt = c.u32(a0);
    fn = c.u32((vt + 0x4u));
    c.callAt(fn, 0x321808u, {I(a0)});
    t1 = static_cast<uint32_t>(c.v0());
    result = c.s32(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// bad_exception__dtor
template <class Env>
bool f321818(Env &env, R5900Context *ctx)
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
        c.call(0x30F5A0u, 0x32183Cu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Vtbl_D_00451270_321848
template <class Env>
bool f321848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0x451270u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00321860.c

// bad_exception__tf
template <class Env>
bool f321860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7866F8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x3218F8u, 0x321884u, {}); // func_003218F8
        c.call(0x31EEA8u, 0x32189Cu, {I(s0), I(0x4512A0u), I(0x460DA8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// exception__dtor
template <class Env>
bool f3218B0(Env &env, R5900Context *ctx)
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
        c.call(0x30F5A0u, 0x3218D4u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Vtbl_00451288_3218E0
template <class Env>
bool f3218E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0x451288u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003218f8.c

// exception__tf
template <class Env>
bool f3218F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460DA8u) == 0)
    {
        c.call(0x31EEC8u, 0x321924u, {I(0x460DA8u), I(0x4512B0u)}); // func_0031EEC8
    }
    result = 0x460DA8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00321938.c

// decode_uleb128
template <class Env>
bool f321938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t val{};
    int32_t sh{};
    int32_t r{};
    uint8_t b{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    val = static_cast<uint32_t>(c.arg(1));
    sh = 0;
    b = c.u8(p);
    p = p + 1u;
    r = (static_cast<int32_t>(b) & 127);
    once0 = 0u;
    for (;;)
    {
        if (!((static_cast<int32_t>(b) & 128) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b = c.u8(p);
            p = p + 1u;
            sh = add(sh, 7);
            r = (r | (shl((static_cast<int32_t>(b) & 127), (static_cast<uint32_t>(sh) & 31u))));
        }
    }
    c.put32(val, static_cast<uint32_t>(r));
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00321980.c

// decode_sleb128
template <class Env>
bool f321980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t shift{};
    int32_t result_{};
    uint8_t byte{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    shift = 0u;
    result_ = 0;
    for (;;)
    {
        {
            byte = c.u8(a0);
            a0 = a0 + 1u;
            result_ = result_ | (shl((static_cast<int32_t>(byte) & 127), (shift & 31u)));
            shift = shift + 7u;
        }
        if (!((static_cast<int32_t>(byte) & 128) != 0)) break;
        c.loop();
    }
    if (((shift < 0x20u) && ((static_cast<int32_t>(byte) & 64) != 0)))
    {
        result_ = result_ | (shl((-1), (shift & 31u)));
    }
    c.put32(a1, result_);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003219d0.c

// fde_merge
template <class Env>
bool f3219D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v1{};
    uint32_t v2{};
    uint32_t i1{};
    uint32_t i2{};
    uint32_t fde2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t x{};
    uint32_t y{};
    int32_t t1{};
    int32_t t2{};
    v1 = static_cast<uint32_t>(c.arg(0));
    v2 = static_cast<uint32_t>(c.arg(1));
    i2 = c.u32((v2 + 0x4u));
    if (i2 > 0u)
    {
        i1 = c.u32((v1 + 0x4u));
        for (;;)
        {
            {
                i2 = i2 - 1u;
                fde2 = c.u32((c.u32(v2) + i2 * 4u));
                once1 = 0u;
                for (;;)
                {
                    t2 = i1 > 0u;
                    if (t2 != 0)
                    {
                        x = c.u32((c.u32(v1) + (i1 - 1u) * 4u));
                        y = fde2;
                        {
                            t1 = (sub(static_cast<int32_t>(c.u32((x + 0x8u))), static_cast<int32_t>(c.u32((y + 0x8u)))));
                            goto end2;
                        }
                    end2:;
                        t2 = t1 > 0;
                    }
                    if (!(t2 != 0)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.put32((c.u32(v1) + (i1 + i2) * 4u), c.u32((c.u32(v1) + (i1 - 1u) * 4u)));
                        i1 = i1 - 1u;
                    }
                }
                c.put32((c.u32(v1) + (i1 + i2) * 4u), fde2);
            }
            if (!(i2 > 0u)) break;
            c.loop();
        }
        c.put32((v1 + 0x4u), c.u32((v1 + 0x4u)) + c.u32((v2 + 0x4u)));
    }
done:
    return c.leave();
}

// ---- src/cod/00321d38.c

// count_fdes
template <class Env>
bool f321D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t count{};
    int32_t off{};
    int32_t field4{};
    uint32_t cur{};
    int32_t nxt{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    count = 0;
    off = c.s32(p);
    if (off != 0)
    {
        for (;;)
        {
            {
                if (((c.s32((p + 0x4u)) != 0) && (c.s32((p + 0x8u)) != 0)))
                {
                    count = add(count, 1);
                }
                cur = (p + static_cast<uint32_t>(off));
                nxt = c.s32((cur + 0x4u));
                p = (cur + 0x4u);
                if (!(nxt != 0))
                {
                    break;
                }
                field4 = c.s32((p + 0x4u));
                off = nxt;
            }
            c.loop();
        }
    }
    result = count;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00321980.c

// add_fdes
template <class Env>
bool f321D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t d{};
    uint32_t pmin{};
    uint32_t pmax{};
    uint32_t curmin{};
    uint32_t curmax{};
    uint32_t v{};
    uint32_t sum{};
    int32_t off{};
    uint32_t p{};
    int32_t t1{};
    n = static_cast<uint32_t>(c.arg(0));
    d = static_cast<uint32_t>(c.arg(1));
    pmin = static_cast<uint32_t>(c.arg(2));
    pmax = static_cast<uint32_t>(c.arg(3));
    curmin = c.u32(pmin);
    curmax = c.u32(pmax);
    if (c.s32(n) != 0)
    {
        for (;;)
        {
            {
                if (((c.s32((n + 0x4u)) != 0) && (c.s32((n + 0x8u)) != 0)))
                {
                    t1 = c.s32((d + 0x4u));
                    c.put32((d + 0x4u), add(t1, 1));
                    c.put32((c.u32(d) + static_cast<uint32_t>(t1) * 4u), static_cast<int32_t>(n));
                    v = static_cast<uint32_t>(c.s32((n + 0x8u)));
                    sum = (v + static_cast<uint32_t>(c.s32((n + 0xCu))));
                    curmin = (v < curmin ? v : curmin);
                    curmax = (curmax < sum ? sum : curmax);
                }
                off = c.s32(n);
                p = (n + static_cast<uint32_t>(off));
                n = (p + 0x4u);
            }
            if (!(c.s32((p + 0x4u)) != 0)) break;
            c.loop();
        }
    }
    c.put32(pmin, curmin);
    c.put32(pmax, curmax);
done:
    return c.leave();
}

// ---- src/cod/00321e08.c

// frame_init
template <class Env>
bool f321E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ob{};
    uint32_t count{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t accu{};
    uint32_t count_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t p_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t5{};
    ob = static_cast<uint32_t>(c.arg(0));
    if (c.u32((ob + 0xCu)) != 0)
    {
        p = c.u32((ob + 0xCu));
        count = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(c.u32(p) != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x321D38u, 0x321E4Cu, {I(c.u32(p))}); // count_fdes
                t1 = static_cast<uint32_t>(c.v0());
                count = count + t1;
            }
            p = p + 4u;
        }
    }
    else
    {
        c.call(0x321D38u, 0x321E68u, {I(c.u32((ob + 0x8u)))}); // count_fdes
        t2 = static_cast<uint32_t>(c.v0());
        count = t2;
    }
    c.put32((ob + 0x10u), count);
    accu = sp;
    count_2 = count;
    {
        c.call(0x3A7C70u, 0x321E7Cu, {I((4u * count_2))}); // func_003A7C70
        t3 = static_cast<uint32_t>(c.v0());
        c.put32(accu, t3);
        c.call(0x3A7C70u, 0x321E88u, {I((4u * count_2))}); // func_003A7C70
        t4 = static_cast<uint32_t>(c.v0());
        c.put32((accu + 0x8u), t4);
        c.put32((accu + 0x4u), 0u);
        c.put32((accu + 0xCu), 0u);
    }
    c.put32((sp + 0x10u), 0xFFFFFFFFu);
    c.put32((sp + 0x14u), 0x0u);
    if (c.u32((ob + 0xCu)) != 0)
    {
        p_2 = c.u32((ob + 0xCu));
        once1 = 0u;
        for (;;)
        {
            if (!(c.u32(p_2) != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x321D80u, 0x321ED8u, {I(c.u32(p_2)), I(sp), I((sp + 0x10u)), I((sp + 0x14u))}); // add_fdes
            }
            p_2 = p_2 + 4u;
        }
    }
    else
    {
        c.call(0x321D80u, 0x321F04u, {I(c.u32((ob + 0x8u))), I(sp), I((sp + 0x10u)), I((sp + 0x14u))}); // add_fdes
    }
    c.call(0x321AD0u, 0x321F10u, {I(sp), I(count)}); // end_fde_sort
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((ob + 0xCu), t5);
    c.put32(ob, c.u32((sp + 0x10u)));
    c.put32((ob + 0x4u), c.u32((sp + 0x14u)));
done:
    return c.leave();
}

// ---- src/cod/00322030.c

// extract_cie_info
template <class Env>
bool f322030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t f{};
    uint32_t c_{};
    uint32_t p{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t result{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    f = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    c.put32(c_, ((f - static_cast<uint32_t>(c.s32((f + 0x4u)))) + 0xDu));
    c.call(0x3A5678u, 0x32206Cu, {I(c.u32(c_)), I(0x4512C0u)}); // func_003A5678
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 != 0;
    if (t3 != 0)
    {
        c.call(0x3A5678u, 0x322080u, {I(c.u32(c_)), I(0x4512C8u)}); // func_003A5678
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if (((t3 != 0) && (static_cast<int32_t>(c.s8(c.u32(c_))) != 122)))
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A58DCu, 0x3220A0u, {I(c.u32(c_))}); // strlen
    t4 = static_cast<uint32_t>(c.v0());
    p = ((c.u32(c_) + t4) + 0x1u);
    c.call(0x3A5678u, 0x3220B4u, {I(c.u32(c_)), I(0x4512C8u)}); // func_003A5678
    t5 = static_cast<int32_t>(c.v0());
    if (t5 == 0)
    {
        c.put32((c_ + 0x4u), c.u32(p));
        p = p + 4u;
    }
    else
    {
        c.put32((c_ + 0x4u), 0x0u);
    }
    c.call(0x321938u, 0x3220D8u, {I(p), I((c_ + 0x8u))}); // decode_uleb128
    t6 = static_cast<uint32_t>(c.v0());
    p = t6;
    c.call(0x321980u, 0x3220E4u, {I(p), I((c_ + 0xCu))}); // decode_sleb128
    t7 = static_cast<uint32_t>(c.v0());
    p = t7;
    t8 = p;
    p = t8 + 1u;
    c.put32((c_ + 0x10u), static_cast<uint32_t>(c.u8(t8)));
    if (static_cast<int32_t>(c.s8(c.u32(c_))) == 122)
    {
        c.call(0x321938u, 0x322110u, {I(p), I(sp)}); // decode_uleb128
        t9 = static_cast<uint32_t>(c.v0());
        p = t9;
        p = p + c.u32(sp);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003224d0.c

// __register_frame_info_table
template <class Env>
bool f3224D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t begin{};
    uint32_t ob{};
    begin = static_cast<uint32_t>(c.arg(0));
    ob = static_cast<uint32_t>(c.arg(1));
    c.put32((ob + 0x8u), begin);
    c.put32((ob + 0xCu), begin);
    c.put32((ob + 0x4u), 0x0u);
    c.put32(ob, 0x0u);
    c.put32((ob + 0x10u), 0u);
    c.put32((ob + 0x14u), c.u32(0x755C18u));
    c.put32(0x755C18u, ob);
done:
    return c.leave();
}

// ---- src/cod/003224f8.c

// __deregister_frame_info
template <class Env>
bool f3224F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t begin{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ob{};
    uint32_t result{};
    begin = static_cast<uint32_t>(c.arg(0));
    p = 0x755C18u;
    once0 = 0u;
    for (;;)
    {
        if (!(c.u32(p) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((c.u32(p) + 0x8u)) == begin)
            {
                ob = c.u32(p);
                c.put32(p, c.u32((c.u32(p) + 0x14u)));
                if (c.u32(ob) != 0)
                {
                    c.call(0x3A7CC0u, 0x32253Cu, {I(c.u32((ob + 0xCu)))}); // free
                }
                result = ob;
                goto done;
            }
            p = (c.u32(p) + 0x14u);
        }
    }
    c.tail(0x3A7B48u, {}); // func_003A7B48
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003228c0.c

// adxf_SetCmdHstry
template <class Env>
bool f3228C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t d{};
    int32_t e{};
    int32_t i{};
    uint32_t slot{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    d = static_cast<int32_t>(c.arg(3));
    e = static_cast<int32_t>(c.arg(4));
    i = c.s32(0x3EB830u);
    i = (remainder(i, 16));
    slot = (0x3EB710u + static_cast<uint32_t>(i) * 16u);
    c.put32(0x3EB830u, i);
    if (b == 0)
    {
        c.put16((0x3EB810u + static_cast<uint32_t>(a) * 2u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((0x3EB810u + static_cast<uint32_t>(a) * 2u))), 1))));
    }
    c.put32((slot + 0xCu), e);
    c.put8(slot, static_cast<uint8_t>(a));
    c.put8((slot + 0x1u), static_cast<uint8_t>(b));
    c.put32((slot + 0x4u), c_);
    c.put32((slot + 0x8u), d);
    c.put32(0x3EB830u, (add(c.s32(0x3EB830u), 1)));
    c.put16((slot + 0x2u), static_cast<int16_t>(c.u16((0x3EB810u + static_cast<uint32_t>(a) * 2u))));
done:
    return c.leave();
}

// ---- src/cod/003229.c

// adxf_ChkPrmPt
template <class Env>
bool f322978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ptid{};
    uint32_t ptinfo{};
    int32_t result{};
    ptid = static_cast<int32_t>(c.arg(0));
    ptinfo = static_cast<uint32_t>(c.arg(1));
    if (static_cast<uint32_t>(ptid) >= 0x100u)
    {
        c.call(0x33F130u, 0x3229B0u, {I(0x451390u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    if (ptinfo == 0x0u)
    {
        c.call(0x33F130u, 0x3229B0u, {I(0x4513C8u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003229d0.c

// func_003229D0
template <class Env>
bool f3229D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x324880u, 0x3229FCu, {}); // Forward33E6A8_324880
    c.call(0x322A38u, 0x322A10u, {I(a0), I(a1), I(a2), I(a3)}); // func_00322A38
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x322A18u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322a38.c

// func_00322A38
template <class Env>
bool f322A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    int32_t t1_{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    t1_ = static_cast<int32_t>(c.arg(5));
    c.tail(0x322B88u, {I(a0), I(a1), I(a2), I(a3), I((static_cast<int32_t>(0x3C532Fu) & (-64))), I(2048)}); // adxf_LoadPtNwEx
done:
    return c.leave();
}

// ---- src/cod/003229d0.c

// func_00322A68
template <class Env>
bool f322A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x324880u, 0x322A94u, {}); // Forward33E6A8_324880
    c.call(0x322AD0u, 0x322AA8u, {I(a0), I(a1), I(a2), I(a3)}); // Forward322BD8_322AD0
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x322AB0u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138528.c

// Forward322BD8_322AD0
template <class Env>
bool f322AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.tail(0x322BD8u, {I(a0), I(a1), I(a2), I(a3), I((0x3C532Fu & 0xFFFFFFC0u)), I(2048)}); // adxf_LoadPtFromAfsNwEx
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003229d0.c

// func_00322AF8
template <class Env>
bool f322AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x324880u, 0x322B24u, {}); // Forward33E6A8_324880
    c.call(0x322B60u, 0x322B38u, {I(a0), I(a1), I(a2), I(a3)}); // Forward322C18_322B60
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x322B40u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138528.c

// Forward322C18_322B60
template <class Env>
bool f322B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.tail(0x322C18u, {I(a0), I(a1), I(a2), I(a3), I((0x3C532Fu & 0xFFFFFFC0u)), I(2048)}); // adxf_LoadPtFmgLongNwEx
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322b88.c

// adxf_LoadPtNwEx
template <class Env>
bool f322B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    int32_t t1_{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    t1_ = static_cast<int32_t>(c.arg(5));
    c.put32(sp, t0_);
    c.put32((sp + 0x8u), t1_);
    c.put32((sp + 0x10u), 0);
    c.call(0x322C68u, 0x322BC8u, {I(a0), I(0), I(0), I(a1), I(a2), I(0), I(0xFFFFF), I(a3)}, {}, 3); // func_00322C68
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// adxf_LoadPtFromAfsNwEx
template <class Env>
bool f322BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    int32_t t1_{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    t1_ = static_cast<int32_t>(c.arg(5));
    c.put32(sp, t0_);
    c.put32((sp + 0x8u), t1_);
    c.put32((sp + 0x10u), 0);
    c.call(0x322C68u, 0x322C08u, {I(a0), I(a1), I(a2), I(0), I(0), I(0), I(0xFFFFF), I(a3)}, {}, 3); // func_00322C68
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322c18.c

// adxf_LoadPtFmgLongNwEx
template <class Env>
bool f322C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    int32_t t1_{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    t1_ = static_cast<int32_t>(c.arg(5));
    c.put32(sp, t0_);
    c.put32((sp + 0x8u), t1_);
    c.put32((sp + 0x10u), 1);
    c.call(0x322C68u, 0x322C5Cu, {I(a0), I(0), I(0), I(a1), I(a2), I(0), I(0xFFFFF), I(a3)}, {}, 3); // func_00322C68
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322c68.c

// func_00322C68
template <class Env>
bool f322C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t a5{};
    int32_t a6{};
    uint32_t w{};
    int32_t a8{};
    int32_t a9{};
    int32_t a10{};
    int32_t r{};
    int32_t n{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    id = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.put32(sp, static_cast<int32_t>(c.arg(4)));
    a5 = static_cast<int32_t>(c.arg(5));
    a6 = static_cast<int32_t>(c.arg(6));
    w = static_cast<uint32_t>(c.arg(7));
    a8 = c.s32(c.frame.entrySp);
    a9 = c.s32((c.frame.entrySp + 0x8u));
    a10 = c.s32((c.frame.entrySp + 0x10u));
    if (c.s32(0x3EB840u) == 2)
    {
        c.call(0x33F130u, 0x322CD8u, {I(0x4513F8u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    if (c.s32(0x3EB838u) != 0)
    {
        c.call(0x323AA0u, 0x322CFCu, {I(c.s32(0x3EB838u))}); // adxf_Close
        c.put32(0x3EB838u, 0);
    }
    c.put32(0x3EB83Cu, (-1));
    c.put32(0x3EB840u, 1);
    if (a8 == 0)
    {
        c.call(0x33F130u, 0x322D48u, {I(0x451438u)}); // func_0033F130
        c.put32(0x3EB840u, 4);
        result = (-3);
        goto done;
    }
    if (a9 <= 0)
    {
        c.call(0x33F130u, 0x322D48u, {I(0x451468u)}); // func_0033F130
        c.put32(0x3EB840u, 4);
        result = (-3);
        goto done;
    }
    c.call(0x322978u, 0x322D60u, {I(id), I(w)}); // adxf_ChkPrmPt
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r < 0)
    {
        c.put32(0x3EB840u, 4);
        result = r;
        goto done;
    }
    if (c.s32(0x3EB83Cu) >= 0)
    {
        c.call(0x33F130u, 0x322E3Cu, {I(0x451490u)}); // func_0033F130
        c.put32(0x3EB840u, 4);
        result = (-1);
        goto done;
    }
    c.put32(0x3EB840u, 2);
    c.put32(0x3EB83Cu, id);
    c.put32(0x3EB834u, 0);
    c.call(0x3A52F0u, 0x322DA4u, {I(w), I(0), I(0x11Cu)}); // func_003A52F0
    c.put32((0x3EB308u + static_cast<uint32_t>(id) * 4u), w);
    c.put32(w, 0);
    if (a3 == 0)
    {
        c.call(0x323960u, 0x322DC8u, {I(a1), I(a2)}); // func_00323960
        t2 = static_cast<int32_t>(c.v0());
        c.put32(0x3EB838u, t2);
        if (c.s32(0x3EB838u) == 0)
        {
            c.call(0x33F130u, 0x322E3Cu, {I(0x4514C0u)}); // func_0033F130
            c.put32(0x3EB840u, 4);
            result = (-1);
            goto done;
        }
        c.call(0x324640u, 0x322DF0u, {I(a1), I(a2), I((w + 0x10u)), I(sp), I((sp + 0x4u)), I((sp + 0x8u)), I((sp + 0xCu))}); // adxf_GetFnameRangeEx
        t3 = static_cast<int32_t>(c.v0());
        r = t3;
        if (r < 0)
        {
            c.put32(0x3EB840u, 4);
            result = r;
            goto done;
        }
        c.put32((w + 0x114u), c.s32((sp + 0x4u)));
    }
    else
    {
        c.call(0x323780u, 0x322E24u, {I(a3), I(c.s32(sp)), I(a5), I(a6)}); // adxf_OpenRange
        t4 = static_cast<int32_t>(c.v0());
        c.put32(0x3EB838u, t4);
        if (c.s32(0x3EB838u) == 0)
        {
            c.call(0x33F130u, 0x322E3Cu, {I(0x4514C0u)}); // func_0033F130
            c.put32(0x3EB840u, 4);
            result = (-1);
            goto done;
        }
        c.call(0x3A5DA0u, 0x322E60u, {I((w + 0x10u)), I(static_cast<uint32_t>(a3)), I(256)}); // func_003A5DA0
        c.put32((w + 0x114u), a5);
    }
    c.put8((w + 0xEu), 0);
    c.put8((w + 0xFu), static_cast<int8_t>(a10));
    n = (quotient(a9, 2048));
    c.put32((w + 0x110u), static_cast<uint32_t>(c.s32(sp)));
    c.put32(0x3C5298u, a8);
    c.put32(0x3C529Cu, n);
    c.call(0x323ED8u, 0x322EB4u, {I(c.s32(0x3EB838u)), I(n), I(a8)}); // adxf_ReadNw
    t5 = static_cast<int32_t>(c.v0());
    r = t5;
    if (r < 0)
    {
        c.call(0x323AA0u, 0x322EC8u, {I(c.s32(0x3EB838u))}); // adxf_Close
        c.put32(0x3EB840u, 4);
        result = r;
        goto done;
    }
    c.put32((w + 0x8u), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// adxf_CloseLdptnwHn
template <class Env>
bool f322F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x323AA0u, 0x322F34u, {I(c.s32(0x3EB838u))}); // adxf_Close
    c.put32(0x3EB838u, 0);
    c.put32(0x3EB834u, 0);
    c.put32(0x3C529Cu, 0);
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// _InitSys
template <class Env>
bool f322F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x324880u, 0x322F68u, {}); // Forward33E6A8_324880
    c.call(0x322F80u, 0x322F70u, {}); // adxf_StopPtLd
    c.tail(0x324898u, {}); // Forward33E6B0_324898
done:
    return c.leave();
}

// ---- src/cod/00322f80.c

// adxf_StopPtLd
template <class Env>
bool f322F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    if (((c.s32(0x3EB838u) != 0) && (c.s32(0x3EB83Cu) >= 0)))
    {
        c.call(0x324500u, 0x322FB8u, {I(c.s32(0x3EB838u))}); // func_00324500
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 1)
        {
            c.call(0x323F18u, 0x322FC8u, {I(c.s32(0x3EB838u))}); // adxf_Stop
        }
        c.put32(0x3EB840u, 1);
        c.tail(0x322F18u, {}); // adxf_CloseLdptnwHn
    }
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_00323000
template <class Env>
bool f323000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x324880u, 0x323014u, {I(a0)}); // Forward33E6A8_324880
    c.call(0x323038u, 0x32301Cu, {I(a0)}); // Forward323050_323038
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x323024u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323478.c

// adxf_AllocAdxFs
template <class Env>
bool f323478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    r = 0x0u;
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        {
            if (static_cast<int32_t>(c.s8((0x3EAEC8u + static_cast<uint32_t>(i) * 68u))) == 0)
            {
                r = (0x3EAEC8u + static_cast<uint32_t>(i) * 68u);
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003234d0.c

// adxf_CreateAdxFs
template <class Env>
bool f3234D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    c.call(0x323478u, 0x3234E4u, {}); // adxf_AllocAdxFs
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        c.call(0x33F130u, 0x32351Cu, {I(0x4515E8u)}); // func_0033F130
        result = 0x0u;
        goto done;
    }
    c.call(0x327D00u, 0x323500u, {I(0), I(256)}); // func_00327D00
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((obj + 0x4u), t2);
    if (c.u32((obj + 0x4u)) == 0x0u)
    {
        c.call(0x33F130u, 0x32351Cu, {I(0x451620u)}); // func_0033F130
        result = 0x0u;
        goto done;
    }
    c.put8((obj + 0x1u), 1);
    c.put8(obj, 1);
    obj = obj + 68u;
    obj = obj - 68u;
    c.put32((obj + 0x18u), 0);
    c.put32((obj + 0x1Cu), 0);
    c.put32((obj + 0x20u), 0);
    c.put8((obj + 0x2u), 0);
    c.put32((obj + 0x8u), 0);
    c.put8((obj + 0x3u), 0);
    c.put32((obj + 0x2Cu), 512);
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323568.c

// adxf_SetFileInfoEx
template <class Env>
bool f323568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t result{};
    int32_t t1{};
    int32_t d40{};
    int32_t t2{};
    int32_t d80{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    if (a1 == 0x0u)
    {
        c.call(0x33F130u, 0x323590u, {I(0x451658u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    c.put32((a0 + 0x34u), a2);
    c.put32((a0 + 0x38u), a1);
    c.put32((a0 + 0x14u), 0);
    c.call(0x327F00u, 0x3235B8u, {I(c.u32((a0 + 0x4u))), I(a1), I(a2), I(0), I(0xFFFFF)}); // ADXSTM_BindFile
    c.call(0x328098u, 0x3235C0u, {I(c.u32((a0 + 0x4u)))}); // func_00328098
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 4)
    {
        c.call(0x328018u, 0x3235D4u, {I(c.s32((a0 + 0x4u)))}); // ADXSTM_ReleaseFile
        result = (-1);
        goto done;
    }
    c.call(0x328D40u, 0x3235E8u, {I(c.s32((a0 + 0x4u)))}); // func_00328D40
    t2 = static_cast<int32_t>(c.v0());
    d40 = t2;
    c.put32((a0 + 0x10u), d40);
    c.call(0x328D80u, 0x3235F4u, {I(c.s32((a0 + 0x4u)))}); // func_00328D80
    t3 = static_cast<int32_t>(c.v0());
    d80 = t3;
    c.put32((a0 + 0x3Cu), 0);
    c.put32((a0 + 0xCu), d80);
    c.put32((a0 + 0x40u), d80);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323618.c

// ADXF_Open
template <class Env>
bool f323618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x324880u, 0x323634u, {}); // Forward33E6A8_324880
    c.call(0x323660u, 0x323640u, {I(s0), I(s1)}); // func_00323660
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x323648u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323660.c

// func_00323660
template <class Env>
bool f323660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t t1{};
    int32_t t2{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x3228C0u, 0x323694u, {I(1), I(0), I(a0), I(a1), I((-1))}); // adxf_SetCmdHstry
    c.call(0x3234D0u, 0x32369Cu, {}); // adxf_CreateAdxFs
    t1 = static_cast<int32_t>(c.v0());
    p = static_cast<uint32_t>(t1);
    if (p != 0x0u)
    {
        c.call(0x323568u, 0x3236B8u, {I(p), I(a0), I(a1)}); // func_00323568
        t2 = static_cast<int32_t>(c.v0());
        if (t2 < 0)
        {
            c.call(0x323AA0u, 0x3236CCu, {I(p)}); // adxf_Close
            p = 0x0u;
        }
    }
    c.call(0x3228C0u, 0x3236E4u, {I(1), I(1), I(a0), I(a1), I((-1))}); // adxf_SetCmdHstry
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323568.c

// adxf_SetFileInfoRange
template <class Env>
bool f323700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    c.put32((a0 + 0x34u), a2);
    c.put32((a0 + 0x30u), a3);
    c.put32((a0 + 0x38u), a1);
    c.put32((a0 + 0x3Cu), a3);
    c.put32((a0 + 0x40u), t0_);
    c.put32((a0 + 0x14u), 0);
    c.call(0x327F00u, 0x32373Cu, {I(c.u32((a0 + 0x4u))), I(a1), I(a2), I(a3), I(t0_)}); // ADXSTM_BindFile
    c.call(0x328098u, 0x323744u, {I(c.u32((a0 + 0x4u)))}); // func_00328098
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 4)
    {
        c.call(0x328018u, 0x323758u, {I(c.s32((a0 + 0x4u)))}); // ADXSTM_ReleaseFile
        result = (-1);
        goto done;
    }
    c.put32((a0 + 0xCu), t0_);
    c.put32((a0 + 0x10u), (shl(t0_, 11)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323780.c

// adxf_OpenRange
template <class Env>
bool f323780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t s4{};
    int32_t s3{};
    int32_t s1{};
    int32_t s0{};
    int32_t s2{};
    int32_t t1{};
    int32_t r{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s4 = a0;
    s3 = a1;
    s1 = a2;
    s0 = a3;
    c.call(0x3228C0u, 0x3237C4u, {I(1), I(0), I(s4), I(s3), I((-1))}); // adxf_SetCmdHstry
    c.call(0x3234D0u, 0x3237CCu, {}); // adxf_CreateAdxFs
    t1 = static_cast<int32_t>(c.v0());
    s2 = t1;
    if (s2 != 0)
    {
        c.call(0x323700u, 0x3237F0u, {I(s2), I(s4), I(s3), I(s1), I(s0)}); // adxf_SetFileInfoRange
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        if (r < 0)
        {
            c.call(0x323AA0u, 0x323804u, {I(s2)}); // adxf_Close
            s2 = 0;
        }
    }
    c.call(0x3228C0u, 0x32381Cu, {I(1), I(1), I(s4), I(s3), I((-1))}); // adxf_SetCmdHstry
    result = s2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323840.c

// adxf_SetAfsFileInfo
template <class Env>
bool f323840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t id{};
    int32_t arg{};
    int32_t bank{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    s = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    c.call(0x324640u, 0x323878u, {I(id), I(arg), I(sp), I((sp + 0x100u)), I((sp + 0x104u)), I((sp + 0x108u)), I((sp + 0x10Cu))}); // adxf_GetFnameRangeEx
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = (-3);
        goto done;
    }
    c.put32((s + 0x30u), c.s32((sp + 0x104u)));
    c.put32((s + 0x34u), c.s32((sp + 0x100u)));
    c.call(0x324808u, 0x32389Cu, {I(id)}); // Obj0000_Get_D_003EB308_Plus10_By_Index_324808
    t2 = static_cast<int32_t>(c.v0());
    bank = t2;
    c.put32((s + 0x14u), 0);
    c.put32((s + 0x38u), bank);
    c.put32((s + 0x40u), c.s32((sp + 0x108u)));
    c.put32((s + 0x3Cu), c.s32((sp + 0x104u)));
    c.call(0x327F00u, 0x3238CCu, {I(static_cast<uint32_t>(c.s32((s + 0x4u)))), I(static_cast<uint32_t>(bank)), I(static_cast<uint32_t>(c.s32((s + 0x34u)))), I(c.s32((sp + 0x104u))), I(c.s32((sp + 0x108u)))}); // ADXSTM_BindFile
    c.call(0x328098u, 0x3238D4u, {I(static_cast<uint32_t>(c.s32((s + 0x4u))))}); // func_00328098
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 4)
    {
        c.call(0x328018u, 0x3238E8u, {I(c.s32((s + 0x4u)))}); // ADXSTM_ReleaseFile
        result = (-1);
        goto done;
    }
    c.put32((s + 0xCu), c.s32((sp + 0x108u)));
    c.put32((s + 0x10u), c.s32((sp + 0x10Cu)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323618.c

// ADXF_OpenAfs
template <class Env>
bool f323918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x324880u, 0x323934u, {}); // Forward33E6A8_324880
    c.call(0x323960u, 0x323940u, {I(s0), I(s1)}); // func_00323960
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x323948u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323660.c

// func_00323960
template <class Env>
bool f323960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t t1{};
    int32_t t2{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x3228C0u, 0x323994u, {I(2), I(0), I(a0), I(a1), I((-1))}); // adxf_SetCmdHstry
    c.call(0x3234D0u, 0x32399Cu, {}); // adxf_CreateAdxFs
    t1 = static_cast<int32_t>(c.v0());
    s0 = static_cast<uint32_t>(t1);
    if (s0 != 0x0u)
    {
        c.call(0x323840u, 0x3239B8u, {I(s0), I(a0), I(a1)}); // adxf_SetAfsFileInfo
        t2 = static_cast<int32_t>(c.v0());
        if (t2 < 0)
        {
            c.call(0x323AA0u, 0x3239CCu, {I(s0)}); // adxf_Close
            s0 = 0x0u;
        }
    }
    c.call(0x3228C0u, 0x3239E4u, {I(2), I(1), I(a0), I(a1), I((-1))}); // adxf_SetCmdHstry
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// adxf_CloseSjStm
template <class Env>
bool f323A00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t a1{};
    uint32_t v1{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    a1 = static_cast<uint32_t>(c.s32((s0 + 0x8u)));
    if (a1 == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((s0 + 0x2u))) != 0)
    {
        goto done;
    }
    if (c.s32(0x3EB708u) == 1)
    {
        c.call(0x33F3D0u, 0x323A48u, {I(c.s32((s0 + 0x24u))), I(c.s32((s0 + 0x28u)))}); // Forward3B0640_33F3D0
        a1 = static_cast<uint32_t>(c.s32((s0 + 0x8u)));
    }
    v1 = static_cast<uint32_t>(c.s32(a1));
    c.put32((s0 + 0x8u), 0);
    v0 = static_cast<uint32_t>(c.s32((v1 + 0xCu)));
    c.callAt(v0, 0x323A60u, {I(static_cast<int32_t>(a1))});
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXF_Close
template <class Env>
bool f323A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x324880u, 0x323A84u, {}); // Forward33E6A8_324880
    c.call(0x323AA0u, 0x323A8Cu, {I(a0)}); // adxf_Close
    c.tail(0x324898u, {}); // Forward33E6B0_324898
done:
    return c.leave();
}

// ADXF_CloseAll
template <class Env>
bool f323B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x324880u, 0x323B68u, {}); // Forward33E6A8_324880
    c.call(0x323B80u, 0x323B70u, {}); // func_00323B80
    c.tail(0x324898u, {}); // Forward33E6B0_324898
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// ADXF_CloseAll
template <class Env>
bool f323B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    obj = 0x3EAEC8u;
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(obj)) == 1)
            {
                c.call(0x323AA0u, 0x323BBCu, {I(obj)}); // adxf_Close
            }
        }
        i = sub(i, 1);
        obj = obj + 68u;
    }
done:
    return c.leave();
}

// ---- src/cod/00323be0.c

// adxf_read_sj32
template <class Env>
bool f323BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t diff{};
    int32_t clamped{};
    int32_t result_{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x328098u, 0x323C08u, {I(c.u32((a0 + 0x4u)))}); // func_00328098
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.call(0x328368u, 0x323C1Cu, {I(c.s32((a0 + 0x4u)))}); // ADXSTM_Stop
    }
    c.call(0x33E678u, 0x323C24u, {}); // Forward33B658_33E678
    diff = (sub(c.s32((a0 + 0xCu)), c.s32((a0 + 0x14u))));
    c.put32((a0 + 0x20u), 0);
    clamped = (a1 < diff ? a1 : diff);
    c.put32((a0 + 0x18u), (add(c.s32((a0 + 0x30u)), c.s32((a0 + 0x14u)))));
    c.put32((a0 + 0x1Cu), clamped);
    if (clamped == 0)
    {
        c.put8((a0 + 0x1u), 3);
        result_ = 0;
    }
    else
    {
        c.call(0x328448u, 0x323C70u, {I(c.u32((a0 + 0x4u))), I((-1))}); // ADXSTM_SetEos
        c.call(0x328E38u, 0x323C7Cu, {I(static_cast<uint32_t>(c.s32((a0 + 0x4u)))), I(a2)}); // ADXSTM_SetSj_328E38
        c.call(0x328CE8u, 0x323C88u, {I(c.s32((a0 + 0x4u))), I(c.s32((a0 + 0x2Cu)))}); // func_00328CE8
        c.put8((a0 + 0x1u), 2);
        c.put8((a0 + 0x3u), 0);
        c.call(0x328DD8u, 0x323CA0u, {I(static_cast<uint32_t>(c.s32((a0 + 0x4u)))), I(0)}); // ADXSTM_SetPause
        c.call(0x3280D8u, 0x323CACu, {I(c.u32((a0 + 0x4u))), I(c.s32((a0 + 0x14u)))}); // func_003280D8
        c.call(0x328240u, 0x323CB8u, {I(c.s32((a0 + 0x4u))), I(c.s32((a0 + 0x1Cu)))}); // func_00328240
        result_ = c.s32((a0 + 0x1Cu));
    }
    c.call(0x33E690u, 0x323CC4u, {}); // Forward33B670_33E690
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323cf0.c

// adxf_ReadNw32
template <class Env>
bool f323CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t nsct{};
    uint32_t buf{};
    uint32_t sj{};
    int32_t size{};
    int32_t n{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    h = static_cast<uint32_t>(c.arg(0));
    nsct = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    c.call(0x3228C0u, 0x323D30u, {I(4), I(0), I(h), I(nsct), I(buf)}); // adxf_SetCmdHstry
    if (h == 0x0u)
    {
        c.call(0x33F130u, 0x323D68u, {I(0x451718u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    if (nsct < 0)
    {
        c.call(0x33F130u, 0x323D68u, {I(0x451740u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    if (buf == 0x0u)
    {
        c.call(0x33F130u, 0x323D68u, {I(0x451770u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    if (static_cast<int32_t>(c.s8((h + 0x1u))) == 2)
    {
        result = 0;
        goto done;
    }
    if (c.u32((h + 0x8u)) != 0x0u)
    {
        c.call(0x33F130u, 0x323D90u, {I(0x451798u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    size = (shl(nsct, 11));
    c.call(0x3395A0u, 0x323DACu, {I(static_cast<int32_t>(buf)), I(size), I(0)}); // func_003395A0
    t1 = static_cast<int32_t>(c.v0());
    sj = static_cast<uint32_t>(t1);
    if (sj == 0x0u)
    {
        result = (-2);
        goto done;
    }
    c.call(0x33E678u, 0x323DC0u, {}); // Forward33B658_33E678
    c.put32((h + 0x24u), buf);
    c.put32((h + 0x8u), sj);
    c.put32((h + 0x28u), size);
    if (c.s32(0x3EB708u) == 1)
    {
        c.call(0x33F3D0u, 0x323DE8u, {I(buf), I(size)}); // Forward3B0640_33F3D0
    }
    c.call(0x33E690u, 0x323DF0u, {}); // Forward33B670_33E690
    c.call(0x323BE0u, 0x323E00u, {I(h), I(nsct), I(c.u32((h + 0x8u)))}); // adxf_read_sj32
    t2 = static_cast<int32_t>(c.v0());
    n = t2;
    if (n <= 0)
    {
        c.call(0x33E678u, 0x323E14u, {}); // Forward33B658_33E678
        if (c.u32((h + 0x8u)) != 0x0u)
        {
            c.callAt(c.u32((c.u32(c.u32((h + 0x8u))) + 0xCu)), 0x323E30u, {I(c.u32((h + 0x8u)))});
            c.put32((h + 0x8u), 0x0u);
        }
        c.call(0x33E690u, 0x323E3Cu, {}); // Forward33B670_33E690
    }
    c.put8((h + 0x2u), 0);
    c.call(0x3228C0u, 0x323E58u, {I(4), I(1), I(h), I(nsct), I(buf)}); // adxf_SetCmdHstry
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c54e8.c

// ADXF_ReadNw
template <class Env>
bool f323E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x324880u, 0x323EA4u, {}); // Forward33E6A8_324880
    c.call(0x323ED8u, 0x323EB4u, {I(a0), I(a1), I(a2)}); // adxf_ReadNw
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x323EBCu, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323e.c

// adxf_ReadNw
template <class Env>
bool f323ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxf{};
    int32_t nsct{};
    uint32_t buf{};
    int32_t result{};
    int32_t t1{};
    adxf = static_cast<uint32_t>(c.arg(0));
    nsct = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(buf) & 63) != 0)
    {
        c.call(0x33F130u, 0x323EF4u, {I(0x4517C8u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    c.tail(0x323CF0u, {I(adxf), I(nsct), I(buf)}); // adxf_ReadNw32
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323f18.c

// adxf_Stop
template <class Env>
bool f323F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int8_t v1{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3228C0u, 0x323F44u, {I(5), I(0), I(a0), I((-1)), I((-1))}); // adxf_SetCmdHstry
    if (a0 == 0x0u)
    {
        c.call(0x33F130u, 0x323F58u, {I(0x451800u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    v1 = c.s8((a0 + 0x1u));
    if (static_cast<int32_t>(v1) == 1)
    {
        result = c.s32((a0 + 0x14u));
        goto done;
    }
    if (static_cast<int32_t>(v1) == 3)
    {
        c.put8((a0 + 0x1u), 1);
        result = c.s32((a0 + 0x14u));
        goto done;
    }
    if (c.s32((a0 + 0x4u)) == 0)
    {
        c.call(0x33F130u, 0x323F94u, {I(0x451828u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    c.call(0x328368u, 0x323FA8u, {I(c.s32((a0 + 0x4u)))}); // ADXSTM_Stop
    c.call(0x33E678u, 0x323FB0u, {}); // Forward33B658_33E678
    c.call(0x328140u, 0x323FB8u, {I(c.s32((a0 + 0x4u)))}); // func_00328140
    t1 = static_cast<int32_t>(c.v0());
    c.put32((a0 + 0x20u), (sub(t1, c.s32((a0 + 0x14u)))));
    c.call(0x323A00u, 0x323FCCu, {I(a0)}); // adxf_CloseSjStm
    c.put8((a0 + 0x1u), 1);
    c.call(0x33E690u, 0x323FD4u, {}); // Forward33B670_33E690
    c.call(0x3228C0u, 0x323FECu, {I(5), I(1), I(a0), I((-1)), I((-1))}); // adxf_SetCmdHstry
    result = c.s32((a0 + 0x14u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// ADXF_StopNw
template <class Env>
bool f324008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x324880u, 0x32401Cu, {I(a0)}); // Forward33E6A8_324880
    c.call(0x324040u, 0x324024u, {I(a0)}); // adxf_StopNw
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x32402Cu, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324040.c

// adxf_StopNw
template <class Env>
bool f324040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int8_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3228C0u, 0x32406Cu, {I(7), I(0), I(a0), I((-1)), I((-1))}); // adxf_SetCmdHstry
    if (a0 == 0x0u)
    {
        c.call(0x33F130u, 0x324080u, {I(0x451858u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    v1 = c.s8((a0 + 0x1u));
    if (static_cast<int32_t>(v1) == 1)
    {
        result = c.s32((a0 + 0x14u));
        goto done;
    }
    if (static_cast<int32_t>(v1) == 3)
    {
        c.put8((a0 + 0x1u), 1);
        result = c.s32((a0 + 0x14u));
        goto done;
    }
    if (c.s32((a0 + 0x4u)) == 0)
    {
        c.call(0x33F130u, 0x3240BCu, {I(0x451880u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    c.call(0x3282D0u, 0x3240D0u, {I(static_cast<uint32_t>(c.s32((a0 + 0x4u))))}); // ADXSTM_StopNw
    c.put8((a0 + 0x3u), 1);
    c.call(0x3228C0u, 0x3240ECu, {I(7), I(1), I(a0), I((-1)), I((-1))}); // adxf_SetCmdHstry
    result = c.s32((a0 + 0x14u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324108.c

// adxf_ExecOne
template <class Env>
bool f324108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int8_t b3{};
    int32_t r{};
    int32_t d{};
    int32_t t1{};
    int32_t t2{};
    int32_t t{};
    int32_t t3{};
    int32_t r_2{};
    int32_t t4{};
    s = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((s + 0x1u))) == 2)
    {
        c.call(0x328098u, 0x324138u, {I(c.s32((s + 0x4u)))}); // func_00328098
        t1 = static_cast<int32_t>(c.v0());
        c.put8((s + 0x1u), static_cast<int8_t>(t1));
        c.call(0x328140u, 0x324144u, {I(c.s32((s + 0x4u)))}); // func_00328140
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        d = (sub(r, c.s32((s + 0x14u))));
        c.put32((s + 0x20u), d);
        if (static_cast<uint32_t>((sub(static_cast<int32_t>(static_cast<uint8_t>(c.s8((s + 0x1u)))), 3))) < 2u)
        {
            c.put32((s + 0x14u), add(c.s32((s + 0x14u)), d));
            c.call(0x323A00u, 0x324170u, {I(s)}); // adxf_CloseSjStm
        }
    }
    b3 = c.s8((s + 0x3u));
    if (static_cast<int32_t>(b3) == 1)
    {
        c.call(0x328098u, 0x324188u, {I(c.s32((s + 0x4u)))}); // func_00328098
        t3 = static_cast<int32_t>(c.v0());
        t = t3;
        if (t == static_cast<int32_t>(b3))
        {
            c.call(0x328140u, 0x32419Cu, {I(c.s32((s + 0x4u)))}); // func_00328140
            t4 = static_cast<int32_t>(c.v0());
            r_2 = t4;
            c.put32((s + 0x20u), (sub(r_2, c.s32((s + 0x14u)))));
            c.call(0x323A00u, 0x3241B0u, {I(s)}); // adxf_CloseSjStm
            c.put8((s + 0x1u), static_cast<int8_t>(t));
            c.put8((s + 0x3u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXF_ExecServer
template <class Env>
bool f3241D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x324880u, 0x3241E0u, {}); // Forward33E6A8_324880
    c.call(0x3241F8u, 0x3241E8u, {}); // func_003241F8
    c.tail(0x324898u, {}); // Forward33E6B0_324898
done:
    return c.leave();
}

// ---- src/cod/003241f8.c

// func_003241F8
template <class Env>
bool f3241F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t entry_{};
    int32_t remaining{};
    [[maybe_unused]] uint32_t once0{};
    c.call(0x33E678u, 0x324218u, {}); // Forward33B658_33E678
    entry_ = 0x3EAEC8u;
    remaining = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(remaining >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(entry_)) == 1)
            {
                c.call(0x324108u, 0x324234u, {I(entry_)}); // adxf_ExecOne
            }
            entry_ = entry_ + 68u;
        }
        remaining = sub(remaining, 1);
    }
    c.tail(0x33E690u, {}); // Forward33B670_33E690
done:
    return c.leave();
}

// ---- src/cod/002c54e8.c

// ADXF_Seek
template <class Env>
bool f324258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x324880u, 0x32427Cu, {}); // Forward33E6A8_324880
    c.call(0x3242B0u, 0x32428Cu, {I(a0), I(a1), I(a2)}); // adxf_Seek
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x324294u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323be0.c

// adxf_Seek
template <class Env>
bool f3242B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x3228C0u, 0x3242ECu, {I(6), I(0), I(a0), I(static_cast<uint32_t>(a1)), I(a2)}); // adxf_SetCmdHstry
    if (a0 == 0x0u)
    {
        c.call(0x33F130u, 0x32435Cu, {I(0x4518B0u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x1u))) == 2)
    {
        c.call(0x323F18u, 0x324314u, {I(a0)}); // adxf_Stop
    }
    if (a2 == 0)
    {
        c.put32((a0 + 0x14u), a1);
    }
    else
    {
        if (a2 == 1)
        {
            c.put32((a0 + 0x14u), (add(c.s32((a0 + 0x14u)), a1)));
        }
        else
        {
            if (a2 == 2)
            {
                c.put32((a0 + 0x14u), (add(c.s32((a0 + 0xCu)), a1)));
            }
            else
            {
                c.call(0x33F130u, 0x32435Cu, {I(0x4518D8u)}); // func_0033F130
                result = (-3);
                goto done;
            }
        }
    }
    if (c.s32((a0 + 0x14u)) < 0)
    {
        c.put32((a0 + 0x14u), 0);
    }
    else
    {
        if (c.s32((a0 + 0xCu)) < c.s32((a0 + 0x14u)))
        {
            c.put32((a0 + 0x14u), c.s32((a0 + 0xCu)));
        }
    }
    c.call(0x3228C0u, 0x3243A4u, {I(6), I(1), I(a0), I(static_cast<uint32_t>(a1)), I(a2)}); // adxf_SetCmdHstry
    result = c.s32((a0 + 0x14u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// ADXF_GetFsizeSct
template <class Env>
bool f3243C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x324880u, 0x3243DCu, {I(a0)}); // Forward33E6A8_324880
    c.call(0x324400u, 0x3243E4u, {I(a0)}); // adxf_GetFsizeSct
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x3243ECu, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324400.c

// adxf_GetFsizeSct
template <class Env>
bool f324400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x324440u, 0x324414u, {I(a0)}); // func_00324440
    t1 = static_cast<int32_t>(c.v0());
    t = (quotient((add(t1, 2047)), 2048));
    c.put32((a0 + 0xCu), t);
    result = t;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324440.c

// func_00324440
template <class Env>
bool f324440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t size{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    s = static_cast<uint32_t>(c.arg(0));
    if (s == 0x0u)
    {
        c.call(0x33F130u, 0x324460u, {I(static_cast<int32_t>(0x451928u))}); // func_0033F130
        result = (-3);
        goto done;
    }
    size = c.s32((s + 0x10u));
    if (size >= 0x7FFFF800)
    {
        c.call(0x328F70u, 0x324488u, {I(c.s32((s + 0x4u)))}); // ADXSTM_OpenCvfs
        c.call(0x328098u, 0x324490u, {I(c.s32((s + 0x4u)))}); // func_00328098
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 4)
        {
            result = (-5);
            goto done;
        }
        c.call(0x328D40u, 0x3244A4u, {I(c.s32((s + 0x4u)))}); // func_00328D40
        t2 = static_cast<int32_t>(c.v0());
        c.put32((s + 0x10u), t2);
        size = t2;
    }
    result = size;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// ADXF_GetStat
template <class Env>
bool f3244C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x324880u, 0x3244DCu, {I(a0)}); // Forward33E6A8_324880
    c.call(0x324500u, 0x3244E4u, {I(a0)}); // func_00324500
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x3244ECu, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031eee8.c

// func_00324500
template <class Env>
bool f324500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.call(0x33F130u, 0x324518u, {I(0x4519F0u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    result = static_cast<int32_t>(c.s8((a0 + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003245.c

// adxf_ChkPrmGfr
template <class Env>
bool f324530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ptid{};
    int32_t flid{};
    uint32_t info{};
    int32_t result{};
    ptid = static_cast<int32_t>(c.arg(0));
    flid = static_cast<int32_t>(c.arg(1));
    if (static_cast<uint32_t>(ptid) >= 0x100u)
    {
        c.call(0x33F130u, 0x324598u, {I(0x451A18u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    info = c.u32((0x3EB308u + static_cast<uint32_t>(ptid) * 4u));
    if (info == 0x0u)
    {
        c.call(0x33F130u, 0x324598u, {I(0x451A18u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    if (((flid < 0) || (flid >= c.s32((info + 0x8u)))))
    {
        c.call(0x33F130u, 0x324598u, {I(0x451A40u)}); // func_0033F130
        result = (-3);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003245b0.c

// ADXF_GetFnameRangeEx
template <class Env>
bool f3245B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ptid{};
    int32_t flid{};
    uint32_t fname{};
    uint32_t dir{};
    uint32_t ofst{};
    uint32_t fnsct{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    ptid = static_cast<int32_t>(c.arg(0));
    flid = static_cast<int32_t>(c.arg(1));
    fname = static_cast<uint32_t>(c.arg(2));
    dir = static_cast<uint32_t>(c.arg(3));
    ofst = static_cast<uint32_t>(c.arg(4));
    fnsct = static_cast<uint32_t>(c.arg(5));
    c.call(0x324880u, 0x3245ECu, {}); // Forward33E6A8_324880
    c.call(0x324640u, 0x32460Cu, {I(ptid), I(flid), I(fname), I(dir), I(ofst), I(fnsct), I(sp)}); // adxf_GetFnameRangeEx
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x324898u, 0x324614u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/324640.c

// adxf_GetFnameRangeEx
template <class Env>
bool f324640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ptid{};
    int32_t flid{};
    uint32_t fname{};
    uint32_t dir{};
    uint32_t ofst{};
    uint32_t fnsct{};
    uint32_t fsize{};
    uint32_t pt{};
    uint32_t tbl16{};
    uint32_t tbl32{};
    int32_t ret{};
    int32_t ofs{};
    int32_t i{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once1{};
    ptid = static_cast<int32_t>(c.arg(0));
    flid = static_cast<int32_t>(c.arg(1));
    fname = static_cast<uint32_t>(c.arg(2));
    dir = static_cast<uint32_t>(c.arg(3));
    ofst = static_cast<uint32_t>(c.arg(4));
    fnsct = static_cast<uint32_t>(c.arg(5));
    fsize = static_cast<uint32_t>(c.arg(6));
    c.call(0x324530u, 0x32468Cu, {I(ptid), I(flid)}); // adxf_ChkPrmGfr
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (ret < 0)
    {
        c.put32(dir, 0x0u);
        c.put32(ofst, (-1));
        c.put32(fnsct, (-1));
        c.put32(fsize, (-1));
        result = ret;
        goto done;
    }
    pt = c.u32((0x3EB308u + static_cast<uint32_t>(ptid) * 4u));
    if (static_cast<int32_t>(c.s8((pt + 0xFu))) == 1)
    {
        tbl32 = (pt + 0x11Cu);
        c.call(0x324858u, 0x3246E0u, {I(c.s32((pt + 0x118u)))}); // ADXF_CALC_BYTE2SCT
        t2 = static_cast<int32_t>(c.v0());
        ofs = t2;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < flid)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x324858u, 0x324700u, {I(c.s32((tbl32 + static_cast<uint32_t>(i) * 4u)))}); // ADXF_CALC_BYTE2SCT
                t3 = static_cast<int32_t>(c.v0());
                ofs = add(ofs, t3);
            }
            i = add(i, 1);
        }
        c.call(0x324858u, 0x324718u, {I(c.s32((tbl32 + static_cast<uint32_t>(flid) * 4u)))}); // ADXF_CALC_BYTE2SCT
        t4 = static_cast<int32_t>(c.v0());
        c.put32(fnsct, t4);
        c.put32(fsize, c.s32((tbl32 + static_cast<uint32_t>(flid) * 4u)));
    }
    else
    {
        ofs = static_cast<int32_t>(c.u16((pt + 0x118u)));
        tbl16 = (pt + 0x11Au);
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < flid)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                ofs = add(ofs, static_cast<int32_t>(c.u16((tbl16 + static_cast<uint32_t>(i) * 2u))));
            }
            i = add(i, 1);
        }
        c.put32(fnsct, static_cast<int32_t>(c.u16((tbl16 + static_cast<uint32_t>(flid) * 2u))));
        c.put32(fsize, (shl(static_cast<int32_t>(c.u16((tbl16 + static_cast<uint32_t>(flid) * 2u))), 11)));
    }
    c.call(0x3A5DA0u, 0x32477Cu, {I(fname), I((pt + 0x10u)), I(256)}); // func_003A5DA0
    c.put32(dir, c.u32((pt + 0x110u)));
    c.put32(ofst, (add(c.s32((pt + 0x114u)), ofs)));
    km_served_range(c, ptid, flid, ofst, fnsct, fsize);
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_003247D0
template <class Env>
bool f3247D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ptid{};
    uint32_t r{};
    int32_t t1{};
    uint32_t result{};
    ptid = static_cast<int32_t>(c.arg(0));
    c.call(0x324880u, 0x3247E4u, {I(ptid)}); // Forward33E6A8_324880
    c.call(0x324808u, 0x3247ECu, {I(ptid)}); // Obj0000_Get_D_003EB308_Plus10_By_Index_324808
    t1 = static_cast<int32_t>(c.v0());
    r = static_cast<uint32_t>(t1);
    c.call(0x324898u, 0x3247F4u, {}); // Forward33E6B0_324898
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324808.c

// Obj0000_Get_D_003EB308_Plus10_By_Index_324808
template <class Env>
bool f324808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = (add(c.s32((0x3EB308u + static_cast<uint32_t>(a0) * 4u)), 16));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324858.c

// ADXF_CALC_BYTE2SCT
template <class Env>
bool f324858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = (add((quotient(a0, 2048)), static_cast<int32_t>((remainder(a0, 2048)) > 0)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138528.c

// Forward33E6A8_324880
template <class Env>
bool f324880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33E6A8u, {}); // NoOp_33E6A8
done:
    return c.leave();
}

// Forward33E6B0_324898
template <class Env>
bool f324898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/003248c0.c

// Forward33F130_3248C0
template <class Env>
bool f3248C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.tail(0x33F130u, {I(a1)}); // func_0033F130
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// Forward33F130_3248D8
template <class Env>
bool f3248D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t msg{};
    a0 = static_cast<int32_t>(c.arg(0));
    msg = static_cast<uint32_t>(c.arg(1));
    c.tail(0x33F130u, {I(msg)}); // func_0033F130
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_003248F0
template <class Env>
bool f3248F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x324C50u, 0x324900u, {}); // func_00324C50
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00324910
template <class Env>
bool f324910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x32AF88u, 0x324920u, {}); // func_0032AF88
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00324930
template <class Env>
bool f324930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x33F590u, 0x324940u, {}); // func_0033F590
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324950.c

// ADXT_Init
template <class Env>
bool f324950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t count{};
    int32_t h{};
    int32_t c_{};
    int32_t t1{};
    int32_t t2{};
    count = 0x3C7400u;
    c_ = c.s32(count);
    c.put32(0x755C1Cu, static_cast<int32_t>(0x451AC0u));
    if (c_ == 0)
    {
        c.call(0x33E618u, 0x32498Cu, {}); // ADXCRS_Init
        c.call(0x33E678u, 0x324994u, {}); // Forward33B658_33E678
        c.call(0x33A090u, 0x32499Cu, {}); // SJUNI_Init
        c.call(0x3394A0u, 0x3249A4u, {}); // SJRBF_Init
        c.call(0x338A90u, 0x3249ACu, {}); // SJMEM_Init
        c.call(0x33F0B8u, 0x3249B4u, {}); // func_0033F0B8
        c.call(0x3279B8u, 0x3249BCu, {}); // ADXSTM_Init
        c.call(0x3264C8u, 0x3249C4u, {}); // ADXSJD_Init
        c.call(0x33F3F0u, 0x3249CCu, {}); // func_0033F3F0
        c.call(0x326288u, 0x3249D4u, {}); // Obj3260_Tramp_00337728_D288
        c.call(0x335DE0u, 0x3249DCu, {}); // LSC_Init
        c.call(0x33BE80u, 0x3249E4u, {}); // SVM_Init
        c.call(0x3262B8u, 0x3249F4u, {I(0x3248C0u), I(0)}); // Obj3260_NoOp_D2B8
        c.call(0x335D18u, 0x324A04u, {I(0x3248D8u), I(0)}); // func_00335D18
        c.call(0x3A52F0u, 0x324A18u, {I(0x3C7420u), I(0), I(0xC80u)}); // func_003A52F0
        c.call(0x33BA10u, 0x324A38u, {I(2u), I(1u), I(0x324910u), I(0x0u), I(0x451B10u)}); // func_0033BA10
        c.call(0x33B810u, 0x324A54u, {I(4), I(0x324930u), I(0), I(0x451B20u)}); // func_0033B810
        t1 = static_cast<int32_t>(c.v0());
        h = t1;
        c.put32(0x3C7414u, h);
        c.call(0x33B810u, 0x324A78u, {I(5), I(0x3248F0u), I(0), I(0x451B30u)}); // func_0033B810
        t2 = static_cast<int32_t>(c.v0());
        c.put32(0x3C7408u, t2);
        c.put32(0x3C7418u, 0);
        c.put32(0x3C7410u, 0);
        c.call(0x32AB28u, 0x324A9Cu, {I(60)}); // ADXT_SetDefSvrFreq
        c.call(0x33E690u, 0x324AA4u, {}); // Forward33B670_33E690
        c_ = c.s32(count);
    }
    c.put32(count, (add(c_, 1)));
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// _InitSys
template <class Env>
bool f324C50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33E6A8u, 0x324C60u, {}); // NoOp_33E6A8
    c.call(0x324C78u, 0x324C68u, {}); // Forward335A18_324C78
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// Forward335A18_324C78
template <class Env>
bool f324C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x335A18u, {I(a0)}); // func_00335A18
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324c90.c

// adxm_lock
template <class Env>
bool f324C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg{};
    int32_t thid{};
    int32_t t1{};
    int32_t t2{};
    arg = static_cast<int32_t>(c.arg(0));
    if (c.s32(0x3C80E0u) == 0)
    {
        c.call(0x3AFB90u, 0x324CBCu, {}); // GetThreadId
        t1 = static_cast<int32_t>(c.v0());
        thid = t1;
        c.call(0x3AFB30u, 0x324CD4u, {I(thid), I(c.s32(0x3C80B0u))}); // ChangeThreadPriority
        t2 = static_cast<int32_t>(c.v0());
        c.put32(0x3CF9D0u, t2);
        c.put32(0x3CF9D4u, thid);
        c.call(0x3252F8u, 0x324CECu, {I(c.s32(0x3C8138u))}); // adxm_ResumeThread
    }
    c.put32(0x3C80E0u, add(c.s32(0x3C80E0u), 1));
done:
    return c.leave();
}

// adxm_unlock
template <class Env>
bool f324D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg{};
    int32_t t1{};
    int32_t t2{};
    arg = static_cast<int32_t>(c.arg(0));
    t1 = sub(c.s32(0x3C80E0u), 1);
    c.put32(0x3C80E0u, t1);
    if (t1 == 0)
    {
        c.call(0x325360u, 0x324D50u, {I(c.s32(0x3C8138u))}); // adxm_SuspendThread
        c.call(0x3AFB90u, 0x324D58u, {}); // GetThreadId
        t2 = static_cast<int32_t>(c.v0());
        c.call(0x3AFB30u, 0x324D68u, {I(t2), I(c.s32(0x3CF9D0u))}); // ChangeThreadPriority
    }
    if (c.s32(0x3C80E0u) < 0)
    {
        c.put32(0x3C80E0u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// adxm_goto_mwidle_border
template <class Env>
bool f324E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg{};
    arg = static_cast<int32_t>(c.arg(0));
    c.tail(0x324D88u, {I(c.s32(0x3C814Cu)), I(c.s32(0x3C80C8u))}); // adxm_goto_svr_border
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Increment_D_003C8100_324E98
template <class Env>
bool f324E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put64(0x3C8100u, add(c.s64(0x3C8100u), INT64_C(1)));
done:
    return c.leave();
}

// ---- src/cod/00325240.c

// func_00325240
template <class Env>
bool f325240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t status{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x3AFBB0u, 0x32525Cu, {I(a0), I(sp)}); // iReferThreadStatus
        status = c.s32(sp);
        if (((status == 4) || (status == 12)))
        {
            c.call(0x3B0A40u, 0x325280u, {I(a0)}); // iWakeupThread_3B0A40
        }
    }
done:
    return c.leave();
}

// func_00325290
template <class Env>
bool f325290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x3AFBA0u, 0x3252ACu, {I(a0), I(sp)}); // ReferThreadStatus
        if (((c.s32(sp) == 4) || (c.s32(sp) == 12)))
        {
            c.call(0x3AFBD0u, 0x3252D0u, {I(a0)}); // WakeupThread
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// SleepThread_3252E0
template <class Env>
bool f3252E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3AFBC0u, {}); // SleepThread
done:
    return c.leave();
}

// ---- src/cod/003253c0.c

// adxm_SetupSafeThrd
template <class Env>
bool f3253C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.put32((sp + 0x4u), 0x324EB0u);
    c.put32((sp + 0x8u), 0x3C81D0u);
    c.put32((sp + 0xCu), 2048);
    c.put32((sp + 0x14u), c.s32(0x3CF9D8u));
    c.put32((sp + 0x10u), 0x468CF0u);
    c.call(0x3AFAA0u, 0x32540Cu, {I(sp)}); // CreateThread
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x3C8138u, t1);
    c.call(0x3B0BA8u, 0x325428u, {I(c.s32(0x3C8138u)), I(0x0u)}); // StartThread_3B0BA8
    if (c.s32(0x3C8138u) != 0)
    {
        c.call(0x325360u, 0x325440u, {I(c.s32(0x3C8138u))}); // adxm_SuspendThread
    }
    c.call(0x3AFB30u, 0x325454u, {I(c.s32(0x3C8138u)), I(c.s32(0x3C80B4u))}); // ChangeThreadPriority
done:
    return c.leave();
}

// ---- src/cod/00325468.c

// func_00325468
template <class Env>
bool f325468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.put32((sp + 0x4u), 0x324F08u);
    c.put32((sp + 0x8u), 0x3C99D0u);
    c.put32((sp + 0xCu), 0x1000);
    c.put32((sp + 0x14u), c.s32(0x3CF9D8u));
    c.put32((sp + 0x10u), 0x468CF0u);
    c.call(0x3AFAA0u, 0x3254BCu, {I(sp)}); // CreateThread
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x3C8140u, t1);
    c.call(0x3B0BA8u, 0x3254D0u, {I(c.s32(0x3C8140u)), I(0x0u)}); // StartThread_3B0BA8
    c.call(0x3AFB30u, 0x3254E0u, {I(c.s32(0x3C8140u)), I(c.s32(0x3C80BCu))}); // ChangeThreadPriority
done:
    return c.leave();
}

// func_003254F0
template <class Env>
bool f3254F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.put32((sp + 0x4u), 0x325010u);
    c.put32((sp + 0x8u), 0x3CA9D0u);
    c.put32((sp + 0xCu), 0x1000);
    c.put32((sp + 0x14u), c.s32(0x3CF9D8u));
    c.put32((sp + 0x10u), 0x468CF0u);
    c.call(0x3AFAA0u, 0x325544u, {I(sp)}); // CreateThread
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x3C8144u, t1);
    c.call(0x3B0BA8u, 0x325558u, {I(c.s32(0x3C8144u)), I(0x0u)}); // StartThread_3B0BA8
    c.call(0x3AFB30u, 0x325568u, {I(c.s32(0x3C8144u)), I(c.s32(0x3C80C0u))}); // ChangeThreadPriority
done:
    return c.leave();
}

// ---- src/cod/00325578.c

// adxm_SetupMwIdleThrd
template <class Env>
bool f325578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.put32((sp + 0x4u), 0x325100u);
    c.put32((sp + 0x8u), 0x3CB9D0u);
    c.put32((sp + 0xCu), 0x2000);
    c.put32((sp + 0x14u), c.s32(0x3CF9D8u));
    c.put32((sp + 0x10u), 0x468CF0u);
    c.call(0x3AFAA0u, 0x3255CCu, {I(sp)}); // CreateThread
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x3C814Cu, t1);
    c.call(0x3B0BA8u, 0x3255E0u, {I(c.s32(0x3C814Cu)), I(0x0u)}); // StartThread_3B0BA8
    c.call(0x3AFB30u, 0x3255F0u, {I(c.s32(0x3C814Cu)), I(c.s32(0x3C80C8u))}); // ChangeThreadPriority
    c.call(0x325360u, 0x3255FCu, {I(c.s32(0x3C814Cu))}); // adxm_SuspendThread
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetD003C80A8_325610
template <class Env>
bool f325610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3C80A8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Get_D_003C80A4_NE_0_325620
template <class Env>
bool f325620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = static_cast<int32_t>(c.s32(0x3C80A4u) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325638.c

// ADXM_SetupThrd
template <class Env>
bool f325638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    int32_t t1{};
    arg = static_cast<uint32_t>(c.arg(0));
    c.put32(0x3C80FCu, 0);
    if (c.s32(0x3C80A4u) == 0)
    {
        c.call(0x33BE80u, 0x325680u, {}); // SVM_Init
        c.call(0x33BC18u, 0x325690u, {I(0x324C90u), I(0)}); // Obj0000_Set_D_007588A0_Pair_33BC18
        c.call(0x33BC30u, 0x3256A0u, {I(0x324D18u), I(0)}); // Obj0000_Set_D_007588A8_XY_33BC30
        c.put32(0x755C20u, 0x0u);
        c.put32(0x755C24u, 0);
        c.put32(0x755C28u, 0x0u);
        c.put32(0x755C2Cu, 0);
        if (arg == 0x0u)
        {
            c.put32(0x3C80C4u, 24);
            c.put32(0x3C80B0u, 1);
            c.put32(0x3C80B4u, 8);
            c.put32(0x3C80BCu, 16);
            c.put32(0x3C80C0u, 18);
            c.put32(0x3C80C8u, 25);
        }
        else
        {
            c.put32(0x3C80C4u, c.s32((arg + 0x10u)));
            c.put32(0x3C80B0u, c.s32(arg));
            c.put32(0x3C80B4u, c.s32((arg + 0x4u)));
            c.put32(0x3C80BCu, c.s32((arg + 0x8u)));
            c.put32(0x3C80C0u, c.s32((arg + 0xCu)));
            c.put32(0x3C80C8u, c.s32((arg + 0x14u)));
        }
        c.call(0x3AFB90u, 0x325740u, {}); // GetThreadId
        t1 = static_cast<int32_t>(c.v0());
        c.put32(0x3C8148u, t1);
        c.call(0x3AFBA0u, 0x325754u, {I(c.s32(0x3C8148u)), I(sp)}); // ReferThreadStatus
        c.put32(0x3CF9D8u, c.s32((sp + 0x18u)));
        c.call(0x3253C0u, 0x325764u, {}); // adxm_SetupSafeThrd
        c.call(0x325468u, 0x32576Cu, {}); // func_00325468
        c.call(0x3254F0u, 0x325774u, {}); // func_003254F0
        c.call(0x325578u, 0x32577Cu, {}); // adxm_SetupMwIdleThrd
        c.call(0x3AFB30u, 0x32578Cu, {I(c.s32(0x3C8148u)), I(c.s32(0x3C80C4u))}); // ChangeThreadPriority
        c.call(0x33BB80u, 0x3257A0u, {I(6), I(0x324E70u), I(0)}); // SVM_SetCbBdr
    }
    c.put32(0x3C80A4u, add(c.s32(0x3C80A4u), 1));
done:
    return c.leave();
}

// ---- src/cod/003257c8.c

// func_003257C8
template <class Env>
bool f3257C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put64(0x3C8158u, INT64_C(1));
    c.put64(0x3C8168u, INT64_C(1));
    c.put64(0x3C8178u, INT64_C(1));
    c.put64(0x3C8188u, INT64_C(1));
    c.put64(0x3C8198u, INT64_C(1));
    c.put64(0x3C81A8u, INT64_C(1));
done:
    return c.leave();
}

// ---- src/cod/003258b8.c

// func_003258B8
template <class Env>
bool f3258B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] uint32_t once0{};
    once0 = 0u;
    for (;;)
    {
        if (!(c.s64(0x3C81A0u) == INT64_C(0))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put64(0x3C8198u, INT64_C(1));
            c.call(0x3AFB30u, 0x325918u, {I(c.s32(0x3C814Cu)), I(1)}); // ChangeThreadPriority
            c.call(0x3AFBD0u, 0x325920u, {I(c.s32(0x3C814Cu))}); // WakeupThread
            c.call(0x3252F8u, 0x325928u, {I(c.s32(0x3C814Cu))}); // adxm_ResumeThread
        }
    }
    c.put64(0x3C81A0u, INT64_C(0));
    c.put64(0x3C8198u, INT64_C(0));
    c.put32(0x3C814Cu, 0);
done:
    return c.leave();
}

// func_00325988
template <class Env>
bool f325988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] uint32_t once0{};
    once0 = 0u;
    for (;;)
    {
        if (!(c.s64(0x3C8180u) == INT64_C(0))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put64(0x3C8178u, INT64_C(1));
            c.call(0x3AFB30u, 0x3259E8u, {I(c.s32(0x3C8140u)), I(1)}); // ChangeThreadPriority
            c.call(0x3AFBD0u, 0x3259F0u, {I(c.s32(0x3C8140u))}); // WakeupThread
            c.call(0x3252F8u, 0x3259F8u, {I(c.s32(0x3C8140u))}); // adxm_ResumeThread
        }
    }
    c.put64(0x3C8180u, INT64_C(0));
    c.put64(0x3C8178u, INT64_C(0));
    c.put32(0x3C8140u, 0);
done:
    return c.leave();
}

// func_00325B90
template <class Env>
bool f325B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] uint32_t once0{};
    once0 = 0u;
    for (;;)
    {
        if (!(c.s64(0x3C8160u) == INT64_C(0))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put64(0x3C8158u, INT64_C(1));
            c.call(0x3AFB30u, 0x325BF0u, {I(c.s32(0x3C8138u)), I(1)}); // ChangeThreadPriority
            c.call(0x3AFBD0u, 0x325BF8u, {I(c.s32(0x3C8138u))}); // WakeupThread
            c.call(0x3252F8u, 0x325C00u, {I(c.s32(0x3C8138u))}); // adxm_ResumeThread
        }
    }
    c.put64(0x3C8160u, INT64_C(0));
    c.put64(0x3C8158u, INT64_C(0));
    c.put32(0x3C8138u, 0);
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// Forward33B658_325C60
template <class Env>
bool f325C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// Forward33B670_325C78
template <class Env>
bool f325C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/00325c98.c

// ADXPS2_ExecVint
template <class Env>
bool f325C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    arg = static_cast<int32_t>(c.arg(0));
    c.put32(0x3C7418u, add(c.s32(0x3C7418u), 1));
    if (c.s32(0x3C81BCu) == 0)
    {
        c.put32(0x3C81BCu, 1);
        if (c.s32(0x3C80A4u) > 0)
        {
            if (c.s32(0x3C80E8u) != 1)
            {
                c.call(0x325240u, 0x325D0Cu, {I(c.s32(0x3C8140u))}); // func_00325240
            }
            if (c.s32(0x3C80F0u) != 1)
            {
                c.call(0x325240u, 0x325D2Cu, {I(c.s32(0x3C8144u))}); // func_00325240
            }
            c.call(0x325610u, 0x325D34u, {}); // GetD003C80A8_325610
            t1 = static_cast<int32_t>(c.v0());
            if (((t1 == 1) && (c.s32(0x3C80ECu) != 1)))
            {
                c.call(0x325240u, 0x325D60u, {I(c.s32(0x3C813Cu))}); // func_00325240
            }
            c.put64(0x3C8130u, add(c.s64(0x3C8130u), INT64_C(1)));
        }
        c.call(0x33F720u, 0x325D7Cu, {}); // ADXMNG_CallVintServerFunctions
        c.put32(0x3C81BCu, 0);
    }
    if (c.u32(0x3C81C0u) != 0x0u)
    {
        c.callAt(c.u32(0x3C81C0u), 0x325D9Cu, {I(arg)});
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

// ---- src/cod/00280af0.c

// Forward325C98_325DC0
template <class Env>
bool f325DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x325C98u, {I(a0)}); // func_00325C98
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33F690_325DD8
template <class Env>
bool f325DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x33F690u, {I(a0)}); // ADXMNG_CallMainServerFunctions
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324eb0.c

// ADXPS2_WakeupMainThrd
template <class Env>
bool f325E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    if (c.s32(0x3C80FCu) == 1)
    {
        c.call(0x3AFBA0u, 0x325EB0u, {I(c.s32(0x3C8148u)), I(sp)}); // ReferThreadStatus
        if (((c.s32(sp) == 4) || (c.s32(sp) == 12)))
        {
            c.call(0x3AFBD0u, 0x325ED4u, {I(c.s32(0x3C8148u))}); // WakeupThread
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == c.s32(0x3C8148u))
            {
                c.put32(0x3C80FCu, 0);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// ADXPS2_SleepMainThrd
template <class Env>
bool f325EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3C80FCu, 1);
    c.tail(0x3252E0u, {}); // SleepThread_3252E0
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_00325FA8
template <class Env>
bool f325FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.u32(0x755C20u) != 0x0u)
    {
        c.callAt(c.u32(0x755C20u), 0x325FCCu, {I(c.s32(0x755C24u))});
    }
done:
    return c.leave();
}

// func_00325FD8
template <class Env>
bool f325FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.u32(0x755C28u) != 0x0u)
    {
        c.callAt(c.u32(0x755C28u), 0x325FFCu, {I(c.s32(0x755C2Cu))});
    }
done:
    return c.leave();
}

// ---- src/cod/003260.c

// ADXPS2_SetOutputDebugLevel
template <class Env>
bool f326020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t v{};
    v = static_cast<int32_t>(c.arg(0));
    c.put32(0x3CF9E0u, v);
    c.call(0x335348u, 0x32603Cu, {I(v)}); // Obj0000_Set_D_003DA394_335348
    c.tail(0x3331C0u, {I(v)}); // Obj0000_Set_D_003D9DD8_3331C0
done:
    return c.leave();
}

// Obj3260_Tramp_00336E88_D148
template <class Env>
bool f326148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x336E88u, {}); // PS2RNA_SetupVoice
done:
    return c.leave();
}

// ADXPS2_GetNumDataSjtmp
template <class Env>
bool f326160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t ch{};
    uint32_t psj{};
    uint32_t sj{};
    int32_t result{};
    int32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    psj = c.u32(((c.u32((adxt + 0xCu)) + static_cast<uint32_t>(ch) * 4u) + 0x8u));
    sj = c.u32((psj + 0x8u));
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x32618Cu, {I(sj), I(1)});
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>((static_cast<uint32_t>(t1) >> 1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXPS2_GetNumDataSjiop
template <class Env>
bool f3261A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t ch{};
    uint32_t psj{};
    int32_t result{};
    int32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    psj = c.u32(((c.u32((adxt + 0xCu)) + static_cast<uint32_t>(ch) * 4u) + 0x8u));
    c.call(0x33AF70u, 0x3261CCu, {I(c.u32((psj + 0x4u))), I(1)}); // SJRMT_GetNumData
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>((static_cast<uint32_t>(t1) >> 1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3260_Tramp_00337C00_D1F0
template <class Env>
bool f3261F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x337C00u, {}); // PollUrpcOnce
done:
    return c.leave();
}

// Obj3260_Tramp_00337C88_D208
template <class Env>
bool f326208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x337C88u, {}); // PS2RNA_ShutdownDolby
done:
    return c.leave();
}

// Obj3260_TrampVia0C_00337B30_D220
template <class Env>
bool f326220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x337B30u, {I(c.s32((a0 + 0xCu)))}); // PS2RNA_SetStmType
done:
    return c.leave();
}

// Obj3260_TrampVia0C_00337B80_D238
template <class Env>
bool f326238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x337B80u, {I(c.s32((a0 + 0xCu)))}); // PS2RNA_SetSpu2CoreNo
done:
    return c.leave();
}

// Obj3260_TrampVia0C_00337BC8_D250
template <class Env>
bool f326250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x337BC8u, {I(c.s32((a0 + 0xCu)))}); // PS2RNA_ResetSpu2CoreNo
done:
    return c.leave();
}

// Obj3260_Tramp_00337728_D288
template <class Env>
bool f326288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x337728u, {}); // PS2RNA_Init
done:
    return c.leave();
}

// Obj3260_Tramp_00337D20_D2A0
template <class Env>
bool f3262A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x337D20u, {}); // PS2RNA_Finish
done:
    return c.leave();
}

// Obj3260_NoOp_D2B8
template <class Env>
bool f3262B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// Obj3260_Tramp_00337DE0_D2C0
template <class Env>
bool f3262C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x337DE0u, {}); // func_00337DE0
done:
    return c.leave();
}

// ADXRNA_Destroy
template <class Env>
bool f3262D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x338338u, 0x3262F0u, {I(a0), I(0)}); // PS2RNA_SetPlaySw
    c.call(0x3382A0u, 0x3262FCu, {I(a0), I(0)}); // PS2RNA_SetTransSw
    c.tail(0x3381B0u, {I(a0)}); // PS2RNA_Destroy
done:
    return c.leave();
}

// Obj3260_Tramp_003382A0_D320
template <class Env>
bool f326320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t sw{};
    rna = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.tail(0x3382A0u, {I(rna), I(sw)}); // PS2RNA_SetTransSw
done:
    return c.leave();
}

// Obj3260_Tramp_00338338_D338
template <class Env>
bool f326338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t sw{};
    rna = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.tail(0x338338u, {I(rna), I(sw)}); // PS2RNA_SetPlaySw
done:
    return c.leave();
}

// Obj3260_Tramp_003383B0_D358
template <class Env>
bool f326358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t result{};
    int32_t t1{};
    rna = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3383B0u, {I(rna)}); // PS2RNA_GetNumData
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXRNA_GetNumRoom
template <class Env>
bool f326370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t result{};
    int32_t t1{};
    rna = static_cast<uint32_t>(c.arg(0));
    c.tail(0x338418u, {I(rna)}); // PS2RNA_GetNumRoom
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3260_Tramp_00338638_D390
template <class Env>
bool f326390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x338638u, {}); // PS2RNA_ExecServer
done:
    return c.leave();
}

// Obj3260_Tramp_003386E0_D3B0
template <class Env>
bool f3263B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t nch{};
    rna = static_cast<uint32_t>(c.arg(0));
    nch = static_cast<int32_t>(c.arg(1));
    c.tail(0x3386E0u, {I(rna), I(nch)}); // PS2RNA_SetNumChan
done:
    return c.leave();
}

// Obj3260_Tramp_00338710_D3C8
template <class Env>
bool f3263C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t sfreq{};
    rna = static_cast<uint32_t>(c.arg(0));
    sfreq = static_cast<int32_t>(c.arg(1));
    c.tail(0x338710u, {I(rna), I(sfreq)}); // PS2RNA_SetSfreq
done:
    return c.leave();
}

// Obj3260_Tramp_00338788_D3E0
template <class Env>
bool f3263E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x338788u, {}); // PS2RNA_SetOutVol
done:
    return c.leave();
}

// Obj3260_Tramp_003387C8_D3F8
template <class Env>
bool f3263F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x3387C8u, {I(a0), I(a1), I(a2)}); // PS2RNA_SetOutPan
done:
    return c.leave();
}

// Obj3260_Tramp_00338818_D410
template <class Env>
bool f326410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x338818u, {I(a0), I(a1)}); // PS2RNA_SetOutBalance
done:
    return c.leave();
}

// Obj3260_Tramp_00338848_D428
template <class Env>
bool f326428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t bps{};
    rna = static_cast<uint32_t>(c.arg(0));
    bps = static_cast<int32_t>(c.arg(1));
    c.tail(0x338848u, {I(rna), I(bps)}); // PS2RNA_SetBitPerSmpl
done:
    return c.leave();
}

// Obj3260_Tramp_003388B0_D468
template <class Env>
bool f326468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3388B0u, {}); // func_003388B0
done:
    return c.leave();
}

// Obj3260_NoOp_D490
template <class Env>
bool f326490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t nsmpl{};
    rna = static_cast<uint32_t>(c.arg(0));
    nsmpl = static_cast<int32_t>(c.arg(1));
done:
    return c.leave();
}

// Obj3260_CallReturn0_003388F8_D498
template <class Env>
bool f326498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    uint32_t info{};
    int32_t result{};
    rna = static_cast<uint32_t>(c.arg(0));
    info = static_cast<uint32_t>(c.arg(1));
    c.call(0x3388F8u, 0x3264A8u, {}); // RefreshEntryIfActive
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003264c8.c

// ADXSJD_Init
template <class Env>
bool f3264C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    int32_t result{};
    if (c.s32(0x3CF9E8u) == 0)
    {
        c.call(0x33C728u, 0x3264ECu, {}); // ADXB_Init
        c.call(0x3A52F0u, 0x326500u, {I(0x3CF9F0u), I(0), I(0xAC0u)}); // func_003A52F0
    }
    n = (add(c.s32(0x3CF9E8u), 1));
    c.put32(0x3CF9E8u, n);
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXSJD_Finish
template <class Env>
bool f326520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3CF9E8u, sub(c.s32(0x3CF9E8u), 1));
    if (c.s32(0x3CF9E8u) == 0)
    {
        c.tail(0x3A52F0u, {I(0x3CF9F0u), I(0), I(0xAC0u)}); // func_003A52F0
    }
done:
    return c.leave();
}

// ---- src/cod/003260.c

// adxsjd_clear
template <class Env>
bool f326568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x38u), 0x7FFFFFFF);
    c.put32((p + 0xA4u), 0);
    c.put32((p + 0x98u), 0);
    c.put32((p + 0x2Cu), 0);
    c.put32((p + 0x30u), 0);
    c.put32((p + 0x34u), 0);
    c.put32((p + 0x40u), 0);
    c.put32((p + 0x44u), 0);
    c.put8((p + 0x3u), 0);
    c.put32((p + 0xA0u), 0);
    c.put32((p + 0x3Cu), (-1));
done:
    return c.leave();
}

// AdxSjd_create
template <class Env>
bool f3265A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t owner{};
    int32_t nsj{};
    uint32_t sj{};
    uint32_t slot{};
    int32_t i{};
    int32_t j{};
    int32_t first{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once1{};
    owner = static_cast<int32_t>(c.arg(0));
    nsj = static_cast<int32_t>(c.arg(1));
    sj = static_cast<uint32_t>(c.arg(2));
    first = c.s32(sj);
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        {
            if (static_cast<int32_t>(c.s8((0x3CF9F0u + static_cast<uint32_t>(i) * 172u))) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == 16)
    {
        result = 0x0u;
        goto done;
    }
    slot = (0x3CF9F0u + static_cast<uint32_t>(i) * 172u);
    c.call(0x339FF8u, 0x326638u, {I(first)}); // func_00339FF8
    t1 = static_cast<int32_t>(c.v0());
    a = t1;
    c.call(0x33A000u, 0x326644u, {I(first)}); // func_0033A000
    t2 = static_cast<int32_t>(c.v0());
    b = (quotient(t2, 2));
    c.call(0x33A008u, 0x326654u, {I(first)}); // func_0033A008
    t3 = static_cast<int32_t>(c.v0());
    c_ = (quotient(t3, 2));
    c.call(0x33C7F8u, 0x326678u, {I(nsj), I(static_cast<uint32_t>(a)), I(b), I((add(b, c_)))}); // ADXB_Create
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((slot + 0x4u), t4);
    if (c.u32((slot + 0x4u)) == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x33CE68u, 0x326694u, {I(c.u32((slot + 0x4u))), I(0x326B98u), I(slot)}); // Obj33C8_SetFields_78_7C
    c.put32((slot + 0x8u), owner);
    c.put8((slot + 0x2u), static_cast<int8_t>(nsj));
    j = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(j < nsj)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((slot + static_cast<uint32_t>(j) * 4u) + 0xCu), c.s32((sj + static_cast<uint32_t>(j) * 4u)));
        }
        j = add(j, 1);
    }
    c.put8((slot + 0x1u), 0);
    c.call(0x326568u, 0x3266D4u, {I(slot)}); // adxsjd_clear
    c.put32((slot + 0x48u), 0);
    c.put32((slot + 0x4Cu), 0);
    c.put32((slot + 0x50u), 0);
    c.put32((slot + 0x54u), 0);
    c.put8(slot, 1);
    result = slot;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXSJD_Destroy
template <class Env>
bool f326718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t slot{};
    uint32_t adxb{};
    p = static_cast<uint32_t>(c.arg(0));
    slot = p;
    if (slot == 0x0u)
    {
        goto done;
    }
    adxb = c.u32((slot + 0x4u));
    if (adxb != 0x0u)
    {
        c.put32((slot + 0x4u), 0x0u);
        c.call(0x33C918u, 0x326740u, {I(adxb)}); // ADXB_Destroy
    }
    c.call(0x33E678u, 0x326748u, {}); // Forward33B658_33E678
    c.call(0x3A52F0u, 0x326758u, {I(slot), I(0), I(0xACu)}); // func_003A52F0
    c.tail(0x33E690u, {}); // Forward33B670_33E690
done:
    return c.leave();
}

// Obj3260_GetByte_1_D778
template <class Env>
bool f326778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sjd{};
    int32_t result{};
    sjd = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s8((sjd + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// StoreArgAndUpdateChildA
template <class Env>
bool f326780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    uint32_t sjd{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    sjd = obj;
    c.put32((sjd + 0x8u), a1);
    c.call(0x33C428u, 0x3267A4u, {I(c.u32((sjd + 0x4u)))}); // func_0033C428
    c.tail(0x33C240u, {I(c.u32((sjd + 0x4u))), I(a1)}); // func_0033C240
done:
    return c.leave();
}

// StoreArgAndUpdateChildB
template <class Env>
bool f3267C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    uint32_t sjd{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    sjd = obj;
    c.put32((obj + 0x38u), a1);
    c.call(0x33C458u, 0x3267E4u, {I(c.u32((sjd + 0x4u))), I(a1)}); // ADXB_SetAhxDecSmpl
    c.tail(0x33C270u, {I(c.u32((sjd + 0x4u))), I(a1)}); // ADXB_SetAc3DecSmpl
done:
    return c.leave();
}

// ---- src/cod/00326800.c

// ADXSJD_TermSupply
template <class Env>
bool f326800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sjd{};
    sjd = static_cast<uint32_t>(c.arg(0));
    c.call(0x33C4E8u, 0x326818u, {I(c.u32((sjd + 0x4u)))}); // func_0033C4E8
    c.tail(0x33C290u, {I(c.u32((sjd + 0x4u)))}); // func_0033C290
done:
    return c.leave();
}

// ---- src/cod/00326830.c

// ADXSJD_Start
template <class Env>
bool f326830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sjd{};
    sjd = static_cast<uint32_t>(c.arg(0));
    c.call(0x326568u, 0x326844u, {I(sjd)}); // adxsjd_clear
    c.put8((sjd + 0x1u), 1);
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// ADXSJD_Stop
template <class Env>
bool f326860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sjd{};
    sjd = static_cast<uint32_t>(c.arg(0));
    c.call(0x33D230u, 0x326878u, {I(c.u32((sjd + 0x4u)))}); // ADXB_Stop
    c.put8((sjd + 0x1u), 0);
done:
    return c.leave();
}

// ---- src/cod/00326b98.c

// adxsjd_get_wr
template <class Env>
bool f326B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o1{};
    uint32_t o2{};
    uint32_t o3{};
    int32_t i{};
    uint32_t sj0{};
    uint32_t r{};
    uint32_t q_{};
    uint32_t o{};
    int32_t t{};
    int32_t u{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    p = static_cast<uint32_t>(c.arg(0));
    o1 = static_cast<uint32_t>(c.arg(1));
    o2 = static_cast<uint32_t>(c.arg(2));
    o3 = static_cast<uint32_t>(c.arg(3));
    i = 0;
    sj0 = c.u32((p + 0xCu));
    r = (p + 0x1Cu);
    q_ = (p + 0xCu);
    once0 = 0u;
    for (;;)
    {
        c.call(0x33CE98u, 0x326C08u, {I(c.s32((p + 0x4u)))}); // func_0033CE98
        t1 = static_cast<int32_t>(c.v0());
        if (!(i < t1)) break;
        c.loop();
        {
            o = c.u32(q_);
            q_ = q_ + 4u;
            c.callAt(c.u32((c.u32(o) + 0x18u)), 0x326C00u, {I(o), I(0), I(0x4000), I(r)});
            r = r + (static_cast<uint32_t>(2) * 4u);
            i = add(i, 1);
        }
    }
    c.call(0x339FF8u, 0x326C2Cu, {I(sj0)}); // func_00339FF8
    t2 = static_cast<int32_t>(c.v0());
    c.put32(o1, (quotient((sub(c.s32((p + 0x1Cu)), t2)), 2)));
    t = (quotient(c.s32((p + 0x20u)), 2));
    u = c.s32((p + 0x38u));
    if (t < u)
    {
        u = t;
    }
    c.put32(o2, u);
    if (c.s32((p + 0x3Cu)) >= 0)
    {
        c.put32(o3, (sub(c.s32((p + 0x3Cu)), c.s32((p + 0x40u)))));
    }
    else
    {
        c.put32(o3, 0x1FFFFFFF);
    }
    c.tail(0x33CE80u, {I(c.s32((p + 0x4u)))}); // GetField_F_33CE80
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327230.c

// adxsjd_decexec_extra
template <class Env>
bool f327230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    sj = c.u32((hn + 0x4u));
    c.call(0x33CF58u, 0x327258u, {I(sj)}); // Obj33C8_GetField_18
    t1 = static_cast<int32_t>(c.v0());
    a = t1;
    c.call(0x33D2B8u, 0x327264u, {I(sj)}); // func_0033D2B8
    t2 = static_cast<int32_t>(c.v0());
    b = t2;
    c.call(0x33D2C0u, 0x327270u, {I(sj)}); // func_0033D2C0
    t3 = static_cast<int32_t>(c.v0());
    c_ = t3;
    n = (sub(a, c.s32((hn + 0x34u))));
    if (c_ < n)
    {
        n = c_;
    }
    c.put32((hn + 0x2Cu), (add(c.s32((hn + 0x2Cu)), n)));
    c.put32((hn + 0x30u), (add(c.s32((hn + 0x30u)), b)));
    c.put32((hn + 0x34u), (add(c.s32((hn + 0x34u)), n)));
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// adxsjd_decode_exec
template <class Env>
bool f3272C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    uint32_t s0{};
    int32_t val{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    s0 = c.u32((s1 + 0x4u));
    c.call(0x33D190u, 0x3272E0u, {I(s0)}); // func_0033D190
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x326CB8u, 0x3272F0u, {I(s1)}); // adxsjd_decexec_start
    }
    c.call(0x33D870u, 0x3272F8u, {I(s0)}); // ADXB_ExecHndl
    c.call(0x33D190u, 0x327300u, {I(s0)}); // func_0033D190
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 3)
    {
        c.call(0x327048u, 0x327314u, {I(s1)}); // adxsjd_decexec_end
    }
    val = static_cast<int32_t>(c.s16((s0 + 0x98u)));
    if ((((((val == 10) || (val == 20)) || (val == 11)) || (val == 12)) || (val == 15)))
    {
        c.tail(0x327230u, {I(s1)}); // adxsjd_decexec_extra
    }
done:
    return c.leave();
}

// ---- src/cod/00327418.c

// adxsjd_insert_proc
template <class Env>
bool f327418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    int32_t i{};
    int32_t n{};
    int32_t half{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    dec = static_cast<uint32_t>(c.arg(0));
    n = (mul(c.s32((dec + 0xA0u)), 2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((dec + 0x2u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.callAt(c.u32((c.u32(c.u32(((dec + static_cast<uint32_t>(i) * 4u) + 0xCu))) + 0x18u)), 0x32747Cu, {I(c.u32(((dec + static_cast<uint32_t>(i) * 4u) + 0xCu))), I(0), I(0x7FFFFFFF), I(sp)});
            n = (n < c.s32((sp + 0x4u)) ? n : c.s32((sp + 0x4u)));
            c.callAt(c.u32((c.u32(c.u32(((dec + static_cast<uint32_t>(i) * 4u) + 0xCu))) + 0x1Cu)), 0x3274A4u, {I(c.u32(((dec + static_cast<uint32_t>(i) * 4u) + 0xCu))), I(0), I(sp)});
        }
        i = add(i, 1);
    }
    half = (quotient(n, 2));
    n = (mul(half, 2));
    if (n > 0)
    {
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(c.s8((dec + 0x2u))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.callAt(c.u32((c.u32(c.u32(((dec + static_cast<uint32_t>(i) * 4u) + 0xCu))) + 0x18u)), 0x3274FCu, {I(c.u32(((dec + static_cast<uint32_t>(i) * 4u) + 0xCu))), I(0), I(n), I(sp)});
                c.call(0x3A52F0u, 0x32750Cu, {I(c.u32(sp)), I(0), I(static_cast<uint32_t>(n))}); // func_003A52F0
                c.callAt(c.u32((c.u32(c.u32(((dec + static_cast<uint32_t>(i) * 4u) + 0xCu))) + 0x20u)), 0x327528u, {I(c.u32(((dec + static_cast<uint32_t>(i) * 4u) + 0xCu))), I(1), I(sp)});
            }
            i = add(i, 1);
        }
        c.put32((dec + 0xA0u), sub(c.s32((dec + 0xA0u)), half));
    }
done:
    return c.leave();
}

// ---- src/cod/003276a8.c

// func_003276A8
template <class Env>
bool f3276A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8((0x3CF9F0u + static_cast<uint32_t>(i) * 172u))) == 1)
            {
                c.call(0x327370u, 0x3276E0u, {I((0x3CF9F0u + static_cast<uint32_t>(i) * 172u))}); // ADXSJD_ExecHndl
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/003270.c

// Obj3270_GetField_30
template <class Env>
bool f327708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x30u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3270_GetField_2C
template <class Env>
bool f327710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x2Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3270_SetField_34
template <class Env>
bool f327718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x34u), a1);
done:
    return c.leave();
}

// Obj3270_SetField_9C
template <class Env>
bool f327720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x9Cu), a1);
done:
    return c.leave();
}

// Obj3270_Tramp_0033D040_7728
template <class Env>
bool f327728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33D040u, {I(a0)}); // Forward33C548_33D040
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3270_SetField_48_4C
template <class Env>
bool f327748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x48u), a1);
    c.put32((a0 + 0x4Cu), a2);
done:
    return c.leave();
}

// Obj3270_SetField_3C
template <class Env>
bool f327758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x3Cu), a1);
done:
    return c.leave();
}

// Obj3270_SetField_40
template <class Env>
bool f327760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x40u), a1);
done:
    return c.leave();
}

// Obj3270_SetField_44
template <class Env>
bool f327768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x44u), a1);
done:
    return c.leave();
}

// Obj3270_GetVia4_Obj33C8_98_7770
template <class Env>
bool f327770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33CE88u, {I(c.u32((a0 + 0x4u)))}); // Obj33C8_GetShort_98
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3270_GetVia4_Obj33C8_14_7788
template <class Env>
bool f327788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33CE90u, {I(c.u32((a0 + 0x4u)))}); // Obj33C8_GetField_14
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3270_GetVia4_0033CE98_77A0
template <class Env>
bool f3277A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33CE98u, {I(c.u32((a0 + 0x4u)))}); // func_0033CE98
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3270_GetVia4_0033CEF0_77B8
template <class Env>
bool f3277B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33CEF0u, {I(c.u32((a0 + 0x4u)))}); // ADXB_GetOutBps
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3270_GetVia4_Obj33C8_10_77D0
template <class Env>
bool f3277D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33CF50u, {I(c.u32((a0 + 0x4u)))}); // Obj33C8_GetField_10
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj3270_GetVia4_Obj33C8_18_77E8
template <class Env>
bool f3277E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33CF58u, {I(c.u32((a0 + 0x4u)))}); // Obj33C8_GetField_18
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00280af0.c

// GetVia4_Obj33C8_GetShort_24_327800
template <class Env>
bool f327800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t slot{};
    int32_t result{};
    int32_t t1{};
    sj = static_cast<uint32_t>(c.arg(0));
    slot = sj;
    c.tail(0x33CF60u, {I(c.u32((slot + 0x4u)))}); // Obj33C8_GetShort_24
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// GetVia4_Obj33C8_GetField_28_7818_327818
template <class Env>
bool f327818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t slot{};
    int32_t result{};
    int32_t t1{};
    sj = static_cast<uint32_t>(c.arg(0));
    slot = sj;
    c.tail(0x33CF68u, {I(c.u32((slot + 0x4u)))}); // Obj33C8_GetField_28
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327830.c

// ADXSJD_GetLpStartOfst
template <class Env>
bool f327830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t slot{};
    int32_t result{};
    int32_t t1{};
    sj = static_cast<uint32_t>(c.arg(0));
    slot = sj;
    if (slot == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.tail(0x33CF70u, {I(c.u32((slot + 0x4u)))}); // Obj33C8_GetField_2C_OrZeroIfNull
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00280af0.c

// GetVia4_Obj33C8_GetField_30_7860_327860
template <class Env>
bool f327860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t slot{};
    int32_t result{};
    int32_t t1{};
    sj = static_cast<uint32_t>(c.arg(0));
    slot = sj;
    c.tail(0x33CF88u, {I(c.u32((slot + 0x4u)))}); // Obj33C8_GetField_30
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// GetVia4_Obj33C8_GetField_34_7878_327878
template <class Env>
bool f327878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t slot{};
    int32_t result{};
    int32_t t1{};
    sj = static_cast<uint32_t>(c.arg(0));
    slot = sj;
    c.tail(0x33CF90u, {I(c.u32((slot + 0x4u)))}); // Obj33C8_GetField_34
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327890.c

// ADXSJD_GetDefOutVol
template <class Env>
bool f327890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t result{};
    int16_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x33CF98u, 0x3278A8u, {I(c.u32((a0 + 0x4u)))}); // ADXB_GetAinfLen
    t1 = static_cast<int32_t>(c.v0());
    if (t1 <= 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((a0 + 0x1u))), 2))) < 2u)
    {
        c.call(0x33CFA0u, 0x3278CCu, {I(c.u32((a0 + 0x4u)))}); // ADXB_GetDefOutVol
        t2 = static_cast<int16_t>(c.v0());
        result = static_cast<int32_t>(t2);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003278e8.c

// ADXSJD_GetDefPan
template <class Env>
bool f3278E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t idx{};
    int32_t t1{};
    int32_t result{};
    int16_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    c.call(0x33CF98u, 0x327908u, {I(c.u32((a0 + 0x4u)))}); // ADXB_GetAinfLen
    t1 = static_cast<int32_t>(c.v0());
    if (t1 <= 0)
    {
        result = (-128);
        goto done;
    }
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((a0 + 0x1u))), 2))) < 2u)
    {
        c.call(0x33CFA8u, 0x327930u, {I(c.u32((a0 + 0x4u))), I(idx)}); // ADXB_GetDefPan
        t2 = static_cast<int16_t>(c.v0());
        result = static_cast<int32_t>(t2);
        goto done;
    }
    result = (-128);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00280af0.c

// GetVia4_Obj33C8_GetByte_D_327950
template <class Env>
bool f327950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t slot{};
    int32_t result{};
    int32_t t1{};
    sj = static_cast<uint32_t>(c.arg(0));
    slot = sj;
    c.tail(0x33CEE8u, {I(c.u32((slot + 0x4u)))}); // Obj33C8_GetByte_D
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327968.c

// func_00327968
template <class Env>
bool f327968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (a0 + 0x58u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00280af0.c

// Forward33CFB8_327970
template <class Env>
bool f327970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t slot{};
    sj = static_cast<uint32_t>(c.arg(0));
    slot = sj;
    c.tail(0x33CFB8u, {I(c.u32((slot + 0x4u)))}); // ADXB_TakeSnapshot
done:
    return c.leave();
}

// Forward33CFF8_327988
template <class Env>
bool f327988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t slot{};
    sj = static_cast<uint32_t>(c.arg(0));
    slot = sj;
    c.tail(0x33CFF8u, {I(c.u32((slot + 0x4u)))}); // ADXB_RestoreSnapshot
done:
    return c.leave();
}

// ---- src/cod/003279a0.c

// func_003279A0
template <class Env>
bool f3279A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0xA8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003279b8.c

// ADXSTM_Init
template <class Env>
bool f3279B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t count{};
    int32_t result{};
    count = (add(c.s32(0x3D04B0u), 1));
    c.put32(0x3D04B0u, count);
    if (count == 1)
    {
        c.call(0x3A52F0u, 0x3279F0u, {I(0x3D04D0u), I(0), I(0xF00u)}); // func_003A52F0
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// ADXSTM_Finish
template <class Env>
bool f327A00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t v0{};
    p = 0x3D04B0u;
    v0 = (sub(c.s32(p), 1));
    c.put32(p, v0);
    if (v0 != 0)
    {
        goto done;
    }
    c.tail(0x3A52F0u, {I(0x3D04D0u), I(0), I(0xF00u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00327a50.c

// ADXSTMF_SetupHandleMember
template <class Env>
bool f327A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t fd{};
    int32_t ofst{};
    int32_t size{};
    uint32_t sj{};
    int32_t nsct{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    stm = static_cast<uint32_t>(c.arg(0));
    fd = static_cast<uint32_t>(c.arg(1));
    ofst = static_cast<int32_t>(c.arg(2));
    size = static_cast<int32_t>(c.arg(3));
    sj = static_cast<uint32_t>(c.arg(4));
    c.call(0x329028u, 0x327A8Cu, {}); // Obj3290_Tramp_0033E678_9028
    c.put32((stm + 0x8u), fd);
    c.put32((stm + 0xCu), ofst);
    c.put32((stm + 0x4u), sj);
    c.put32((stm + 0x10u), size);
    c.put8((stm + 0x1u), 1);
    c.put8((stm + 0x2u), 0);
    c.put32((stm + 0x2Cu), 512);
    c.put32((stm + 0x5Cu), 0xFFFFFu);
    nsct = (quotient(size, 2048));
    nsct = add(nsct, static_cast<int32_t>((sub(size, (mul(nsct, 2048)))) > 0));
    c.put32((stm + 0x14u), nsct);
    c.put32((stm + 0x30u), nsct);
    c.put32((stm + 0x58u), 0);
    if (sj != 0x0u)
    {
        c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x327B04u, {I(sj), I(0)});
        t1 = static_cast<int32_t>(c.v0());
        n = t1;
        c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x327B1Cu, {I(sj), I(1)});
        t2 = static_cast<int32_t>(c.v0());
        n = add(n, t2);
        c.put32((stm + 0x40u), n);
        c.put32((stm + 0x18u), n);
        c.put32((stm + 0x1Cu), n);
    }
    c.put8(stm, 1);
    c.put8((stm + 0x44u), 0);
    c.tail(0x329040u, {}); // Obj3290_Tramp_0033E690_9040
done:
    return c.leave();
}

// ---- src/cod/00327b58.c

// ADXSTMF_CreateCvfsRt
template <class Env>
bool f327B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fd{};
    int32_t ofst{};
    int32_t size{};
    uint32_t sj{};
    int32_t i{};
    uint32_t e{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    fd = static_cast<uint32_t>(c.arg(0));
    ofst = static_cast<int32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    sj = static_cast<uint32_t>(c.arg(3));
    e = 0x0u;
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(0x3D04B8u))) break;
        {
            e = (0x3D04D0u + static_cast<uint32_t>((add(c.s32(0x3D04B4u), i))) * 96u);
            if (static_cast<int32_t>(c.s8(e)) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == c.s32(0x3D04B8u))
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x327A50u, 0x327C10u, {I(e), I(fd), I(ofst), I(size), I(sj)}); // ADXSTMF_SetupHandleMember
    c.put8((e + 0x3u), 1);
    result = e;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327c30.c

// ADXSTMF_CreateCvfs
template <class Env>
bool f327C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fd{};
    int32_t ofst{};
    int32_t size{};
    uint32_t sj{};
    int32_t i{};
    uint32_t e{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    fd = static_cast<uint32_t>(c.arg(0));
    ofst = static_cast<int32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    sj = static_cast<uint32_t>(c.arg(3));
    e = 0x0u;
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(0x3D04C0u))) break;
        {
            e = (0x3D04D0u + static_cast<uint32_t>((add(c.s32(0x3D04BCu), i))) * 96u);
            if (static_cast<int32_t>(c.s8(e)) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == c.s32(0x3D04C0u))
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x327A50u, 0x327CE8u, {I(e), I(fd), I(ofst), I(size), I(sj)}); // ADXSTMF_SetupHandleMember
    c.put8((e + 0x3u), 0);
    result = e;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323618.c

// func_00327D00
template <class Env>
bool f327D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x329070u, 0x327D1Cu, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x327D48u, 0x327D28u, {I(s0), I(s1)}); // adxstm_Create
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x327D30u, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327d48.c

// adxstm_Create
template <class Env>
bool f327D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    int32_t n{};
    uint32_t stm{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t result{};
    sj = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (n < 256)
    {
        c.call(0x327B58u, 0x327D70u, {I(0x0u), I(0), I(0), I(sj)}); // ADXSTMF_CreateCvfsRt
        t1 = static_cast<uint32_t>(c.v0());
        stm = t1;
    }
    else
    {
        c.call(0x327C30u, 0x327D80u, {I(0x0u), I(0), I(0), I(sj)}); // ADXSTMF_CreateCvfs
        t2 = static_cast<uint32_t>(c.v0());
        stm = t2;
    }
    result = stm;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXSTM_Destroy
template <class Env>
bool f327D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x329070u, 0x327DA4u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x327DC0u, 0x327DACu, {I(static_cast<int32_t>(stm))}); // adxstm_Destroy
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/002c54e8.c

// adxstm_Destroy
template <class Env>
bool f327DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        goto done;
    }
    c.call(0x328368u, 0x327DDCu, {}); // ADXSTM_Stop
    c.call(0x328018u, 0x327DE4u, {I(a0)}); // ADXSTM_ReleaseFile
    c.put8(a0, 0);
    c.tail(0x3A52F0u, {I(a0), I(0), I(0x60u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00327e18.c

// ADXSTM_BindFileNw
template <class Env>
bool f327E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t fname{};
    uint32_t dir{};
    int32_t ofst{};
    int32_t nsct{};
    stm = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    ofst = static_cast<int32_t>(c.arg(3));
    nsct = static_cast<int32_t>(c.arg(4));
    c.call(0x329070u, 0x327E4Cu, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x327E88u, 0x327E64u, {I(stm), I(fname), I(dir), I(ofst), I(nsct)}); // adxstm_BindFileNw
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- edits/327E88.c

// adxstm_BindFileNw
template <class Env>
bool f327E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t fname{};
    uint32_t dir{};
    int32_t ofst{};
    int32_t nsct{};
    uint32_t t1{};
    uint32_t t2{};
    stm = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    ofst = static_cast<int32_t>(c.arg(3));
    nsct = static_cast<int32_t>(c.arg(4));
    c.call(0x329028u, 0x327EBCu, {}); // Obj3290_Tramp_0033E678_9028
    c.put32((stm + 0xCu), ofst);
    c.put32((stm + 0x10u), (shl(nsct, 11)));
    c.put32((stm + 0x14u), nsct);
    t1 = km_served_name(c, ofst, fname);
    c.put32((stm + 0x50u), t1);
    t2 = km_served_dir(c, ofst, dir);
    c.put32((stm + 0x54u), t2);
    c.put8((stm + 0x45u), 1);
    c.tail(0x329040u, {}); // Obj3290_Tramp_0033E690_9040
done:
    return c.leave();
}

// ---- src/cod/00327f00.c

// ADXSTM_BindFile
template <class Env>
bool f327F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t fname{};
    uint32_t dir{};
    int32_t ofst{};
    int32_t nsct{};
    stm = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    ofst = static_cast<int32_t>(c.arg(3));
    nsct = static_cast<int32_t>(c.arg(4));
    c.call(0x329070u, 0x327F34u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x327F70u, 0x327F4Cu, {I(stm), I(fname), I(dir), I(ofst), I(nsct)}); // adxstm_BindFile
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00327f70.c

// adxstm_BindFile
template <class Env>
bool f327F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t fname{};
    uint32_t dir{};
    int32_t ofst{};
    int32_t nsct{};
    stm = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    ofst = static_cast<int32_t>(c.arg(3));
    nsct = static_cast<int32_t>(c.arg(4));
    c.call(0x327E18u, 0x327F84u, {I(stm), I(fname), I(dir), I(ofst), I(nsct)}); // ADXSTM_BindFileNw
    for (;;)
    {
        {
            c.call(0x33F590u, 0x327F90u, {}); // func_0033F590
        }
        if (!(static_cast<int32_t>(c.s8((stm + 0x45u))) != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00327e18.c

// ADXSTM_ReleaseFileNw
template <class Env>
bool f327FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x329070u, 0x327FBCu, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x327FD8u, 0x327FC4u, {I(stm)}); // adxstm_ReleaseFileNw
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00327f70.c

// adxstm_ReleaseFileNw
template <class Env>
bool f327FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int8_t v{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x3282D0u, 0x327FECu, {I(stm)}); // ADXSTM_StopNw
    c.call(0x329028u, 0x327FF4u, {}); // Obj3290_Tramp_0033E678_9028
    v = c.s8((stm + 0x49u));
    if (static_cast<int32_t>(v) == 1)
    {
        c.put8((stm + 0x46u), v);
    }
    c.put8((stm + 0x45u), 0);
    c.tail(0x329040u, {}); // Obj3290_Tramp_0033E690_9040
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXSTM_ReleaseFile
template <class Env>
bool f328018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x329070u, 0x32802Cu, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328048u, 0x328034u, {I(a0)}); // adxstm_ReleaseFile
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00328048.c

// adxstm_ReleaseFile
template <class Env>
bool f328048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    [[maybe_unused]] uint32_t once0{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x328368u, 0x32805Cu, {I(obj)}); // ADXSTM_Stop
    c.call(0x327FA8u, 0x328064u, {I(obj)}); // ADXSTM_ReleaseFileNw
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.s8((obj + 0x49u))) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x33F590u, 0x328078u, {}); // func_0033F590
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002b6310.c

// func_00328098
template <class Env>
bool f328098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x329070u, 0x3280ACu, {I(static_cast<int32_t>(stm))}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x3280D0u, 0x3280B4u, {I(stm)}); // func_003280D0
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x3280BCu, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003280d0.c

// func_003280D0
template <class Env>
bool f3280D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s8((a0 + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_003280D8
template <class Env>
bool f3280D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int32_t sct{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    stm = static_cast<uint32_t>(c.arg(0));
    sct = static_cast<int32_t>(c.arg(1));
    c.call(0x329070u, 0x3280F4u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328120u, 0x328100u, {I(stm), I(sct)}); // func_00328120
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x328108u, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328120.c

// func_00328120
template <class Env>
bool f328120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a1{};
    int32_t v{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v = c.s32((p + 0x14u));
    c.put32((p + 0x58u), a1);
    if (v < a1)
    {
        c.put32((p + 0x58u), v);
    }
    result = c.s32((p + 0x58u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00328140
template <class Env>
bool f328140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x329070u, 0x328154u, {I(a0)}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328178u, 0x32815Cu, {I(a0)}); // func_00328178
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x328164u, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// func_00328178
template <class Env>
bool f328178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0x8u)) == 0)
    {
        result = 0;
        goto done;
    }
    result = c.s32((p + 0x58u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328190.c

// adxstm_start_sub
template <class Env>
bool f328190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = c.s32((self + 0x14u));
    c.put32((self + 0x34u), 0);
    c.put32((self + 0x4Cu), 0);
    if (state == 0)
    {
        c.put8((self + 0x1u), 3);
    }
    else
    {
        c.put8((self + 0x1u), 2);
    }
    c.put8((self + 0x2u), 0);
    c.put32((self + 0x24u), 0);
    c.put32((self + 0x28u), 0);
    c.put8((self + 0x47u), 1);
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_003281C8
template <class Env>
bool f3281C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x329070u, 0x3281DCu, {I(static_cast<int32_t>(stm))}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328200u, 0x3281E4u, {I(stm)}); // adxstm_Start
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x3281ECu, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// adxstm_Start
template <class Env>
bool f328200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int32_t result{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x329028u, 0x328214u, {}); // Obj3290_Tramp_0033E678_9028
    c.call(0x328190u, 0x32821Cu, {I(stm)}); // adxstm_start_sub
    c.put32((stm + 0x5Cu), 0xFFFFFu);
    c.call(0x329040u, 0x32822Cu, {}); // Obj3290_Tramp_0033E690_9040
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323618.c

// func_00328240
template <class Env>
bool f328240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x329070u, 0x32825Cu, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328288u, 0x328268u, {I(s0), I(s1)}); // adxstm_Start2
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x328270u, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// adxstm_Start2
template <class Env>
bool f328288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x329028u, 0x3282A4u, {}); // Obj3290_Tramp_0033E678_9028
    c.call(0x328190u, 0x3282ACu, {I(static_cast<uint32_t>(a0))}); // adxstm_start_sub
    c.put32(static_cast<uint32_t>((add(a0, 92))), a1);
    c.call(0x329040u, 0x3282B4u, {}); // Obj3290_Tramp_0033E690_9040
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327e18.c

// ADXSTM_StopNw
template <class Env>
bool f3282D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x329070u, 0x3282E4u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328300u, 0x3282ECu, {I(stm)}); // adxstm_StopNw
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00328300.c

// adxstm_StopNw
template <class Env>
bool f328300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x329028u, 0x328314u, {}); // Obj3290_Tramp_0033E678_9028
    if (((static_cast<int32_t>(c.s8((stm + 0x1u))) == 2) && (static_cast<int32_t>(c.s8((stm + 0x2u))) == 1)))
    {
        c.put8((stm + 0x48u), 1);
        if (static_cast<int32_t>(c.s8((stm + 0x47u))) == 1)
        {
            c.put8((stm + 0x47u), 0);
        }
    }
    else
    {
        c.put8((stm + 0x1u), 1);
    }
    c.tail(0x329040u, {}); // Obj3290_Tramp_0033E690_9040
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXSTM_Stop
template <class Env>
bool f328368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x329070u, 0x32837Cu, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328398u, 0x328384u, {I(a0)}); // adxstm_Stop
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00322c18.c

// adxstm_Stop
template <class Env>
bool f328398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3282D0u, 0x3283B4u, {I(a0)}); // ADXSTM_StopNw
    for (;;)
    {
        {
            c.call(0x33F590u, 0x3283C0u, {}); // func_0033F590
        }
        if (!((static_cast<int32_t>(c.s8((a0 + 0x1u))) != 1) || (c.s32((a0 + 0x24u)) != 0))) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00327e18.c

// ADXSTM_EntryEosFunc
template <class Env>
bool f3283E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t fn{};
    uint32_t obj{};
    stm = static_cast<uint32_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    obj = static_cast<uint32_t>(c.arg(2));
    c.call(0x329070u, 0x32840Cu, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328438u, 0x32841Cu, {I(stm), I(fn), I(obj)}); // func_00328438
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/002af638.c

// func_00328438
template <class Env>
bool f328438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x38u), a1);
    c.put32((a0 + 0x3Cu), a2);
done:
    return c.leave();
}

// ---- src/cod/002b5e50.c

// ADXSTM_SetEos
template <class Env>
bool f328448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int32_t sct{};
    stm = static_cast<uint32_t>(c.arg(0));
    sct = static_cast<int32_t>(c.arg(1));
    c.call(0x329070u, 0x328464u, {I(stm)}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328488u, 0x328470u, {I(stm), I(sct)}); // func_00328488
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// func_00328488
template <class Env>
bool f328488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int32_t sct{};
    stm = static_cast<uint32_t>(c.arg(0));
    sct = static_cast<int32_t>(c.arg(1));
    if (sct >= 0)
    {
        c.put32((stm + 0x30u), sct);
    }
    else
    {
        c.put32((stm + 0x30u), c.s32((stm + 0x14u)));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_PostInc_D_003D04CC_3284A0
template <class Env>
bool f3284A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    t1 = add(c.s32(0x3D04CCu), 1);
    c.put32(0x3D04CCu, t1);
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003284b8.c

// adxstmf_stat_exec
template <class Env>
bool f3284B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t sj{};
    int32_t fstat{};
    int32_t nsct{};
    int32_t r{};
    int32_t t1{};
    int32_t nbytes{};
    int32_t endSct{};
    int32_t t2{};
    int32_t rem{};
    int32_t t3{};
    int32_t t4{};
    stm = static_cast<uint32_t>(c.arg(0));
    sj = c.u32((stm + 0x4u));
    c.call(0x330CF0u, 0x3284E4u, {I(c.u32((stm + 0x8u)))}); // cvFsGetStat
    t1 = static_cast<int32_t>(c.v0());
    fstat = t1;
    c.call(0x329028u, 0x3284ECu, {}); // Obj3290_Tramp_0033E678_9028
    if (static_cast<int32_t>(c.s8((stm + 0x2u))) == 1)
    {
        if (fstat == 1)
        {
            c.put8((stm + 0x2u), 0);
            c.call(0x329040u, 0x328510u, {}); // Obj3290_Tramp_0033E690_9040
            nbytes = (shl(c.s32((stm + 0x20u)), 11));
            c.call(0x33ACA0u, 0x328530u, {I((stm + 0x24u)), I(nbytes), I(sp), I((sp + 0x10u))}); // SJ_SplitChunk
            c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x328548u, {I(sj), I(1), I(sp)});
            c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x328560u, {I(sj), I(0), I((sp + 0x10u))});
            c.put32((stm + 0x58u), add(c.s32((stm + 0x58u)), c.s32((stm + 0x20u))));
            c.put32((stm + 0x34u), c.u32((stm + 0x34u)) + static_cast<uint32_t>(nbytes));
            c.put32((stm + 0x24u), 0x0u);
            c.put32((stm + 0x28u), 0);
            endSct = c.s32((stm + 0x14u));
            if (((c.s32((stm + 0x58u)) == c.s32((stm + 0x30u))) && (c.u32((stm + 0x38u)) != 0x0u)))
            {
                c.callAt(c.u32((stm + 0x38u)), 0x3285A4u, {I(c.u32((stm + 0x3Cu)))});
            }
            if (c.s32((stm + 0x58u)) >= endSct)
            {
                c.put8((stm + 0x1u), 3);
            }
            else
            {
                if ((((c.u32((stm + 0x34u)) >> 11) >= c.u32((stm + 0x5Cu))) && (c.u32((stm + 0x5Cu)) <= 0xFFFFEu)))
                {
                    c.put8((stm + 0x1u), 3);
                }
            }
            c.put32((stm + 0x4Cu), 0);
        }
        else
        {
            if (fstat == 3)
            {
                c.put8((stm + 0x2u), 0);
                c.call(0x329040u, 0x328604u, {}); // Obj3290_Tramp_0033E690_9040
                c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x32861Cu, {I(sj), I(0), I((stm + 0x24u))});
                c.put32((stm + 0x24u), 0x0u);
                c.put32((stm + 0x28u), 0);
                if (((c.s32(0x3D04C8u) >= 0) && (c.s32((stm + 0x4Cu)) >= c.s32(0x3D04C8u))))
                {
                    c.put8((stm + 0x1u), 4);
                }
                else
                {
                    if (c.s32((stm + 0x4Cu)) <= 0x7FFFFFFE)
                    {
                        c.put32((stm + 0x4Cu), add(c.s32((stm + 0x4Cu)), 1));
                    }
                }
            }
            else
            {
                c.call(0x329040u, 0x328678u, {}); // Obj3290_Tramp_0033E690_9040
            }
        }
    }
    if (static_cast<int32_t>(c.s8((stm + 0x1u))) == 4)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((stm + 0x2u))) != 0)
    {
        goto done;
    }
    c.put32((stm + 0x24u), 0x0u);
    c.put8((stm + 0x2u), 1);
    c.put32((stm + 0x28u), 0);
    c.call(0x329040u, 0x3286ACu, {}); // Obj3290_Tramp_0033E690_9040
    if (((static_cast<int32_t>(c.s8((stm + 0x44u))) != 1) && (static_cast<int32_t>(c.s8((stm + 0x48u))) != 1)))
    {
        if (c.s32((stm + 0x14u)) == 0)
        {
            c.put8((stm + 0x1u), 3);
            c.put32((stm + 0x20u), 0);
            c.put8((stm + 0x2u), 0);
            goto done;
        }
        if (((sj == 0x0u) || (c.u32(sj) == 0x0u)))
        {
            c.put8((stm + 0x2u), 0);
            c.call(0x3284A0u, 0x3286FCu, {}); // Obj0000_PostInc_D_003D04CC_3284A0
            goto done;
        }
        c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x328714u, {I(sj), I(0)});
        t2 = static_cast<int32_t>(c.v0());
        if ((sub(c.s32((stm + 0x40u)), t2)) >= c.s32((stm + 0x1Cu)))
        {
            c.put8((stm + 0x2u), 0);
            goto done;
        }
    }
    else
    {
        c.put8((stm + 0x2u), 0);
        goto done;
    }
    c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x328750u, {I(sj), I(0), I(c.s32((stm + 0x18u))), I((sp + 0x10u))});
    nsct = (quotient(c.s32((sp + 0x14u)), 2048));
    if (nsct >= (sub(c.s32((stm + 0x30u)), c.s32((stm + 0x58u)))))
    {
        nsct = (sub(c.s32((stm + 0x30u)), c.s32((stm + 0x58u))));
    }
    if (nsct >= (sub(c.s32((stm + 0x14u)), c.s32((stm + 0x58u)))))
    {
        nsct = (sub(c.s32((stm + 0x14u)), c.s32((stm + 0x58u))));
    }
    if (nsct >= c.s32((stm + 0x2Cu)))
    {
        nsct = c.s32((stm + 0x2Cu));
    }
    c.call(0x330BB0u, 0x3287A8u, {I(c.u32((stm + 0x8u))), I((add(c.s32((stm + 0xCu)), c.s32((stm + 0x58u))))), I(0)}); // func_00330BB0
    if (c.s32(0x3D1400u) == 1)
    {
        c.put32(0x3D8498u, 1);
        if (static_cast<int32_t>(c.s8((stm + 0x3u))) == 1)
        {
            c.put8(0x3D849Cu, 0);
        }
        else
        {
            c.put8(0x3D849Cu, 1);
        }
    }
    if (c.u32((stm + 0x5Cu)) != 0xFFFFFu)
    {
        rem = (sub(static_cast<int32_t>(c.u32((stm + 0x5Cu))), (quotient(static_cast<int32_t>(c.u32((stm + 0x34u))), 2048))));
        if (nsct >= rem)
        {
            nsct = rem;
        }
    }
    c.call(0x330C18u, 0x328820u, {I(c.u32((stm + 0x8u))), I(nsct), I(c.u32((sp + 0x10u)))}); // func_00330C18
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    c.put32((stm + 0x24u), c.u32((sp + 0x10u)));
    c.put32((stm + 0x28u), c.s32((sp + 0x14u)));
    c.put32((stm + 0x20u), r);
    if (r <= 0)
    {
        c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x328854u, {I(sj), I(0), I((stm + 0x24u))});
        c.put32((stm + 0x24u), 0x0u);
        c.put32((stm + 0x28u), 0);
        c.put8((stm + 0x2u), 0);
        c.call(0x330CF0u, 0x328868u, {I(c.u32((stm + 0x8u)))}); // cvFsGetStat
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == 3)
        {
            if (((c.s32(0x3D04C8u) >= 0) && (c.s32((stm + 0x4Cu)) >= c.s32(0x3D04C8u))))
            {
                c.put8((stm + 0x1u), 4);
            }
            else
            {
                if (c.s32((stm + 0x4Cu)) <= 0x7FFFFFFE)
                {
                    c.put32((stm + 0x4Cu), add(c.s32((stm + 0x4Cu)), 1));
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003288e0.c

// func_003288E0
template <class Env>
bool f3288E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int32_t nsct{};
    int32_t size{};
    uint32_t fd{};
    uint32_t fd_2{};
    uint32_t t1{};
    int32_t ofst{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t fd_3{};
    stm = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((stm + 0x2u))) == 0)
    {
        if (static_cast<int32_t>(c.s8((stm + 0x48u))) == 1)
        {
            c.put8((stm + 0x48u), 0);
            if (static_cast<int32_t>(c.s8((stm + 0x47u))) == 0)
            {
                c.put8((stm + 0x1u), 1);
            }
        }
        if (static_cast<int32_t>(c.s8((stm + 0x46u))) == 1)
        {
            fd = c.u32((stm + 0x8u));
            if (fd != 0x0u)
            {
                c.put32((stm + 0x8u), 0x0u);
                c.call(0x330AD0u, 0x328948u, {I(fd)}); // cvFsClose
            }
            c.call(0x329028u, 0x328950u, {}); // Obj3290_Tramp_0033E678_9028
            c.put8((stm + 0x46u), 0);
            c.put8((stm + 0x49u), 0);
            c.call(0x329040u, 0x32895Cu, {}); // Obj3290_Tramp_0033E690_9040
        }
        c.call(0x329028u, 0x328964u, {}); // Obj3290_Tramp_0033E678_9028
        nsct = 0;
        if (static_cast<int32_t>(c.s8((stm + 0x45u))) == 1)
        {
            if (static_cast<int32_t>(c.s8((stm + 0x49u))) == 0)
            {
                c.put8((stm + 0x49u), 1);
                c.call(0x329040u, 0x32898Cu, {}); // Obj3290_Tramp_0033E690_9040
                nsct = 1;
                if (c.u32((stm + 0x8u)) == 0x0u)
                {
                    c.call(0x330780u, 0x3289A8u, {I(c.u32((stm + 0x50u))), I(static_cast<int32_t>(c.u32((stm + 0x54u)))), I(0)}); // cvFsOpen
                    t1 = static_cast<uint32_t>(c.v0());
                    fd_2 = t1;
                    c.put32((stm + 0x8u), fd_2);
                    if (fd_2 == 0x0u)
                    {
                        c.call(0x33F1A8u, 0x3289C0u, {I(0x451ED0u), I(c.u32((stm + 0x50u)))}); // func_0033F1A8
                        c.put8((stm + 0x1u), 4);
                        c.put8((stm + 0x49u), 0);
                        c.put8((stm + 0x45u), 0);
                        goto done;
                    }
                }
            }
            if (static_cast<int32_t>(c.s8((stm + 0x49u))) == 1)
            {
                if (nsct == 0)
                {
                    c.call(0x329040u, 0x328A00u, {}); // Obj3290_Tramp_0033E690_9040
                }
                if (((static_cast<int32_t>(c.s8((stm + 0x45u))) == 1) && (static_cast<int32_t>(c.s8((stm + 0x46u))) == 1)))
                {
                    goto done;
                }
                c.call(0x330BB0u, 0x328A2Cu, {I(c.u32((stm + 0x8u))), I(0), I(2)}); // func_00330BB0
                c.call(0x330B48u, 0x328A34u, {I(c.u32((stm + 0x8u)))}); // func_00330B48
                t2 = static_cast<int32_t>(c.v0());
                nsct = t2;
                size = (shl(nsct, 11));
                if (c.u32((stm + 0x54u)) == 0x0u)
                {
                    c.call(0x330D58u, 0x328A4Cu, {I(c.u32((stm + 0x50u)))}); // cvFsGetFileSize
                    t3 = static_cast<int32_t>(c.v0());
                    size = t3;
                }
                c.call(0x330BB0u, 0x328A60u, {I(c.u32((stm + 0x8u))), I(0), I(0)}); // func_00330BB0
                if (c.s32((stm + 0x10u)) == 0x7FFFF800)
                {
                    c.put32((stm + 0x10u), size);
                    c.put32((stm + 0x14u), nsct);
                }
                ofst = c.s32((stm + 0xCu));
                if (nsct < ofst)
                {
                    c.put32((stm + 0xCu), nsct);
                    ofst = nsct;
                }
                if (nsct < (add(c.s32((stm + 0x14u)), ofst)))
                {
                    c.put32((stm + 0x14u), (sub(nsct, ofst)));
                    c.put32((stm + 0x10u), (shl((sub(nsct, ofst)), 11)));
                }
                c.call(0x3280D8u, 0x328AC0u, {I(stm), I(0)}); // func_003280D8
                c.put8((stm + 0x45u), 0);
                c.call(0x330CF0u, 0x328ACCu, {I(c.u32((stm + 0x8u)))}); // cvFsGetStat
                t4 = static_cast<int32_t>(c.v0());
                if (t4 == 3)
                {
                    c.call(0x33F1A8u, 0x328AE8u, {I(0x451F00u), I(c.u32((stm + 0x50u)))}); // func_0033F1A8
                    fd_3 = c.u32((stm + 0x8u));
                    if (fd_3 != 0x0u)
                    {
                        c.put32((stm + 0x8u), 0x0u);
                        c.call(0x330AD0u, 0x328AFCu, {I(fd_3)}); // cvFsClose
                    }
                    c.put8((stm + 0x49u), 0);
                    c.put8((stm + 0x1u), 4);
                    c.put8((stm + 0x45u), 0);
                    goto done;
                }
            }
        }
        else
        {
            c.call(0x329040u, 0x328B18u, {}); // Obj3290_Tramp_0033E690_9040
        }
        if (static_cast<int32_t>(c.s8((stm + 0x47u))) == 1)
        {
            c.put8((stm + 0x47u), 0);
        }
    }
    if ((((static_cast<int32_t>(c.s8((stm + 0x1u))) != 2) || (static_cast<int32_t>(c.s8((stm + 0x49u))) != 1)) || (static_cast<int32_t>(c.s8((stm + 0x45u))) != 0)))
    {
        goto done;
    }
    c.tail(0x3284B8u, {I(stm)}); // adxstmf_stat_exec
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXSTM_ExecServer
template <class Env>
bool f328B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x329070u, 0x328B98u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328BB0u, 0x328BA0u, {}); // adxstm_ExecServer
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00328bb0.c

// adxstm_ExecServer
template <class Env>
bool f328BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    int32_t inuse{};
    uint32_t ent{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    c.call(0x329058u, 0x328BD4u, {I(0x3D04C4u)}); // Obj3290_Tramp_0033BF18_9058
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        inuse = 1;
        ent = 0x3D04D0u;
        i = 39;
        once0 = 0u;
        for (;;)
        {
            if (!(i >= 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.s8(ent)) == inuse)
                {
                    c.call(0x3288E0u, 0x328BFCu, {I(ent)}); // func_003288E0
                }
                ent = ent + 96u;
            }
            i = sub(i, 1);
        }
        c.put32(0x3D04C4u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// _InitSys
template <class Env>
bool f328C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x329070u, 0x328C40u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328C58u, 0x328C48u, {}); // Forward330C88_328C58
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// Forward330C88_328C58
template <class Env>
bool f328C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x330C88u, {}); // cvFsExecServer
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328c70.c

// func_00328C70
template <class Env>
bool f328C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002c54e8.c

// func_00328C80
template <class Env>
bool f328C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    int32_t a{};
    int32_t b{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    stm = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c.call(0x329070u, 0x328CA4u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328CD8u, 0x328CB4u, {I(stm), I(a), I(b)}); // func_00328CD8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x328CBCu, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328cd8.c

// func_00328CD8
template <class Env>
bool f328CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x1Cu), a1);
    c.put32((a0 + 0x18u), a2);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323618.c

// func_00328CE8
template <class Env>
bool f328CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x329070u, 0x328D04u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328D30u, 0x328D10u, {I(s0), I(s1)}); // func_00328D30
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x328D18u, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002af638.c

// func_00328D30
template <class Env>
bool f328D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x2Cu), a1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00328D40
template <class Env>
bool f328D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x329070u, 0x328D54u, {I(a0)}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328D78u, 0x328D5Cu, {I(a0)}); // func_00328D78
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x328D64u, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328d78.c

// func_00328D78
template <class Env>
bool f328D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00328D80
template <class Env>
bool f328D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x329070u, 0x328D94u, {I(a0)}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328DB8u, 0x328D9Cu, {I(a0)}); // func_00328DB8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x328DA4u, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328db8.c

// func_00328DB8
template <class Env>
bool f328DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x14u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328dd8.c

// ADXSTM_SetPause
template <class Env>
bool f328DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x329070u, 0x328DF4u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328E18u, 0x328E00u, {I(obj), I(a1)}); // func_00328E18
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00328e18.c

// func_00328E18
template <class Env>
bool f328E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x44u), static_cast<int8_t>(a1));
done:
    return c.leave();
}

// ---- src/cod/00328e38.c

// ADXSTM_SetSj_328E38
template <class Env>
bool f328E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x329070u, 0x328E54u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328E78u, 0x328E60u, {I(obj), I(a1)}); // adxstm_SetSj
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00327230.c

// adxstm_SetSj
template <class Env>
bool f328E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t sj{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    stm = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    c.put32((stm + 0x4u), sj);
    c.call(0x329028u, 0x328E9Cu, {}); // Obj3290_Tramp_0033E678_9028
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x328EB0u, {I(sj), I(0)});
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x328EC8u, {I(sj), I(1)});
    t2 = static_cast<int32_t>(c.v0());
    n = (add(n, t2));
    c.put32((stm + 0x40u), n);
    c.call(0x329040u, 0x328ED4u, {}); // Obj3290_Tramp_0033E690_9040
    c.put32((stm + 0x18u), c.s32((stm + 0x40u)));
    c.put32((stm + 0x1Cu), c.s32((stm + 0x40u)));
done:
    return c.leave();
}

// ---- src/cod/00328f30.c

// func_00328F30
template <class Env>
bool f328F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x329070u, 0x328F44u, {I(a0)}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328F68u, 0x328F4Cu, {I(a0)}); // func_00328F68
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x329088u, 0x328F54u, {}); // Obj3290_Tramp_0033E6B0_9088
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328f68.c

// func_00328F68
template <class Env>
bool f328F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s8((a0 + 0x2u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXSTM_OpenCvfs
template <class Env>
bool f328F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x329070u, 0x328F84u, {}); // Obj3290_Tramp_0033E6A8_9070
    c.call(0x328FA0u, 0x328F8Cu, {I(a0)}); // adxstm_OpenCvfs
    c.tail(0x329088u, {}); // Obj3290_Tramp_0033E6B0_9088
done:
    return c.leave();
}

// ---- src/cod/00328fa0.c

// adxstm_OpenCvfs
template <class Env>
bool f328FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x50u)) == 0)
    {
        goto done;
    }
    if (c.s32((a0 + 0x8u)) != 0)
    {
        goto done;
    }
    c.put8((a0 + 0x45u), 1);
    for (;;)
    {
        {
            c.call(0x329058u, 0x328FF0u, {I(0x3D04C4u)}); // Obj3290_Tramp_0033BF18_9058
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                c.call(0x3288E0u, 0x329000u, {I(a0)}); // func_003288E0
                c.put32(0x3D04C4u, 0);
            }
        }
        if (!(static_cast<int32_t>(c.s8((a0 + 0x45u))) != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/003290.c

// Obj3290_Tramp_0033E678_9028
template <class Env>
bool f329028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33E678u, {}); // Forward33B658_33E678
done:
    return c.leave();
}

// Obj3290_Tramp_0033E690_9040
template <class Env>
bool f329040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33E690u, {}); // Forward33B670_33E690
done:
    return c.leave();
}

// Obj3290_Tramp_0033BF18_9058
template <class Env>
bool f329058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33BF18u, {}); // SVM_TestAndSet
done:
    return c.leave();
}

// Obj3290_Tramp_0033E6A8_9070
template <class Env>
bool f329070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33E6A8u, {}); // NoOp_33E6A8
done:
    return c.leave();
}

// Obj3290_Tramp_0033E6B0_9088
template <class Env>
bool f329088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// Obj3290_TrampViaA1_0033F130_90A0
template <class Env>
bool f3290A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.tail(0x33F130u, {I(a1)}); // func_0033F130
done:
    return c.leave();
}

// ---- src/cod/003291b8.c

// ADXPS2_LoadFcacheDvd
template <class Env>
bool f3291B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    ret = 0;
    if (p != 0x0u)
    {
        c.call(0x333CE0u, 0x3291E4u, {I(c.s32(p)), I(c.s32((p + 0x8u))), I(c.s32((p + 0xCu))), I(c.s32((p + 0x4u)))}); // dvCiLoadFcache
        t1 = static_cast<int32_t>(c.v0());
        ret = t1;
    }
    else
    {
        c.call(0x333CE0u, 0x329200u, {I(static_cast<int32_t>(p)), I(0), I(0), I(0)}); // dvCiLoadFcache
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003290.c

// Obj3290_SetGlobal_D003D1400
template <class Env>
bool f329260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3D1400u, a0);
done:
    return c.leave();
}

// Obj3290_Tramp_003313F0_9278
template <class Env>
bool f329278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3313F0u, {}); // Obj0000_Set_D_003D8488_3313F0
done:
    return c.leave();
}

// Obj3290_Tramp_003313E0_9298
template <class Env>
bool f329298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3313E0u, {}); // GetD003D848C_3313E0
done:
    return c.leave();
}

// ---- src/cod/003292c0.c

// Forward33F130_3292C0
template <class Env>
bool f3292C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x33F130u, {I(a1)}); // func_0033F130
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003292d8.c

// ADX_InitHandlers
template <class Env>
bool f3292D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cfg{};
    cfg = static_cast<uint32_t>(c.arg(0));
    c.call(0x330E70u, 0x329300u, {I(0x3292C0u), I(0)}); // func_00330E70
    c.call(0x330318u, 0x329318u, {I(0x451F50u), I(0x336318u), I(0)}); // cvFsAddDev
    c.call(0x330E70u, 0x329328u, {I(0x3292C0u), I(0)}); // func_00330E70
    c.call(0x330318u, 0x329340u, {I(0x451F58u), I(0x333FA0u), I(0)}); // cvFsAddDev
    c.call(0x330580u, 0x329348u, {I(0x451F58u)}); // cvFsSetDefDev
    if (cfg != 0x0u)
    {
        c.call(0x335218u, 0x329358u, {I(c.s32((cfg + 0x4u)))}); // htCiSetOpenMode
        c.call(0x335248u, 0x329360u, {I(c.s32(cfg))}); // htCiSetRootDir
        if (c.s32((cfg + 0x8u)) == 0)
        {
            c.call(0x333F60u, 0x329374u, {I(0)}); // Forward331C98_333F60
        }
        else
        {
            c.call(0x333F60u, 0x329388u, {I(1)}); // Forward331C98_333F60
        }
        if (c.s32((cfg + 0xCu)) == 0)
        {
            c.tail(0x333F80u, {I(0)}); // Forward331CE0_333F80
            goto done;
        }
        c.tail(0x333F80u, {I(1)}); // Forward331CE0_333F80
        goto done;
    }
    c.call(0x335218u, 0x3293C8u, {I(0)}); // htCiSetOpenMode
    c.call(0x335248u, 0x3293D0u, {I(0)}); // htCiSetRootDir
    c.call(0x333F60u, 0x3293D8u, {I(0)}); // Forward331C98_333F60
    c.tail(0x333F80u, {I(0)}); // Forward331CE0_333F80
done:
    return c.leave();
}

// ---- src/cod/003290.c

// ADXT_Create
template <class Env>
bool f329438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t maxnch{};
    uint32_t work{};
    int32_t size{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    maxnch = static_cast<int32_t>(c.arg(0));
    work = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.call(0x33E6A8u, 0x32945Cu, {}); // NoOp_33E6A8
    c.call(0x329490u, 0x32946Cu, {I(maxnch), I(work), I(size)}); // adxt_Create
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x329474u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00329490.c

// adxt_Create
template <class Env>
bool f329490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t maxnch{};
    uint32_t work{};
    int32_t worksize{};
    uint32_t adxt{};
    int32_t no{};
    int32_t i{};
    uint32_t wk64{};
    int32_t wk64size{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    [[maybe_unused]] uint32_t once2{};
    maxnch = static_cast<int32_t>(c.arg(0));
    work = static_cast<uint32_t>(c.arg(1));
    worksize = static_cast<int32_t>(c.arg(2));
    wk64 = ((work + 0x3Fu) & 0xFFFFFFC0u);
    wk64size = (sub(worksize, static_cast<int32_t>(wk64 - work)));
    if ((((maxnch < 0) || (work == 0x0u)) || (worksize < 0)))
    {
        c.call(0x33F130u, 0x329530u, {I(0x451FB8u)}); // func_0033F130
        result = 0x0u;
        goto done;
    }
    no = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(no < 16)) break;
        {
            if (static_cast<int32_t>(c.s8((0x3C7420u + static_cast<uint32_t>(no) * 200u))) == 0)
            {
                break;
            }
        }
        no = add(no, 1);
        c.loop();
    }
    if (no == 16)
    {
        c.call(0x33F130u, 0x329530u, {I(0x451FE0u)}); // func_0033F130
        result = 0x0u;
        goto done;
    }
    adxt = (0x3C7420u + static_cast<uint32_t>(no) * 200u);
    c.call(0x3A52F0u, 0x329564u, {I(adxt), I(0), I(0xC8u)}); // func_003A52F0
    c.put8((adxt + 0x3u), static_cast<int8_t>(maxnch));
    c.put32((adxt + 0x24u), (mul((quotient((sub((sub(wk64size, (mul((mul(maxnch, 0x2060)), 2)))), 292)), 2048)), 2048)));
    c.put32((adxt + 0x20u), (wk64 + static_cast<uint32_t>((mul((mul(maxnch, 0x2060)), 2)))));
    c.put32((adxt + 0x2Cu), wk64);
    c.put32((adxt + 0x30u), 0x2000);
    c.put32((adxt + 0x28u), 36);
    c.put32((adxt + 0x34u), 0x2060);
    c.put32((adxt + 0xB0u), (c.u32((adxt + 0x20u)) + static_cast<uint32_t>((add(c.s32((adxt + 0x24u)), c.s32((adxt + 0x28u)))))));
    c.put32((adxt + 0x14u), 0x0u);
    c.call(0x3395A0u, 0x3295E0u, {I(static_cast<int32_t>(c.u32((adxt + 0x20u)))), I(c.s32((adxt + 0x24u))), I(36)}); // func_003395A0
    t1 = static_cast<int32_t>(c.v0());
    c.put32((adxt + 0x10u), static_cast<uint32_t>(t1));
    if (c.u32((adxt + 0x10u)) == 0x0u)
    {
        c.call(0x3298F0u, 0x329698u, {I(adxt)}); // adxt_Destroy
        result = 0x0u;
        goto done;
    }
    c.call(0x327D00u, 0x3295F4u, {I(static_cast<int32_t>(c.u32((adxt + 0x10u)))), I(0)}); // func_00327D00
    t2 = static_cast<int32_t>(c.v0());
    c.put32((adxt + 0x8u), static_cast<uint32_t>(t2));
    if (c.u32((adxt + 0x8u)) == 0x0u)
    {
        c.call(0x3298F0u, 0x329698u, {I(adxt)}); // adxt_Destroy
        result = 0x0u;
        goto done;
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < maxnch)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x3395A0u, 0x329638u, {I(static_cast<int32_t>((c.u32((adxt + 0x2Cu)) + static_cast<uint32_t>((mul(c.s32((adxt + 0x34u)), i))) * 2u))), I((mul(c.s32((adxt + 0x30u)), 2))), I((mul((sub(c.s32((adxt + 0x34u)), c.s32((adxt + 0x30u)))), 2)))}); // func_003395A0
            t3 = static_cast<int32_t>(c.v0());
            c.put32(((adxt + static_cast<uint32_t>(i) * 4u) + 0x18u), static_cast<uint32_t>(t3));
            if (c.u32(((adxt + static_cast<uint32_t>(i) * 4u) + 0x18u)) == 0x0u)
            {
                c.call(0x3298F0u, 0x329698u, {I(adxt)}); // adxt_Destroy
                result = 0x0u;
                goto done;
            }
        }
        i = add(i, 1);
    }
    c.call(0x3265A8u, 0x329664u, {I(c.u32((adxt + 0x10u))), I(maxnch), I((adxt + 0x18u))}); // AdxSjd_create
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((adxt + 0x4u), t4);
    if (c.u32((adxt + 0x4u)) == 0x0u)
    {
        c.call(0x3298F0u, 0x329698u, {I(adxt)}); // adxt_Destroy
        result = 0x0u;
        goto done;
    }
    c.call(0x3262C0u, 0x329678u, {I((adxt + 0x18u)), I(maxnch)}); // Obj3260_Tramp_00337DE0_D2C0
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((adxt + 0xCu), t5);
    if (c.u32((adxt + 0xCu)) == 0x0u)
    {
        c.call(0x3298F0u, 0x329698u, {I(adxt)}); // adxt_Destroy
        result = 0x0u;
        goto done;
    }
    c.call(0x3353C0u, 0x329688u, {I(static_cast<int32_t>(c.u32((adxt + 0x10u))))}); // func_003353C0
    t6 = static_cast<int32_t>(c.v0());
    c.put32((adxt + 0x94u), static_cast<uint32_t>(t6));
    if (c.u32((adxt + 0x94u)) == 0x0u)
    {
        c.call(0x3298F0u, 0x329698u, {I(adxt)}); // adxt_Destroy
        result = 0x0u;
        goto done;
    }
    c.call(0x335580u, 0x3296ACu, {I(c.u32((adxt + 0x94u))), I(c.u32((adxt + 0x8u)))}); // func_00335580
    c.call(0x33E678u, 0x3296B4u, {}); // Forward33B658_33E678
    c.put16((adxt + 0x3Cu), static_cast<int16_t>((quotient(c.s32((adxt + 0x24u)), 2048))));
    c.put32((adxt + 0x38u), c.s32(0x3D1410u));
    c.put16((adxt + 0x40u), 0);
    c.put16((adxt + 0x3Eu), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((adxt + 0x3Cu)))), 0.85f)))));
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < maxnch)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put16(((adxt + static_cast<uint32_t>(i) * 2u) + 0x42u), (-128));
        }
        i = add(i, 1);
    }
    c.put16((adxt + 0x46u), 0);
    c.put8((adxt + 0x6Cu), 1);
    c.put32((adxt + 0x54u), 0);
    c.put32((adxt + 0x58u), 0);
    c.put32((adxt + 0x5Cu), 0);
    c.put16((adxt + 0x60u), 0);
    c.put32((adxt + 0x64u), 0);
    c.put16((adxt + 0x68u), 0);
    c.put16((adxt + 0x6Au), 0);
    c.put8((adxt + 0x6Du), 1);
    c.put8((adxt + 0x72u), 0);
    c.put32((adxt + 0x88u), 0);
    c.call(0x32B6A0u, 0x329774u, {I(adxt), I(0)}); // adxt_SetLnkSw
    c.call(0x32AB20u, 0x329780u, {I(adxt), I(1)}); // func_0032AB20
    c.put8(adxt, 1);
    c.call(0x33E690u, 0x329788u, {}); // Forward33B670_33E690
    result = adxt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003290.c

// ADXT_Create3D
template <class Env>
bool f3297A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t size{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    work = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x3297C4u, {}); // NoOp_33E6A8
    c.call(0x3297F0u, 0x3297D0u, {I(work), I(size)}); // adxt_Create3D
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x3297D8u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// adxt_Create3D
template <class Env>
bool f3297F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t size{};
    uint32_t adxt{};
    uint32_t t1{};
    uint32_t result{};
    work = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    c.call(0x329490u, 0x329814u, {I(2), I((work + 0x400u)), I((sub(size, 1024)))}); // adxt_Create
    t1 = static_cast<uint32_t>(c.v0());
    adxt = t1;
    if (adxt != 0x0u)
    {
        c.call(0x336BA8u, 0x32982Cu, {I(adxt), I(static_cast<int32_t>(work)), I(1024)}); // ADXT_AttachDolbyProLogicII
        result = adxt;
        goto done;
    }
    result = adxt;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_00329848
template <class Env>
bool f329848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.u32(0x3D1418u) != 0)
    {
        c.callAt(c.u32(0x3D1418u), 0x329864u, {});
    }
done:
    return c.leave();
}

// func_00329870
template <class Env>
bool f329870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.u32(0x3D141Cu) != 0)
    {
        c.callAt(c.u32(0x3D141Cu), 0x32988Cu, {});
    }
done:
    return c.leave();
}

// func_00329898
template <class Env>
bool f329898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.u32(0x3D1424u) != 0)
    {
        c.callAt(c.u32(0x3D1424u), 0x3298B4u, {});
    }
done:
    return c.leave();
}

// ---- src/cod/00327e18.c

// ADXT_Destroy
template <class Env>
bool f3298C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x3298D4u, {}); // NoOp_33E6A8
    c.call(0x3298F0u, 0x3298DCu, {I(adxt)}); // adxt_Destroy
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/003298f0.c

// adxt_Destroy
template <class Env>
bool f3298F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ply{};
    int32_t i{};
    uint32_t stm{};
    uint32_t p{};
    uint32_t sj{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t{};
    uint32_t t_2{};
    uint32_t t_3{};
    ply = static_cast<uint32_t>(c.arg(0));
    if (ply == 0x0u)
    {
        c.tail(0x33F130u, {I(0x452010u)}); // func_0033F130
        goto done;
    }
    c.call(0x329848u, 0x329940u, {}); // func_00329848
    c.call(0x329870u, 0x329948u, {I(ply)}); // func_00329870
    c.call(0x329898u, 0x329950u, {I(ply)}); // func_00329898
    if (static_cast<int32_t>(c.s8(ply)) == 1)
    {
        c.call(0x329ED8u, 0x329968u, {I(ply)}); // adxt_Stop
    }
    p = c.u32((ply + 0xCu));
    if (p != 0x0u)
    {
        c.put32((ply + 0xCu), 0x0u);
        c.call(0x3262D8u, 0x32997Cu, {I(p)}); // ADXRNA_Destroy
    }
    p = c.u32((ply + 0x4u));
    if (p != 0x0u)
    {
        c.put32((ply + 0x4u), 0x0u);
        c.call(0x326718u, 0x329990u, {I(p)}); // ADXSJD_Destroy
    }
    stm = c.u32((ply + 0x8u));
    if (stm != 0x0u)
    {
        c.put32((ply + 0x8u), 0x0u);
        c.call(0x3283E8u, 0x3299ACu, {I(stm), I(0x0u), I(0x0u)}); // ADXSTM_EntryEosFunc
        c.call(0x327D90u, 0x3299B4u, {I(stm)}); // ADXSTM_Destroy
    }
    p = c.u32((ply + 0x94u));
    if (p != 0x0u)
    {
        c.put32((ply + 0x94u), 0x0u);
        c.call(0x335500u, 0x3299C8u, {I(p)}); // func_00335500
    }
    c.call(0x33E678u, 0x3299D0u, {}); // Forward33B658_33E678
    sj = c.u32((ply + 0x10u));
    if (sj != 0x0u)
    {
        c.put32((ply + 0x10u), 0x0u);
        c.callAt(c.u32((c.u32(sj) + 0xCu)), 0x3299F0u, {I(sj)});
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((ply + 0x3u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((ply + static_cast<uint32_t>(i) * 4u) + 0x18u)) != 0x0u)
            {
                t = c.u32(((ply + static_cast<uint32_t>(i) * 4u) + 0x18u));
                c.put32(((ply + static_cast<uint32_t>(i) * 4u) + 0x18u), 0x0u);
                c.callAt(c.u32((c.u32(t) + 0xCu)), 0x329A28u, {I(t)});
            }
            if (c.u32(((ply + static_cast<uint32_t>(i) * 4u) + 0x78u)) != 0x0u)
            {
                t_2 = c.u32(((ply + static_cast<uint32_t>(i) * 4u) + 0x78u));
                c.put32(((ply + static_cast<uint32_t>(i) * 4u) + 0x78u), 0x0u);
                c.callAt(c.u32((c.u32(t_2) + 0xCu)), 0x329A48u, {I(t_2)});
            }
            if (c.u32(((ply + static_cast<uint32_t>(i) * 4u) + 0x80u)) != 0x0u)
            {
                t_3 = c.u32(((ply + static_cast<uint32_t>(i) * 4u) + 0x80u));
                c.put32(((ply + static_cast<uint32_t>(i) * 4u) + 0x80u), 0x0u);
                c.callAt(c.u32((c.u32(t_3) + 0xCu)), 0x329A68u, {I(t_3)});
            }
        }
        i = add(i, 1);
    }
    p = c.u32((ply + 0x74u));
    if (p != 0x0u)
    {
        c.put32((ply + 0x74u), 0x0u);
        c.call(0x33C038u, 0x329A94u, {I(p)}); // ADXAMP_Destroy
    }
    c.call(0x3A52F0u, 0x329AA4u, {I(ply), I(0), I(0xC8u)}); // func_003A52F0
    c.put8(ply, 0);
    c.tail(0x33E690u, {}); // Forward33B670_33E690
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXT_DestroyAll
template <class Env>
bool f329AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33E6A8u, 0x329AD8u, {}); // NoOp_33E6A8
    c.call(0x329AF0u, 0x329AE0u, {}); // func_00329AF0
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// func_00329AF0
template <class Env>
bool f329AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    adxt = 0x3C7420u;
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(adxt)) == 1)
            {
                c.call(0x3298F0u, 0x329B2Cu, {I(adxt)}); // adxt_Destroy
            }
        }
        i = sub(i, 1);
        adxt = adxt + 200u;
    }
done:
    return c.leave();
}

// ---- src/cod/00323be0.c

// adxt_start_sj
template <class Env>
bool f329B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t sj{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    adxt = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((adxt + 0x3u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.callAt(c.u32((c.u32(c.u32(((adxt + static_cast<uint32_t>(i) * 4u) + 0x18u))) + 0x14u)), 0x329BACu, {I(c.u32(((adxt + static_cast<uint32_t>(i) * 4u) + 0x18u)))});
        }
        i = add(i, 1);
    }
    c.call(0x326780u, 0x329BC8u, {I(c.u32((adxt + 0x4u))), I(static_cast<int32_t>(sj))}); // StoreArgAndUpdateChildA
    c.put32((adxt + 0x14u), sj);
    c.call(0x326830u, 0x329BD4u, {I(c.u32((adxt + 0x4u)))}); // ADXSJD_Start
    c.put8((adxt + 0x1u), 1);
    c.put32((adxt + 0x8Cu), 0x7FFFFFFF);
    c.put32((adxt + 0x90u), (-1));
    c.put32((adxt + 0x4Cu), 0);
    c.put8((adxt + 0x71u), 0);
    c.put32((adxt + 0x9Cu), 0u);
    c.put32((adxt + 0xA4u), 0);
    c.put32((adxt + 0xA0u), c.s32(0x3C7418u));
    c.put32((adxt + 0xC4u), 0);
    if (static_cast<int32_t>(c.s8((adxt + 0x2u))) == 4)
    {
        c.call(0x32B188u, 0x329C28u, {I(static_cast<int32_t>(adxt)), I(0)}); // func_0032B188
    }
    if (c.u32((adxt + 0x74u)) != 0x0u)
    {
        c.tail(0x33C088u, {I(c.u32((adxt + 0x74u)))}); // ADXAMP_Start
    }
done:
    return c.leave();
}

// ---- src/cod/00329c68.c

// adxt_start_stm
template <class Env>
bool f329C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t fname{};
    uint32_t dir{};
    int32_t ofst{};
    int32_t nsct{};
    adxt = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    ofst = static_cast<int32_t>(c.arg(3));
    nsct = static_cast<int32_t>(c.arg(4));
    c.call(0x328C80u, 0x329CB0u, {I(c.u32((adxt + 0x8u))), I((shl(static_cast<int32_t>(c.s16((adxt + 0x3Eu))), 11))), I((shl(static_cast<int32_t>(c.s16((adxt + 0x3Cu))), 11)))}); // func_00328C80
    c.call(0x328448u, 0x329CC0u, {I(c.u32((adxt + 0x8u))), I(c.s32(0x3D1404u))}); // ADXSTM_SetEos
    c.call(0x3283E8u, 0x329CD0u, {I(c.u32((adxt + 0x8u))), I(0x0u), I(0x0u)}); // ADXSTM_EntryEosFunc
    c.call(0x3280D8u, 0x329CDCu, {I(c.u32((adxt + 0x8u))), I(0)}); // func_003280D8
    c.call(0x3282D0u, 0x329CE4u, {I(c.u32((adxt + 0x8u)))}); // ADXSTM_StopNw
    c.call(0x327FA8u, 0x329CECu, {I(c.u32((adxt + 0x8u)))}); // ADXSTM_ReleaseFileNw
    c.call(0x327E18u, 0x329D04u, {I(c.u32((adxt + 0x8u))), I(fname), I(dir), I(ofst), I(nsct)}); // ADXSTM_BindFileNw
    c.call(0x3281C8u, 0x329D0Cu, {I(c.u32((adxt + 0x8u)))}); // func_003281C8
    c.tail(0x329B60u, {I(adxt), I(c.u32((adxt + 0x10u)))}); // adxt_start_sj
done:
    return c.leave();
}

// ---- src/cod/00328dd8.c

// func_00329D38
template <class Env>
bool f329D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t sj{};
    adxt = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x329D54u, {}); // NoOp_33E6A8
    c.call(0x329D78u, 0x329D60u, {I(adxt), I(sj)}); // adxt_StartSj
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00329d78.c

// adxt_StartSj
template <class Env>
bool f329D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t sj{};
    adxt = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    if (((adxt == 0x0u) || (sj == 0x0u)))
    {
        c.tail(0x33F130u, {I(0x452038u)}); // func_0033F130
        goto done;
    }
    c.call(0x329ED8u, 0x329DC0u, {I(adxt)}); // adxt_Stop
    c.call(0x33E678u, 0x329DC8u, {}); // Forward33B658_33E678
    c.put8((adxt + 0x2u), 3);
    c.call(0x329B60u, 0x329DDCu, {I(adxt), I(sj)}); // adxt_start_sj
    c.call(0x32B6A0u, 0x329DE8u, {I(adxt), I(1)}); // adxt_SetLnkSw
    c.tail(0x33E690u, {}); // Forward33B670_33E690
done:
    return c.leave();
}

// ---- src/cod/00329e08.c

// adxt_StopWithoutLsc
template <class Env>
bool f329E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t sj{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.call(0x33E678u, 0x329E1Cu, {}); // Forward33B658_33E678
    c.call(0x326320u, 0x329E28u, {I(c.u32((adxt + 0xCu))), I(0)}); // Obj3260_Tramp_003382A0_D320
    c.call(0x326338u, 0x329E34u, {I(c.u32((adxt + 0xCu))), I(0)}); // Obj3260_Tramp_00338338_D338
    c.call(0x338378u, 0x329E40u, {I(c.u32((adxt + 0xCu))), I(1)}); // PS2RNA_SetDiscardSw
    c.call(0x326860u, 0x329E48u, {I(c.u32((adxt + 0x4u)))}); // ADXSJD_Stop
    if (static_cast<int32_t>(c.s8((adxt + 0x2u))) == 2)
    {
        sj = c.u32((adxt + 0x14u));
        if (sj != 0x0u)
        {
            c.put32((adxt + 0x14u), 0x0u);
            c.callAt(c.u32((c.u32(sj) + 0xCu)), 0x329E78u, {I(sj)});
        }
    }
    if (c.u32((adxt + 0x74u)) != 0x0u)
    {
        c.call(0x33C228u, 0x329E8Cu, {I(c.u32((adxt + 0x74u)))}); // func_0033C228
    }
    c.put32((adxt + 0x14u), 0x0u);
    c.put8((adxt + 0x1u), 0);
    c.put8((adxt + 0xACu), 0);
    c.tail(0x33E690u, {}); // Forward33B670_33E690
done:
    return c.leave();
}

// ---- src/cod/002b6310.c

// ADXT_Stop
template <class Env>
bool f329EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x329EBCu, {I(static_cast<int32_t>(adxt))}); // NoOp_33E6A8
    c.call(0x329ED8u, 0x329EC4u, {I(adxt)}); // adxt_Stop
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00323568.c

// adxt_Stop
template <class Env>
bool f329ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (adxt == 0x0u)
    {
        c.tail(0x33F130u, {I(0x452060u)}); // func_0033F130
        goto done;
    }
    if (c.u32(0x3D1420u) != 0x0u)
    {
        c.call(0x326860u, 0x329F2Cu, {I(c.u32((adxt + 0x4u)))}); // ADXSJD_Stop
        c.callAt(c.u32(0x3D1420u), 0x329F38u, {I(adxt)});
    }
    if (c.u32((adxt + 0x8u)) != 0x0u)
    {
        c.call(0x327FA8u, 0x329F4Cu, {I(c.u32((adxt + 0x8u)))}); // ADXSTM_ReleaseFileNw
    }
    if (static_cast<int32_t>(c.s8((adxt + 0x2u))) == 4)
    {
        c.call(0x335950u, 0x329F64u, {I(c.u32((adxt + 0x94u)))}); // func_00335950
        if (c.u32((adxt + 0x14u)) != 0x0u)
        {
            c.callAt(c.u32((c.u32(c.u32((adxt + 0x14u))) + 0x14u)), 0x329F80u, {I(c.u32((adxt + 0x14u)))});
        }
    }
    c.tail(0x329E08u, {I(adxt)}); // adxt_StopWithoutLsc
done:
    return c.leave();
}

// ---- src/cod/00292ef0.c

// GuardedCall_00329FD0_329F98
template <class Env>
bool f329F98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x329FACu, {I(static_cast<int32_t>(adxt))}); // NoOp_33E6A8
    c.call(0x329FD0u, 0x329FB4u, {I(adxt)}); // func_00329FD0
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x329FBCu, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031eee8.c

// func_00329FD0
template <class Env>
bool f329FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.call(0x33F130u, 0x329FE8u, {I(0x452088u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    result = static_cast<int32_t>(c.s8((a0 + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032a018.c

// adxt_GetTimeSfreq2
template <class Env>
bool f32A018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t pos{};
    uint32_t rate{};
    uint8_t stat{};
    int32_t t{};
    int32_t n{};
    int32_t v{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    adxt = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    rate = static_cast<uint32_t>(c.arg(2));
    stat = static_cast<uint8_t>(c.s8((adxt + 0x1u)));
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(stat), 3))) < 2u)
    {
        c.call(0x327788u, 0x32A05Cu, {I(c.u32((adxt + 0x4u)))}); // Obj3270_GetVia4_Obj33C8_14_7788
        t1 = static_cast<int32_t>(c.v0());
        c.put32(rate, t1);
        c.call(0x327710u, 0x32A068u, {I(c.u32((adxt + 0x4u)))}); // Obj3270_GetField_2C
        t2 = static_cast<int32_t>(c.v0());
        t = t2;
        c.call(0x326358u, 0x32A074u, {I(static_cast<int32_t>(c.u32((adxt + 0xCu))))}); // Obj3260_Tramp_003383B0_D358
        t3 = static_cast<int32_t>(c.v0());
        n = t3;
        c.call(0x32ADA8u, 0x32A084u, {I(adxt), I(0)}); // adxt_GetNumSmplObuf
        t4 = static_cast<int32_t>(c.v0());
        c.put32(pos, (add((sub(t, (add((sub(n, c.s32((adxt + 0xA8u)))), t4)))), c.s32((adxt + 0xA4u)))));
    }
    else
    {
        if (static_cast<int32_t>(static_cast<int8_t>(stat)) == 5)
        {
            c.call(0x3277E8u, 0x32A0BCu, {I(c.u32((adxt + 0x4u)))}); // Obj3270_GetVia4_Obj33C8_18_77E8
            t5 = static_cast<int32_t>(c.v0());
            c.put32(pos, t5);
            c.call(0x327788u, 0x32A0C8u, {I(c.u32((adxt + 0x4u)))}); // Obj3270_GetVia4_Obj33C8_14_7788
            t6 = static_cast<int32_t>(c.v0());
            c.put32(rate, t6);
            c.call(0x3277B8u, 0x32A0D4u, {I(c.u32((adxt + 0x4u)))}); // Obj3270_GetVia4_0033CEF0_77B8
            t7 = static_cast<int32_t>(c.v0());
            c.put32(pos, (mul(c.s32(pos), (quotient(16, t7)))));
            c.put32(pos, (add(c.s32(pos), c.s32((adxt + 0xA4u)))));
        }
        else
        {
            c.put32(pos, 0);
            c.put32(rate, 1);
        }
    }
    v = (add(c.s32(pos), c.s32((adxt + 0x88u))));
    if (v < 0)
    {
        v = 0;
    }
    c.put32(pos, v);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_PostInc_D_003D1428_32A148
template <class Env>
bool f32A148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    t1 = add(c.s32(0x3D1428u), 1);
    c.put32(0x3D1428u, t1);
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032a160.c

// func_0032A160
template <class Env>
bool f32A160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x33E6A8u, 0x32A184u, {}); // NoOp_33E6A8
    c.call(0x32A1B0u, 0x32A194u, {I(a0), I(a1), I(a2)}); // adxt_GetTime
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032a4a8.c

// func_0032A4A8
template <class Env>
bool f32A4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t ret{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32A4BCu, {}); // NoOp_33E6A8
    c.call(0x32A4E0u, 0x32A4C4u, {I(a0)}); // func_0032A4E0
    t1 = static_cast<int32_t>(c.v0());
    ret = static_cast<uint32_t>(t1);
    c.call(0x33E6B0u, 0x32A4CCu, {}); // NoOp_33E6B0
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// func_0032A4E0
template <class Env>
bool f32A4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        goto L1_nonnull;
    }
    c.call(0x33F130u, 0x32A4F8u, {I(0x4520D8u)}); // func_0033F130
    result = (-1);
    goto done;
    L1_nonnull:;
    v0 = static_cast<int32_t>(c.s8((a0 + 0x1u)));
    if (v0 >= 2)
    {
        c.tail(0x3277E8u, {I(c.u32((a0 + 0x4u)))}); // Obj3270_GetVia4_Obj33C8_18_77E8
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_0032A530
template <class Env>
bool f32A530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32A544u, {}); // NoOp_33E6A8
    c.call(0x32A568u, 0x32A54Cu, {I(a0)}); // func_0032A568
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32A554u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// func_0032A568
template <class Env>
bool f32A568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        goto L1_nonnull;
    }
    c.call(0x33F130u, 0x32A580u, {I(0x452108u)}); // func_0033F130
    result = (-1);
    goto done;
    L1_nonnull:;
    v0 = static_cast<int32_t>(c.s8((a0 + 0x1u)));
    if (v0 >= 2)
    {
        c.tail(0x327788u, {I(c.u32((a0 + 0x4u)))}); // Obj3270_GetVia4_Obj33C8_14_7788
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_0032A5B8
template <class Env>
bool f32A5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32A5CCu, {}); // NoOp_33E6A8
    c.call(0x32A5F0u, 0x32A5D4u, {I(adxt)}); // func_0032A5F0
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32A5DCu, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// func_0032A5F0
template <class Env>
bool f32A5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        goto L1_nonnull;
    }
    c.call(0x33F130u, 0x32A608u, {I(0x452138u)}); // func_0033F130
    result = (-1);
    goto done;
    L1_nonnull:;
    v0 = static_cast<int32_t>(c.s8((a0 + 0x1u)));
    if (v0 >= 2)
    {
        c.tail(0x3277A0u, {I(c.u32((a0 + 0x4u)))}); // Obj3270_GetVia4_0033CE98_77A0
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0032A648
template <class Env>
bool f32A648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32A65Cu, {I(a0)}); // NoOp_33E6A8
    c.call(0x32A680u, 0x32A664u, {I(a0)}); // func_0032A680
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32A66Cu, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// func_0032A680
template <class Env>
bool f32A680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (!(a0 != 0))
    {
        c.call(0x33F130u, 0x32A698u, {I(0x452198u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x1u))) >= 2)
    {
        c.tail(0x327950u, {I(c.u32((a0 + 0x4u)))}); // GetVia4_Obj33C8_GetByte_D_327950
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1;
    }
    else
    {
        t2 = 0;
    }
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cc4b8.c

// func_0032A6D0
template <class Env>
bool f32A6D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33E6A8u, 0x32A6F4u, {}); // NoOp_33E6A8
    c.call(0x32A720u, 0x32A704u, {I(static_cast<uint32_t>(a0)), I(a1), I(a2)}); // adxt_SetOutPan
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00323618.c

// ADXT_GetOutPan
template <class Env>
bool f32A838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x33E6A8u, 0x32A854u, {}); // NoOp_33E6A8
    c.call(0x32A880u, 0x32A860u, {I(static_cast<uint32_t>(s0)), I(s1)}); // adxt_GetOutPan
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32A868u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032a880.c

// adxt_GetOutPan
template <class Env>
bool f32A880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t ch{};
    int32_t result{};
    adxt = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    if (adxt == 0x0u)
    {
        c.call(0x33F130u, 0x32A89Cu, {I(0x452228u)}); // func_0033F130
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s16(((adxt + static_cast<uint32_t>(ch) * 2u) + 0x42u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328dd8.c

// ADXT_SetOutBalance
template <class Env>
bool f32A8C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t pan{};
    adxt = static_cast<uint32_t>(c.arg(0));
    pan = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32A8DCu, {}); // NoOp_33E6A8
    c.call(0x32A900u, 0x32A8E8u, {I(adxt), I(pan)}); // adxt_SetOutBalance
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032a900.c

// adxt_SetOutBalance
template <class Env>
bool f32A900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t pan{};
    adxt = static_cast<uint32_t>(c.arg(0));
    pan = static_cast<int32_t>(c.arg(1));
    if (adxt == 0x0u)
    {
        c.tail(0x33F130u, {I(0x452258u)}); // func_0033F130
        goto done;
    }
    if (pan < (-15))
    {
        c.put16((adxt + 0x46u), (-15));
    }
    else
    {
        if (pan > 15)
        {
            c.put16((adxt + 0x46u), 15);
        }
        else
        {
            c.put16((adxt + 0x46u), static_cast<int16_t>(pan));
        }
    }
    if (c.s32(0x3C7410u) == 0)
    {
        c.call(0x326410u, 0x32A964u, {I(c.u32((adxt + 0xCu))), I(static_cast<int32_t>(c.s16((adxt + 0x46u))))}); // Obj3260_Tramp_00338818_D410
    }
    else
    {
        c.call(0x326410u, 0x32A978u, {I(c.u32((adxt + 0xCu))), I((-128))}); // Obj3260_Tramp_00338818_D410
    }
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// ADXT_GetOutBalance
template <class Env>
bool f32A988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32A99Cu, {I(a0)}); // NoOp_33E6A8
    c.call(0x32A9C0u, 0x32A9A4u, {I(a0)}); // func_0032A9C0
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32A9ACu, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031eee8.c

// adxt_GetOutBalance
template <class Env>
bool f32A9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t result{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (adxt == 0x0u)
    {
        c.call(0x33F130u, 0x32A9D8u, {I(0x452288u)}); // func_0033F130
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s16((adxt + 0x46u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00302918.c

// ADXT_SetOutVol
template <class Env>
bool f32A9F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t vol{};
    adxt = static_cast<uint32_t>(c.arg(0));
    vol = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32AA0Cu, {I(adxt), I(vol)}); // NoOp_33E6A8
    c.call(0x32AA30u, 0x32AA18u, {I(adxt), I(vol)}); // adxt_SetOutVol
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00328fa0.c

// adxt_SetOutVol
template <class Env>
bool f32AA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t vol{};
    int32_t v{};
    int32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    vol = static_cast<int32_t>(c.arg(1));
    if (adxt == 0x0u)
    {
        c.tail(0x33F130u, {I(0x4522B8u)}); // func_0033F130
        goto done;
    }
    c.put16((adxt + 0x40u), static_cast<int16_t>(vol));
    if (static_cast<int32_t>(c.s8((adxt + 0xADu))) == 1)
    {
        c.call(0x327890u, 0x32AA78u, {I(c.u32((adxt + 0x4u)))}); // ADXSJD_GetDefOutVol
        t1 = static_cast<int32_t>(c.v0());
        v = t1;
    }
    else
    {
        v = 0;
    }
    c.tail(0x3263E0u, {I(c.u32((adxt + 0xCu))), I((add(static_cast<int32_t>(c.s16((adxt + 0x40u))), v)))}); // Obj3260_Tramp_00338788_D3E0
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// ADXT_GetOutVol
template <class Env>
bool f32AAA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32AAB4u, {I(a0)}); // NoOp_33E6A8
    c.call(0x32AAD8u, 0x32AABCu, {I(a0)}); // func_0032AAD8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32AAC4u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031eee8.c

// adxt_GetOutVol
template <class Env>
bool f32AAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.call(0x33F130u, 0x32AAF0u, {I(0x4522E8u)}); // func_0033F130
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s16((a0 + 0x40u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032ab20.c

// func_0032AB20
template <class Env>
bool f32AB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t sw{};
    adxt = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.put8((adxt + 0xADu), static_cast<int8_t>(sw));
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXT_SetDefSvrFreq
template <class Env>
bool f32AB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32AB3Cu, {}); // NoOp_33E6A8
    c.call(0x32AB58u, 0x32AB44u, {I(a0)}); // Obj0000_Set_D_003D1410_And_D_003D1414_32AB58
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003D1410_And_D_003D1414_32AB58
template <class Env>
bool f32AB58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3D1410u, a0);
    c.put32(0x3D1414u, a0);
done:
    return c.leave();
}

// ---- src/cod/00328dd8.c

// ADXT_SetSvrFreq
template <class Env>
bool f32AB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32AB8Cu, {}); // NoOp_33E6A8
    c.call(0x32ABB0u, 0x32AB98u, {I(a0), I(a1)}); // adxt_SetSvrFreq
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032b7.c

// adxt_SetSvrFreq
template <class Env>
bool f32ABB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 == 0)
    {
        c.tail(0x33F130u, {I(0x452318u)}); // func_0033F130
    }
    else
    {
        c.put32((static_cast<uint32_t>(a0) + 0x38u), a1);
        c.put32(0x3D1414u, a1);
    }
done:
    return c.leave();
}

// ---- src/cod/00329c68.c

// ADXT_SetReloadTime
template <class Env>
bool f32ABE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    float f{};
    int32_t a1{};
    int32_t a2{};
    o = static_cast<uint32_t>(c.arg(0));
    f = c.argF(0);
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33E6A8u, 0x32AC14u, {}); // NoOp_33E6A8
    c.call(0x32AC48u, 0x32AC28u, {I(o), I(a1), I(a2)}, {f}); // SndVol_applyRate
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032ac48.c

// SndVol_applyRate
template <class Env>
bool f32AC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    int32_t frames{};
    float rate{};
    int32_t step{};
    int32_t lim{};
    uint32_t voice{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    frames = static_cast<int32_t>(c.arg(2));
    rate = c.argF(0);
    if (self == 0x0u)
    {
        c.tail(0x33F130u, {I(0x452348u)}); // func_0033F130
        goto done;
    }
    voice = c.u32((self + 0x8u));
    lim = static_cast<int32_t>(c.s16((self + 0x3Cu)));
    step = toInt((fmul(rate, toFloat(frames))));
    step = (quotient((mul((mul((quotient(step, 32)), a1)), 18)), 2048));
    if (step < lim)
    {
        lim = step;
    }
    c.put16((self + 0x3Eu), static_cast<int16_t>(lim));
    if (voice != 0x0u)
    {
        c.call(0x328C80u, 0x32ACECu, {I(voice), I((shl(static_cast<int32_t>(c.s16((self + 0x3Eu))), 11))), I((shl(static_cast<int32_t>(c.s16((self + 0x3Cu))), 11)))}); // func_00328C80
    }
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// ADXT_GetNumSctIbuf
template <class Env>
bool f32AD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32AD24u, {I(a0)}); // NoOp_33E6A8
    c.call(0x32AD48u, 0x32AD2Cu, {I(a0)}); // ADXT_GetNumSctIbuf
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32AD34u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032ad48.c

// ADXT_GetNumSctIbuf
template <class Env>
bool f32AD48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t sj{};
    int32_t result{};
    int32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (adxt == 0x0u)
    {
        c.call(0x33F130u, 0x32AD60u, {I(0x4523D8u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    sj = c.u32((adxt + 0x14u));
    if (sj != 0x0u)
    {
        c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x32AD84u, {I(sj), I(1)});
        t1 = static_cast<int32_t>(c.v0());
        result = (quotient(t1, 2048));
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032ada8.c

// adxt_GetNumSmplObuf
template <class Env>
bool f32ADA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t ch{};
    uint32_t sj{};
    int32_t result{};
    int32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    if (((adxt == 0x0u) || (ch < 0)))
    {
        c.call(0x33F130u, 0x32ADC8u, {I(0x452408u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    sj = c.u32(((adxt + static_cast<uint32_t>(ch) * 4u) + 0x18u));
    if (sj != 0x0u)
    {
        c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x32ADF0u, {I(sj), I(1)});
        t1 = static_cast<int32_t>(c.v0());
        result = (quotient(t1, 2));
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c54e8.c

// ADXT_GetIbufRemainTime
template <class Env>
bool f32AE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float r{};
    float t1{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32AE28u, {}); // NoOp_33E6A8
    c.call(0x32AE50u, 0x32AE30u, {I(a0)}); // func_0032AE50
    t1 = c.f0();
    r = t1;
    c.call(0x33E6B0u, 0x32AE38u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0032ae50.c

// adxt_GetIbufRemainTime
template <class Env>
bool f32AE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float r{};
    uint32_t obj{};
    uint32_t vt{};
    int32_t num{};
    int32_t cnt{};
    int32_t total{};
    float result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = 0.0f;
    if (a0 == 0x0u)
    {
        c.call(0x33F130u, 0x32AE80u, {I(0x452438u)}); // func_0033F130
        result = (-1.0f);
        goto done;
    }
    c.call(0x329FD0u, 0x32AE98u, {I(a0)}); // func_00329FD0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 2)
    {
        obj = c.u32((a0 + 0x14u));
        if (obj != 0x0u)
        {
            vt = c.u32(obj);
            c.callAt(c.u32((vt + 0x24u)), 0x32AEC0u, {I(obj), I(1)});
            t2 = static_cast<int32_t>(c.v0());
            num = t2;
            c.call(0x32A5F0u, 0x32AECCu, {I(a0)}); // func_0032A5F0
            t3 = static_cast<int32_t>(c.v0());
            cnt = t3;
            c.call(0x32A568u, 0x32AED8u, {I(a0)}); // func_0032A568
            t4 = static_cast<int32_t>(c.v0());
            total = t4;
            r = (fdiv(toFloat((mul((quotient(num, (mul(cnt, 18)))), 32))), toFloat(total)));
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0032af40.c

// ADXT_SetAutoRcvr
template <class Env>
bool f32AF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32AF5Cu, {}); // NoOp_33E6A8
    c.call(0x32AF80u, 0x32AF68u, {I(a0), I(a1)}); // func_0032AF80
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032af80.c

// func_0032AF80
template <class Env>
bool f32AF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x6Du), static_cast<int8_t>(a1));
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// _InitSys
template <class Env>
bool f32AF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33E6A8u, 0x32AF98u, {}); // NoOp_33E6A8
    c.call(0x32AFB0u, 0x32AFA0u, {}); // adxt_ExecServer
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// ADXT_GetErrCode
template <class Env>
bool f32B0B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32B0C4u, {}); // NoOp_33E6A8
    c.call(0x32B0E8u, 0x32B0CCu, {I(a0)}); // adxt_GetErrCode
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32B0D4u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031eee8.c

// adxt_GetErrCode
template <class Env>
bool f32B0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.call(0x33F130u, 0x32B100u, {I(0x4524D0u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    result = static_cast<int32_t>(c.s16((a0 + 0x60u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXT_ClearErrCode_32B118
template <class Env>
bool f32B118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32B12Cu, {}); // NoOp_33E6A8
    c.call(0x32B148u, 0x32B134u, {I(a0)}); // ADXT_ClearErrCode
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032ad48.c

// ADXT_ClearErrCode
template <class Env>
bool f32B148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (adxt == 0x0u)
    {
        c.tail(0x33F130u, {I(0x452500u)}); // func_0033F130
        goto done;
    }
    c.put16((adxt + 0x60u), 0);
    c.put32((adxt + 0x64u), 0);
    c.put16((adxt + 0x68u), 0);
    c.put16((adxt + 0x6Au), 0);
done:
    return c.leave();
}

// ---- src/cod/00327e18.c

// func_0032B188
template <class Env>
bool f32B188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32B1A4u, {}); // NoOp_33E6A8
    c.call(0x32B1C8u, 0x32B1B0u, {I(a0), I(a1)}); // adxt_SetLpFlg
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032b1c8.c

// adxt_SetLpFlg
template <class Env>
bool f32B1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t flg{};
    uint32_t sj{};
    int32_t n{};
    int32_t pos{};
    int32_t len{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    adxt = static_cast<uint32_t>(c.arg(0));
    flg = static_cast<int32_t>(c.arg(1));
    if (adxt == 0x0u)
    {
        c.tail(0x33F130u, {I(0x452560u)}); // func_0033F130
        goto done;
    }
    sj = c.u32((adxt + 0x14u));
    if (sj != 0x0u)
    {
        c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x32B22Cu, {I(sj), I(1)});
        t1 = static_cast<int32_t>(c.v0());
        n = t1;
    }
    else
    {
        n = 0;
    }
    if ((((static_cast<int32_t>(c.s8((adxt + 0x2u))) != 4) && (static_cast<int32_t>(c.s8((adxt + 0x6Cu))) == 1)) && (flg == 0)))
    {
        c.call(0x327708u, 0x32B25Cu, {I(c.u32((adxt + 0x4u)))}); // Obj3270_GetField_30
        t2 = static_cast<int32_t>(c.v0());
        pos = (add(t2, n));
        c.call(0x327830u, 0x32B268u, {I(c.u32((adxt + 0x4u)))}); // ADXSJD_GetLpStartOfst
        t3 = static_cast<int32_t>(c.v0());
        n = t3;
        n = (mul((quotient((add(n, 2047)), 2048)), 2048));
        c.call(0x327878u, 0x32B28Cu, {I(c.u32((adxt + 0x4u)))}); // GetVia4_Obj33C8_GetField_34_7878_327878
        t4 = static_cast<int32_t>(c.v0());
        len = (sub((mul((quotient((add(t4, 2047)), 2048)), 2048)), n));
        if (len <= 0)
        {
            c.put32((adxt + 0xC4u), 0);
        }
        else
        {
            c.put32((adxt + 0xC4u), (add((mul((quotient((sub(pos, n)), len)), len)), n)));
        }
    }
    c.put8((adxt + 0x6Cu), static_cast<int8_t>(flg));
done:
    return c.leave();
}

// ---- src/cod/002b5e50.c

// ADXT_Pause
template <class Env>
bool f32B300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t sw{};
    adxt = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32B31Cu, {I(adxt)}); // NoOp_33E6A8
    c.call(0x32B340u, 0x32B328u, {I(adxt), I(sw)}); // adxt_Pause
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032b340.c

// adxt_Pause
template <class Env>
bool f32B340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t mode{};
    int32_t saved{};
    int32_t kind{};
    adxt = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    if (adxt == 0x0u)
    {
        c.call(0x33F130u, 0x32B36Cu, {I(0x452630u)}); // func_0033F130
        goto done;
    }
    kind = static_cast<int32_t>(c.s8((adxt + 0x1u)));
    if (mode == static_cast<int32_t>(c.s8((adxt + 0x72u))))
    {
        goto done;
    }
    c.call(0x33E678u, 0x32B38Cu, {}); // Forward33B658_33E678
    c.put8((adxt + 0x72u), static_cast<int8_t>(mode));
    if (((kind == 3) || (kind == 4)))
    {
        if (mode == 1)
        {
            c.call(0x326338u, 0x32B3B0u, {I(static_cast<int32_t>(c.u32((adxt + 0xCu)))), I(0)}); // Obj3260_Tramp_00338338_D338
        }
        else
        {
            c.call(0x326338u, 0x32B3C0u, {I(static_cast<int32_t>(c.u32((adxt + 0xCu)))), I(1)}); // Obj3260_Tramp_00338338_D338
            c.put32((adxt + 0xA0u), c.s32(0x3C7418u));
        }
        saved = c.s32(0x3D1408u);
        c.put32(0x3D1408u, 0);
        c.call(0x32A1B0u, 0x32B3ECu, {I(adxt), I(sp), I((sp + 0x4u))}); // adxt_GetTime
        c.put32(0x3D1408u, saved);
        c.put32((adxt + 0x9Cu), toUnsigned((fmul((fdiv(toFloat(c.s32(sp)), toFloat(c.s32((sp + 0x4u))))), toFloat(c.s32(0x3D1454u))))));
    }
    c.call(0x33E690u, 0x32B454u, {}); // Forward33B670_33E690
done:
    return c.leave();
}

// ---- src/cod/0032b488.c

// func_0032B488
template <class Env>
bool f32B488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t whole{};
    int32_t rest{};
    adxt = static_cast<uint32_t>(c.arg(0));
    whole = static_cast<int32_t>(c.arg(1));
    rest = static_cast<int32_t>(c.arg(2));
done:
    return c.leave();
}

// ---- src/cod/0032b490.c

// func_0032B490
template <class Env>
bool f32B490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t whole{};
    uint32_t rest{};
    adxt = static_cast<uint32_t>(c.arg(0));
    whole = static_cast<uint32_t>(c.arg(1));
    rest = static_cast<uint32_t>(c.arg(2));
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXT_TermSupply
template <class Env>
bool f32B498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32B4ACu, {}); // NoOp_33E6A8
    c.call(0x32B4C8u, 0x32B4B4u, {I(a0)}); // Forward326800_32B4C8
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// Forward326800_32B4C8
template <class Env>
bool f32B4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.tail(0x326800u, {I(c.u32((adxt + 0x4u)))}); // ADXSJD_TermSupply
done:
    return c.leave();
}

// ---- src/cod/00323618.c

// ADXT_DiscardSmpl
template <class Env>
bool f32B4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x33E6A8u, 0x32B504u, {}); // NoOp_33E6A8
    c.call(0x32B530u, 0x32B510u, {I(s0), I(s1)}); // adxt_DiscardSmpl
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32B518u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032b530.c

// adxt_DiscardSmpl
template <class Env>
bool f32B530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t saved{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((adxt + 0x72u))) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x326468u, 0x32B568u, {I(static_cast<int32_t>(c.u32((adxt + 0xCu))))}); // Obj3260_Tramp_003388B0_D468
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x32AF88u, 0x32B570u, {}); // func_0032AF88
    saved = c.s32(0x3D1408u);
    c.put32(0x3D1408u, 0);
    c.call(0x32A1B0u, 0x32B588u, {I(adxt), I(sp), I((sp + 0x4u))}); // adxt_GetTime
    c.put32(0x3D1408u, saved);
    c.put32((adxt + 0x9Cu), toUnsigned((fmul((fdiv(toFloat(c.s32(sp)), toFloat(c.s32((sp + 0x4u))))), toFloat(c.s32(0x3D1454u))))));
    c.put32((adxt + 0xA0u), c.s32(0x3C7418u));
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032af40.c

// ADXT_SetTimeOfst
template <class Env>
bool f32B618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32B634u, {}); // NoOp_33E6A8
    c.call(0x32B658u, 0x32B640u, {I(a0), I(a1)}); // func_0032B658
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032b658.c

// func_0032B658
template <class Env>
bool f32B658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x88u), a1);
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// ADXT_SetLnkSw
template <class Env>
bool f32B660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t sw{};
    adxt = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32B67Cu, {}); // NoOp_33E6A8
    c.call(0x32B6A0u, 0x32B688u, {I(adxt), I(sw)}); // adxt_SetLnkSw
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00327830.c

// adxt_SetLnkSw
template <class Env>
bool f32B6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t sw{};
    uint32_t sjd{};
    adxt = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.put8((adxt + 0x98u), static_cast<int8_t>(sw));
    sjd = c.u32((adxt + 0x4u));
    if (sjd != 0x0u)
    {
        c.tail(0x327720u, {I(sjd), I(sw)}); // Obj3270_SetField_9C
    }
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0032B6E0
template <class Env>
bool f32B6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32B6F4u, {I(a0)}); // NoOp_33E6A8
    c.call(0x32B718u, 0x32B6FCu, {I(a0)}); // func_0032B718
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32B704u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032b7.c

// func_0032B718
template <class Env>
bool f32B718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (a0 == 0)
    {
        c.call(0x33F130u, 0x32B730u, {I(0x452688u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    c.tail(0x327710u, {I(c.u32((static_cast<uint32_t>(a0) + 0x4u)))}); // Obj3270_GetField_2C
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c54e8.c

// func_0032B830
template <class Env>
bool f32B830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33E6A8u, 0x32B854u, {}); // NoOp_33E6A8
    c.call(0x32B888u, 0x32B864u, {I(a0), I(a1), I(a2)}); // adxt_InsertSilence
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32B86Cu, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324040.c

// ADXT_SetOutputMono
template <class Env>
bool f32BA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t adxt{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    int32_t pan{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    adxt = 0x3C7420u;
    c.put32(0x3C7410u, a0);
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(adxt)) == 1)
            {
                j = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < static_cast<int32_t>(c.s8((adxt + 0x3u))))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x32A880u, 0x32BA88u, {I(adxt), I(j)}); // adxt_GetOutPan
                        t1 = static_cast<int32_t>(c.v0());
                        pan = t1;
                        c.call(0x32A720u, 0x32BA9Cu, {I(adxt), I(j), I(pan)}); // adxt_SetOutPan
                    }
                    j = add(j, 1);
                }
                c.call(0x32A9C0u, 0x32BAB4u, {I(adxt)}); // func_0032A9C0
                t2 = static_cast<int32_t>(c.v0());
                c.call(0x32A900u, 0x32BAC0u, {I(adxt), I(t2)}); // adxt_SetOutBalance
            }
        }
        i = sub(i, 1);
        adxt = adxt + 200u;
    }
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_0032BAF0
template <class Env>
bool f32BAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32BB04u, {}); // NoOp_33E6A8
    c.call(0x32BB20u, 0x32BB0Cu, {I(a0)}); // Tramp_Obj3270_Tramp_0033D040_7728_32BB20
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// Tramp_Obj3270_Tramp_0033D040_7728_32BB20
template <class Env>
bool f32BB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x327728u, {}); // Obj3270_Tramp_0033D040_7728
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032a160.c

// ADXT_StartAfs
template <class Env>
bool f32BB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33E6A8u, 0x32BB6Cu, {}); // NoOp_33E6A8
    c.call(0x32BB98u, 0x32BB7Cu, {I(a0), I(a1), I(a2)}); // adxt_StartAfs
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032bb98.c

// adxt_StartAfs
template <class Env>
bool f32BB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t patid{};
    int32_t fid{};
    int32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    patid = static_cast<int32_t>(c.arg(1));
    fid = static_cast<int32_t>(c.arg(2));
    if (adxt == 0x0u)
    {
        c.call(0x33F130u, 0x32BBC8u, {I(0x452748u)}); // func_0033F130
        goto done;
    }
    c.call(0x329EA8u, 0x32BBD8u, {I(adxt)}); // ADXT_Stop
    c.call(0x3245B0u, 0x32BBF4u, {I(patid), I(fid), I(c.u32((adxt + 0xB0u))), I((sp + 0x10u)), I((sp + 0x14u)), I((sp + 0x18u))}); // ADXF_GetFnameRangeEx
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    if (c.u32((adxt + 0x8u)) == 0x0u)
    {
        c.call(0x33F348u, 0x32BC1Cu, {I(patid), I(fid), I(sp), I(16)}); // ADXERR_ItoA2
        c.call(0x33F1A8u, 0x32BC2Cu, {I(0x452778u), I(sp)}); // func_0033F1A8
        c.put16((adxt + 0x60u), (-1));
        c.put8((adxt + 0x1u), 6);
        goto done;
    }
    c.put32((adxt + 0xB4u), c.u32((adxt + 0xB0u)));
    c.put32((adxt + 0xB8u), c.u32((sp + 0x10u)));
    c.put32((adxt + 0xBCu), c.s32((sp + 0x14u)));
    c.put32((adxt + 0xC0u), c.s32((sp + 0x18u)));
    c.put8((adxt + 0x1u), 1);
    c.put8((adxt + 0xACu), 1);
    c.put8((adxt + 0x2u), 1);
    c.call(0x32B660u, 0x32BC78u, {I(adxt), I(0)}); // ADXT_SetLnkSw
done:
    return c.leave();
}

// ---- src/cod/0032bc98.c

// adxt_StartFnameRange
template <class Env>
bool f32BC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t fname{};
    int32_t ofst{};
    int32_t nsct{};
    adxt = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    ofst = static_cast<int32_t>(c.arg(2));
    nsct = static_cast<int32_t>(c.arg(3));
    if (((adxt == 0x0u) || (fname == 0x0u)))
    {
        c.tail(0x33F130u, {I(0x4527A0u)}); // func_0033F130
        goto done;
    }
    c.call(0x329EA8u, 0x32BCF8u, {I(adxt)}); // ADXT_Stop
    c.call(0x3A57C4u, 0x32BD04u, {I(c.u32((adxt + 0xB0u))), I(fname)}); // func_003A57C4
    c.put32((adxt + 0xB4u), c.u32((adxt + 0xB0u)));
    c.put32((adxt + 0xBCu), ofst);
    c.put32((adxt + 0xC0u), nsct);
    c.put32((adxt + 0xB8u), 0x0u);
    c.put8((adxt + 0x1u), 1);
    c.put8((adxt + 0xACu), 1);
    c.put8((adxt + 0x2u), 0);
    c.tail(0x32B660u, {I(adxt), I(0)}); // ADXT_SetLnkSw
done:
    return c.leave();
}

// ---- src/cod/00328e38.c

// ADXT_StartFname
template <class Env>
bool f32BD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x33E6A8u, 0x32BD6Cu, {}); // NoOp_33E6A8
    c.call(0x32BD90u, 0x32BD78u, {I(static_cast<int32_t>(obj)), I(a1)}); // Forward32BC98_32BD90
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// Forward32BC98_32BD90
template <class Env>
bool f32BD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x32BC98u, {I(a0), I(a1), I(0), I(0xFFFFF)}); // adxt_StartFnameRange
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032a160.c

// func_0032BDC0
template <class Env>
bool f32BDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33E6A8u, 0x32BDE4u, {}); // NoOp_33E6A8
    c.call(0x32BE10u, 0x32BDF4u, {I(a0), I(a1), I(a2)}); // adxt_StartMemIdx
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032bf90.c

// adxt_trap_entry_lps
template <class Env>
bool f32BF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t sj{};
    int32_t top{};
    int32_t t1{};
    int32_t size{};
    int32_t t2{};
    int32_t end{};
    int32_t t3{};
    int32_t len{};
    self = static_cast<uint32_t>(c.arg(0));
    sj = c.u32((self + 0x4u));
    c.call(0x327818u, 0x32BFBCu, {I(sj)}); // GetVia4_Obj33C8_GetField_28_7818_327818
    t1 = static_cast<int32_t>(c.v0());
    top = t1;
    c.call(0x327830u, 0x32BFC8u, {I(sj)}); // ADXSJD_GetLpStartOfst
    t2 = static_cast<int32_t>(c.v0());
    size = t2;
    c.call(0x327860u, 0x32BFD4u, {I(sj)}); // GetVia4_Obj33C8_GetField_30_7860_327860
    t3 = static_cast<int32_t>(c.v0());
    end = t3;
    c.call(0x327970u, 0x32BFE0u, {I(sj)}); // Forward33CFB8_327970
    len = (sub(end, top));
    c.call(0x327760u, 0x32BFF0u, {I(sj), I(0)}); // Obj3270_SetField_40
    c.put32((self + 0x90u), len);
    c.call(0x327758u, 0x32C000u, {I(sj), I(len)}); // Obj3270_SetField_3C
    c.call(0x327768u, 0x32C00Cu, {I(sj), I(size)}); // Obj3270_SetField_44
    c.call(0x327718u, 0x32C018u, {I(sj), I(top)}); // Obj3270_SetField_34
    c.tail(0x327748u, {I(sj), I(0x32C048u), I(self)}); // Obj3270_SetField_48_4C
done:
    return c.leave();
}

// ---- src/cod/0032c1e0.c

// adxt_eos_entry
template <class Env>
bool f32C1E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t adxt{};
    uint32_t stm{};
    uint32_t sjd{};
    int32_t ofs{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    adxt = self;
    stm = c.u32((adxt + 0x8u));
    sjd = c.u32((adxt + 0x4u));
    if (((stm == 0x0u) || (sjd == 0x0u)))
    {
        goto done;
    }
    c.call(0x327830u, 0x32C210u, {I(sjd)}); // ADXSJD_GetLpStartOfst
    t1 = static_cast<int32_t>(c.v0());
    ofs = t1;
    if (static_cast<int32_t>(c.s8((adxt + 0x2u))) == 4)
    {
        c.call(0x328448u, 0x32C230u, {I(c.u32((adxt + 0x8u))), I(0x7FFFFFFF)}); // ADXSTM_SetEos
    }
    else
    {
        if (static_cast<int32_t>(c.s8((adxt + 0x6Cu))) == 0)
        {
            c.call(0x327708u, 0x32C24Cu, {I(c.u32((adxt + 0x4u)))}); // Obj3270_GetField_30
            t2 = static_cast<int32_t>(c.v0());
            if (t2 >= c.s32((adxt + 0xC4u)))
            {
                c.call(0x327758u, 0x32C264u, {I(c.u32((adxt + 0x4u))), I((-1))}); // Obj3270_SetField_3C
            }
            c.call(0x328448u, 0x32C274u, {I(c.u32((adxt + 0x8u))), I(0x7FFFFFFF)}); // ADXSTM_SetEos
        }
        else
        {
            c.call(0x3280D8u, 0x32C294u, {I(stm), I((quotient(ofs, 2048)))}); // func_003280D8
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0032c5f8.c

// adxt_stat_decinfo
template <class Env>
bool f32C5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t sctsize{};
    uint32_t sjd{};
    int32_t stat{};
    int32_t nch{};
    int32_t sfreq{};
    int32_t nloop{};
    int32_t blk{};
    int32_t nsmpl{};
    int32_t bps{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t lpEnd{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    uint32_t t15{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.put32((sp + 0x20u), 0);
    c.put32((sp + 0x24u), 0);
    sctsize = 2048;
    sjd = c.u32((adxt + 0x4u));
    c.put32((adxt + 0xA8u), 0);
    if ((((static_cast<int32_t>(c.s8((adxt + 0x2u))) == 0) || (static_cast<int32_t>(c.s8((adxt + 0x2u))) == 1)) && (static_cast<int32_t>(c.s8((adxt + 0xACu))) == 1)))
    {
        c.call(0x328098u, 0x32C654u, {I(c.u32((adxt + 0x8u)))}); // func_00328098
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 2)
        {
            goto done;
        }
        if (c.u32((adxt + 0x10u)) != 0x0u)
        {
            c.callAt(c.u32((c.u32(c.u32((adxt + 0x10u))) + 0x14u)), 0x32C67Cu, {I(c.u32((adxt + 0x10u)))});
        }
        c.call(0x329C68u, 0x32C694u, {I(adxt), I(c.u32((adxt + 0xB4u))), I(c.u32((adxt + 0xB8u))), I(c.s32((adxt + 0xBCu))), I(c.s32((adxt + 0xC0u)))}); // adxt_start_stm
        c.put8((adxt + 0xACu), 0);
    }
    c.call(0x326778u, 0x32C6A0u, {I(sjd)}); // Obj3260_GetByte_1_D778
    t2 = static_cast<int32_t>(c.v0());
    stat = t2;
    if (stat == 2)
    {
        c.call(0x3277A0u, 0x32C6B8u, {I(sjd)}); // Obj3270_GetVia4_0033CE98_77A0
        t3 = static_cast<int32_t>(c.v0());
        nch = t3;
        if (static_cast<int32_t>(c.s8((adxt + 0x3u))) < nch)
        {
            c.call(0x33F348u, 0x32C6D8u, {I(nch), I(static_cast<int32_t>(c.s8((adxt + 0x3u)))), I(sp), I(16)}); // ADXERR_ItoA2
            c.call(0x33F1A8u, 0x32C6E8u, {I(0x4528C0u), I(sp)}); // func_0033F1A8
            c.call(0x329EA8u, 0x32C6F0u, {I(adxt)}); // ADXT_Stop
            goto done;
        }
        c.call(0x327788u, 0x32C700u, {I(sjd)}); // Obj3270_GetVia4_Obj33C8_14_7788
        t4 = static_cast<int32_t>(c.v0());
        sfreq = t4;
        c.call(0x327800u, 0x32C70Cu, {I(sjd)}); // GetVia4_Obj33C8_GetShort_24_327800
        t5 = static_cast<int32_t>(c.v0());
        nloop = t5;
        if (nloop > 0)
        {
            c.put32((adxt + 0x48u), (mul((quotient(sfreq, c.s32((adxt + 0x38u)))), 3)));
        }
        else
        {
            c.put32((adxt + 0x48u), (quotient((mul((quotient(sfreq, c.s32((adxt + 0x38u)))), 3)), 2)));
        }
        c.call(0x3277D0u, 0x32C770u, {I(sjd)}); // Obj3270_GetVia4_Obj33C8_10_77D0
        t6 = static_cast<int32_t>(c.v0());
        blk = (mul(t6, 2));
        c.put32((adxt + 0x48u), (mul((quotient((add(c.s32((adxt + 0x48u)), blk)), blk)), blk)));
        c.call(0x3267C0u, 0x32C79Cu, {I(sjd), I(c.s32((adxt + 0x48u)))}); // StoreArgAndUpdateChildB
        if (nloop > 0)
        {
            if (static_cast<int32_t>(c.s8((adxt + 0x2u))) == 2)
            {
                c.put32((adxt + 0x50u), 0);
            }
            else
            {
                c.call(0x327878u, 0x32C7C8u, {I(sjd)}); // GetVia4_Obj33C8_GetField_34_7878_327878
                t7 = static_cast<int32_t>(c.v0());
                lpEnd = t7;
                c.put32((adxt + 0x50u), (sub(sctsize, (remainder(lpEnd, sctsize)))));
                c.put32((adxt + 0x50u), remainder(c.s32((adxt + 0x50u)), sctsize));
                c.put32((adxt + 0x8Cu), (quotient((sub((add(lpEnd, sctsize)), 1)), sctsize)));
                c.call(0x328448u, 0x32C808u, {I(c.u32((adxt + 0x8u))), I(c.s32((adxt + 0x8Cu)))}); // ADXSTM_SetEos
                c.call(0x3283E8u, 0x32C81Cu, {I(c.u32((adxt + 0x8u))), I(0x32C1E0u), I(adxt)}); // ADXSTM_EntryEosFunc
            }
            c.call(0x327860u, 0x32C824u, {I(sjd)}); // GetVia4_Obj33C8_GetField_30_7860_327860
            c.call(0x327818u, 0x32C82Cu, {I(sjd)}); // GetVia4_Obj33C8_GetField_28_7818_327818
            t8 = static_cast<int32_t>(c.v0());
            c.put32((adxt + 0x90u), t8);
            c.call(0x327758u, 0x32C83Cu, {I(sjd), I(c.s32((adxt + 0x90u)))}); // Obj3270_SetField_3C
            c.call(0x327768u, 0x32C848u, {I(sjd), I(0)}); // Obj3270_SetField_44
            c.call(0x327760u, 0x32C854u, {I(sjd), I(0)}); // Obj3270_SetField_40
            c.call(0x327748u, 0x32C868u, {I(sjd), I(0x32BF90u), I(adxt)}); // Obj3270_SetField_48_4C
        }
        else
        {
            if (c.u32((adxt + 0x8u)) != 0x0u)
            {
                c.call(0x328448u, 0x32C884u, {I(c.u32((adxt + 0x8u))), I(0x7FFFFFFF)}); // ADXSTM_SetEos
            }
            c.call(0x3277E8u, 0x32C88Cu, {I(sjd)}); // Obj3270_GetVia4_Obj33C8_18_77E8
            t9 = static_cast<int32_t>(c.v0());
            c.call(0x327758u, 0x32C898u, {I(sjd), I(t9)}); // Obj3270_SetField_3C
            c.call(0x327768u, 0x32C8A4u, {I(sjd), I(0)}); // Obj3270_SetField_44
            c.call(0x327760u, 0x32C8B0u, {I(sjd), I(0)}); // Obj3270_SetField_40
            c.call(0x327748u, 0x32C8C4u, {I(sjd), I(0x32C310u), I(adxt)}); // Obj3270_SetField_48_4C
        }
        c.call(0x327788u, 0x32C8CCu, {I(sjd)}); // Obj3270_GetVia4_Obj33C8_14_7788
        t10 = static_cast<int32_t>(c.v0());
        sfreq = t10;
        c.call(0x3277A0u, 0x32C8D8u, {I(sjd)}); // Obj3270_GetVia4_0033CE98_77A0
        t11 = static_cast<int32_t>(c.v0());
        nch = t11;
        c.call(0x3277E8u, 0x32C8E4u, {I(sjd)}); // Obj3270_GetVia4_Obj33C8_18_77E8
        t12 = static_cast<int32_t>(c.v0());
        nsmpl = t12;
        c.call(0x3277B8u, 0x32C8F0u, {I(sjd)}); // Obj3270_GetVia4_0033CEF0_77B8
        t13 = static_cast<int32_t>(c.v0());
        bps = t13;
        c.call(0x326428u, 0x32C8FCu, {I(c.u32((adxt + 0xCu))), I(bps)}); // Obj3260_Tramp_00338848_D428
        c.call(0x3263C8u, 0x32C908u, {I(c.u32((adxt + 0xCu))), I(sfreq)}); // Obj3260_Tramp_00338710_D3C8
        c.call(0x3263B0u, 0x32C914u, {I(c.u32((adxt + 0xCu))), I(nch)}); // Obj3260_Tramp_003386E0_D3B0
        c.call(0x326490u, 0x32C920u, {I(c.u32((adxt + 0xCu))), I(nsmpl)}); // Obj3260_NoOp_D490
        c.call(0x32A9F0u, 0x32C92Cu, {I(adxt), I(static_cast<int32_t>(c.s16((adxt + 0x40u))))}); // ADXT_SetOutVol
        c.call(0x32B490u, 0x32C93Cu, {I(adxt), I((sp + 0x20u)), I((sp + 0x24u))}); // func_0032B490
        if (((c.s32((sp + 0x20u)) != 0) || (c.s32((sp + 0x24u)) != 0)))
        {
            c.call(0x32B488u, 0x32C958u, {I(adxt), I(c.s32((sp + 0x20u))), I(c.s32((sp + 0x24u)))}); // func_0032B488
        }
        c.call(0x32C2A8u, 0x32C960u, {I(adxt)}); // adxt_set_outpan
        if (c.u32((adxt + 0x74u)) != 0x0u)
        {
            c.call(0x33C238u, 0x32C974u, {I(c.u32((adxt + 0x74u))), I(sfreq)}); // func_0033C238
        }
        c.call(0x327770u, 0x32C980u, {I(sjd)}); // Obj3270_GetVia4_Obj33C8_98_7770
        t14 = static_cast<int32_t>(c.v0());
        if (t14 == 2)
        {
            c.call(0x327968u, 0x32C990u, {I(sjd)}); // func_00327968
            t15 = static_cast<uint32_t>(c.v0());
            c.call(0x326498u, 0x32C99Cu, {I(c.u32((adxt + 0xCu))), I(t15)}); // Obj3260_CallReturn0_003388F8_D498
        }
        c.call(0x326320u, 0x32C9A8u, {I(c.u32((adxt + 0xCu))), I(1)}); // Obj3260_Tramp_003382A0_D320
        if (c.u32(0x3D145Cu) != 0x0u)
        {
            c.callAt(c.u32(0x3D145Cu), 0x32C9C8u, {I(adxt), I(sfreq), I(nch), I(nsmpl)});
        }
        c.put8((adxt + 0x1u), 2);
    }
    else
    {
        if (stat == 4)
        {
            c.put8((adxt + 0x1u), 6);
        }
    }
done:
    return c.leave();
}

// AdxSjd_stepFill
template <class Env>
bool f32CA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t sj{};
    uint32_t rna{};
    uint32_t sjd{};
    int32_t have{};
    int32_t t1{};
    int32_t room{};
    int32_t t2{};
    int32_t lim{};
    int32_t nch{};
    int32_t bytes{};
    int32_t i{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    [[maybe_unused]] uint32_t once0{};
    adxt = static_cast<uint32_t>(c.arg(0));
    rna = c.u32((adxt + 0xCu));
    sjd = c.u32((adxt + 0x4u));
    c.call(0x326358u, 0x32CA40u, {I(rna)}); // Obj3260_Tramp_003383B0_D358
    t1 = static_cast<int32_t>(c.v0());
    have = t1;
    c.call(0x326370u, 0x32CA4Cu, {I(rna)}); // ADXRNA_GetNumRoom
    t2 = static_cast<int32_t>(c.v0());
    room = t2;
    lim = c.s32((adxt + 0x48u));
    if (lim > 0x2000)
    {
        lim = 0x2000;
    }
    t4 = have >= lim;
    if (t4 == 0)
    {
        c.call(0x3277D0u, 0x32CA74u, {I(sjd)}); // Obj3270_GetVia4_Obj33C8_10_77D0
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 >= room;
    }
    t6 = (t4 != 0);
    if (t6 == 0)
    {
        c.call(0x326778u, 0x32CA88u, {I(c.u32((adxt + 0x4u)))}); // Obj3260_GetByte_1_D778
        t5 = static_cast<int32_t>(c.v0());
        t6 = t5 == 3;
    }
    if ((t6 != 0))
    {
        if (static_cast<int32_t>(c.s8((adxt + 0x70u))) == 0)
        {
            if (static_cast<int32_t>(c.s8((adxt + 0x72u))) == 0)
            {
                c.call(0x326338u, 0x32CAB8u, {I(rna), I(1)}); // Obj3260_Tramp_00338338_D338
                c.put32((adxt + 0x9Cu), 0u);
                c.put32((adxt + 0xA0u), c.s32(0x3C7418u));
            }
            c.put8((adxt + 0x1u), 3);
        }
        c.put8((adxt + 0x71u), 1);
    }
    c.call(0x326778u, 0x32CAE4u, {I(c.u32((adxt + 0x4u)))}); // Obj3260_GetByte_1_D778
    t7 = static_cast<int32_t>(c.v0());
    if (t7 != 3)
    {
        goto done;
    }
    c.call(0x32A5B8u, 0x32CAF8u, {I(adxt)}); // func_0032A5B8
    t8 = static_cast<int32_t>(c.v0());
    nch = t8;
    bytes = (mul((mul(c.s32((adxt + 0x48u)), nch)), 2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < nch)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            sj = c.u32(((adxt + static_cast<uint32_t>(i) * 4u) + 0x18u));
            c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x32CB3Cu, {I(sj), I(0), I(bytes), I(sp)});
            c.call(0x3A52F0u, 0x32CB4Cu, {I(c.u32(sp)), I(0), I(static_cast<uint32_t>(c.s32((sp + 0x4u))))}); // func_003A52F0
            c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x32CB64u, {I(sj), I(1), I(sp)});
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0032ce98.c

// func_0032CE98
template <class Env>
bool f32CE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0032ceb0.c

// ADXT_ExecRdErrChk
template <class Env>
bool f32CEB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t t1{};
    int32_t t2{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (c.u32((adxt + 0x8u)) != 0x0u)
    {
        c.call(0x328098u, 0x32CED4u, {I(c.u32((adxt + 0x8u)))}); // func_00328098
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 4)
        {
            c.put16((adxt + 0x60u), (-1));
            c.put8((adxt + 0x1u), 6);
        }
    }
    if (c.u32((adxt + 0x94u)) != 0x0u)
    {
        c.call(0x335AA0u, 0x32CF04u, {I(c.u32((adxt + 0x94u)))}); // func_00335AA0
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 3)
        {
            c.put16((adxt + 0x60u), (-1));
            c.put8((adxt + 0x1u), 6);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0032cf30.c

// ADXT_ExecRdCompChk
template <class Env>
bool f32CF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t t1{};
    int32_t t2{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (c.u32((adxt + 0x8u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x329F98u, 0x32CF54u, {I(adxt)}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.s8((adxt + 0x2u))))
    {
        case 0:;
        case 1:;
        c.call(0x328098u, 0x32CF90u, {I(c.u32((adxt + 0x8u)))}); // func_00328098
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 3)
        {
            c.call(0x326800u, 0x32CFA4u, {I(c.u32((adxt + 0x4u)))}); // ADXSJD_TermSupply
        }
        break;
        case 2:;
        c.call(0x326800u, 0x32CFB8u, {I(c.u32((adxt + 0x4u)))}); // ADXSJD_TermSupply
        break;
        case 3:;
        case 4:;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// ADXT_ExecHndl
template <class Env>
bool f32CFC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32CFDCu, {}); // NoOp_33E6A8
    c.call(0x32CFF8u, 0x32CFE4u, {I(adxt)}); // adxt_ExecHndl
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0032c5f8.c

// adxt_ExecHndl
template <class Env>
bool f32CFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (adxt == 0x0u)
    {
        c.tail(0x33F130u, {I(0x452918u)}); // func_0033F130
        goto done;
    }
    if (static_cast<int32_t>(c.s8((adxt + 0x1u))) == 3)
    {
        c.call(0x32CB90u, 0x32D040u, {I(adxt)}); // adxt_stat_playing
    }
    else
    {
        if (static_cast<int32_t>(c.s8((adxt + 0x1u))) == 1)
        {
            c.call(0x32C5F8u, 0x32D058u, {I(adxt)}); // adxt_stat_decinfo
        }
        else
        {
            if (static_cast<int32_t>(c.s8((adxt + 0x1u))) == 2)
            {
                c.call(0x32CA10u, 0x32D070u, {I(adxt)}); // AdxSjd_stepFill
            }
            else
            {
                if (static_cast<int32_t>(c.s8((adxt + 0x1u))) == 4)
                {
                    c.call(0x32CC90u, 0x32D088u, {I(adxt)}); // adxt_stat_decend
                }
                else
                {
                    if (static_cast<int32_t>(c.s8((adxt + 0x1u))) == 5)
                    {
                        c.call(0x32CE98u, 0x32D0A0u, {I(adxt)}); // func_0032CE98
                    }
                }
            }
        }
    }
    c.call(0x32CF30u, 0x32D0A8u, {I(adxt)}); // ADXT_ExecRdCompChk
    c.tail(0x32CEB0u, {I(adxt)}); // ADXT_ExecRdErrChk
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// ADXT_GetStatRead
template <class Env>
bool f32D0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33E6A8u, 0x32D0D4u, {I(a0)}); // NoOp_33E6A8
    c.call(0x32D0F8u, 0x32D0DCu, {I(a0)}); // func_0032D0F8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33E6B0u, 0x32D0E4u, {}); // NoOp_33E6B0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d0f8.c

// func_0032D0F8
template <class Env>
bool f32D0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    uint32_t lsc{};
    uint32_t stm{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    adxt = static_cast<uint32_t>(c.arg(0));
    if (adxt == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (c.u32((adxt + 0x8u)) == 0x0u)
    {
        lsc = c.u32((adxt + 0x94u));
        if (lsc == 0x0u)
        {
            result = 0;
            goto done;
        }
        stm = c.u32((lsc + 0x28u));
        if (stm != 0x0u)
        {
            c.tail(0x328F30u, {I(stm)}); // func_00328F30
            t1 = static_cast<int32_t>(c.v0());
            result = t1;
            goto done;
        }
        result = 0;
        goto done;
    }
    c.tail(0x328F30u, {I(c.u32((adxt + 0x8u)))}); // func_00328F30
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003248c0.c

// func_0032D170
template <class Env>
bool f32D170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x32EBD8u, 0x32D180u, {}); // func_0032EBD8
    c.call(0x330268u, 0x32D188u, {}); // AIXSJD_ExecServer
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d198.c

// func_0032D198
template <class Env>
bool f32D198(Env &env, R5900Context *ctx)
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

// ---- src/cod/0032d1a0.c

// AIXP_Init
template <class Env>
bool f32D1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    if (c.s32(0x3D1474u) == 0)
    {
        c.call(0x324950u, 0x32D1D4u, {}); // ADXT_Init
        c.call(0x32F230u, 0x32D1DCu, {}); // AIXSJD_Init
        c.call(0x3A52F0u, 0x32D1F0u, {I(0x3D1488u), I(0), I(0x9E0u)}); // func_003A52F0
        c.call(0x33BA10u, 0x32D210u, {I(2u), I(0u), I(0x32D170u), I(0x0u), I(0x452980u)}); // func_0033BA10
        c.call(0x33B810u, 0x32D22Cu, {I(5), I(0x32D198u), I(0), I(0x452990u)}); // func_0033B810
        t1 = static_cast<int32_t>(c.v0());
        c.put32(0x3D1478u, t1);
    }
    c.put32(0x3D1474u, (add(c.s32(0x3D1474u), 1)));
done:
    return c.leave();
}

// ---- src/cod/003229d0.c

// AIXP_Create
template <class Env>
bool f32D340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x33FCA0u, 0x32D36Cu, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32D3A8u, 0x32D380u, {I(a0), I(a1), I(a2), I(a3)}); // AIXP_Create
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33FCA8u, 0x32D388u, {}); // Obj33F8_NoOp_FCA8
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// AIXP_Create
template <class Env>
bool f32D3A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t s1{};
    int32_t s0{};
    int32_t s3{};
    int32_t s2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s1 = a0;
    s0 = a1;
    s3 = a2;
    s2 = a3;
    c.call(0x3A52F0u, 0x32D3E0u, {I(sp), I(0), I(0xCu)}); // func_003A52F0
    c.put32(sp, s1);
    c.put32((sp + 0x4u), s0);
    c.put32((sp + 0x8u), 0);
    c.call(0x33FC70u, 0x32D3F0u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.call(0x32D430u, 0x32D400u, {I(sp), I(s3), I(s2)}); // func_0032D430
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33FC88u, 0x32D408u, {}); // Obj33F8_Tramp_0033B670_FC88
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_0032D6F0
template <class Env>
bool f32D6F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x33FCA0u, 0x32D704u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32D720u, 0x32D70Cu, {I(hn)}); // AIXP_Destroy
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/0032d720.c

// AIXP_Destroy
template <class Env>
bool f32D720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t stm{};
    int32_t i{};
    uint32_t sj{};
    uint32_t dmx{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.tail(0x33FCB0u, {I(0x4529F8u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    c.call(0x32DBA0u, 0x32D768u, {I(hn)}); // AIXP_Stop
    stm = c.u32((hn + 0x8u));
    if (stm != 0x0u)
    {
        c.put32((hn + 0x8u), 0x0u);
        c.call(0x3283E8u, 0x32D784u, {I(stm), I(0x0u), I(0x0u)}); // ADXSTM_EntryEosFunc
        c.call(0x327D90u, 0x32D78Cu, {I(stm)}); // ADXSTM_Destroy
    }
    if (c.u32((hn + 0xCu)) != 0x0u)
    {
        c.call(0x32EE88u, 0x32D7A0u, {I(hn)}); // aixp_destroy_track
    }
    c.call(0x33FC70u, 0x32D7A8u, {}); // Obj33F8_Tramp_0033B658_FC70
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((hn + 0x3u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0x94u)) != 0x0u)
            {
                t = c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0x94u));
                c.put32(((hn + static_cast<uint32_t>(i) * 4u) + 0x94u), 0x0u);
                c.callAt(c.u32((c.u32(t) + 0xCu)), 0x32D7D8u, {I(t)});
            }
        }
        i = add(i, 1);
    }
    sj = c.u32((hn + 0x8Cu));
    if (sj != 0x0u)
    {
        c.put32((hn + 0x8Cu), 0x0u);
        c.callAt(c.u32((c.u32(sj) + 0xCu)), 0x32D814u, {I(sj)});
    }
    dmx = c.u32((hn + 0x4u));
    if (dmx != 0x0u)
    {
        c.put32((hn + 0x4u), 0x0u);
        c.call(0x32F428u, 0x32D828u, {I(dmx)}); // func_0032F428
    }
    c.call(0x3A52F0u, 0x32D838u, {I(hn), I(0), I(0x278u)}); // func_003A52F0
    c.put8(hn, 0);
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/0032afb0.c

// MwPly_openByName
template <class Env>
bool f32D868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t file{};
    uint32_t dir{};
    int32_t ofst{};
    int32_t nsct{};
    hn = static_cast<uint32_t>(c.arg(0));
    file = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    ofst = static_cast<int32_t>(c.arg(3));
    nsct = static_cast<int32_t>(c.arg(4));
    if (((hn == 0x0u) || (file == 0x0u)))
    {
        c.tail(0x33FCB0u, {I(0x452A20u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    if (ofst < 0)
    {
        c.tail(0x33FCB0u, {I(0x452A48u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    if (nsct <= 0)
    {
        c.tail(0x33FCB0u, {I(0x452A78u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    c.call(0x32DBA0u, 0x32D948u, {I(hn)}); // AIXP_Stop
    c.call(0x33FC70u, 0x32D950u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.call(0x3A57C4u, 0x32D95Cu, {I(c.u32((hn + 0x1CCu))), I(file)}); // func_003A57C4
    c.put32((hn + 0x1D0u), c.u32((hn + 0x1CCu)));
    c.put32((hn + 0x1D4u), dir);
    c.put32((hn + 0x1D8u), ofst);
    c.put32((hn + 0x1DCu), nsct);
    c.put32((hn + 0x90u), c.u32((hn + 0x8Cu)));
    c.call(0x32F4B0u, 0x32D984u, {I(c.u32((hn + 0x4u))), I(c.u32((hn + 0x90u)))}); // func_0032F4B0
    c.put32((hn + 0x1E0u), 0u);
    c.put8((hn + 0x1B2u), 1);
    c.put8((hn + 0x1u), 1);
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/0032d9b8.c

// func_0032D9B8
template <class Env>
bool f32D9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33FCA0u, 0x32D9DCu, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DA08u, 0x32D9ECu, {I(a0), I(a1), I(a2)}); // AIXP_StartFname
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// AIXP_StartFname
template <class Env>
bool f32DA08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x32D868u, {I(a0), I(a1), I(a2), I(0), I(0xFFFFF)}); // MwPly_openByName
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032a160.c

// func_0032DA28
template <class Env>
bool f32DA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33FCA0u, 0x32DA4Cu, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DA78u, 0x32DA5Cu, {I(a0), I(a1), I(a2)}); // AIXP_StartAfs
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/0032da78.c

// AIXP_StartAfs
template <class Env>
bool f32DA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ptid{};
    int32_t flid{};
    int32_t t1{};
    uint32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    ptid = static_cast<int32_t>(c.arg(1));
    flid = static_cast<int32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.call(0x33FCB0u, 0x32DAA8u, {I(0x452AA8u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    c.call(0x32DBA0u, 0x32DAB8u, {I(hn)}); // AIXP_Stop
    c.call(0x33FC70u, 0x32DAC0u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.call(0x3245B0u, 0x32DAE0u, {I(ptid), I(flid), I(0x755C40u), I(sp), I((sp + 0x4u)), I((sp + 0x8u))}); // ADXF_GetFnameRangeEx
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x3247D0u, 0x32DAF0u, {I(ptid)}); // func_003247D0
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((hn + 0x1D0u), t2);
        c.put32((hn + 0x90u), c.u32((hn + 0x8Cu)));
        c.put32((hn + 0x1D4u), c.u32(sp));
        c.put32((hn + 0x1D8u), c.s32((sp + 0x4u)));
        c.put32((hn + 0x1DCu), c.s32((sp + 0x8u)));
        c.call(0x32F4B0u, 0x32DB1Cu, {I(c.u32((hn + 0x4u))), I(c.u32((hn + 0x90u)))}); // func_0032F4B0
        c.put32((hn + 0x1E0u), 1u);
        c.put8((hn + 0x1B2u), 1);
        c.put8((hn + 0x1u), 1);
    }
    c.call(0x33FC88u, 0x32DB34u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_0032DB70
template <class Env>
bool f32DB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x33FCA0u, 0x32DB84u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DBA0u, 0x32DB8Cu, {I(hn)}); // AIXP_Stop
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/0032dba0.c

// AIXP_Stop
template <class Env>
bool f32DBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.tail(0x33FCB0u, {I(0x452B20u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    c.call(0x32EF00u, 0x32DBD8u, {I(hn)}); // aixp_stop_track
    if (c.u32((hn + 0x8u)) != 0x0u)
    {
        c.call(0x3282D0u, 0x32DBECu, {I(c.u32((hn + 0x8u)))}); // ADXSTM_StopNw
    }
    c.call(0x33FC70u, 0x32DBF4u, {}); // Obj33F8_Tramp_0033B658_FC70
    if (c.u32((hn + 0x4u)) != 0x0u)
    {
        c.call(0x32F4A8u, 0x32DC08u, {I(c.u32((hn + 0x4u)))}); // func_0032F4A8
    }
    if (c.u32((hn + 0x1E0u)) == 2u)
    {
        sj = c.u32((hn + 0x90u));
        c.put32((hn + 0x90u), 0x0u);
        if (sj != 0x0u)
        {
            c.callAt(c.u32((c.u32(sj) + 0xCu)), 0x32DC38u, {I(sj)});
        }
    }
    c.put32((hn + 0x90u), 0x0u);
    c.put8((hn + 0x1u), 0);
    c.put32((hn + 0x1ACu), 0);
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_0032DC58
template <class Env>
bool f32DC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x33FCA0u, 0x32DC6Cu, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DC90u, 0x32DC74u, {I(hn)}); // func_0032DC90
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33FCA8u, 0x32DC7Cu, {}); // Obj33F8_NoOp_FCA8
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031edd0.c

// func_0032DC90
template <class Env>
bool f32DC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x33FCB0u, 0x32DCA8u, {I(0x452B48u)}); // Obj33F8_Tramp_0033F130_FCB0
        result = (-1);
        goto done;
    }
    result = static_cast<int32_t>(c.s8((hn + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b62f8.c

// AIXP_GetAdxt
template <class Env>
bool f32DCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t trno{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    trno = static_cast<int32_t>(c.arg(1));
    c.call(0x33FCA0u, 0x32DCECu, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DD18u, 0x32DCF8u, {I(hn), I(trno)}); // AIXP_GetAdxt
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    c.call(0x33FCA8u, 0x32DD00u, {}); // Obj33F8_NoOp_FCA8
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032dd18.c

// AIXP_GetAdxt
template <class Env>
bool f32DD18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t trno{};
    int32_t small_{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    trno = static_cast<int32_t>(c.arg(1));
    small_ = static_cast<int32_t>(trno <= 32);
    if (hn == 0x0u)
    {
        c.call(0x33FCB0u, 0x32DD50u, {I(0x452B98u)}); // Obj33F8_Tramp_0033F130_FCB0
        result = 0x0u;
        goto done;
    }
    if (!(small_ != 0))
    {
        c.call(0x33FCB0u, 0x32DD50u, {I(0x452BC0u)}); // Obj33F8_Tramp_0033F130_FCB0
        result = 0x0u;
        goto done;
    }
    result = c.u32(((hn + static_cast<uint32_t>(trno) * 4u) + 0xCu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032dd70.c

// aixp_set_reload_time_sub
template <class Env>
bool f32DD70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t v{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (!feq(c.f32((hn + 0x1E4u)), 0.0f))
    {
        c.call(0x32E3A0u, 0x32DD9Cu, {I(hn)}); // AIXP_GetByteRate
        t1 = static_cast<int32_t>(c.v0());
        v = toInt((fmul(toFloat(t1), c.f32((hn + 0x1E4u)))));
        c.tail(0x328C80u, {I(c.u32((hn + 0x8u))), I(v), I(c.s32((hn + 0x118u)))}); // func_00328C80
    }
    else
    {
        c.tail(0x328C80u, {I(c.u32((hn + 0x8u))), I((quotient(c.s32((hn + 0x118u)), 2))), I(c.s32((hn + 0x118u)))}); // func_00328C80
    }
done:
    return c.leave();
}

// ---- src/cod/0032ddf8.c

// AIXP_SetReloadTime
template <class Env>
bool f32DDF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f12{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    c.call(0x33FCA0u, 0x32DE14u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DE38u, 0x32DE20u, {I(a0)}, {f12}); // aixp_SetReloadTime
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032de38.c

// aixp_SetReloadTime
template <class Env>
bool f32DE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    float time{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    c.putF((hn + 0x1E4u), time);
    c.call(0x33FC70u, 0x32DE50u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.call(0x32DC90u, 0x32DE58u, {I(hn)}); // func_0032DC90
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 2)
    {
        c.call(0x32DD70u, 0x32DE6Cu, {I(hn)}); // aixp_set_reload_time_sub
    }
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/0032af40.c

// AIXP_SetLpSw
template <class Env>
bool f32DE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x33FCA0u, 0x32DEA4u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DEC8u, 0x32DEB0u, {I(a0), I(a1)}); // func_0032DEC8
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/0032b7.c

// func_0032DEC8
template <class Env>
bool f32DEC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 == 0)
    {
        c.tail(0x33FCB0u, {I(0x452BF8u)}); // Obj33F8_Tramp_0033F130_FCB0
    }
    else
    {
        c.put8((static_cast<uint32_t>(a0) + 0x1B0u), static_cast<uint8_t>(a1));
    }
done:
    return c.leave();
}

// ---- src/cod/0032def8.c

// func_0032DEF8
template <class Env>
bool f32DEF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x33FCA0u, 0x32DF14u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DF38u, 0x32DF20u, {I(a0), I(a1)}); // func_0032DF38
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/0032b7.c

// func_0032DF38
template <class Env>
bool f32DF38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 == 0)
    {
        c.tail(0x33FCB0u, {I(0x452C20u)}); // Obj33F8_Tramp_0033F130_FCB0
    }
    else
    {
        c.put8((static_cast<uint32_t>(a0) + 0x1B1u), static_cast<uint8_t>(a1));
    }
done:
    return c.leave();
}

// ---- src/cod/0032a160.c

// func_0032DF70
template <class Env>
bool f32DF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33FCA0u, 0x32DF94u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32DFC0u, 0x32DFA4u, {I(a0), I(a1), I(a2)}); // func_0032DFC0
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/00329d78.c

// func_0032DFC0
template <class Env>
bool f32DFC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t start{};
    int32_t n{};
    hn = static_cast<uint32_t>(c.arg(0));
    start = static_cast<int32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.tail(0x33FCB0u, {I(0x452C98u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    c.call(0x33FC70u, 0x32E010u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.put32((hn + 0x1C4u), start);
    c.put32((hn + 0x1C8u), (add(start, n)));
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_0032E040
template <class Env>
bool f32E040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t sw{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.call(0x33FCA0u, 0x32E05Cu, {}); // Obj33F8_NoOp_FCA0
    c.call(0x33FC70u, 0x32E064u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.call(0x32E090u, 0x32E070u, {I(hn), I(sw)}); // aixp_Pause
    c.call(0x33FC88u, 0x32E078u, {}); // Obj33F8_Tramp_0033B670_FC88
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328fa0.c

// aixp_Pause
template <class Env>
bool f32E090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t sw{};
    hn = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    if (hn == 0x0u)
    {
        c.tail(0x33FCB0u, {I(0x452D10u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    c.call(0x32DC90u, 0x32E0D0u, {I(hn)}); // func_0032DC90
    c.put32((hn + 0x1A8u), sw);
    if (static_cast<int32_t>(c.s8((hn + 0x1u))) == 1)
    {
        goto done;
    }
    c.tail(0x32EF68u, {I(hn), I(sw)}); // aixp_pause_track
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0032E118
template <class Env>
bool f32E118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33FCA0u, 0x32E12Cu, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32E150u, 0x32E134u, {I(a0)}); // func_0032E150
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33FCA8u, 0x32E13Cu, {}); // Obj33F8_NoOp_FCA8
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032e150.c

// func_0032E150
template <class Env>
bool f32E150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x33FCB0u, 0x32E170u, {I(0x452D78u)}); // Obj33F8_Tramp_0033F130_FCB0
        result = (-1);
        goto done;
    }
    if (((static_cast<int32_t>(c.s8((hn + 0x1u))) >= 1) && (static_cast<int32_t>(c.s8((hn + 0x1u))) <= 3)))
    {
        c.call(0x32F570u, 0x32E194u, {I(c.u32((hn + 0x4u)))}); // func_0032F570
        t1 = static_cast<int32_t>(c.v0());
        switch (t1)
        {
            case 0:;
            c.tail(0x32F538u, {I(c.u32((hn + 0x4u)))}); // AIXSJD_GetTotalNumSmpl
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
            case 1:;
            c.tail(0x32A4A8u, {I(c.u32((hn + 0xCu)))}); // func_0032A4A8
            t3 = static_cast<int32_t>(c.v0());
            result = t3;
            goto done;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0032E1F0
template <class Env>
bool f32E1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33FCA0u, 0x32E204u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32E228u, 0x32E20Cu, {I(a0)}); // func_0032E228
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33FCA8u, 0x32E214u, {}); // Obj33F8_NoOp_FCA8
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032dd18.c

// func_0032E228
template <class Env>
bool f32E228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x33FCB0u, 0x32E240u, {I(0x452DB0u)}); // Obj33F8_Tramp_0033F130_FCB0
        result = (-1);
        goto done;
    }
    if (((static_cast<int32_t>(c.s8((hn + 0x1u))) >= 1) && (static_cast<int32_t>(c.s8((hn + 0x1u))) <= 3)))
    {
        c.tail(0x32F4C8u, {I(c.u32((hn + 0x4u)))}); // func_0032F4C8
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0032E280
template <class Env>
bool f32E280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33FCA0u, 0x32E294u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32E2B8u, 0x32E29Cu, {I(a0)}); // func_0032E2B8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33FCA8u, 0x32E2A4u, {}); // Obj33F8_NoOp_FCA8
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032dd18.c

// func_0032E2B8
template <class Env>
bool f32E2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x33FCB0u, 0x32E2D0u, {I(0x452DE8u)}); // Obj33F8_Tramp_0033F130_FCB0
        result = (-1);
        goto done;
    }
    if (((static_cast<int32_t>(c.s8((hn + 0x1u))) >= 1) && (static_cast<int32_t>(c.s8((hn + 0x1u))) <= 3)))
    {
        c.tail(0x32F4F0u, {I(c.u32((hn + 0x4u)))}); // func_0032F4F0
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0032E310
template <class Env>
bool f32E310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33FCA0u, 0x32E324u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32E348u, 0x32E32Cu, {I(a0)}); // func_0032E348
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33FCA8u, 0x32E334u, {}); // Obj33F8_NoOp_FCA8
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032dd18.c

// func_0032E348
template <class Env>
bool f32E348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x33FCB0u, 0x32E360u, {I(0x452E20u)}); // Obj33F8_Tramp_0033F130_FCB0
        result = (-1);
        goto done;
    }
    if (((static_cast<int32_t>(c.s8((hn + 0x1u))) >= 1) && (static_cast<int32_t>(c.s8((hn + 0x1u))) <= 3)))
    {
        c.tail(0x32F528u, {I(c.u32((hn + 0x4u)))}); // func_0032F528
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032e3a0.c

// AIXP_GetByteRate
template <class Env>
bool f32E3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t d{};
    int32_t i{};
    int32_t n{};
    int32_t total{};
    int32_t result{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x33FCB0u, 0x32E3CCu, {I(0x452E58u)}); // Obj33F8_Tramp_0033F130_FCB0
        result = (-1);
        goto done;
    }
    if (((static_cast<int32_t>(c.s8((hn + 0x1u))) >= 1) && (static_cast<int32_t>(c.s8((hn + 0x1u))) <= 3)))
    {
        d = c.u32((hn + 0x4u));
        total = 0;
        c.call(0x32F4C8u, 0x32E400u, {I(d)}); // func_0032F4C8
        t1 = static_cast<int32_t>(c.v0());
        n = t1;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x32F4D0u, 0x32E41Cu, {I(d), I(i)}); // AIXSJD_GetSfreq
                t2 = static_cast<int32_t>(c.v0());
                c.call(0x32F4E0u, 0x32E430u, {I(d), I(i)}); // AIXSJD_GetNumChan
                t3 = static_cast<int32_t>(c.v0());
                total = add(total, (quotient((mul((mul(t2, t3)), 18)), 32)));
            }
            i = add(i, 1);
        }
        result = total;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032e620.c

// aixp_start_stm
template <class Env>
bool f32E620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x327FA8u, 0x32E644u, {I(c.u32((hn + 0x8u)))}); // ADXSTM_ReleaseFileNw
    c.callAt(c.u32((c.u32(c.u32((hn + 0x90u))) + 0x14u)), 0x32E658u, {I(c.u32((hn + 0x90u)))});
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((hn + 0x3u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.callAt(c.u32((c.u32(c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0x94u))) + 0x14u)), 0x32E684u, {I(c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0x94u)))});
        }
        i = add(i, 1);
    }
    c.call(0x327E18u, 0x32E6ACu, {I(c.u32((hn + 0x8u))), I(c.u32((hn + 0x1D0u))), I(c.u32((hn + 0x1D4u))), I(c.s32((hn + 0x1D8u))), I(c.s32((hn + 0x1DCu)))}); // ADXSTM_BindFileNw
    c.call(0x328C80u, 0x32E6CCu, {I(c.u32((hn + 0x8u))), I((quotient(c.s32((hn + 0x118u)), 2))), I(0x7FFFFFFF)}); // func_00328C80
    c.call(0x3280D8u, 0x32E6D8u, {I(c.u32((hn + 0x8u))), I(0)}); // func_003280D8
    c.call(0x328448u, 0x32E6E4u, {I(c.u32((hn + 0x8u))), I(3)}); // ADXSTM_SetEos
    c.call(0x3281C8u, 0x32E6ECu, {I(c.u32((hn + 0x8u)))}); // func_003281C8
    c.call(0x32F4B8u, 0x32E6F8u, {I(c.u32((hn + 0x4u))), I(1)}); // func_0032F4B8
    c.tail(0x32F470u, {I(c.u32((hn + 0x4u)))}); // AIXSJD_Start
done:
    return c.leave();
}

// ---- src/cod/00327f00.c

// AIXP_ExecHndl
template <class Env>
bool f32E720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x33BF18u, 0x32E744u, {I(0x3D147Cu)}); // SVM_TestAndSet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x32E770u, 0x32E754u, {I(hn)}); // func_0032E770
        c.put32(0x3D147Cu, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// _InitSys
template <class Env>
bool f32EBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33FCA0u, 0x32EBE8u, {}); // Obj33F8_NoOp_FCA0
    c.call(0x32EC00u, 0x32EBF0u, {}); // aixp_DestroyAll
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// aixp_DestroyAll
template <class Env>
bool f32EC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    hn = 0x3D1488u;
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(hn)) == 1)
            {
                c.call(0x32E720u, 0x32EC3Cu, {I(hn)}); // AIXP_ExecHndl
            }
        }
        i = sub(i, 1);
        hn = hn + 632u;
    }
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// AIXP_SetTrackVol
template <class Env>
bool f32EC78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t trno{};
    int32_t level{};
    hn = static_cast<uint32_t>(c.arg(0));
    trno = static_cast<int32_t>(c.arg(1));
    level = static_cast<int32_t>(c.arg(2));
    c.call(0x33FCA0u, 0x32EC9Cu, {}); // Obj33F8_NoOp_FCA0
    c.call(0x33FC70u, 0x32ECA4u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.call(0x32ECD8u, 0x32ECB4u, {I(hn), I(trno), I(level)}); // aixp_SetTrackVol
    c.call(0x33FC88u, 0x32ECBCu, {}); // Obj33F8_Tramp_0033B670_FC88
    c.tail(0x33FCA8u, {}); // Obj33F8_NoOp_FCA8
done:
    return c.leave();
}

// ---- src/cod/0032ecd8.c

// aixp_SetTrackVol
template <class Env>
bool f32ECD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t trno{};
    int32_t level{};
    hn = static_cast<uint32_t>(c.arg(0));
    trno = static_cast<int32_t>(c.arg(1));
    level = static_cast<int32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.tail(0x33FCB0u, {I(0x452FB0u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    if (trno > 32)
    {
        c.tail(0x33FCB0u, {I(0x452FD8u)}); // Obj33F8_Tramp_0033F130_FCB0
        goto done;
    }
    c.put32(((hn + static_cast<uint32_t>(trno) * 4u) + 0x1ECu), level);
    c.tail(0x32ED48u, {I(hn), I(trno), I((add(c.s32((hn + 0x1E8u)), level)))}); // aixp_set_hardware_vol
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// aixp_set_hardware_vol
template <class Env>
bool f32ED48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t trno{};
    int32_t vol{};
    hn = static_cast<uint32_t>(c.arg(0));
    trno = static_cast<int32_t>(c.arg(1));
    vol = static_cast<int32_t>(c.arg(2));
    c.tail(0x32A9F0u, {I(c.u32(((hn + static_cast<uint32_t>(trno) * 4u) + 0xCu))), I(vol)}); // ADXT_SetOutVol
done:
    return c.leave();
}

// ---- src/cod/0032ed70.c

// aixp_create_track
template <class Env>
bool f32ED70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t work{};
    int32_t size{};
    uint32_t cur{};
    int32_t rest{};
    int32_t unit{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    work = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    cur = static_cast<uint32_t>(((add(static_cast<int32_t>(work), 63)) & (-64)));
    rest = (sub(size, static_cast<int32_t>(cur - work)));
    if (c.s32((hn + 0x26Cu)) == 1)
    {
        unit = 0x85C0;
    }
    else
    {
        unit = ((add((mul(static_cast<int32_t>(c.s8((hn + 0x2u))), 0x40C0)), 127)) & (-64));
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((hn + 0x3u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            a = cur;
            rest = sub(rest, unit);
            cur = cur + static_cast<uint32_t>(unit);
            if (rest < 0)
            {
                result = (-1);
                goto done;
            }
            if (c.s32((hn + 0x26Cu)) == 1)
            {
                c.call(0x3297A8u, 0x32EE28u, {I(a), I(unit)}); // func_003297A8
                t1 = static_cast<uint32_t>(c.v0());
                c.put32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu), t1);
                if (t1 == 0x0u)
                {
                    result = (-1);
                    goto done;
                }
            }
            else
            {
                c.call(0x329438u, 0x32EE40u, {I(static_cast<int32_t>(c.s8((hn + 0x2u)))), I(a), I(unit)}); // func_00329438
                t2 = static_cast<uint32_t>(c.v0());
                c.put32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu), t2);
                if (t2 == 0x0u)
                {
                    result = (-1);
                    c.loop();
                    goto done;
                }
            }
        }
        i = add(i, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// aixp_destroy_track
template <class Env>
bool f32EE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t adxt{};
    hn = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((hn + 0x3u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            adxt = c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu));
            if (adxt != 0x0u)
            {
                c.put32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu), 0x0u);
                c.call(0x3298C0u, 0x32EECCu, {I(adxt)}); // ADXT_Destroy
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0032ef00.c

// aixp_stop_track
template <class Env>
bool f32EF00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    hn = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((hn + 0x3u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x329EA8u, 0x32EF3Cu, {I(c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu)))}); // ADXT_Stop
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00325468.c

// aixp_pause_track
template <class Env>
bool f32EF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t sw{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t adxt{};
    hn = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((hn + 0x3u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            adxt = c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu));
            if (adxt != 0x0u)
            {
                c.call(0x32B300u, 0x32EFB0u, {I(adxt), I(sw)}); // func_0032B300
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// aixp_start_track
template <class Env>
bool f32EFE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t i{};
    int32_t n{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x32F4C8u, 0x32F010u, {I(c.u32((hn + 0x4u)))}); // func_0032F4C8
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x329D38u, 0x32F03Cu, {I(c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu))), I(c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0x94u)))}); // func_00329D38
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0032f068.c

// aixp_set_track_lnk_sw
template <class Env>
bool f32F068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t sw{};
    int32_t i{};
    int32_t n{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    hn = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.call(0x32F4C8u, 0x32F08Cu, {I(c.u32((hn + 0x4u)))}); // func_0032F4C8
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x32B660u, 0x32F0B0u, {I(c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu))), I(sw)}); // ADXT_SetLnkSw
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// aixp_is_track_playing
template <class Env>
bool f32F0D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t ptr{};
    int32_t i{};
    int32_t n{};
    int32_t r{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    ptr = (a0 + 0xCu);
    i = 0;
    c.call(0x32F4C8u, 0x32F114u, {I(c.s32((a0 + 0x4u)))}); // func_0032F4C8
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        {
            c.call(0x329F98u, 0x32F13Cu, {I(c.s32(ptr))}); // GuardedCall_00329FD0_329F98
            t2 = static_cast<int32_t>(c.v0());
            r = t2;
            ptr = ptr + 4u;
            if (r == 6)
            {
                c.put8((a0 + 0x1u), 4);
            }
            if (r == 3)
            {
                goto cont1;
            }
            break;
        }
        cont1:;
        i = add(i, 1);
        c.loop();
    }
    result = static_cast<int32_t>(i == n);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f178.c

// aixp_is_track_playend
template <class Env>
bool f32F178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t i{};
    int32_t r{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x32F468u, 0x32F19Cu, {I(c.u32((hn + 0x4u)))}); // func_0032F468
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 3)
    {
        goto L1_fail;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((hn + 0x3u))))) break;
        {
            c.call(0x329F98u, 0x32F1D4u, {I(c.u32(((hn + static_cast<uint32_t>(i) * 4u) + 0xCu)))}); // GuardedCall_00329FD0_329F98
            t2 = static_cast<int32_t>(c.v0());
            r = t2;
            if (((r != 5) && (r != 0)))
            {
                break;
            }
        }
        i = add(i, 1);
        c.loop();
    }
    if (i != static_cast<int32_t>(c.s8((hn + 0x3u))))
    {
        goto L1_fail;
    }
    result = 1;
    goto done;
    L1_fail:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327890.c

// AIXSJD_Init
template <class Env>
bool f32F230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    c.call(0x33FC70u, 0x32F244u, {}); // Obj33F8_Tramp_0033B658_FC70
    v = c.s32(0x3D1E68u);
    if (v == 0)
    {
        c.call(0x3A52F0u, 0x32F26Cu, {I(0x3D1E70u), I(0), I(0x6590u)}); // func_003A52F0
        v = c.s32(0x3D1E68u);
    }
    c.put32(0x3D1E68u, (add(v, 1)));
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c54e8.c

// func_0032F2D8
template <class Env>
bool f32F2D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33FC70u, 0x32F2FCu, {}); // Obj33F8_Tramp_0033B658_FC70
    c.call(0x32F330u, 0x32F30Cu, {I(a0), I(a1), I(a2)}); // func_0032F330
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x33FC88u, 0x32F314u, {}); // Obj33F8_Tramp_0033B670_FC88
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f330.c

// func_0032F330
template <class Env>
bool f32F330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    int32_t arg{};
    uint32_t h{};
    uint32_t s{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once1{};
    n = static_cast<int32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    h = static_cast<uint32_t>(c.arg(2));
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        {
            if (static_cast<int32_t>(c.s8((0x3D1E70u + static_cast<uint32_t>(i) * 6500u))) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == 4)
    {
        result = 0x0u;
        goto done;
    }
    s = (0x3D1E70u + static_cast<uint32_t>(i) * 6500u);
    c.call(0x3A52F0u, 0x32F3C0u, {I(s), I(0), I(0x1964u)}); // func_003A52F0
    c.put8((s + 0x1u), 0);
    c.put32((s + 0x1Cu), arg);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((s + static_cast<uint32_t>(i) * 4u) + 0x20u), c.s32((h + static_cast<uint32_t>(i) * 4u)));
        }
        i = add(i, 1);
    }
    c.put8((s + 0x2u), static_cast<int8_t>(n));
    c.put8((s + 0x3u), 0);
    c.put8((s + 0x4u), 0);
    c.put8(s, 1);
    result = s;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328048.c

// func_0032F428
template <class Env>
bool f32F428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dmx{};
    dmx = static_cast<uint32_t>(c.arg(0));
    c.call(0x33FC70u, 0x32F43Cu, {}); // Obj33F8_Tramp_0033B658_FC70
    if (dmx != 0x0u)
    {
        c.call(0x3A52F0u, 0x32F454u, {I(dmx), I(0), I(0x1964u)}); // func_003A52F0
    }
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/0032f468.c

// func_0032F468
template <class Env>
bool f32F468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s8((a0 + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327f70.c

// AIXSJD_Start
template <class Env>
bool f32F470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dmx{};
    dmx = static_cast<uint32_t>(c.arg(0));
    c.call(0x33FC70u, 0x32F484u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.put32((dmx + 0x10u), 0);
    c.put32((dmx + 0x8u), 0);
    c.put32((dmx + 0xCu), 0);
    c.put8((dmx + 0x1u), 1);
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/0032f4a8.c

// func_0032F4A8
template <class Env>
bool f32F4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dmx{};
    dmx = static_cast<uint32_t>(c.arg(0));
    c.put8((dmx + 0x1u), 0);
done:
    return c.leave();
}

// ---- src/cod/0032f4b0.c

// func_0032F4B0
template <class Env>
bool f32F4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dmx{};
    uint32_t sj{};
    dmx = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    c.put32((dmx + 0x1Cu), sj);
done:
    return c.leave();
}

// ---- src/cod/0032f4b8.c

// func_0032F4B8
template <class Env>
bool f32F4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x3u), static_cast<int8_t>(a1));
done:
    return c.leave();
}

// ---- src/cod/0032f4c0.c

// func_0032F4C0
template <class Env>
bool f32F4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x4u), static_cast<int8_t>(a1));
done:
    return c.leave();
}

// ---- src/cod/002cda38.c

// func_0032F4C8
template <class Env>
bool f32F4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s8((a0 + 0xACu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f4d0.c

// AIXSJD_GetSfreq
template <class Env>
bool f32F4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a1 = (add((shl(a1, 4)), a0));
    result = c.s32(static_cast<uint32_t>((add(a1, 180))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f4e0.c

// AIXSJD_GetNumChan
template <class Env>
bool f32F4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = static_cast<int32_t>(c.s8(((a0 + static_cast<uint32_t>((shl(a1, 4)))) + 0xB0u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f4f0.c

// func_0032F4F0
template <class Env>
bool f32F4F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x2B0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f4f8.c

// AIXSJD_GetPhMediaInf
template <class Env>
bool f32F4F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dmx{};
    int32_t phno{};
    uint32_t ofs{};
    uint32_t len{};
    dmx = static_cast<uint32_t>(c.arg(0));
    phno = static_cast<int32_t>(c.arg(1));
    ofs = static_cast<uint32_t>(c.arg(2));
    len = static_cast<uint32_t>(c.arg(3));
    if (ofs != 0x0u)
    {
        c.put32(ofs, c.s32(((dmx + static_cast<uint32_t>(phno) * 16u) + 0x2B4u)));
    }
    if (len != 0x0u)
    {
        c.put32(len, c.s32(((dmx + static_cast<uint32_t>(phno) * 16u) + 0x2B8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/0032f528.c

// func_0032F528
template <class Env>
bool f32F528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x1934u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// AIXSJD_GetTotalNumSmpl
template <class Env>
bool f32F538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t sum{};
    uint32_t q_{};
    int32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    n = c.s32((p + 0x2B0u));
    sum = 0;
    if (n > 0)
    {
        q_ = (p + 0x2BCu);
        for (;;)
        {
            {
                sum = add(sum, c.s32(q_));
                q_ = q_ + (static_cast<uint32_t>(4) * 4u);
            }
            t1 = sub(n, 1);
            n = t1;
            if (!(t1 != 0)) break;
            c.loop();
        }
    }
    result = sum;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002af628.c

// func_0032F570
template <class Env>
bool f32F570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x1958u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f938.c

// aixsjd_create_dummy_header
template <class Env>
bool f32F938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t info{};
    info = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x32F954u, {I(info), I(0), I(0x18B8u)}); // func_003A52F0
    c.put32((info + 0x210u), 1);
    c.put32((info + 0x1894u), 1);
    c.put16((info + 0x189Au), 1);
    c.put16((info + 0x1898u), 0);
    c.put16((info + 0x189Cu), 0);
    c.put16((info + 0x189Eu), 0);
    c.put8((info + 0xCu), 1);
done:
    return c.leave();
}

// ---- src/cod/0032fa68.c

// func_0032FA68
template <class Env>
bool f32FA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(((((static_cast<uint32_t>(c.u8(p)) << 24) | static_cast<uint32_t>((shl(static_cast<int32_t>(c.u8((p + 0x1u))), 16)))) | static_cast<uint32_t>((shl(static_cast<int32_t>(c.u8((p + 0x2u))), 8)))) | static_cast<uint32_t>(c.u8((p + 0x3u))))))
    {
        case 0x41495845:;
        case 0x41495846:;
        case 0x41495850:;
        result = 1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode32[452] = {
    {"__ptmd_type_info__dtor", 0x320010u, &callEntry<&f320010<kamite::native::RealEnv>>, &g_held<&f320010<kamite::native::RealEnv>>},
    {"__ptmf_type_info__tf", 0x320030u, &callEntry<&f320030<kamite::native::RealEnv>>, &g_held<&f320030<kamite::native::RealEnv>>},
    {"__ptmf_type_info__dtor", 0x320080u, &callEntry<&f320080<kamite::native::RealEnv>>, &g_held<&f320080<kamite::native::RealEnv>>},
    {"__func_type_info__tf", 0x3200A0u, &callEntry<&f3200A0<kamite::native::RealEnv>>, &g_held<&f3200A0<kamite::native::RealEnv>>},
    {"__func_type_info__dtor", 0x3200F0u, &callEntry<&f3200F0<kamite::native::RealEnv>>, &g_held<&f3200F0<kamite::native::RealEnv>>},
    {"__builtin_type_info__tf", 0x320110u, &callEntry<&f320110<kamite::native::RealEnv>>, &g_held<&f320110<kamite::native::RealEnv>>},
    {"__builtin_type_info__dtor", 0x320160u, &callEntry<&f320160<kamite::native::RealEnv>>, &g_held<&f320160<kamite::native::RealEnv>>},
    {"__attr_type_info__tf", 0x320180u, &callEntry<&f320180<kamite::native::RealEnv>>, &g_held<&f320180<kamite::native::RealEnv>>},
    {"__attr_type_info__dtor", 0x3201D0u, &callEntry<&f3201D0<kamite::native::RealEnv>>, &g_held<&f3201D0<kamite::native::RealEnv>>},
    {"__pointer_type_info__tf", 0x3201F0u, &callEntry<&f3201F0<kamite::native::RealEnv>>, &g_held<&f3201F0<kamite::native::RealEnv>>},
    {"__pointer_type_info__dtor", 0x320240u, &callEntry<&f320240<kamite::native::RealEnv>>, &g_held<&f320240<kamite::native::RealEnv>>},
    {"func_00320260", 0x320260u, &leafEntry<&f320260<kamite::native::RealEnv>>, &g_held<&f320260<kamite::native::RealEnv>>},
    {"func_00320268", 0x320268u, &leafEntry<&f320268<kamite::native::RealEnv>>, &g_held<&f320268<kamite::native::RealEnv>>},
    {"__terminate", 0x320280u, &callEntry<&f320280<kamite::native::RealEnv>>, &g_held<&f320280<kamite::native::RealEnv>>},
    {"__throw_type_match", 0x3202A8u, &callEntry<&f3202A8<kamite::native::RealEnv>>, &g_held<&f3202A8<kamite::native::RealEnv>>},
    {"__empty", 0x3202D8u, &leafEntry<&f3202D8<kamite::native::RealEnv>>, &g_held<&f3202D8<kamite::native::RealEnv>>},
    {"new_eh_context", 0x3202E0u, &callEntry<&f3202E0<kamite::native::RealEnv>>, &g_held<&f3202E0<kamite::native::RealEnv>>},
    {"__get_eh_context", 0x320338u, &callEntry<&f320338<kamite::native::RealEnv>>, &g_held<&f320338<kamite::native::RealEnv>>},
    {"__get_eh_info", 0x320360u, &callEntry<&f320360<kamite::native::RealEnv>>, &g_held<&f320360<kamite::native::RealEnv>>},
    {"eh_context_initialize", 0x320388u, &callEntry<&f320388<kamite::native::RealEnv>>, &g_held<&f320388<kamite::native::RealEnv>>},
    {"eh_context_static", 0x3203B0u, &callEntry<&f3203B0<kamite::native::RealEnv>>, &g_held<&f3203B0<kamite::native::RealEnv>>},
    {"__get_dynamic_handler_chain", 0x320418u, &callEntry<&f320418<kamite::native::RealEnv>>, &g_held<&f320418<kamite::native::RealEnv>>},
    {"__get_eh_table_version", 0x320718u, &leafEntry<&f320718<kamite::native::RealEnv>>, &g_held<&f320718<kamite::native::RealEnv>>},
    {"__get_eh_table_language", 0x320720u, &leafEntry<&f320720<kamite::native::RealEnv>>, &g_held<&f320720<kamite::native::RealEnv>>},
    {"next_stack_level", 0x320A50u, &callEntry<&f320A50<kamite::native::RealEnv>>, &g_held<&f320A50<kamite::native::RealEnv>>},
    {"__unwinding_cleanup", 0x320AE0u, &leafEntry<&f320AE0<kamite::native::RealEnv>>, &g_held<&f320AE0<kamite::native::RealEnv>>},
    {"func_00321208", 0x321208u, &leafEntry<&f321208<kamite::native::RealEnv>>, &g_held<&f321208<kamite::native::RealEnv>>},
    {"Obj0000_Swap_D_003C4F00_321218", 0x321218u, &leafEntry<&f321218<kamite::native::RealEnv>>, &g_held<&f321218<kamite::native::RealEnv>>},
    {"__cp_exception_info", 0x321240u, &callEntry<&f321240<kamite::native::RealEnv>>, &g_held<&f321240<kamite::native::RealEnv>>},
    {"__cp_eh_info", 0x321268u, &callEntry<&f321268<kamite::native::RealEnv>>, &g_held<&f321268<kamite::native::RealEnv>>},
    {"__start_cp_handler", 0x321288u, &callEntry<&f321288<kamite::native::RealEnv>>, &g_held<&f321288<kamite::native::RealEnv>>},
    {"Tramp_UpdateGlobalPtrWithParam_3A7CC0_3212E8", 0x3212E8u, &callEntry<&f3212E8<kamite::native::RealEnv>>, &g_held<&f3212E8<kamite::native::RealEnv>>},
    {"what__C9exception", 0x3217F0u, &callEntry<&f3217F0<kamite::native::RealEnv>>, &g_held<&f3217F0<kamite::native::RealEnv>>},
    {"bad_exception__dtor", 0x321818u, &callEntry<&f321818<kamite::native::RealEnv>>, &g_held<&f321818<kamite::native::RealEnv>>},
    {"Obj0000_Set_Vtbl_D_00451270_321848", 0x321848u, &leafEntry<&f321848<kamite::native::RealEnv>>, &g_held<&f321848<kamite::native::RealEnv>>},
    {"bad_exception__tf", 0x321860u, &callEntry<&f321860<kamite::native::RealEnv>>, &g_held<&f321860<kamite::native::RealEnv>>},
    {"exception__dtor", 0x3218B0u, &callEntry<&f3218B0<kamite::native::RealEnv>>, &g_held<&f3218B0<kamite::native::RealEnv>>},
    {"Obj0000_Set_Vtbl_00451288_3218E0", 0x3218E0u, &leafEntry<&f3218E0<kamite::native::RealEnv>>, &g_held<&f3218E0<kamite::native::RealEnv>>},
    {"exception__tf", 0x3218F8u, &callEntry<&f3218F8<kamite::native::RealEnv>>, &g_held<&f3218F8<kamite::native::RealEnv>>},
    {"decode_uleb128", 0x321938u, &loopEntry<&f321938<kamite::native::RealEnv>>, &g_held<&f321938<kamite::native::RealEnv>>},
    {"decode_sleb128", 0x321980u, &loopEntry<&f321980<kamite::native::RealEnv>>, &g_held<&f321980<kamite::native::RealEnv>>},
    {"fde_merge", 0x3219D0u, &loopEntry<&f3219D0<kamite::native::RealEnv>>, &g_held<&f3219D0<kamite::native::RealEnv>>},
    {"count_fdes", 0x321D38u, &loopEntry<&f321D38<kamite::native::RealEnv>>, &g_held<&f321D38<kamite::native::RealEnv>>},
    {"add_fdes", 0x321D80u, &loopEntry<&f321D80<kamite::native::RealEnv>>, &g_held<&f321D80<kamite::native::RealEnv>>},
    {"frame_init", 0x321E08u, &callEntry<&f321E08<kamite::native::RealEnv>>, &g_held<&f321E08<kamite::native::RealEnv>>},
    {"extract_cie_info", 0x322030u, &callEntry<&f322030<kamite::native::RealEnv>>, &g_held<&f322030<kamite::native::RealEnv>>},
    {"__register_frame_info_table", 0x3224D0u, &leafEntry<&f3224D0<kamite::native::RealEnv>>, &g_held<&f3224D0<kamite::native::RealEnv>>},
    {"__deregister_frame_info", 0x3224F8u, &callEntry<&f3224F8<kamite::native::RealEnv>>, &g_held<&f3224F8<kamite::native::RealEnv>>},
    {"adxf_SetCmdHstry", 0x3228C0u, &leafEntry<&f3228C0<kamite::native::RealEnv>>, &g_held<&f3228C0<kamite::native::RealEnv>>},
    {"adxf_ChkPrmPt", 0x322978u, &callEntry<&f322978<kamite::native::RealEnv>>, &g_held<&f322978<kamite::native::RealEnv>>},
    {"func_003229D0", 0x3229D0u, &callEntry<&f3229D0<kamite::native::RealEnv>>, &g_held<&f3229D0<kamite::native::RealEnv>>},
    {"func_00322A38", 0x322A38u, &leafEntry<&f322A38<kamite::native::RealEnv>>, &g_held<&f322A38<kamite::native::RealEnv>>},
    {"func_00322A68", 0x322A68u, &callEntry<&f322A68<kamite::native::RealEnv>>, &g_held<&f322A68<kamite::native::RealEnv>>},
    {"Forward322BD8_322AD0", 0x322AD0u, &leafEntry<&f322AD0<kamite::native::RealEnv>>, &g_held<&f322AD0<kamite::native::RealEnv>>},
    {"func_00322AF8", 0x322AF8u, &callEntry<&f322AF8<kamite::native::RealEnv>>, &g_held<&f322AF8<kamite::native::RealEnv>>},
    {"Forward322C18_322B60", 0x322B60u, &leafEntry<&f322B60<kamite::native::RealEnv>>, &g_held<&f322B60<kamite::native::RealEnv>>},
    {"adxf_LoadPtNwEx", 0x322B88u, &callEntry<&f322B88<kamite::native::RealEnv>>, &g_held<&f322B88<kamite::native::RealEnv>>},
    {"adxf_LoadPtFromAfsNwEx", 0x322BD8u, &callEntry<&f322BD8<kamite::native::RealEnv>>, &g_held<&f322BD8<kamite::native::RealEnv>>},
    {"adxf_LoadPtFmgLongNwEx", 0x322C18u, &callEntry<&f322C18<kamite::native::RealEnv>>, &g_held<&f322C18<kamite::native::RealEnv>>},
    {"func_00322C68", 0x322C68u, &callEntry<&f322C68<kamite::native::RealEnv>>, &g_held<&f322C68<kamite::native::RealEnv>>},
    {"adxf_CloseLdptnwHn", 0x322F18u, &callEntry<&f322F18<kamite::native::RealEnv>>, &g_held<&f322F18<kamite::native::RealEnv>>},
    {"_InitSys", 0x322F58u, &callEntry<&f322F58<kamite::native::RealEnv>>, &g_held<&f322F58<kamite::native::RealEnv>>},
    {"adxf_StopPtLd", 0x322F80u, &callEntry<&f322F80<kamite::native::RealEnv>>, &g_held<&f322F80<kamite::native::RealEnv>>},
    {"func_00323000", 0x323000u, &callEntry<&f323000<kamite::native::RealEnv>>, &g_held<&f323000<kamite::native::RealEnv>>},
    {"adxf_AllocAdxFs", 0x323478u, &loopEntry<&f323478<kamite::native::RealEnv>>, &g_held<&f323478<kamite::native::RealEnv>>},
    {"adxf_CreateAdxFs", 0x3234D0u, &callEntry<&f3234D0<kamite::native::RealEnv>>, &g_held<&f3234D0<kamite::native::RealEnv>>},
    {"adxf_SetFileInfoEx", 0x323568u, &callEntry<&f323568<kamite::native::RealEnv>>, &g_held<&f323568<kamite::native::RealEnv>>},
    {"ADXF_Open", 0x323618u, &callEntry<&f323618<kamite::native::RealEnv>>, &g_held<&f323618<kamite::native::RealEnv>>},
    {"func_00323660", 0x323660u, &callEntry<&f323660<kamite::native::RealEnv>>, &g_held<&f323660<kamite::native::RealEnv>>},
    {"adxf_SetFileInfoRange", 0x323700u, &callEntry<&f323700<kamite::native::RealEnv>>, &g_held<&f323700<kamite::native::RealEnv>>},
    {"adxf_OpenRange", 0x323780u, &callEntry<&f323780<kamite::native::RealEnv>>, &g_held<&f323780<kamite::native::RealEnv>>},
    {"adxf_SetAfsFileInfo", 0x323840u, &callEntry<&f323840<kamite::native::RealEnv>>, &g_held<&f323840<kamite::native::RealEnv>>},
    {"ADXF_OpenAfs", 0x323918u, &callEntry<&f323918<kamite::native::RealEnv>>, &g_held<&f323918<kamite::native::RealEnv>>},
    {"func_00323960", 0x323960u, &callEntry<&f323960<kamite::native::RealEnv>>, &g_held<&f323960<kamite::native::RealEnv>>},
    {"adxf_CloseSjStm", 0x323A00u, &callEntry<&f323A00<kamite::native::RealEnv>>, &g_held<&f323A00<kamite::native::RealEnv>>},
    {"ADXF_Close", 0x323A70u, &callEntry<&f323A70<kamite::native::RealEnv>>, &g_held<&f323A70<kamite::native::RealEnv>>},
    {"ADXF_CloseAll", 0x323B58u, &callEntry<&f323B58<kamite::native::RealEnv>>, &g_held<&f323B58<kamite::native::RealEnv>>},
    {"ADXF_CloseAll", 0x323B80u, &callEntry<&f323B80<kamite::native::RealEnv>>, &g_held<&f323B80<kamite::native::RealEnv>>},
    {"adxf_read_sj32", 0x323BE0u, &callEntry<&f323BE0<kamite::native::RealEnv>>, &g_held<&f323BE0<kamite::native::RealEnv>>},
    {"adxf_ReadNw32", 0x323CF0u, &callEntry<&f323CF0<kamite::native::RealEnv>>, &g_held<&f323CF0<kamite::native::RealEnv>>},
    {"ADXF_ReadNw", 0x323E80u, &callEntry<&f323E80<kamite::native::RealEnv>>, &g_held<&f323E80<kamite::native::RealEnv>>},
    {"adxf_ReadNw", 0x323ED8u, &callEntry<&f323ED8<kamite::native::RealEnv>>, &g_held<&f323ED8<kamite::native::RealEnv>>},
    {"adxf_Stop", 0x323F18u, &callEntry<&f323F18<kamite::native::RealEnv>>, &g_held<&f323F18<kamite::native::RealEnv>>},
    {"ADXF_StopNw", 0x324008u, &callEntry<&f324008<kamite::native::RealEnv>>, &g_held<&f324008<kamite::native::RealEnv>>},
    {"adxf_StopNw", 0x324040u, &callEntry<&f324040<kamite::native::RealEnv>>, &g_held<&f324040<kamite::native::RealEnv>>},
    {"adxf_ExecOne", 0x324108u, &callEntry<&f324108<kamite::native::RealEnv>>, &g_held<&f324108<kamite::native::RealEnv>>},
    {"ADXF_ExecServer", 0x3241D0u, &callEntry<&f3241D0<kamite::native::RealEnv>>, &g_held<&f3241D0<kamite::native::RealEnv>>},
    {"func_003241F8", 0x3241F8u, &callEntry<&f3241F8<kamite::native::RealEnv>>, &g_held<&f3241F8<kamite::native::RealEnv>>},
    {"ADXF_Seek", 0x324258u, &callEntry<&f324258<kamite::native::RealEnv>>, &g_held<&f324258<kamite::native::RealEnv>>},
    {"adxf_Seek", 0x3242B0u, &callEntry<&f3242B0<kamite::native::RealEnv>>, &g_held<&f3242B0<kamite::native::RealEnv>>},
    {"ADXF_GetFsizeSct", 0x3243C8u, &callEntry<&f3243C8<kamite::native::RealEnv>>, &g_held<&f3243C8<kamite::native::RealEnv>>},
    {"adxf_GetFsizeSct", 0x324400u, &callEntry<&f324400<kamite::native::RealEnv>>, &g_held<&f324400<kamite::native::RealEnv>>},
    {"func_00324440", 0x324440u, &callEntry<&f324440<kamite::native::RealEnv>>, &g_held<&f324440<kamite::native::RealEnv>>},
    {"ADXF_GetStat", 0x3244C8u, &callEntry<&f3244C8<kamite::native::RealEnv>>, &g_held<&f3244C8<kamite::native::RealEnv>>},
    {"func_00324500", 0x324500u, &callEntry<&f324500<kamite::native::RealEnv>>, &g_held<&f324500<kamite::native::RealEnv>>},
    {"adxf_ChkPrmGfr", 0x324530u, &callEntry<&f324530<kamite::native::RealEnv>>, &g_held<&f324530<kamite::native::RealEnv>>},
    {"ADXF_GetFnameRangeEx", 0x3245B0u, &callEntry<&f3245B0<kamite::native::RealEnv>>, &g_held<&f3245B0<kamite::native::RealEnv>>},
    {"adxf_GetFnameRangeEx", 0x324640u, &callEntry<&f324640<kamite::native::RealEnv>>, &g_held<&f324640<kamite::native::RealEnv>>},
    {"func_003247D0", 0x3247D0u, &callEntry<&f3247D0<kamite::native::RealEnv>>, &g_held<&f3247D0<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003EB308_Plus10_By_Index_324808", 0x324808u, &leafEntry<&f324808<kamite::native::RealEnv>>, &g_held<&f324808<kamite::native::RealEnv>>},
    {"ADXF_CALC_BYTE2SCT", 0x324858u, &leafEntry<&f324858<kamite::native::RealEnv>>, &g_held<&f324858<kamite::native::RealEnv>>},
    {"Forward33E6A8_324880", 0x324880u, &leafEntry<&f324880<kamite::native::RealEnv>>, &g_held<&f324880<kamite::native::RealEnv>>},
    {"Forward33E6B0_324898", 0x324898u, &leafEntry<&f324898<kamite::native::RealEnv>>, &g_held<&f324898<kamite::native::RealEnv>>},
    {"Forward33F130_3248C0", 0x3248C0u, &leafEntry<&f3248C0<kamite::native::RealEnv>>, &g_held<&f3248C0<kamite::native::RealEnv>>},
    {"Forward33F130_3248D8", 0x3248D8u, &leafEntry<&f3248D8<kamite::native::RealEnv>>, &g_held<&f3248D8<kamite::native::RealEnv>>},
    {"func_003248F0", 0x3248F0u, &callEntry<&f3248F0<kamite::native::RealEnv>>, &g_held<&f3248F0<kamite::native::RealEnv>>},
    {"func_00324910", 0x324910u, &callEntry<&f324910<kamite::native::RealEnv>>, &g_held<&f324910<kamite::native::RealEnv>>},
    {"func_00324930", 0x324930u, &callEntry<&f324930<kamite::native::RealEnv>>, &g_held<&f324930<kamite::native::RealEnv>>},
    {"ADXT_Init", 0x324950u, &callEntry<&f324950<kamite::native::RealEnv>>, &g_held<&f324950<kamite::native::RealEnv>>},
    {"_InitSys", 0x324C50u, &callEntry<&f324C50<kamite::native::RealEnv>>, &g_held<&f324C50<kamite::native::RealEnv>>},
    {"Forward335A18_324C78", 0x324C78u, &leafEntry<&f324C78<kamite::native::RealEnv>>, &g_held<&f324C78<kamite::native::RealEnv>>},
    {"adxm_lock", 0x324C90u, &callEntry<&f324C90<kamite::native::RealEnv>>, &g_held<&f324C90<kamite::native::RealEnv>>},
    {"adxm_unlock", 0x324D18u, &callEntry<&f324D18<kamite::native::RealEnv>>, &g_held<&f324D18<kamite::native::RealEnv>>},
    {"adxm_goto_mwidle_border", 0x324E70u, &leafEntry<&f324E70<kamite::native::RealEnv>>, &g_held<&f324E70<kamite::native::RealEnv>>},
    {"Obj0000_Increment_D_003C8100_324E98", 0x324E98u, &leafEntry<&f324E98<kamite::native::RealEnv>>, &g_held<&f324E98<kamite::native::RealEnv>>},
    {"func_00325240", 0x325240u, &callEntry<&f325240<kamite::native::RealEnv>>, &g_held<&f325240<kamite::native::RealEnv>>},
    {"func_00325290", 0x325290u, &callEntry<&f325290<kamite::native::RealEnv>>, &g_held<&f325290<kamite::native::RealEnv>>},
    {"SleepThread_3252E0", 0x3252E0u, &leafEntry<&f3252E0<kamite::native::RealEnv>>, &g_held<&f3252E0<kamite::native::RealEnv>>},
    {"adxm_SetupSafeThrd", 0x3253C0u, &callEntry<&f3253C0<kamite::native::RealEnv>>, &g_held<&f3253C0<kamite::native::RealEnv>>},
    {"func_00325468", 0x325468u, &callEntry<&f325468<kamite::native::RealEnv>>, &g_held<&f325468<kamite::native::RealEnv>>},
    {"func_003254F0", 0x3254F0u, &callEntry<&f3254F0<kamite::native::RealEnv>>, &g_held<&f3254F0<kamite::native::RealEnv>>},
    {"adxm_SetupMwIdleThrd", 0x325578u, &callEntry<&f325578<kamite::native::RealEnv>>, &g_held<&f325578<kamite::native::RealEnv>>},
    {"GetD003C80A8_325610", 0x325610u, &leafEntry<&f325610<kamite::native::RealEnv>>, &g_held<&f325610<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003C80A4_NE_0_325620", 0x325620u, &leafEntry<&f325620<kamite::native::RealEnv>>, &g_held<&f325620<kamite::native::RealEnv>>},
    {"ADXM_SetupThrd", 0x325638u, &callEntry<&f325638<kamite::native::RealEnv>>, &g_held<&f325638<kamite::native::RealEnv>>},
    {"func_003257C8", 0x3257C8u, &leafEntry<&f3257C8<kamite::native::RealEnv>>, &g_held<&f3257C8<kamite::native::RealEnv>>},
    {"func_003258B8", 0x3258B8u, &callEntry<&f3258B8<kamite::native::RealEnv>>, &g_held<&f3258B8<kamite::native::RealEnv>>},
    {"func_00325988", 0x325988u, &callEntry<&f325988<kamite::native::RealEnv>>, &g_held<&f325988<kamite::native::RealEnv>>},
    {"func_00325B90", 0x325B90u, &callEntry<&f325B90<kamite::native::RealEnv>>, &g_held<&f325B90<kamite::native::RealEnv>>},
    {"Forward33B658_325C60", 0x325C60u, &leafEntry<&f325C60<kamite::native::RealEnv>>, &g_held<&f325C60<kamite::native::RealEnv>>},
    {"Forward33B670_325C78", 0x325C78u, &leafEntry<&f325C78<kamite::native::RealEnv>>, &g_held<&f325C78<kamite::native::RealEnv>>},
    {"ADXPS2_ExecVint", 0x325C98u, &callEntry<&f325C98<kamite::native::RealEnv>>, &g_held<&f325C98<kamite::native::RealEnv>>},
    {"Forward325C98_325DC0", 0x325DC0u, &leafEntry<&f325DC0<kamite::native::RealEnv>>, &g_held<&f325DC0<kamite::native::RealEnv>>},
    {"Forward33F690_325DD8", 0x325DD8u, &leafEntry<&f325DD8<kamite::native::RealEnv>>, &g_held<&f325DD8<kamite::native::RealEnv>>},
    {"ADXPS2_WakeupMainThrd", 0x325E78u, &callEntry<&f325E78<kamite::native::RealEnv>>, &g_held<&f325E78<kamite::native::RealEnv>>},
    {"ADXPS2_SleepMainThrd", 0x325EF8u, &leafEntry<&f325EF8<kamite::native::RealEnv>>, &g_held<&f325EF8<kamite::native::RealEnv>>},
    {"func_00325FA8", 0x325FA8u, &callEntry<&f325FA8<kamite::native::RealEnv>>, &g_held<&f325FA8<kamite::native::RealEnv>>},
    {"func_00325FD8", 0x325FD8u, &callEntry<&f325FD8<kamite::native::RealEnv>>, &g_held<&f325FD8<kamite::native::RealEnv>>},
    {"ADXPS2_SetOutputDebugLevel", 0x326020u, &callEntry<&f326020<kamite::native::RealEnv>>, &g_held<&f326020<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00336E88_D148", 0x326148u, &leafEntry<&f326148<kamite::native::RealEnv>>, &g_held<&f326148<kamite::native::RealEnv>>},
    {"ADXPS2_GetNumDataSjtmp", 0x326160u, &callEntry<&f326160<kamite::native::RealEnv>>, &g_held<&f326160<kamite::native::RealEnv>>},
    {"ADXPS2_GetNumDataSjiop", 0x3261A8u, &callEntry<&f3261A8<kamite::native::RealEnv>>, &g_held<&f3261A8<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00337C00_D1F0", 0x3261F0u, &leafEntry<&f3261F0<kamite::native::RealEnv>>, &g_held<&f3261F0<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00337C88_D208", 0x326208u, &leafEntry<&f326208<kamite::native::RealEnv>>, &g_held<&f326208<kamite::native::RealEnv>>},
    {"Obj3260_TrampVia0C_00337B30_D220", 0x326220u, &leafEntry<&f326220<kamite::native::RealEnv>>, &g_held<&f326220<kamite::native::RealEnv>>},
    {"Obj3260_TrampVia0C_00337B80_D238", 0x326238u, &leafEntry<&f326238<kamite::native::RealEnv>>, &g_held<&f326238<kamite::native::RealEnv>>},
    {"Obj3260_TrampVia0C_00337BC8_D250", 0x326250u, &leafEntry<&f326250<kamite::native::RealEnv>>, &g_held<&f326250<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00337728_D288", 0x326288u, &leafEntry<&f326288<kamite::native::RealEnv>>, &g_held<&f326288<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00337D20_D2A0", 0x3262A0u, &leafEntry<&f3262A0<kamite::native::RealEnv>>, &g_held<&f3262A0<kamite::native::RealEnv>>},
    {"Obj3260_NoOp_D2B8", 0x3262B8u, &leafEntry<&f3262B8<kamite::native::RealEnv>>, &g_held<&f3262B8<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00337DE0_D2C0", 0x3262C0u, &leafEntry<&f3262C0<kamite::native::RealEnv>>, &g_held<&f3262C0<kamite::native::RealEnv>>},
    {"ADXRNA_Destroy", 0x3262D8u, &callEntry<&f3262D8<kamite::native::RealEnv>>, &g_held<&f3262D8<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_003382A0_D320", 0x326320u, &leafEntry<&f326320<kamite::native::RealEnv>>, &g_held<&f326320<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00338338_D338", 0x326338u, &leafEntry<&f326338<kamite::native::RealEnv>>, &g_held<&f326338<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_003383B0_D358", 0x326358u, &leafEntry<&f326358<kamite::native::RealEnv>>, &g_held<&f326358<kamite::native::RealEnv>>},
    {"ADXRNA_GetNumRoom", 0x326370u, &leafEntry<&f326370<kamite::native::RealEnv>>, &g_held<&f326370<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00338638_D390", 0x326390u, &leafEntry<&f326390<kamite::native::RealEnv>>, &g_held<&f326390<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_003386E0_D3B0", 0x3263B0u, &leafEntry<&f3263B0<kamite::native::RealEnv>>, &g_held<&f3263B0<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00338710_D3C8", 0x3263C8u, &leafEntry<&f3263C8<kamite::native::RealEnv>>, &g_held<&f3263C8<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00338788_D3E0", 0x3263E0u, &leafEntry<&f3263E0<kamite::native::RealEnv>>, &g_held<&f3263E0<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_003387C8_D3F8", 0x3263F8u, &leafEntry<&f3263F8<kamite::native::RealEnv>>, &g_held<&f3263F8<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00338818_D410", 0x326410u, &leafEntry<&f326410<kamite::native::RealEnv>>, &g_held<&f326410<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_00338848_D428", 0x326428u, &leafEntry<&f326428<kamite::native::RealEnv>>, &g_held<&f326428<kamite::native::RealEnv>>},
    {"Obj3260_Tramp_003388B0_D468", 0x326468u, &leafEntry<&f326468<kamite::native::RealEnv>>, &g_held<&f326468<kamite::native::RealEnv>>},
    {"Obj3260_NoOp_D490", 0x326490u, &leafEntry<&f326490<kamite::native::RealEnv>>, &g_held<&f326490<kamite::native::RealEnv>>},
    {"Obj3260_CallReturn0_003388F8_D498", 0x326498u, &callEntry<&f326498<kamite::native::RealEnv>>, &g_held<&f326498<kamite::native::RealEnv>>},
    {"ADXSJD_Init", 0x3264C8u, &callEntry<&f3264C8<kamite::native::RealEnv>>, &g_held<&f3264C8<kamite::native::RealEnv>>},
    {"ADXSJD_Finish", 0x326520u, &leafEntry<&f326520<kamite::native::RealEnv>>, &g_held<&f326520<kamite::native::RealEnv>>},
    {"adxsjd_clear", 0x326568u, &leafEntry<&f326568<kamite::native::RealEnv>>, &g_held<&f326568<kamite::native::RealEnv>>},
    {"AdxSjd_create", 0x3265A8u, &callEntry<&f3265A8<kamite::native::RealEnv>>, &g_held<&f3265A8<kamite::native::RealEnv>>},
    {"ADXSJD_Destroy", 0x326718u, &callEntry<&f326718<kamite::native::RealEnv>>, &g_held<&f326718<kamite::native::RealEnv>>},
    {"Obj3260_GetByte_1_D778", 0x326778u, &leafEntry<&f326778<kamite::native::RealEnv>>, &g_held<&f326778<kamite::native::RealEnv>>},
    {"StoreArgAndUpdateChildA", 0x326780u, &callEntry<&f326780<kamite::native::RealEnv>>, &g_held<&f326780<kamite::native::RealEnv>>},
    {"StoreArgAndUpdateChildB", 0x3267C0u, &callEntry<&f3267C0<kamite::native::RealEnv>>, &g_held<&f3267C0<kamite::native::RealEnv>>},
    {"ADXSJD_TermSupply", 0x326800u, &callEntry<&f326800<kamite::native::RealEnv>>, &g_held<&f326800<kamite::native::RealEnv>>},
    {"ADXSJD_Start", 0x326830u, &callEntry<&f326830<kamite::native::RealEnv>>, &g_held<&f326830<kamite::native::RealEnv>>},
    {"ADXSJD_Stop", 0x326860u, &callEntry<&f326860<kamite::native::RealEnv>>, &g_held<&f326860<kamite::native::RealEnv>>},
    {"adxsjd_get_wr", 0x326B98u, &callEntry<&f326B98<kamite::native::RealEnv>>, &g_held<&f326B98<kamite::native::RealEnv>>},
    {"adxsjd_decexec_extra", 0x327230u, &callEntry<&f327230<kamite::native::RealEnv>>, &g_held<&f327230<kamite::native::RealEnv>>},
    {"adxsjd_decode_exec", 0x3272C0u, &callEntry<&f3272C0<kamite::native::RealEnv>>, &g_held<&f3272C0<kamite::native::RealEnv>>},
    {"adxsjd_insert_proc", 0x327418u, &callEntry<&f327418<kamite::native::RealEnv>>, &g_held<&f327418<kamite::native::RealEnv>>},
    {"func_003276A8", 0x3276A8u, &callEntry<&f3276A8<kamite::native::RealEnv>>, &g_held<&f3276A8<kamite::native::RealEnv>>},
    {"Obj3270_GetField_30", 0x327708u, &leafEntry<&f327708<kamite::native::RealEnv>>, &g_held<&f327708<kamite::native::RealEnv>>},
    {"Obj3270_GetField_2C", 0x327710u, &leafEntry<&f327710<kamite::native::RealEnv>>, &g_held<&f327710<kamite::native::RealEnv>>},
    {"Obj3270_SetField_34", 0x327718u, &leafEntry<&f327718<kamite::native::RealEnv>>, &g_held<&f327718<kamite::native::RealEnv>>},
    {"Obj3270_SetField_9C", 0x327720u, &leafEntry<&f327720<kamite::native::RealEnv>>, &g_held<&f327720<kamite::native::RealEnv>>},
    {"Obj3270_Tramp_0033D040_7728", 0x327728u, &leafEntry<&f327728<kamite::native::RealEnv>>, &g_held<&f327728<kamite::native::RealEnv>>},
    {"Obj3270_SetField_48_4C", 0x327748u, &leafEntry<&f327748<kamite::native::RealEnv>>, &g_held<&f327748<kamite::native::RealEnv>>},
    {"Obj3270_SetField_3C", 0x327758u, &leafEntry<&f327758<kamite::native::RealEnv>>, &g_held<&f327758<kamite::native::RealEnv>>},
    {"Obj3270_SetField_40", 0x327760u, &leafEntry<&f327760<kamite::native::RealEnv>>, &g_held<&f327760<kamite::native::RealEnv>>},
    {"Obj3270_SetField_44", 0x327768u, &leafEntry<&f327768<kamite::native::RealEnv>>, &g_held<&f327768<kamite::native::RealEnv>>},
    {"Obj3270_GetVia4_Obj33C8_98_7770", 0x327770u, &leafEntry<&f327770<kamite::native::RealEnv>>, &g_held<&f327770<kamite::native::RealEnv>>},
    {"Obj3270_GetVia4_Obj33C8_14_7788", 0x327788u, &leafEntry<&f327788<kamite::native::RealEnv>>, &g_held<&f327788<kamite::native::RealEnv>>},
    {"Obj3270_GetVia4_0033CE98_77A0", 0x3277A0u, &leafEntry<&f3277A0<kamite::native::RealEnv>>, &g_held<&f3277A0<kamite::native::RealEnv>>},
    {"Obj3270_GetVia4_0033CEF0_77B8", 0x3277B8u, &leafEntry<&f3277B8<kamite::native::RealEnv>>, &g_held<&f3277B8<kamite::native::RealEnv>>},
    {"Obj3270_GetVia4_Obj33C8_10_77D0", 0x3277D0u, &leafEntry<&f3277D0<kamite::native::RealEnv>>, &g_held<&f3277D0<kamite::native::RealEnv>>},
    {"Obj3270_GetVia4_Obj33C8_18_77E8", 0x3277E8u, &leafEntry<&f3277E8<kamite::native::RealEnv>>, &g_held<&f3277E8<kamite::native::RealEnv>>},
    {"GetVia4_Obj33C8_GetShort_24_327800", 0x327800u, &leafEntry<&f327800<kamite::native::RealEnv>>, &g_held<&f327800<kamite::native::RealEnv>>},
    {"GetVia4_Obj33C8_GetField_28_7818_327818", 0x327818u, &leafEntry<&f327818<kamite::native::RealEnv>>, &g_held<&f327818<kamite::native::RealEnv>>},
    {"ADXSJD_GetLpStartOfst", 0x327830u, &leafEntry<&f327830<kamite::native::RealEnv>>, &g_held<&f327830<kamite::native::RealEnv>>},
    {"GetVia4_Obj33C8_GetField_30_7860_327860", 0x327860u, &leafEntry<&f327860<kamite::native::RealEnv>>, &g_held<&f327860<kamite::native::RealEnv>>},
    {"GetVia4_Obj33C8_GetField_34_7878_327878", 0x327878u, &leafEntry<&f327878<kamite::native::RealEnv>>, &g_held<&f327878<kamite::native::RealEnv>>},
    {"ADXSJD_GetDefOutVol", 0x327890u, &callEntry<&f327890<kamite::native::RealEnv>>, &g_held<&f327890<kamite::native::RealEnv>>},
    {"ADXSJD_GetDefPan", 0x3278E8u, &callEntry<&f3278E8<kamite::native::RealEnv>>, &g_held<&f3278E8<kamite::native::RealEnv>>},
    {"GetVia4_Obj33C8_GetByte_D_327950", 0x327950u, &leafEntry<&f327950<kamite::native::RealEnv>>, &g_held<&f327950<kamite::native::RealEnv>>},
    {"func_00327968", 0x327968u, &leafEntry<&f327968<kamite::native::RealEnv>>, &g_held<&f327968<kamite::native::RealEnv>>},
    {"Forward33CFB8_327970", 0x327970u, &leafEntry<&f327970<kamite::native::RealEnv>>, &g_held<&f327970<kamite::native::RealEnv>>},
    {"Forward33CFF8_327988", 0x327988u, &leafEntry<&f327988<kamite::native::RealEnv>>, &g_held<&f327988<kamite::native::RealEnv>>},
    {"func_003279A0", 0x3279A0u, &leafEntry<&f3279A0<kamite::native::RealEnv>>, &g_held<&f3279A0<kamite::native::RealEnv>>},
    {"ADXSTM_Init", 0x3279B8u, &callEntry<&f3279B8<kamite::native::RealEnv>>, &g_held<&f3279B8<kamite::native::RealEnv>>},
    {"ADXSTM_Finish", 0x327A00u, &leafEntry<&f327A00<kamite::native::RealEnv>>, &g_held<&f327A00<kamite::native::RealEnv>>},
    {"ADXSTMF_SetupHandleMember", 0x327A50u, &callEntry<&f327A50<kamite::native::RealEnv>>, &g_held<&f327A50<kamite::native::RealEnv>>},
    {"ADXSTMF_CreateCvfsRt", 0x327B58u, &callEntry<&f327B58<kamite::native::RealEnv>>, &g_held<&f327B58<kamite::native::RealEnv>>},
    {"ADXSTMF_CreateCvfs", 0x327C30u, &callEntry<&f327C30<kamite::native::RealEnv>>, &g_held<&f327C30<kamite::native::RealEnv>>},
    {"func_00327D00", 0x327D00u, &callEntry<&f327D00<kamite::native::RealEnv>>, &g_held<&f327D00<kamite::native::RealEnv>>},
    {"adxstm_Create", 0x327D48u, &callEntry<&f327D48<kamite::native::RealEnv>>, &g_held<&f327D48<kamite::native::RealEnv>>},
    {"ADXSTM_Destroy", 0x327D90u, &callEntry<&f327D90<kamite::native::RealEnv>>, &g_held<&f327D90<kamite::native::RealEnv>>},
    {"adxstm_Destroy", 0x327DC0u, &callEntry<&f327DC0<kamite::native::RealEnv>>, &g_held<&f327DC0<kamite::native::RealEnv>>},
    {"ADXSTM_BindFileNw", 0x327E18u, &callEntry<&f327E18<kamite::native::RealEnv>>, &g_held<&f327E18<kamite::native::RealEnv>>},
    {"adxstm_BindFileNw", 0x327E88u, &callEntry<&f327E88<kamite::native::RealEnv>>, &g_held<&f327E88<kamite::native::RealEnv>>},
    {"ADXSTM_BindFile", 0x327F00u, &callEntry<&f327F00<kamite::native::RealEnv>>, &g_held<&f327F00<kamite::native::RealEnv>>},
    {"adxstm_BindFile", 0x327F70u, &callEntry<&f327F70<kamite::native::RealEnv>>, &g_held<&f327F70<kamite::native::RealEnv>>},
    {"ADXSTM_ReleaseFileNw", 0x327FA8u, &callEntry<&f327FA8<kamite::native::RealEnv>>, &g_held<&f327FA8<kamite::native::RealEnv>>},
    {"adxstm_ReleaseFileNw", 0x327FD8u, &callEntry<&f327FD8<kamite::native::RealEnv>>, &g_held<&f327FD8<kamite::native::RealEnv>>},
    {"ADXSTM_ReleaseFile", 0x328018u, &callEntry<&f328018<kamite::native::RealEnv>>, &g_held<&f328018<kamite::native::RealEnv>>},
    {"adxstm_ReleaseFile", 0x328048u, &callEntry<&f328048<kamite::native::RealEnv>>, &g_held<&f328048<kamite::native::RealEnv>>},
    {"func_00328098", 0x328098u, &callEntry<&f328098<kamite::native::RealEnv>>, &g_held<&f328098<kamite::native::RealEnv>>},
    {"func_003280D0", 0x3280D0u, &leafEntry<&f3280D0<kamite::native::RealEnv>>, &g_held<&f3280D0<kamite::native::RealEnv>>},
    {"func_003280D8", 0x3280D8u, &callEntry<&f3280D8<kamite::native::RealEnv>>, &g_held<&f3280D8<kamite::native::RealEnv>>},
    {"func_00328120", 0x328120u, &leafEntry<&f328120<kamite::native::RealEnv>>, &g_held<&f328120<kamite::native::RealEnv>>},
    {"func_00328140", 0x328140u, &callEntry<&f328140<kamite::native::RealEnv>>, &g_held<&f328140<kamite::native::RealEnv>>},
    {"func_00328178", 0x328178u, &leafEntry<&f328178<kamite::native::RealEnv>>, &g_held<&f328178<kamite::native::RealEnv>>},
    {"adxstm_start_sub", 0x328190u, &leafEntry<&f328190<kamite::native::RealEnv>>, &g_held<&f328190<kamite::native::RealEnv>>},
    {"func_003281C8", 0x3281C8u, &callEntry<&f3281C8<kamite::native::RealEnv>>, &g_held<&f3281C8<kamite::native::RealEnv>>},
    {"adxstm_Start", 0x328200u, &callEntry<&f328200<kamite::native::RealEnv>>, &g_held<&f328200<kamite::native::RealEnv>>},
    {"func_00328240", 0x328240u, &callEntry<&f328240<kamite::native::RealEnv>>, &g_held<&f328240<kamite::native::RealEnv>>},
    {"adxstm_Start2", 0x328288u, &callEntry<&f328288<kamite::native::RealEnv>>, &g_held<&f328288<kamite::native::RealEnv>>},
    {"ADXSTM_StopNw", 0x3282D0u, &callEntry<&f3282D0<kamite::native::RealEnv>>, &g_held<&f3282D0<kamite::native::RealEnv>>},
    {"adxstm_StopNw", 0x328300u, &callEntry<&f328300<kamite::native::RealEnv>>, &g_held<&f328300<kamite::native::RealEnv>>},
    {"ADXSTM_Stop", 0x328368u, &callEntry<&f328368<kamite::native::RealEnv>>, &g_held<&f328368<kamite::native::RealEnv>>},
    {"adxstm_Stop", 0x328398u, &callEntry<&f328398<kamite::native::RealEnv>>, &g_held<&f328398<kamite::native::RealEnv>>},
    {"ADXSTM_EntryEosFunc", 0x3283E8u, &callEntry<&f3283E8<kamite::native::RealEnv>>, &g_held<&f3283E8<kamite::native::RealEnv>>},
    {"func_00328438", 0x328438u, &leafEntry<&f328438<kamite::native::RealEnv>>, &g_held<&f328438<kamite::native::RealEnv>>},
    {"ADXSTM_SetEos", 0x328448u, &callEntry<&f328448<kamite::native::RealEnv>>, &g_held<&f328448<kamite::native::RealEnv>>},
    {"func_00328488", 0x328488u, &leafEntry<&f328488<kamite::native::RealEnv>>, &g_held<&f328488<kamite::native::RealEnv>>},
    {"Obj0000_PostInc_D_003D04CC_3284A0", 0x3284A0u, &leafEntry<&f3284A0<kamite::native::RealEnv>>, &g_held<&f3284A0<kamite::native::RealEnv>>},
    {"adxstmf_stat_exec", 0x3284B8u, &callEntry<&f3284B8<kamite::native::RealEnv>>, &g_held<&f3284B8<kamite::native::RealEnv>>},
    {"func_003288E0", 0x3288E0u, &callEntry<&f3288E0<kamite::native::RealEnv>>, &g_held<&f3288E0<kamite::native::RealEnv>>},
    {"ADXSTM_ExecServer", 0x328B88u, &callEntry<&f328B88<kamite::native::RealEnv>>, &g_held<&f328B88<kamite::native::RealEnv>>},
    {"adxstm_ExecServer", 0x328BB0u, &callEntry<&f328BB0<kamite::native::RealEnv>>, &g_held<&f328BB0<kamite::native::RealEnv>>},
    {"_InitSys", 0x328C30u, &callEntry<&f328C30<kamite::native::RealEnv>>, &g_held<&f328C30<kamite::native::RealEnv>>},
    {"Forward330C88_328C58", 0x328C58u, &leafEntry<&f328C58<kamite::native::RealEnv>>, &g_held<&f328C58<kamite::native::RealEnv>>},
    {"func_00328C70", 0x328C70u, &leafEntry<&f328C70<kamite::native::RealEnv>>, &g_held<&f328C70<kamite::native::RealEnv>>},
    {"func_00328C80", 0x328C80u, &callEntry<&f328C80<kamite::native::RealEnv>>, &g_held<&f328C80<kamite::native::RealEnv>>},
    {"func_00328CD8", 0x328CD8u, &leafEntry<&f328CD8<kamite::native::RealEnv>>, &g_held<&f328CD8<kamite::native::RealEnv>>},
    {"func_00328CE8", 0x328CE8u, &callEntry<&f328CE8<kamite::native::RealEnv>>, &g_held<&f328CE8<kamite::native::RealEnv>>},
    {"func_00328D30", 0x328D30u, &leafEntry<&f328D30<kamite::native::RealEnv>>, &g_held<&f328D30<kamite::native::RealEnv>>},
    {"func_00328D40", 0x328D40u, &callEntry<&f328D40<kamite::native::RealEnv>>, &g_held<&f328D40<kamite::native::RealEnv>>},
    {"func_00328D78", 0x328D78u, &leafEntry<&f328D78<kamite::native::RealEnv>>, &g_held<&f328D78<kamite::native::RealEnv>>},
    {"func_00328D80", 0x328D80u, &callEntry<&f328D80<kamite::native::RealEnv>>, &g_held<&f328D80<kamite::native::RealEnv>>},
    {"func_00328DB8", 0x328DB8u, &leafEntry<&f328DB8<kamite::native::RealEnv>>, &g_held<&f328DB8<kamite::native::RealEnv>>},
    {"ADXSTM_SetPause", 0x328DD8u, &callEntry<&f328DD8<kamite::native::RealEnv>>, &g_held<&f328DD8<kamite::native::RealEnv>>},
    {"func_00328E18", 0x328E18u, &leafEntry<&f328E18<kamite::native::RealEnv>>, &g_held<&f328E18<kamite::native::RealEnv>>},
    {"ADXSTM_SetSj_328E38", 0x328E38u, &callEntry<&f328E38<kamite::native::RealEnv>>, &g_held<&f328E38<kamite::native::RealEnv>>},
    {"adxstm_SetSj", 0x328E78u, &callEntry<&f328E78<kamite::native::RealEnv>>, &g_held<&f328E78<kamite::native::RealEnv>>},
    {"func_00328F30", 0x328F30u, &callEntry<&f328F30<kamite::native::RealEnv>>, &g_held<&f328F30<kamite::native::RealEnv>>},
    {"func_00328F68", 0x328F68u, &leafEntry<&f328F68<kamite::native::RealEnv>>, &g_held<&f328F68<kamite::native::RealEnv>>},
    {"ADXSTM_OpenCvfs", 0x328F70u, &callEntry<&f328F70<kamite::native::RealEnv>>, &g_held<&f328F70<kamite::native::RealEnv>>},
    {"adxstm_OpenCvfs", 0x328FA0u, &callEntry<&f328FA0<kamite::native::RealEnv>>, &g_held<&f328FA0<kamite::native::RealEnv>>},
    {"Obj3290_Tramp_0033E678_9028", 0x329028u, &leafEntry<&f329028<kamite::native::RealEnv>>, &g_held<&f329028<kamite::native::RealEnv>>},
    {"Obj3290_Tramp_0033E690_9040", 0x329040u, &leafEntry<&f329040<kamite::native::RealEnv>>, &g_held<&f329040<kamite::native::RealEnv>>},
    {"Obj3290_Tramp_0033BF18_9058", 0x329058u, &leafEntry<&f329058<kamite::native::RealEnv>>, &g_held<&f329058<kamite::native::RealEnv>>},
    {"Obj3290_Tramp_0033E6A8_9070", 0x329070u, &leafEntry<&f329070<kamite::native::RealEnv>>, &g_held<&f329070<kamite::native::RealEnv>>},
    {"Obj3290_Tramp_0033E6B0_9088", 0x329088u, &leafEntry<&f329088<kamite::native::RealEnv>>, &g_held<&f329088<kamite::native::RealEnv>>},
    {"Obj3290_TrampViaA1_0033F130_90A0", 0x3290A0u, &leafEntry<&f3290A0<kamite::native::RealEnv>>, &g_held<&f3290A0<kamite::native::RealEnv>>},
    {"ADXPS2_LoadFcacheDvd", 0x3291B8u, &callEntry<&f3291B8<kamite::native::RealEnv>>, &g_held<&f3291B8<kamite::native::RealEnv>>},
    {"Obj3290_SetGlobal_D003D1400", 0x329260u, &leafEntry<&f329260<kamite::native::RealEnv>>, &g_held<&f329260<kamite::native::RealEnv>>},
    {"Obj3290_Tramp_003313F0_9278", 0x329278u, &leafEntry<&f329278<kamite::native::RealEnv>>, &g_held<&f329278<kamite::native::RealEnv>>},
    {"Obj3290_Tramp_003313E0_9298", 0x329298u, &leafEntry<&f329298<kamite::native::RealEnv>>, &g_held<&f329298<kamite::native::RealEnv>>},
    {"Forward33F130_3292C0", 0x3292C0u, &leafEntry<&f3292C0<kamite::native::RealEnv>>, &g_held<&f3292C0<kamite::native::RealEnv>>},
    {"ADX_InitHandlers", 0x3292D8u, &callEntry<&f3292D8<kamite::native::RealEnv>>, &g_held<&f3292D8<kamite::native::RealEnv>>},
    {"ADXT_Create", 0x329438u, &callEntry<&f329438<kamite::native::RealEnv>>, &g_held<&f329438<kamite::native::RealEnv>>},
    {"adxt_Create", 0x329490u, &callEntry<&f329490<kamite::native::RealEnv>>, &g_held<&f329490<kamite::native::RealEnv>>},
    {"ADXT_Create3D", 0x3297A8u, &callEntry<&f3297A8<kamite::native::RealEnv>>, &g_held<&f3297A8<kamite::native::RealEnv>>},
    {"adxt_Create3D", 0x3297F0u, &callEntry<&f3297F0<kamite::native::RealEnv>>, &g_held<&f3297F0<kamite::native::RealEnv>>},
    {"func_00329848", 0x329848u, &callEntry<&f329848<kamite::native::RealEnv>>, &g_held<&f329848<kamite::native::RealEnv>>},
    {"func_00329870", 0x329870u, &callEntry<&f329870<kamite::native::RealEnv>>, &g_held<&f329870<kamite::native::RealEnv>>},
    {"func_00329898", 0x329898u, &callEntry<&f329898<kamite::native::RealEnv>>, &g_held<&f329898<kamite::native::RealEnv>>},
    {"ADXT_Destroy", 0x3298C0u, &callEntry<&f3298C0<kamite::native::RealEnv>>, &g_held<&f3298C0<kamite::native::RealEnv>>},
    {"adxt_Destroy", 0x3298F0u, &callEntry<&f3298F0<kamite::native::RealEnv>>, &g_held<&f3298F0<kamite::native::RealEnv>>},
    {"ADXT_DestroyAll", 0x329AC8u, &callEntry<&f329AC8<kamite::native::RealEnv>>, &g_held<&f329AC8<kamite::native::RealEnv>>},
    {"func_00329AF0", 0x329AF0u, &callEntry<&f329AF0<kamite::native::RealEnv>>, &g_held<&f329AF0<kamite::native::RealEnv>>},
    {"adxt_start_sj", 0x329B60u, &callEntry<&f329B60<kamite::native::RealEnv>>, &g_held<&f329B60<kamite::native::RealEnv>>},
    {"adxt_start_stm", 0x329C68u, &callEntry<&f329C68<kamite::native::RealEnv>>, &g_held<&f329C68<kamite::native::RealEnv>>},
    {"func_00329D38", 0x329D38u, &callEntry<&f329D38<kamite::native::RealEnv>>, &g_held<&f329D38<kamite::native::RealEnv>>},
    {"adxt_StartSj", 0x329D78u, &callEntry<&f329D78<kamite::native::RealEnv>>, &g_held<&f329D78<kamite::native::RealEnv>>},
    {"adxt_StopWithoutLsc", 0x329E08u, &callEntry<&f329E08<kamite::native::RealEnv>>, &g_held<&f329E08<kamite::native::RealEnv>>},
    {"ADXT_Stop", 0x329EA8u, &callEntry<&f329EA8<kamite::native::RealEnv>>, &g_held<&f329EA8<kamite::native::RealEnv>>},
    {"adxt_Stop", 0x329ED8u, &callEntry<&f329ED8<kamite::native::RealEnv>>, &g_held<&f329ED8<kamite::native::RealEnv>>},
    {"GuardedCall_00329FD0_329F98", 0x329F98u, &callEntry<&f329F98<kamite::native::RealEnv>>, &g_held<&f329F98<kamite::native::RealEnv>>},
    {"func_00329FD0", 0x329FD0u, &callEntry<&f329FD0<kamite::native::RealEnv>>, &g_held<&f329FD0<kamite::native::RealEnv>>},
    {"adxt_GetTimeSfreq2", 0x32A018u, &callEntry<&f32A018<kamite::native::RealEnv>>, &g_held<&f32A018<kamite::native::RealEnv>>},
    {"Obj0000_PostInc_D_003D1428_32A148", 0x32A148u, &leafEntry<&f32A148<kamite::native::RealEnv>>, &g_held<&f32A148<kamite::native::RealEnv>>},
    {"func_0032A160", 0x32A160u, &callEntry<&f32A160<kamite::native::RealEnv>>, &g_held<&f32A160<kamite::native::RealEnv>>},
    {"func_0032A4A8", 0x32A4A8u, &callEntry<&f32A4A8<kamite::native::RealEnv>>, &g_held<&f32A4A8<kamite::native::RealEnv>>},
    {"func_0032A4E0", 0x32A4E0u, &callEntry<&f32A4E0<kamite::native::RealEnv>>, &g_held<&f32A4E0<kamite::native::RealEnv>>},
    {"func_0032A530", 0x32A530u, &callEntry<&f32A530<kamite::native::RealEnv>>, &g_held<&f32A530<kamite::native::RealEnv>>},
    {"func_0032A568", 0x32A568u, &callEntry<&f32A568<kamite::native::RealEnv>>, &g_held<&f32A568<kamite::native::RealEnv>>},
    {"func_0032A5B8", 0x32A5B8u, &callEntry<&f32A5B8<kamite::native::RealEnv>>, &g_held<&f32A5B8<kamite::native::RealEnv>>},
    {"func_0032A5F0", 0x32A5F0u, &callEntry<&f32A5F0<kamite::native::RealEnv>>, &g_held<&f32A5F0<kamite::native::RealEnv>>},
    {"func_0032A648", 0x32A648u, &callEntry<&f32A648<kamite::native::RealEnv>>, &g_held<&f32A648<kamite::native::RealEnv>>},
    {"func_0032A680", 0x32A680u, &callEntry<&f32A680<kamite::native::RealEnv>>, &g_held<&f32A680<kamite::native::RealEnv>>},
    {"func_0032A6D0", 0x32A6D0u, &callEntry<&f32A6D0<kamite::native::RealEnv>>, &g_held<&f32A6D0<kamite::native::RealEnv>>},
    {"ADXT_GetOutPan", 0x32A838u, &callEntry<&f32A838<kamite::native::RealEnv>>, &g_held<&f32A838<kamite::native::RealEnv>>},
    {"adxt_GetOutPan", 0x32A880u, &callEntry<&f32A880<kamite::native::RealEnv>>, &g_held<&f32A880<kamite::native::RealEnv>>},
    {"ADXT_SetOutBalance", 0x32A8C0u, &callEntry<&f32A8C0<kamite::native::RealEnv>>, &g_held<&f32A8C0<kamite::native::RealEnv>>},
    {"adxt_SetOutBalance", 0x32A900u, &callEntry<&f32A900<kamite::native::RealEnv>>, &g_held<&f32A900<kamite::native::RealEnv>>},
    {"ADXT_GetOutBalance", 0x32A988u, &callEntry<&f32A988<kamite::native::RealEnv>>, &g_held<&f32A988<kamite::native::RealEnv>>},
    {"adxt_GetOutBalance", 0x32A9C0u, &callEntry<&f32A9C0<kamite::native::RealEnv>>, &g_held<&f32A9C0<kamite::native::RealEnv>>},
    {"ADXT_SetOutVol", 0x32A9F0u, &callEntry<&f32A9F0<kamite::native::RealEnv>>, &g_held<&f32A9F0<kamite::native::RealEnv>>},
    {"adxt_SetOutVol", 0x32AA30u, &callEntry<&f32AA30<kamite::native::RealEnv>>, &g_held<&f32AA30<kamite::native::RealEnv>>},
    {"ADXT_GetOutVol", 0x32AAA0u, &callEntry<&f32AAA0<kamite::native::RealEnv>>, &g_held<&f32AAA0<kamite::native::RealEnv>>},
    {"adxt_GetOutVol", 0x32AAD8u, &callEntry<&f32AAD8<kamite::native::RealEnv>>, &g_held<&f32AAD8<kamite::native::RealEnv>>},
    {"func_0032AB20", 0x32AB20u, &leafEntry<&f32AB20<kamite::native::RealEnv>>, &g_held<&f32AB20<kamite::native::RealEnv>>},
    {"ADXT_SetDefSvrFreq", 0x32AB28u, &callEntry<&f32AB28<kamite::native::RealEnv>>, &g_held<&f32AB28<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003D1410_And_D_003D1414_32AB58", 0x32AB58u, &leafEntry<&f32AB58<kamite::native::RealEnv>>, &g_held<&f32AB58<kamite::native::RealEnv>>},
    {"ADXT_SetSvrFreq", 0x32AB70u, &callEntry<&f32AB70<kamite::native::RealEnv>>, &g_held<&f32AB70<kamite::native::RealEnv>>},
    {"adxt_SetSvrFreq", 0x32ABB0u, &leafEntry<&f32ABB0<kamite::native::RealEnv>>, &g_held<&f32ABB0<kamite::native::RealEnv>>},
    {"ADXT_SetReloadTime", 0x32ABE8u, &callEntry<&f32ABE8<kamite::native::RealEnv>>, &g_held<&f32ABE8<kamite::native::RealEnv>>},
    {"SndVol_applyRate", 0x32AC48u, &callEntry<&f32AC48<kamite::native::RealEnv>>, &g_held<&f32AC48<kamite::native::RealEnv>>},
    {"ADXT_GetNumSctIbuf", 0x32AD10u, &callEntry<&f32AD10<kamite::native::RealEnv>>, &g_held<&f32AD10<kamite::native::RealEnv>>},
    {"ADXT_GetNumSctIbuf", 0x32AD48u, &callEntry<&f32AD48<kamite::native::RealEnv>>, &g_held<&f32AD48<kamite::native::RealEnv>>},
    {"adxt_GetNumSmplObuf", 0x32ADA8u, &callEntry<&f32ADA8<kamite::native::RealEnv>>, &g_held<&f32ADA8<kamite::native::RealEnv>>},
    {"ADXT_GetIbufRemainTime", 0x32AE10u, &callEntry<&f32AE10<kamite::native::RealEnv>>, &g_held<&f32AE10<kamite::native::RealEnv>>},
    {"adxt_GetIbufRemainTime", 0x32AE50u, &callEntry<&f32AE50<kamite::native::RealEnv>>, &g_held<&f32AE50<kamite::native::RealEnv>>},
    {"ADXT_SetAutoRcvr", 0x32AF40u, &callEntry<&f32AF40<kamite::native::RealEnv>>, &g_held<&f32AF40<kamite::native::RealEnv>>},
    {"func_0032AF80", 0x32AF80u, &leafEntry<&f32AF80<kamite::native::RealEnv>>, &g_held<&f32AF80<kamite::native::RealEnv>>},
    {"_InitSys", 0x32AF88u, &callEntry<&f32AF88<kamite::native::RealEnv>>, &g_held<&f32AF88<kamite::native::RealEnv>>},
    {"ADXT_GetErrCode", 0x32B0B0u, &callEntry<&f32B0B0<kamite::native::RealEnv>>, &g_held<&f32B0B0<kamite::native::RealEnv>>},
    {"adxt_GetErrCode", 0x32B0E8u, &callEntry<&f32B0E8<kamite::native::RealEnv>>, &g_held<&f32B0E8<kamite::native::RealEnv>>},
    {"ADXT_ClearErrCode_32B118", 0x32B118u, &callEntry<&f32B118<kamite::native::RealEnv>>, &g_held<&f32B118<kamite::native::RealEnv>>},
    {"ADXT_ClearErrCode", 0x32B148u, &leafEntry<&f32B148<kamite::native::RealEnv>>, &g_held<&f32B148<kamite::native::RealEnv>>},
    {"func_0032B188", 0x32B188u, &callEntry<&f32B188<kamite::native::RealEnv>>, &g_held<&f32B188<kamite::native::RealEnv>>},
    {"adxt_SetLpFlg", 0x32B1C8u, &callEntry<&f32B1C8<kamite::native::RealEnv>>, &g_held<&f32B1C8<kamite::native::RealEnv>>},
    {"ADXT_Pause", 0x32B300u, &callEntry<&f32B300<kamite::native::RealEnv>>, &g_held<&f32B300<kamite::native::RealEnv>>},
    {"adxt_Pause", 0x32B340u, &callEntry<&f32B340<kamite::native::RealEnv>>, &g_held<&f32B340<kamite::native::RealEnv>>},
    {"func_0032B488", 0x32B488u, &leafEntry<&f32B488<kamite::native::RealEnv>>, &g_held<&f32B488<kamite::native::RealEnv>>},
    {"func_0032B490", 0x32B490u, &leafEntry<&f32B490<kamite::native::RealEnv>>, &g_held<&f32B490<kamite::native::RealEnv>>},
    {"ADXT_TermSupply", 0x32B498u, &callEntry<&f32B498<kamite::native::RealEnv>>, &g_held<&f32B498<kamite::native::RealEnv>>},
    {"Forward326800_32B4C8", 0x32B4C8u, &leafEntry<&f32B4C8<kamite::native::RealEnv>>, &g_held<&f32B4C8<kamite::native::RealEnv>>},
    {"ADXT_DiscardSmpl", 0x32B4E8u, &callEntry<&f32B4E8<kamite::native::RealEnv>>, &g_held<&f32B4E8<kamite::native::RealEnv>>},
    {"adxt_DiscardSmpl", 0x32B530u, &callEntry<&f32B530<kamite::native::RealEnv>>, &g_held<&f32B530<kamite::native::RealEnv>>},
    {"ADXT_SetTimeOfst", 0x32B618u, &callEntry<&f32B618<kamite::native::RealEnv>>, &g_held<&f32B618<kamite::native::RealEnv>>},
    {"func_0032B658", 0x32B658u, &leafEntry<&f32B658<kamite::native::RealEnv>>, &g_held<&f32B658<kamite::native::RealEnv>>},
    {"ADXT_SetLnkSw", 0x32B660u, &callEntry<&f32B660<kamite::native::RealEnv>>, &g_held<&f32B660<kamite::native::RealEnv>>},
    {"adxt_SetLnkSw", 0x32B6A0u, &leafEntry<&f32B6A0<kamite::native::RealEnv>>, &g_held<&f32B6A0<kamite::native::RealEnv>>},
    {"func_0032B6E0", 0x32B6E0u, &callEntry<&f32B6E0<kamite::native::RealEnv>>, &g_held<&f32B6E0<kamite::native::RealEnv>>},
    {"func_0032B718", 0x32B718u, &callEntry<&f32B718<kamite::native::RealEnv>>, &g_held<&f32B718<kamite::native::RealEnv>>},
    {"func_0032B830", 0x32B830u, &callEntry<&f32B830<kamite::native::RealEnv>>, &g_held<&f32B830<kamite::native::RealEnv>>},
    {"ADXT_SetOutputMono", 0x32BA30u, &callEntry<&f32BA30<kamite::native::RealEnv>>, &g_held<&f32BA30<kamite::native::RealEnv>>},
    {"func_0032BAF0", 0x32BAF0u, &callEntry<&f32BAF0<kamite::native::RealEnv>>, &g_held<&f32BAF0<kamite::native::RealEnv>>},
    {"Tramp_Obj3270_Tramp_0033D040_7728_32BB20", 0x32BB20u, &leafEntry<&f32BB20<kamite::native::RealEnv>>, &g_held<&f32BB20<kamite::native::RealEnv>>},
    {"ADXT_StartAfs", 0x32BB48u, &callEntry<&f32BB48<kamite::native::RealEnv>>, &g_held<&f32BB48<kamite::native::RealEnv>>},
    {"adxt_StartAfs", 0x32BB98u, &callEntry<&f32BB98<kamite::native::RealEnv>>, &g_held<&f32BB98<kamite::native::RealEnv>>},
    {"adxt_StartFnameRange", 0x32BC98u, &callEntry<&f32BC98<kamite::native::RealEnv>>, &g_held<&f32BC98<kamite::native::RealEnv>>},
    {"ADXT_StartFname", 0x32BD50u, &callEntry<&f32BD50<kamite::native::RealEnv>>, &g_held<&f32BD50<kamite::native::RealEnv>>},
    {"Forward32BC98_32BD90", 0x32BD90u, &leafEntry<&f32BD90<kamite::native::RealEnv>>, &g_held<&f32BD90<kamite::native::RealEnv>>},
    {"func_0032BDC0", 0x32BDC0u, &callEntry<&f32BDC0<kamite::native::RealEnv>>, &g_held<&f32BDC0<kamite::native::RealEnv>>},
    {"adxt_trap_entry_lps", 0x32BF90u, &callEntry<&f32BF90<kamite::native::RealEnv>>, &g_held<&f32BF90<kamite::native::RealEnv>>},
    {"adxt_eos_entry", 0x32C1E0u, &callEntry<&f32C1E0<kamite::native::RealEnv>>, &g_held<&f32C1E0<kamite::native::RealEnv>>},
    {"adxt_stat_decinfo", 0x32C5F8u, &callEntry<&f32C5F8<kamite::native::RealEnv>>, &g_held<&f32C5F8<kamite::native::RealEnv>>},
    {"AdxSjd_stepFill", 0x32CA10u, &callEntry<&f32CA10<kamite::native::RealEnv>>, &g_held<&f32CA10<kamite::native::RealEnv>>},
    {"func_0032CE98", 0x32CE98u, &leafEntry<&f32CE98<kamite::native::RealEnv>>, &g_held<&f32CE98<kamite::native::RealEnv>>},
    {"ADXT_ExecRdErrChk", 0x32CEB0u, &callEntry<&f32CEB0<kamite::native::RealEnv>>, &g_held<&f32CEB0<kamite::native::RealEnv>>},
    {"ADXT_ExecRdCompChk", 0x32CF30u, &callEntry<&f32CF30<kamite::native::RealEnv>>, &g_held<&f32CF30<kamite::native::RealEnv>>},
    {"ADXT_ExecHndl", 0x32CFC8u, &callEntry<&f32CFC8<kamite::native::RealEnv>>, &g_held<&f32CFC8<kamite::native::RealEnv>>},
    {"adxt_ExecHndl", 0x32CFF8u, &callEntry<&f32CFF8<kamite::native::RealEnv>>, &g_held<&f32CFF8<kamite::native::RealEnv>>},
    {"ADXT_GetStatRead", 0x32D0C0u, &callEntry<&f32D0C0<kamite::native::RealEnv>>, &g_held<&f32D0C0<kamite::native::RealEnv>>},
    {"func_0032D0F8", 0x32D0F8u, &leafEntry<&f32D0F8<kamite::native::RealEnv>>, &g_held<&f32D0F8<kamite::native::RealEnv>>},
    {"func_0032D170", 0x32D170u, &callEntry<&f32D170<kamite::native::RealEnv>>, &g_held<&f32D170<kamite::native::RealEnv>>},
    {"func_0032D198", 0x32D198u, &leafEntry<&f32D198<kamite::native::RealEnv>>, &g_held<&f32D198<kamite::native::RealEnv>>},
    {"AIXP_Init", 0x32D1A0u, &callEntry<&f32D1A0<kamite::native::RealEnv>>, &g_held<&f32D1A0<kamite::native::RealEnv>>},
    {"AIXP_Create", 0x32D340u, &callEntry<&f32D340<kamite::native::RealEnv>>, &g_held<&f32D340<kamite::native::RealEnv>>},
    {"AIXP_Create", 0x32D3A8u, &callEntry<&f32D3A8<kamite::native::RealEnv>>, &g_held<&f32D3A8<kamite::native::RealEnv>>},
    {"func_0032D6F0", 0x32D6F0u, &callEntry<&f32D6F0<kamite::native::RealEnv>>, &g_held<&f32D6F0<kamite::native::RealEnv>>},
    {"AIXP_Destroy", 0x32D720u, &callEntry<&f32D720<kamite::native::RealEnv>>, &g_held<&f32D720<kamite::native::RealEnv>>},
    {"MwPly_openByName", 0x32D868u, &callEntry<&f32D868<kamite::native::RealEnv>>, &g_held<&f32D868<kamite::native::RealEnv>>},
    {"func_0032D9B8", 0x32D9B8u, &callEntry<&f32D9B8<kamite::native::RealEnv>>, &g_held<&f32D9B8<kamite::native::RealEnv>>},
    {"AIXP_StartFname", 0x32DA08u, &leafEntry<&f32DA08<kamite::native::RealEnv>>, &g_held<&f32DA08<kamite::native::RealEnv>>},
    {"func_0032DA28", 0x32DA28u, &callEntry<&f32DA28<kamite::native::RealEnv>>, &g_held<&f32DA28<kamite::native::RealEnv>>},
    {"AIXP_StartAfs", 0x32DA78u, &callEntry<&f32DA78<kamite::native::RealEnv>>, &g_held<&f32DA78<kamite::native::RealEnv>>},
    {"func_0032DB70", 0x32DB70u, &callEntry<&f32DB70<kamite::native::RealEnv>>, &g_held<&f32DB70<kamite::native::RealEnv>>},
    {"AIXP_Stop", 0x32DBA0u, &callEntry<&f32DBA0<kamite::native::RealEnv>>, &g_held<&f32DBA0<kamite::native::RealEnv>>},
    {"func_0032DC58", 0x32DC58u, &callEntry<&f32DC58<kamite::native::RealEnv>>, &g_held<&f32DC58<kamite::native::RealEnv>>},
    {"func_0032DC90", 0x32DC90u, &callEntry<&f32DC90<kamite::native::RealEnv>>, &g_held<&f32DC90<kamite::native::RealEnv>>},
    {"AIXP_GetAdxt", 0x32DCD0u, &callEntry<&f32DCD0<kamite::native::RealEnv>>, &g_held<&f32DCD0<kamite::native::RealEnv>>},
    {"AIXP_GetAdxt", 0x32DD18u, &callEntry<&f32DD18<kamite::native::RealEnv>>, &g_held<&f32DD18<kamite::native::RealEnv>>},
    {"aixp_set_reload_time_sub", 0x32DD70u, &callEntry<&f32DD70<kamite::native::RealEnv>>, &g_held<&f32DD70<kamite::native::RealEnv>>},
    {"AIXP_SetReloadTime", 0x32DDF8u, &callEntry<&f32DDF8<kamite::native::RealEnv>>, &g_held<&f32DDF8<kamite::native::RealEnv>>},
    {"aixp_SetReloadTime", 0x32DE38u, &callEntry<&f32DE38<kamite::native::RealEnv>>, &g_held<&f32DE38<kamite::native::RealEnv>>},
    {"AIXP_SetLpSw", 0x32DE88u, &callEntry<&f32DE88<kamite::native::RealEnv>>, &g_held<&f32DE88<kamite::native::RealEnv>>},
    {"func_0032DEC8", 0x32DEC8u, &leafEntry<&f32DEC8<kamite::native::RealEnv>>, &g_held<&f32DEC8<kamite::native::RealEnv>>},
    {"func_0032DEF8", 0x32DEF8u, &callEntry<&f32DEF8<kamite::native::RealEnv>>, &g_held<&f32DEF8<kamite::native::RealEnv>>},
    {"func_0032DF38", 0x32DF38u, &leafEntry<&f32DF38<kamite::native::RealEnv>>, &g_held<&f32DF38<kamite::native::RealEnv>>},
    {"func_0032DF70", 0x32DF70u, &callEntry<&f32DF70<kamite::native::RealEnv>>, &g_held<&f32DF70<kamite::native::RealEnv>>},
    {"func_0032DFC0", 0x32DFC0u, &callEntry<&f32DFC0<kamite::native::RealEnv>>, &g_held<&f32DFC0<kamite::native::RealEnv>>},
    {"func_0032E040", 0x32E040u, &callEntry<&f32E040<kamite::native::RealEnv>>, &g_held<&f32E040<kamite::native::RealEnv>>},
    {"aixp_Pause", 0x32E090u, &callEntry<&f32E090<kamite::native::RealEnv>>, &g_held<&f32E090<kamite::native::RealEnv>>},
    {"func_0032E118", 0x32E118u, &callEntry<&f32E118<kamite::native::RealEnv>>, &g_held<&f32E118<kamite::native::RealEnv>>},
    {"func_0032E150", 0x32E150u, &callEntry<&f32E150<kamite::native::RealEnv>>, &g_held<&f32E150<kamite::native::RealEnv>>},
    {"func_0032E1F0", 0x32E1F0u, &callEntry<&f32E1F0<kamite::native::RealEnv>>, &g_held<&f32E1F0<kamite::native::RealEnv>>},
    {"func_0032E228", 0x32E228u, &callEntry<&f32E228<kamite::native::RealEnv>>, &g_held<&f32E228<kamite::native::RealEnv>>},
    {"func_0032E280", 0x32E280u, &callEntry<&f32E280<kamite::native::RealEnv>>, &g_held<&f32E280<kamite::native::RealEnv>>},
    {"func_0032E2B8", 0x32E2B8u, &callEntry<&f32E2B8<kamite::native::RealEnv>>, &g_held<&f32E2B8<kamite::native::RealEnv>>},
    {"func_0032E310", 0x32E310u, &callEntry<&f32E310<kamite::native::RealEnv>>, &g_held<&f32E310<kamite::native::RealEnv>>},
    {"func_0032E348", 0x32E348u, &callEntry<&f32E348<kamite::native::RealEnv>>, &g_held<&f32E348<kamite::native::RealEnv>>},
    {"AIXP_GetByteRate", 0x32E3A0u, &callEntry<&f32E3A0<kamite::native::RealEnv>>, &g_held<&f32E3A0<kamite::native::RealEnv>>},
    {"aixp_start_stm", 0x32E620u, &callEntry<&f32E620<kamite::native::RealEnv>>, &g_held<&f32E620<kamite::native::RealEnv>>},
    {"AIXP_ExecHndl", 0x32E720u, &callEntry<&f32E720<kamite::native::RealEnv>>, &g_held<&f32E720<kamite::native::RealEnv>>},
    {"_InitSys", 0x32EBD8u, &callEntry<&f32EBD8<kamite::native::RealEnv>>, &g_held<&f32EBD8<kamite::native::RealEnv>>},
    {"aixp_DestroyAll", 0x32EC00u, &callEntry<&f32EC00<kamite::native::RealEnv>>, &g_held<&f32EC00<kamite::native::RealEnv>>},
    {"AIXP_SetTrackVol", 0x32EC78u, &callEntry<&f32EC78<kamite::native::RealEnv>>, &g_held<&f32EC78<kamite::native::RealEnv>>},
    {"aixp_SetTrackVol", 0x32ECD8u, &leafEntry<&f32ECD8<kamite::native::RealEnv>>, &g_held<&f32ECD8<kamite::native::RealEnv>>},
    {"aixp_set_hardware_vol", 0x32ED48u, &leafEntry<&f32ED48<kamite::native::RealEnv>>, &g_held<&f32ED48<kamite::native::RealEnv>>},
    {"aixp_create_track", 0x32ED70u, &callEntry<&f32ED70<kamite::native::RealEnv>>, &g_held<&f32ED70<kamite::native::RealEnv>>},
    {"aixp_destroy_track", 0x32EE88u, &callEntry<&f32EE88<kamite::native::RealEnv>>, &g_held<&f32EE88<kamite::native::RealEnv>>},
    {"aixp_stop_track", 0x32EF00u, &callEntry<&f32EF00<kamite::native::RealEnv>>, &g_held<&f32EF00<kamite::native::RealEnv>>},
    {"aixp_pause_track", 0x32EF68u, &callEntry<&f32EF68<kamite::native::RealEnv>>, &g_held<&f32EF68<kamite::native::RealEnv>>},
    {"aixp_start_track", 0x32EFE8u, &callEntry<&f32EFE8<kamite::native::RealEnv>>, &g_held<&f32EFE8<kamite::native::RealEnv>>},
    {"aixp_set_track_lnk_sw", 0x32F068u, &callEntry<&f32F068<kamite::native::RealEnv>>, &g_held<&f32F068<kamite::native::RealEnv>>},
    {"aixp_is_track_playing", 0x32F0D0u, &callEntry<&f32F0D0<kamite::native::RealEnv>>, &g_held<&f32F0D0<kamite::native::RealEnv>>},
    {"aixp_is_track_playend", 0x32F178u, &callEntry<&f32F178<kamite::native::RealEnv>>, &g_held<&f32F178<kamite::native::RealEnv>>},
    {"AIXSJD_Init", 0x32F230u, &callEntry<&f32F230<kamite::native::RealEnv>>, &g_held<&f32F230<kamite::native::RealEnv>>},
    {"func_0032F2D8", 0x32F2D8u, &callEntry<&f32F2D8<kamite::native::RealEnv>>, &g_held<&f32F2D8<kamite::native::RealEnv>>},
    {"func_0032F330", 0x32F330u, &callEntry<&f32F330<kamite::native::RealEnv>>, &g_held<&f32F330<kamite::native::RealEnv>>},
    {"func_0032F428", 0x32F428u, &callEntry<&f32F428<kamite::native::RealEnv>>, &g_held<&f32F428<kamite::native::RealEnv>>},
    {"func_0032F468", 0x32F468u, &leafEntry<&f32F468<kamite::native::RealEnv>>, &g_held<&f32F468<kamite::native::RealEnv>>},
    {"AIXSJD_Start", 0x32F470u, &callEntry<&f32F470<kamite::native::RealEnv>>, &g_held<&f32F470<kamite::native::RealEnv>>},
    {"func_0032F4A8", 0x32F4A8u, &leafEntry<&f32F4A8<kamite::native::RealEnv>>, &g_held<&f32F4A8<kamite::native::RealEnv>>},
    {"func_0032F4B0", 0x32F4B0u, &leafEntry<&f32F4B0<kamite::native::RealEnv>>, &g_held<&f32F4B0<kamite::native::RealEnv>>},
    {"func_0032F4B8", 0x32F4B8u, &leafEntry<&f32F4B8<kamite::native::RealEnv>>, &g_held<&f32F4B8<kamite::native::RealEnv>>},
    {"func_0032F4C0", 0x32F4C0u, &leafEntry<&f32F4C0<kamite::native::RealEnv>>, &g_held<&f32F4C0<kamite::native::RealEnv>>},
    {"func_0032F4C8", 0x32F4C8u, &leafEntry<&f32F4C8<kamite::native::RealEnv>>, &g_held<&f32F4C8<kamite::native::RealEnv>>},
    {"AIXSJD_GetSfreq", 0x32F4D0u, &leafEntry<&f32F4D0<kamite::native::RealEnv>>, &g_held<&f32F4D0<kamite::native::RealEnv>>},
    {"AIXSJD_GetNumChan", 0x32F4E0u, &leafEntry<&f32F4E0<kamite::native::RealEnv>>, &g_held<&f32F4E0<kamite::native::RealEnv>>},
    {"func_0032F4F0", 0x32F4F0u, &leafEntry<&f32F4F0<kamite::native::RealEnv>>, &g_held<&f32F4F0<kamite::native::RealEnv>>},
    {"AIXSJD_GetPhMediaInf", 0x32F4F8u, &leafEntry<&f32F4F8<kamite::native::RealEnv>>, &g_held<&f32F4F8<kamite::native::RealEnv>>},
    {"func_0032F528", 0x32F528u, &leafEntry<&f32F528<kamite::native::RealEnv>>, &g_held<&f32F528<kamite::native::RealEnv>>},
    {"AIXSJD_GetTotalNumSmpl", 0x32F538u, &loopEntry<&f32F538<kamite::native::RealEnv>>, &g_held<&f32F538<kamite::native::RealEnv>>},
    {"func_0032F570", 0x32F570u, &leafEntry<&f32F570<kamite::native::RealEnv>>, &g_held<&f32F570<kamite::native::RealEnv>>},
    {"aixsjd_create_dummy_header", 0x32F938u, &callEntry<&f32F938<kamite::native::RealEnv>>, &g_held<&f32F938<kamite::native::RealEnv>>},
    {"func_0032FA68", 0x32FA68u, &leafEntry<&f32FA68<kamite::native::RealEnv>>, &g_held<&f32FA68<kamite::native::RealEnv>>},
};
}
