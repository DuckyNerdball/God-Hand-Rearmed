// The game must compute the same on every device: a replay, and two machines playing together, rest on it. Its threads round toward zero
// (the PS2's floats), so the C library's sines and powers and a compiler that thinks they round to nearest both give other last digits
// on every system. Checked here, with the flags the game's own code gets, on every compiler and CPU that builds this:
//   - kamite/game/same_math.h gives one set of bits (a sum over 1.5 million results, worked out on x86 and ARM64 with GCC and Clang)
//   - a constant sum comes out as the thread rounds, not as the compiler would
//   - no code that touches the game's memory uses the C library's own (the list below says who may)

#include "kamite/game/same_math.h"

#include <array>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <regex>
#include <string>
#include <string_view>

#if defined(_M_X64) || defined(__SSE2__)
#include <xmmintrin.h>
#endif

namespace
{
    // The game's thread: toward zero, numbers too small for the format are zero (main.cpp applyEeFloatingPointMode)
    struct GameFloats
    {
#if defined(_M_X64) || defined(__SSE2__)
        unsigned int before = _mm_getcsr();
        GameFloats() { _mm_setcsr((before & ~0x6000u) | 0x6000u | 0x8040u); }
        ~GameFloats() { _mm_setcsr(before); }
#elif defined(__aarch64__)
        uint64_t before = 0;
        GameFloats()
        {
            __asm__ volatile("mrs %0, fpcr" : "=r"(before));
            const uint64_t game = before | (3ull << 22) | (1ull << 24);
            __asm__ volatile("msr fpcr, %0" : : "r"(game));
        }
        ~GameFloats() { __asm__ volatile("msr fpcr, %0" : : "r"(before)); }
#endif
    };

    uint32_t bitsOf(float v)
    {
        uint32_t bits = 0;
        std::memcpy(&bits, &v, sizeof(bits));
        return bits;
    }
    float floatOf(uint32_t bits)
    {
        float v = 0.0f;
        std::memcpy(&v, &bits, sizeof(v));
        return v;
    }

    struct Sum // FNV-1a over the results' bits
    {
        uint64_t value = 14695981039346656037ull;
        void add(uint32_t bits)
        {
            for (int i = 0; i < 4; ++i)
                value = (value ^ ((bits >> (8 * i)) & 0xFFu)) * 1099511628211ull;
        }
        void add(float v) { add(bitsOf(v)); }
        void add(double v)
        {
            uint64_t bits = 0;
            std::memcpy(&bits, &v, sizeof(bits));
            add(static_cast<uint32_t>(bits)), add(static_cast<uint32_t>(bits >> 32));
        }
    };

    uint64_t mathSum()
    {
        namespace same = kamite::same;
        Sum sum;
        uint32_t state = 2463534242u;
        const auto next = [&] {
            state ^= state << 13, state ^= state >> 17, state ^= state << 5;
            return state;
        };
        const auto all = [&](float x, float y, float u) {
            float s = 0.0f, c = 0.0f;
            same::sincos(x, s, c);
            const float results[] = {same::sin(x), same::cos(x), s, c, same::tan(x), same::atan(x), same::atan2(y, x), same::asin(u), same::acos(u), same::exp(x),
                                     same::log(x), same::tanh(x), same::pow(std::fabs(x), u), same::hypot(x, y), same::hypot(x, y, u), same::fmod(x, y),
                                     same::remainder(x, y), same::round(x)};
            for (const float v : results)
                sum.add(v);
            sum.add(static_cast<uint32_t>(std::fabs(x) < 1e9f ? same::lround(x) : 0));
            const double dx = x, dy = y, du = u, doubles[] = {same::sin(dx), same::cos(dx), same::atan2(dy, dx), same::asin(du), same::acos(du), same::hypot(dx, dy), same::round(dx)};
            for (const double v : doubles)
                sum.add(v);
        };
        for (int i = 0; i < 60000; ++i)
        {
            const float u = static_cast<float>(static_cast<int32_t>(next())) * 4.656612873077393e-10f; // -1 .. 1 (2^-31)
            const float wide = floatOf(next() & 0xBFFFFFFFu), other = static_cast<float>(static_cast<int32_t>(next())) * 4.656612873077393e-9f;
            all(i % 3 == 0 ? wide : i % 3 == 1 ? u * 8.0f : u * 2000.0f, other, u);
        }
        constexpr float odd[] = {0.0f, -0.0f, 0.5f, -0.5f, 1.0f, -1.0f, 1.5f, 2.5f, 3.14159274f, 8388608.0f, 1e9f, 3.4e38f, -3.4e38f};
        for (const float x : odd)
            for (const float y : odd)
                all(x, y, x < -1.0f ? -1.0f : x > 1.0f ? 1.0f : x);
        for (const uint32_t bits : {0x7F800000u, 0xFF800000u, 0x7FC00000u, 0xFFC00000u, 0x00012345u}) // endless, none, too small
            all(floatOf(bits), 1.0f, 0.25f), all(1.0f, floatOf(bits), 0.25f);
        return sum.value;
    }

