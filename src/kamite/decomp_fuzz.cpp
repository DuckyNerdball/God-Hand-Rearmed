// decomp_fuzz.h. The specs are the translator's (tools/decomp/heap.inc says what each line is); the values as native_fuzz.cpp's:
// hex numbers and ranges, floats (f1.5, f-1..1), @<region>, F (some function's address).
#include "kamite/decomp_fuzz.h"

#ifdef KAMITE_RATE_LAB
#define KM_DECOMP_LEARN
#define KM_DECOMP_FUZZED
#include "kamite/decomp/code.h"
#include "kamite/frame_patches.h"
#include "kamite/function_hooks.h"
#include "kamite/game/camera/camera_rules.h"
#include "kamite/native/ee_ctx.h"
#include "kamite/native/native_function.h"
#include "kamite/sprint_traversal.h"
#include "ps2_runtime.h"
#include "runtime/ee_scheduler.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <csetjmp>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <dlfcn.h>
#include <fstream>
#include <map>
#include <set>
#include <sstream>
#include <string>
#include <sys/mman.h>
#include <sys/syscall.h>
#include <ctime>
#include <unistd.h>
#include <unordered_map>
#include <vector>

extern std::atomic<uint64_t> g_ps2xEeDeferBudget; // EeScheduler.cpp: checkpoints below it only add up
extern uint64_t g_ps2xEeDeferred;
extern const uint32_t g_ps2RecompiledFunctionTableBase, g_ps2RecompiledFunctionTableSlotCount;

namespace kamite::decomp
{
    Learn g_learn;
    int g_callStack = 0;
    uint8_t g_callBytes[8] = {8, 8, 8, 8, 8, 8, 8, 8};
    bool g_noResult = false;
}
namespace kamite::native
{
    extern int g_callInts, g_callFloats;
}

// The runtime's private flags a call can leave behind (a garbage code pointer stops the game, an event unwinds the call): put back after
// every call. An explicit instantiation may name private members.
namespace
{
    template <class Tag, auto Member>
    struct Reach
    {
        friend auto &reach(Tag, typename Tag::Of &x) { return x.*Member; }
    };
    struct RuntimeStop
    {
        using Of = PS2Runtime;
        friend auto &reach(RuntimeStop, PS2Runtime &);
    };
    struct SchedulerStop
    {
        using Of = EeScheduler;
        friend auto &reach(SchedulerStop, EeScheduler &);
    };
    struct Unwinding
    {
        using Of = EeScheduler;
        friend auto &reach(Unwinding, EeScheduler &);
    };
    template struct Reach<RuntimeStop, &PS2Runtime::m_stopRequested>;
    template struct Reach<SchedulerStop, &EeScheduler::m_stopRequested>;
    template struct Reach<Unwinding, &EeScheduler::m_unwinding>;
}

namespace kamite::decomp_fuzz
{
    namespace
    {
        namespace ee = kamite::native::ee;
        using kamite::native::NativeFunction;
        constexpr uint32_t kRam = PS2_RAM_MASK + 1u, kPage = 0x1000u; // the whole backing: a drawn address can lie past the game's 32 MB
        constexpr uint32_t kHeap = 0x1B00000u, kHeapEnd = 0x1C50000u, kStackTop = 0x1C60000u, kReturn = 0x00100008u;

        struct Value
        {
            enum Kind : uint8_t { Int, Float, Region, Tied, Function } kind = Int;
            int64_t a = 0, b = 0;
            float fa = 0, fb = 0;
        };
        using Values = std::vector<Value>;
        struct Field
        {
            int region = 0;
            uint32_t offset = 0, bytes = 4, stride = 0;
            bool fixed = false; // const in the C: no callee changes it
            Values values;
        };
        struct Region
        {
            uint32_t bytes = 0, fixed = 0;
            std::vector<uint32_t> at;
        };
        struct Out
        {
            int arg;
            uint32_t bytes;
            bool floats;
            bool looks = false; // const there: compared, never written
        };
        struct Callee
        {
            Values values;
            std::string kind;
            std::vector<Out> outs;
            bool wide = false; // the original hands back 64 bits, whatever the C says (tools/decomp/wide.py)
            struct Put
            {
                int arg;
                uint32_t offset, bytes;
                Values values;
            };
            std::vector<Put> puts; // a hint for C++: what it leaves in the place an argument leads to (an object of ours)
            bool quiet = false; // gcc's own (a float to an unsigned number): gcc knows that it writes nothing, and keeps what it has read
        };
        struct Spec
        {
            std::string name;
            uint32_t address = 0, frame = 0;
            char result = 'v';
            int branches = 0, loops = 0, jumps = 0, cases = 0;
            size_t most = 2000; // calls inside one run, a run's milliseconds, runs: "most" for the few that need more (30D258)
            int ms = 40, runs = 1 << 30;
            std::map<int, Region> regions;
            std::vector<Field> fields;
            struct Argument
            {
                int reg;
                std::string kind;
                Values values;
            };
            std::set<int> wide; // the arguments the original gets 64 bits in, whatever the C says
            std::vector<Argument> args;
            std::unordered_map<uint32_t, Callee> callees;
            std::vector<uint32_t> sites;
            std::set<int> itself;
            Values returns; // a hint: where it is called from ("returns 10B758 20A9F8"), for what tells its callers apart (irand)
            int gaps = 0;        // of the switches' values (code.h gap)
            bool unset = false;  // C++ with objects on the stack: what nothing has written in one yet may be anything (unsetAt)
            bool hooked = false; // a hint: a wrapper of ours stands at the address, and the C holds its rule too: compared with both (138740)
        };

        std::FILE *g_report = stdout;
        uint64_t g_state = 1;
        uint32_t rnd()
        {
            g_state += 0x9E3779B97F4A7C15ull;
            uint64_t z = g_state;
            z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
            z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
            return static_cast<uint32_t>(z ^ (z >> 31));
        }
        float rndFloat(float a, float b) { return a + (b - a) * (static_cast<float>(rnd() >> 8) / 16777216.0f); }
        uint32_t bitsOf(float f)
        {
            uint32_t b;
            std::memcpy(&b, &f, 4);
            return b;
        }

        Values parseValues(std::istringstream &s)
        {
            Values out;
            for (std::string t; s >> t;)
            {
                if (t[0] == '#')
                    break;
                Value v;
                if (t[0] == '@')
                    v.kind = Value::Region, v.a = std::atoi(t.c_str() + 1);
                else if (t[0] == '~') // into the one copy of the region that this call uses for all of these
                {
                    v.kind = Value::Tied, v.a = std::atoi(t.c_str() + 1);
                    v.b = std::strtoll(t.c_str() + t.find('+') + 1, nullptr, 16);
                }
                else if (t == "F")
                    v.kind = Value::Function;
                else if (t[0] == 'f')
                {
                    v.kind = Value::Float;
                    const size_t dots = t.find("..");
                    v.fa = std::strtof(t.c_str() + 1, nullptr);
                    v.fb = dots == std::string::npos ? v.fa : std::strtof(t.c_str() + dots + 2, nullptr);
                }
                else
                {
                    const size_t dots = t.find("..");
                    v.a = static_cast<int64_t>(std::strtoull(t.c_str(), nullptr, 16));
                    v.b = dots == std::string::npos ? v.a : std::strtoll(t.c_str() + dots + 2, nullptr, 16);
                }
                out.push_back(v);
            }
            return out;
        }
        std::vector<Spec> parse(const char *path)
        {
            std::vector<Spec> out;
            std::ifstream in(path);
            for (std::string line; std::getline(in, line);)
            {
                std::istringstream s(line);
                std::string k;
                s >> k;
                if (k == "fn")
                {
                    Spec f;
                    s >> std::hex >> f.address >> f.name >> f.frame >> f.result >> std::dec >> f.branches >> f.loops >> f.jumps >> f.cases;
                    out.push_back(f);
                }
                else if (k == "hooked")
                    out.back().hooked = true;
                else if (k == "unset")
                    out.back().unset = true;
                else if (k == "put")
                {
                    uint32_t at = 0;
                    Callee::Put p{};
                    s >> std::hex >> at >> std::dec >> p.arg >> std::hex >> p.offset >> std::dec >> p.bytes;
                    p.values = parseValues(s);
                    out.back().callees[at].puts.push_back(p);
                }
                else if (k == "quiet")
                {
                    uint32_t at = 0;
                    s >> std::hex >> at;
                    out.back().callees[at].quiet = true;
                }
                else if (k == "gaps")
                    s >> out.back().gaps;
                else if (k == "returns")
                    out.back().returns = parseValues(s);
                else if (k == "most")
                    s >> out.back().most >> out.back().ms >> out.back().runs;
                else if (k == "region")
                {
                    int n = 0, copies = 0;
                    Region r;
                    s >> n >> copies >> std::hex >> r.bytes >> r.fixed;
                    out.back().regions[n] = r;
                }
                else if (k == "field" || k == "const")
                {
                    Field f;
                    s >> f.region >> std::hex >> f.offset >> std::dec >> f.bytes >> f.stride;
                    f.values = parseValues(s);
                    f.fixed = k == "const";
                    out.back().fields.push_back(f);
                }
                else if (k == "arg")
                {
                    Spec::Argument a;
                    s >> a.reg >> a.kind;
                    a.values = parseValues(s);
                    out.back().args.push_back(a);
                }
                else if (k == "wide") // after the function's own lines
                {
                    std::string what;
                    uint32_t n = 0;
                    s >> what >> std::hex >> n;
                    if (what == "arg")
                        out.back().wide.insert(static_cast<int>(n));
                    else
                        out.back().callees[n].wide = true;
                }
                else if (k == "ret")
                {
                    uint32_t at = 0;
                    s >> std::hex >> at;
                    Callee &c = out.back().callees[at];
                    s >> c.kind;
                    c.values = parseValues(s);
                }
                else if (k == "out")
                {
                    uint32_t at = 0;
                    Out o{};
                    std::string kind;
                    s >> std::hex >> at >> std::dec >> o.arg >> o.bytes >> kind;
                    o.floats = kind == "f";
                    o.looks = kind == "c";
                    std::vector<Out> &outs = out.back().callees[at].outs; // a hint's line stands in for the tool's
                    outs.erase(std::remove_if(outs.begin(), outs.end(), [&](const Out &x) { return x.arg == o.arg; }), outs.end());
                    outs.push_back(o);
                }
                else if (k == "site")
                {
                    int n = 0;
                    uint32_t ra = 0;
                    uint32_t target = 0;
                    s >> n >> std::hex >> ra >> target;
                    out.back().sites.push_back(ra);
                    if (target == out.back().address) // a call of itself isn't logged
                        out.back().itself.insert(n);
                }
            }
            return out;
        }

