#pragma once

// What the decomp's C runs on once it is translated (tools/decomp: the C's syntax tree written out as C++): the guest's memory by
// address, the EE's floats, its stack frame, its calls and the cycles they and the loops cost. One Code a call.

#include "kamite/game/game_native.h"
#include "kamite/game/guest_call.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <initializer_list>
#include <type_traits>
#include <vector>

namespace kamite::decomp
{
    namespace ee = kamite::native::ee;
    using kamite::native::NativeFunction;

#ifdef KAMITE_RATE_LAB
    // decomp_fuzz.cpp: how many arguments the call being made passes on the stack, how wide each of the others is; the function ran off its end
    extern int g_callStack;
    extern uint8_t g_callBytes[8];
    extern bool g_noResult;
#endif
#ifdef KM_DECOMP_FUZZED
    void unsetForTests(uint32_t at, uint32_t bytes); // decomp_fuzz.cpp
#endif
#ifdef KM_DECOMP_LEARN
    // A learning build (decomp_fuzz.cpp): which way each branch went, how often each loop came round.
    struct Learn
    {
        uint32_t yes[1024], no[1024];
        uint32_t passes[256], first[256], ends[256], firstEnd[256], incs[256], firstInc[256], mids[1536], firstMid[1536], jumps[1024], blocks[1024], thens[1024], elses[1024], gaps[1024];
        uint64_t cases[1024];
        uint32_t seen[4096]; // the switches' labels
    };
    extern Learn g_learn;
#endif

