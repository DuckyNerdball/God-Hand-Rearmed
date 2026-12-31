// Written by tools/decomp (decomp.h): the decomp's C at 0x390000 to 0x39FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00392718.c

// _IO_file_init
template <class Env>
bool f392718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.put64((fp + 0x40u), INT64_C(-1));
    c.put32(fp, c.s32(fp) | 0x240C);
    c.call(0x38C208u, 0x392740u, {I(fp)}); // _IO_link_in
    c.put32((fp + 0x38u), (-1));
done:
    return c.leave();
}

// ---- src/cod/00392758.c

// _IO_file_close_it
template <class Env>
bool f392758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t write_status{};
    int32_t close_status{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    fp = static_cast<uint32_t>(c.arg(0));
    if (!(c.s32((fp + 0x38u)) >= 0))
    {
        result = (-1);
        goto done;
    }
    c.call(0x392A80u, 0x392794u, {I(fp), I(c.u32((fp + 0x10u))), I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((fp + 0x14u)) - c.u32((fp + 0x10u)))))}); // _IO_do_write
    t1 = static_cast<int32_t>(c.v0());
    write_status = t1;
    c.call(0x38D140u, 0x3927A0u, {I(fp)}); // func_0038D140
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x84u)), 0x3927B0u, {I(fp)});
    t2 = static_cast<int32_t>(c.v0());
    close_status = t2;
    c.call(0x38C768u, 0x3927C8u, {I(fp), I(0x0u), I(0x0u), I(0)}); // func_0038C768
    c.put32((fp + 0xCu), 0x0u);
    c.put32((fp + 0x4u), 0x0u);
    c.put32((fp + 0x8u), 0x0u);
    c.put32((fp + 0x14u), 0x0u);
    c.put32((fp + 0x10u), 0x0u);
    c.put32((fp + 0x18u), 0x0u);
    c.call(0x38C1A8u, 0x3927E8u, {I(fp)}); // _IO_un_link
    c.put32(fp, (-72539124));
    c.put32((fp + 0x38u), (-1));
    c.put64((fp + 0x40u), INT64_C(-1));
    result = (close_status != 0 ? close_status : write_status);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00392830.c

// func_00392830
template <class Env>
bool f392830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t filename{};
    uint32_t mode{};
    int32_t oflags{};
    int32_t omode{};
    int32_t read_write{};
    int32_t fdesc{};
    int32_t oprot{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int64_t t4{};
    uint32_t t5{};
    int32_t t6{};
    fp = static_cast<uint32_t>(c.arg(0));
    filename = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<uint32_t>(c.arg(2));
    oflags = 0;
    oprot = 438;
    if (c.s32((fp + 0x38u)) >= 0)
    {
        result = 0x0u;
        goto done;
    }
    t1 = mode;
    mode = t1 + 1u;
    switch (static_cast<int32_t>(c.s8(t1)))
    {
        case 114:;
        omode = 0;
        read_write = 8;
        break;
        case 119:;
        omode = 1;
        oflags = 1536;
        read_write = 4;
        break;
        case 97:;
        omode = 1;
        oflags = 520;
        read_write = 0x1004;
        break;
        default:;
        c.call(0x3A4FB8u, 0x3928C0u, {}); // Obj0000_Get_D_003FA62C_3A4FB8
        t2 = static_cast<uint32_t>(c.v0());
        c.put32(t2, 22);
        result = 0x0u;
        goto done;
    }
    if (((static_cast<int32_t>(c.s8(mode)) == 43) || ((static_cast<int32_t>(c.s8(mode)) == 98) && (static_cast<int32_t>(c.s8((mode + 0x1u))) == 43))))
    {
        omode = 2;
        read_write = read_write & 0x1000;
    }
    c.call(0x3B0360u, 0x39290Cu, {I(filename), I((omode | oflags)), I(oprot)}); // open
    t3 = static_cast<int32_t>(c.v0());
    fdesc = t3;
    if (fdesc < 0)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((fp + 0x38u), fdesc);
    c.put32(fp, ((c.s32(fp) & (-4109)) | (read_write & 0x100C)));
    if ((read_write & 0x1000) != 0)
    {
        c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x44u)), 0x392954u, {I(fp), I(INT64_C(0)), I(2), I(3)});
        t4 = static_cast<int64_t>(c.v0());
        t6 = t4 == INT64_C(-1);
        if (t6 != 0)
        {
            c.call(0x3A4FB8u, 0x392968u, {}); // Obj0000_Get_D_003FA62C_3A4FB8
            t5 = static_cast<uint32_t>(c.v0());
            t6 = c.s32(t5) != 29;
        }
        if ((t6 != 0))
        {
            result = 0x0u;
            goto done;
        }
    }
    c.call(0x38C208u, 0x392980u, {I(fp)}); // _IO_link_in
    result = fp;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00392998.c

// _IO_file_attach
template <class Env>
bool f392998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t fd{};
    uint32_t result{};
    int64_t t1{};
    uint32_t t2{};
    int32_t t3{};
    fp = static_cast<uint32_t>(c.arg(0));
    fd = static_cast<int32_t>(c.arg(1));
    if (c.s32((fp + 0x38u)) >= 0)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((fp + 0x38u), fd);
    c.put32(fp, c.s32(fp) & (-13));
    c.put32(fp, c.s32(fp) | 64);
    c.put64((fp + 0x40u), INT64_C(-1));
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x44u)), 0x3929F4u, {I(fp), I(INT64_C(0)), I(1), I(3)});
    t1 = static_cast<int64_t>(c.v0());
    t3 = t1 == INT64_C(-1);
    if (t3 != 0)
    {
        c.call(0x3A4FB8u, 0x392A04u, {}); // Obj0000_Get_D_003FA62C_3A4FB8
        t2 = static_cast<uint32_t>(c.v0());
        t3 = c.s32(t2) != 29;
    }
    if ((t3 != 0))
    {
        result = 0x0u;
        goto done;
    }
    result = fp;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00392a30.c

// _IO_file_setbuf
template <class Env>
bool f392A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t v1{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x38CB28u, 0x392A44u, {I(a0), I(a1), I(a2)}); // _IO_default_setbuf
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    v1 = c.s32(static_cast<uint32_t>((add(a0, 28))));
    c.put32(static_cast<uint32_t>((add(a0, 24))), v1);
    c.put32(static_cast<uint32_t>((add(a0, 20))), v1);
    c.put32(static_cast<uint32_t>((add(a0, 16))), v1);
    c.put32(static_cast<uint32_t>((add(a0, 12))), v1);
    c.put32(static_cast<uint32_t>((add(a0, 4))), v1);
    c.put32(static_cast<uint32_t>((add(a0, 8))), v1);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00392a80.c

// _IO_do_write
template <class Env>
bool f392A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t data{};
    uint32_t to_do{};
    uint32_t count{};
    int32_t result{};
    int64_t new_pos{};
    int64_t t1{};
    int64_t t2{};
    int32_t t3{};
    uint32_t t4{};
    fp = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    to_do = static_cast<uint32_t>(c.arg(2));
    if (to_do == 0u)
    {
        result = 0;
        goto done;
    }
    if ((c.s32(fp) & 0x1000) != 0)
    {
        c.put64((fp + 0x40u), INT64_C(-1));
    }
    else
    {
        if (c.u32((fp + 0x8u)) != c.u32((fp + 0x10u)))
        {
            c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x7Cu)), 0x392AE8u, {I(fp), I(static_cast<int64_t>(static_cast<int32_t>(c.u32((fp + 0x10u)) - c.u32((fp + 0x8u))))), I(1)});
            t1 = static_cast<int64_t>(c.v0());
            new_pos = t1;
            if (new_pos == INT64_C(-1))
            {
                result = (-1);
                goto done;
            }
            c.put64((fp + 0x40u), new_pos);
        }
    }
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x74u)), 0x392B18u, {I(fp), I(data), I(static_cast<int64_t>(to_do))});
    t2 = static_cast<int64_t>(c.v0());
    count = static_cast<uint32_t>(t2);
    if (c.u16((fp + 0x48u)) != 0)
    {
        c.call(0x38CE10u, 0x392B3Cu, {I(static_cast<uint32_t>((sub(static_cast<int32_t>(c.u16((fp + 0x48u))), 1)))), I(data), I(static_cast<int32_t>(to_do))}); // _IO_adjust_column
        t3 = static_cast<int32_t>(c.v0());
        c.put16((fp + 0x48u), static_cast<uint16_t>((add(t3, 1))));
    }
    c.put32((fp + 0xCu), c.u32((fp + 0x1Cu)));
    c.put32((fp + 0x4u), c.u32((fp + 0x1Cu)));
    c.put32((fp + 0x8u), c.u32((fp + 0x1Cu)));
    t4 = c.u32((fp + 0x1Cu));
    c.put32((fp + 0x14u), t4);
    c.put32((fp + 0x10u), t4);
    c.put32((fp + 0x18u), ((c.s32(fp) & 514) != 0 ? c.u32((fp + 0x1Cu)) : c.u32((fp + 0x20u))));
    result = (count != to_do ? (-1) : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00392ba0.c

// func_00392BA0
template <class Env>
bool f392BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int64_t count{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    int64_t t4{};
    fp = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(fp) & 4) != 0)
    {
        c.call(0x3A4FB8u, 0x392BC8u, {}); // Obj0000_Get_D_003FA62C_3A4FB8
        t1 = static_cast<uint32_t>(c.v0());
        c.put32(t1, 9);
        result = (-1);
        goto done;
    }
    if (c.u32((fp + 0x4u)) < c.u32((fp + 0x8u)))
    {
        result = static_cast<int32_t>(c.u8(c.u32((fp + 0x4u))));
        goto done;
    }
    if (c.u32((fp + 0x1Cu)) == 0x0u)
    {
        c.call(0x38C7F0u, 0x392C00u, {I(fp)}); // func_0038C7F0
    }
    if ((c.s32(fp) & 514) != 0)
    {
        c.call(0x38CED8u, 0x392C18u, {}); // _IO_flush_all_linebuffered
    }
    c.call(0x38C2F0u, 0x392C20u, {I(fp)}); // _IO_switch_to_get_mode
    t2 = c.u32((fp + 0x1Cu));
    c.put32((fp + 0x4u), t2);
    c.put32((fp + 0xCu), t2);
    c.put32((fp + 0x8u), c.u32((fp + 0x1Cu)));
    t3 = c.u32((fp + 0x1Cu));
    c.put32((fp + 0x18u), t3);
    c.put32((fp + 0x14u), t3);
    c.put32((fp + 0x10u), t3);
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x6Cu)), 0x392C58u, {I(fp), I(c.u32((fp + 0x1Cu))), I(static_cast<int64_t>(static_cast<int32_t>(c.u32((fp + 0x20u)) - c.u32((fp + 0x1Cu)))))});
    t4 = static_cast<int64_t>(c.v0());
    count = t4;
    if (count <= INT64_C(0))
    {
        if (count == INT64_C(0))
        {
            c.put32(fp, c.s32(fp) | 16);
        }
        else
        {
            c.put32(fp, c.s32(fp) | 32);
            count = INT64_C(0);
        }
    }
    c.put32((fp + 0x8u), c.u32((fp + 0x8u)) + static_cast<uint32_t>(count));
    if (count == INT64_C(0))
    {
        result = (-1);
        goto done;
    }
    if (c.s64((fp + 0x40u)) != INT64_C(-1))
    {
        c.put64((fp + 0x40u), add(c.s64((fp + 0x40u)), count));
    }
    result = static_cast<int32_t>(c.u8(c.u32((fp + 0x4u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00392cd0.c

// func_00392CD0
template <class Env>
bool f392CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t f{};
    int32_t ch{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    f = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    if ((c.s32(f) & 8) != 0)
    {
        c.put32(f, c.s32(f) | 32);
        c.call(0x3A4FB8u, 0x392D04u, {}); // Obj0000_Get_D_003FA62C_3A4FB8
        t1 = static_cast<uint32_t>(c.v0());
        c.put32(t1, 9);
        result = (-1);
        goto done;
    }
    if ((c.s32(f) & 2048) == 0)
    {
        if (c.u32((f + 0x10u)) == 0x0u)
        {
            c.call(0x38C7F0u, 0x392D34u, {I(f)}); // func_0038C7F0
            c.put32((f + 0xCu), c.u32((f + 0x1Cu)));
            c.put32((f + 0x4u), c.u32((f + 0x1Cu)));
            c.put32((f + 0x8u), c.u32((f + 0x1Cu)));
        }
        if (c.u32((f + 0x4u)) == c.u32((f + 0x20u)))
        {
            t2 = c.u32((f + 0x1Cu));
            c.put32((f + 0x4u), t2);
            c.put32((f + 0x8u), t2);
        }
        c.put32((f + 0x14u), c.u32((f + 0x4u)));
        c.put32((f + 0x10u), c.u32((f + 0x14u)));
        c.put32((f + 0x18u), c.u32((f + 0x20u)));
        t3 = c.u32((f + 0x8u));
        c.put32((f + 0x4u), t3);
        c.put32((f + 0xCu), t3);
        if ((c.s32(f) & 514) != 0)
        {
            c.put32((f + 0x18u), c.u32((f + 0x14u)));
        }
        c.put32(f, c.s32(f) | 2048);
    }
    if (ch == (-1))
    {
        c.call(0x392A80u, 0x392DB0u, {I(f), I(c.u32((f + 0x10u))), I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((f + 0x14u)) - c.u32((f + 0x10u)))))}); // _IO_do_write
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    if (c.u32((f + 0x14u)) == c.u32((f + 0x20u)))
    {
        c.call(0x392A80u, 0x392DD4u, {I(f), I(c.u32((f + 0x10u))), I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((f + 0x14u)) - c.u32((f + 0x10u)))))}); // _IO_do_write
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == (-1))
        {
            result = (-1);
            goto done;
        }
    }
    t6 = c.u32((f + 0x14u));
    c.put32((f + 0x14u), t6 + 1u);
    c.put8(t6, static_cast<int8_t>(ch));
    if ((((c.s32(f) & 2) != 0) || (((c.s32(f) & 512) != 0) && (ch == 10))))
    {
        c.call(0x392A80u, 0x392E1Cu, {I(f), I(c.u32((f + 0x10u))), I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((f + 0x14u)) - c.u32((f + 0x10u)))))}); // _IO_do_write
        t7 = static_cast<int32_t>(c.v0());
        if (t7 == (-1))
        {
            result = (-1);
            goto done;
        }
    }
    result = static_cast<int32_t>(static_cast<uint8_t>(ch));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00393230.c

// func_00393230
template <class Env>
bool f393230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t buf{};
    int64_t size{};
    int64_t result{};
    int32_t t1{};
    fp = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int64_t>(c.arg(2));
    c.call(0x3B02E8u, 0x393248u, {I(c.s32((fp + 0x38u))), I(buf), I(static_cast<int32_t>(size))}); // read
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int64_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00393258
template <class Env>
bool f393258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B0390u, 0x393268u, {I(c.s32((a0 + 0x38u)))}); // func_003B0390
done:
    return c.leave();
}

// func_00393278
template <class Env>
bool f393278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B0450u, 0x393288u, {I(c.s32((a0 + 0x38u)))}); // func_003B0450
done:
    return c.leave();
}

// func_00393298
template <class Env>
bool f393298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B0388u, 0x3932A8u, {I(c.s32((a0 + 0x38u)))}); // func_003B0388
done:
    return c.leave();
}

// ---- src/cod/003932b8.c

// func_003932B8
template <class Env>
bool f3932B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t f{};
    uint32_t data{};
    int64_t n{};
    int64_t to_do{};
    [[maybe_unused]] uint32_t once0{};
    int64_t count{};
    int32_t t1{};
    int64_t result{};
    f = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int64_t>(c.arg(2));
    to_do = n;
    once0 = 0u;
    for (;;)
    {
        if (!(to_do > INT64_C(0))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3B0268u, 0x393318u, {I(c.s32((f + 0x38u))), I(data), I(static_cast<int32_t>(to_do))}); // write
            t1 = static_cast<int32_t>(c.v0());
            count = static_cast<int64_t>(t1);
            if (count == INT64_C(-1))
            {
                c.put32(f, c.s32(f) | 32);
                break;
            }
            to_do = sub(to_do, count);
            data = (data + static_cast<uint32_t>(count));
        }
    }
    n = sub(n, to_do);
    if (c.s64((f + 0x40u)) >= INT64_C(0))
    {
        c.put64((f + 0x40u), add(c.s64((f + 0x40u)), n));
    }
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00393368.c

