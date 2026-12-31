// Written by tools/decomp (decomp.h): the decomp's C at 0x3B0000 to 0x3BFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/003b0268.c

// write
template <class Env>
bool f3B0268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fd{};
    uint32_t buf{};
    int32_t n{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    fd = static_cast<int32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    if (((fd == 1) || (fd == 2)))
    {
        if (c.s32(0x3FAE40u) == 0)
        {
            c.call(0x1F6E68u, 0x3B02A8u, {}); // func_001F6E68
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                result = (-1);
                goto done;
            }
            c.put32(0x3FAE40u, 1);
        }
        c.call(0x1F6E98u, 0x3B02C0u, {I(buf), I(n)}); // Tramp_003B4AD8_1F6E98
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// read
template <class Env>
bool f3B02E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fd{};
    uint32_t buf{};
    int32_t n{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    fd = static_cast<int32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    if (fd == 0)
    {
        if (c.s32(0x3FAE40u) == 0)
        {
            c.call(0x1F6E68u, 0x3B0320u, {}); // func_001F6E68
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                result = (-1);
                goto done;
            }
            c.put32(0x3FAE40u, 1);
        }
        c.call(0x1F6ED8u, 0x3B0338u, {I(buf), I(n)}); // NoOp_1F6ED8
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b0360.c

// open
template <class Env>
bool f3B0360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t t1{};
    int32_t result{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A4FB8u, 0x3B0370u, {}); // Obj0000_Get_D_003FA62C_3A4FB8
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(t1, 5);
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b0388.c

// func_003B0388
template <class Env>
bool f3B0388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b0390.c

// func_003B0390
template <class Env>
bool f3B0390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b0448.c

// func_003B0448
template <class Env>
bool f3B0448(Env &env, R5900Context *ctx)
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

// ---- src/cod/003b0450.c

// func_003B0450
template <class Env>
bool f3B0450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(static_cast<uint32_t>((add(a1, 4))), 0x2000);
    c.put64(static_cast<uint32_t>((add(a1, 72))), INT64_C(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b0950.c

// InitThread
template <class Env>
bool f3B0950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t tid{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    if (c.s32(0x3FAE48u) > 0)
    {
        result = (-1);
        goto done;
    }
    c.put32((sp + 0x34u), 255);
    c.put32((sp + 0x38u), 0);
    c.put32((sp + 0x44u), 0x45FE28u);
    c.call(0x3AFCA0u, 0x3B0994u, {I((sp + 0x30u))}); // CreateSema
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x77DF90u, t1);
    if (c.s32(0x77DF90u) < 0)
    {
        result = (-1);
        goto done;
    }
    c.put32((sp + 0x4u), 0x3B0878u);
    c.put32((sp + 0x8u), 0x77DB90u);
    c.put32((sp + 0xCu), 1024);
    c.put32((sp + 0x10u), 0x468CF0u);
    c.put32((sp + 0x14u), 0);
    c.put32((sp + 0x20u), 0x45FE28u);
    c.call(0x3AFAA0u, 0x3B09D8u, {I(sp)}); // CreateThread
    t2 = static_cast<int32_t>(c.v0());
    tid = t2;
    c.put32(0x3FAE48u, tid);
    if (tid < 0)
    {
        c.call(0x3AFCB0u, 0x3B09ECu, {I(c.s32(0x77DF90u))}); // DeleteSema
        result = (-1);
        goto done;
    }
    c.put32(0x77DF98u, 0);
    c.put32(0x77DF9Cu, 0);
    c.call(0x3B0BA8u, 0x3B0A0Cu, {I(tid), I(0x77DF98u)}); // StartThread_3B0BA8
    c.call(0x3AFB90u, 0x3B0A14u, {}); // GetThreadId
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x3AFB30u, 0x3B0A20u, {I(t3), I(1)}); // ChangeThreadPriority
    result = c.s32(0x3FAE48u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b0268.c

// snprintf_char
template <class Env>
bool f3B1DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t pn{};
    int32_t c_{};
    uint32_t pp{};
    uint32_t p{};
    int32_t result{};
    arg = static_cast<uint32_t>(c.arg(0));
    pn = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    pp = arg;
    if (c.s32(pn) == 0)
    {
        result = 1;
        goto done;
    }
    if (c_ < 256)
    {
        if (c.s32(pn) == 1)
        {
            c_ = 0;
        }
        p = c.u32(pp);
        c.put8(p, static_cast<int8_t>(c_));
        p = (p + 0x1u);
        c.put32(pn, (sub(c.s32(pn), 1)));
        c.put32(pp, p);
        result = 1;
        goto done;
    }
    c.put8(c.u32(pp), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_003B1E40
template <class Env>
bool f3B1E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 != 0)
    {
        c.call(0x3B0D80u, 0x3B1E58u, {I(a2)}); // deci2Putchar
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003B1E68
template <class Env>
bool f3B1E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 != 0)
    {
        c.call(0x3B0E30u, 0x3B1E80u, {I(a2)}); // serialPutchar
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2028.c

// func_003B2028
template <class Env>
bool f3B2028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(c.s32((a1 + 0x1Cu))) + static_cast<uint32_t>(c.s32((a0 + 0x10u))) * 4u), c.s32((a0 + 0x14u)));
done:
    return c.leave();
}

// ---- src/cod/003b2048.c

// func_003B2048
template <class Env>
bool f3B2048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    v0 = c.s32((a0 + 0x10u));
    c.put32((a1 + 0x8u), v0);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2550.c

// _sceSifSendCmd
template <class Env>
bool f3B2550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fid{};
    int32_t mode{};
    uint32_t pkt{};
    int32_t pktsize{};
    uint32_t src{};
    uint32_t dest{};
    int32_t size{};
    uint32_t hdr{};
    int32_t n{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    fid = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    pkt = static_cast<uint32_t>(c.arg(2));
    pktsize = static_cast<int32_t>(c.arg(3));
    src = static_cast<uint32_t>(c.arg(4));
    dest = static_cast<uint32_t>(c.arg(5));
    size = static_cast<int32_t>(c.arg(6));
    hdr = pkt;
    if (static_cast<uint32_t>((sub(pktsize, 16))) > 0x60u)
    {
        result = 0u;
        goto done;
    }
    n = 0;
    if (size > 0)
    {
        n = 1;
        c.put32(sp, src);
        c.putBits(hdr, 8u, 24u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(size)));
        c.put32((sp + 0x4u), dest);
        c.put32((hdr + 0x4u), dest);
        c.put32((sp + 0x8u), static_cast<uint32_t>(size));
        c.put32((sp + 0xCu), 0u);
        if ((mode & 4) != 0)
        {
            c.call(0x3B2850u, 0x3B25D8u, {I(src), I(size)}); // func_003B2850
        }
    }
    else
    {
        c.putBits(hdr, 8u, 24u, 4u, static_cast<uint64_t>(0u));
        c.put32((hdr + 0x4u), 0x0u);
    }
    c.put32((sp + static_cast<uint32_t>(n) * 16u), pkt);
    c.put32(((sp + static_cast<uint32_t>(n) * 16u) + 0x4u), c.u32(0x77E520u));
    c.put32(((sp + static_cast<uint32_t>(n) * 16u) + 0x8u), static_cast<uint32_t>(pktsize));
    c.put32((hdr + 0x8u), fid);
    c.putBits(hdr, 0u, 8u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(pktsize)));
    c.put32(((sp + static_cast<uint32_t>(n) * 16u) + 0xCu), 0x44u);
    n = add(n, 1);
    c.call(0x3B2850u, 0x3B2640u, {I(pkt), I(pktsize)}); // func_003B2850
    if ((mode & 1) != 0)
    {
        c.call(0x3B0070u, 0x3B2654u, {I(sp), I(n)}); // isceSifSetDma
        t1 = static_cast<uint32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.call(0x3B0060u, 0x3B2664u, {I(sp), I(n)}); // SifSetDma
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2688.c

// isceSifSendCmd
template <class Env>
bool f3B26C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fid{};
    uint32_t pkt{};
    int32_t pktsize{};
    uint32_t src{};
    uint32_t dest{};
    int32_t size{};
    uint32_t result{};
    uint32_t t1{};
    fid = static_cast<uint32_t>(c.arg(0));
    pkt = static_cast<uint32_t>(c.arg(1));
    pktsize = static_cast<int32_t>(c.arg(2));
    src = static_cast<uint32_t>(c.arg(3));
    dest = static_cast<uint32_t>(c.arg(4));
    size = static_cast<int32_t>(c.arg(5));
    c.call(0x3B2550u, 0x3B26F8u, {I(fid), I(1), I(pkt), I(pktsize), I(src), I(dest), I(size)}); // _sceSifSendCmd
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031e978.c

// _sceRpcGetPacket
template <class Env>
bool f3B2AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t count{};
    int32_t i{};
    int32_t cur{};
    int32_t newid{};
    uint32_t e{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    s = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B63A0u, 0x3B2AE0u, {}); // DIntr
    count = c.s32((s + 0x8u));
    e = c.u32((s + 0x4u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < count)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((c.u32((e + 0x10u)) & 1u) == 0u)
            {
                c.put32((e + 0x10u), static_cast<uint32_t>(((shl(i, 16)) | 5)));
                cur = c.s32(s);
                c.put32(s, (add(cur, 1)));
                if ((add(cur, 1)) == 1)
                {
                    c.put32(s, (add(cur, 2)));
                    newid = 1;
                }
                else
                {
                    newid = (add(cur, 1));
                }
                c.put32((e + 0x14u), e);
                c.put32((e + 0x18u), static_cast<uint32_t>(newid));
                c.call(0x3B63F0u, 0x3B2B3Cu, {}); // EIntr
                result = e;
                goto done;
            }
            e = e + 64u;
        }
        i = add(i, 1);
    }
    c.call(0x3B63F0u, 0x3B2B58u, {}); // EIntr
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2028.c

// func_003B2B70
template <class Env>
bool f3B2B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pkt{};
    pkt = static_cast<uint32_t>(c.arg(0));
    c.put32((pkt + 0x18u), 0u);
    c.put32((pkt + 0x10u), c.u32((pkt + 0x10u)) & 0xFFFFFFFEu);
done:
    return c.leave();
}

// ---- src/cod/003b2b90.c

// _sceRpcGetFPacket
template <class Env>
bool f3B2B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t mod{};
    uint32_t r{};
    uint32_t result{};
    s = static_cast<uint32_t>(c.arg(0));
    mod = (remainder(c.s32((s + 0x24u)), c.s32((s + 0x18u))));
    r = (c.u32((s + 0x14u)) + static_cast<uint32_t>((shl(mod, 6))));
    c.put32((s + 0x24u), (add(mod, 1)));
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2bc0.c