    // Sums a rule of ours makes of constants: worked out by the compiler (rounded to nearest, if it may) and as the thread runs
    float shareOf(float keep) { return (1.0f - std::sqrt(keep)) / (1.0f - keep); }
    float blend(bool falling)
    {
        const float d = falling ? 0.95f : 0.7f;
        return 1.0f - d * 0.3f;
    }
    float throughMemory(float v)
    {
        volatile float held = v;
        return held;
    }
    float shareAsRun(float keep)
    {
        volatile float root = std::sqrt(throughMemory(keep)), left = 1.0f - root, whole = 1.0f - throughMemory(keep), share = left / whole;
        return share;
    }

    int constantSums()
    {
        int wrong = 0;
        const auto check = [&](const char *what, float is, float run) {
            if (bitsOf(is) != bitsOf(run))
                std::fprintf(stderr, "same_everywhere: %s: %.9g by the compiler, %.9g as the game's thread rounds\n", what, is, run), ++wrong;
        };
        check("share 0.95", shareOf(0.95f), shareAsRun(0.95f));
        check("share 0.9", shareOf(0.9f), shareAsRun(0.9f));
        check("share 0.7", shareOf(0.7f), shareAsRun(0.7f));
        for (const bool falling : {false, true})
        {
            volatile float d = falling ? 0.95f : 0.7f, part = d * 0.3f, run = 1.0f - part;
            check("blend", blend(falling), run);
        }
        const float third = 1.0f / 3.0f, degree = 3.14159274f / 180.0f;
        volatile float one = 1.0f, three = 3.0f, pi = 3.14159274f, half = 180.0f, thirdRun = one / three, degreeRun = pi / half;
        check("1 / 3", third, thirdRun);
        check("pi / 180", degree, degreeRun);
        return wrong;
    }

    // Files that may use the C library's: what they work out is shown, heard or stored, never the game's own state
    constexpr std::string_view kMay[] = {
        "adx_codec.cpp", "audio/", "body_detail_build.cpp", "button_prompt", "character_build.", "crate_prompts.cpp", "decomp_fuzz.cpp", "dev_menu.cpp",
        "game/same_math.", "hitbox_overlay.cpp", "launcher", "main_menu.cpp", "menu_look.", "mod_audio.cpp", "native_fuzz.cpp", "near_geometry.cpp",
        "olivia_voice.cpp", "options_overlay.cpp", "options_pages.cpp", "options_screen.cpp", "prompt_art.cpp", "prompt_hd.cpp", "render/", "settings_table.cpp",
        "taunt_voice.cpp", "test_mode.cpp"};

    int libraryMaths()
    {
        namespace fs = std::filesystem;
        const fs::path root = fs::path(KAMITE_SOURCE_DIR) / "src" / "kamite";
        const std::regex maths(R"(\bstd::(sin|cos|tan|asin|acos|atan|atan2|sinh|cosh|tanh|exp|exp2|expm1|log|log2|log10|log1p|pow|cbrt|hypot|fmod|remainder|round|lround|llround|fma|lerp)f?\s*\()");
        int wrong = 0, files = 0;
        for (const auto &entry : fs::recursive_directory_iterator(root))
        {
            const std::string name = entry.path().lexically_relative(root).generic_string(), kind = entry.path().extension().string();
            if (!entry.is_regular_file() || (kind != ".cpp" && kind != ".h" && kind != ".inc") || name.starts_with("decomp/code_"))
                continue;
            bool may = false;
            for (const std::string_view m : kMay)
                may = may || name.starts_with(m);
            if (may)
                continue;
            ++files;
            std::ifstream in(entry.path(), std::ios::binary);
            std::string line;
            for (int number = 1; std::getline(in, line); ++number)
            {
                if (const size_t comment = line.find("//"); comment != std::string::npos)
                    line.resize(comment);
                std::smatch m;
                if (line.find("snprintf") != std::string::npos || line.find("std::") == std::string::npos || !std::regex_search(line, m, maths))
                    continue;
                std::fprintf(stderr, "same_everywhere: src/kamite/%s:%d: std::%s: use same:: (kamite/game/same_math.h), or say above why this file may\n", name.c_str(), number, m[1].str().c_str());
                ++wrong;
            }
        }
        if (files < 100)
            std::fprintf(stderr, "same_everywhere: only %d files read under %s\n", files, root.string().c_str()), ++wrong;
        return wrong;
    }
}

int sameEverywhere()
{
    constexpr uint64_t kSum = 0xd06640aa5a18b263ull; // (another one after a change of same_math.cpp: on purpose, and the same from every compiler)
    int wrong = 0;
    {
        const GameFloats floats;
        if (const uint64_t sum = mathSum(); sum != kSum)
            std::fprintf(stderr, "same_everywhere: same_math's sum is %016llx, not %016llx\n", static_cast<unsigned long long>(sum), static_cast<unsigned long long>(kSum)), ++wrong;
        wrong += constantSums();
    }
    return wrong + libraryMaths();
}