    KM_NATIVE_INLINE float bitsF(uint32_t bits)
    {
        float f;
        std::memcpy(&f, &bits, 4);
        return f;
    }
    KM_NATIVE_INLINE uint32_t bitsOf(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    // The EE's floats: the recompiled code's own operations.
    KM_NATIVE_INLINE float fadd(float a, float b) { return FPU_ADD_S(a, b); }
    KM_NATIVE_INLINE float fsub(float a, float b) { return FPU_SUB_S(a, b); }
    KM_NATIVE_INLINE float fmul(float a, float b) { return FPU_MUL_S(a, b); }
    KM_NATIVE_INLINE float fdiv(float a, float b) { return FPU_DIV_S(a, b); }
    KM_NATIVE_INLINE float fsqrt(float a) { return FPU_SQRT_S(a); }
    KM_NATIVE_INLINE float fneg(float a) { return bitsF(bitsOf(a) ^ 0x80000000u); }
    KM_NATIVE_INLINE float fabsF(float a) { return bitsF(bitsOf(a) & 0x7FFFFFFFu); }
    KM_NATIVE_INLINE float fflush(float a) { return (bitsOf(a) & 0x7F800000u) != 0u ? a : bitsF(bitsOf(a) & 0x80000000u); } // a denormal is 0 to the EE
    // A value the compiler mustn't look into: it would make x * 1 of a constant 1 an x, which keeps a denormal the VU0 makes 0.
    KM_NATIVE_INLINE __m128 hold(__m128 v)
    {
#if defined(__GNUC__) && defined(__x86_64__)
        __asm__("" : "+x"(v));
#elif defined(__GNUC__) && defined(__aarch64__)
        __asm__("" : "+w"(v));
#endif
        return v; // MSVC does what the intrinsics say
    }
    KM_NATIVE_INLINE bool flt(float a, float b) { return ee::fpuKey(bitsOf(a)) < ee::fpuKey(bitsOf(b)); }
    KM_NATIVE_INLINE bool fle(float a, float b) { return ee::fpuKey(bitsOf(a)) <= ee::fpuKey(bitsOf(b)); }
    KM_NATIVE_INLINE bool feq(float a, float b) { return ee::fpuKey(bitsOf(a)) == ee::fpuKey(bitsOf(b)); }
    KM_NATIVE_INLINE bool nonZero(float a) { return !feq(a, 0.0f); }
    KM_NATIVE_INLINE int32_t toInt(float a) { return FPU_CVT_W_S(a); }
    KM_NATIVE_INLINE float toFloat(int32_t a) { return FPU_CVT_S_W(a); }
    // gcc's unsigned forms: halved (its last bit kept) and doubled / 2^31 taken off and its bit flipped back
    KM_NATIVE_INLINE float unsignedToFloat(uint32_t a)
    {
        if (static_cast<int32_t>(a) >= 0)
            return toFloat(static_cast<int32_t>(a));
        const float f = toFloat(static_cast<int32_t>((a >> 1) | (a & 1u)));
        return fadd(f, f);
    }
    KM_NATIVE_INLINE uint32_t toUnsigned(float a)
    {
        return fle(2147483648.0f, a) ? static_cast<uint32_t>(toInt(fsub(a, 2147483648.0f))) ^ 0x80000000u : static_cast<uint32_t>(toInt(a));
    }

    // Integers that wrap, as the EE's do.
    KM_NATIVE_INLINE int32_t add(int32_t a, int32_t b) { return static_cast<int32_t>(static_cast<uint32_t>(a) + static_cast<uint32_t>(b)); }
    KM_NATIVE_INLINE int32_t sub(int32_t a, int32_t b) { return static_cast<int32_t>(static_cast<uint32_t>(a) - static_cast<uint32_t>(b)); }
    KM_NATIVE_INLINE int32_t mul(int32_t a, int32_t b) { return static_cast<int32_t>(static_cast<uint32_t>(a) * static_cast<uint32_t>(b)); }
    KM_NATIVE_INLINE int32_t shl(int32_t a, uint32_t n) { return static_cast<int32_t>(static_cast<uint32_t>(a) << n); }
    KM_NATIVE_INLINE int64_t add(int64_t a, int64_t b) { return static_cast<int64_t>(static_cast<uint64_t>(a) + static_cast<uint64_t>(b)); }
    KM_NATIVE_INLINE int64_t sub(int64_t a, int64_t b) { return static_cast<int64_t>(static_cast<uint64_t>(a) - static_cast<uint64_t>(b)); }
    KM_NATIVE_INLINE int64_t mul(int64_t a, int64_t b) { return static_cast<int64_t>(static_cast<uint64_t>(a) * static_cast<uint64_t>(b)); }
    KM_NATIVE_INLINE int64_t shl(int64_t a, uint32_t n) { return static_cast<int64_t>(static_cast<uint64_t>(a) << n); }
    // div / divu, a zero divisor included (the recompiled code's lo / hi)
    KM_NATIVE_INLINE int32_t quotient(int32_t a, int32_t b) { return b == 0 ? (a >= 0 ? -1 : 1) : b == -1 ? sub(0, a) : a / b; }
    KM_NATIVE_INLINE int32_t remainder(int32_t a, int32_t b) { return b == 0 ? a : b == -1 ? 0 : a % b; }
    KM_NATIVE_INLINE uint32_t quotient(uint32_t a, uint32_t b) { return b == 0u ? 0xFFFFFFFFu : a / b; }
    KM_NATIVE_INLINE uint32_t remainder(uint32_t a, uint32_t b) { return b == 0u ? a : a % b; }
    // (64 bits: ddiv's library stand-ins are calls; only a remainder by a power of two is done in place)
    KM_NATIVE_INLINE uint64_t remainder(uint64_t a, uint64_t b) { return b == 0u ? a : a % b; }
    KM_NATIVE_INLINE int64_t remainder(int64_t a, int64_t b) { return b == 0 ? a : b == -1 ? 0 : a % b; }
    KM_NATIVE_INLINE int64_t quotient(int64_t a, int64_t b) { return b == 0 ? -1 : b == -1 ? sub(int64_t{0}, a) : a / b; }
    KM_NATIVE_INLINE uint64_t quotient(uint64_t a, uint64_t b) { return b == 0u ? ~uint64_t{0} : a / b; }
    KM_NATIVE_INLINE int64_t signExtend(uint64_t v, uint32_t width) { return static_cast<int64_t>(v << (64u - width)) >> (64u - width); }

    // A call's integer argument: the register's low 64 bits.
    struct Arg
    {
        uint64_t v;
        uint8_t bytes = 8;
    };
    KM_NATIVE_INLINE Arg I(int32_t x) { return {static_cast<uint64_t>(static_cast<int64_t>(x))}; }
    KM_NATIVE_INLINE Arg I(uint32_t x) { return {static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(x)))}; }
    KM_NATIVE_INLINE Arg I(int64_t x) { return {static_cast<uint64_t>(x)}; }
    KM_NATIVE_INLINE Arg I(uint64_t x) { return {x}; }
    KM_NATIVE_INLINE Arg I(int8_t x) { return I(static_cast<int32_t>(x)); }
    KM_NATIVE_INLINE Arg I(int16_t x) { return I(static_cast<int32_t>(x)); }
    KM_NATIVE_INLINE Arg I(uint8_t x) { return I(static_cast<uint32_t>(x)); }
    KM_NATIVE_INLINE Arg I(uint16_t x) { return I(static_cast<uint32_t>(x)); }

    // ... for a parameter of 8 or 16 bits (the fuzzer compares only those)
    template <class T>
    KM_NATIVE_INLINE Arg I8(T x)
    {
        return {I(x).v, 1};
    }
    template <class T>
    KM_NATIVE_INLINE Arg I16(T x)
    {
        return {I(x).v, 2};
    }

    // VU0
    KM_NATIVE_INLINE float lane(__m128 v, int i)
    {
        alignas(16) float f[4];
        _mm_store_ps(f, v);
        return f[i];
    }
    KM_NATIVE_INLINE uint32_t laneBits(__m128 v) { return static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(v))); }
    template <int Mask> // the lanes written: x 1, y 2, z 4, w 8
    KM_NATIVE_INLINE __m128 blend(__m128 old, __m128 v)
    {
        return _mm_blendv_ps(old, v, _mm_castsi128_ps(_mm_set_epi32(Mask & 8 ? -1 : 0, Mask & 4 ? -1 : 0, Mask & 2 ? -1 : 0, Mask & 1 ? -1 : 0)));
    }
    KM_NATIVE_INLINE __m128 vftoi(__m128 v, float scale)
    {
        const __m128 src = _mm_mul_ps(v, _mm_set1_ps(scale));
        const __m128i over = _mm_andnot_si128(_mm_srai_epi32(_mm_castps_si128(src), 31), _mm_castps_si128(_mm_cmpnlt_ps(src, _mm_set1_ps(2147483648.0f))));
        return _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), over));
    }
    KM_NATIVE_INLINE __m128 yzx(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
    KM_NATIVE_INLINE __m128 zxy(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
    KM_NATIVE_INLINE __m128 outerMul(__m128 a, __m128 b) { return PS2_VMUL(yzx(a), zxy(b)); }
    KM_NATIVE_INLINE __m128 outerMsub(__m128 acc, __m128 a, __m128 b) { return PS2_VMSUB(acc, yzx(a), zxy(b)); }
    KM_NATIVE_INLINE void vclip(R5900Context *ctx, __m128 p, __m128 w) // vclipw.xyz: which of x, y, z lie past +w, past -w
    {
        alignas(16) uint32_t x[4], t[4];
        _mm_store_ps(reinterpret_cast<float *>(x), p);
        _mm_store_ps(reinterpret_cast<float *>(t), w);
        const int32_t limit = (t[3] & 0x7F800000u) != 0u ? static_cast<int32_t>(t[3] & 0x7FFFFFFFu) : 0x007FFFFF;
        uint32_t flags = 0u;
        for (uint32_t i = 0; i < 3u; ++i)
        {
            flags |= static_cast<int32_t>(x[i]) > limit ? 1u << (2u * i) : 0u;
            flags |= static_cast<int32_t>(x[i] ^ 0x80000000u) > limit ? 2u << (2u * i) : 0u;
        }
        ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | flags) & 0xFFFFFFu;
    }
    KM_NATIVE_INLINE float vdiv(R5900Context *ctx, float a, float b) { return ctx->vu0_q = ps2VuDivide(ctx->vu0_status, a, b); }
    KM_NATIVE_INLINE float vsqrt(R5900Context *ctx, float a) { return ctx->vu0_q = ps2VuSqrt(ctx->vu0_status, a); }

    template <class Env>
    struct Code
    {
        static constexpr bool kReal = std::is_same_v<Env, kamite::native::RealEnv>;
        Env &env;
        R5900Context *ctx;
        kamite::game::GuestFrame<Env> frame;
        uint32_t sp;
        uint32_t ra; // where the function returns to: who called it
        // The native's own bytes at kOwn: what the original kept in registers (a small union), at an address no guest has.
        static constexpr uint32_t kOwn = 0xE0000000u;
        uint8_t *own = nullptr;
        uint32_t jumpTo = 0u;

        Code(Env &e, R5900Context *c, uint32_t frameSize) : env(e), ctx(c), frame(e, c, frameSize), sp(frame.sp), ra(ee::u32(c, ee::ra)) { frame.enter(); }
        bool leave()
        {
            const bool ran = frame.leave();
            if (jumpTo != 0u) // tail
            {
                ctx->pc = jumpTo;
                if constexpr (kReal)
                {
                    if (env.atEnd)
                        env.owed += 8u; // after its loops
                    else
                        (void)env.runtime->eeCheckpointDue(8u);
                }
            }
            return ran;
        }

        // ---- the entry's arguments, the result ----
        uint64_t arg(int i) const { return ee::u64(ctx, ee::a0 + i); }
        float argF(int i) const { return ctx->f[12 + i]; }
        template <class T>
        void returnI(T v)
        {
            ee::setLow64(ctx, ee::v0, I(v).v);
        }
        void returnF(float v) { ctx->f[0] = v; }
        void noResult() const // the C's own end without a return: the caller gets whatever is left in the register
        {
#ifdef KAMITE_RATE_LAB
            g_noResult = true;
#endif
        }

        // ---- memory: any guest address; the scratchpad and the hardware's registers through the runtime ----
        template <class T>
        KM_NATIVE_INLINE T get(uint32_t a) const
        {
            T v;
            if (Ps2IsSpecialAddress(a)) [[unlikely]]
            {
                const uint64_t x = special(a, sizeof(T));
                std::memcpy(&v, &x, sizeof(T));
                return v;
            }
            std::memcpy(&v, env.at(a & PS2_RAM_MASK, sizeof(T)), sizeof(T));
            return v;
        }
        template <class T>
        KM_NATIVE_INLINE void set(uint32_t a, T v) const
        {
            if (Ps2IsSpecialAddress(a)) [[unlikely]]
            {
                uint64_t x = 0;
                std::memcpy(&x, &v, sizeof(T));
                setSpecial(a, x, sizeof(T));
                return;
            }
            std::memcpy(env.at(a & PS2_RAM_MASK, sizeof(T)), &v, sizeof(T));
        }
        uint8_t u8(uint32_t a) const { return get<uint8_t>(a); }
        int8_t s8(uint32_t a) const { return get<int8_t>(a); }
        uint16_t u16(uint32_t a) const { return get<uint16_t>(a); }
        int16_t s16(uint32_t a) const { return get<int16_t>(a); }
        uint32_t u32(uint32_t a) const { return get<uint32_t>(a); }
        int32_t s32(uint32_t a) const { return get<int32_t>(a); }
        uint64_t u64(uint32_t a) const { return get<uint64_t>(a); }
        int64_t s64(uint32_t a) const { return get<int64_t>(a); }
        float f32(uint32_t a) const { return get<float>(a); }
        template <class T>
        void put8(uint32_t a, T v) const { set<uint8_t>(a, static_cast<uint8_t>(v)); }
        template <class T>
        void put16(uint32_t a, T v) const { set<uint16_t>(a, static_cast<uint16_t>(v)); }
        template <class T>
        void put32(uint32_t a, T v) const { set<uint32_t>(a, static_cast<uint32_t>(v)); }
        template <class T>
        void put64(uint32_t a, T v) const { set<uint64_t>(a, static_cast<uint64_t>(v)); }
        void putF(uint32_t a, float v) const { set<float>(a, v); }
        __m128 quad(uint32_t a) const // lqc2 / lq: the address's low four bits don't count
        {
            a &= ~15u;
            __m128 v;
            if (Ps2IsSpecialAddress(a)) [[unlikely]]
            {
                if (own != nullptr && a >= kOwn && a < kOwn + 0x1000u)
                    return std::memcpy(&v, own + (a - kOwn), 16), v;
                if constexpr (kReal)
                    return settled(), _mm_castsi128_ps(env.runtime->Load128(env.ram, ctx, a));
                return _mm_setzero_ps();
            }
            std::memcpy(&v, env.at(a & PS2_RAM_MASK, 16u), 16);
            return v;
        }
        void putQuad(uint32_t a, __m128 v) const
        {
            a &= ~15u;
            if (Ps2IsSpecialAddress(a)) [[unlikely]]
            {
                if (own != nullptr && a >= kOwn && a < kOwn + 0x1000u)
                    return static_cast<void>(std::memcpy(own + (a - kOwn), &v, 16));
                if constexpr (kReal)
                    settled(), env.runtime->Store128(env.ram, ctx, a, _mm_castps_si128(v));
                return;
            }
            std::memcpy(env.at(a & PS2_RAM_MASK, 16u), &v, 16);
        }
        void copyArray(uint32_t to, uint32_t from, uint32_t bytes, uint32_t rounds) // an array's assignment in C++: a loop over its elements
        {
            for (uint32_t i = 0; i < bytes; i += 32u)
                copy(to + i, from + i, std::min(32u, bytes - i));
            for (uint32_t i = 0; i < rounds; ++i)
                loop();
        }
        void copy(uint32_t to, uint32_t from, uint32_t bytes) const // a struct's assignment: gcc's block move, 32 bytes read, then written; over 64 a loop of them
        {
            const uint32_t back = bytes > 64u ? bytes / 32u - 1u : 0u; // its back-edges: an interrupt can come between two rounds
            uint32_t i = 0, words[8];
            for (uint32_t round = 0u; i + 4u <= bytes; ++round)
            {
                const uint32_t n = std::min(8u, (bytes - i) / 4u);
                for (uint32_t k = 0; k < n; ++k)
                    words[k] = u32(from + i + 4u * k);
                for (uint32_t k = 0; k < n; ++k)
                    put32(to + i + 4u * k, words[k]);
                i += 4u * n;
                if (round < back)
                    env.checkpoint(32u);
            }
            for (; i < bytes; ++i)
                put8(to + i, u8(from + i));
        }
        void zero(uint32_t to, uint32_t bytes) const
        {
            uint32_t i = 0;
            for (; i + 4u <= bytes; i += 4u)
                put32(to + i, 0u);
            for (; i < bytes; ++i)
                put8(to + i, 0u);
        }
        uint64_t unit(uint32_t a, uint32_t bytes) const { return bytes == 1u ? u8(a) : bytes == 2u ? u16(a) : bytes == 4u ? u32(a) : u64(a); }
        uint64_t bits(uint32_t a, uint32_t shift, uint32_t width, uint32_t bytes) const { return (unit(a, bytes) >> shift) & ((uint64_t{1} << width) - 1u); }
        void putBits(uint32_t a, uint32_t shift, uint32_t width, uint32_t bytes, uint64_t v) const
        {
            const uint64_t mask = ((uint64_t{1} << width) - 1u) << shift, x = (unit(a, bytes) & ~mask) | ((v << shift) & mask);
            bytes == 1u ? put8(a, x) : bytes == 2u ? put16(a, x) : bytes == 4u ? put32(a, x) : put64(a, x);
        }

        // ---- calls ----
        void call(uint32_t target, uint32_t ra, std::initializer_list<Arg> ints, std::initializer_list<float> floats = {}, int onStack = 0) { go(target, ra, ints, floats, false, onStack); }
        void callAt(uint32_t target, uint32_t ra, std::initializer_list<Arg> ints, std::initializer_list<float> floats = {}, int onStack = 0) { go(target, ra, ints, floats, true, onStack); }
        // A call of itself, in two halves round the C++ call: in the recompiled code a jump to its start, and the return, which isn't the one its
        // C++ caller waits for, goes through the dispatcher.
        void toItself(uint32_t from, std::initializer_list<Arg> ints, std::initializer_list<float> floats = {})
        {
            pass(ints, floats, 0);
            ee::setS32(ctx, ee::ra, from);
        }
        void fromItself()
        {
            if constexpr (kReal)
                kamite::game::guest::backThroughDispatcher(env);
        }
        // The last call of a function that jumps there. As in the recompiled code: the function ends with pc = the target (leave), everything
        // above it unwinds and the dispatcher goes on there; the target returns to our caller. Only so the cycles are the original's.
        void tail(uint32_t target, std::initializer_list<Arg> ints, std::initializer_list<float> floats = {})
        {
            pass(ints, floats, 0);
            jumpTo = target;
#ifdef KAMITE_RATE_LAB
            kamite::native::g_callInts = static_cast<int>(ints.size()), kamite::native::g_callFloats = static_cast<int>(floats.size());
#endif
        }
        uint64_t v0() const { return ee::u64(ctx, ee::v0); }
        float f0() const { return ctx->f[0]; }
        void loop() { env.checkpoint(32u); } // a backward branch taken
#ifdef KM_DECOMP_FUZZED
        static void unset(uint32_t at, uint32_t bytes) { unsetForTests(at, bytes); }
#else
        static void unset(uint32_t, uint32_t) {} // an object of C++ begins: nothing is in it yet
#endif
        // a switch's value among its cases (in order): 2 k + 1 the k-th itself, 2 k between it and the one before
        template <class T>
        static int gapOf(T v, std::initializer_list<int64_t> cases)
        {
            int k = 0;
            for (const int64_t x : cases)
            {
                if (static_cast<int64_t>(v) <= x)
                    return 2 * k + (static_cast<int64_t>(v) == x);
                ++k;
            }
            return 2 * k;
        }
        template <class T>
        T gap(T v, std::initializer_list<int64_t> cases, std::initializer_list<int> back) // ... and those it leaves by a jump backward for
        {
            const int n = gapOf(v, cases);
            for (const int x : back)
                if (x == n)
                    loop();
            return v;
        }
        bool turn(bool c, bool which) // a condition whose branch goes backward when it is that
        {
            if (c == which)
                loop();
            return c;
        }

        // ---- VU0's registers as the caller left them / as the original leaves them ----
        __m128 vf(int i) const { return ctx->vu0_vf[i]; }
        void setVf(int i, __m128 v) { ctx->vu0_vf[i] = v; }
        __m128 acc() const { return ctx->vu0_acc; }
        float q() const { return ctx->vu0_q; }

#ifdef KM_DECOMP_LEARN
        static bool br(int i, bool c)
        {
            (c ? g_learn.yes : g_learn.no)[i & 1023]++;
            (c ? g_learn.thens : g_learn.elses)[i & 1023]++; // in this call
            return c;
        }
        template <class T>
        static T sw(int i, T v)
        {
            g_learn.cases[i & 1023] |= uint64_t{1} << (static_cast<uint32_t>(v) & 63u);
            return v;
        }
        template <class T>
        static T gap(int first, T v, std::initializer_list<int64_t> cases)
        {
            ++g_learn.gaps[(first + gapOf(v, cases)) & 1023];
            return v;
        }
        static void seen(int i) { ++g_learn.seen[i & 4095]; }
        static void learn(int i, uint32_t again)
        {
            ++g_learn.passes[i & 255];
            g_learn.first[i & 255] += again == 0u;
        }
        static void learnEnd(int i, uint32_t again)
        {
            ++g_learn.ends[i & 255];
            g_learn.firstEnd[i & 255] += again == 0u;
        }
        static void learnInc(int i, uint32_t again)
        {
            ++g_learn.incs[i & 255];
            g_learn.firstInc[i & 255] += again == 0u;
        }
        static void learnMid(int i, uint32_t again) // the loop's number times 6, and which of its tests
        {
            ++g_learn.mids[i % 1536];
            g_learn.firstMid[i % 1536] += again == 0u;
        }
        static void block(int i) { ++g_learn.blocks[i & 1023]; }
        static void jump(int i) { ++g_learn.jumps[i & 1023]; }
#endif

    private:
        KM_NATIVE_INLINE void pass(std::initializer_list<Arg> ints, std::initializer_list<float> floats, [[maybe_unused]] int onStack)
        {
#ifdef KAMITE_RATE_LAB
            g_callStack = onStack;
#endif
            int r = ee::a0;
            for (const Arg x : ints)
            {
#ifdef KAMITE_RATE_LAB
                g_callBytes[r - ee::a0] = x.bytes;
#endif
                ee::setLow64(ctx, r++, x.v);
            }
            int f = 12;
            for (const float x : floats)
                ctx->f[f++] = x;
        }
        KM_NATIVE_INLINE void go(uint32_t target, uint32_t ra, std::initializer_list<Arg> ints, std::initializer_list<float> floats, bool indirect, int onStack)
        {
            pass(ints, floats, onStack);
            env.callGuest(ctx, target, kamite::native::Ra{ra}, indirect, static_cast<int>(ints.size()), static_cast<int>(floats.size()));
        }
        void settled() const // before the hardware: a timer or a DMA channel looks at the clock
        {
            if constexpr (kReal)
                if (env.lazy)
                    kamite::game::guest::settle(env);
        }
        uint64_t special(uint32_t a, uint32_t bytes) const
        {
            if (own != nullptr && a >= kOwn && a < kOwn + 0x1000u)
            {
                uint64_t v = 0;
                std::memcpy(&v, own + (a - kOwn), bytes);
                return v;
            }
            settled();
            if constexpr (kReal)
                return bytes == 1u ? env.runtime->Load8(env.ram, ctx, a) : bytes == 2u ? env.runtime->Load16(env.ram, ctx, a) : bytes == 4u ? env.runtime->Load32(env.ram, ctx, a) : env.runtime->Load64(env.ram, ctx, a);
            else
                return 0u;
        }
        void setSpecial(uint32_t a, uint64_t v, uint32_t bytes) const
        {
            if (own != nullptr && a >= kOwn && a < kOwn + 0x1000u)
            {
                std::memcpy(own + (a - kOwn), &v, bytes);
                return;
            }
            settled();
            if constexpr (kReal)
            {
                if (bytes == 1u)
                    env.runtime->Store8(env.ram, ctx, a, static_cast<uint8_t>(v));
                else if (bytes == 2u)
                    env.runtime->Store16(env.ram, ctx, a, static_cast<uint16_t>(v));
                else if (bytes == 4u)
                    env.runtime->Store32(env.ram, ctx, a, static_cast<uint32_t>(v));
                else
                    env.runtime->Store64(env.ram, ctx, a, v);
            }
        }
    };

    // A translated function in the recompiled one's place. One with calls or loops runs on a fiber (guest_call.h), its caller's when that is a native
    // too: where the original gives way, it does; one that only loops counts its back-edges while nothing is due (RealEnv::lazy). One without
    // either has its few cycles at its end. None of them ever leaves a call to the recompiled one.
    template <kamite::game::guest::Body Run>
    void leafEntry(uint8_t *ram, R5900Context *ctx, PS2Runtime *runtime)
    {
        kamite::native::RealEnv env{ram, runtime};
        env.atEnd = true;
        Run(env, ctx);
        env.finish();
    }
    template <kamite::game::guest::Body Run>
    void loopEntry(uint8_t *ram, R5900Context *ctx, PS2Runtime *runtime)
    {
        kamite::native::RealEnv env{ram, runtime};
        env.lazy = true;
        env.quiet = kamite::game::guest::quietRounds(*runtime);
        (void)kamite::game::guest::run(Run, env, ctx);
    }
    template <kamite::game::guest::Body Run>
    void callEntry(uint8_t *ram, R5900Context *ctx, PS2Runtime *runtime)
    {
        kamite::native::RealEnv env{ram, runtime};
        (void)kamite::game::guest::run(Run, env, ctx);
    }

    // A translated function's entry in the fuzzer's plugins.
    template <bool (*Real)(kamite::native::RealEnv &, R5900Context *), bool (*Shadow)(kamite::native::ShadowEnv &, R5900Context *)>
    NativeFunction entry(const char *name, uint32_t address, uint32_t size, uint32_t flags, uint32_t returns)
    {
        NativeFunction fn{name, address, "decomp", false, nullptr, Shadow, nullptr};
        fn.runReal = (flags & NativeFunction::kGuestCalls) != 0u ? &kamite::game::guest::onFiber<Real> : Real;
        fn.flags = flags;
        fn.returns = returns;
        fn.size = size;
        return fn;
    }
}