// _sceRpcGetFPacket2
template <class Env>
bool f3B2BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t i{};
    uint32_t result{};
    uint32_t t1{};
    s = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    if (((i < 0) || (i >= c.s32((s + 0x20u)))))
    {
        c.call(0x3B2B90u, 0x3B2BE4u, {I(s)}); // _sceRpcGetFPacket
        t1 = static_cast<uint32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = (c.u32((s + 0x1Cu)) + static_cast<uint32_t>((mul(i, 64))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2cd0.c

// _alarm_rdata
template <class Env>
bool f3B2CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t t{};
    int32_t c_{};
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    id = static_cast<int32_t>(c.arg(0));
    t = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    p = static_cast<uint32_t>(c.arg(3));
    c.call(0x3B26C8u, 0x3B2CF8u, {I(0x80000008u), I(p), I(64), I(c.u32((p + 0x24u))), I(c.u32((p + 0x28u))), I(c.s32((p + 0x2Cu)))}); // isceSifSendCmd
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<uint32_t>((t1 != 0 ? 0 : 2048));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2d10.c

// _request_rdata
template <class Env>
bool f3B2D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t packet{};
    uint32_t q_{};
    uint32_t rq{};
    uint32_t p{};
    uint32_t rec{};
    uint32_t paddr{};
    uint32_t client{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    packet = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    rq = packet;
    rec = c.u32((rq + 0x10u));
    if ((rec & 4u) != 0)
    {
        c.call(0x3B2BC0u, 0x3B2D40u, {I(q_), I(static_cast<int32_t>((rec >> 16)))}); // _sceRpcGetFPacket2
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
    }
    else
    {
        c.call(0x3B2B90u, 0x3B2D50u, {I(q_)}); // _sceRpcGetFPacket
        t2 = static_cast<uint32_t>(c.v0());
        p = t2;
    }
    paddr = c.u32((rq + 0x14u));
    client = c.u32((rq + 0x1Cu));
    c.put32((p + 0x14u), paddr);
    c.put32((p + 0x1Cu), client);
    c.put32((p + 0x20u), 0x8000000Cu);
    c.put32((p + 0x24u), c.u32((rq + 0x20u)));
    c.put32((p + 0x28u), c.u32((rq + 0x24u)));
    c.put32((p + 0x2Cu), c.s32((rq + 0x28u)));
    c.call(0x3B26C8u, 0x3B2DA8u, {I(0x80000008u), I(p), I(64), I(c.u32((rq + 0x20u))), I(c.u32((rq + 0x24u))), I(c.s32((rq + 0x28u)))}); // isceSifSendCmd
    t3 = static_cast<uint32_t>(c.v0());
    if (t3 == 0u)
    {
        c.tail(0x3B7898u, {I(2048), I(0x3B2CD0u), I(p)}); // iSetTimerAlarm
    }
done:
    return c.leave();
}

// ---- src/cod/003b2de8.c

// _search_svdata
template <class Env>
bool f3B2DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sid{};
    uint32_t s{};
    uint32_t q_{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t sd{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    sid = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    q_ = c.u32((s + 0x28u));
    once0 = 0u;
    for (;;)
    {
        if (!(q_ != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            sd = c.u32((q_ + 0x8u));
            once1 = 0u;
            for (;;)
            {
                if (!(sd != 0x0u)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (c.u32(sd) == sid)
                    {
                        result = sd;
                        goto done;
                    }
                    sd = c.u32((sd + 0x38u));
                }
            }
            q_ = c.u32((q_ + 0x14u));
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2cd0.c

// _alarm_bind
template <class Env>
bool f3B2E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t t{};
    int32_t c_{};
    uint32_t rd{};
    uint32_t result{};
    uint32_t t1{};
    id = static_cast<int32_t>(c.arg(0));
    t = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    rd = static_cast<uint32_t>(c.arg(3));
    c.call(0x3B26C8u, 0x3B2E60u, {I(0x80000008u), I(rd), I(64), I(0x0u), I(0x0u), I(0)}); // isceSifSendCmd
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<uint32_t>((t1 != 0 ? 0 : 2048));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b2e78.c

// _request_bind
template <class Env>
bool f3B2E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t packet{};
    uint32_t q_{};
    uint32_t cd{};
    uint32_t p{};
    uint32_t sd{};
    uint32_t t1{};
    uint32_t paddr{};
    uint32_t client{};
    uint32_t t2{};
    uint32_t t3{};
    packet = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    cd = packet;
    c.call(0x3B2B90u, 0x3B2E9Cu, {I(q_)}); // _sceRpcGetFPacket
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    paddr = c.u32((cd + 0x14u));
    client = c.u32((cd + 0x1Cu));
    c.put32((p + 0x14u), paddr);
    c.put32((p + 0x1Cu), client);
    c.put32((p + 0x20u), 0x80000009u);
    c.call(0x3B2DE8u, 0x3B2EC8u, {I(c.u32((cd + 0x20u))), I(q_)}); // _search_svdata
    t2 = static_cast<uint32_t>(c.v0());
    sd = t2;
    if (sd == 0x0u)
    {
        c.put32((p + 0x24u), 0x0u);
        c.put32((p + 0x28u), 0x0u);
    }
    else
    {
        c.put32((p + 0x24u), sd);
        c.put32((p + 0x28u), c.u32((sd + 0x8u)));
    }
    c.call(0x3B26C8u, 0x3B2F04u, {I(0x80000008u), I(p), I(64), I(0x0u), I(0x0u), I(0)}); // isceSifSendCmd
    t3 = static_cast<uint32_t>(c.v0());
    if (t3 == 0u)
    {
        c.tail(0x3B7898u, {I(2048), I(0x3B2E38u), I(p)}); // iSetTimerAlarm
    }
done:
    return c.leave();
}

// ---- src/cod/003b3098.c

// _request_call
template <class Env>
bool f3B3098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t packet{};
    uint32_t data{};
    uint32_t p{};
    uint32_t r{};
    uint32_t q_{};
    int32_t t0_{};
    int32_t t1_{};
    packet = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    p = packet;
    r = c.u32((p + 0x34u));
    q_ = c.u32((r + 0x40u));
    if (c.s32((q_ + 0xCu)) == 0)
    {
        c.put32((q_ + 0xCu), static_cast<int32_t>(r));
    }
    else
    {
        c.put32(static_cast<uint32_t>((add(c.s32((q_ + 0x10u)), 60))), static_cast<int32_t>(r));
    }
    c.put32((q_ + 0x10u), static_cast<int32_t>(r));
    t0_ = c.s32((p + 0x14u));
    t1_ = c.s32((p + 0x1Cu));
    c.put32((r + 0x20u), t0_);
    c.put32((r + 0x1Cu), t1_);
    c.put32((r + 0x24u), c.s32((p + 0x20u)));
    c.put32((r + 0xCu), c.s32((p + 0x24u)));
    c.put32((r + 0x28u), c.s32((p + 0x28u)));
    c.put32((r + 0x2Cu), c.s32((p + 0x2Cu)));
    c.put32((r + 0x30u), c.s32((p + 0x30u)));
    c.put32((r + 0x34u), c.s32((p + 0x10u)));
    if (c.s32(q_) >= 0)
    {
        if (c.s32((q_ + 0x4u)) == 0)
        {
            c.tail(0x3B0A40u, {I(c.s32(q_))}); // iWakeupThread_3B0A40
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003b3858.c

// _sceFsIobSemaMK
template <class Env>
bool f3B3858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    int32_t t2{};
    if (c.s32(0x3FAEE8u) == (-1))
    {
        c.put32((sp + 0x14u), 0x460080u);
        c.put32((sp + 0x8u), 1);
        c.put32((sp + 0x4u), 1);
        c.call(0x3AFCA0u, 0x3B3898u, {I(sp)}); // CreateSema
        t1 = static_cast<int32_t>(c.v0());
        c.put32(0x3FAEE8u, t1);
        c.put32((sp + 0x14u), 0x460090u);
        c.call(0x3AFCA0u, 0x3B38B0u, {I(sp)}); // CreateSema
        t2 = static_cast<int32_t>(c.v0());
        c.put32(0x3FAEECu, t2);
    }
done:
    return c.leave();
}

// ---- src/cod/003b38d0.c

// new_iob
template <class Env>
bool f3B38D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    c.call(0x3B3858u, 0x3B38E8u, {}); // _sceFsIobSemaMK
    c.call(0x3AFCE0u, 0x3B38F0u, {I(c.s32(0x3FAEE8u))}); // WaitSema
    p = 0x7814C0u;
    once0 = 0u;
    for (;;)
    {
        if (!(p < 0x7816C0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((p + 0x4u)) == 0)
            {
                c.put32((p + 0x4u), 0x10000000);
                c.call(0x3AFCC0u, 0x3B3924u, {I(c.s32(0x3FAEE8u))}); // SignalSema
                result = p;
                goto done;
            }
        }
        p = p + 16u;
    }
    c.call(0x3AFCC0u, 0x3B3940u, {I(c.s32(0x3FAEE8u))}); // SignalSema
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b3a48.c

// get_iob
template <class Env>
bool f3B3A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fd{};
    uint32_t r{};
    uint32_t result{};
    fd = static_cast<int32_t>(c.arg(0));
    c.call(0x3B3858u, 0x3B3A64u, {}); // _sceFsIobSemaMK
    c.call(0x3AFCE0u, 0x3B3A6Cu, {I(c.s32(0x3FAEE8u))}); // WaitSema
    if (static_cast<uint32_t>(fd) >= 0x20u)
    {
        c.call(0x3AFCC0u, 0x3B3A80u, {I(c.s32(0x3FAEE8u))}); // SignalSema
        result = 0x0u;
        goto done;
    }
    r = (0x7814C0u + static_cast<uint32_t>(fd) * 16u);
    c.call(0x3AFCC0u, 0x3B3A9Cu, {I(c.s32(0x3FAEE8u))}); // SignalSema
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039aa48.c

// _sceFsSemInit
template <class Env>
bool f3B3E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    if (c.s32(0x3FAEE4u) == (-1))
    {
        c.put32((sp + 0x8u), 1);
        c.put32((sp + 0x4u), 1);
        c.put32((sp + 0x14u), static_cast<uint32_t>(static_cast<int32_t>(0x460108u)));
        c.call(0x3AFCA0u, 0x3B3EB0u, {I(sp)}); // CreateSema
        t1 = static_cast<int32_t>(c.v0());
        c.put32(0x3FAEE4u, t1);
    }
done:
    return c.leave();
}

// ---- src/cod/0031eee8.c

// _sceFsWaitS
template <class Env>
bool f3B3EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cmd{};
    int32_t result{};
    cmd = static_cast<int32_t>(c.arg(0));
    c.call(0x3B3E70u, 0x3B3ED8u, {}); // _sceFsSemInit
    c.call(0x3AFCE0u, 0x3B3EE4u, {I(c.s32(0x3FAEE4u))}); // WaitSema
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b3ef8.c

// SignalSema_3B3EF8
template <class Env>
bool f3B3EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3AFCC0u, {I(c.s32(0x3FAEE4u))}); // SignalSema
done:
    return c.leave();
}

// ---- src/cod/003b0510.c

// func_003B4158
template <class Env>
bool f3B4158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t r{};
    uint32_t ver{};
    uint32_t info{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    r = 0;
    ver = 0x3FAE3Cu;
    info = 0x7816E8u;
    c.call(0x3A50B4u, 0x3B4194u, {I(info), I(ver), I(4)}); // func_003A50B4
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A50B4u, 0x3B41ACu, {I(info), I(c.u32(0x3FAEF0u)), I(4)}); // func_003A50B4
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.call(0x3A50B4u, 0x3B41C0u, {I(ver), I(c.u32(0x3FAEF0u)), I(4)}); // func_003A50B4
            t3 = static_cast<int32_t>(c.v0());
            r = static_cast<int32_t>(t3 != 0);
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b52f0.c

// sceDopen
template <class Env>
bool f3B52F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t p{};
    int32_t fd{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B3EC8u, 0x3B5310u, {I(9)}); // _sceFsWaitS
    if (c.s32(0x3FAEDCu) == 0)
    {
        c.call(0x3B3F50u, 0x3B5328u, {}); // sceFsInit
    }
    c.call(0x3B3EF8u, 0x3B5330u, {}); // SignalSema_3B3EF8
    c.call(0x3B38D0u, 0x3B5338u, {}); // new_iob
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = (-19);
        goto done;
    }
    c.call(0x3B5120u, 0x3B5354u, {I(name), I(9)}); // func_003B5120
    t2 = static_cast<int32_t>(c.v0());
    fd = t2;
    if (fd < 0)
    {
        c.call(0x3AFCE0u, 0x3B5368u, {I(c.s32(0x3FAEE8u))}); // WaitSema
        c.put32((p + 0x4u), 0);
        c.call(0x3AFCC0u, 0x3B539Cu, {I(c.s32(0x3FAEE8u))}); // SignalSema
        result = fd;
        goto done;
    }
    c.call(0x3AFCE0u, 0x3B537Cu, {I(c.s32(0x3FAEE8u))}); // WaitSema
    c.put32(p, fd);
    fd = (static_cast<int32_t>(p - 0x7814C0u) / 16);
    c.call(0x3AFCC0u, 0x3B539Cu, {I(c.s32(0x3FAEE8u))}); // SignalSema
    result = fd;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b5520.c

// sceDread
template <class Env>
bool f3B5520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fd{};
    uint32_t buf{};
    uint32_t p{};
    int32_t sid{};
    int32_t r{};
    int32_t flag{};
    uint32_t q_{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    fd = static_cast<int32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    q_ = 0x77FFC0u;
    c.call(0x3B3A48u, 0x3B5548u, {I(fd)}); // get_iob
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    c.call(0x3B3EC8u, 0x3B5554u, {I(11)}); // _sceFsWaitS
    if ((((!(c.s32(0x3FAEDCu) != 0)) || (!(p != 0))) || (!(c.s32((p + 0x4u)) != 0))))
    {
        c.call(0x3B3EF8u, 0x3B5580u, {}); // SignalSema_3B3EF8
        result = (-9);
        goto done;
    }
    c.put32((q_ + 0xCu), c.s32(p));
    c.put32((q_ + 0x10u), buf);
    c.put32((sp + 0x14u), 1);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x24u), 0x460240u);
    c.call(0x3AFCA0u, 0x3B55B0u, {I((sp + 0x10u))}); // CreateSema
    t2 = static_cast<int32_t>(c.v0());
    sid = t2;
    c.put32(0x77FFC0u, sid);
    c.put32((q_ + 0x4u), (sp + 0x30u));
    c.put32((q_ + 0x8u), 4);
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0);
    c.call(0x3B3958u, 0x3B5600u, {I(0x7816C0u), I(11), I(0), I(q_), I(32), I(0x780C00u), I(4), I(0x0u)}, {}, 2); // sceFsSifCallRpc
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    if (r < 0)
    {
        c.call(0x3AFCE0u, 0x3B5610u, {I(sid)}); // WaitSema
        c.call(0x3B3EF8u, 0x3B5618u, {}); // SignalSema_3B3EF8
        result = (-11);
        goto done;
    }
    flag = c.s32((0x780C00u | 0x20000000u));
    c.call(0x3B3EF8u, 0x3B562Cu, {}); // SignalSema_3B3EF8
    if (flag == 0)
    {
        c.call(0x3AFCB0u, 0x3B563Cu, {I(sid)}); // DeleteSema
        result = (-11);
        goto done;
    }
    c.call(0x3AFCE0u, 0x3B564Cu, {I(sid)}); // WaitSema
    c.call(0x3AFCB0u, 0x3B5654u, {I(sid)}); // DeleteSema
    result = c.s32((sp + 0x30u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b5a80.c

// _lf_bind
template <class Env>
bool f3B5A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cd{};
    int32_t i{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    if (c.s32(0x3FAEF8u) < 0)
    {
        L1_retry:;
        cd = 0x781B80u;
        c.call(0x3B2F48u, 0x3B5ABCu, {I(cd), I(0x80000006u), I(0)}); // sceSifBindRpc
        t1 = static_cast<int32_t>(c.v0());
        if (t1 < 0)
        {
            result = (-1);
            goto done;
        }
        if (c.s32((cd + 0x24u)) != 0)
        {
            c.put32(0x3FAEF8u, 0);
            c.put32(sp, 0);
            c.call(0x3B3128u, 0x3B5B00u, {I(cd), I(255), I(0), I(0), I(0), I(0x781980u), I(4), I(0)}, {}, 1); // sceSifCallRpc
            t2 = static_cast<int32_t>(c.v0());
            if (t2 < 0)
            {
                result = (-65537);
                goto done;
            }
            c.copy(0x781BA8u, 0x781980u, 0x4u);
            result = 0;
            goto done;
        }
        i = 0x100000;
        once0 = 0u;
        for (;;)
        {
            if (!(i != (-1))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
            }
            i = sub(i, 1);
        }
        c.loop();
        goto L1_retry;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b0510.c

// func_003B5B80
template <class Env>
bool f3B5B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t r{};
    uint32_t ver{};
    uint32_t info{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    r = 0;
    ver = 0x3FAE3Cu;
    info = 0x781BA8u;
    c.call(0x3A50B4u, 0x3B5BBCu, {I(info), I(ver), I(4)}); // func_003A50B4
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A50B4u, 0x3B5BD4u, {I(info), I(c.u32(0x3FAEFCu)), I(4)}); // func_003A50B4
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.call(0x3A50B4u, 0x3B5BE8u, {I(ver), I(c.u32(0x3FAEFCu)), I(4)}); // func_003A50B4
            t3 = static_cast<int32_t>(c.v0());
            r = static_cast<int32_t>(t3 != 0);
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b5c48.c

// _sceSifLoadModuleBuffer
template <class Env>
bool f3B5C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    int32_t arglen{};
    uint32_t args{};
    uint32_t modres{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t res{};
    int32_t sz{};
    ptr = static_cast<uint32_t>(c.arg(0));
    arglen = static_cast<int32_t>(c.arg(1));
    args = static_cast<uint32_t>(c.arg(2));
    modres = static_cast<uint32_t>(c.arg(3));
    c.call(0x3B5A80u, 0x3B5C80u, {}); // _lf_bind
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = (-65536);
        goto done;
    }
    c.call(0x3B5B80u, 0x3B5C90u, {}); // func_003B5B80
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = (-65540);
        goto done;
    }
    c.put32(0x781980u, ptr);
    if (args != 0x0u)
    {
        if (arglen >= 253)
        {
            c.copy(0x781A84u, args, 0xFCu);
            c.put32(0x781984u, 252);
        }
        else
        {
            c.call(0x3A5148u, 0x3B5DD0u, {I(0x781A84u), I(args), I(static_cast<uint32_t>(arglen))}); // func_003A5148
            c.put32(0x781984u, arglen);
        }
    }
    else
    {
        c.put32(0x781984u, 0);
    }
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x3B5E0Cu, {I(0x781B80u), I(6), I(0), I(0x781980u), I(512), I(0x781980u), I(8), I(0)}, {}, 1); // sceSifCallRpc
    t3 = static_cast<int32_t>(c.v0());
    if (t3 < 0)
    {
        result = (-65537);
        goto done;
    }
    res = c.s32(0x781984u);
    sz = static_cast<int32_t>(c.u32(0x781980u));
    c.put32(modres, res);
    result = sz;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b5e78.c

// _sceSifLoadModule
template <class Env>
bool f3B5E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t path{};
    int32_t arglen{};
    uint32_t args{};
    uint32_t modres{};
    int32_t fno{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t res{};
    int32_t sz{};
    path = static_cast<uint32_t>(c.arg(0));
    arglen = static_cast<int32_t>(c.arg(1));
    args = static_cast<uint32_t>(c.arg(2));
    modres = static_cast<uint32_t>(c.arg(3));
    fno = static_cast<int32_t>(c.arg(4));
    c.call(0x3B5A80u, 0x3B5EB0u, {}); // _lf_bind
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = (-65536);
        goto done;
    }
    c.call(0x3B5B80u, 0x3B5EC0u, {}); // func_003B5B80
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = (-65540);
        goto done;
    }
    c.call(0x3A5DA0u, 0x3B5EE8u, {I(0x781988u), I(path), I(252)}); // func_003A5DA0
    c.put8(0x781A83u, 0);
    if (args != 0x0u)
    {
        if (arglen >= 253)
        {
            c.copy(0x781A84u, args, 0xFCu);
            c.put32(0x781980u, 252);
        }
        else
        {
            c.call(0x3A5148u, 0x3B6018u, {I(0x781A84u), I(args), I(static_cast<uint32_t>(arglen))}); // func_003A5148
            c.put32(0x781980u, arglen);
        }
    }
    else
    {
        c.put8(0x781A84u, 0);
        c.put32(0x781980u, 0);
    }
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x3B605Cu, {I(0x781B80u), I(fno), I(0), I(0x781980u), I(512), I(0x781980u), I(8), I(0)}, {}, 1); // sceSifCallRpc
    t3 = static_cast<int32_t>(c.v0());
    if (t3 < 0)
    {
        result = (-65537);
        goto done;
    }
    res = c.s32(0x781984u);
    sz = c.s32(0x781980u);
    c.put32(modres, res);
    result = sz;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b0268.c

// supplement_crt0
template <class Env>
bool f3B6408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    int32_t t2{};
    c.put32((sp + 0x4u), 1);
    c.put32((sp + 0x8u), 1);
    c.put32((sp + 0x14u), 0x460370u);
    c.put32((sp + 0x24u), 1);
    c.put32((sp + 0x28u), 1);
    c.put32((sp + 0x34u), 0x460380u);
    c.call(0x3AFCA0u, 0x3B6444u, {I(sp)}); // CreateSema
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x3FAF18u, t1);
    c.call(0x3AFCA0u, 0x3B6454u, {I((sp + 0x20u))}); // CreateSema
    t2 = static_cast<int32_t>(c.v0());
    c.put32(0x3FAF1Cu, t2);
done:
    return c.leave();
}

