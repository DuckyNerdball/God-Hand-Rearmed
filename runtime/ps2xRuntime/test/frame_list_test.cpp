// The frame list (gs_frame_list.cpp) under the display's clock: random GS streams (state changes, strips, fans, palette loads, uploads, read
// backs, screen ops) with the vblank after random words. Wherever it lands, every record but K_VSYNC must be the same bytes: the
// clock never decides what is drawn. Only a draw into the shown picture itself (page 0) must end at the vblank that shows it.
#include "runtime/gs/gs_frame_list.h"
#include <cstdio>
#include <cstring>
#include <random>
#include <string>
using namespace ps2x::gs::frame;
static std::string run(uint32_t seed, uint32_t vseed, int vper1000, uint64_t &vs)
{
    enable(false); enable(true);
    std::mt19937 r(seed), v(vseed);
    uint64_t regs[15] = {}; regs[0] = 1; // circuit 1, DISPFB1 page 0 (God Hand's)
    const auto maybe = [&] { if (vper1000 && int(v() % 1000) < vper1000) { vsync(regs, 0); ++vs; } };
    const auto w = [&](uint8_t a, uint64_t x) { reg(a, x); maybe(); };
    w(0x1A, 1); // PRMODECONT
    w(0x40, 0 | (511ull << 16) | (447ull << 48)); w(0x46, 1); w(0x4C, 0x70u | (8u << 16)); // FRAME: the picture, as the game
    for (int n = 0; n < 400; ++n)
    {
        switch (r() % 12)
        {
        case 0: w(0x4C, 0x70u | (8u << 16)); break; // FRAME
        case 1: w(0x4E, 0xF8u | (0xAull << 24) | (uint64_t(r() & 1) << 32)); break;
        case 2: w(0x47, 0x30000u | (r() & 0xFF0u) | 5u * (r() & 1)); break; // TEST
        case 3: w(0x42, 0x44u + 4u * (r() & 1)); break;
        case 4: w(0x06, (r() % 0x1000) | (4ull << 14) | (0x13ull << 20) | (8ull << 26) | (8ull << 30) | (uint64_t(0x2000 + (r() % 64) * 4) << 37) | (1ull << 61)); break;
        case 5: { w(0x50, uint64_t(r() % 0x3000) << 32 | (4ull << 48)); w(0x51, 0); w(0x52, 64 | (64ull << 32)); w(0x53, 0);
                  uint8_t d[64]; for (auto &b : d) b = uint8_t(r()); image(d, 64); maybe(); break; }
        case 6: if (r() % 6 == 0) { w(0x50, 0x1F00u | (8u << 16) | (0x3Aull << 24)); w(0x51, r() % 400); w(0x52, (r() % 8 == 0 ? 0 : 16) | (1ull << 32)); w(0x53, 1); } break;
        case 7: if (r() % 8 == 0) { ::NativeDraw d{}; screen(d); maybe(); } break;
        default:
        {
            w(0x00, (r() % 5 == 0 ? 5 : 4) | 0x48u | (uint32_t(r() & 1) << 4)); // strip / fan
            const int k = 3 + r() % 12;
            for (int i = 0; i < k; ++i) { w(0x01, r()); w(0x02, uint64_t(r()) << 32 | r()); w(r() % 9 == 0 ? 0x0D : 0x05, (r() % 0x1FFF) | (uint64_t(r() % 0x1BFF) << 16) | (uint64_t(r() & 0xFFFF) << 32)); }
        }
        }
    }
    reset(); // ends the last draw
    std::string all; std::vector<uint8_t> c;
    while (take(c, true)) { uint64_t n; std::memcpy(&n, c.data() + 24, 8); all.append(reinterpret_cast<char *>(c.data()) + 32, n); }
    // drop the K_VSYNC records and K_DRAW's "why" byte (a count, not drawing)
    std::string out; size_t p = 0;
    while (p < all.size())
    {
        const uint8_t k = all[p]; size_t n = 1; uint32_t a, b;
        if (k == K_DRAW) { std::memcpy(&a, &all[p + 1 + 160 + 4], 4); std::memcpy(&b, &all[p + 1 + 160 + 8], 4); n += 160 + 12 + size_t(a) * 32 + b * 4; all[p + 1 + 160 + 2] = 0; }
        else if (k == K_TRANSFER) n += 25; else if (k == K_PALETTE) n += 9;
        else if (k == K_VSYNC) n += 128; else if (k == K_RESET) ;
        else { std::memcpy(&a, &all[p + 1], 4); n += 4 + a; }
        if (k != K_VSYNC) out.append(all, p, n);
        p += n;
    }
    return out;
}
int main()
{
    uint64_t vs = 0, none = 0;
    int streams = 0, differ = 0;
    for (uint32_t s = 1; s <= 200; ++s)
    {
        const std::string plain = run(s, 0, 0, none);
        for (const int rate : {2, 20, 300}) // vblanks in a thousand words
        {
            ++streams;
            differ += run(s, s * 7 + rate, rate, vs) != plain;
        }
    }
    std::printf("draws elsewhere: %d streams, %llu vblanks, %d lists differ (0 expected)\n", streams, static_cast<unsigned long long>(vs), differ);
    // a draw into the shown picture ends at the vblank
    run(1, 0, 0, none);
    enable(false), enable(true);
    uint64_t regs[15] = {};
    regs[0] = 1;
    const auto triangle = [](uint64_t frame) {
        reg(0x1A, 1), reg(0x40, (511ull << 16) | (447ull << 48)), reg(0x4C, frame), reg(0x00, 4);
        for (uint64_t i = 0; i < 3; ++i)
            reg(0x05, (i * 160) | ((i & 1) * 160) << 16);
    };
    triangle(8u << 16);
    vsync(regs, 0);
    const uint64_t shown = stats().draws;
    triangle(0x70u | 8u << 16);
    vsync(regs, 0);
    const uint64_t picture = stats().draws - shown;
    std::printf("ended by the vblank: into the shown picture %llu (1 expected), into the next one %llu (0 expected)\n",
                static_cast<unsigned long long>(shown), static_cast<unsigned long long>(picture));
    return differ == 0 && shown == 1u && picture == 0u ? 0 : 1;
}