// _IO_file_xsputn
template <class Env>
bool f393368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t f{};
    uint32_t data{};
    uint32_t n{};
    uint32_t s{};
    uint32_t to_do{};
    int32_t must_flush{};
    uint32_t count{};
    uint32_t result{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t q_{};
    uint32_t p_2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t block_size{};
    uint32_t dont_write{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    f = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    s = data;
    to_do = n;
    must_flush = 0;
    if (n <= 0u)
    {
        result = 0u;
        goto done;
    }
    count = static_cast<uint32_t>(static_cast<int32_t>(c.u32((f + 0x18u)) - c.u32((f + 0x14u))));
    if ((((c.s32(f) & 512) != 0) && ((c.s32(f) & 2048) != 0)))
    {
        count = static_cast<uint32_t>(static_cast<int32_t>(c.u32((f + 0x20u)) - c.u32((f + 0x14u))));
        if (count >= n)
        {
            p = (s + n);
            once0 = 0u;
            for (;;)
            {
                if (!(p > s)) break;
                {
                    t1 = p - 1u;
                    p = t1;
                    if (static_cast<int32_t>(c.s8(t1)) == 10)
                    {
                        count = static_cast<uint32_t>((add(static_cast<int32_t>(p - s), 1)));
                        must_flush = 1;
                        break;
                    }
                }
                c.loop();
            }
        }
    }
    if (count > 0u)
    {
        if (count > to_do)
        {
            count = to_do;
        }
        if (count > 0x14u)
        {
            q_ = c.u32((f + 0x14u));
            c.call(0x3A5148u, 0x39343Cu, {I(q_), I(s), I(count)}); // func_003A5148
            s = s + count;
        }
        else
        {
            p_2 = c.u32((f + 0x14u));
            i = static_cast<int32_t>(count);
            once1 = 0u;
            for (;;)
            {
                t2 = sub(i, 1);
                i = t2;
                if (!(t2 >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    t3 = p_2;
                    p_2 = t3 + 1u;
                    t4 = s;
                    s = t4 + 1u;
                    c.put8(t3, c.s8(t4));
                }
            }
        }
        c.put32((f + 0x14u), c.u32((f + 0x14u)) + count);
        to_do = to_do - count;
    }
    if ((to_do + static_cast<uint32_t>(must_flush)) > 0u)
    {
        c.call(0x38C3F0u, 0x39349Cu, {I(f), I((-1))}); // func_0038C3F0
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == (-1))
        {
            result = (n - to_do);
            goto done;
        }
        block_size = static_cast<uint32_t>(static_cast<int32_t>(c.u32((f + 0x20u)) - c.u32((f + 0x1Cu))));
        dont_write = (block_size >= 0x80u ? (remainder(to_do, block_size)) : 0u);
        count = (to_do - dont_write);
        c.call(0x392A80u, 0x3934E8u, {I(f), I(s), I(count)}); // _IO_do_write
        t6 = static_cast<int32_t>(c.v0());
        if (t6 == (-1))
        {
            result = (n - to_do);
            goto done;
        }
        to_do = dont_write;
        if (dont_write != 0)
        {
            c.call(0x38C8B0u, 0x39350Cu, {I(f), I((s + count)), I(dont_write)}); // _IO_default_xsputn
            t7 = static_cast<uint32_t>(c.v0());
            to_do = to_do - t7;
        }
    }
    result = (n - to_do);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00393720
template <class Env>
bool f393720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A6420u, 0x393730u, {I(c.s32((a0 + 0x58u)))}); // fseek
done:
    return c.leave();
}

// ---- src/cod/00386f38.c

// func_003938E0
template <class Env>
bool f3938E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x393878u, 0x3938F0u, {I((a0 + 0x8u))}); // buffered__8stdiobufi
done:
    return c.leave();
}

// ---- src/cod/00393900.c

// func_00393900
template <class Env>
bool f393900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (((c.s32((a0 + 0x8u)) >> 1) ^ 1) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00393918.c

// func_00393918
template <class Env>
bool f393918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (a0 + 0x8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00386f38.c

// func_00393BF8
template <class Env>
bool f393BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x393878u, 0x393C08u, {I((a0 + 0x8u))}); // buffered__8stdiobufi
done:
    return c.leave();
}

// ---- src/cod/00393c18.c

// func_00393C18
template <class Env>
bool f393C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (((c.s32((a0 + 0x8u)) >> 1) ^ 1) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00393c30.c

// func_00393C30
template <class Env>
bool f393C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (a0 + 0x8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00393f10.c

// func_00393F10
template <class Env>
bool f393F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (((c.s32(a0) >> 1) ^ 1) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00393f28.c

// func_00393F28
template <class Env>
bool f393F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x58u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002833d8.c

// check_dll
template <class Env>
bool f393F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(p) & 0xFFFFFF) != 0x524E53)
    {
        result = 1;
        goto done;
    }
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((p + 0x3u))), 49))) < 2u)
    {
        result = (((sub(c.s32((p + 0x28u)), 1)) & static_cast<int32_t>(p)) != 0 ? 4 : 0);
        goto done;
    }
    result = 2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00393fd8.c