// ---- src/cod/003b6470.c

// kCopy
template <class Env>
bool f3B6470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t n{};
    uint32_t i{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    n = (a2 >> 2);
    if (n != 0u)
    {
        i = 0u;
        for (;;)
        {
            {
                c.put32(a0, c.s32(a1));
                a1 = a1 + 4u;
                i = i + 1u;
                a0 = a0 + 4u;
            }
            if (!(i < n)) break;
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

// ---- src/cod/003b6610.c

// _InitSys
template <class Env>
bool f3B6610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3B6408u, 0x3B6620u, {}); // supplement_crt0
    c.call(0x3B6500u, 0x3B6628u, {}); // InitSystemCallTableAddress
    c.call(0x3B68B8u, 0x3B6630u, {}); // InitAlarm
    c.call(0x3B6A30u, 0x3B6638u, {I(2)}); // InitTimer
    c.call(0x3B6B90u, 0x3B6640u, {}); // StartTimerSystemTime
    c.call(0x3B0950u, 0x3B6648u, {}); // InitThread
    c.call(0x3B6738u, 0x3B6650u, {}); // InitExecPS2
    c.call(0x3B7B40u, 0x3B6658u, {}); // InitTLBFunctions
    c.tail(0x3B7988u, {}); // sceSifInitRebootNotify
done:
    return c.leave();
}

// ---- src/cod/003b2028.c

// kCopy
template <class Env>
bool f3B6688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t n{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    n = (a2 >> 2);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(a0, c.s32(a1));
            a1 = a1 + 4u;
            a0 = a0 + 4u;
            i = i + 1u;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b66d0.c

// PatchIsNeeded
template <class Env>
bool f3B66D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x3AFD50u, 0x3B66E4u, {I(sp)}); // GetOsdConfigParam
    c.put32((sp + 0x4u), static_cast<int32_t>(((static_cast<uint32_t>(c.s32(sp)) & 0xFFFF1FFFu) | 0x2000u)));
    c.call(0x3AFD40u, 0x3B6708u, {I((sp + 0x4u))}); // SetOsdConfigParam
    c.call(0x3AFD50u, 0x3B6710u, {I((sp + 0x4u))}); // GetOsdConfigParam
    c.call(0x3AFD40u, 0x3B6718u, {I(sp)}); // SetOsdConfigParam
    result = static_cast<int32_t>(((static_cast<uint32_t>(c.s32((sp + 0x4u))) >> 13) & 7u) == 0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b6738.c

// InitExecPS2
template <class Env>
bool f3B6738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t{};
    uint32_t p{};
    uint32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t r{};
    int32_t t2{};
    c.call(0x3B66D0u, 0x3B6750u, {}); // PatchIsNeeded
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        i = 2u;
        t = 0x3FB6C8u;
        c.call(0x3B6668u, 0x3B6770u, {I(c.s32(t)), I(c.s32((t + 0x4u)))}); // func_003B6668
        c.call(0x3B6678u, 0x3B6788u, {I((-2147008512)), I(0x3FAF20u), I(1960)}); // func_003B6678
        c.call(0x3AFF20u, 0x3B6790u, {I(0)}); // FlushCache
        c.call(0x3AFF20u, 0x3B6798u, {I(2)}); // FlushCache
        c.call(0x3B6668u, 0x3B67A4u, {I(c.s32((t + 0x8u))), I(c.s32((t + 0xCu)))}); // func_003B6668
        p = (t + 0x10u);
        once0 = 0u;
        for (;;)
        {
            if (!(i < 3u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x3B66C0u, 0x3B67B0u, {I(c.s32(p))}); // func_003B66C0
                t2 = static_cast<int32_t>(c.v0());
                r = t2;
                c.call(0x3B6668u, 0x3B67C0u, {I(c.s32(p)), I(r)}); // func_003B6668
                p = (p + 0x8u);
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003b67e8.c

// kCopy
template <class Env>
bool f3B67E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t i{};
    uint8_t b{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    d = a0;
    s = a1;
    i = 0u;
    if (a2 != 0u)
    {
        for (;;)
        {
            {
                b = c.u8(s);
                i = i + 1u;
                s = s + 1u;
                c.put8(d, b);
                d = d + 1u;
            }
            if (!(i < a2)) break;
            c.loop();
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100248.c

// func_003B6818
template <class Env>
bool f3B6818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3B7C18u, {}); // func_003B7C18
done:
    return c.leave();
}

// ---- src/cod/0031db70.c

// Exit
template <class Env>
bool f3B6820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B6818u, 0x3B6834u, {I(obj)}); // func_003B6818
    c.tail(0x3AF8C0u, {I(obj)}); // KExit
done:
    return c.leave();
}

// ---- src/cod/003b2028.c

// kCopy
template <class Env>
bool f3B6870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t n{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    n = (a2 >> 2);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(a0, c.s32(a1));
            a1 = a1 + 4u;
            a0 = a0 + 4u;
            i = i + 1u;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100248.c

// SetT2_B0001000_3B6A00
template <class Env>
bool f3B6A00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t count{};
    count = static_cast<int32_t>(c.arg(0));
    c.tail(0x3B6990u, {I(0xB0001000u), I(count)}); // SetT2
done:
    return c.leave();
}

// SetT2_B0001010_3B6A10
template <class Env>
bool f3B6A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    mode = static_cast<int32_t>(c.arg(0));
    c.tail(0x3B6990u, {I(0xB0001010u), I(mode)}); // SetT2
done:
    return c.leave();
}

// SetT2_B0001020_3B6A20
template <class Env>
bool f3B6A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t comp{};
    comp = static_cast<int32_t>(c.arg(0));
    c.tail(0x3B6990u, {I(0xB0001020u), I(comp)}); // SetT2
done:
    return c.leave();
}

// ---- src/cod/003b6db8.c

// InsertAlarm
template <class Env>
bool f3B6DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t prev{};
    uint32_t cur{};
    uint64_t t{};
    uint32_t a_2{};
    uint64_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a_3{};
    uint64_t t2{};
    a = static_cast<uint32_t>(c.arg(0));
    a_2 = a;
    {
        t1 = ((c.u64((a_2 + 0x20u)) + c.u64((a_2 + 0x10u))) - c.u64((a_2 + 0x18u)));
        goto end1;
    }
end1:;
    t = t1;
    prev = 0x0u;
    cur = c.u32(0x3FBEA8u);
    once0 = 0u;
    for (;;)
    {
        if (!(cur != 0x0u)) break;
        {
            a_3 = cur;
            {
                t2 = ((c.u64((a_3 + 0x20u)) + c.u64((a_3 + 0x10u))) - c.u64((a_3 + 0x18u)));
                goto end2;
            }
        end2:;
            if (t < t2)
            {
                break;
            }
            prev = cur;
            cur = c.u32(prev);
        }
        c.loop();
    }
    c.put32((a + 0x4u), prev);
    c.put32(a, cur);
    if (cur != 0x0u)
    {
        c.put32((cur + 0x4u), a);
    }
    if (prev != 0x0u)
    {
        c.put32(prev, a);
    }
    else
    {
        c.put32(0x3FBEA8u, a);
    }
done:
    return c.leave();
}