        // ---- the RAM: write-protected, each page opened (and kept) at its first write, put back after the run (native_fuzz.cpp) ----
        uint8_t *g_ram = nullptr;
        uint32_t g_first = 0;
        uint32_t pageAt(uint32_t page) { return g_first + page * kPage; }
        void protect(uint32_t at, uint32_t bytes, int how)
        {
            if (mprotect(g_ram + at, bytes, how) != 0)
                std::_Exit(4);
        }
        std::vector<uint8_t> g_pristine;
        uint8_t g_open[kRam / kPage];
        uint32_t g_openList[kRam / kPage];
        std::atomic<uint32_t> g_openCount{0};
        struct sigaction g_oldSegv;
        const Spec *g_spec = nullptr;
        const char *g_doing = "";
        void onFault(int sig, siginfo_t *info, void *)
        {
            const uintptr_t at = reinterpret_cast<uintptr_t>(info->si_addr), base = reinterpret_cast<uintptr_t>(g_ram);
            if (sig == SIGSEGV && at >= base + g_first && at < base + kRam)
            {
                const uint32_t page = static_cast<uint32_t>((at - base - g_first) / kPage);
                protect(pageAt(page), kPage, PROT_READ | PROT_WRITE);
                if (!g_open[page])
                {
                    g_open[page] = 1;
                    g_openList[g_openCount.fetch_add(1)] = page;
                }
                return;
            }
            std::fprintf(g_report, "R %06X %s crash signal %d in the %s\n", g_spec ? g_spec->address : 0u, g_spec ? g_spec->name.c_str() : "", sig, g_doing);
            std::fflush(g_report);
            std::_Exit(5);
        }
        using Pages = std::map<uint32_t, std::vector<uint8_t>>;
        constexpr uint32_t kLow = 0xFFFFFFFFu;
        void takePages(Pages *out)
        {
            if (g_first != 0u && std::memcmp(g_ram, g_pristine.data(), g_first) != 0)
            {
                if (out)
                    (*out)[kLow].assign(g_ram, g_ram + g_first);
                std::memcpy(g_ram, g_pristine.data(), g_first);
            }
            const uint32_t n = g_openCount.exchange(0);
            for (uint32_t i = 0; i < n; ++i)
            {
                const uint32_t page = g_openList[i];
                uint8_t *p = g_ram + pageAt(page);
                if (out)
                    (*out)[page].assign(p, p + kPage);
                std::memcpy(p, &g_pristine[pageAt(page)], kPage);
                protect(pageAt(page), kPage, PROT_READ);
                g_open[page] = 0;
            }
        }
        void write(uint32_t address, uint64_t value, uint32_t bytes)
        {
            const uint32_t at = address & (kRam - 1u);
            if (at + 8u <= kRam)
            {
                std::memcpy(g_ram + at, &value, std::min(bytes, 8u));
            }
        }

        uint32_t g_pick = 0; // this call's copy of a tied region
        std::vector<uint32_t> g_functions; // addresses a code pointer may hold
        uint64_t draw(const Values &values)
        {
            if (values.empty())
                return rnd();
            const Value &v = values[rnd() % values.size()];
            switch (v.kind)
            {
            case Value::Region:
            {
                const auto it = g_spec->regions.find(static_cast<int>(v.a));
                if (it == g_spec->regions.end() || it->second.at.empty())
                    return 0u;
                return it->second.at[rnd() % it->second.at.size()];
            }
            case Value::Tied:
            {
                const auto it = g_spec->regions.find(static_cast<int>(v.a));
                if (it == g_spec->regions.end() || it->second.at.empty())
                    return 0u;
                return it->second.at[g_pick % it->second.at.size()] + static_cast<uint32_t>(v.b);
            }
            case Value::Function: return g_functions[rnd() % g_functions.size()];
            case Value::Int: return static_cast<uint64_t>(v.a + static_cast<int64_t>(rnd() % static_cast<uint64_t>(v.b - v.a + 1)));
            default: return bitsOf(v.fa == v.fb ? v.fa : rndFloat(v.fa, v.fb));
            }
        }
        uint32_t sized(const std::string &kind, uint32_t v) // a narrow argument or result as gcc leaves it: extended
        {
            return kind == "s8" ? static_cast<uint32_t>(static_cast<int8_t>(v)) : kind == "u8" ? v & 0xFFu : kind == "s16" ? static_cast<uint32_t>(static_cast<int16_t>(v)) : kind == "u16" ? v & 0xFFFFu : v;
        }
        // A value the original may get in 64 bits: every other time its upper half is anything (else the sign's, as an int's)
        void setWide(R5900Context *ctx, int reg, uint32_t low)
        {
            if (rnd() % 2u != 0u)
                ee::setLow64(ctx, reg, static_cast<uint64_t>(rnd()) << 32 | low);
        }
        void drawField(const Field &f)
        {
            const auto r = g_spec->regions.find(f.region);
            if (r == g_spec->regions.end())
                return;
            const std::vector<uint32_t> &all = r->second.at;
            bool own = false, null = false; // a link of a list: mostly on to a later one, the last one to null
            for (const Value &v : f.values)
            {
                own |= v.kind == Value::Region && v.a == f.region;
                null |= v.kind == Value::Int && v.a == 0 && v.b == 0;
            }
            for (size_t k = 0; k < all.size(); ++k)
            {
                const uint32_t base = all[k];
                if (f.stride == 0u)
                {
                    uint64_t v = draw(f.values);
                    if (own && null && v != 0u && rnd() % 8u != 0u)
                        v = k + 1u < all.size() ? all[k + 1u + rnd() % (all.size() - k - 1u)] : 0u;
                    write(base + f.offset, v, f.bytes);
                    continue;
                }
                const uint32_t n = r->second.fixed ? 32u : (r->second.bytes - std::min(r->second.bytes, f.offset)) / f.stride;
                const bool alike = rnd() % 4u == 0u; // all of them: a search that goes to the end
                const uint64_t one = draw(f.values);
                for (uint32_t i = 0; i < std::min(n, 32u); ++i)
                {
                    uint64_t v = alike ? one : draw(f.values);
                    if (own && null && v != 0u && rnd() % 8u != 0u)
                        v = k + 1u < all.size() ? all[k + 1u + rnd() % (all.size() - k - 1u)] : 0u;
                    write(base + f.offset + i * f.stride, v, f.bytes);
                }
            }
        }

        // ---- the callees ----
        struct Log
        {
            uint32_t target = 0, ra = 0, sp = 0;
            uint32_t walls = 0; // what our rules have switched just now (sprint_traversal.h, frame_patches.h)
            std::pair<uint32_t, uint32_t> frame{};
            uint64_t a[8] = {};
            uint32_t f[8] = {};
            int ints = 8, floats = 0, onStack = 0;
            uint8_t bytes[8] = {};
            uint32_t stack[8] = {};
            std::vector<uint8_t> memory[8];
            uint64_t at = 0;        // the cycles up to this call
            std::vector<int> loops; // a learning native: how often each loop and jump of ours had come round by then (Row's vectors, one after the other)
        };
        std::vector<Log> g_log;
        uint64_t g_from = 0; // the cycles when the run started
        std::vector<int> loopsSoFar(const Spec &spec)
        {
            const auto &g = kamite::decomp::g_learn;
            const size_t loops = static_cast<size_t>(std::min(spec.loops, 256));
            std::vector<int> v;
            for (const uint32_t *from : {g.passes, g.first, g.ends, g.firstEnd, g.incs, g.firstInc})
                v.insert(v.end(), from, from + loops);
            for (const uint32_t *from : {g.mids, g.firstMid})
                v.insert(v.end(), from, from + 6u * loops);
            for (const uint32_t *from : {g.jumps, g.blocks}) // no more blocks than jumps
                v.insert(v.end(), from, from + std::min(spec.jumps, 1024));
            for (const uint32_t *from : {g.thens, g.elses})
                if (spec.unset)
                    v.insert(v.end(), from, from + std::min(spec.branches, 1024));
            v.insert(v.end(), g.gaps, g.gaps + std::min(spec.gaps, 1024));
            return v;
        }
        bool g_learning = false;
        // A learning native made from no-thanks-bro's C++ has its locals below its frame, each at a place of its own (tools/decomp/cxx.inc, object)
        constexpr uint32_t kObjects = 0x8000u;
        uint64_t g_callSeed = 0;
        volatile sig_atomic_t g_busy = 0, g_late = 0;
        sigjmp_buf g_out;
        uint32_t g_entrySp = 0;
        uint32_t g_bytes = 0; // the function's
        PS2Runtime::RecompiledFunction g_under = nullptr; // the original under test: it may call itself
        // KAMITE_DECOMP_FUZZ_BESIDE=<a file of plugin paths>: another version of the native in the original's place. Where a rule of ours (km_*) stands
        // in a decomp's text, the original can't say whether it says the same in another's: here each rule is only told, with its arguments and the
        // cycles so far, and gives back what those and the call draw (decomp.py rules).
        using Told = const char *(*)(uint64_t draw, uint64_t from); // from ~0: what was told since
        const NativeFunction *g_beside = nullptr;
        Told g_toldBeside = nullptr, g_told = nullptr;