// lookup_symbol
template <class Env>
bool f393FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint16_t id{};
    uint32_t node{};
    uint32_t elem{};
    int32_t cnt{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    name = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    node = c.u32(0x3F852Cu);
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                cnt = c.s32((node + 0x10u));
                elem = c.u32((node + 0xCu));
                if (cnt != 0)
                {
                    for (;;)
                    {
                        {
                            t2 = ((static_cast<int32_t>(c.u8((elem + 0xBu))) != 0) && (static_cast<int32_t>(c.u16((elem + 0x8u))) == static_cast<int32_t>(id)));
                            if (t2 != 0)
                            {
                                c.call(0x3A5678u, 0x39403Cu, {I(c.u32(elem)), I(name)}); // func_003A5678
                                t1 = static_cast<int32_t>(c.v0());
                                t2 = t1 == 0;
                            }
                            if ((t2 != 0))
                            {
                                result = c.s32((elem + 0x4u));
                                goto done;
                            }
                            elem = elem + 12u;
                        }
                        t3 = sub(cnt, 1);
                        cnt = t3;
                        if (!(t3 != 0)) break;
                        c.loop();
                    }
                }
                node = c.u32((node + 0x30u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00394088.c

// patch
template <class Env>
bool f394088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t where{};
    uint32_t type{};
    uint32_t value{};
    int32_t result{};
    where = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    value = static_cast<uint32_t>(c.arg(2));
    switch (type)
    {
        case 2u:;
        c.put32(where, value);
        break;
        case 4u:;
        if ((c.u32(where) & 0xFC00003Fu) == 0xDu)
        {
            result = 0;
            goto done;
        }
        c.put32(where, ((c.u32(where) & 0xFC000000u) | ((value >> 2) & 0x3FFFFFFu)));
        break;
        case 5u:;
        if ((c.u32(where) & 0xFC00003Fu) == 0xDu)
        {
            result = 0;
            goto done;
        }
        c.put16(where, static_cast<uint16_t>(((value + 0x8000u) >> 16)));
        break;
        case 6u:;
        if ((c.u32(where) & 0xFC00003Fu) == 0xDu)
        {
            result = 0;
            c.loop();
            goto done;
        }
        c.put16(where, static_cast<uint16_t>(value));
        break;
        case 1u:;
        c.put16(where, static_cast<uint16_t>(value));
        break;
        case 0x77u:;
        c.put32(where, ((c.u32(where) & 0xFFE0003Fu) | ((value << 3) & 0x1FFFC0u)));
        break;
        case 0x78u:;
        c.put32(where, ((c.u32(where) & 0xFFFFF800u) | (((value - where) >> 3) & 0x7FFu)));
        break;
        case 0x79u:;
        c.put32(where, ((c.u32(where) & 0x8000000Fu) | (value & 0x7FFFFFF0u)));
        break;
        case 0x7Au:;
        value = value >> 4;
        c.put32(where, ((c.u32(where) & 0xFFFFF800u) | (value & 0x7FFu)));
        break;
        case 0x7Bu:;
        value = value >> 3;
        c.put32(where, (((c.u32(where) & 0xFE1FF800u) | (value & 0x7FFu)) | ((value & 0x7800u) << 10)));
        break;
        case 0u:;
        break;
        default:;
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00394290.c

// patch_sym_uses
template <class Env>
bool f394290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    int32_t count{};
    int32_t key{};
    int32_t base{};
    uint32_t i{};
    uint32_t f4{};
    int32_t t1{};
    int32_t result{};
    e = static_cast<uint32_t>(c.arg(0));
    count = static_cast<int32_t>(c.arg(1));
    key = static_cast<int32_t>(c.arg(2));
    base = static_cast<int32_t>(c.arg(3));
    i = static_cast<uint32_t>((sub(count, 1)));
    if (count != 0)
    {
        for (;;)
        {
            {
                f4 = c.u32((e + 0x4u));
                if ((f4 >> 8) == static_cast<uint32_t>(key))
                {
                    c.call(0x394088u, 0x3942ECu, {I(c.s32(e)), I(static_cast<int32_t>((f4 & 0xFFu))), I((add(base, c.s32((e + 0x8u)))))}); // patch
                    t1 = static_cast<int32_t>(c.v0());
                    if (t1 == 0)
                    {
                        result = 0;
                        goto done;
                    }
                }
                e = e + 12u;
                i = i - 1u;
            }
            if (!(i != 0xFFFFFFFFu)) break;
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// patch_394328
template <class Env>
bool f394328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x394088u, 0x394338u, {I(a0), I(a1), I(0)}); // patch
done:
    return c.leave();
}

// ---- src/cod/00394348.c

// unpatch_sym_uses
template <class Env>
bool f394348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t count{};
    int32_t kind{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t w{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    count = static_cast<int32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    i = static_cast<uint32_t>((sub(count, 1)));
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0xFFFFFFFFu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = c.u32((a0 + 0x4u));
            if ((w >> 8) == static_cast<uint32_t>(kind))
            {
                c.call(0x394328u, 0x394394u, {I(c.s32(a0)), I((w & 0xFFu))}); // patch_394328
                t1 = static_cast<int32_t>(c.v0());
                if (t1 == 0)
                {
                    result = 0;
                    goto done;
                }
            }
            a0 = a0 + 12u;
        }
        i = i - 1u;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003944e8.c

// define_symbol_global
template <class Env>
bool f3944E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t node{};
    uint32_t elem{};
    int32_t cnt{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    node = c.u32(0x3F852Cu);
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                cnt = c.s32((node + 0x10u));
                elem = c.u32((node + 0xCu));
                if (cnt != 0)
                {
                    for (;;)
                    {
                        {
                            t2 = ((static_cast<int32_t>(c.u8((elem + 0xBu))) != 0) && (static_cast<int32_t>(c.u16((elem + 0x8u))) == static_cast<int32_t>(c.u16((a0 + 0x8u)))));
                            if (t2 != 0)
                            {
                                c.call(0x3A5678u, 0x394558u, {I(c.u32(elem)), I(c.u32(a0))}); // func_003A5678
                                t1 = static_cast<int32_t>(c.v0());
                                t2 = t1 == 0;
                            }
                            if ((t2 != 0))
                            {
                                if (((static_cast<int32_t>(c.u8((elem + 0xAu))) == 2) || (static_cast<int32_t>(c.u8((elem + 0xAu))) == 4)))
                                {
                                    result = 1;
                                    goto done;
                                }
                                c.put8((elem + 0xBu), 0u);
                                goto L3_fallback;
                            }
                            elem = elem + 12u;
                        }
                        t3 = sub(cnt, 1);
                        cnt = t3;
                        if (!(t3 != 0)) break;
                        c.loop();
                    }
                }
                node = c.u32((node + 0x30u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
    L3_fallback:;
    c.call(0x3943D0u, 0x394598u, {I(a0)}); // define_symbol
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00394290.c

// define_symbol_weak
template <class Env>
bool f3945C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t node{};
    uint32_t elem{};
    int32_t cnt{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    node = c.u32(0x3F852Cu);
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                cnt = c.s32((node + 0x10u));
                elem = c.u32((node + 0xCu));
                if (cnt != 0)
                {
                    for (;;)
                    {
                        {
                            t2 = ((static_cast<int32_t>(c.u8((elem + 0xBu))) != 0) && (static_cast<int32_t>(c.u16((elem + 0x8u))) == static_cast<int32_t>(c.u16((a0 + 0x8u)))));
                            if (t2 != 0)
                            {
                                c.call(0x3A5678u, 0x394620u, {I(c.s32(elem)), I(c.s32(a0))}); // func_003A5678
                                t1 = static_cast<int32_t>(c.v0());
                                t2 = t1 == 0;
                            }
                            if ((t2 != 0))
                            {
                                result = 1;
                                goto done;
                            }
                            elem = elem + 12u;
                        }
                        t3 = sub(cnt, 1);
                        cnt = t3;
                        if (!(t3 != 0)) break;
                        c.loop();
                    }
                }
                node = c.u32((node + 0x30u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
    c.call(0x3943D0u, 0x39464Cu, {I(a0)}); // define_symbol
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00394d00.c

// remove_relmod
template <class Env>
bool f394D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t key{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    key = static_cast<int32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(0x3F5520u))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((0x3F5528u + i * 12u) + 0x4u)) == key)
            {
                c.put32((0x3F5528u + i * 12u), 0);
                c.put32(((0x3F5528u + i * 12u) + 0x4u), 0);
                c.put32(((0x3F5528u + i * 12u) + 0x8u), 0);
                result = static_cast<int32_t>(i);
                goto done;
            }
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

// ---- src/cod/002d5b30.c

// snInitDllSystem
template <class Env>
bool f394D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t n{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(0x3F5524u, 0x31415926);
    c.put32(0x3F5520u, 0);
    if (a0 != 0x0u)
    {
        c.put32(a0, c.s32(0x40A420u));
    }
    n = c.s32((c.u32(0x3F852Cu) + 0x10u));
    p = c.u32((c.u32(0x3F852Cu) + 0xCu));
    if (n != 0)
    {
        for (;;)
        {
            {
                switch (static_cast<int32_t>(c.u8((p + 0xAu))))
                {
                    default:;
                    result = 7;
                    goto done;
                    case 0:;
                    case 1:;
                    c.put8((p + 0xBu), 0);
                    break;
                    case 2:;
                    case 3:;
                    case 4:;
                    c.put8((p + 0xBu), 1);
                    break;
                }
                p = p + static_cast<uint32_t>(12);
            }
            t1 = sub(n, 1);
            n = t1;
            if (!(t1 != 0)) break;
            c.loop();
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// snDllCacheFlush
template <class Env>
bool f395180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3AFF20u, 0x395190u, {I(0)}); // FlushCache
    c.call(0x3AFF20u, 0x395198u, {I(2)}); // FlushCache
done:
    return c.leave();
}

// ---- src/cod/000000.c

// func_003951B0
template <class Env>
bool f3951B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// func_003951C0
template <class Env>
bool f3951C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// func_003951D0
template <class Env>
bool f3951D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/003951f8.c

// sceGsResetGraph
template <class Env>
bool f3951F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t mode{};
    int16_t inter{};
    int16_t omode{};
    int16_t ffmode{};
    uint32_t gp{};
    uint16_t ver{};
    uint32_t t1{};
    uint32_t t2{};
    mode = static_cast<int16_t>(c.arg(0));
    inter = static_cast<int16_t>(c.arg(1));
    omode = static_cast<int16_t>(c.arg(2));
    ffmode = static_cast<int16_t>(c.arg(3));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        c.call(0x395388u, 0x39526Cu, {}); // GetD003F8560_395388
        t1 = static_cast<uint32_t>(c.v0());
        gp = t1;
        c.put64(0x12001000u, UINT64_C(0x200));
        c.put16(gp, inter);
        c.put16((gp + 0x2u), omode);
        ver = static_cast<uint16_t>(((c.u64(0x12001000u) >> 16) & UINT64_C(0xFF)));
        c.put16((gp + 0x6u), static_cast<int16_t>(ver));
        c.call(0x3AFFE0u, 0x3952A4u, {I(UINT64_C(0xFF00))}); // GsPutIMR
        c.put16((gp + 0x4u), static_cast<int16_t>(static_cast<int32_t>(static_cast<int32_t>(ffmode) != 0)));
        if (c.u32((gp + 0x8u)) != 0x0u)
        {
            c.call(0x3B06D8u, 0x3952BCu, {I(2)}); // func_003B06D8
            c.call(0x3AF9A0u, 0x3952C8u, {I(2), I(c.s32((gp + 0xCu)))}); // RemoveIntcHandler
            c.put32((gp + 0x8u), 0x0u);
            c.put32((gp + 0xCu), 0);
        }
        c.tail(0x3AF8A0u, {I16(static_cast<int16_t>((static_cast<int32_t>(inter) & 1))), I16(static_cast<int16_t>((static_cast<int32_t>(omode) & 255))), I16(static_cast<int16_t>((static_cast<int32_t>(ffmode) & 1)))}); // SetGsCrt
        break;
        case 1:;
        c.put64(0x12001000u, UINT64_C(0x100));
        break;
        case 5:;
        c.call(0x395388u, 0x395318u, {}); // GetD003F8560_395388
        t2 = static_cast<uint32_t>(c.v0());
        gp = t2;
        c.put16((gp + 0x4u), static_cast<int16_t>(static_cast<int32_t>(static_cast<int32_t>(ffmode) != 0)));
        c.put16(gp, inter);
        c.put16((gp + 0x2u), omode);
        ver = static_cast<uint16_t>(((c.u64(0x12001000u) >> 16) & UINT64_C(0xFF)));
        c.put16((gp + 0x6u), static_cast<int16_t>(ver));
        c.tail(0x3AF8A0u, {I16(static_cast<int16_t>((static_cast<int32_t>(inter) & 1))), I16(static_cast<int16_t>((static_cast<int32_t>(omode) & 255))), I16(static_cast<int16_t>((static_cast<int32_t>(ffmode) & 1)))}); // SetGsCrt
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetD003F8560_395388
template <class Env>
bool f395388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x3F8560u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00395398.c

// sceGsSyncV
template <class Env>
bool f395398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    uint32_t gp{};
    uint32_t t1{};
    uint64_t csr0{};
    int32_t result{};
    int64_t csr1{};
    int64_t t2{};
    mode = static_cast<int32_t>(c.arg(0));
    c.call(0x395388u, 0x3953ACu, {}); // GetD003F8560_395388
    t1 = static_cast<uint32_t>(c.v0());
    gp = t1;
    if (c.u32((gp + 0x8u)) == 0x0u)
    {
        c.call(0x3B0130u, 0x3953C4u, {}); // VSync
        if (static_cast<int32_t>(c.s16(gp)) != 1)
        {
            result = 1;
            goto done;
        }
        csr0 = ((c.u64(0x12001000u) >> 13) & UINT64_C(0x1));
        result = static_cast<int32_t>(csr0);
        goto done;
    }
    else
    {
        c.call(0x3B01C0u, 0x395400u, {}); // VSync2
        t2 = static_cast<int64_t>(c.v0());
        csr1 = ((t2 >> 13) & INT64_C(1));
        if (static_cast<int32_t>(c.s16(gp)) != 1)
        {
            result = 1;
            goto done;
        }
        result = static_cast<int32_t>(csr1);
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031e8c0.c

// sceGsSyncVCallback
template <class Env>
bool f395F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t handler{};
    uint32_t gp{};
    uint32_t t1{};
    uint32_t old{};
    int32_t t2{};
    uint32_t result{};
    handler = static_cast<uint32_t>(c.arg(0));
    c.call(0x395388u, 0x395F84u, {}); // GetD003F8560_395388
    t1 = static_cast<uint32_t>(c.v0());
    gp = t1;
    old = c.u32((gp + 0x8u));
    if (handler == 0x0u)
    {
        c.call(0x3B06D8u, 0x395F98u, {I(2)}); // func_003B06D8
        c.call(0x3AF9A0u, 0x395FA4u, {I(2), I(c.s32((gp + 0xCu)))}); // RemoveIntcHandler
        c.put32((gp + 0xCu), 0);
        c.put32((gp + 0x8u), 0x0u);
    }
    else
    {
        if (old != 0x0u)
        {
            c.call(0x3B06D8u, 0x395FC0u, {I(2)}); // func_003B06D8
            c.call(0x3AF9A0u, 0x395FCCu, {I(2), I(c.s32((gp + 0xCu)))}); // RemoveIntcHandler
        }
        c.put32((gp + 0x8u), handler);
        c.call(0x3AF980u, 0x395FE0u, {I(2), I(handler), I((-1))}); // AddIntcHandler
        t2 = static_cast<int32_t>(c.v0());
        c.put32((gp + 0xCu), t2);
        c.call(0x3B0740u, 0x395FECu, {I(2)}); // func_003B0740
    }
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00396008.c

// func_00396008
template <class Env>
bool f396008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint64_t newMask{};
    uint64_t old{};
    uint64_t t1{};
    uint64_t result{};
    newMask = static_cast<uint64_t>(c.arg(0));
    c.call(0x3AFFC0u, 0x396020u, {}); // GsGetIMR
    t1 = static_cast<uint64_t>(c.v0());
    old = t1;
    c.call(0x3AFFE0u, 0x39602Cu, {I(newMask)}); // GsPutIMR
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00396048.c

// sceGsSetHalfOffset
template <class Env>
bool f396048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t draw{};
    int16_t centerx{};
    int16_t centery{};
    int16_t halfoff{};
    int64_t x{};
    int64_t y{};
    draw = static_cast<uint32_t>(c.arg(0));
    centerx = static_cast<int16_t>(c.arg(1));
    centery = static_cast<int16_t>(c.arg(2));
    halfoff = static_cast<int16_t>(c.arg(3));
    y = static_cast<int64_t>(centery);
    y = sub(y, static_cast<int64_t>((quotient((add(static_cast<int32_t>(((c.u64((draw + 0x30u)) >> 48) & UINT64_C(0x7FF))), 1)), 2))));
    x = static_cast<int64_t>(centerx);
    x = sub(x, static_cast<int64_t>((quotient((add(static_cast<int32_t>(((c.u64((draw + 0x30u)) >> 16) & UINT64_C(0x7FF))), 1)), 2))));
    c.put64((draw + 0x20u), static_cast<uint64_t>(((shl(x, 4)) | (shl((add((shl(y, 4)), static_cast<int64_t>((static_cast<int32_t>(halfoff) != 0 ? 8 : 0)))), 32)))));
done:
    return c.leave();
}

// ---- src/cod/003960d0.c

// func_003960D0
template <class Env>
bool f3960D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t draw{};
    int16_t centerx{};
    int16_t centery{};
    int16_t halfoff{};
    int64_t x{};
    int64_t y{};
    draw = static_cast<uint32_t>(c.arg(0));
    centerx = static_cast<int16_t>(c.arg(1));
    centery = static_cast<int16_t>(c.arg(2));
    halfoff = static_cast<int16_t>(c.arg(3));
    y = static_cast<int64_t>(centery);
    y = sub(y, static_cast<int64_t>((quotient((add(static_cast<int32_t>(((c.u64((draw + 0x30u)) >> 48) & UINT64_C(0x7FF))), 1)), 2))));
    x = static_cast<int64_t>(centerx);
    x = sub(x, static_cast<int64_t>((quotient((add(static_cast<int32_t>(((c.u64((draw + 0x30u)) >> 16) & UINT64_C(0x7FF))), 1)), 2))));
    c.put64((draw + 0x20u), static_cast<uint64_t>(((shl(x, 4)) | (shl((add((shl(y, 4)), static_cast<int64_t>((static_cast<int32_t>(halfoff) != 0 ? 8 : 0)))), 32)))));
done:
    return c.leave();
}

// ---- src/cod/00396440.c

// sceGsSwapDBuff
template <class Env>
bool f396440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t db{};
    int32_t id{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    db = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    id = (id & 1);
    c.call(0x3968E8u, 0x396468u, {I((db + static_cast<uint32_t>(id) * 40u))}); // sceGsPutDispEnv
    if (id != 0)
    {
        c.call(0x396D60u, 0x396478u, {I((db + 0x1C0u))}); // sceGsPutDrawEnv
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
    }
    else
    {
        c.call(0x396D60u, 0x396488u, {I((db + 0x50u))}); // sceGsPutDrawEnv
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// Tramp_GsGetIMR_3964A0
template <class Env>
bool f3964A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint64_t result{};
    uint64_t t1{};
    c.call(0x3AFFC0u, 0x3964B0u, {}); // GsGetIMR
    t1 = static_cast<uint64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003968e8.c

// sceGsPutDispEnv
template <class Env>
bool f3968E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t env_{};
    uint32_t g{};
    uint32_t t1{};
    env_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x395388u, 0x3968FCu, {}); // GetD003F8560_395388
    t1 = static_cast<uint32_t>(c.v0());
    g = t1;
    if (static_cast<int32_t>(c.s16((g + 0x6u))) == 1)
    {
        c.put64(0x12000000u, c.u64(env_));
        c.put64(0x12000070u, c.u64((env_ + 0x10u)));
        c.put64(0x12000080u, c.u64((env_ + 0x18u)));
        c.put64(0x120000C0u, c.u64((env_ + 0x20u)));
    }
    else
    {
        c.put64(0x12000000u, c.u64(env_));
        c.put64(0x12000020u, c.u64((env_ + 0x8u)));
        c.put64(0x12000090u, c.u64((env_ + 0x10u)));
        c.put64(0x120000A0u, c.u64((env_ + 0x18u)));
        c.put64(0x120000E0u, c.u64((env_ + 0x20u)));
    }
done:
    return c.leave();
}

// sceGszbufaddr
template <class Env>
bool f3969A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t a{};
    int16_t b{};
    int16_t c_{};
    uint32_t p{};
    uint64_t mask{};
    int32_t y{};
    int32_t z{};
    uint32_t t1{};
    int16_t result{};
    a = static_cast<int16_t>(c.arg(0));
    b = static_cast<int16_t>(c.arg(1));
    c_ = static_cast<int16_t>(c.arg(2));
    mask = UINT64_C(0xFFFF0000FFFF);
    c.call(0x395388u, 0x3969D8u, {}); // GetD003F8560_395388
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    y = (quotient((add(static_cast<int32_t>(b), 63)), 64));
    if ((static_cast<int32_t>(a) & 2) != 0)
    {
        z = (quotient((add(static_cast<int32_t>(c_), 63)), 64));
    }
    else
    {
        z = (quotient((add(static_cast<int32_t>(c_), 31)), 32));
    }
    if ((c.u64(p) & mask) == UINT64_C(0x1))
    {
        result = static_cast<int16_t>((mul(y, z)));
        goto done;
    }
    result = static_cast<int16_t>((mul((mul(y, z)), 2)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00396a70.c

// sceGsSetDefDrawEnv
template <class Env>
bool f396A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t draw{};
    int16_t psm{};
    int16_t w{};
    int16_t h{};
    int16_t ztest{};
    int16_t zpsm{};
    int64_t cx{};
    int64_t cy{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    draw = static_cast<uint32_t>(c.arg(0));
    psm = static_cast<int16_t>(c.arg(1));
    w = static_cast<int16_t>(c.arg(2));
    h = static_cast<int16_t>(c.arg(3));
    ztest = static_cast<int16_t>(c.arg(4));
    zpsm = static_cast<int16_t>(c.arg(5));
    c.put64((draw + 0x8u), UINT64_C(0x4C));
    c.put64(draw, (((UINT64_C(0x0) | (static_cast<uint64_t>((((add(static_cast<int32_t>(w), 63)) >> 6) & 63)) << 16)) | (static_cast<uint64_t>((static_cast<int32_t>(psm) & 15)) << 24)) | UINT64_C(0x0)));
    c.put64((draw + 0x18u), INT64_C(78));
    if (static_cast<int32_t>(ztest) == 0)
    {
        c.call(0x3969A8u, 0x396B00u, {I16(psm), I16(w), I16(h)}); // sceGszbufaddr
        t1 = static_cast<int32_t>(c.v0());
        c.put64((draw + 0x10u), ((static_cast<uint64_t>(static_cast<int16_t>(t1)) | (static_cast<uint64_t>((static_cast<int32_t>(zpsm) & 15)) << 24)) | UINT64_C(0x100000000)));
    }
    else
    {
        c.call(0x3969A8u, 0x396B34u, {I16(psm), I16(w), I16(h)}); // sceGszbufaddr
        t2 = static_cast<int32_t>(c.v0());
        c.put64((draw + 0x10u), ((static_cast<uint64_t>(static_cast<int16_t>(t2)) | (static_cast<uint64_t>((static_cast<int32_t>(zpsm) & 15)) << 24)) | UINT64_C(0x0)));
    }
    cx = static_cast<int64_t>(static_cast<int16_t>((static_cast<int32_t>(w) >> 1)));
    cy = static_cast<int64_t>(static_cast<int16_t>((static_cast<int32_t>(h) >> 1)));
    c.put64((draw + 0x28u), INT64_C(24));
    c.put64((draw + 0x20u), (static_cast<uint64_t>((mul((sub(INT64_C(2048), cx)), INT64_C(16)))) | (static_cast<uint64_t>((mul((sub(INT64_C(2048), cy)), INT64_C(16)))) << 32)));
    c.put64((draw + 0x38u), INT64_C(64));
    c.put64((draw + 0x30u), (((UINT64_C(0x0) | (static_cast<uint64_t>((sub(static_cast<int32_t>(w), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(static_cast<int32_t>(h), 1))) << 48)));
    c.put64((draw + 0x48u), INT64_C(26));
    c.put64((draw + 0x40u), c.u64((draw + 0x40u)) | UINT64_C(0x1));
    c.put64((draw + 0x58u), INT64_C(70));
    c.put64((draw + 0x50u), c.u64((draw + 0x50u)) | UINT64_C(0x1));
    c.put64((draw + 0x68u), INT64_C(69));
    if ((static_cast<int32_t>(psm) & 2) != 0)
    {
        c.put64((draw + 0x60u), c.u64((draw + 0x60u)) | UINT64_C(0x1));
    }
    else
    {
        c.put64((draw + 0x60u), c.u64((draw + 0x60u)) & UINT64_C(0xFFFFFFFFFFFFFFFE));
    }
    c.put64((draw + 0x78u), INT64_C(71));
    if (ztest != 0)
    {
        c.put64((draw + 0x70u), (UINT64_C(0x10000) | (static_cast<uint64_t>((static_cast<int32_t>(ztest) & 3)) << 17)));
    }
    else
    {
        c.put64((draw + 0x70u), UINT64_C(0x30000));
    }
    result = 8;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00396c58.c

// sceGsSetDefClear
template <class Env>
bool f396C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cp{};
    int16_t ztest{};
    int16_t x{};
    int16_t y{};
    int16_t w{};
    int16_t h{};
    uint8_t r{};
    uint8_t g{};
    uint8_t b{};
    uint8_t a{};
    uint32_t z{};
    int32_t result{};
    cp = static_cast<uint32_t>(c.arg(0));
    ztest = static_cast<int16_t>(c.arg(1));
    x = static_cast<int16_t>(c.arg(2));
    y = static_cast<int16_t>(c.arg(3));
    w = static_cast<int16_t>(c.arg(4));
    h = static_cast<int16_t>(c.arg(5));
    r = static_cast<uint8_t>(c.arg(6));
    g = static_cast<uint8_t>(c.arg(7));
    b = c.u8(c.frame.entrySp);
    a = c.u8((c.frame.entrySp + 0x8u));
    z = c.u32((c.frame.entrySp + 0x10u));
    c.put64((cp + 0x8u), INT64_C(71));
    c.put64(cp, UINT64_C(0x30000));
    c.put64((cp + 0x10u), UINT64_C(0x6));
    c.put64((cp + 0x18u), INT64_C(0));
    c.put64((cp + 0x28u), INT64_C(1));
    c.put64((cp + 0x20u), ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | UINT64_C(0x3F80000000000000)));
    c.put64((cp + 0x30u), ((static_cast<uint64_t>((shl(static_cast<int32_t>(x), 4))) | (static_cast<uint64_t>((shl(static_cast<int32_t>(y), 4))) << 16)) | (static_cast<uint64_t>(z) << 32)));
    c.put64((cp + 0x38u), INT64_C(5));
    c.put64((cp + 0x48u), INT64_C(5));
    c.put64((cp + 0x40u), ((static_cast<uint64_t>((shl((add(static_cast<int32_t>(x), static_cast<int32_t>(w))), 4))) | (static_cast<uint64_t>((shl((add(static_cast<int32_t>(y), static_cast<int32_t>(h))), 4))) << 16)) | (static_cast<uint64_t>(z) << 32)));
    c.put64((cp + 0x58u), INT64_C(71));
    if (ztest != 0)
    {
        c.put64((cp + 0x50u), (UINT64_C(0x10000) | (static_cast<uint64_t>((static_cast<int32_t>(ztest) & 3)) << 17)));
    }
    else
    {
        c.put64((cp + 0x50u), UINT64_C(0x30000));
    }
    result = 6;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00396e48.c

// sceGsSetDefDrawEnv2
template <class Env>
bool f396E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t draw{};
    int16_t psm{};
    int16_t w{};
    int16_t h{};
    int16_t ztest{};
    int16_t zpsm{};
    int64_t cx{};
    int64_t cy{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    draw = static_cast<uint32_t>(c.arg(0));
    psm = static_cast<int16_t>(c.arg(1));
    w = static_cast<int16_t>(c.arg(2));
    h = static_cast<int16_t>(c.arg(3));
    ztest = static_cast<int16_t>(c.arg(4));
    zpsm = static_cast<int16_t>(c.arg(5));
    c.put64((draw + 0x8u), UINT64_C(0x4D));
    c.put64(draw, (((UINT64_C(0x0) | (static_cast<uint64_t>(((static_cast<int32_t>(w) >> 6) & 63)) << 16)) | (static_cast<uint64_t>((static_cast<int32_t>(psm) & 15)) << 24)) | UINT64_C(0x0)));
    c.put64((draw + 0x18u), INT64_C(79));
    if (static_cast<int32_t>(ztest) == 0)
    {
        c.call(0x3969A8u, 0x396ED4u, {I16(psm), I16(w), I16(h)}); // sceGszbufaddr
        t1 = static_cast<int32_t>(c.v0());
        c.put64((draw + 0x10u), ((static_cast<uint64_t>(static_cast<int16_t>(t1)) | (static_cast<uint64_t>((static_cast<int32_t>(zpsm) & 15)) << 24)) | UINT64_C(0x100000000)));
    }
    else
    {
        c.call(0x3969A8u, 0x396F08u, {I16(psm), I16(w), I16(h)}); // sceGszbufaddr
        t2 = static_cast<int32_t>(c.v0());
        c.put64((draw + 0x10u), ((static_cast<uint64_t>(static_cast<int16_t>(t2)) | (static_cast<uint64_t>((static_cast<int32_t>(zpsm) & 15)) << 24)) | UINT64_C(0x0)));
    }
    cx = static_cast<int64_t>(static_cast<int16_t>((static_cast<int32_t>(w) >> 1)));
    cy = static_cast<int64_t>(static_cast<int16_t>((static_cast<int32_t>(h) >> 1)));
    c.put64((draw + 0x28u), INT64_C(25));
    c.put64((draw + 0x20u), (static_cast<uint64_t>((mul((sub(INT64_C(2048), cx)), INT64_C(16)))) | (static_cast<uint64_t>((mul((sub(INT64_C(2048), cy)), INT64_C(16)))) << 32)));
    c.put64((draw + 0x38u), INT64_C(65));
    c.put64((draw + 0x30u), (((UINT64_C(0x0) | (static_cast<uint64_t>((sub(static_cast<int32_t>(w), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(static_cast<int32_t>(h), 1))) << 48)));
    c.put64((draw + 0x48u), INT64_C(26));
    c.put64((draw + 0x40u), c.u64((draw + 0x40u)) | UINT64_C(0x1));
    c.put64((draw + 0x58u), INT64_C(70));
    c.put64((draw + 0x50u), c.u64((draw + 0x50u)) | UINT64_C(0x1));
    c.put64((draw + 0x68u), INT64_C(69));
    if ((static_cast<int32_t>(psm) & 2) != 0)
    {
        c.put64((draw + 0x60u), c.u64((draw + 0x60u)) | UINT64_C(0x1));
    }
    else
    {
        c.put64((draw + 0x60u), c.u64((draw + 0x60u)) & UINT64_C(0xFFFFFFFFFFFFFFFE));
    }
    c.put64((draw + 0x78u), INT64_C(72));
    if (ztest != 0)
    {
        c.put64((draw + 0x70u), (UINT64_C(0x10000) | (static_cast<uint64_t>((static_cast<int32_t>(ztest) & 3)) << 17)));
    }
    else
    {
        c.put64((draw + 0x70u), UINT64_C(0x30000));
    }
    result = 8;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00376978.c

// memclr
template <class Env>
bool f3970C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    i = (sub(n, 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(p, 0);
            p = p + 1u;
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00397100.c

// sceDmaGetChan
template <class Env>
bool f397100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t i{};
    int32_t result{};
    i = static_cast<uint32_t>(c.arg(0));
    if (i < 0xAu)
    {
        result = c.s32(((i * 4u) + static_cast<uint32_t>(static_cast<int32_t>(0x3F8590u))));
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00397128.c

// sceDmaReset
template <class Env>
bool f397128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    int32_t i{};
    int32_t old{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    int32_t result{};
    mode = static_cast<int32_t>(c.arg(0));
    old = static_cast<int32_t>((c.u32(0x1000E000u) & 1u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((0x45DFE0u + static_cast<uint32_t>(i) * 4u)) != 0)
            {
                p = c.u32((0x3F8590u + static_cast<uint32_t>(i) * 4u));
                c.put32((p + 0x80u), 0u);
                c.put32(p, 0u);
                c.put32((p + 0x30u), 0u);
                c.put32((p + 0x10u), 0u);
                c.put32((p + 0x50u), 0u);
                c.put32((p + 0x40u), 0u);
            }
        }
        i = add(i, 1);
    }
    c.put32(0x1000E010u, 0xFF1Fu);
    c.put32(0x1000E010u, (c.u32(0x1000E010u) & 0xFF1F0000u));
    c.call(0x3970C8u, 0x3971C4u, {I(sp), I(20)}); // memclr
    c.call(0x397208u, 0x3971CCu, {I(sp)}); // sceDmaPutEnv
    if (mode == 1)
    {
        c.put32(0x1000E000u, (c.u32(0x1000E000u) | 1u));
    }
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00397208.c

// sceDmaPutEnv
template <class Env>
bool f397208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t env_{};
    uint32_t ctrl{};
    uint32_t pcr{};
    uint32_t sqwc{};
    uint32_t rbor{};
    uint32_t rbsr{};
    int32_t result{};
    env_ = static_cast<uint32_t>(c.arg(0));
    ctrl = c.u32(0x1000E000u);
    pcr = c.u32(0x1000E020u);
    sqwc = c.u32(0x1000E030u);
    rbor = c.u32(0x1000E050u);
    rbsr = c.u32(0x1000E040u);
    if (static_cast<int32_t>(c.u8(env_)) >= 10)
    {
        result = (-1);
        goto done;
    }
    if (static_cast<int32_t>(c.u8((env_ + 0x1u))) >= 10)
    {
        result = (-2);
        goto done;
    }
    if (static_cast<int32_t>(c.u8((env_ + 0x2u))) >= 10)
    {
        result = (-3);
        goto done;
    }
    if (static_cast<int32_t>(c.u8((env_ + 0x3u))) >= 7)
    {
        result = (-4);
        goto done;
    }
    ctrl = ((ctrl & 0xFFFFFFCFu) | static_cast<uint32_t>((shl(static_cast<int32_t>(c.u8((0x45E008u + c.u8(env_)))), 4))));
    ctrl = ((ctrl & 0xFFFFFF3Fu) | static_cast<uint32_t>((shl(static_cast<int32_t>(c.u8((0x45E018u + c.u8((env_ + 0x1u))))), 6))));
    ctrl = ((ctrl & 0xFFFFFFF3u) | static_cast<uint32_t>((shl(static_cast<int32_t>(c.u8((0x45E028u + c.u8((env_ + 0x2u))))), 2))));
    if (c.u8((env_ + 0x3u)) != 0)
    {
        ctrl = ctrl | 2u;
        ctrl = ((ctrl & 0xFFFFFCFFu) | static_cast<uint32_t>((shl((sub(static_cast<int32_t>(c.u8((env_ + 0x3u))), 1)), 8))));
    }
    else
    {
        ctrl = ctrl & 0xFFFFFFFDu;
    }
    pcr = static_cast<uint32_t>(((shl(static_cast<int32_t>(c.u16((env_ + 0x4u))), 16)) | static_cast<int32_t>(c.u16((env_ + 0x6u)))));
    sqwc = static_cast<uint32_t>(((shl(static_cast<int32_t>(c.u16((env_ + 0xAu))), 16)) | static_cast<int32_t>(c.u16((env_ + 0x8u)))));
    rbor = c.u32((env_ + 0xCu));
    rbsr = c.u32((env_ + 0x10u));
    c.put32(0x1000E000u, ctrl);
    c.put32(0x1000E020u, pcr);
    c.put32(0x1000E030u, sqwc);
    c.put32(0x1000E050u, rbor);
    c.put32(0x1000E040u, rbsr);
    c.copy(0x77C090u, env_, 0x14u);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038e490.c

// sceDmaSend
template <class Env>
bool f3973E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t chan{};
    uint32_t tag{};
    uint32_t addr{};
    uint32_t t1{};
    chan = static_cast<uint32_t>(c.arg(0));
    tag = static_cast<uint32_t>(c.arg(1));
    c.call(0x3970A0u, 0x397404u, {I(tag)}); // CheckAddress
    t1 = static_cast<uint32_t>(c.v0());
    addr = t1;
    c.call(0x397028u, 0x397410u, {I(chan)}); // WaitDma
    if (c.u32((chan + 0x30u)) != 0xFFFFFFFFu)
    {
        c.put32((chan + 0x30u), addr);
    }
    c.put32((chan + 0x20u), 0);
    c.put32(chan, ((c.s32(chan) & (-13)) | 261));
done:
    return c.leave();
}

// ---- src/cod/0031eae0.c

// sceDmaSendN
template <class Env>
bool f397450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t chan{};
    uint32_t addr{};
    int32_t qwc{};
    uint32_t src{};
    uint32_t t1{};
    chan = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<uint32_t>(c.arg(1));
    qwc = static_cast<int32_t>(c.arg(2));
    c.call(0x3970A0u, 0x397474u, {I(addr)}); // CheckAddress
    t1 = static_cast<uint32_t>(c.v0());
    src = t1;
    c.call(0x397028u, 0x397480u, {I(chan)}); // WaitDma
    if (c.u32((chan + 0x10u)) != 0xFFFFFFFFu)
    {
        c.put32((chan + 0x10u), src);
    }
    c.put32((chan + 0x20u), qwc);
    c.put32(chan, ((c.s32(chan) & (-13)) | 257));
done:
    return c.leave();
}

// ---- src/cod/0038c768.c

// sceDmaRecvN
template <class Env>
bool f3974D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t chan{};
    uint32_t addr{};
    int32_t qwc{};
    uint32_t dst{};
    uint32_t t1{};
    int32_t chcr{};
    chan = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<uint32_t>(c.arg(1));
    qwc = static_cast<int32_t>(c.arg(2));
    c.call(0x3970A0u, 0x3974F4u, {I(addr)}); // CheckAddress
    t1 = static_cast<uint32_t>(c.v0());
    dst = t1;
    c.call(0x397028u, 0x397500u, {I(chan)}); // WaitDma
    if (c.u32((chan + 0x10u)) != 0xFFFFFFFFu)
    {
        c.put32((chan + 0x10u), dst);
    }
    c.put32((chan + 0x20u), qwc);
    chcr = (c.s32(chan) & (-13));
    c.put32(chan, ((chcr & (-2)) | 256));
done:
    return c.leave();
}

// ---- src/cod/00397550.c

// sceDmaSync
template <class Env>
bool f397550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t chan{};
    int32_t mode{};
    int32_t timeout{};
    uint32_t chcr{};
    int32_t result{};
    chan = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    timeout = static_cast<int32_t>(c.arg(2));
    if (mode == 1)
    {
        chcr = static_cast<uint32_t>(c.s32(chan));
        result = static_cast<int32_t>(((chcr >> 8) & 1u));
        goto done;
    }
    c.call(0x397028u, 0x397578u, {I(chan)}); // WaitDma
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00397630.c

// scePadInit
template <class Env>
bool f397630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    int32_t i{};
    int32_t ver{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    mode = static_cast<int32_t>(c.arg(0));
    if (c.s32(0x3F85C8u) == 0)
    {
        for (;;)
        {
            {
                c.call(0x3B2F48u, 0x39769Cu, {I(0x77C0C0u), I(0x80000100u), I(0)}); // sceSifBindRpc
                if (c.s32(0x77C0E4u) != 0)
                {
                    break;
                }
                i = 0x10000;
                for (;;)
                {
                    {
                        i = sub(i, 1);
                    }
                    if (!(i != (-1))) break;
                    c.loop();
                }
            }
            c.loop();
        }
        for (;;)
        {
            {
                c.call(0x3B2F48u, 0x3976F0u, {I(0x77C0E8u), I(0x80000101u), I(0)}); // sceSifBindRpc
                if (c.s32(0x77C10Cu) != 0)
                {
                    break;
                }
                i = 0x10000;
                for (;;)
                {
                    {
                        i = sub(i, 1);
                    }
                    if (!(i != (-1))) break;
                    c.loop();
                }
            }
            c.loop();
        }
        c.call(0x398468u, 0x397704u, {}); // scePadGetModVersion
        t1 = static_cast<int32_t>(c.v0());
        ver = t1;
        if ((ver >> 8) != 4)
        {
            if (c.s32(0x3F85CCu) != 0)
            {
                c.call(0x3B1F28u, 0x39772Cu, {I(0x45E038u)}); // func_003B1F28
                c.call(0x3B1F28u, 0x397748u, {I(0x45E060u), I(4), I(0), I((ver >> 8)), I((ver & 255))}); // func_003B1F28
            }
            result = 0;
            goto done;
        }
    }
    c.call(0x3977C8u, 0x397758u, {I(mode)}); // scePadInit2
    t2 = static_cast<int32_t>(c.v0());
    i = t2;
    c.put32(0x3F85C8u, 1);
    result = i;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003977c8.c

// scePadInit2
template <class Env>
bool f3977C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    int32_t intr{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((0x77C110u + static_cast<uint32_t>(i) * 28u) + 0x10u), 0);
            c.put32(((0x77C110u + static_cast<uint32_t>(i) * 28u) + 0x18u), 0);
            c.put32(((0x77C110u + static_cast<uint32_t>(i) * 28u) + 0x14u), 0);
            c.put32(((0x77C180u + static_cast<uint32_t>(i) * 28u) + 0x10u), 0);
            c.put32(((0x77C180u + static_cast<uint32_t>(i) * 28u) + 0x18u), 0);
            c.put32(((0x77C180u + static_cast<uint32_t>(i) * 28u) + 0x14u), 0);
        }
        i = add(i, 1);
    }
    c.put32(0x77C300u, 16);
    c.put32(0x77C310u, 0x0u);
    c.put32(0x77C314u, c.s32(0x3F85D4u));
    c.put32(sp, 0x0u);
    c.call(0x3B3128u, 0x39785Cu, {I(0x77C0C0u), I(1u), I(0u), I(0x77C300u), I(128), I(0x77C300u), I(128), I(0x0u)}, {}, 1); // sceSifCallRpc
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    c.put32(0x3F85D0u, 0x0u);
    c.call(0x3B63A0u, 0x397874u, {}); // DIntr
    t2 = static_cast<int32_t>(c.v0());
    intr = t2;
    c.call(0x3B2488u, 0x397890u, {I(0x80000019u), I(0x397780u), I(0x0u)}); // sceSifAddCmdHandler
    if (intr == 1)
    {
        c.call(0x3B63F0u, 0x3978A4u, {}); // EIntr
    }
    result = c.s32(0x77C30Cu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003979e0.c

// scePadPortOpen
template <class Env>
bool f3979E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t port{};
    int32_t slot{};
    uint32_t data{};
    uint32_t p{};
    uint32_t cmd{};
    int32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    port = static_cast<int32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    data = static_cast<uint32_t>(c.arg(2));
    if ((data & 0x3Fu) != 0u)
    {
        if (c.s32(0x3F85CCu) != 0)
        {
            c.call(0x3B1F28u, 0x397A3Cu, {I(0x45E0A8u), I(data)}); // func_003B1F28
        }
        result = 0;
        goto done;
    }
    if (c.s32((((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u) + 0x10u)) == 1)
    {
        if (c.s32(0x3F85CCu) != 0)
        {
            c.call(0x3B1F28u, 0x397A94u, {I(0x45E0D8u), I(port), I(slot)}); // func_003B1F28
        }
        result = 0;
        goto done;
    }
    p = data;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + 0x58u), 0);
            c.put8((p + 0x70u), 5u);
            c.put8((p + 0x71u), 2u);
            c.put8((p + 0x67u), 0u);
            c.call(0x3A52F0u, 0x397AD4u, {I(p), I(255), I(0x20u)}); // func_003A52F0
            c.put32((p + 0x60u), 0);
            p = p + 128u;
        }
        i = add(i, 1);
    }
    c.put32(0x77C300u, 1);
    c.put32(0x77C304u, port);
    c.put32(0x77C308u, slot);
    c.put32(0x77C310u, static_cast<int32_t>(data));
    c.put32(sp, 0x0u);
    c.call(0x3B3128u, 0x397B24u, {I(0x77C0C0u), I(1u), I(0u), I(0x77C300u), I(128), I(0x77C300u), I(128), I(0x0u)}, {}, 1); // sceSifCallRpc
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    cmd = ((0x77C200u + static_cast<uint32_t>(port) * 128u) + static_cast<uint32_t>(slot) * 32u);
    c.put32((((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u) + 0x10u), 1);
    c.put32((((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u) + 0x8u), c.u32(0x77C314u));
    c.put32(((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u), data);
    c.put32((((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u) + 0x4u), cmd);
    c.put32(cmd, 0);
    c.put32((((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u) + 0xCu), 0);
    result = c.s32(0x77C30Cu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00397bc8.c

// scePadGetDmaStr
template <class Env>
bool f397BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t port{};
    int32_t slot{};
    uint32_t buf{};
    int32_t oldstat{};
    uint32_t pd{};
    int32_t n{};
    int32_t t1{};
    uint32_t result{};
    port = static_cast<int32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    c.call(0x3B63A0u, 0x397BF0u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    oldstat = t1;
    pd = c.u32(((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u));
    c.call(0x3B0510u, 0x397C24u, {I(pd), I((pd + 0xFFu))}); // SyncDCache
    n = static_cast<int32_t>(c.s32((pd + 0x58u)) < c.s32((pd + 0xD8u)));
    if (buf != 0x0u)
    {
        c.copy(buf, (pd + static_cast<uint32_t>(n) * 128u), 0x80u);
    }
    if (oldstat == 1)
    {
        c.call(0x3B63F0u, 0x397D00u, {}); // EIntr
    }
    result = (pd + static_cast<uint32_t>(n) * 128u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00397e18.c

// scePadSetReqState
template <class Env>
bool f397E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t port{};
    int32_t slot{};
    int32_t state{};
    int32_t oldstat{};
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    port = static_cast<int32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    state = static_cast<int32_t>(c.arg(2));
    if (c.s32((((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u) + 0x10u)) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x3B63A0u, 0x397E74u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    oldstat = t1;
    c.call(0x397BC8u, 0x397E88u, {I(port), I(slot), I(0x0u)}); // scePadGetDmaStr
    t2 = static_cast<uint32_t>(c.v0());
    p = t2;
    c.put8((p + 0x71u), static_cast<uint8_t>(state));
    c.call(0x3B0510u, 0x397E98u, {I(p), I((p + 0x7Fu))}); // SyncDCache
    if (oldstat == 1)
    {
        c.call(0x3B63F0u, 0x397EACu, {}); // EIntr
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00397ed0.c

// scePadGetReqState
template <class Env>
bool f397ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t port{};
    int32_t slot{};
    uint32_t p{};
    int32_t result{};
    uint32_t t1{};
    port = static_cast<int32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    if (c.s32((((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u) + 0x10u)) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x397BC8u, 0x397F18u, {I(port), I(slot), I(0x0u)}); // scePadGetDmaStr
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    result = static_cast<int32_t>(c.u8((p + 0x71u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00398070.c

// scePadSetMainMode
template <class Env>
bool f398070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t port{};
    int32_t slot{};
    int32_t offs{};
    int32_t lock{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    port = static_cast<int32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    offs = static_cast<int32_t>(c.arg(2));
    lock = static_cast<int32_t>(c.arg(3));
    c.put32(0x77C300u, 6);
    c.put32(0x77C304u, port);
    c.put32(0x77C308u, slot);
    c.put32(0x77C30Cu, offs);
    c.put32(0x77C310u, lock);
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x3980D8u, {I(0x77C0C0u), I(1), I(0), I(0x77C300u), I(128), I(0x77C300u), I(128), I(0)}, {}, 1); // sceSifCallRpc
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    r = c.s32(0x77C314u);
    if (r == 1)
    {
        c.call(0x397E18u, 0x398104u, {I(port), I(slot), I(2)}); // scePadSetReqState
        r = c.s32(0x77C314u);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003981f0.c

// scePadSetActAlign
template <class Env>
bool f3981F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t port{};
    int32_t slot{};
    uint32_t align{};
    uint32_t p{};
    int32_t i{};
    int32_t r{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    port = static_cast<int32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    align = static_cast<uint32_t>(c.arg(2));
    p = 0x77C300u;
    c.put32(p, 8);
    c.put32((p + 0x4u), port);
    c.put32((p + 0x8u), slot);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(((p + static_cast<uint32_t>(i)) + 0xCu), c.u8((align + static_cast<uint32_t>(i))));
        }
        i = add(i, 1);
    }
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x39827Cu, {I(0x77C0C0u), I(1), I(0), I(p), I(128), I(p), I(128), I(0)}, {}, 1); // sceSifCallRpc
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    r = c.s32((p + 0x14u));
    if (r == 1)
    {
        c.call(0x397E18u, 0x3982A8u, {I(port), I(slot), I(2)}); // scePadSetReqState
        r = c.s32((p + 0x14u));
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003982c8.c

// scePadSetButtonInfo
template <class Env>
bool f3982C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t port{};
    int32_t slot{};
    int32_t mask{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    port = static_cast<int32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    mask = static_cast<int32_t>(c.arg(2));
    c.put32(0x77C300u, 10);
    c.put32(0x77C304u, port);
    c.put32(0x77C308u, slot);
    c.put32(0x77C30Cu, mask);
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x39832Cu, {I(0x77C0C0u), I(1), I(0), I(0x77C300u), I(128), I(0x77C300u), I(128), I(0)}, {}, 1); // sceSifCallRpc
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    r = c.s32(0x77C310u);
    if (r == 1)
    {
        c.call(0x397E18u, 0x398358u, {I(port), I(slot), I(2)}); // scePadSetReqState
        r = c.s32(0x77C310u);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003983f8.c

// scePadEnterPressMode
template <class Env>
bool f3983F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t port{};
    int32_t slot{};
    int32_t result{};
    int32_t t1{};
    port = static_cast<int32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    if (c.s32((((0x77C110u + static_cast<uint32_t>(port) * 112u) + static_cast<uint32_t>(slot) * 28u) + 0x10u)) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x3982C8u, 0x398440u, {I(port), I(slot), I(4095)}); // scePadSetButtonInfo
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00398468.c

// scePadGetModVersion
template <class Env>
bool f398468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    int32_t result{};
    c.put32(0x77C300u, 18);
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x3984B0u, {I(0x77C0C0u), I(1), I(0), I(0x77C300u), I(128), I(0x77C300u), I(128), I(0)}, {}, 1); // sceSifCallRpc
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    result = c.s32(0x77C30Cu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003984d8.c

// _sceCd_cd_callback
template <class Env>
bool f3984D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    arg = static_cast<uint32_t>(c.arg(0));
    c.put32(0x3F86A0u, c.s32(arg));
    c.put32(0x3F86A4u, c.s32(0x3F86A0u));
    if (c.s32(0x3F86A0u) == 11)
    {
        c.put32(0x3F86A0u, 0);
        c.put32(0x3F8674u, 0);
        goto done;
    }
    c.call(0x3AFCD0u, 0x39852Cu, {I(c.s32(0x3F8668u))}); // iSignalSema
    if (((c.s32(0x3F8654u) != 0) && (c.s32(0x77C3C0u) != 0)))
    {
        c.call(0x3AFCD0u, 0x398554u, {I(c.s32(0x3F8660u))}); // iSignalSema
    }
    else
    {
        c.put32(0x3F8674u, 0);
    }
    c.put32(0x3F86A0u, 0);
done:
    return c.leave();
}

// ---- src/cod/00398580.c

// _sceCd_cd_read_intr
template <class Env>
bool f398580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t data{};
    uint32_t rd{};
    int32_t i{};
    uint32_t buf{};
    uint32_t ubuf{};
    [[maybe_unused]] uint32_t once0{};
    int8_t t1{};
    uint32_t buf_2{};
    uint32_t ubuf_2{};
    [[maybe_unused]] uint32_t once1{};
    int8_t t2{};
    data = static_cast<uint32_t>(c.arg(0));
    rd = (data | 0x20000000u);
    if (c.s32(rd) > 0)
    {
        buf = c.u32((rd + 0x8u));
        ubuf = (buf | 0x20000000u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32(rd))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t1 = c.s8(((rd + static_cast<uint32_t>(i)) + 0x10u));
                c.put8((ubuf + static_cast<uint32_t>(i)), t1);
                c.put8((buf + static_cast<uint32_t>(i)), t1);
            }
            i = add(i, 1);
        }
    }
    if (c.s32((rd + 0x4u)) > 0)
    {
        buf_2 = c.u32((rd + 0xCu));
        ubuf_2 = (buf_2 | 0x20000000u);
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < c.s32((rd + 0x4u)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                t2 = c.s8(((rd + static_cast<uint32_t>(i)) + 0x50u));
                c.put8((ubuf_2 + static_cast<uint32_t>(i)), t2);
                c.put8((buf_2 + static_cast<uint32_t>(i)), t2);
            }
            i = add(i, 1);
        }
    }
    c.tail(0x3984D8u, {I(0x3F86A0u)}); // _sceCd_cd_callback
done:
    return c.leave();
}

// ---- src/cod/003984d8.c

// cmd_sem_init
template <class Env>
bool f398638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    if ((((c.s32(0x3F8668u) == (-1)) || (c.s32(0x3F866Cu) == (-1))) || (c.s32(0x3F8670u) == (-1))))
    {
        c.put32((sp + 0x14u), 0x45E1A8u);
        c.put32((sp + 0x8u), 1);
        c.put32((sp + 0x4u), 1);
        c.call(0x3AFCA0u, 0x3986A8u, {I(sp)}); // CreateSema
        t1 = static_cast<int32_t>(c.v0());
        c.put32(0x3F8668u, t1);
        c.put32((sp + 0x14u), 0x45E1B8u);
        c.call(0x3AFCA0u, 0x3986C0u, {I(sp)}); // CreateSema
        t2 = static_cast<int32_t>(c.v0());
        c.put32(0x3F866Cu, t2);
        c.put32((sp + 0x14u), 0x45E1C8u);
        c.call(0x3AFCA0u, 0x3986D8u, {I(sp)}); // CreateSema
        t3 = static_cast<int32_t>(c.v0());
        c.put32(0x3F8670u, t3);
        c.put32((sp + 0x14u), 0x45E1D8u);
        c.put32((sp + 0x8u), 0);
        c.call(0x3AFCA0u, 0x3986F4u, {I(sp)}); // CreateSema
        t4 = static_cast<int32_t>(c.v0());
        c.put32(0x3F8660u, t4);
        c.put32(0x3F8674u, 0);
    }
done:
    return c.leave();
}

// cdvd_exit
template <class Env>
bool f398720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t oldstat{};
    int32_t t1{};
    if (c.s32(0x3F8654u) != 0)
    {
        c.put32(0x3F86A0u, (-1));
        c.call(0x3AFCC0u, 0x398750u, {I(c.s32(0x3F8660u))}); // SignalSema
    }
    c.call(0x3AFCB0u, 0x398768u, {I(c.s32(0x3F8668u))}); // DeleteSema
    c.call(0x3AFCB0u, 0x398774u, {I(c.s32(0x3F866Cu))}); // DeleteSema
    c.call(0x3AFCB0u, 0x398780u, {I(c.s32(0x3F8670u))}); // DeleteSema
    c.call(0x3AFCB0u, 0x398788u, {I(c.s32(0x3F8660u))}); // DeleteSema
    c.call(0x3B63A0u, 0x398790u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    oldstat = t1;
    c.call(0x3B2500u, 0x3987A0u, {I((-2147483630))}); // sceSifRemoveCmdHandler
    if (oldstat != 0)
    {
        c.tail(0x3B63F0u, {}); // EIntr
    }
done:
    return c.leave();
}

// PowerOffCB
template <class Env>
bool f398818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t oldstat{};
    int32_t t1{};
    int32_t result{};
    c.put32(0x3F8664u, 1);
    c.call(0x3B63A0u, 0x39883Cu, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    oldstat = t1;
    c.call(0x3B2488u, 0x398858u, {I((-2147483630)), I(0x3987C0u), I(0x0u)}); // sceSifAddCmdHandler
    if (oldstat != 0)
    {
        c.call(0x3B63F0u, 0x398868u, {}); // EIntr
    }
    c.put32(0x3F8664u, 0);
    c.put32(0x3F8688u, 1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00398bb0.c

// _sceCd_ncmd_prechk
template <class Env>
bool f398BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cmd{};
    int32_t i{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    cmd = static_cast<int32_t>(c.arg(0));
    c.call(0x398638u, 0x398BD0u, {}); // cmd_sem_init
    c.call(0x3AFCF0u, 0x398BDCu, {I(c.s32(0x3F8668u))}); // PollSema
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (c.s32(0x3F8668u) != r)
    {
        if (c.s32(0x3F8650u) > 0)
        {
            c.call(0x3B1F28u, 0x398C08u, {I(0x45E260u), I(cmd), I(c.s32(0x3F865Cu))}); // func_003B1F28
        }
        result = 0;
        goto done;
    }
    c.put32(0x3F865Cu, cmd);
    c.call(0x398DA0u, 0x398C20u, {I(1)}); // sceCdSync
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.call(0x3AFCC0u, 0x398C34u, {I(c.s32(0x3F8668u))}); // SignalSema
        result = 0;
        goto done;
    }
    c.call(0x3B2900u, 0x398C44u, {I(0)}); // sceSifInitRpc
    if (c.s32(0x3F867Cu) < 0)
    {
        for (;;)
        {
            {
                c.call(0x3B2F48u, 0x398C94u, {I(0x3F9810u), I(0x80000595u), I(0u)}); // sceSifBindRpc
                t3 = static_cast<int32_t>(c.v0());
                if (t3 < 0)
                {
                    if (c.s32(0x3F8650u) > 0)
                    {
                        c.call(0x3B1F28u, 0x398CB8u, {I(0x45E288u)}); // func_003B1F28
                    }
                    i = 0x100000;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i != (-1))) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                        }
                        i = sub(i, 1);
                    }
                    goto cont1;
                }
                if (c.s32(0x3F9834u) != 0)
                {
                    break;
                }
                i = 0x100000;
                once2 = 0u;
                for (;;)
                {
                    if (!(i != (-1))) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                    }
                    i = sub(i, 1);
                }
            }
            cont1:;
            c.loop();
        }
        c.put32(0x3F867Cu, 0);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// _sceCd_scmd_prechk
template <class Env>
bool f398EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cmd{};
    int32_t i{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    cmd = static_cast<int32_t>(c.arg(0));
    c.call(0x398638u, 0x398ED0u, {}); // cmd_sem_init
    c.call(0x3AFCF0u, 0x398EDCu, {I(c.s32(0x3F866Cu))}); // PollSema
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (c.s32(0x3F866Cu) != r)
    {
        if (c.s32(0x3F8650u) > 0)
        {
            c.call(0x3B1F28u, 0x398F08u, {I(0x45E2C0u), I(cmd), I(c.s32(0x3F8658u))}); // func_003B1F28
        }
        result = 0;
        goto done;
    }
    c.put32(0x3F8658u, cmd);
    c.call(0x398E40u, 0x398F20u, {I(1)}); // sceCdSyncS
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.call(0x3AFCC0u, 0x398F34u, {I(c.s32(0x3F866Cu))}); // SignalSema
        result = 0;
        goto done;
    }
    c.call(0x3B2900u, 0x398F44u, {I(0)}); // sceSifInitRpc
    if (c.s32(0x3F8694u) < 0)
    {
        for (;;)
        {
            {
                c.call(0x3B2F48u, 0x398F94u, {I(0x3FA1C0u), I(0x80000593u), I(0u)}); // sceSifBindRpc
                t3 = static_cast<int32_t>(c.v0());
                if (t3 < 0)
                {
                    if (c.s32(0x3F8650u) > 0)
                    {
                        c.call(0x3B1F28u, 0x398FB8u, {I(0x45E2E8u)}); // func_003B1F28
                    }
                    i = 0x100000;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i != (-1))) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                        }
                        i = sub(i, 1);
                    }
                    goto cont1;
                }
                if (c.s32(0x3FA1E4u) != 0)
                {
                    break;
                }
                i = 0x100000;
                once2 = 0u;
                for (;;)
                {
                    if (!(i != (-1))) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                    }
                    i = sub(i, 1);
                }
            }
            cont1:;
            c.loop();
        }
        c.put32(0x3F8694u, 0);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003992f0.c

// sceCdDiskReady_old
template <class Env>
bool f3992F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    int32_t i{};
    int32_t r{};
    int32_t b{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t5{};
    mode = static_cast<int32_t>(c.arg(0));
    if (c.s32(0x3F8650u) > 0)
    {
        c.call(0x3B1F28u, 0x399334u, {I(0x45E330u)}); // func_003B1F28
    }
    c.call(0x3B63A0u, 0x39933Cu, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    i = t1;
    c.put32(0x3F8680u, 1);
    if (i != 0)
    {
        c.call(0x3B63F0u, 0x399354u, {}); // EIntr
    }
    c.call(0x398638u, 0x39935Cu, {}); // cmd_sem_init
    c.call(0x3AFCF0u, 0x399368u, {I(c.s32(0x3F866Cu))}); // PollSema
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (c.s32(0x3F866Cu) != r)
    {
        result = 6;
        goto done;
    }
    c.call(0x398E40u, 0x39937Cu, {I(1)}); // sceCdSyncS
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        c.call(0x3AFCC0u, 0x3994A0u, {I(c.s32(0x3F866Cu))}); // SignalSema
        result = (mode != 8 ? 6 : (-1));
        goto done;
    }
    for (;;)
    {
        {
            c.call(0x3B2900u, 0x39938Cu, {I(0)}); // sceSifInitRpc
            b = c.s32(0x3F8690u);
        }
        break;
    }
    if (b < 0)
    {
        for (;;)
        {
            {
                c.call(0x3B2F48u, 0x3993E4u, {I(0x77C610u), I(0x8000059Au), I(0)}); // sceSifBindRpc
                t4 = static_cast<int32_t>(c.v0());
                if (t4 < 0)
                {
                    if (c.s32(0x3F8650u) > 0)
                    {
                        c.call(0x3B1F28u, 0x399404u, {I(0x45E348u)}); // func_003B1F28
                    }
                    i = 0x100000;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i != (-1))) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                        }
                        i = sub(i, 1);
                    }
                    goto cont2;
                }
                if (c.s32(0x77C634u) != 0)
                {
                    break;
                }
                i = 0x100000;
                once2 = 0u;
                for (;;)
                {
                    if (!(i != (-1))) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                    }
                    i = sub(i, 1);
                }
            }
            cont2:;
            c.loop();
        }
        c.put32(0x3F8690u, 0);
    }
    c.put32(0x77C650u, mode);
    c.call(0x3B2850u, 0x399460u, {I(0x77C650u), I(4)}); // func_003B2850
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x39948Cu, {I(0x77C610u), I(0), I(0), I(0x77C650u), I(4), I(0x3F9840u), I(4), I(0)}, {}, 1); // sceSifCallRpc
    t5 = static_cast<int32_t>(c.v0());
    if (t5 < 0)
    {
        c.call(0x3AFCC0u, 0x3994A0u, {I(c.s32(0x3F866Cu))}); // SignalSema
        result = (mode != 8 ? 6 : (-1));
        goto done;
    }
    if (c.s32(0x3F8650u) > 0)
    {
        c.call(0x3B1F28u, 0x3994C4u, {I(0x45E368u)}); // func_003B1F28
    }
    r = c.s32((0x3F9840u | 0x20000000u));
    c.call(0x3AFCC0u, 0x3994D8u, {I(c.s32(0x3F866Cu))}); // SignalSema
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00399910.c

// sceCdGetDiskType2
template <class Env>
bool f399910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rd{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    c.call(0x398EB0u, 0x399924u, {I(1)}); // _sceCd_scmd_prechk
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = (-1);
        goto done;
    }
    rd = 0x3F9840u;
    c.put32(sp, 0x0u);
    c.call(0x3B3128u, 0x399964u, {I(0x3FA1C0u), I(3u), I(0u), I(0x0u), I(0), I(rd), I(4), I(0x0u)}, {}, 1); // sceSifCallRpc
    t2 = static_cast<int32_t>(c.v0());
    if (t2 < 0)
    {
        c.call(0x3AFCC0u, 0x399978u, {I(c.s32(0x3F866Cu))}); // SignalSema
        result = (-1);
        goto done;
    }
    r = c.s32((rd | 0x20000000u));
    c.call(0x3AFCC0u, 0x399994u, {I(c.s32(0x3F866Cu))}); // SignalSema
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00399d70.c

// _clearOnce
template <class Env>
bool f399D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    int32_t mode{};
    int32_t spr{};
    m = static_cast<uint32_t>(c.arg(0));
    c.put32(0x10002010u, ((c.u32(0x10002010u) & 0xFF7FFFFFu) | 0x800000u));
    mode = c.s32((m + 0x87Cu));
    if (mode == 0)
    {
        spr = 0x70000000;
        c.put32((m + 0x830u), 0x70003600u);
        c.put32((m + 0x5A0u), static_cast<uint32_t>(spr));
        c.put32((m + 0x5A4u), 0x70001800u);
        c.put32((m + 0x6E0u), 0x70001B00u);
        c.put32((m + 0x6E4u), 0x70003300u);
        c.put32((m + 0x820u), 0);
        goto done;
    }
    if (mode == 1)
    {
        c.put32((m + 0x830u), (m + 0xE80u));
        c.put32((m + 0x5A4u), (((m + 0x880u) & 0xFFFFFFFu) | 0x30000000u));
        c.put32((m + 0x6E4u), (((m + 0xB80u) & 0xFFFFFFFu) | 0x30000000u));
        c.put32((m + 0x5A0u), 0u);
        c.put32((m + 0x6E0u), 0u);
        c.put32((m + 0x820u), 0);
        goto done;
    }
    c.tail(0x39C390u, {I(m), I(0x45E400u)}); // _sceMpegError
done:
    return c.leave();
}

// _clearEach
template <class Env>
bool f39A078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    int32_t oldstat{};
    int32_t t1{};
    m = static_cast<uint32_t>(c.arg(0));
    c.put32((m + 0x828u), 1);
    c.put32((m + 0x1C0u), 0);
    c.call(0x3B63A0u, 0x39A090u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    oldstat = t1;
    c.put32(0x1000F590u, (c.u32(0x1000F520u) | 0x10000u));
    c.put32(0x1000B000u, 0u);
    c.put32(0x1000B400u, 0u);
    c.put32(0x1000D400u, 0u);
    c.put32(0x1000F590u, (c.u32(0x1000F520u) & 0xFFFEFFFFu));
    if (oldstat != 0)
    {
        c.call(0x3B63F0u, 0x39A0F8u, {}); // EIntr
    }
    c.put32(0x1000B020u, 0u);
    c.put32(0x1000B420u, 0u);
    c.put32(0x1000D420u, 0u);
    c.put32(0x10002010u, 0x40000000u);
    c.tail(0x3BACA0u, {I(0), I(0)}); // sceIpuSync
done:
    return c.leave();
}

// ---- src/cod/0039a140.c

// _getpic
template <class Env>
bool f39A140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    uint32_t dec{};
    int32_t s2{};
    int32_t s3{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    mp = static_cast<uint32_t>(c.arg(0));
    s3 = 0;
    s2 = 1;
    dec = c.u32((mp + 0x40u));
    c.put32(dec, 0);
    if ((c.u32((dec + 0xECu)) & 0x3Fu) != 0u)
    {
        c.call(0x39C3E8u, 0x39A188u, {I(dec), I(0x45E490u), I(static_cast<int32_t>(c.u32((dec + 0xECu))))}); // _sceMpegError1
        result = (-1);
        goto done;
    }
    if (c.s32((dec + 0x878u)) != 0)
    {
        c.call(0x3B1F28u, 0x39A1A4u, {I(0x45E4D0u)}); // func_003B1F28
        result = (-1);
        goto done;
    }
    c.put32((dec + 0x834u), 0);
    for (;;)
    {
        {
            if (s3 != (-1))
            {
                for (;;)
                {
                    {
                        c.call(0x3A0E28u, 0x39A1D8u, {I(dec)}); // _sceMpegNextHeader
                        t1 = static_cast<int32_t>(c.v0());
                        s2 = t1;
                        if (s2 < 0)
                        {
                            result = (-1);
                            goto done;
                        }
                        if (s2 == 0)
                        {
                            break;
                        }
                        if (c.s32((dec + 0x184u)) == c.s32((dec + 0xE8u)))
                        {
                            break;
                        }
                    }
                    if (!(c.s32((dec + 0x858u)) != 0)) break;
                    c.loop();
                }
            }
            switch (s2)
            {
                case 0:;
                c.call(0x39B810u, 0x39A230u, {I(mp)}); // _sceMpegFlush
                c.put32(dec, 1);
                break;
                case 1:;
                c.put32((dec + 0xBCu), 0);
                c.put32((dec + 0xB8u), 0);
                c.put32((dec + 0xB4u), 0);
                c.call(0x39AC10u, 0x39A258u, {I(mp), I(0), I(c.s32((dec + 0xA8u)))}); // _decodeOrSkip
                t2 = static_cast<int32_t>(c.v0());
                s3 = t2;
                c.put32((dec + 0xB4u), (add(c.s32((dec + 0xB4u)), 1)));
                break;
                case 2:;
                c.call(0x39AC10u, 0x39A27Cu, {I(mp), I(c.s32((dec + 0xB8u))), I(c.s32((dec + 0xACu)))}); // _decodeOrSkip
                t3 = static_cast<int32_t>(c.v0());
                s3 = t3;
                c.put32((dec + 0xB8u), (add(c.s32((dec + 0xB8u)), 1)));
                break;
                case 3:;
                case 4:;
                c.call(0x39AC10u, 0x39A2A0u, {I(mp), I(c.s32((dec + 0xBCu))), I(c.s32((dec + 0xB0u)))}); // _decodeOrSkip
                t4 = static_cast<int32_t>(c.v0());
                s3 = t4;
                c.put32((dec + 0xBCu), (add(c.s32((dec + 0xBCu)), 1)));
                break;
            }
            if (c.s32((dec + 0x878u)) != 0)
            {
                c.loop();
                c.call(0x3B1F28u, 0x39A1B4u, {I(0x45E510u)}); // func_003B1F28
                result = (-1);
                goto done;
            }
            if (c.s32((dec + 0x834u)) != 0)
            {
                result = 1;
                goto done;
            }
        }
        if (!(c.s32(dec) == 0)) break;
        c.loop();
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039a2f8.c

// _updateRefImage
template <class Env>
bool f39A2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    int32_t p2{};
    uint32_t p{};
    uint32_t t{};
    uint32_t sel{};
    int32_t n{};
    int32_t ret{};
    int32_t result{};
    c_ = static_cast<uint32_t>(c.arg(0));
    p2 = static_cast<int32_t>(c.arg(1));
    p = 0x0u;
    ret = 0;
    n = (c.s32((c_ + 0x184u)) == 3 ? 2 : 4);
    if (c.s32((c_ + 0x160u)) == 3)
    {
        c.put32((c_ + 0x1D0u), c.u32((c_ + 0x1D4u)));
        c.put32((c_ + 0x1E0u), c.u32((c_ + 0x1E4u)));
        c.put32((c_ + 0x1F0u), c.u32((c_ + 0x1F4u)));
        if ((add(c.s32((c_ + 0xB4u)), c.s32((c_ + 0xB8u)))) >= n)
        {
            c.put32((c_ + 0xFCu), 0);
            c.put32((c_ + 0x1B8u), 0);
            c.put32((c_ + 0x1B4u), 0);
        }
        if ((((c.s32((c_ + 0xFCu)) != 0) || (c.s32((c_ + 0x1B8u)) != 0)) && (c.s32((c_ + 0x1B4u)) == 0)))
        {
            c.put32((c.u32((c_ + 0x1C8u)) + 0x28u), 0);
            c.put32((c.u32((c_ + 0x1D8u)) + 0x28u), 0);
            c.put32((c.u32((c_ + 0x1E8u)) + 0x28u), 0);
        }
        c.put32((c_ + 0xFCu), 0);
        c.put32((c_ + 0x1B8u), 0);
        if (c.s32((c_ + 0x184u)) == 3)
        {
            if (((c.s32((c.u32((c_ + 0x1C8u)) + 0x28u)) == 1) || (c.s32((c_ + 0x1B4u)) != 0)))
            {
                if (c.s32((c.u32((c_ + 0x1CCu)) + 0x28u)) == 1)
                {
                    ret = 1;
                }
            }
        }
        else
        {
            if (((((c.s32((c.u32((c_ + 0x1D8u)) + 0x28u)) == 1) && (c.s32((c.u32((c_ + 0x1E8u)) + 0x28u)) == 1)) || (c.s32((c_ + 0x1B4u)) != 0)) && (c.s32((c.u32((c_ + 0x1DCu)) + 0x28u)) == 1)))
            {
                if (c.s32((c.u32((c_ + 0x1ECu)) + 0x28u)) == 1)
                {
                    ret = 1;
                }
            }
        }
    }
    else
    {
        if (p2 == 0)
        {
            t = c.u32((c_ + 0x1C8u));
            c.put32((c_ + 0x1C8u), c.u32((c_ + 0x1CCu)));
            c.put32((c_ + 0x1CCu), t);
            t = c.u32((c_ + 0x1D8u));
            c.put32((c_ + 0x1D8u), c.u32((c_ + 0x1DCu)));
            c.put32((c_ + 0x1DCu), t);
            t = c.u32((c_ + 0x1E8u));
            c.put32((c_ + 0x1E8u), c.u32((c_ + 0x1ECu)));
            c.put32((c_ + 0x1ECu), t);
        }
        c.put32((c_ + 0x1D0u), c.u32((c_ + 0x1CCu)));
        c.put32((c_ + 0x1E0u), c.u32((c_ + 0x1DCu)));
        c.put32((c_ + 0x1F0u), c.u32((c_ + 0x1ECu)));
        if (c.s32((c_ + 0x184u)) == 3)
        {
            if (((c.s32((c_ + 0x160u)) != 2) || (c.s32((c.u32((c_ + 0x1C8u)) + 0x28u)) == 1)))
            {
                ret = 1;
            }
        }
        else
        {
            sel = (c.s32((c_ + 0x184u)) == 1 ? c.u32((c_ + 0x1ECu)) : c.u32((c_ + 0x1DCu)));
            if ((((c.s32((c_ + 0x160u)) != 2) || ((p2 != 0) && (c.s32((sel + 0x28u)) == 1))) || ((c.s32((c.u32((c_ + 0x1D8u)) + 0x28u)) == 1) && (c.s32((c.u32((c_ + 0x1E8u)) + 0x28u)) == 1))))
            {
                ret = 1;
            }
        }
    }
    switch (c.s32((c_ + 0x184u)))
    {
        case 3:;
        p = c.u32((c_ + 0x1D0u));
        break;
        case 1:;
        p = c.u32((c_ + 0x1E0u));
        break;
        case 2:;
        p = c.u32((c_ + 0x1F0u));
        break;
    }
    c.put32((p + 0x28u), 0);
    c.put64((p + 0x18u), c.s64((c_ + 0x838u)));
    c.put32((p + 0x2Cu), c.s32((c_ + 0x160u)));
    c.put64((p + 0x20u), c.s64((c_ + 0x840u)));
    c.put32((p + 0x30u), c.s32((c_ + 0x184u)));
    c.put32((p + 0x34u), c.s32((c_ + 0x14Cu)));
    c.put32((p + 0x38u), c.s32((c_ + 0x198u)));
    c.put32((p + 0x3Cu), c.s32((c_ + 0x188u)));
    c.put32((p + 0x40u), c.s32((c_ + 0x194u)));
    c.put32((p + 0x44u), c.s32((c_ + 0x19Cu)));
    c.put32((p + 0x48u), c.s32((c_ + 0x1A0u)));
    c.put32((p + 0x4Cu), c.s32((c_ + 0x1A4u)));
    c.put32((p + 0x50u), c.s32((c_ + 0x1A8u)));
    c.put32((p + 0x54u), c.s32((c_ + 0x1ACu)));
    c.put32((p + 0x58u), c.s32((c_ + 0x1B0u)));
    c.put32((p + 0x5Cu), c.s32((c_ + 0x158u)));
    c.put32((p + 0x60u), c.s32((c_ + 0x15Cu)));
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039a8e8.c

// sceMpegInit
template <class Env>
bool f39A8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t oldstat{};
    int32_t t1{};
    int32_t result{};
    c.call(0x3B63A0u, 0x39A8F8u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    oldstat = t1;
    c.put32(0x1000F590u, (c.u32(0x1000F520u) | 0x10000u));
    c.put32(0x1000B000u, (c.u32(0x1000B000u) & 0xFFFFFEFFu));
    c.put32(0x1000B400u, (c.u32(0x1000B400u) & 0xFFFFFEFFu));
    c.put32(0x1000F590u, (c.u32(0x1000F520u) & 0xFFFEFFFFu));
    if (oldstat != 0)
    {
        c.call(0x3B63F0u, 0x39A96Cu, {}); // EIntr
    }
    c.put32(0x1000B020u, 0u);
    c.put32(0x1000B420u, 0u);
    c.call(0x3BAD80u, 0x39A988u, {}); // sceIpuInit
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039a998.c

// func_0039A998
template <class Env>
bool f39A998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003968e8.c

// sceMpegGetPicture
template <class Env>
bool f39A9A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    uint32_t addr{};
    int32_t numMb{};
    uint32_t dec{};
    int32_t result{};
    int32_t t1{};
    mp = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<uint32_t>(c.arg(1));
    numMb = static_cast<int32_t>(c.arg(2));
    addr = ((addr & 0xFFFFFFFu) | 0x20000000u);
    dec = c.u32((mp + 0x40u));
    c.put32((dec + 0xC4u), 1);
    c.put32((dec + 0xECu), addr);
    c.put32((dec + 0xF8u), numMb);
    c.put32((dec + 0xF4u), 0);
    c.put32((dec + 0xF0u), 0);
    c.call(0x39A140u, 0x39A9E4u, {I(mp)}); // _getpic
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039a8e8.c

// sceMpegGetPictureRAW8
template <class Env>
bool f39A9F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    uint32_t addr{};
    int32_t numMb{};
    uint32_t dec{};
    int32_t result{};
    int32_t t1{};
    mp = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<uint32_t>(c.arg(1));
    numMb = static_cast<int32_t>(c.arg(2));
    addr = ((addr & 0xFFFFFFFu) | 0x20000000u);
    dec = c.u32((mp + 0x40u));
    c.put32((dec + 0xF8u), numMb);
    c.put32((dec + 0xECu), addr);
    c.put32((dec + 0xC4u), 0);
    c.put32((dec + 0xF4u), 0);
    c.put32((dec + 0xF0u), 0);
    c.call(0x39A140u, 0x39AA28u, {I(mp)}); // _getpic
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00373b20.c

// sceMpegGetPictureAbort
template <class Env>
bool f39AA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t v{};
    o = static_cast<uint32_t>(c.arg(0));
    v = c.s32((o + 0x40u));
    c.put32(static_cast<uint32_t>((add(v, 2168))), 1);
done:
    return c.leave();
}

// ---- src/cod/0039aa48.c

// sceMpegReset
template <class Env>
bool f39AA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    uint32_t dec{};
    int32_t v1{};
    int32_t result{};
    mp = static_cast<uint32_t>(c.arg(0));
    dec = c.u32((mp + 0x40u));
    c.put32((dec + 0x878u), 0);
    c.put32(dec, 0);
    c.put32((dec + 0x4u), 0);
    c.put32((dec + 0x8u), 0);
    c.put32((mp + 0x8u), 0);
    c.put32((dec + 0xC0u), 0);
    c.put32((dec + 0x98u), (-1));
    c.call(0x39A078u, 0x39AA84u, {I(dec)}); // _clearEach
    c.put32((dec + 0x128u), 0);
    c.put32((dec + 0x858u), 0);
    v1 = static_cast<int32_t>(c.u32(0x10002010u));
    c.put32(0x10002010u, ((static_cast<uint32_t>(v1) & 0xFF7FFFFFu) | 0x800000u));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039aad8.c

// _decodeOrSkip
template <class Env>
bool f39AC10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    int32_t p2{};
    int32_t p3{};
    uint32_t dec{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    m = static_cast<uint32_t>(c.arg(0));
    p2 = static_cast<int32_t>(c.arg(1));
    p3 = static_cast<int32_t>(c.arg(2));
    dec = c.u32((m + 0x40u));
    if (c.s32((dec + 0x184u)) != 3)
    {
        c.call(0x39A720u, 0x39AC38u, {I(m), I(p2), I(p3)}); // _decodeOrSkipField
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.call(0x39A5B0u, 0x39AC48u, {I(m), I(p2), I(p3)}); // _decodeOrSkipFrame
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039ac58.c

// sceMpegClearRefBuff
template <class Env>
bool f39AC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    uint32_t dec{};
    int32_t result{};
    mp = static_cast<uint32_t>(c.arg(0));
    dec = c.u32((mp + 0x40u));
    if (c.u32((dec + 0x1C8u)) != 0x0u)
    {
        c.put32((c.u32((dec + 0x1C8u)) + 0x28u), 0);
    }
    if (c.u32((dec + 0x1D8u)) != 0x0u)
    {
        c.put32((c.u32((dec + 0x1D8u)) + 0x28u), 0);
    }
    if (c.u32((dec + 0x1E8u)) != 0x0u)
    {
        c.put32((c.u32((dec + 0x1E8u)) + 0x28u), 0);
    }
    if (c.u32((dec + 0x1CCu)) != 0x0u)
    {
        c.put32((c.u32((dec + 0x1CCu)) + 0x28u), 0);
    }
    if (c.u32((dec + 0x1DCu)) != 0x0u)
    {
        c.put32((c.u32((dec + 0x1DCu)) + 0x28u), 0);
    }
    if (c.u32((dec + 0x1ECu)) != 0x0u)
    {
        c.put32((c.u32((dec + 0x1ECu)) + 0x28u), 0);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039acd8.c

// _decPicture
template <class Env>
bool f39ACD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t p{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    c_ = static_cast<uint32_t>(c.arg(0));
    if (((c.s32((c_ + 0x184u)) == 3) && (c.s32((c_ + 0x130u)) != 0)))
    {
        c.call(0x39C390u, 0x39AD14u, {I(c_), I(0x45E548u)}); // _sceMpegError
        c.put32((c_ + 0x130u), 0);
    }
    switch (c.s32((c_ + 0x184u)))
    {
        case 3:;
        p = c.u32((c_ + 0x1D0u));
        break;
        case 1:;
        p = c.u32((c_ + 0x1E0u));
        break;
        case 2:;
        p = c.u32((c_ + 0x1F0u));
        break;
        default:;
        p = c.u32((c_ + 0x1D0u));
        c.call(0x39C390u, 0x39AD74u, {I(c_), I(0x45E568u)}); // _sceMpegError
        break;
    }
    c.call(0x39D5B8u, 0x39AD7Cu, {I(c_)}); // _sceMpegPictureData0
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.put32((p + 0x28u), 1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039ada8.c

// func_0039ADA8
template <class Env>
bool f39ADA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    uint32_t base{};
    uint32_t size{};
    pool = static_cast<uint32_t>(c.arg(0));
    base = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    c.put32((pool + 0x4u), size);
    c.put32(pool, base);
    c.put32((pool + 0x8u), base);
    c.put32((pool + 0xCu), base);
done:
    return c.leave();
}

// ---- src/cod/0039adc0.c

// func_0039ADC0
template <class Env>
bool f39ADC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    int32_t result{};
    pool = static_cast<uint32_t>(c.arg(0));
    c.put32((pool + 0xCu), c.u32((pool + 0x8u)));
    result = static_cast<int32_t>(c.u32((pool + 0x8u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039add0.c

// func_0039ADD0
template <class Env>
bool f39ADD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    int32_t result{};
    pool = static_cast<uint32_t>(c.arg(0));
    c.put32((pool + 0x8u), c.u32((pool + 0xCu)));
    result = static_cast<int32_t>(c.u32((pool + 0xCu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039ade0.c

// _sceMpegAlalcAlloc
template <class Env>
bool f39ADE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t pool{};
    uint32_t size{};
    uint32_t align{};
    uint32_t q_{};
    uint32_t sz{};
    int32_t result{};
    m = static_cast<uint32_t>(c.arg(0));
    pool = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    align = static_cast<uint32_t>(c.arg(3));
    q_ = (quotient(((c.u32((pool + 0x8u)) + align) - 1u), align));
    sz = (q_ * align);
    if ((c.u32(pool) + c.u32((pool + 0x4u))) < (sz + size))
    {
        c.call(0x39C390u, 0x39AE3Cu, {I(m), I(0x45E588u)}); // _sceMpegError
        result = 0;
        goto done;
    }
    c.put32((pool + 0x8u), (sz + size));
    result = static_cast<int32_t>(sz);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_0039AE50
template <class Env>
bool f39AE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    int32_t result{};
    mp = static_cast<uint32_t>(c.arg(0));
    c.call(0x3BAA68u, 0x39AE64u, {I((c.u32((mp + 0x40u)) + 0x68u))}); // sceIpuStopDMA
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0039AE78
template <class Env>
bool f39AE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    int32_t result{};
    mp = static_cast<uint32_t>(c.arg(0));
    c.call(0x3BAB50u, 0x39AE8Cu, {I((c.u32((mp + 0x40u)) + 0x68u))}); // sceIpuRestartDMA
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039b810.c

// _sceMpegFlush
template <class Env>
bool f39B810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t c_{};
    int32_t ret{};
    int32_t n{};
    int32_t result{};
    m = static_cast<uint32_t>(c.arg(0));
    c_ = c.u32((m + 0x40u));
    ret = 0;
    if (((c.s32((c_ + 0x4u)) != 0) && (c.s32((c_ + 0x8u)) != 0)))
    {
        n = c.s32((c_ + 0x128u));
        if (c.s32((c_ + 0x130u)) != 0)
        {
            c.call(0x39C390u, 0x39B85Cu, {I(c_), I(0x45E5D8u)}); // _sceMpegError
        }
        else
        {
            if (c.s32((c_ + 0x184u)) == 3)
            {
                c.call(0x39B130u, 0x39B884u, {I(c_), I(c.u32((c_ + 0x1CCu))), I((sub(n, 1)))}); // _dispRefImage
            }
            else
            {
                c.call(0x39B3F0u, 0x39B89Cu, {I(c_), I(c.u32((c_ + 0x1DCu))), I(c.u32((c_ + 0x1ECu))), I((sub(n, 1)))}); // _dispRefImageField
            }
        }
        c.put32((c_ + 0x130u), 0);
        c.put32((m + 0x8u), (sub(c.s32((c_ + 0x128u)), c.s32((c_ + 0xC0u)))));
        c.put32((c_ + 0x4u), 0);
        ret = 1;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031e8c0.c

// _sceMpegOutputFrame
template <class Env>
bool f39B8D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    int32_t frameNum{};
    int32_t seqFrameNum{};
    uint32_t top{};
    uint32_t bot{};
    dec = static_cast<uint32_t>(c.arg(0));
    frameNum = static_cast<int32_t>(c.arg(1));
    seqFrameNum = static_cast<int32_t>(c.arg(2));
    if (seqFrameNum != 0)
    {
        if (c.s32((dec + 0x184u)) == 3)
        {
            c.call(0x39B130u, 0x39B910u, {I(dec), I((c.s32((dec + 0x160u)) == 3 ? c.u32((dec + 0x1D4u)) : c.u32((dec + 0x1C8u)))), I((sub(frameNum, 1)))}); // _dispRefImage
        }
        else
        {
            if (c.s32((dec + 0x160u)) == 3)
            {
                top = c.u32((dec + 0x1E4u));
                bot = c.u32((dec + 0x1F4u));
            }
            else
            {
                top = c.u32((dec + 0x1D8u));
                bot = c.u32((dec + 0x1E8u));
            }
            c.call(0x39B3F0u, 0x39B93Cu, {I(dec), I(top), I(bot), I((sub(frameNum, 1)))}); // _dispRefImageField
        }
    }
    if (c.s32((dec + 0x108u)) == 1)
    {
        c.put32((dec + 0x108u), 2);
    }
done:
    return c.leave();
}

// ---- src/cod/00100248.c

// func_0039C218
template <class Env>
bool f39C218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3B1F28u, {I(0x45E630u), I(a0)}); // func_003B1F28
done:
    return c.leave();
}

// ---- src/cod/0039c390.c

// _sceMpegError
template <class Env>
bool f39C390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t msg{};
    uint32_t cb{};
    m = static_cast<uint32_t>(c.arg(0));
    msg = static_cast<uint32_t>(c.arg(1));
    cb = c.u32((m + 0x868u));
    if ((((cb != 0x0u) && (m != 0x0u)) && (c.s32((m + 0xCu)) != 0)))
    {
        c.put32((sp + 0x4u), static_cast<int32_t>(msg));
        c.put32(sp, 0);
        c.call(0x39AB20u, 0x39C3C8u, {I(cb), I(sp)}); // _sceMpegDispatchMpegCallback
        goto done;
    }
    c.call(0x39C218u, 0x39C3D8u, {I(msg)}); // func_0039C218
done:
    return c.leave();
}

// ---- src/cod/0031edd0.c

// _sceMpegError1
template <class Env>
bool f39C3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t fmt{};
    int32_t a{};
    m = static_cast<uint32_t>(c.arg(0));
    fmt = static_cast<uint32_t>(c.arg(1));
    a = static_cast<int32_t>(c.arg(2));
    c.call(0x3B1EE0u, 0x39C40Cu, {I(sp), I(256), I(fmt), I(a)}); // sceSnprintf
    c.call(0x39C390u, 0x39C418u, {I(m), I(sp)}); // _sceMpegError
done:
    return c.leave();
}

// ---- src/cod/0039d398.c

// _doMC
template <class Env>
bool f39D398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t f{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    s = static_cast<uint32_t>(c.arg(0));
    f = static_cast<int32_t>(c.arg(1));
    if (c.s32(((s + static_cast<uint32_t>(f) * 320u) + 0x6D8u)) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32(((s + static_cast<uint32_t>(f) * 320u) + 0x6CCu)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.callAt(c.u32((((s + static_cast<uint32_t>(f) * 320u) + static_cast<uint32_t>(i) * 4u) + 0x5C8u)), 0x39D448u, {I((((s + static_cast<uint32_t>(f) * 320u) + static_cast<uint32_t>(i) * 28u) + 0x5E8u))});
                c.callAt(c.u32((((s + static_cast<uint32_t>(f) * 320u) + static_cast<uint32_t>(i) * 4u) + 0x5D8u)), 0x39D45Cu, {I((((s + static_cast<uint32_t>(f) * 320u) + static_cast<uint32_t>(i) * 28u) + 0x658u))});
            }
            i = add(i, 1);
        }
    }
    if (((c.s32(((s + static_cast<uint32_t>(f) * 320u) + 0x6D0u)) != 0) && (c.s32(((s + static_cast<uint32_t>(f) * 320u) + 0x6DCu)) != 0)))
    {
        c.call(0x39C390u, 0x39D4D0u, {I(s), I(0x45E6C8u)}); // _sceMpegError
    }
    if (c.s32(((s + static_cast<uint32_t>(f) * 320u) + 0x6D0u)) != 0)
    {
        c.tail(0x39EEA8u, {I(c.u32(((s + static_cast<uint32_t>(f) * 320u) + 0x6C8u))), I(c.u32(((s + static_cast<uint32_t>(f) * 320u) + 0x5A4u)))}); // _copyRefImage
    }
    else
    {
        if (c.s32(((s + static_cast<uint32_t>(f) * 320u) + 0x6DCu)) != 0)
        {
            c.tail(0x39EEA8u, {I(c.u32(((s + static_cast<uint32_t>(f) * 320u) + 0x6C8u))), I(c.u32((s + 0x830u)))}); // _copyRefImage
        }
        else
        {
            c.tail(0x39EDB8u, {I(c.u32(((s + static_cast<uint32_t>(f) * 320u) + 0x6C8u))), I(c.u32((s + 0x830u))), I(c.u32(((s + static_cast<uint32_t>(f) * 320u) + 0x5A4u)))}); // _copyAddRefImage
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0039eb90.c

// _sceMpegPeepBit
template <class Env>
bool f39EB90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t n{};
    int64_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (((c.s32((a0 + 0x828u)) != 0) || (c.s32((a0 + 0x84Cu)) < n)))
    {
        c.call(0x39ECB8u, 0x39EBC8u, {I(a0)}); // _waitIpuIdle
        c.put32(0x10002000u, 0x40000000u);
        c.put32((a0 + 0x828u), 0);
        c.put32((a0 + 0x82Cu), 0x40000000);
        c.call(0x39E928u, 0x39EBE8u, {I(a0)}); // _sceMpegWaitIpuIdle64
        t1 = static_cast<int64_t>(c.v0());
        c.put32((a0 + 0x848u), static_cast<int32_t>(t1));
        c.put32((a0 + 0x84Cu), 32);
    }
    result = (static_cast<uint32_t>(c.s32((a0 + 0x848u))) >> (static_cast<uint32_t>(sub(int32_t{0}, n)) & 31u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100248.c

// func_0039ECF0
template <class Env>
bool f39ECF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.tail(0x39EC20u, {I(a0), I(a1)}); // _sceMpegFlushBuf
done:
    return c.leave();
}

// ---- src/cod/0039e648.c

// _skipMB0
template <class Env>
bool f39ECF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t PMV{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t p4{};
    int32_t ret{};
    int32_t flag{};
    int32_t result{};
    s = static_cast<uint32_t>(c.arg(0));
    PMV = static_cast<uint32_t>(c.arg(1));
    p2 = static_cast<uint32_t>(c.arg(2));
    p3 = static_cast<uint32_t>(c.arg(3));
    p4 = static_cast<uint32_t>(c.arg(4));
    ret = 1;
    c.put32(((s + static_cast<uint32_t>(c.s32((s + 0x820u))) * 320u) + 0x6DCu), 1);
    c.put32((s + 0x1C0u), 1);
    if (c.s32((s + 0x160u)) == 2)
    {
        c.put32((PMV + 0x14u), 0);
        c.put32((PMV + 0x10u), 0);
        c.put32((PMV + 0x4u), 0);
        c.put32(PMV, 0);
    }
    if (c.s32((s + 0x184u)) == 3)
    {
        c.put32(p2, 2);
    }
    else
    {
        c.put32(p2, 1);
        flag = static_cast<int32_t>(c.s32((s + 0x184u)) == 2);
        c.put32((p3 + 0x4u), flag);
        c.put32(p3, flag);
    }
    if (c.s32((s + 0x160u)) == 1)
    {
        c.call(0x39C390u, 0x39ED8Cu, {I(s), I(0x45E720u)}); // _sceMpegError
        ret = 0;
    }
    c.put32(p4, (c.s32(p4) & (-2)));
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039ef68.c

// dmaRefImage
template <class Env>
bool f39EF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    int32_t i{};
    int32_t n{};
    int32_t mb{};
    int32_t mb2{};
    int32_t oldstat{};
    int32_t d{};
    int32_t id0{};
    int32_t id1{};
    uint32_t tag{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    c_ = static_cast<uint32_t>(c.arg(0));
    if (c.s32((c_ + 0x87Cu)) != 0)
    {
        goto done;
    }
    mb = c.s32((c_ + 0x820u));
    n = c.s32(((c_ + static_cast<uint32_t>(mb) * 320u) + 0x6CCu));
    tag = ((0x77C680u & 0xFFFFFFFu) | 0x20000000u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            id0 = 3;
            c.put64(tag, (((static_cast<uint64_t>((c.u32((((c_ + static_cast<uint32_t>(mb) * 320u) + static_cast<uint32_t>(i) * 4u) + 0x5A8u)) & 0xFFFFFFFu)) << 32) | (static_cast<uint64_t>(id0) << 28)) | UINT64_C(0x30)));
            d = static_cast<int32_t>(c.u32((((c_ + static_cast<uint32_t>(mb) * 320u) + static_cast<uint32_t>(i) * 4u) + 0x5B8u)));
            if (i == (sub(n, 1)))
            {
                id1 = 0;
            }
            else
            {
                id1 = 3;
            }
            c.put64((tag + 0x10u), (((static_cast<uint64_t>((static_cast<uint32_t>(d) & 0xFFFFFFFu)) << 32) | (static_cast<uint64_t>(id1) << 28)) | UINT64_C(0x30)));
            tag = tag + (static_cast<uint32_t>(4) * 8u);
        }
        i = add(i, 1);
    }
    c.call(0x3B63A0u, 0x39F064u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    oldstat = t1;
    mb2 = c.s32((c_ + 0x820u));
    c.put32(0x1000D480u, c.u32(((c_ + static_cast<uint32_t>(mb2) * 320u) + 0x5A0u)));
    c.put32(0x1000D430u, 0x77C680u);
    c.put32(0x1000D420u, 0u);
    c.put32(0x1000D400u, 0x105u);
    if (oldstat == 0)
    {
        goto done;
    }
    c.tail(0x3B63F0u, {}); // EIntr
done:
    return c.leave();
}

// ---- src/cod/0039fe78.c

// _sceMpegSliceA0
template <class Env>
bool f39FE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t unused{};
    uint32_t p3{};
    uint32_t p4{};
    uint32_t PMV{};
    int32_t code{};
    int32_t mb{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    uint32_t t3{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t5{};
    int32_t t6{};
    s = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    p3 = static_cast<uint32_t>(c.arg(2));
    p4 = static_cast<uint32_t>(c.arg(3));
    PMV = static_cast<uint32_t>(c.arg(4));
    c.put32((s + 0x12Cu), 0);
    c.call(0x3A0F88u, 0x39FEB0u, {I(s)}); // flushByteBoundary
    once0 = 0u;
    for (;;)
    {
        c.call(0x39EB90u, 0x39FECCu, {I(s), I(24)}); // _sceMpegPeepBit
        t1 = static_cast<uint32_t>(c.v0());
        if (!(t1 != 1u)) break;
        {
            if (c.s32((s + 0x878u)) != 0)
            {
                break;
            }
            c.loop();
            c.call(0x3A0E20u, 0x39FEC0u, {I(s), I(8u)}); // func_003A0E20
        }
    }
    c.call(0x39EB90u, 0x39FEE8u, {I(s), I(32)}); // _sceMpegPeepBit
    t2 = static_cast<uint32_t>(c.v0());
    code = static_cast<int32_t>(t2);
    if (((code < 257) || (code > 431)))
    {
        c.call(0x39C3E8u, 0x39FF0Cu, {I(s), I(0x45E7A8u), I(code)}); // _sceMpegError1
        result = 2;
        goto done;
    }
    c.call(0x3A0F80u, 0x39FF1Cu, {I(s)}); // func_003A0F80
    c.call(0x39EAA8u, 0x39FF28u, {I(s), I(5)}); // _sceMpegNextBit
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((s + 0x1C4u), static_cast<int32_t>(t3));
    c.call(0x39EAA8u, 0x39FF38u, {I(s), I(1)}); // _sceMpegNextBit
    t4 = static_cast<uint32_t>(c.v0());
    if (t4 != 0u)
    {
        c.call(0x39EAA8u, 0x39FF48u, {I(s), I(1)}); // _sceMpegNextBit
        c.call(0x3A0E20u, 0x39FF54u, {I(s), I(7u)}); // func_003A0E20
        once1 = 0u;
        for (;;)
        {
            c.call(0x39EAA8u, 0x39FF74u, {I(s), I(1)}); // _sceMpegNextBit
            t5 = static_cast<uint32_t>(c.v0());
            if (!(t5 != 0u)) break;
            c.loop();
            {
                c.call(0x3A0E20u, 0x39FF68u, {I(s), I(8u)}); // func_003A0E20
            }
        }
    }
    c.call(0x39E648u, 0x39FF84u, {I(s)}); // _sceMpegMbAddressIncrement
    t6 = static_cast<int32_t>(c.v0());
    mb = t6;
    c.put32(p4, mb);
    if (c.s32((s + 0x12Cu)) != 0)
    {
        c.call(0x39C390u, 0x39FFA4u, {I(s), I(0x45E7D0u)}); // _sceMpegError
        result = 1;
        goto done;
    }
    c.put32(p3, (sub((add((mul((sub((code & 255), 1)), c.s32((s + 0x13Cu)))), mb)), 1)));
    c.put32(p4, 1);
    c.put32((s + 0x1C0u), 1);
    c.put32((PMV + 0x14u), 0);
    c.put32((PMV + 0x10u), 0);
    c.put32((PMV + 0x4u), 0);
    c.put32(PMV, 0);
    c.put32((PMV + 0x1Cu), 0);
    c.put32((PMV + 0x18u), 0);
    c.put32((PMV + 0xCu), 0);
    c.put32((PMV + 0x8u), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode39[109] = {
    {"_IO_file_init", 0x392718u, &callEntry<&f392718<kamite::native::RealEnv>>, &g_held<&f392718<kamite::native::RealEnv>>},
    {"_IO_file_close_it", 0x392758u, &callEntry<&f392758<kamite::native::RealEnv>>, &g_held<&f392758<kamite::native::RealEnv>>},
    {"func_00392830", 0x392830u, &callEntry<&f392830<kamite::native::RealEnv>>, &g_held<&f392830<kamite::native::RealEnv>>},
    {"_IO_file_attach", 0x392998u, &callEntry<&f392998<kamite::native::RealEnv>>, &g_held<&f392998<kamite::native::RealEnv>>},
    {"_IO_file_setbuf", 0x392A30u, &callEntry<&f392A30<kamite::native::RealEnv>>, &g_held<&f392A30<kamite::native::RealEnv>>},
    {"_IO_do_write", 0x392A80u, &callEntry<&f392A80<kamite::native::RealEnv>>, &g_held<&f392A80<kamite::native::RealEnv>>},
    {"func_00392BA0", 0x392BA0u, &callEntry<&f392BA0<kamite::native::RealEnv>>, &g_held<&f392BA0<kamite::native::RealEnv>>},
    {"func_00392CD0", 0x392CD0u, &callEntry<&f392CD0<kamite::native::RealEnv>>, &g_held<&f392CD0<kamite::native::RealEnv>>},
    {"func_00393230", 0x393230u, &callEntry<&f393230<kamite::native::RealEnv>>, &g_held<&f393230<kamite::native::RealEnv>>},
    {"func_00393258", 0x393258u, &callEntry<&f393258<kamite::native::RealEnv>>, &g_held<&f393258<kamite::native::RealEnv>>},
    {"func_00393278", 0x393278u, &callEntry<&f393278<kamite::native::RealEnv>>, &g_held<&f393278<kamite::native::RealEnv>>},
    {"func_00393298", 0x393298u, &callEntry<&f393298<kamite::native::RealEnv>>, &g_held<&f393298<kamite::native::RealEnv>>},
    {"func_003932B8", 0x3932B8u, &callEntry<&f3932B8<kamite::native::RealEnv>>, &g_held<&f3932B8<kamite::native::RealEnv>>},
    {"_IO_file_xsputn", 0x393368u, &callEntry<&f393368<kamite::native::RealEnv>>, &g_held<&f393368<kamite::native::RealEnv>>},
    {"func_00393720", 0x393720u, &callEntry<&f393720<kamite::native::RealEnv>>, &g_held<&f393720<kamite::native::RealEnv>>},
    {"func_003938E0", 0x3938E0u, &callEntry<&f3938E0<kamite::native::RealEnv>>, &g_held<&f3938E0<kamite::native::RealEnv>>},
    {"func_00393900", 0x393900u, &leafEntry<&f393900<kamite::native::RealEnv>>, &g_held<&f393900<kamite::native::RealEnv>>},
    {"func_00393918", 0x393918u, &leafEntry<&f393918<kamite::native::RealEnv>>, &g_held<&f393918<kamite::native::RealEnv>>},
    {"func_00393BF8", 0x393BF8u, &callEntry<&f393BF8<kamite::native::RealEnv>>, &g_held<&f393BF8<kamite::native::RealEnv>>},
    {"func_00393C18", 0x393C18u, &leafEntry<&f393C18<kamite::native::RealEnv>>, &g_held<&f393C18<kamite::native::RealEnv>>},
    {"func_00393C30", 0x393C30u, &leafEntry<&f393C30<kamite::native::RealEnv>>, &g_held<&f393C30<kamite::native::RealEnv>>},
    {"func_00393F10", 0x393F10u, &leafEntry<&f393F10<kamite::native::RealEnv>>, &g_held<&f393F10<kamite::native::RealEnv>>},
    {"func_00393F28", 0x393F28u, &leafEntry<&f393F28<kamite::native::RealEnv>>, &g_held<&f393F28<kamite::native::RealEnv>>},
    {"check_dll", 0x393F80u, &leafEntry<&f393F80<kamite::native::RealEnv>>, &g_held<&f393F80<kamite::native::RealEnv>>},
    {"lookup_symbol", 0x393FD8u, &callEntry<&f393FD8<kamite::native::RealEnv>>, &g_held<&f393FD8<kamite::native::RealEnv>>},
    {"patch", 0x394088u, &loopEntry<&f394088<kamite::native::RealEnv>>, &g_held<&f394088<kamite::native::RealEnv>>},
    {"patch_sym_uses", 0x394290u, &callEntry<&f394290<kamite::native::RealEnv>>, &g_held<&f394290<kamite::native::RealEnv>>},
    {"patch_394328", 0x394328u, &callEntry<&f394328<kamite::native::RealEnv>>, &g_held<&f394328<kamite::native::RealEnv>>},
    {"unpatch_sym_uses", 0x394348u, &callEntry<&f394348<kamite::native::RealEnv>>, &g_held<&f394348<kamite::native::RealEnv>>},
    {"define_symbol_global", 0x3944E8u, &callEntry<&f3944E8<kamite::native::RealEnv>>, &g_held<&f3944E8<kamite::native::RealEnv>>},
    {"define_symbol_weak", 0x3945C0u, &callEntry<&f3945C0<kamite::native::RealEnv>>, &g_held<&f3945C0<kamite::native::RealEnv>>},
    {"remove_relmod", 0x394D00u, &loopEntry<&f394D00<kamite::native::RealEnv>>, &g_held<&f394D00<kamite::native::RealEnv>>},
    {"snInitDllSystem", 0x394D58u, &loopEntry<&f394D58<kamite::native::RealEnv>>, &g_held<&f394D58<kamite::native::RealEnv>>},
    {"snDllCacheFlush", 0x395180u, &callEntry<&f395180<kamite::native::RealEnv>>, &g_held<&f395180<kamite::native::RealEnv>>},
    {"func_003951B0", 0x3951B0u, &leafEntry<&f3951B0<kamite::native::RealEnv>>, &g_held<&f3951B0<kamite::native::RealEnv>>},
    {"func_003951C0", 0x3951C0u, &leafEntry<&f3951C0<kamite::native::RealEnv>>, &g_held<&f3951C0<kamite::native::RealEnv>>},
    {"func_003951D0", 0x3951D0u, &leafEntry<&f3951D0<kamite::native::RealEnv>>, &g_held<&f3951D0<kamite::native::RealEnv>>},
    {"sceGsResetGraph", 0x3951F8u, &callEntry<&f3951F8<kamite::native::RealEnv>>, &g_held<&f3951F8<kamite::native::RealEnv>>},
    {"GetD003F8560_395388", 0x395388u, &leafEntry<&f395388<kamite::native::RealEnv>>, &g_held<&f395388<kamite::native::RealEnv>>},
    {"sceGsSyncV", 0x395398u, &callEntry<&f395398<kamite::native::RealEnv>>, &g_held<&f395398<kamite::native::RealEnv>>},
    {"sceGsSyncVCallback", 0x395F68u, &callEntry<&f395F68<kamite::native::RealEnv>>, &g_held<&f395F68<kamite::native::RealEnv>>},
    {"func_00396008", 0x396008u, &callEntry<&f396008<kamite::native::RealEnv>>, &g_held<&f396008<kamite::native::RealEnv>>},
    {"sceGsSetHalfOffset", 0x396048u, &leafEntry<&f396048<kamite::native::RealEnv>>, &g_held<&f396048<kamite::native::RealEnv>>},
    {"func_003960D0", 0x3960D0u, &leafEntry<&f3960D0<kamite::native::RealEnv>>, &g_held<&f3960D0<kamite::native::RealEnv>>},
    {"sceGsSwapDBuff", 0x396440u, &callEntry<&f396440<kamite::native::RealEnv>>, &g_held<&f396440<kamite::native::RealEnv>>},
    {"Tramp_GsGetIMR_3964A0", 0x3964A0u, &callEntry<&f3964A0<kamite::native::RealEnv>>, &g_held<&f3964A0<kamite::native::RealEnv>>},
    {"sceGsPutDispEnv", 0x3968E8u, &callEntry<&f3968E8<kamite::native::RealEnv>>, &g_held<&f3968E8<kamite::native::RealEnv>>},
    {"sceGszbufaddr", 0x3969A8u, &callEntry<&f3969A8<kamite::native::RealEnv>>, &g_held<&f3969A8<kamite::native::RealEnv>>},
    {"sceGsSetDefDrawEnv", 0x396A70u, &callEntry<&f396A70<kamite::native::RealEnv>>, &g_held<&f396A70<kamite::native::RealEnv>>},
    {"sceGsSetDefClear", 0x396C58u, &leafEntry<&f396C58<kamite::native::RealEnv>>, &g_held<&f396C58<kamite::native::RealEnv>>},
    {"sceGsSetDefDrawEnv2", 0x396E48u, &callEntry<&f396E48<kamite::native::RealEnv>>, &g_held<&f396E48<kamite::native::RealEnv>>},
    {"memclr", 0x3970C8u, &loopEntry<&f3970C8<kamite::native::RealEnv>>, &g_held<&f3970C8<kamite::native::RealEnv>>},
    {"sceDmaGetChan", 0x397100u, &leafEntry<&f397100<kamite::native::RealEnv>>, &g_held<&f397100<kamite::native::RealEnv>>},
    {"sceDmaReset", 0x397128u, &callEntry<&f397128<kamite::native::RealEnv>>, &g_held<&f397128<kamite::native::RealEnv>>},
    {"sceDmaPutEnv", 0x397208u, &leafEntry<&f397208<kamite::native::RealEnv>>, &g_held<&f397208<kamite::native::RealEnv>>},
    {"sceDmaSend", 0x3973E8u, &callEntry<&f3973E8<kamite::native::RealEnv>>, &g_held<&f3973E8<kamite::native::RealEnv>>},
    {"sceDmaSendN", 0x397450u, &callEntry<&f397450<kamite::native::RealEnv>>, &g_held<&f397450<kamite::native::RealEnv>>},
    {"sceDmaRecvN", 0x3974D0u, &callEntry<&f3974D0<kamite::native::RealEnv>>, &g_held<&f3974D0<kamite::native::RealEnv>>},
    {"sceDmaSync", 0x397550u, &callEntry<&f397550<kamite::native::RealEnv>>, &g_held<&f397550<kamite::native::RealEnv>>},
    {"scePadInit", 0x397630u, &callEntry<&f397630<kamite::native::RealEnv>>, &g_held<&f397630<kamite::native::RealEnv>>},
    {"scePadInit2", 0x3977C8u, &callEntry<&f3977C8<kamite::native::RealEnv>>, &g_held<&f3977C8<kamite::native::RealEnv>>},
    {"scePadPortOpen", 0x3979E0u, &callEntry<&f3979E0<kamite::native::RealEnv>>, &g_held<&f3979E0<kamite::native::RealEnv>>},
    {"scePadGetDmaStr", 0x397BC8u, &callEntry<&f397BC8<kamite::native::RealEnv>>, &g_held<&f397BC8<kamite::native::RealEnv>>},
    {"scePadSetReqState", 0x397E18u, &callEntry<&f397E18<kamite::native::RealEnv>>, &g_held<&f397E18<kamite::native::RealEnv>>},
    {"scePadGetReqState", 0x397ED0u, &callEntry<&f397ED0<kamite::native::RealEnv>>, &g_held<&f397ED0<kamite::native::RealEnv>>},
    {"scePadSetMainMode", 0x398070u, &callEntry<&f398070<kamite::native::RealEnv>>, &g_held<&f398070<kamite::native::RealEnv>>},
    {"scePadSetActAlign", 0x3981F0u, &callEntry<&f3981F0<kamite::native::RealEnv>>, &g_held<&f3981F0<kamite::native::RealEnv>>},
    {"scePadSetButtonInfo", 0x3982C8u, &callEntry<&f3982C8<kamite::native::RealEnv>>, &g_held<&f3982C8<kamite::native::RealEnv>>},
    {"scePadEnterPressMode", 0x3983F8u, &callEntry<&f3983F8<kamite::native::RealEnv>>, &g_held<&f3983F8<kamite::native::RealEnv>>},
    {"scePadGetModVersion", 0x398468u, &callEntry<&f398468<kamite::native::RealEnv>>, &g_held<&f398468<kamite::native::RealEnv>>},
    {"_sceCd_cd_callback", 0x3984D8u, &callEntry<&f3984D8<kamite::native::RealEnv>>, &g_held<&f3984D8<kamite::native::RealEnv>>},
    {"_sceCd_cd_read_intr", 0x398580u, &loopEntry<&f398580<kamite::native::RealEnv>>, &g_held<&f398580<kamite::native::RealEnv>>},
    {"cmd_sem_init", 0x398638u, &callEntry<&f398638<kamite::native::RealEnv>>, &g_held<&f398638<kamite::native::RealEnv>>},
    {"cdvd_exit", 0x398720u, &callEntry<&f398720<kamite::native::RealEnv>>, &g_held<&f398720<kamite::native::RealEnv>>},
    {"PowerOffCB", 0x398818u, &callEntry<&f398818<kamite::native::RealEnv>>, &g_held<&f398818<kamite::native::RealEnv>>},
    {"_sceCd_ncmd_prechk", 0x398BB0u, &callEntry<&f398BB0<kamite::native::RealEnv>>, &g_held<&f398BB0<kamite::native::RealEnv>>},
    {"_sceCd_scmd_prechk", 0x398EB0u, &callEntry<&f398EB0<kamite::native::RealEnv>>, &g_held<&f398EB0<kamite::native::RealEnv>>},
    {"sceCdDiskReady_old", 0x3992F0u, &callEntry<&f3992F0<kamite::native::RealEnv>>, &g_held<&f3992F0<kamite::native::RealEnv>>},
    {"sceCdGetDiskType2", 0x399910u, &callEntry<&f399910<kamite::native::RealEnv>>, &g_held<&f399910<kamite::native::RealEnv>>},
    {"_clearOnce", 0x399D70u, &leafEntry<&f399D70<kamite::native::RealEnv>>, &g_held<&f399D70<kamite::native::RealEnv>>},
    {"_clearEach", 0x39A078u, &callEntry<&f39A078<kamite::native::RealEnv>>, &g_held<&f39A078<kamite::native::RealEnv>>},
    {"_getpic", 0x39A140u, &callEntry<&f39A140<kamite::native::RealEnv>>, &g_held<&f39A140<kamite::native::RealEnv>>},
    {"_updateRefImage", 0x39A2F8u, &leafEntry<&f39A2F8<kamite::native::RealEnv>>, &g_held<&f39A2F8<kamite::native::RealEnv>>},
    {"sceMpegInit", 0x39A8E8u, &callEntry<&f39A8E8<kamite::native::RealEnv>>, &g_held<&f39A8E8<kamite::native::RealEnv>>},
    {"func_0039A998", 0x39A998u, &leafEntry<&f39A998<kamite::native::RealEnv>>, &g_held<&f39A998<kamite::native::RealEnv>>},
    {"sceMpegGetPicture", 0x39A9A8u, &callEntry<&f39A9A8<kamite::native::RealEnv>>, &g_held<&f39A9A8<kamite::native::RealEnv>>},
    {"sceMpegGetPictureRAW8", 0x39A9F0u, &callEntry<&f39A9F0<kamite::native::RealEnv>>, &g_held<&f39A9F0<kamite::native::RealEnv>>},
    {"sceMpegGetPictureAbort", 0x39AA38u, &leafEntry<&f39AA38<kamite::native::RealEnv>>, &g_held<&f39AA38<kamite::native::RealEnv>>},
    {"sceMpegReset", 0x39AA48u, &callEntry<&f39AA48<kamite::native::RealEnv>>, &g_held<&f39AA48<kamite::native::RealEnv>>},
    {"_decodeOrSkip", 0x39AC10u, &callEntry<&f39AC10<kamite::native::RealEnv>>, &g_held<&f39AC10<kamite::native::RealEnv>>},
    {"sceMpegClearRefBuff", 0x39AC58u, &leafEntry<&f39AC58<kamite::native::RealEnv>>, &g_held<&f39AC58<kamite::native::RealEnv>>},
    {"_decPicture", 0x39ACD8u, &callEntry<&f39ACD8<kamite::native::RealEnv>>, &g_held<&f39ACD8<kamite::native::RealEnv>>},
    {"func_0039ADA8", 0x39ADA8u, &leafEntry<&f39ADA8<kamite::native::RealEnv>>, &g_held<&f39ADA8<kamite::native::RealEnv>>},
    {"func_0039ADC0", 0x39ADC0u, &leafEntry<&f39ADC0<kamite::native::RealEnv>>, &g_held<&f39ADC0<kamite::native::RealEnv>>},
    {"func_0039ADD0", 0x39ADD0u, &leafEntry<&f39ADD0<kamite::native::RealEnv>>, &g_held<&f39ADD0<kamite::native::RealEnv>>},
    {"_sceMpegAlalcAlloc", 0x39ADE0u, &callEntry<&f39ADE0<kamite::native::RealEnv>>, &g_held<&f39ADE0<kamite::native::RealEnv>>},
    {"func_0039AE50", 0x39AE50u, &callEntry<&f39AE50<kamite::native::RealEnv>>, &g_held<&f39AE50<kamite::native::RealEnv>>},
    {"func_0039AE78", 0x39AE78u, &callEntry<&f39AE78<kamite::native::RealEnv>>, &g_held<&f39AE78<kamite::native::RealEnv>>},
    {"_sceMpegFlush", 0x39B810u, &callEntry<&f39B810<kamite::native::RealEnv>>, &g_held<&f39B810<kamite::native::RealEnv>>},
    {"_sceMpegOutputFrame", 0x39B8D0u, &callEntry<&f39B8D0<kamite::native::RealEnv>>, &g_held<&f39B8D0<kamite::native::RealEnv>>},
    {"func_0039C218", 0x39C218u, &leafEntry<&f39C218<kamite::native::RealEnv>>, &g_held<&f39C218<kamite::native::RealEnv>>},
    {"_sceMpegError", 0x39C390u, &callEntry<&f39C390<kamite::native::RealEnv>>, &g_held<&f39C390<kamite::native::RealEnv>>},
    {"_sceMpegError1", 0x39C3E8u, &callEntry<&f39C3E8<kamite::native::RealEnv>>, &g_held<&f39C3E8<kamite::native::RealEnv>>},
    {"_doMC", 0x39D398u, &callEntry<&f39D398<kamite::native::RealEnv>>, &g_held<&f39D398<kamite::native::RealEnv>>},
    {"_sceMpegPeepBit", 0x39EB90u, &callEntry<&f39EB90<kamite::native::RealEnv>>, &g_held<&f39EB90<kamite::native::RealEnv>>},
    {"func_0039ECF0", 0x39ECF0u, &leafEntry<&f39ECF0<kamite::native::RealEnv>>, &g_held<&f39ECF0<kamite::native::RealEnv>>},
    {"_skipMB0", 0x39ECF8u, &callEntry<&f39ECF8<kamite::native::RealEnv>>, &g_held<&f39ECF8<kamite::native::RealEnv>>},
    {"dmaRefImage", 0x39EF68u, &callEntry<&f39EF68<kamite::native::RealEnv>>, &g_held<&f39EF68<kamite::native::RealEnv>>},
    {"_sceMpegSliceA0", 0x39FE78u, &callEntry<&f39FE78<kamite::native::RealEnv>>, &g_held<&f39FE78<kamite::native::RealEnv>>},
};
}