// ---- src/cod/0014e598.c

// UnlinkAlarm
template <class Env>
bool f3B6E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t{};
    uint32_t next{};
    uint32_t result{};
    t = static_cast<uint32_t>(c.arg(0));
    next = c.u32(t);
    if (c.u32((t + 0x4u)) != 0x0u)
    {
        c.put32(c.u32((t + 0x4u)), next);
    }
    else
    {
        c.put32(0x3FBEA8u, next);
    }
    if (next != 0x0u)
    {
        c.put32((next + 0x4u), c.u32((t + 0x4u)));
    }
    c.put32((t + 0x4u), 0x0u);
    result = next;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b7200.c

// iAllocTimerCounter
template <class Env>
bool f3B7200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t{};
    int32_t result{};
    t = c.u32(0x3FBEA4u);
    if (t == 0x0u)
    {
        result = (-2147450875);
        goto done;
    }
    c.put32(0x3FBEA4u, c.u32(t));
    c.put32(0x3FBEA0u, add(c.s32(0x3FBEA0u), 1));
    c.put32((t + 0xCu), 0u);
    c.put32((t + 0x28u), 0x0u);
    c.put64((t + 0x18u), UINT64_C(0x0));
    c.put32(0x3FBE9Cu, add(c.s32(0x3FBE9Cu), 1));
    c.put32((t + 0x8u), (((shl(c.s32(0x3FBE9Cu), 1)) & 1022) | 1));
    result = ((shl(static_cast<int32_t>(t), 4)) | c.s32((t + 0x8u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b7270.c

// AllocTimerCounter
template <class Env>
bool f3B7270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t t1{};
    int32_t b{};
    int32_t t2{};
    int32_t result{};
    c.call(0x3B63A0u, 0x3B7288u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    a = t1;
    c.call(0x3B7200u, 0x3B7290u, {}); // iAllocTimerCounter
    t2 = static_cast<int32_t>(c.v0());
    b = t2;
    if (a != 0)
    {
        c.call(0x3B63F0u, 0x3B72A0u, {}); // EIntr
    }
    result = b;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039aa48.c

// StartTimerCounter
template <class Env>
bool f3B7380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r1_{};
    int32_t r2_{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3B63A0u, 0x3B7398u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    r1_ = t1;
    c.call(0x3B72D0u, 0x3B73A4u, {I(a0)}); // iStartTimerCounter
    t2 = static_cast<int32_t>(c.v0());
    r2_ = t2;
    if (r1_ != 0)
    {
        c.call(0x3B63F0u, 0x3B73B4u, {}); // EIntr
    }
    result = r2_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/3B7510.c

// SetTimerHandler
template <class Env>
bool f3B7510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int64_t time{};
    uint32_t handler{};
    uint32_t arg{};
    int32_t state{};
    int32_t t1{};
    int32_t result_{};
    int32_t t2{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    time = static_cast<int64_t>(c.arg(1));
    handler = static_cast<uint32_t>(c.arg(2));
    arg = static_cast<uint32_t>(c.arg(3));
    c.call(0x3B63A0u, 0x3B7540u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    state = t1;
    c.call(0x3B7400u, 0x3B7558u, {I(id), I(time), I(handler), I(arg)}); // func_003B7400
    t2 = static_cast<int32_t>(c.v0());
    result_ = t2;
    if (state != 0)
    {
        c.call(0x3B63F0u, 0x3B7568u, {}); // EIntr
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b76b8.c

// _InitAlarm
template <class Env>
bool f3B76B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    c.put32(0x784040u, 0x783C40u);
    i = 63;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((0x783C40u + static_cast<uint32_t>(i) * 16u), (0x783C40u + static_cast<uint32_t>((add(i, 1))) * 16u));
        }
        i = sub(i, 1);
    }
    c.put32(0x784030u, 0x0u);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b7708.c

// AlarmHandler
template <class Env>
bool f3B7708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint64_t schedule{};
    uint64_t actual{};
    uint32_t a{};
    uint64_t r{};
    uint64_t t1{};
    uint64_t result{};
    id = static_cast<int32_t>(c.arg(0));
    schedule = static_cast<uint64_t>(c.arg(1));
    actual = static_cast<uint64_t>(c.arg(2));
    a = static_cast<uint32_t>(c.arg(3));
    c.callAt(c.u32((a + 0x8u)), 0x3B7734u, {I(static_cast<int32_t>((((a << 4) | static_cast<uint32_t>((id & 254))) | 1u))), I(schedule), I(actual), I(c.u32((a + 0xCu)))});
    t1 = static_cast<uint64_t>(c.v0());
    r = t1;
    if (r == UINT64_C(0x0))
    {
        c.put32(a, c.u32(0x784040u));
        c.put32(0x784040u, a);
        c.put32((a + 0x4u), 0);
        result = UINT64_C(0xFFFFFFFFFFFFFFFF);
        goto done;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/3B7768.c

// SetTimerAlarm
template <class Env>
bool f3B7768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t time{};
    uint32_t fn{};
    uint32_t common{};
    uint32_t p{};
    int32_t id{};
    int32_t intr{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t p_2{};
    int32_t t3{};
    uint32_t p_3{};
    uint32_t old{};
    time = static_cast<int64_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    common = static_cast<uint32_t>(c.arg(2));
    if (fn == 0x0u)
    {
        result = (-2147483626);
        goto done;
    }
    c.call(0x3B63A0u, 0x3B77B0u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    intr = t1;
    {
        p_2 = c.u32(0x784040u);
        if (p_2 != 0x0u)
        {
            c.put32(0x784040u, c.u32(p_2));
        }
        t2 = p_2;
        goto end1;
    }
end1:;
    p = t2;
    if (p == 0x0u)
    {
        if (intr != 0)
        {
            c.call(0x3B63F0u, 0x3B77DCu, {}); // EIntr
        }
        result = (-2147450875);
        goto done;
    }
    c.call(0x3B7270u, 0x3B77F0u, {}); // AllocTimerCounter
    t3 = static_cast<int32_t>(c.v0());
    id = t3;
    if (id < 0)
    {
        p_3 = p;
        {
            old = c.u32(0x784040u);
            c.put32(0x784040u, p_3);
            c.put32(p_3, old);
            c.put32((p_3 + 0x4u), 0);
        }
        if (intr != 0)
        {
            c.call(0x3B63F0u, 0x3B781Cu, {}); // EIntr
        }
        result = id;
        goto done;
    }
    c.put32((p + 0x8u), fn);
    c.put32((p + 0xCu), common);
    c.put32((p + 0x4u), id);
    c.call(0x3B7510u, 0x3B7844u, {I(id), I(time), I(0x3B7708u), I(p)}); // SetTimerHandler
    c.call(0x3B7380u, 0x3B784Cu, {I(id)}); // StartTimerCounter
    if (intr != 0)
    {
        c.call(0x3B63F0u, 0x3B785Cu, {}); // EIntr
    }
    result = static_cast<int32_t>((((p << 4) | static_cast<uint32_t>((id & 254))) | 1u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b7898.c

// iSetTimerAlarm
template <class Env>
bool f3B7898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t time{};
    uint32_t fn{};
    uint32_t common{};
    uint32_t p{};
    int32_t id{};
    int32_t result{};
    uint32_t t1{};
    uint32_t p_2{};
    int32_t t2{};
    uint32_t p_3{};
    uint32_t old{};
    time = static_cast<int32_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    common = static_cast<uint32_t>(c.arg(2));
    if (fn == 0x0u)
    {
        result = (-2147483626);
        goto done;
    }
    {
        p_2 = c.u32(0x784040u);
        if (p_2 != 0x0u)
        {
            c.put32(0x784040u, c.u32(p_2));
        }
        t1 = p_2;
        goto end1;
    }
end1:;
    p = t1;
    if (p == 0x0u)
    {
        result = (-2147450875);
        goto done;
    }
    c.call(0x3B7200u, 0x3B7908u, {}); // iAllocTimerCounter
    t2 = static_cast<int32_t>(c.v0());
    id = t2;
    if (id < 0)
    {
        p_3 = p;
        {
            old = c.u32(0x784040u);
            c.put32(0x784040u, p_3);
            c.put32(p_3, old);
            c.put32((p_3 + 0x4u), 0);
        }
        result = id;
        goto done;
    }
    c.put32((p + 0x8u), fn);
    c.put32((p + 0xCu), common);
    c.put32((p + 0x4u), id);
    c.call(0x3B7400u, 0x3B794Cu, {I(id), I(time), I(0x3B7708u), I(p)}); // func_003B7400
    c.call(0x3B72D0u, 0x3B7954u, {I(id)}); // iStartTimerCounter
    result = static_cast<int32_t>((((p << 4) | static_cast<uint32_t>((id & 254))) | 1u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036c220.c

// sceSifInitRebootNotify
template <class Env>
bool f3B7988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3FBEB8u, 0);
    c.put32(0x3FBEBCu, 0);
    c.tail(0x3A52F0u, {I(0x784048u), I(0), I(0x200u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// kputs
template <class Env>
bool f3B7AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(sp, a0);
    c.call(0x3B00D0u, 0x3B7AC0u, {I(16), I(sp)}); // Deci2Call
done:
    return c.leave();
}

// ---- src/cod/003b2028.c

// kCopy
template <class Env>
bool f3B7AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t n{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    n = (a2 >> 2);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(a0, c.s32(a1));
            a1 = a1 + 4u;
            a0 = a0 + 4u;
            i = i + 1u;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b68b8.c

// InitTLBFunctions
template <class Env>
bool f3B7B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    c.call(0x3B7B30u, 0x3B7B70u, {I(c.s32(0x3FC240u)), I(c.s32(0x3FC244u))}); // func_003B7B30
    c.call(0x3B7AD8u, 0x3B7B88u, {I(0x80075000u), I(static_cast<int32_t>(0x3FBEC0u)), I(816)}); // func_003B7AD8
    c.call(0x3AFF20u, 0x3B7B90u, {I(0)}); // FlushCache
    c.call(0x3AFF20u, 0x3B7B98u, {I(2)}); // FlushCache
    c.call(0x3B7B30u, 0x3B7BA4u, {I(c.s32(0x3FC248u)), I(c.s32(0x3FC24Cu))}); // func_003B7B30
    c.call(0x3B7B30u, 0x3B7BB0u, {I(c.s32(0x3FC250u)), I(c.s32(0x3FC254u))}); // func_003B7B30
    i = 3u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3B7B20u, 0x3B7BC0u, {I(c.s32((0x3FC240u + (i * 2u) * 4u)))}); // func_003B7B20
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            c.call(0x3B7B30u, 0x3B7BD0u, {I(c.s32((0x3FC240u + (i * 2u) * 4u))), I(r)}); // func_003B7B30
        }
        i = i + 1u;
    }
    c.call(0x3B7B20u, 0x3B7BE4u, {I(3)}); // func_003B7B20
    t2 = static_cast<int32_t>(c.v0());
    c.put32(0x3FC238u, t2);
done:
    return c.leave();
}

// ---- src/cod/003b7c18.c

// InitTLB
template <class Env>
bool f3B7C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    c.call(0x3B0100u, 0x3B7C28u, {}); // GetMemorySize
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0x2000000)
    {
        c.call(0x3B7C58u, 0x3B7C3Cu, {}); // InitTLB32MB
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x3B0110u, 0x3B7C4Cu, {}); // InitTLB
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b9998.c

// func_003B9998
template <class Env>
bool f3B9998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t a1{};
    int32_t a2{};
    uint32_t out{};
    uint32_t w{};
    uint32_t in{};
    int32_t dec{};
    int32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    out = (adxt + 0x18u);
    c.call(0x329EA8u, 0x3B99CCu, {I(adxt)}); // ADXT_Stop
    c.call(0x3B9AF8u, 0x3B99D4u, {I(adxt)}); // func_003B9AF8
    c.call(0x326220u, 0x3B99E0u, {I(adxt), I(1)}); // Obj3260_TrampVia0C_00337B30_D220
    c.call(0x326238u, 0x3B99ECu, {I(adxt), I(0)}); // Obj3260_TrampVia0C_00337B80_D238
    c.call(0x3B9E10u, 0x3B99F4u, {}); // AC3CNV_Init
    c.call(0x3B9D98u, 0x3B9A04u, {I(0x3B9D48u), I(0)}); // Obj0000_Set_D_003FC7AC_D_003FC7B0_3B9D98
    w = c.u32((c.u32((adxt + 0x4u)) + 0x4u));
    in = c.u32((adxt + 0x10u));
    c.call(0x325C60u, 0x3B9A14u, {}); // Forward33B658_325C60
    c.call(0x3B9EB0u, 0x3B9A20u, {I(a1), I(a2)}); // AC3CNV_Create
    t1 = static_cast<int32_t>(c.v0());
    dec = t1;
    if (dec == 0)
    {
        c.tail(0x33F1A8u, {I(0x460818u), I(0x460840u)}); // func_0033F1A8
        goto done;
    }
    c.call(0x3BA8C0u, 0x3B9A70u, {I(static_cast<uint32_t>(dec)), I(in), I(c.u32(out))}); // CriServer_setCallback
    c.call(0x3BA900u, 0x3B9A7Cu, {I(static_cast<uint32_t>(dec)), I(20)}); // CriServer_setFreq
    c.put32((w + 0xC0u), dec);
    c.put32(0x3D141Cu, 0x3B9B20u);
    c.put32(0x3E9D20u, 0x3B9BF0u);
    c.put32(0x3D1420u, 0x3B9BB8u);
    c.put32(0x3E9D18u, 0x3B9CE8u);
    c.put32(0x3E9D1Cu, 0x3B9D30u);
    c.tail(0x325C78u, {}); // Forward33B670_325C78
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_003B9AF8
template <class Env>
bool f3B9AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.u32(0x3D141Cu) != 0)
    {
        c.callAt(c.u32(0x3D141Cu), 0x3B9B14u, {});
    }
done:
    return c.leave();
}

// ---- src/cod/003b9b20.c

// AC3LINK_DetachAc3
template <class Env>
bool f3B9B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t st{};
    int32_t dec{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x329EA8u, 0x3B9B3Cu, {I(obj)}); // ADXT_Stop
    st = c.u32((c.u32((obj + 0x4u)) + 0x4u));
    dec = c.s32((st + 0xC0u));
    if (dec == 0)
    {
        goto done;
    }
    c.call(0x325C60u, 0x3B9B58u, {}); // Forward33B658_325C60
    c.call(0x3BA058u, 0x3B9B60u, {I(dec)}); // AC3CNV_Stop
    c.call(0x3B9FD0u, 0x3B9B68u, {I(dec)}); // AC3CNV_Destroy
    c.put32((st + 0xC0u), 0);
    c.call(0x325C78u, 0x3B9B70u, {}); // Forward33B670_325C78
    c.call(0x326220u, 0x3B9B7Cu, {I(obj), I(0)}); // Obj3260_TrampVia0C_00337B30_D220
    c.call(0x326250u, 0x3B9B84u, {I(obj)}); // Obj3260_TrampVia0C_00337BC8_D250
    c.tail(0x3B9E60u, {}); // AC3CNV_Finish
done:
    return c.leave();
}

// ---- src/cod/00327830.c

// AC3LINK_StopAc3
template <class Env>
bool f3B9BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t ac3{};
    adxt = static_cast<uint32_t>(c.arg(0));
    ac3 = c.s32((c.u32((c.u32((adxt + 0x4u)) + 0x4u)) + 0xC0u));
    if (ac3 != 0)
    {
        c.tail(0x3BA058u, {I(ac3)}); // AC3CNV_Stop
    }
done:
    return c.leave();
}

// ---- src/cod/003b9bf0.c

// AC3LINK_ExecOneAc3
template <class Env>
bool f3B9BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t dec{};
    int32_t t1{};
    int32_t t2{};
    adxb = static_cast<uint32_t>(c.arg(0));
    dec = c.s32((adxb + 0xC0u));
    c.call(0x3BA800u, 0x3B9C10u, {I(dec)}); // func_003BA800
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put32((adxb + 0x88u), 0);
        c.call(0x3BA058u, 0x3B9C20u, {I(dec)}); // AC3CNV_Stop
    }
    if (c.s32((adxb + 0x4u)) == 1)
    {
        c.put32((adxb + 0x88u), 0);
        c.call(0x3BA000u, 0x3B9C3Cu, {I(dec)}); // AC3CNV_Start
        c.put32((adxb + 0x4u), 2);
    }
    else
    {
        if (c.s32((adxb + 0x4u)) == 2)
        {
            c.call(0x3BA0C8u, 0x3B9C58u, {I(dec)}); // AC3CNV_ExecHndl
            c.call(0x3BA830u, 0x3B9C68u, {I(dec), I(sp), I((sp + 0x4u))}); // AC3CNV_GetNumByteCnv
            c.put32((adxb + 0x94u), c.s32(sp));
            c.put32((adxb + 0x90u), (sub((quotient(c.s32((sp + 0x4u)), 4)), c.s32((adxb + 0x88u)))));
            c.put32((adxb + 0x88u), add(c.s32((adxb + 0x88u)), c.s32((adxb + 0x90u))));
            c.call(0x3BA800u, 0x3B9CA0u, {I(dec)}); // func_003BA800
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 3)
            {
                c.call(0x3BA058u, 0x3B9CB4u, {I(dec)}); // AC3CNV_Stop
                c.put32((adxb + 0x4u), 0);
                c.put32((adxb + 0x18u), (quotient(c.s32((sp + 0x4u)), 4)));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003b9ce8.c

// AC3LINK_SetInSj
template <class Env>
bool f3B9CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ac3{};
    int32_t sj{};
    uint32_t self{};
    ac3 = static_cast<int32_t>(c.arg(0));
    sj = static_cast<int32_t>(c.arg(1));
    self = static_cast<uint32_t>(ac3);
    c.call(0x3BA878u, 0x3B9D0Cu, {I(self), I(0x0u), I(sp)}); // CriServer_getCallback
    c.call(0x3BA8C0u, 0x3B9D1Cu, {I(self), I(static_cast<uint32_t>(sj)), I(c.u32(sp))}); // CriServer_setCallback
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_003B9D30
template <class Env>
bool f3B9D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ac3{};
    ac3 = static_cast<int32_t>(c.arg(0));
    c.tail(0x3BA088u, {I(static_cast<uint32_t>(ac3))}); // AC3CNV_TermSupply
done:
    return c.leave();
}

// func_003B9D48
template <class Env>
bool f3B9D48(Env &env, R5900Context *ctx)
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

// ---- src/cod/003b9d60.c

// func_003B9D60
template <class Env>
bool f3B9D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_PostInc_D_003FC50C_3B9D68
template <class Env>
bool f3B9D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    t1 = add(c.s32(0x3FC50Cu), 1);
    c.put32(0x3FC50Cu, t1);
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_PreDec_D_003FC50C_3B9D80
template <class Env>
bool f3B9D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    t1 = sub(c.s32(0x3FC50Cu), 1);
    c.put32(0x3FC50Cu, t1);
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Set_D_003FC7AC_D_003FC7B0_3B9D98
template <class Env>
bool f3B9D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(0x3FC7ACu, a0);
    c.put32(0x3FC7B0u, a1);
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_003B9DB0
template <class Env>
bool f3B9DB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// func_003B9DC8
template <class Env>
bool f3B9DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/002b6310.c

// func_003B9DE0
template <class Env>
bool f3B9DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t msg{};
    uint32_t f{};
    msg = static_cast<uint32_t>(c.arg(0));
    f = c.u32(0x3FC7ACu);
    if (f != 0)
    {
        c.callAt(f, 0x3B9E04u, {I(c.s32(0x3FC7B0u)), I(msg)});
    }
done:
    return c.leave();
}

// ---- src/cod/003534b0.c

// AC3CNV_Finish
template <class Env>
bool f3B9E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3FC7A8u) == 1)
    {
        c.call(0x3A52F0u, 0x3B9E94u, {I(0x3FC7B8u), I(0), I(60)}); // func_003A52F0
    }
    c.put32(0x3FC7A8u, (sub(c.s32(0x3FC7A8u), 1)));
done:
    return c.leave();
}

// ---- src/cod/003b9eb0.c

// AC3CNV_Create
template <class Env>
bool f3B9EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    int32_t size{};
    uint32_t w{};
    uint32_t result{};
    uint32_t t1{};
    buf = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    if (buf == 0x0u)
    {
        c.call(0x3B9DE0u, 0x3B9EF4u, {I(0x460888u)}); // func_003B9DE0
        result = 0x0u;
        goto done;
    }
    if (size < 0x1800)
    {
        c.call(0x3B9DE0u, 0x3B9EF4u, {I(0x4608B0u)}); // func_003B9DE0
        result = 0x0u;
        goto done;
    }
    c.call(0x3B9F60u, 0x3B9F08u, {}); // ac3cnv_alloc_hndl
    t1 = static_cast<uint32_t>(c.v0());
    w = t1;
    if (w != 0x0u)
    {
        c.call(0x3A52F0u, 0x3B9F24u, {I(w), I(0), I(0x3Cu)}); // func_003A52F0
        c.call(0x3B9FB8u, 0x3B9F2Cu, {I(w)}); // ac3cnv_reset
        c.put32((w + 0x8u), buf);
        c.put32((w + 0xCu), size);
        c.put32((w + 0x18u), 2);
        c.put32(w, 1);
    }
    result = w;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b9f60.c

// ac3cnv_alloc_hndl
template <class Env>
bool f3B9F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = (0x3FC7B8u + static_cast<uint32_t>(i) * 60u);
            if (c.s32(p) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
    }
    result = (i != 1 ? p : 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003b9fb8.c

// ac3cnv_reset
template <class Env>
bool f3B9FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x1Cu), 0);
    c.put32((a0 + 0x20u), 0);
    c.put32((a0 + 0x24u), 0);
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// AC3CNV_Destroy
template <class Env>
bool f3B9FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3BA058u, 0x3B9FE4u, {}); // AC3CNV_Stop
    c.tail(0x3A52F0u, {I(static_cast<uint32_t>(a0)), I(0), I(0x3Cu)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/003ba000.c

// AC3CNV_Start
template <class Env>
bool f3BA000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    if (obj == 0x0u)
    {
        c.tail(0x3B9DE0u, {I(0x4608D8u)}); // func_003B9DE0
        goto done;
    }
    c.call(0x3BA058u, 0x3BA038u, {}); // AC3CNV_Stop
    c.call(0x3B9FB8u, 0x3BA040u, {I(obj)}); // ac3cnv_reset
    c.put32((obj + 0x4u), 1);
done:
    return c.leave();
}

// ---- src/cod/0033b790.c

// AC3CNV_Stop
template <class Env>
bool f3BA058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (a0 == 0)
    {
        c.tail(0x3B9DE0u, {I(0x460900u)}); // func_003B9DE0
        goto done;
    }
    c.put32((static_cast<uint32_t>(a0) + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/003ba088.c

// AC3CNV_TermSupply
template <class Env>
bool f3BA088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (self == 0x0u)
    {
        c.tail(0x3B9DE0u, {I(0x460928u)}); // func_003B9DE0
        goto done;
    }
    c.put32((self + 0x24u), 1);
done:
    return c.leave();
}

// ---- src/cod/0036da80.c

// AC3CNV_ExecHndl
template <class Env>
bool f3BA0C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    o = static_cast<uint32_t>(c.arg(0));
    if (o == 0x0u)
    {
        c.tail(0x3B9DE0u, {I(0x460950u)}); // func_003B9DE0
        goto done;
    }
    c.call(0x3B9DB0u, 0x3BA108u, {}); // func_003B9DB0
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((o + 0x18u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3BA148u, 0x3BA120u, {I(o)}); // SjFeedCtl_step
        }
        i = add(i, 1);
    }
    c.tail(0x3B9DC8u, {}); // func_003B9DC8
done:
    return c.leave();
}