        void scramble(R5900Context *ctx) // everything a callee may leave changed
        {
            for (int r = 1; r < 32; ++r)
                if (r < 16 || (r >= 24 && r < 28))
                    for (int i = 0; i < 4; ++i)
                    {
                        const uint32_t v = rnd();
                        std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[r]) + 4 * i, &v, 4);
                    }
            for (int r = 0; r < 20; ++r)
                ctx->f[r] = rndFloat(-100.0f, 100.0f);
            for (int r = 1; r < 32; ++r)
            {
                const float v[4] = {rndFloat(-10, 10), rndFloat(-10, 10), rndFloat(-10, 10), rndFloat(-10, 10)};
                std::memcpy(&ctx->vu0_vf[r], v, 16);
            }
        }
        [[noreturn]] void leaveNow() // out of the original (it is on this stack, its frames hold nothing)
        {
            g_busy = 0;
            siglongjmp(g_out, 1);
        }
        const NativeFunction *g_self = nullptr; // the native under test
        // KAMITE_DECOMP_FUZZ_STACK=1: the original against itself with something else below its stack pointer: what reads stack nothing has written
        uint64_t g_below = 0;
        constexpr uint32_t kBelow = 0x1800u;
        uint32_t g_unset[kBelow / 4u];
        void drawBelow()
        {
            const uint64_t outer = g_state;
            g_state = g_state * 31u + g_below;
            for (uint32_t i = 0; i < kBelow / 4u; ++i)
                write(kStackTop - kBelow + 4u * i, g_unset[i] = rnd() % 2u ? bitsOf(rndFloat(-4.0f, 4.0f)) : rnd(), 4u);
            g_state = outer;
        }
        // What a call is handed a place for, it fills: the same in both runs, and only what nothing has written yet
        void fillPlace(uint32_t p, uint32_t sp, uint64_t seed)
        {
            if (p < sp || p >= g_entrySp)
                return;
            const uint64_t outer = g_state;
            for (uint32_t at = std::max(p & ~3u, kStackTop - kBelow); at < std::min(p + 0x200u, g_entrySp); at += 4u)
                if (uint32_t v; std::memcpy(&v, g_ram + at, 4), v == g_unset[(at - (kStackTop - kBelow)) / 4u])
                {
                    g_state = seed + at * 0x9E3779B9ull;
                    write(at, rnd() % 2u ? bitsOf(rndFloat(-4.0f, 4.0f)) : rnd() % 8u, 4u);
                }
            g_state = outer;
        }
        // What the stack holds before a run of a function with objects on it (Spec::unset), the same for both. A byte the native hands on that is still
        // this one was never written: its object isn't set yet, and the original has there what an earlier object left. Those aren't compared; the
        // report has an N line for each callee that got one (it must fill the place, not read it).
        uint64_t g_unsetSeed = 0;
        uint8_t unsetAt(uint32_t at) // floats from 0.5 to 8 either way: the original may work with them, and a NaN would come out as the host's registers fell
        {
            uint64_t z = g_unsetSeed + (at >> 2) * 0x9E3779B97F4A7C15ull;
            z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
            z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
            z ^= z >> 31;
            return static_cast<uint8_t>(((static_cast<uint32_t>(z) & 0x81FFFFFFu) + 0x3F000000u) >> (8u * (at & 3u)));
        }
        void drawUnset(uint32_t from)
        {
            for (uint32_t at = from & ~7u; at < kStackTop; at += 4u)
                write(at, static_cast<uint32_t>(unsetAt(at)) | static_cast<uint32_t>(unsetAt(at + 1u)) << 8 | static_cast<uint32_t>(unsetAt(at + 2u)) << 16 | static_cast<uint32_t>(unsetAt(at + 3u)) << 24, 4u);
        }
        void unsetNow(uint32_t at, uint32_t bytes) // an object of the native begins: whatever its place still holds doesn't count
        {
            if (g_spec && g_spec->unset && at < kStackTop)
                for (uint32_t i = at; i < at + bytes; ++i)
                    write(i, unsetAt(i), 1u);
        }
        std::map<std::pair<uint32_t, int>, int> g_unsets; // callee, argument: how often
        // Arguments of 8 or 16 bits: what the original hands on above them. {anything, zeros where the sign is set, ones}
        std::map<std::pair<uint32_t, int>, std::array<int, 3>> g_above;
        void above(uint32_t callee, int arg, uint64_t v, uint32_t bytes)
        {
            const uint32_t bits = 8u * bytes;
            const uint64_t low = v & ((uint64_t{1} << bits) - 1u);
            const bool zeros = v == low, sign = v == static_cast<uint64_t>(static_cast<int64_t>(low << (64u - bits)) >> (64u - bits));
            if (!zeros || !sign)
                ++g_above[{callee, arg}][zeros ? 1 : sign ? 2 : 0];
        }
        void stub(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            g_busy = 1;
            const uint32_t target = ctx->pc, raReg = ee::u32(ctx, ee::ra);
            const bool native = std::strcmp(g_doing, "native") == 0;
            if (native && target == g_spec->address && g_self) // it calls itself: so it runs
            {
                kamite::native::RealEnv env{rdram, runtime};
                g_busy = 0;
                (void)kamite::native::runNative(*g_self, g_self->runReal, env, ctx);
                return;
            }
            if (!native && (g_log.size() >= g_spec->most || g_late))
                leaveNow();
            if (g_log.size() > 2u * g_spec->most)
            {
                std::fprintf(g_report, "R %06X %s endless: the native calls on and on\n", g_spec->address, g_spec->name.c_str());
                std::fflush(g_report);
                std::_Exit(3);
            }
            const auto it = g_spec->callees.find(target);
            static const Callee none;
            const Callee &c = it == g_spec->callees.end() ? none : it->second;
            Log l;
            l.at = runtime->eeScheduler().currentCycle() + g_ps2xEeDeferred - g_from;
            if (native && g_learning)
                l.loops = loopsSoFar(*g_spec);
            l.target = target;
            l.ra = raReg;
            l.walls = kamite::sprint_traversal::nowForTests(rdram);
            l.frame = kamite::frameNowForTests();
            l.ints = kamite::native::g_callInts;
            l.floats = kamite::native::g_callFloats;
            l.sp = ee::u32(ctx, ee::sp);
            l.onStack = kamite::decomp::g_callStack;
            const uint32_t low = l.sp - (native && g_learning ? kObjects : 0u);
            std::memcpy(l.bytes, kamite::decomp::g_callBytes, 8);
            for (int i = 0; i < 8; ++i)
            {
                std::memcpy(&l.stack[i], rdram + ((l.sp + 8u * static_cast<uint32_t>(i)) & (kRam - 1u)), 4);
                l.a[i] = ee::u64(ctx, 4 + i);
                std::memcpy(&l.f[i], &ctx->f[12 + i], 4);
                const uint32_t p = static_cast<uint32_t>(l.a[i]);
                uint32_t bytes = p >= low && p < g_entrySp ? 4u : 0u;
                for (const Out &o : c.outs)
                    if (o.arg == i && bytes)
                        bytes = o.bytes;
                if (bytes && g_below == 0u) // a place to be filled holds anything
                    l.memory[i].assign(rdram + (p & (kRam - 1u)), rdram + (p & (kRam - 1u)) + bytes);
            }
            g_log.push_back(l);
            const uint64_t outer = g_state;
            g_state = g_callSeed + g_log.size() * 0x1234567ull;
            for (int i = 0; i < 8 && g_below != 0u; ++i)
                fillPlace(static_cast<uint32_t>(l.a[i]), l.sp, g_state);
            for (const Out &o : c.outs)
            {
                if (o.looks)
                    continue;
                const uint32_t p = static_cast<uint32_t>(l.a[o.arg]);
                const bool there = p >= low && p < g_entrySp;
                for (uint32_t i = 0; i < o.bytes; i += 4u)
                {
                    const uint32_t v = o.floats ? bitsOf(rndFloat(-20.0f, 20.0f)) : rnd() % 3u ? rnd() % 8u : rnd();
                    if (there && (rnd() % 8u != 0u || g_spec->unset)) // (what it left alone would be another object's remains in the original)
                        write(p + i, v, std::min(4u, o.bytes - i));
                }
            }
            for (const Callee::Put &o : c.puts)
                if (const uint32_t p = o.arg < 8 ? static_cast<uint32_t>(l.a[o.arg]) : l.stack[o.arg - 8]; p >= low && p < g_entrySp)
                    write(p + o.offset, draw(o.values), o.bytes);
            if (rnd() % 3u == 0u && !g_spec->fields.empty() && !c.quiet)
                if (const Field &f = g_spec->fields[rnd() % g_spec->fields.size()]; !f.fixed)
                    drawField(f);
            scramble(ctx);
            static const Values usual = [] { std::istringstream s("0 0 1 1 2..9 FFFFFFFF"); return parseValues(s); }();
            const uint32_t v = sized(c.kind, static_cast<uint32_t>(draw(c.values.empty() ? usual : c.values)));
            if (c.kind == "f")
                std::memcpy(&ctx->f[0], &v, 4);
            else
            {
                ee::setS32(ctx, ee::v0, v);
                if (c.wide)
                    setWide(ctx, ee::v0, v);
            }
            g_state = outer;
            ee::setS32(ctx, ee::ra, raReg);
            ctx->pc = raReg;
            ctx->in_delay_slot = false;
            g_busy = 0;
        }
        // The original runs for a tenth of a second at most (a count drawn too large, a list that leads back to itself).
        void onTime(int)
        {
            if (std::strcmp(g_doing, "original") == 0)
            {
                if (g_busy)
                    g_late = 1;
                else
                    leaveNow();
                return;
            }
            std::fprintf(g_report, "R %06X %s endless: the %s doesn't end\n", g_spec->address, g_spec->name.c_str(), g_doing);
            std::fflush(g_report);
            std::_Exit(3);
        }
        void timer(int ms)
        {
            static const timer_t id = [] {
                sigevent e{};
                e.sigev_notify = SIGEV_THREAD_ID; // the game's thread, not whichever one is free
                e.sigev_signo = SIGALRM;
                e._sigev_un._tid = static_cast<pid_t>(syscall(SYS_gettid));
                timer_t x{};
                timer_create(CLOCK_MONOTONIC, &e, &x);
                return x;
            }();
            itimerspec t{};
            t.it_value.tv_sec = ms / 1000;
            t.it_value.tv_nsec = (ms % 1000) * 1000000;
            timer_settime(id, 0, &t, nullptr);
        }

        uint32_t g_return = kReturn; // where this call returns to
        std::vector<Rule> &rules()
        {
            static std::vector<Rule> list;
            return list;
        }
        // KAMITE_DECOMP_FUZZ_CAMERA=start (camera.cpp): every call from a new game's state of ours, and what is remembered isn't compared
        bool fromTheStart()
        {
            static const char *const how = std::getenv("KAMITE_DECOMP_FUZZ_CAMERA");
            return how && std::strcmp(how, "start") == 0;
        }
        struct Outcome
        {
            R5900Context ctx;
            std::vector<Log> log;
            Pages pages;
            std::vector<std::pair<const char *, uint32_t>> camera; // what the camera's rules remember (camera_rules.h), and Gene's and the rolls'
            std::string told;
            uint64_t cycles = 0;
            bool ran = true, ended = true, result = true, late = false;
            char why = ' '; // an original that didn't end: l late, s a call to nowhere, e an exception (an address not aligned), p parked
        };

        Outcome play(const Spec &spec, uint64_t seed, const NativeFunction *native, PS2Runtime &runtime)
        {
            Outcome o;
            g_log.clear();
            g_state = seed;
            g_pick = rnd();
            for (const Field &f : spec.fields)
            {
                const bool leads = std::any_of(f.values.begin(), f.values.end(), [](const Value &v) { return v.kind != Value::Int && v.kind != Value::Float; });
                if (const uint32_t r = rnd(); (spec.regions.at(f.region).fixed ? r % 2u : leads ? 1u : r % 8u) != 0u) // a pointer: always
                    drawField(f);
            }
            if (rnd() % 4u == 0u && !spec.fields.empty()) // what a null pointer leads to looks like one of the regions too, now and then
            {
                const int which = spec.fields[rnd() % spec.fields.size()].region;
                for (const Field &f : spec.fields)
                    if (f.region == which && f.offset + 8u <= kPage)
                        write(f.offset, draw(f.values), f.bytes);
            }
            R5900Context ctx = [] { static R5900Context base{}; return base; }();
            scramble(&ctx);
            for (int r = 16; r < 32; ++r)
                if (r < 24 || r > 27)
                    ee::setS32(&ctx, r, rnd());
            for (int r = 20; r < 32; ++r)
                ctx.f[r] = rndFloat(-50.0f, 50.0f);
            const float one[4] = {0, 0, 0, 1};
            std::memcpy(&ctx.vu0_vf[0], one, 16);
            std::memset(static_cast<void *>(&ctx.r[0]), 0, 16);
            for (const Spec::Argument &a : spec.args)
            {
                uint32_t v = static_cast<uint32_t>(draw(a.values));
                if (a.kind == "f" && a.reg < 100)
                {
                    std::memcpy(&ctx.f[12 + a.reg], &v, 4);
                    continue;
                }
                v = sized(a.kind, v);
                if (a.reg >= 100)
                    write(kStackTop + 8u * static_cast<uint32_t>(a.reg - 100), v, 4u);
                else
                {
                    ee::setS32(&ctx, ee::a0 + a.reg, v);
                    if (spec.wide.count(a.reg) != 0u)
                        setWide(&ctx, ee::a0 + a.reg, v);
                }
            }
            if (g_below != 0u)
                drawBelow();
            else if (spec.unset)
            {
                g_unsetSeed = seed * 0x1337ull;
                drawUnset(kStackTop - std::max(kBelow, spec.frame + (native && g_learning ? kObjects : 0u)));
            }
            kamite::camera::drawStateForTests(g_ram, ee::u32(&ctx, ee::a0), &rnd);
            g_return = spec.returns.empty() ? kReturn : static_cast<uint32_t>(draw(spec.returns));
            {
                const uint64_t outer = g_state; // the numbers after it stay what they were
                uint32_t (*const random)() = fromTheStart() ? nullptr : &rnd;
                kamite::drawFrameStateForTests(g_ram, ee::u32(&ctx, ee::a0), ee::u32(&ctx, ee::a0 + 1), g_return, random);
                kamite::sprint_traversal::drawStateForTests(random);
                for (const Rule &rule : rules())
                    rule.draw(g_ram, rule.address == spec.address ? random : nullptr);
                g_state = outer;
            }
            g_callSeed = seed * 31u + 7u;
            g_entrySp = kStackTop;
            ee::setS32(&ctx, ee::sp, kStackTop);
            ee::setS32(&ctx, ee::ra, g_return);
            ctx.pc = spec.address;
            const uint64_t before = g_ps2xEeDeferred, clock = runtime.eeScheduler().currentCycle(); // an access to a hardware register accounts what was deferred
            g_from = clock + before;
            g_ps2xEeDeferBudget.store(~0ull >> 1);
            g_late = 0;
            kamite::decomp::g_noResult = false;
            runtime.eeScheduler().beginHostCall(); // checkpoints only add up
            const auto jumped = [&] { // a jump to another function as its last act: the dispatcher's next step
                if (ctx.pc != g_return && ctx.cop0_cause == 0u && !runtime.isStopRequested() && runtime.hasFunction(ctx.pc) && runtime.lookupFunction(ctx.pc) == &stub)
                    stub(g_ram, &ctx, &runtime);
            };
            const Told told = native ? g_told : g_toldBeside;
            if (told)
                told(seed, g_from);
            if (native)
            {
                g_doing = "native";
                g_self = native;
                timer(3000);
                kamite::native::RealEnv env{g_ram, &runtime};
                o.ran = kamite::native::runNative(*native, native->runReal, env, &ctx);
                if (o.ran)
                    jumped();
            }
            else
            {
                g_doing = "original";
                if (sigsetjmp(g_out, 1) == 0)
                {
                    timer(spec.ms);
                    if (g_beside)
                    {
                        g_self = g_beside;
                        kamite::native::RealEnv env{g_ram, &runtime};
                        o.ended = kamite::native::runNative(*g_beside, g_beside->runReal, env, &ctx);
                    }
                    else
                        g_under(g_ram, &ctx, &runtime);
                    // a switch the recompiler left to the dispatcher (0x126080), the return from a call of itself (a jump there in the recompiled
                    // code): back in at one of its own labels
                    for (int n = 0; n < 64 && ctx.pc > spec.address && ctx.pc < spec.address + g_bytes && ctx.cop0_cause == 0u && !runtime.isStopRequested() &&
                                    runtime.hasFunction(ctx.pc) && runtime.lookupFunction(ctx.pc) == g_under; ++n)
                    {
                        g_ps2xEeDeferred += 8u; // the dispatcher's
                        g_under(g_ram, &ctx, &runtime);
                    }
                    jumped();
                }
                else
                    o.ended = false, o.late = true, o.why = 'l';
            }
            timer(0);
            g_doing = "fuzzer";
            o.result = !kamite::decomp::g_noResult;
            runtime.eeScheduler().endHostCall();
            if (runtime.isStopRequested())
            {
                o.ended = false, o.why = 's';
                reach(RuntimeStop{}, runtime) = false;
                reach(SchedulerStop{}, runtime.eeScheduler()) = false;
            }
            reach(Unwinding{}, runtime.eeScheduler()) = false;
            if (kamite::game::guest::parked() != 0)
            {
                o.ended = false, o.why = 'p';
                kamite::game::guest::abandonParked();
            }
            o.cycles = runtime.eeScheduler().currentCycle() - clock + g_ps2xEeDeferred - before;
            g_ps2xEeDeferred = before;
            if (!native && (ctx.pc != g_return || ctx.cop0_cause != 0u || ctx.cop0_badvaddr != 0u)) // an exception (an unaligned address drawn): never in the game
            {
                o.why = o.ended ? 'e' : o.why;
                o.ended = false;
            }
            if (told)
                o.told = told(0u, ~0ull);
            o.ctx = ctx;
            o.log = g_log;
            o.camera = kamite::camera::stateForTests();
            if (!fromTheStart())
                for (const auto &more : {kamite::frameStateForTests(), kamite::sprint_traversal::stateForTests()})
                    o.camera.insert(o.camera.end(), more.begin(), more.end());
            for (const Rule &rule : rules())
                if (rule.address == spec.address && !fromTheStart())
                    for (const uint32_t value : rule.state())
                        o.camera.emplace_back("the rule's", value);
            takePages(&o.pages);
            return o;
        }

        // What the learning run finds out about one function (the translator's --fixes).
        struct Learned
        {
            std::map<int, std::map<uint32_t, int>> ras;       // site: the original's return addresses, how often
            std::map<uint32_t, std::map<uint32_t, int>> slots; // our stack offset: the original's
            struct Row // one call: its back-edges' cycles, and how often each loop and jump of ours came round
            {
                int64_t total;
                std::vector<int> passes, first, ends, firstEnd, incs, firstInc, mids, firstMid, jumps, blocks, turns;
                int back(size_t k, int form) const
                {
                    switch (form) // translate.cpp, formOf
                    {
                    case 0: return passes[k] - first[k];
                    case 1: return passes[k];
                    case 3: return ends[k];
                    case 4: return ends[k] - firstEnd[k];
                    case 5: return incs[k];
                    case 6: return incs[k] - firstInc[k];
                    case 2: return 0;
                    default:
                    {
                        const size_t test = k * 6u + static_cast<size_t>(form / 16);
                        return form % 16 == 7 ? mids[test] : mids[test] - firstMid[test];
                    }
                    }
                }
                bool touched(size_t k) const { return (passes[k] | ends[k] | incs[k] | mids[k * 6u]) != 0; }
                auto all() const { return std::tie(total, passes, first, ends, firstEnd, incs, firstInc, mids, firstMid, jumps, blocks, turns); }
                bool operator<(const Row &o) const { return all() < o.all(); }
            };
            std::map<Row, int> rows;  // whole runs
            std::map<Row, int> calls; // up to each call: where in a pass the back-edge is
            std::map<std::string, int> cycleText;
        };

        // gcc's inline sqrtf: sqrt.s, c.eq.s f, f, bc1t past the library's call. The call is for a NaN, and the EE has none: f equals f.
        bool neverCalled(const uint8_t *rdram, uint32_t call)
        {
            const auto word = [&](uint32_t pc) {
                uint32_t w;
                std::memcpy(&w, rdram + pc, 4);
                return w;
            };
            for (uint32_t pc = call - 4u; pc >= call - 16u; pc -= 4u)
            {
                const uint32_t w = word(pc);
                if ((w >> 16) != 0x4501u && (w >> 16) != 0x4503u) // bc1t, bc1tl
                    continue;
                if (pc + 4u + 4u * static_cast<uint32_t>(static_cast<int16_t>(w)) < call + 8u)
                    return false;
                for (uint32_t c = pc - 4u; c >= pc - 12u; c -= 4u)
                    if (const uint32_t x = word(c); (x & 0xFFE0003Fu) == 0x46000032u) // c.eq.s
                        return ((x >> 11) & 31u) == ((x >> 16) & 31u);
                return false;
            }
            return false;
        }

        const char *place(uint32_t at, const Spec &spec, uint32_t &offset, int &region)
        {
            for (const auto &[n, r] : spec.regions)
                for (const uint32_t b : r.at)
                    if (at >= b && at < b + r.bytes)
                    {
                        offset = at - b, region = n;
                        return "region";
                    }
            offset = at, region = -1;
            return "RAM";
        }

        std::string g_early; // the first call the two reach at different cycles, though the whole run takes the same
        // "" or what differs: "<kind>: ...". `learned`: return addresses, stack offsets and cycles are noted, not compared.
        std::string compare(const Spec &spec, const NativeFunction &fn, const Outcome &a, const Outcome &b, Learned *learned)
        {
            char t[400];
            if (!b.ran)
                return "declined";
            for (size_t i = 0; i < std::min(a.log.size(), b.log.size()); ++i)
            {
                const Log &x = a.log[i], &y = b.log[i];
                if (x.target != y.target)
                {
                    std::snprintf(t, sizeof(t), "calls: %zu: %06X (ra %06X) / native %06X (site %u, ra %06X)", i, x.target, x.ra, y.target, y.ra & 0xFFFFu, y.ra);
                    return t;
                }
                if (!fromTheStart() && (x.walls != y.walls || x.frame != y.frame))
                {
                    std::snprintf(t, sizeof(t), "our state in call %zu: %06X (ra %06X) walls and lift %08X, rolling %X, own divider %X / native %08X, %X, %X", i, x.target, x.ra, x.walls, x.frame.first,
                                  x.frame.second, y.walls, y.frame.first, y.frame.second);
                    return t;
                }
                if (learned)
                    ++learned->ras[static_cast<int>(y.ra & 0x7FFFFFFFu)][x.ra];
                else if (x.ra != y.ra)
                {
                    std::snprintf(t, sizeof(t), "site: %zu: %06X from ra %06X / native %06X", i, x.target, x.ra, y.ra);
                    return t;
                }
                if (x.sp != y.sp)
                {
                    std::snprintf(t, sizeof(t), "stack: %zu: %06X (ra %06X) sp %X / native %X", i, x.target, x.ra, x.sp, y.sp);
                    return t;
                }
                for (int r = 0; r < 8; ++r)
                {
                    const uint32_t p = static_cast<uint32_t>(x.a[r]), q = static_cast<uint32_t>(y.a[r]);
                    const bool both = r < y.ints && p >= x.sp && p < g_entrySp && q >= y.sp - (learned ? kObjects : 0u) && q < g_entrySp;
                    if (both && learned)
                        ++learned->slots[q - y.sp][p - x.sp];
                    if (!learned && r < y.ints && (y.bytes[r] == 1u || y.bytes[r] == 2u))
                        above(x.target, r, x.a[r], y.bytes[r]);
                    if (const uint64_t mask = y.bytes[r] == 1u ? 0xFFull : y.bytes[r] == 2u ? 0xFFFFull : ~0ull; r < y.ints && ((x.a[r] ^ y.a[r]) & mask) != 0u && !(both && learned))
                    {
                        std::snprintf(t, sizeof(t), "argument: %zu: %06X (ra %06X) a%d %llX / native %llX", i, x.target, x.ra, r, static_cast<unsigned long long>(x.a[r]), static_cast<unsigned long long>(y.a[r]));
                        return t;
                    }
                    if (const uint32_t own = y.stack[r]; learned && r < y.onStack && x.stack[r] >= x.sp && x.stack[r] < g_entrySp && own >= y.sp - kObjects && own < g_entrySp)
                        ++learned->slots[own - y.sp][x.stack[r] - x.sp];
                    else if (r < y.onStack && x.stack[r] != y.stack[r])
                    {
                        std::snprintf(t, sizeof(t), "argument: %zu: %06X (ra %06X) stack %d %08X / native %08X", i, x.target, x.ra, r, x.stack[r], y.stack[r]);
                        return t;
                    }
                    if (r < y.floats && x.f[r] != y.f[r])
                    {
                        std::snprintf(t, sizeof(t), "argument: %zu: %06X (ra %06X) f%d %08X / native %08X", i, x.target, x.ra, 12 + r, x.f[r], y.f[r]);
                        return t;
                    }
                    if (r < y.ints && x.memory[r] != y.memory[r])
                    {
                        size_t k = 0;
                        bool never = false;
                        while (k < x.memory[r].size() && k < y.memory[r].size() && (x.memory[r][k] == y.memory[r][k] || (spec.unset && y.memory[r][k] == unsetAt(q + static_cast<uint32_t>(k)))))
                            never |= x.memory[r][k] != y.memory[r][k], ++k;
                        if (never && !learned)
                            ++g_unsets[{x.target, r}];
                        if (k == x.memory[r].size() && k == y.memory[r].size())
                            continue;
                        std::snprintf(t, sizeof(t), "stack memory: %zu: %06X (ra %06X) a%d points at (sp+%X) byte %zu of %zu differs: %02X / native %02X", i, x.target, x.ra, r, p - x.sp, k, x.memory[r].size(), k < x.memory[r].size() ? x.memory[r][k] : 0, k < y.memory[r].size() ? y.memory[r][k] : 0);
                        std::string more = t;
                        for (const Log *l : {&x, &y})
                        {
                            more += l == &x ? " [" : " / [";
                            for (size_t i = 0; i < 4u; ++i)
                                if (uint32_t w = 0; (k & ~15u) + 4u * i + 4u <= l->memory[r].size())
                                {
                                    std::memcpy(&w, &l->memory[r][(k & ~15u) + 4u * i], 4);
                                    std::snprintf(t, sizeof(t), "%s%08X", i ? " " : "", w);
                                    more += t;
                                }
                            more += "]";
                        }
                        return more;
                    }
                }
            }
            if (a.log.size() != b.log.size())
            {
                const Log &l = a.log.size() > b.log.size() ? a.log[b.log.size()] : b.log[a.log.size()];
                std::snprintf(t, sizeof(t), "calls: %zu / native %zu; the first of the rest: %06X (ra %06X)", a.log.size(), b.log.size(), l.target, l.ra);
                return t;
            }
            R5900Context before{};
            ee::setS32(&before, ee::sp, kStackTop);
            std::map<uint32_t, int> pages;
            for (const auto &p : a.pages)
                pages[p.first] = 1;
            for (const auto &p : b.pages)
                pages[p.first] = 1;
            if (pages.erase(kLow) != 0u)
            {
                const auto x = a.pages.find(kLow), y = b.pages.find(kLow);
                const uint8_t *p = x == a.pages.end() ? g_pristine.data() : x->second.data(), *q = y == b.pages.end() ? g_pristine.data() : y->second.data();
                for (uint32_t i = 0; i < g_first; ++i)
                    if (p[i] != q[i])
                    {
                        std::snprintf(t, sizeof(t), "memory: %X (through a null pointer): %02X / native %02X", i, p[i], q[i]);
                        return t;
                    }
            }
            for (const auto &[page, one] : pages)
            {
                const auto x = a.pages.find(page), y = b.pages.find(page);
                const uint8_t *p = x == a.pages.end() ? &g_pristine[pageAt(page)] : x->second.data();
                const uint8_t *q = y == b.pages.end() ? &g_pristine[pageAt(page)] : y->second.data();
                if (std::memcmp(p, q, kPage) == 0)
                    continue;
                for (uint32_t i = 0; i < kPage; ++i)
                {
                    const uint32_t at = pageAt(page) + i;
                    if (p[i] == q[i] || kamite::native::deadStackByte(fn, before, at))
                        continue;
                    uint32_t v, w, offset = 0;
                    int region = 0;
                    const uint32_t word = std::min(i - std::min(i, at & 3u), kPage - 4u);
                    std::memcpy(&v, p + word, 4);
                    std::memcpy(&w, q + word, 4);
                    const char *where = place(at & ~3u, spec, offset, region);
                    std::snprintf(t, sizeof(t), "memory: %s %d+%X: %08X / native %08X", where, region, offset, v, w);
                    return t;
                }
            }
            const uint8_t *p = reinterpret_cast<const uint8_t *>(&a.ctx), *q = reinterpret_cast<const uint8_t *>(&b.ctx);
            // The libraries' functions keep only the low half of s0 to s7 and fp (sd): the native leaves the high half as it was
            const auto highHalf = [&](size_t i) {
                const size_t reg = i / 16u;
                uint32_t v;
                std::memcpy(&v, q + (i & ~3ull), 4);
                return i % 16u >= 8u && ((reg >= 16u && reg < 24u) || reg == 30u) && v == 0u; // as play() sets them
            };
            for (size_t i = 0; i < sizeof(R5900Context); ++i)
                if (p[i] != q[i] && !highHalf(i) && kamite::native::lastingContextByte(fn, i) && (b.result || (i / 16 != 2 && i - offsetof(R5900Context, f) >= 4u)))
                {
                    uint32_t v, w;
                    std::memcpy(&v, p + (i & ~3ull), 4);
                    std::memcpy(&w, q + (i & ~3ull), 4);
                    if (i / 16 == 2)
                        std::snprintf(t, sizeof(t), "result: v0 %08X / native %08X", v, w);
                    else if (i >= offsetof(R5900Context, f) && i < offsetof(R5900Context, f) + 4)
                        std::snprintf(t, sizeof(t), "result: f0 %08X / native %08X", v, w);
                    else
                        std::snprintf(t, sizeof(t), "context: byte %zu (register %zu): %08X / native %08X", i, i / 16, v, w);
                    return t;
                }
            for (size_t i = 0; i < std::max(a.camera.size(), b.camera.size()); ++i)
            {
                static const std::pair<const char *, uint32_t> none{"nothing", 0u};
                const auto &x = i < a.camera.size() ? a.camera[i] : none, &y = i < b.camera.size() ? b.camera[i] : none;
                if (x.second != y.second || std::strcmp(x.first, y.first) != 0)
                {
                    std::snprintf(t, sizeof(t), "our state: %s %08X / native %s %08X", x.first, x.second, y.first, y.second);
                    return t;
                }
            }
            if (learned)
            {
                const size_t loops = static_cast<size_t>(std::min(spec.loops, 256));
                const auto row = [&](uint64_t x, uint64_t y, const std::vector<int> &v) {
                    Learned::Row r;
                    r.total = static_cast<int64_t>(x) - static_cast<int64_t>(y);
                    auto at = v.begin();
                    const auto part = [&](size_t n) { return std::vector<int>(at, at + static_cast<std::ptrdiff_t>(n)); };
                    for (std::vector<int> *to : {&r.passes, &r.first, &r.ends, &r.firstEnd, &r.incs, &r.firstInc})
                        *to = part(loops), at += static_cast<std::ptrdiff_t>(loops);
                    for (std::vector<int> *to : {&r.mids, &r.firstMid})
                        *to = part(6u * loops), at += static_cast<std::ptrdiff_t>(6u * loops);
                    for (std::vector<int> *to : {&r.jumps, &r.blocks})
                        *to = part(static_cast<size_t>(std::min(spec.jumps, 1024))), at += std::min(spec.jumps, 1024);
                    r.turns.assign(at, v.end());
                    return r;
                };
                if (learned->rows.size() < 400u)
                    ++learned->rows[row(a.cycles, b.cycles, loopsSoFar(spec))];
                for (size_t i = 0; i < a.log.size() && learned->calls.size() < 2000u; ++i)
                    ++learned->calls[row(a.log[i].at, b.log[i].at, b.log[i].loops)];
                return "";
            }
            if (a.cycles != b.cycles)
            {
                std::snprintf(t, sizeof(t), "cycles: %lld / native %lld", static_cast<long long>(a.cycles), static_cast<long long>(b.cycles));
                return t;
            }
            for (size_t i = 0; i < a.log.size() && g_early.empty(); ++i) // the same in all, a pass's 32 earlier or later at a call: an interrupt may come that much earlier
                if (a.log[i].at != b.log[i].at)
                {
                    std::snprintf(t, sizeof(t), "call %zu %06X (ra %06X): %llu / native %llu", i, a.log[i].target, a.log[i].ra, static_cast<unsigned long long>(a.log[i].at), static_cast<unsigned long long>(b.log[i].at));
                    g_early = t;
                }
            return "";
        }

        // Which form each loop has (1: every pass is a back-edge, 0: all but the first, 2: none), from the cycles of all calls.
        constexpr int kBlock = 10000, kTurn = 20000; // a block's number among the jumps', a condition's (true, then false)
        int timesAt(const Learned::Row &r, int j) { return j < kBlock ? r.jumps[static_cast<size_t>(j)] : j < kTurn ? r.blocks[static_cast<size_t>(j - kBlock)] : r.turns[static_cast<size_t>(j - kTurn)]; }
        bool solve(const Learned &l, int loops, std::vector<int> &form, const std::vector<int> &backward = {}, bool atCalls = true)
        {
            form.assign(static_cast<size_t>(loops), -1);
            std::vector<const Learned::Row *> rows;
            for (const auto &[r, n] : l.rows)
                rows.push_back(&r);
            if (atCalls)
                for (const auto &[r, n] : l.calls)
                    if (!l.rows.count(r))
                        rows.push_back(&r);
            // Rows with the fewest loops in them first.
            auto active = [&](const Learned::Row &r) { int n = 0; for (int i = 0; i < loops; ++i) n += r.touched(static_cast<size_t>(i)); return n; };
            std::stable_sort(rows.begin(), rows.end(), [&](const auto *x, const auto *y) { return active(*x) < active(*y); });
            int budget = 400000;
            std::vector<int> f(static_cast<size_t>(loops), -1);
            auto go = [&](auto &self, size_t at) -> bool {
                if (--budget < 0)
                    return false;
                if (at == rows.size())
                    return true;
                const Learned::Row &r = *rows[at];
                std::vector<int> open;
                int64_t left = r.total;
                for (const int j : backward)
                    left -= 32ll * timesAt(r, j);
                for (int i = 0; i < loops; ++i)
                {
                    const size_t k = static_cast<size_t>(i);
                    if (!r.touched(k))
                        continue;
                    if (f[k] < 0)
                        open.push_back(i);
                    else
                        left -= 32ll * r.back(k, f[k]);
                }
                auto pick = [&](auto &again, size_t n, int64_t rest) -> bool {
                    if (n == open.size())
                        return rest == 0 && self(self, at + 1);
                    const size_t k = static_cast<size_t>(open[n]);
                    for (const int form1 : {0, 1, 3, 4, 5, 6, 7, 8, 2, 0x17, 0x18, 0x27, 0x28, 0x37, 0x38, 0x47, 0x48, 0x57, 0x58}) // the most usual first
                    {
                        f[k] = form1;
                        if (again(again, n + 1, rest - 32ll * r.back(k, form1)))
                            return true;
                        f[k] = -1;
                    }
                    return false;
                };
                return pick(pick, 0, left);
            };
            if (!go(go, 0))
                return false;
            form = f;
            return true;
        }

        // Each loop's form as the runs say that only it came round in: the one that leaves nothing over the most often, and never less than nothing.
        std::vector<int> likely(const Learned &l, const Spec &spec, bool atCalls)
        {
            std::vector<int> out(static_cast<size_t>(spec.loops), 0);
            for (size_t k = 0; k < out.size(); ++k)
            {
                std::vector<const Learned::Row *> rows;
                for (const bool alone : {true, false})
                    for (const auto *from : {&l.rows, &l.calls})
                        if (rows.empty() || (alone && from == &l.calls && atCalls))
                            for (const auto &[r, n] : *from)
                            {
                                int others = 0;
                                for (size_t i = 0; i < out.size(); ++i)
                                    others += i != k && r.touched(i);
                                if (r.touched(k) && (!alone || others == 0))
                                    rows.push_back(&r);
                            }
                int most = -1;
                for (const int form : {0, 1, 3, 4, 5, 6, 7, 8, 2, 0x17, 0x18, 0x27, 0x28, 0x37, 0x38, 0x47, 0x48, 0x57, 0x58})
                {
                    int exact = 0;
                    bool can = true;
                    for (const auto *r : rows)
                    {
                        const int64_t rest = r->total / 32 - r->back(k, form);
                        can &= rest >= 0, exact += rest == 0;
                    }
                    if (can && exact > most)
                        most = exact, out[k] = form;
                }
            }
            return out;
        }
        // Which jumps go backward, from the runs no loop came round in: not those of a run that is as long as the original's; else the one most of the
        // others have, until each of them is explained.
        // `guess`: the loops' forms, and the runs they came round in count too (none: those don't).
        std::vector<int> backwardOf(const Learned &l, const Spec &spec, bool atCalls, const std::vector<int> &guess)
        {
            std::vector<const Learned::Row *> rows;
            std::map<const Learned::Row *, int64_t> left;
            for (const auto *from : {&l.rows, &l.calls})
                if (from == &l.rows || atCalls)
                    for (const auto &[r, n] : *from)
                    {
                        bool touched = false;
                        int64_t rest = r.total / 32;
                        for (int i = 0; i < spec.loops; ++i)
                            if (const size_t k = static_cast<size_t>(i); r.touched(k))
                                touched = true, rest -= guess.empty() ? 0 : r.back(k, guess[k]);
                        if ((!touched || !guess.empty()) && rest >= 0)
                            rows.push_back(&r), left[&r] = rest;
                    }
            const int n = std::min(spec.jumps, 1024);
            std::set<int> open, chosen;
            for (int p = 0; p < n; ++p)
                open.insert(p), open.insert(kBlock + p);
            for (int p = 0; p < 2 * std::min(spec.branches, 1024) + std::min(spec.gaps, 1024); ++p)
                open.insert(kTurn + p);
            while (true)
            {
                for (const auto *r : rows) // what can't be one any more
                    for (auto it = open.begin(); it != open.end();)
                        it = timesAt(*r, *it) > left[r] ? open.erase(it) : std::next(it);
                int best = -1, most = 0;
                for (const int p : open)
                {
                    int k = 0;
                    for (const auto *r : rows)
                        k += left[r] > 0 && timesAt(*r, p) != 0;
                    if (k > most)
                        best = p, most = k;
                }
                if (best < 0)
                    break;
                for (const auto *r : rows) // a run only one of them can explain goes first
                    if (left[r] > 0)
                    {
                        int only = -1, k = 0;
                        for (const int p : open)
                            if (timesAt(*r, p) != 0)
                                only = p, ++k;
                        if (k == 1)
                        {
                            best = only;
                            break;
                        }
                    }
                chosen.insert(best), open.erase(best);
                for (const auto *r : rows)
                    left[r] -= timesAt(*r, best);
            }
            return {chosen.begin(), chosen.end()};
        }

        const char *env(const char *name)
        {
            const char *v = std::getenv(name);
            return v && *v ? v : nullptr;
        }
    }

    void addRule(const Rule &rule) { rules().push_back(rule); }
    bool on()
    {
        static const bool yes = env("KAMITE_DECOMP_FUZZ") != nullptr;
        return yes;
    }

    void run(uint8_t *rdram, PS2Runtime &runtime)
    {
        g_ram = rdram;
        g_first = static_cast<uint32_t>((kPage - reinterpret_cast<uintptr_t>(rdram) % kPage) % kPage);
        if (env("KAMITE_DECOMP_FUZZ_OUT"))
            g_report = std::fopen(env("KAMITE_DECOMP_FUZZ_OUT"), "a");
        if (!env("KAMITE_DECOMP") || std::strcmp(env("KAMITE_DECOMP"), "0") != 0) // else a translated function would be checked against itself
        {
            std::fprintf(g_report, "decomp fuzz: KAMITE_DECOMP=0 is missing\n");
            std::fflush(g_report);
            std::_Exit(2);
        }
        std::vector<Spec> specs = parse(env("KAMITE_DECOMP_FUZZ"));
        const int calls = env("KAMITE_DECOMP_FUZZ_CALLS") ? std::atoi(env("KAMITE_DECOMP_FUZZ_CALLS")) : 1000;
        const uint64_t seed = env("KAMITE_DECOMP_FUZZ_SEED") ? std::strtoull(env("KAMITE_DECOMP_FUZZ_SEED"), nullptr, 0) : 1u;
        const int show = env("KAMITE_DECOMP_FUZZ_SHOW") ? std::atoi(env("KAMITE_DECOMP_FUZZ_SHOW")) : 2;
        const bool learn = env("KAMITE_DECOMP_FUZZ_LEARN") != nullptr;

        std::unordered_map<uint32_t, NativeFunction> natives, beside;
        std::unordered_map<uint32_t, Told> told, toldBeside;
        const auto load = [](const char *name, std::unordered_map<uint32_t, NativeFunction> &to, std::unordered_map<uint32_t, Told> &tells) {
            std::ifstream in(env(name) ? env(name) : "");
            for (std::string path; std::getline(in, path);)
            {
                void *so = dlopen(path.c_str(), RTLD_NOW | RTLD_LOCAL);
                const auto list = so ? reinterpret_cast<std::vector<NativeFunction> *(*)()>(dlsym(so, "km_decomp_list")) : nullptr;
                if (!list)
                {
                    std::fprintf(g_report, "%s: not loaded (%s)\n", path.c_str(), dlerror());
                    continue;
                }
                for (const NativeFunction &n : *list())
                    to[n.address] = n, tells[n.address] = reinterpret_cast<Told>(dlsym(so, "km_decomp_told"));
            }
        };
        load("KAMITE_DECOMP_FUZZ_SO", natives, told);
        load("KAMITE_DECOMP_FUZZ_BESIDE", beside, toldBeside);

        // The timers stand still: the original and the native read them one after the other.
        for (const uint32_t mode : {0x10000010u, 0x10000810u, 0x10001010u, 0x10001810u})
            runtime.memory().write32(mode, 0u);

        // Every function a stub (the natives' trampolines stay): empty addresses too, so a code pointer can't lead nowhere.
        kamite::native::RealEnv first{rdram, &runtime};
        R5900Context dummy{};
        kamite::game::guest::run([](kamite::native::RealEnv &, R5900Context *) { return false; }, first, &dummy); // registers the trampolines
        const uint32_t slots = g_ps2RecompiledFunctionTableSlotCount;
        std::vector<PS2Runtime::RecompiledFunction> table(g_ps2RecompiledFunctionTable, g_ps2RecompiledFunctionTable + slots);
        for (uint32_t i = 0; i < slots; ++i)
        {
            const uint32_t address = g_ps2RecompiledFunctionTableBase + 4u * i;
            if (address == kamite::game::guest::kTrampoline)
                continue;
            if (table[i] && g_functions.size() < 6u && address > 0x100400u && i % 7u == 0u)
                g_functions.push_back(address);
            g_ps2RecompiledFunctionTable[i] = &stub;
        }

        static uint8_t handlerStack[256 * 1024];
        stack_t alt{};
        alt.ss_sp = handlerStack, alt.ss_size = sizeof(handlerStack);
        sigaltstack(&alt, nullptr);
        struct sigaction action{};
        action.sa_sigaction = &onFault;
        action.sa_flags = SA_SIGINFO | SA_NODEFER | SA_ONSTACK;
        sigaddset(&action.sa_mask, SIGALRM); // the time limit waits until the page is on the list, else it would never be put back
        struct sigaction late{};
        late.sa_handler = &onTime; // on the running stack: it jumps out of the original
        late.sa_flags = SA_NODEFER;
        sigaction(SIGALRM, &late, nullptr);
        g_pristine.assign(rdram, rdram + kRam);
        const std::vector<uint8_t> arena(rdram + kHeap, rdram + kStackTop);

        for (Spec &spec : specs)
        {
            g_spec = &spec;
            const auto it = natives.find(spec.address);
            if (it == natives.end())
            {
                std::fprintf(g_report, "R %06X %s no native\n", spec.address, spec.name.c_str());
                continue;
            }
            const NativeFunction &fn = it->second;
            if (const std::string ours = kamite::FunctionHooks::instance().replacedBy(spec.address); !ours.empty() && !spec.hooked)
            {
                std::fprintf(g_report, "R %06X %s ours: replaced by \"%s\"\n", spec.address, spec.name.c_str(), ours.c_str());
                continue;
            }
            g_bytes = fn.size;
            g_told = told[spec.address];
            g_beside = nullptr, g_toldBeside = nullptr;
            if (const auto other = beside.find(spec.address); other != beside.end())
                g_beside = &other->second, g_toldBeside = toldBeside[spec.address];
            else if (!beside.empty())
            {
                std::fprintf(g_report, "R %06X %s nothing to set it beside\n", spec.address, spec.name.c_str());
                continue;
            }
            std::map<std::string, int> rulesTold;
            g_under = table[(spec.address - g_ps2RecompiledFunctionTableBase) >> 2];
            if (const PS2Runtime::RecompiledFunction bare = kamite::FunctionHooks::instance().original(spec.address); bare && !spec.hooked)
                g_under = bare; // our entry observers (the menus' mouse) aren't part of it
            for (uint32_t at = spec.address + 4u; at < spec.address + fn.size; at += 4u) // its own labels: a switch's jump goes through the table
            {
                const uint32_t i = (at - g_ps2RecompiledFunctionTableBase) >> 2;
                if (table[i] == g_under)
                    g_ps2RecompiledFunctionTable[i] = g_under;
            }
            // The heap: three of each region, filled with zeros, small numbers and floats; the fields are drawn for every call.
            g_state = seed * 977u + spec.address;
            uint32_t top = kHeap, total = 0;
            for (const auto &[n, r] : spec.regions)
                total += r.fixed ? 0u : 3u * ((r.bytes + 0x1Fu) & ~0xFu);
            const uint32_t copies = total <= kHeapEnd - kHeap ? 3u : total / 3u * 2u <= kHeapEnd - kHeap ? 2u : 1u;
            for (auto &[n, r] : spec.regions)
            {
                if (r.fixed)
                {
                    r.at = {r.fixed};
                    continue;
                }
                for (uint32_t i = 0; i < copies && top + r.bytes + 0x20u < kHeapEnd; ++i)
                {
                    r.at.push_back(top);
                    top += (r.bytes + 0x1Fu) & ~0xFu;
                }
            }
            for (uint32_t at = kHeap; at < top; at += 4u)
            {
                const uint32_t k = rnd() % 8u;
                write(at, k < 4u ? 0u : k < 6u ? rnd() % 16u : bitsOf(rndFloat(-4.0f, 4.0f)), 4u);
            }
            std::memcpy(&g_pristine[kHeap], rdram + kHeap, top - kHeap);
            sigaction(SIGSEGV, &action, &g_oldSegv);
            protect(g_first, kRam - kPage, PROT_READ);

            kamite::decomp::g_learn = {};
            g_learning = learn;
            g_early.clear();
            g_unsets.clear();
            g_above.clear();
            kamite::decomp::Learn seen{};
            Learned learned;
            int bad = 0, done = 0, unended = 0, lates = 0;
            std::string shown;
            std::map<uint32_t, int> sites;
            std::map<std::string, int> kinds;
            std::map<char, int> whys;
            for (int i = 0; i < std::min(calls, spec.runs) && bad < (learn ? 200 : show); ++i)
            {
                const uint64_t s = (seed << 32) + static_cast<uint64_t>(i) * 0x10001ull;
                static const bool stack = env("KAMITE_DECOMP_FUZZ_STACK") != nullptr;
                g_below = stack ? 1u : 0u;
                const Outcome a = play(spec, s, nullptr, runtime);
                if (!a.ended)
                {
                    ++unended, ++whys[a.why];
                    if ((lates += a.late) > 30 && lates > done)
                        break;
                    continue;
                }
                auto &g = kamite::decomp::g_learn;
                std::memset(g.passes, 0, static_cast<size_t>(reinterpret_cast<const char *>(g.cases) - reinterpret_cast<const char *>(g.passes)));
                Outcome b = play(spec, s, &fn, runtime);
                if (stack) // ours says what a call takes and whether there is a result
                {
                    const Outcome ours = std::move(b);
                    g_below = 2u;
                    b = play(spec, s, nullptr, runtime);
                    b.result = ours.result;
                    for (size_t k = 0; k < std::min(b.log.size(), ours.log.size()); ++k)
                        b.log[k].ints = ours.log[k].ints, b.log[k].floats = ours.log[k].floats, b.log[k].onStack = ours.log[k].onStack;
                }
                ++done;
                for (const Log &l : a.log)
                    ++sites[l.ra];
                if (static const int trace = env("KAMITE_DECOMP_FUZZ_TRACE") ? std::atoi(env("KAMITE_DECOMP_FUZZ_TRACE")) : -1; i == trace)
                    for (const Outcome *o : {&a, &std::as_const(b)})
                        for (const Log &l : o->log)
                            std::fprintf(g_report, "T %s %06X ra %06X %llX %llX %llX %llX\n", o == &a ? "original" : "native  ", l.target, l.ra, static_cast<unsigned long long>(l.a[0]), static_cast<unsigned long long>(l.a[1]),
                                         static_cast<unsigned long long>(l.a[2]), static_cast<unsigned long long>(l.a[3]));
                std::string what;
                if (g_beside) // the rules first: what else differs comes of them
                {
                    std::istringstream x(a.told), y(b.told);
                    for (std::string l, m; what.empty() && (static_cast<bool>(std::getline(x, l)) | static_cast<bool>(std::getline(y, m))); l.clear(), m.clear())
                        if (++rulesTold[l.substr(0, l.find(' '))]; l.substr(0, l.find(" at ")) != m.substr(0, m.find(" at ")))
                            what = "rules: " + l + " / native " + m;
                        else if (l != m) // the same rule on the other side of a loop's last cycles
                            ++rulesTold["time:" + l.substr(0, l.find(' '))];
                }
                if (what.empty())
                    what = b.ended ? compare(spec, fn, a, b, learn ? &learned : nullptr) : "stopped: the native called nothing's address, or parked";
                if (what.empty())
                    continue;
                ++bad;
                const std::string kind = what.substr(0, what.find(':'));
                if (kinds[kind]++ < show)
                    shown += "  D call " + std::to_string(i) + ": " + what + "\n";
            }
            protect(g_first, kRam - kPage, PROT_READ | PROT_WRITE);
            sigaction(SIGSEGV, &g_oldSegv, nullptr);
            for (uint32_t at = spec.address; at < spec.address + fn.size; at += 4u)
                g_ps2RecompiledFunctionTable[(at - g_ps2RecompiledFunctionTableBase) >> 2] = &stub;
            std::memcpy(rdram + kHeap, arena.data(), arena.size());
            std::memcpy(&g_pristine[kHeap], arena.data(), arena.size());

            int ways = 0;
            std::string unseen;
            for (int i = 0; i < spec.branches && i < 1024; ++i)
            {
                const auto &g = kamite::decomp::g_learn;
                const bool sw = g.cases[i] != 0u;
                const int n = sw ? 2 : (g.yes[i] != 0u) + (g.no[i] != 0u);
                ways += n;
                if (n < 2)
                    unseen += " " + std::to_string(i) + (g.yes[i] ? "-" : g.no[i] ? "+" : "?");
            }
            uint32_t all = 0, reached = 0;
            std::string never; // the original's calls nothing came to
            for (uint32_t pc = spec.address; pc < spec.address + fn.size; pc += 4u)
            {
                uint32_t w;
                std::memcpy(&w, rdram + pc, 4);
                if ((w >> 26) != 3u && !((w >> 26) == 0u && (w & 0x3Fu) == 9u))
                    continue;
                if (neverCalled(rdram, pc) || ((w >> 26) == 3u && (w & 0x3FFFFFFu) << 2 == spec.address)) // itself: a jump to the start here
                    continue;
                ++all;
                reached += sites.count(pc + 8u) != 0u;
                if (char at[12]; sites.count(pc + 8u) == 0u)
                    std::snprintf(at, sizeof(at), " %06X", pc + 8u), never += at;
            }
            std::string labels, places; // of ours: the switches' labels, the calls
            for (int i = 0; learn && i < std::min(spec.cases, 4096); ++i)
                if (kamite::decomp::g_learn.seen[i] == 0u)
                    labels += " " + std::to_string(i);
            for (int i = 0; learn && i < static_cast<int>(spec.sites.size()); ++i)
                if (!learned.ras.count(i) && !spec.itself.count(i))
                    places += " " + std::to_string(i);
            std::string reasons;
            for (const auto &[c, n] : whys)
                reasons += std::string(reasons.empty() ? " unended by " : " ") + c + std::to_string(n);
            std::fprintf(g_report, "R %06X %s %s calls %d unended %d sites %u/%u ways %d/%d%s\n", spec.address, spec.name.c_str(), !done ? "never ended" : bad ? "differs" : "same", done, unended, reached, all, ways,
                         2 * spec.branches, reasons.c_str());
            if (!unseen.empty() && learn)
                std::fprintf(g_report, "  U%s\n", unseen.c_str());
            if (!labels.empty())
                std::fprintf(g_report, "  C%s\n", labels.c_str());
            if (!never.empty() && learn)
                std::fprintf(g_report, "  S%s\n", never.c_str());
            if (!places.empty())
                std::fprintf(g_report, "  V%s\n", places.c_str());
            for (const auto &[who, n] : g_unsets)
                std::fprintf(g_report, "  N %06X a%d %d\n", who.first, who.second, n);
            for (const auto &[who, n] : g_above)
                std::fprintf(g_report, "  W %06X a%d %d %d %d\n", who.first, who.second, n[0], n[1], n[2]);
            for (const auto &[name, n] : rulesTold)
                std::fprintf(g_report, "  K %s %d\n", name.c_str(), n);
            if (bad)
                std::fprintf(g_report, "%s", shown.c_str());
            else if (!g_early.empty() && !learn)
                std::fprintf(g_report, "  E %06X %s\n", spec.address, g_early.c_str());
            if (learn)
            {
                for (const auto &[site, m] : learned.ras)
                {
                    uint32_t best = 0;
                    int n = 0;
                    for (const auto &[ra, k] : m)
                        if (k > n)
                            best = ra, n = k;
                    if (site < static_cast<int>(spec.sites.size()) && spec.sites[static_cast<size_t>(site)] != best)
                        std::fprintf(g_report, "  L %X ra %d %X\n", spec.address, site, best);
                    if (m.size() > 1u)
                        std::fprintf(g_report, "  M %X site %d has %zu return addresses\n", spec.address, site, m.size());
                }
                for (const auto &[ours, m] : learned.slots)
                {
                    if (m.size() > 1u)
                        std::fprintf(g_report, "  M %X slot %X has %zu places\n", spec.address, ours, m.size());
                    if (m.begin()->first != ours)
                        std::fprintf(g_report, "  L %X slot %X %X\n", spec.address, ours, m.begin()->first);
                }
                if (std::any_of(learned.rows.begin(), learned.rows.end(), [](const auto &r) { return r.first.total != 0; }) || spec.loops)
                {
                    // the loops alone, else with one of the jumps going backward, else with two
                    std::vector<int> form, backward;
                    bool solved = false;
                    std::vector<int> places; // the jumps, and the blocks that end with one
                    for (int i = 0; i < std::min(spec.jumps, 40); ++i)
                        places.push_back(i);
                    for (int i = 0; i < std::min(spec.jumps, 40); ++i)
                        places.push_back(kBlock + i);
                    for (const bool atCalls : {true, false})
                    {
                        solved = solved || solve(learned, spec.loops, form, backward = {}, atCalls);
                        for (size_t i = 0; i < places.size() && !solved; ++i)
                            solved = solve(learned, spec.loops, form, backward = {places[i]}, atCalls);
                        for (size_t i = 0; i < places.size() && !solved; ++i)
                            for (size_t k = i + 1u; k < places.size() && !solved; ++k)
                                solved = solve(learned, spec.loops, form, backward = {places[i], places[k]}, atCalls);
                        if (!solved && spec.unset) // C++: as many as it takes
                            for (const std::vector<int> &guess : {std::vector<int>{}, std::vector<int>(static_cast<size_t>(spec.loops), 0), likely(learned, spec, atCalls)})
                                solved = solved || solve(learned, spec.loops, form, backward = backwardOf(learned, spec, atCalls, guess), atCalls);
                    }
                    if (solved)
                    {
                        for (const int j : backward)
                            if (const int n = std::min(spec.branches, 1024); j >= kTurn + 2 * n)
                                std::fprintf(g_report, "  L %X gap %d\n", spec.address, j - kTurn - 2 * n);
                            else if (j >= kTurn)
                                std::fprintf(g_report, "  L %X turn %d %c\n", spec.address, (j - kTurn) % n, j - kTurn < n ? '+' : '-');
                            else
                                std::fprintf(g_report, "  L %X %s %d\n", spec.address, j < kBlock ? "jump" : "block", j < kBlock ? j : j - kBlock);
                        for (int i = 0; i < spec.loops; ++i)
                            if (form[static_cast<size_t>(i)] >= 0)
                                std::fprintf(g_report, "  L %X loop %d %X\n", spec.address, i, form[static_cast<size_t>(i)]);
                    }
                    else
                    {
                        std::fprintf(g_report, "  M %X cycles not explained by %d loops\n", spec.address, spec.loops);
                        int n = 0;
                        if (spec.unset)
                        {
                            std::fprintf(g_report, "    backward?");
                            for (const int j : backward)
                                std::fprintf(g_report, " %d", j);
                            std::fprintf(g_report, "\n");
                        }
                        for (const auto &[r, k] : learned.rows)
                            if (r.total != 0 && ++n <= 4)
                            {
                                std::fprintf(g_report, "    %lld =", static_cast<long long>(r.total));
                                for (size_t i = 0; i < r.passes.size(); ++i)
                                    std::fprintf(g_report, " %d/%d/%d/%d", r.passes[i], r.first[i], r.ends[i], r.firstEnd[i]);
                                for (const int j : r.jumps)
                                    std::fprintf(g_report, " %d", j);
                                std::fprintf(g_report, "\n");
                            }
                    }
                }
            }
            std::fflush(g_report);
            (void)seen;
        }
        std::fprintf(g_report, "decomp fuzz: done\n");
        std::fflush(g_report);
        std::_Exit(0);
    }
}

void kamite::decomp::unsetForTests(uint32_t at, uint32_t bytes)
{
    kamite::decomp_fuzz::unsetNow(at, bytes);
}
#endif