// ---- src/cod/003451d8.c

// func_003BA4F8
template <class Env>
bool f3BA4F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t feed{};
    uint32_t hdr{};
    uint32_t b{};
    int32_t result{};
    feed = static_cast<uint32_t>(c.arg(0));
    hdr = static_cast<uint32_t>(c.arg(1));
    hdr = hdr + static_cast<uint32_t>(static_cast<int32_t>(c.s32((feed + 0x28u)) == 1));
    b = static_cast<uint32_t>(c.u8(hdr));
    if ((b >> 3) >= 9u)
    {
        c.call(0x3B9DE0u, 0x3BA534u, {I(0x460A00u)}); // func_003B9DE0
        result = (-1);
        goto done;
    }
    c.put32((feed + 0x38u), static_cast<int32_t>((b & 7u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fb7d8.c

// ac3cnv_create_iec_header
template <class Env>
bool f3BA550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t t{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x8u));
    c.put8(p, 114);
    c.put8((p + 0x1u), (-8));
    c.put8((p + 0x2u), 31);
    c.put8((p + 0x3u), 78);
    c.put8((p + 0x4u), 1);
    c.put8((p + 0x5u), static_cast<int8_t>(c.u8((a0 + 0x38u))));
    t = static_cast<uint32_t>((mul(c.s32((a0 + 0x34u)), 8)));
    t = (t & 0xFFFFu);
    c.put8((p + 0x6u), static_cast<int8_t>(t));
    c.put8((p + 0x7u), static_cast<int8_t>((t >> 8)));
done:
    return c.leave();
}

// ---- src/cod/00366918.c

// ac3cnv_switch_endian
template <class Env>
bool f3BA6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t len{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t a{};
    uint8_t b{};
    p = static_cast<uint32_t>(c.arg(0));
    len = static_cast<uint32_t>(c.arg(1));
    i = 8u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < len)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            a = c.u8((p + i));
            b = c.u8((p + (i + 1u)));
            c.put8((p + (i + 1u)), a);
            c.put8((p + i), b);
        }
        i = i + 2u;
    }
done:
    return c.leave();
}

// ---- src/cod/0014e598.c

// func_003BA800
template <class Env>
bool f3BA800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        result = c.s32((a0 + 0x4u));
        goto done;
    }
    c.call(0x3B9DE0u, 0x3BA818u, {I(0x460AA8u)}); // func_003B9DE0
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003ba830.c

// AC3CNV_GetNumByteCnv
template <class Env>
bool f3BA830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out_a{};
    uint32_t out_b{};
    self = static_cast<uint32_t>(c.arg(0));
    out_a = static_cast<uint32_t>(c.arg(1));
    out_b = static_cast<uint32_t>(c.arg(2));
    if (self == 0x0u)
    {
        c.tail(0x3B9DE0u, {I(0x460AD0u)}); // func_003B9DE0
        goto done;
    }
    if (out_a != 0x0u)
    {
        c.put32(out_a, c.s32((self + 0x1Cu)));
    }
    if (out_b != 0x0u)
    {
        c.put32(out_b, c.s32((self + 0x20u)));
    }
done:
    return c.leave();
}

// CriServer_getCallback
template <class Env>
bool f3BA878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t callback{};
    uint32_t context{};
    self = static_cast<uint32_t>(c.arg(0));
    callback = static_cast<uint32_t>(c.arg(1));
    context = static_cast<uint32_t>(c.arg(2));
    if (self == 0x0u)
    {
        c.tail(0x3B9DE0u, {I(0x460AF8u)}); // func_003B9DE0
        goto done;
    }
    if (callback != 0x0u)
    {
        c.put32(callback, c.u32((self + 0x10u)));
    }
    if (context != 0x0u)
    {
        c.put32(context, c.u32((self + 0x14u)));
    }
done:
    return c.leave();
}

// ---- src/cod/003ba8c0.c

// CriServer_setCallback
template <class Env>
bool f3BA8C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t callback{};
    uint32_t context{};
    self = static_cast<uint32_t>(c.arg(0));
    callback = static_cast<uint32_t>(c.arg(1));
    context = static_cast<uint32_t>(c.arg(2));
    if ((((self == 0x0u) || (callback == 0x0u)) || (context == 0x0u)))
    {
        c.tail(0x3B9DE0u, {I(0x460B20u)}); // func_003B9DE0
        goto done;
    }
    c.put32((self + 0x10u), callback);
    c.put32((self + 0x14u), context);
done:
    return c.leave();
}

// ---- src/cod/003ba900.c

// CriServer_setFreq
template <class Env>
bool f3BA900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t freq{};
    self = static_cast<uint32_t>(c.arg(0));
    freq = static_cast<int32_t>(c.arg(1));
    if (self == 0x0u)
    {
        c.tail(0x3B9DE0u, {I(0x460B48u)}); // func_003B9DE0
        goto done;
    }
    if (freq <= 0)
    {
        c.tail(0x3B9DE0u, {I(0x460B70u)}); // func_003B9DE0
        goto done;
    }
    c.put32((self + 0x18u), (add((quotient(0x23280, (mul(freq, 1536)))), 1)));
done:
    return c.leave();
}

// ---- src/cod/003ba978.c

// setD3_CHCR_3BA978
template <class Env>
bool f3BA978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3B63A0u, 0x3BA98Cu, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32(0x1000F590u, (c.u32(0x1000F520u) | 0x10000u));
    c.put32(0x1000B000u, static_cast<uint32_t>(a0));
    c.put32(0x1000F590u, (c.u32(0x1000F520u) & 0xFFFEFFFFu));
    if (r != 0)
    {
        c.tail(0x3B63F0u, {}); // EIntr
    }
done:
    return c.leave();
}

// ---- src/cod/0039aa48.c

// setD4_CHCR
template <class Env>
bool f3BA9F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3B63A0u, 0x3BAA04u, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32(0x1000F590u, (c.u32(0x1000F520u) | 0x10000u));
    c.put32(0x1000B400u, static_cast<uint32_t>(a0));
    c.put32(0x1000F590u, (c.u32(0x1000F520u) & 0xFFFEFFFFu));
    if (r != 0)
    {
        c.tail(0x3B63F0u, {}); // EIntr
    }
done:
    return c.leave();
}

// setD4_CHCR
template <class Env>
bool f3BAD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3B63A0u, 0x3BAD1Cu, {}); // DIntr
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32(0x1000F590u, (c.u32(0x1000F520u) | 0x10000u));
    c.put32(0x1000B400u, static_cast<uint32_t>(a0));
    c.put32(0x1000F590u, (c.u32(0x1000F520u) & 0xFFFEFFFFu));
    if (r != 0)
    {
        c.tail(0x3B63F0u, {}); // EIntr
    }
done:
    return c.leave();
}

// ---- src/cod/00100248.c

// func_003BAFB8
template <class Env>
bool f3BAFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3224D0u, {I(0x3FC9B4u), I(0x7854B0u)}); // __register_frame_info_table
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// Get_460D70_3BAFF8
template <class Env>
bool f3BAFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    if (c.s32(0x460D70u) == 0)
    {
        c.call(0x31EEC8u, 0x3BB024u, {I(0x460D70u), I(0x45A5F8u)}); // func_0031EEC8
    }
    result = static_cast<int32_t>(0x460D70u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003bbec0.c

// func_003BBEC0
template <class Env>
bool f3BBEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t xpos{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t c1{};
    uint32_t c2{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(sp, static_cast<int8_t>(c.arg(1)));
    pos = static_cast<uint32_t>(c.arg(2));
    if (1u > c.u32((c.u32(self) - 0x10u)))
    {
        result = 0xFFFFFFFFu;
        goto done;
    }
    xpos = (c.u32((c.u32(self) - 0x10u)) - 1u);
    if (xpos > pos)
    {
        xpos = pos;
    }
    xpos = xpos + 1u;
    once0 = 0u;
    for (;;)
    {
        t1 = xpos;
        xpos = t1 - 1u;
        if (!(t1 > 0u)) break;
        c.loop();
        {
            c1 = (c.u32(self) + xpos);
            c2 = sp;
            {
                t2 = static_cast<int32_t>(static_cast<int32_t>(c.s8(c1)) == static_cast<int32_t>(c.s8(c2)));
                goto end1;
            }
        end1:;
            if (t2 != 0)
            {
                result = xpos;
                goto done;
            }
        }
    }
    result = 0xFFFFFFFFu;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode3B[104] = {
    {"write", 0x3B0268u, &callEntry<&f3B0268<kamite::native::RealEnv>>, &g_held<&f3B0268<kamite::native::RealEnv>>},
    {"read", 0x3B02E8u, &callEntry<&f3B02E8<kamite::native::RealEnv>>, &g_held<&f3B02E8<kamite::native::RealEnv>>},
    {"open", 0x3B0360u, &callEntry<&f3B0360<kamite::native::RealEnv>>, &g_held<&f3B0360<kamite::native::RealEnv>>},
    {"func_003B0388", 0x3B0388u, &leafEntry<&f3B0388<kamite::native::RealEnv>>, &g_held<&f3B0388<kamite::native::RealEnv>>},
    {"func_003B0390", 0x3B0390u, &leafEntry<&f3B0390<kamite::native::RealEnv>>, &g_held<&f3B0390<kamite::native::RealEnv>>},
    {"func_003B0448", 0x3B0448u, &leafEntry<&f3B0448<kamite::native::RealEnv>>, &g_held<&f3B0448<kamite::native::RealEnv>>},
    {"func_003B0450", 0x3B0450u, &leafEntry<&f3B0450<kamite::native::RealEnv>>, &g_held<&f3B0450<kamite::native::RealEnv>>},
    {"InitThread", 0x3B0950u, &callEntry<&f3B0950<kamite::native::RealEnv>>, &g_held<&f3B0950<kamite::native::RealEnv>>},
    {"snprintf_char", 0x3B1DE8u, &leafEntry<&f3B1DE8<kamite::native::RealEnv>>, &g_held<&f3B1DE8<kamite::native::RealEnv>>},
    {"func_003B1E40", 0x3B1E40u, &callEntry<&f3B1E40<kamite::native::RealEnv>>, &g_held<&f3B1E40<kamite::native::RealEnv>>},
    {"func_003B1E68", 0x3B1E68u, &callEntry<&f3B1E68<kamite::native::RealEnv>>, &g_held<&f3B1E68<kamite::native::RealEnv>>},
    {"func_003B2028", 0x3B2028u, &leafEntry<&f3B2028<kamite::native::RealEnv>>, &g_held<&f3B2028<kamite::native::RealEnv>>},
    {"func_003B2048", 0x3B2048u, &leafEntry<&f3B2048<kamite::native::RealEnv>>, &g_held<&f3B2048<kamite::native::RealEnv>>},
    {"_sceSifSendCmd", 0x3B2550u, &callEntry<&f3B2550<kamite::native::RealEnv>>, &g_held<&f3B2550<kamite::native::RealEnv>>},
    {"isceSifSendCmd", 0x3B26C8u, &callEntry<&f3B26C8<kamite::native::RealEnv>>, &g_held<&f3B26C8<kamite::native::RealEnv>>},
    {"_sceRpcGetPacket", 0x3B2AC8u, &callEntry<&f3B2AC8<kamite::native::RealEnv>>, &g_held<&f3B2AC8<kamite::native::RealEnv>>},
    {"func_003B2B70", 0x3B2B70u, &leafEntry<&f3B2B70<kamite::native::RealEnv>>, &g_held<&f3B2B70<kamite::native::RealEnv>>},
    {"_sceRpcGetFPacket", 0x3B2B90u, &leafEntry<&f3B2B90<kamite::native::RealEnv>>, &g_held<&f3B2B90<kamite::native::RealEnv>>},
    {"_sceRpcGetFPacket2", 0x3B2BC0u, &callEntry<&f3B2BC0<kamite::native::RealEnv>>, &g_held<&f3B2BC0<kamite::native::RealEnv>>},
    {"_alarm_rdata", 0x3B2CD0u, &callEntry<&f3B2CD0<kamite::native::RealEnv>>, &g_held<&f3B2CD0<kamite::native::RealEnv>>},
    {"_request_rdata", 0x3B2D10u, &callEntry<&f3B2D10<kamite::native::RealEnv>>, &g_held<&f3B2D10<kamite::native::RealEnv>>},
    {"_search_svdata", 0x3B2DE8u, &loopEntry<&f3B2DE8<kamite::native::RealEnv>>, &g_held<&f3B2DE8<kamite::native::RealEnv>>},
    {"_alarm_bind", 0x3B2E38u, &callEntry<&f3B2E38<kamite::native::RealEnv>>, &g_held<&f3B2E38<kamite::native::RealEnv>>},
    {"_request_bind", 0x3B2E78u, &callEntry<&f3B2E78<kamite::native::RealEnv>>, &g_held<&f3B2E78<kamite::native::RealEnv>>},
    {"_request_call", 0x3B3098u, &leafEntry<&f3B3098<kamite::native::RealEnv>>, &g_held<&f3B3098<kamite::native::RealEnv>>},
    {"_sceFsIobSemaMK", 0x3B3858u, &callEntry<&f3B3858<kamite::native::RealEnv>>, &g_held<&f3B3858<kamite::native::RealEnv>>},
    {"new_iob", 0x3B38D0u, &callEntry<&f3B38D0<kamite::native::RealEnv>>, &g_held<&f3B38D0<kamite::native::RealEnv>>},
    {"get_iob", 0x3B3A48u, &callEntry<&f3B3A48<kamite::native::RealEnv>>, &g_held<&f3B3A48<kamite::native::RealEnv>>},
    {"_sceFsSemInit", 0x3B3E70u, &callEntry<&f3B3E70<kamite::native::RealEnv>>, &g_held<&f3B3E70<kamite::native::RealEnv>>},
    {"_sceFsWaitS", 0x3B3EC8u, &callEntry<&f3B3EC8<kamite::native::RealEnv>>, &g_held<&f3B3EC8<kamite::native::RealEnv>>},
    {"SignalSema_3B3EF8", 0x3B3EF8u, &leafEntry<&f3B3EF8<kamite::native::RealEnv>>, &g_held<&f3B3EF8<kamite::native::RealEnv>>},
    {"func_003B4158", 0x3B4158u, &callEntry<&f3B4158<kamite::native::RealEnv>>, &g_held<&f3B4158<kamite::native::RealEnv>>},
    {"sceDopen", 0x3B52F0u, &callEntry<&f3B52F0<kamite::native::RealEnv>>, &g_held<&f3B52F0<kamite::native::RealEnv>>},
    {"sceDread", 0x3B5520u, &callEntry<&f3B5520<kamite::native::RealEnv>>, &g_held<&f3B5520<kamite::native::RealEnv>>},
    {"_lf_bind", 0x3B5A80u, &callEntry<&f3B5A80<kamite::native::RealEnv>>, &g_held<&f3B5A80<kamite::native::RealEnv>>},
    {"func_003B5B80", 0x3B5B80u, &callEntry<&f3B5B80<kamite::native::RealEnv>>, &g_held<&f3B5B80<kamite::native::RealEnv>>},
    {"_sceSifLoadModuleBuffer", 0x3B5C48u, &callEntry<&f3B5C48<kamite::native::RealEnv>>, &g_held<&f3B5C48<kamite::native::RealEnv>>},
    {"_sceSifLoadModule", 0x3B5E78u, &callEntry<&f3B5E78<kamite::native::RealEnv>>, &g_held<&f3B5E78<kamite::native::RealEnv>>},
    {"supplement_crt0", 0x3B6408u, &callEntry<&f3B6408<kamite::native::RealEnv>>, &g_held<&f3B6408<kamite::native::RealEnv>>},
    {"kCopy", 0x3B6470u, &loopEntry<&f3B6470<kamite::native::RealEnv>>, &g_held<&f3B6470<kamite::native::RealEnv>>},
    {"_InitSys", 0x3B6610u, &callEntry<&f3B6610<kamite::native::RealEnv>>, &g_held<&f3B6610<kamite::native::RealEnv>>},
    {"kCopy", 0x3B6688u, &loopEntry<&f3B6688<kamite::native::RealEnv>>, &g_held<&f3B6688<kamite::native::RealEnv>>},
    {"PatchIsNeeded", 0x3B66D0u, &callEntry<&f3B66D0<kamite::native::RealEnv>>, &g_held<&f3B66D0<kamite::native::RealEnv>>},
    {"InitExecPS2", 0x3B6738u, &callEntry<&f3B6738<kamite::native::RealEnv>>, &g_held<&f3B6738<kamite::native::RealEnv>>},
    {"kCopy", 0x3B67E8u, &loopEntry<&f3B67E8<kamite::native::RealEnv>>, &g_held<&f3B67E8<kamite::native::RealEnv>>},
    {"func_003B6818", 0x3B6818u, &leafEntry<&f3B6818<kamite::native::RealEnv>>, &g_held<&f3B6818<kamite::native::RealEnv>>},
    {"Exit", 0x3B6820u, &callEntry<&f3B6820<kamite::native::RealEnv>>, &g_held<&f3B6820<kamite::native::RealEnv>>},
    {"kCopy", 0x3B6870u, &loopEntry<&f3B6870<kamite::native::RealEnv>>, &g_held<&f3B6870<kamite::native::RealEnv>>},
    {"SetT2_B0001000_3B6A00", 0x3B6A00u, &leafEntry<&f3B6A00<kamite::native::RealEnv>>, &g_held<&f3B6A00<kamite::native::RealEnv>>},
    {"SetT2_B0001010_3B6A10", 0x3B6A10u, &leafEntry<&f3B6A10<kamite::native::RealEnv>>, &g_held<&f3B6A10<kamite::native::RealEnv>>},
    {"SetT2_B0001020_3B6A20", 0x3B6A20u, &leafEntry<&f3B6A20<kamite::native::RealEnv>>, &g_held<&f3B6A20<kamite::native::RealEnv>>},
    {"InsertAlarm", 0x3B6DB8u, &loopEntry<&f3B6DB8<kamite::native::RealEnv>>, &g_held<&f3B6DB8<kamite::native::RealEnv>>},
    {"UnlinkAlarm", 0x3B6E40u, &leafEntry<&f3B6E40<kamite::native::RealEnv>>, &g_held<&f3B6E40<kamite::native::RealEnv>>},
    {"iAllocTimerCounter", 0x3B7200u, &leafEntry<&f3B7200<kamite::native::RealEnv>>, &g_held<&f3B7200<kamite::native::RealEnv>>},
    {"AllocTimerCounter", 0x3B7270u, &callEntry<&f3B7270<kamite::native::RealEnv>>, &g_held<&f3B7270<kamite::native::RealEnv>>},
    {"StartTimerCounter", 0x3B7380u, &callEntry<&f3B7380<kamite::native::RealEnv>>, &g_held<&f3B7380<kamite::native::RealEnv>>},
    {"SetTimerHandler", 0x3B7510u, &callEntry<&f3B7510<kamite::native::RealEnv>>, &g_held<&f3B7510<kamite::native::RealEnv>>},
    {"_InitAlarm", 0x3B76B8u, &loopEntry<&f3B76B8<kamite::native::RealEnv>>, &g_held<&f3B76B8<kamite::native::RealEnv>>},
    {"AlarmHandler", 0x3B7708u, &callEntry<&f3B7708<kamite::native::RealEnv>>, &g_held<&f3B7708<kamite::native::RealEnv>>},
    {"SetTimerAlarm", 0x3B7768u, &callEntry<&f3B7768<kamite::native::RealEnv>>, &g_held<&f3B7768<kamite::native::RealEnv>>},
    {"iSetTimerAlarm", 0x3B7898u, &callEntry<&f3B7898<kamite::native::RealEnv>>, &g_held<&f3B7898<kamite::native::RealEnv>>},
    {"sceSifInitRebootNotify", 0x3B7988u, &leafEntry<&f3B7988<kamite::native::RealEnv>>, &g_held<&f3B7988<kamite::native::RealEnv>>},
    {"kputs", 0x3B7AA8u, &callEntry<&f3B7AA8<kamite::native::RealEnv>>, &g_held<&f3B7AA8<kamite::native::RealEnv>>},
    {"kCopy", 0x3B7AE8u, &loopEntry<&f3B7AE8<kamite::native::RealEnv>>, &g_held<&f3B7AE8<kamite::native::RealEnv>>},
    {"InitTLBFunctions", 0x3B7B40u, &callEntry<&f3B7B40<kamite::native::RealEnv>>, &g_held<&f3B7B40<kamite::native::RealEnv>>},
    {"InitTLB", 0x3B7C18u, &callEntry<&f3B7C18<kamite::native::RealEnv>>, &g_held<&f3B7C18<kamite::native::RealEnv>>},
    {"func_003B9998", 0x3B9998u, &callEntry<&f3B9998<kamite::native::RealEnv>>, &g_held<&f3B9998<kamite::native::RealEnv>>},
    {"func_003B9AF8", 0x3B9AF8u, &callEntry<&f3B9AF8<kamite::native::RealEnv>>, &g_held<&f3B9AF8<kamite::native::RealEnv>>},
    {"AC3LINK_DetachAc3", 0x3B9B20u, &callEntry<&f3B9B20<kamite::native::RealEnv>>, &g_held<&f3B9B20<kamite::native::RealEnv>>},
    {"AC3LINK_StopAc3", 0x3B9BB8u, &leafEntry<&f3B9BB8<kamite::native::RealEnv>>, &g_held<&f3B9BB8<kamite::native::RealEnv>>},
    {"AC3LINK_ExecOneAc3", 0x3B9BF0u, &callEntry<&f3B9BF0<kamite::native::RealEnv>>, &g_held<&f3B9BF0<kamite::native::RealEnv>>},
    {"AC3LINK_SetInSj", 0x3B9CE8u, &callEntry<&f3B9CE8<kamite::native::RealEnv>>, &g_held<&f3B9CE8<kamite::native::RealEnv>>},
    {"func_003B9D30", 0x3B9D30u, &leafEntry<&f3B9D30<kamite::native::RealEnv>>, &g_held<&f3B9D30<kamite::native::RealEnv>>},
    {"func_003B9D48", 0x3B9D48u, &leafEntry<&f3B9D48<kamite::native::RealEnv>>, &g_held<&f3B9D48<kamite::native::RealEnv>>},
    {"func_003B9D60", 0x3B9D60u, &leafEntry<&f3B9D60<kamite::native::RealEnv>>, &g_held<&f3B9D60<kamite::native::RealEnv>>},
    {"Obj0000_PostInc_D_003FC50C_3B9D68", 0x3B9D68u, &leafEntry<&f3B9D68<kamite::native::RealEnv>>, &g_held<&f3B9D68<kamite::native::RealEnv>>},
    {"Obj0000_PreDec_D_003FC50C_3B9D80", 0x3B9D80u, &leafEntry<&f3B9D80<kamite::native::RealEnv>>, &g_held<&f3B9D80<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003FC7AC_D_003FC7B0_3B9D98", 0x3B9D98u, &leafEntry<&f3B9D98<kamite::native::RealEnv>>, &g_held<&f3B9D98<kamite::native::RealEnv>>},
    {"func_003B9DB0", 0x3B9DB0u, &leafEntry<&f3B9DB0<kamite::native::RealEnv>>, &g_held<&f3B9DB0<kamite::native::RealEnv>>},
    {"func_003B9DC8", 0x3B9DC8u, &leafEntry<&f3B9DC8<kamite::native::RealEnv>>, &g_held<&f3B9DC8<kamite::native::RealEnv>>},
    {"func_003B9DE0", 0x3B9DE0u, &callEntry<&f3B9DE0<kamite::native::RealEnv>>, &g_held<&f3B9DE0<kamite::native::RealEnv>>},
    {"AC3CNV_Finish", 0x3B9E60u, &callEntry<&f3B9E60<kamite::native::RealEnv>>, &g_held<&f3B9E60<kamite::native::RealEnv>>},
    {"AC3CNV_Create", 0x3B9EB0u, &callEntry<&f3B9EB0<kamite::native::RealEnv>>, &g_held<&f3B9EB0<kamite::native::RealEnv>>},
    {"ac3cnv_alloc_hndl", 0x3B9F60u, &loopEntry<&f3B9F60<kamite::native::RealEnv>>, &g_held<&f3B9F60<kamite::native::RealEnv>>},
    {"ac3cnv_reset", 0x3B9FB8u, &leafEntry<&f3B9FB8<kamite::native::RealEnv>>, &g_held<&f3B9FB8<kamite::native::RealEnv>>},
    {"AC3CNV_Destroy", 0x3B9FD0u, &callEntry<&f3B9FD0<kamite::native::RealEnv>>, &g_held<&f3B9FD0<kamite::native::RealEnv>>},
    {"AC3CNV_Start", 0x3BA000u, &callEntry<&f3BA000<kamite::native::RealEnv>>, &g_held<&f3BA000<kamite::native::RealEnv>>},
    {"AC3CNV_Stop", 0x3BA058u, &leafEntry<&f3BA058<kamite::native::RealEnv>>, &g_held<&f3BA058<kamite::native::RealEnv>>},
    {"AC3CNV_TermSupply", 0x3BA088u, &leafEntry<&f3BA088<kamite::native::RealEnv>>, &g_held<&f3BA088<kamite::native::RealEnv>>},
    {"AC3CNV_ExecHndl", 0x3BA0C8u, &callEntry<&f3BA0C8<kamite::native::RealEnv>>, &g_held<&f3BA0C8<kamite::native::RealEnv>>},
    {"func_003BA4F8", 0x3BA4F8u, &callEntry<&f3BA4F8<kamite::native::RealEnv>>, &g_held<&f3BA4F8<kamite::native::RealEnv>>},
    {"ac3cnv_create_iec_header", 0x3BA550u, &leafEntry<&f3BA550<kamite::native::RealEnv>>, &g_held<&f3BA550<kamite::native::RealEnv>>},
    {"ac3cnv_switch_endian", 0x3BA6C0u, &loopEntry<&f3BA6C0<kamite::native::RealEnv>>, &g_held<&f3BA6C0<kamite::native::RealEnv>>},
    {"func_003BA800", 0x3BA800u, &callEntry<&f3BA800<kamite::native::RealEnv>>, &g_held<&f3BA800<kamite::native::RealEnv>>},
    {"AC3CNV_GetNumByteCnv", 0x3BA830u, &leafEntry<&f3BA830<kamite::native::RealEnv>>, &g_held<&f3BA830<kamite::native::RealEnv>>},
    {"CriServer_getCallback", 0x3BA878u, &leafEntry<&f3BA878<kamite::native::RealEnv>>, &g_held<&f3BA878<kamite::native::RealEnv>>},
    {"CriServer_setCallback", 0x3BA8C0u, &leafEntry<&f3BA8C0<kamite::native::RealEnv>>, &g_held<&f3BA8C0<kamite::native::RealEnv>>},
    {"CriServer_setFreq", 0x3BA900u, &leafEntry<&f3BA900<kamite::native::RealEnv>>, &g_held<&f3BA900<kamite::native::RealEnv>>},
    {"setD3_CHCR_3BA978", 0x3BA978u, &callEntry<&f3BA978<kamite::native::RealEnv>>, &g_held<&f3BA978<kamite::native::RealEnv>>},
    {"setD4_CHCR", 0x3BA9F0u, &callEntry<&f3BA9F0<kamite::native::RealEnv>>, &g_held<&f3BA9F0<kamite::native::RealEnv>>},
    {"setD4_CHCR", 0x3BAD08u, &callEntry<&f3BAD08<kamite::native::RealEnv>>, &g_held<&f3BAD08<kamite::native::RealEnv>>},
    {"func_003BAFB8", 0x3BAFB8u, &leafEntry<&f3BAFB8<kamite::native::RealEnv>>, &g_held<&f3BAFB8<kamite::native::RealEnv>>},
    {"Get_460D70_3BAFF8", 0x3BAFF8u, &callEntry<&f3BAFF8<kamite::native::RealEnv>>, &g_held<&f3BAFF8<kamite::native::RealEnv>>},
    {"func_003BBEC0", 0x3BBEC0u, &loopEntry<&f3BBEC0<kamite::native::RealEnv>>, &g_held<&f3BBEC0<kamite::native::RealEnv>>},
};
}
