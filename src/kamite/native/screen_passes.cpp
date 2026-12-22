#include "kamite/native/screen_passes.h"

#include <algorithm>
#include <array>
#include <bit>
#include <cstring>

namespace kamite::native::screen_passes
{
    namespace
    {
        template <class T>
        T read(const uint8_t *ram, uint32_t at)
        {
            T v;
            std::memcpy(&v, ram + (at & 0x1FFFFFFu), sizeof(v));
            return v;
        }
        // The EE rounds every sum, product and quotient towards zero: of two floats, exact enough in a double, cut to a float.
        float cut(double v) { return static_cast<float>(std::bit_cast<double>(std::bit_cast<uint64_t>(v) & ~((1ull << 29) - 1u))); }

        // How much of the blurred picture shows at each distance step (ps2_native_screen.h kScreenDepthBlur), of 128: func_0029E8E0's,
        // with a focus func_002A39A8's. The depth buffer's z is ~6553 / metres, by the camera's zoom.
        void depthShares(uint32_t (&table)[256], float zoom, float from, float to, bool focus)
        {
            const float k = cut(2031585.0 / cut(static_cast<double>(zoom) + zoom)), k2 = cut(static_cast<double>(k) + k);
            const float offset = cut(-static_cast<double>(cut(static_cast<double>(cut(static_cast<double>(k2) * 0.1f)) - 600.0)) / 599.9f);
            const float scale = cut(static_cast<double>(cut(static_cast<double>(cut(static_cast<double>(cut(static_cast<double>(k2) - 1.0)) * 600.0)) * 0.1f)) / 599.9f);
            const float gain = cut(128.0 / cut(static_cast<double>(to) - from));
            for (uint32_t step = 0u; step <= 224u; ++step)
            {
                const float z = static_cast<float>((step == 224u ? 224u : 223u - step) * 32u), metres = cut(static_cast<double>(scale) / cut(static_cast<double>(z) - offset));
                uint32_t share = 0u;
                if (from < metres)
                {
                    const float s = cut(static_cast<double>(cut(static_cast<double>(metres) - from)) * gain);
                    share = s < 0.0f ? 1u : s >= 128.0f ? 128u : static_cast<uint32_t>(s) + 1u;
                }
                table[step] = focus && to < metres ? 0u : share;
            }
            std::fill(table + 225, table + 256, table[224]); // nearer than 0.9 m: the nearest step's
        }

        // func_002A1BF8's two colour ramps by the picture's green (it overwrites a record's own), as func_002A2ED0 draws them: from key to
        // key, each key's place cut a step short by its way through a float.
        using Ramp = std::array<uint32_t, 256>;
        Ramp ramp(const uint32_t (&keys)[4], const uint32_t (&colours)[4], uint32_t share)
        {
            Ramp out;
            out.fill(0x00FFFFFFu | share << 24);
            const auto place = [&](uint32_t i) { return static_cast<uint32_t>(cut(static_cast<double>(cut(keys[i] / 255.0)) * 255.0)); };
            for (uint32_t i = 0u; i < 3u; ++i)
            {
                const uint32_t first = place(i), steps = place(i + 1u) - first + 1u;
                for (uint32_t n = 0u; n < steps; ++n)
                {
                    uint32_t colour = share << 24;
                    for (uint32_t part = 0u; part < 24u; part += 8u)
                    {
                        const float a = static_cast<float>(colours[i] >> part & 0xFFu), b = static_cast<float>(colours[i + 1u] >> part & 0xFFu);
                        colour |= static_cast<uint32_t>(cut(static_cast<double>(a) + cut(static_cast<double>(cut(static_cast<double>(b - a) / steps)) * n))) << part;
                    }
                    out[first + n] = colour;
                }
            }
            return out;
        }
        const Ramp &toneRamp(uint32_t tone)
        {
            static const Ramp sepia = ramp({0u, 20u, 200u, 255u}, {0x202B2Bu, 0x203240u, 0x6080A0u, 0x608098u}, 0x60u);
            static const Ramp grey = ramp({0u, 80u, 110u, 255u}, {0x101010u, 0x303030u, 0x404040u, 0xA0A0A0u}, 0x80u);
            return tone == 1u ? sepia : grey;
        }

        constexpr uint32_t kMark = 0x07004748u; // VIF MARK: a packet of these is nothing to the PS2
        struct Head
        {
            uint32_t tag = 1u, next = 0u, codes[2] = {};
            uint32_t mark = kMark, nops[3] = {};
            uint32_t kind = 0u, pad[3] = {};
        };
        static_assert(sizeof(Head) == 48u && sizeof(Head) + std::max(sizeof(Filters), sizeof(Glow)) <= kPacketBytes);
    }

    bool readFilters(const uint8_t *ram, uint32_t context, Filters &out)
    {
        const uint64_t passes = read<uint64_t>(ram, context + 0x140C8u), more = read<uint64_t>(ram, context + 0x14098u);
        const uint32_t game = read<uint32_t>(ram, 0x747A24u), system = read<uint32_t>(ram, 0x747A84u), camera = read<uint32_t>(ram, 0x5CAFF0u);
        if ((passes & 0xB2u) != 0u || (more & 7u) != 0u || (game & 0x20u) != 0u || read<uint32_t>(ram, 0x3C1180u) != 512u || read<uint32_t>(ram, 0x3C118Cu) != 448u)
            return false;
        const bool grey = (passes & 0x1000u) != 0u;
        out.lastPicture = (passes & 0x100u) != 0u, out.lastShare = ram[(context + 0x140D8u) & 0x1FFFFFFu];
        out.farBlur = !grey && (passes & 8u) != 0u, out.focusBlur = !grey && (passes & 0x4000u) != 0u && (system & 0x20000000u) != 0u;
        out.tone = grey ? 2u : (passes & 0x400u) != 0u || (game & 0x20000u) != 0u ? 1u : 0u;
        out.zoom = read<float>(ram, camera + 0x250u);
        out.far[0] = read<float>(ram, context + 0x140D0u), out.far[1] = read<float>(ram, context + 0x140D4u);
        for (uint32_t i = 0u; i < 2u; ++i)
            out.focus[i] = cut(read<int16_t>(ram, context + 0x14336u + 2u * i) / 100.0);
        return true;
    }
    void filterOps(const Filters &filters, std::vector<NativeScreenOp> &ops)
    {
        if (filters.lastPicture)
            ops.emplace_back().kind = kScreenLastPicture, ops.back().value = filters.lastShare;
        for (const bool focus : {false, true})
            if (focus ? filters.focusBlur : filters.farBlur)
            {
                const float *range = focus ? filters.focus : filters.far;
                ops.emplace_back().kind = kScreenDepthBlur;
                depthShares(ops.back().table, filters.zoom, range[0], range[1], focus);
            }
        if (filters.tone != 0u)
        {
            ops.emplace_back().kind = kScreenTone;
            const Ramp &ramp = toneRamp(filters.tone);
            std::copy(ramp.begin(), ramp.end(), ops.back().table);
        }
    }

    static bool readTaps(const uint8_t *ram, Glow &out)
    {
        for (uint32_t i = 0u; i < 25u; ++i) // WaveObj_initFromParam's tables
        {
            const int32_t offset = read<int32_t>(ram, 0x61B540u + 4u * i);
            if (offset < -64 || offset > 64)
                return false;
            out.weight[i] = static_cast<uint8_t>(static_cast<int32_t>(read<float>(ram, 0x61B5C0u + 4u * i) * 256.0f)), out.offset[i] = static_cast<int8_t>(-offset);
        }
        return true;
    }
    bool readGlow(const uint8_t *ram, uint32_t object, Glow &out)
    {
        if (read<uint32_t>(ram, object + 0x2B0u) != 0u || read<uint32_t>(ram, 0x3C1180u) != 512u || read<uint32_t>(ram, 0x3C118Cu) != 448u)
            return false;
        out.strength = static_cast<uint32_t>(static_cast<int32_t>(read<float>(ram, object + 0x194u) * 128.0f)) & 0xFFu;
        return readTaps(ram, out);
    }
    void glowOps(const Glow &glow, std::vector<NativeScreenOp> &source, std::vector<NativeScreenOp> &add)
    {
        source.emplace_back().kind = kScreenGlowPick, source.back().value = 0x80u;
        for (const uint32_t way : {kScreenGlowBlurX, kScreenGlowBlurY})
        {
            NativeScreenOp &op = source.emplace_back();
            op.kind = way;
            for (uint32_t i = 0u; i < 25u; ++i)
                if (glow.weight[i] != 0u)
                    op.table[op.count++] = glow.weight[i] | static_cast<uint32_t>(glow.offset[i] + 128) << 8;
        }
        add.emplace_back().kind = kScreenGlowAdd, add.back().value = glow.strength * 0x010101u;
    }

    void writePacket(uint8_t *packet, uint32_t kind, const void *numbers, uint32_t bytes)
    {
        Head head;
        head.kind = kind;
        std::memset(packet, 0, kPacketBytes);
        std::memcpy(packet, &head, sizeof(head));
        std::memcpy(packet + sizeof(head), numbers, bytes);
    }
    bool isPacket(const uint8_t *packet)
    {
        uint32_t words[6];
        std::memcpy(words, packet, sizeof(words));
        return (words[0] & 0xFFFFu) == 1u && words[2] == 0u && words[3] == 0u && words[4] == kMark && words[5] == 0u;
    }
    bool ops(const uint8_t *packet, screen_draws::Packet &out)
    {
        uint32_t kind;
        std::memcpy(&kind, packet + offsetof(Head, kind), 4);
        out.ops.clear(), out.after.clear(), out.movie = 0u; // after: the GS registers the game's packet left to the 2D's behind it
        if (kind == kFilters)
        {
            Filters filters;
            std::memcpy(&filters, packet + sizeof(Head), sizeof(filters));
            filterOps(filters, out.ops);
            out.after = {0x1000000000008006ull, 0xEull, 0x8000000000ull, 0x3Bull, 0x720000007000ull, 0x19ull, 0x1BF000001FF0000ull, 0x41ull, 0x50000ull, 0x48ull, 0x80070ull, 0x4Dull, 0xA0000F8ull, 0x4Full};
            return true;
        }
        if (kind != kGlowSource && kind != kGlowAdd)
            return false;
        Glow glow;
        std::memcpy(&glow, packet + sizeof(Head), sizeof(glow));
        std::vector<NativeScreenOp> source, add;
        glowOps(glow, source, add);
        out.ops = std::move(kind == kGlowSource ? source : add);
        if (kind == kGlowAdd)
            out.after = {0x1000000000008005ull, 0xEull, 0x8000000068ull, 0x42ull, 0x3000Aull, 0x47ull, 0x80070ull, 0x4Cull, 0x3A0000F8ull, 0x4Eull, 0x20000005DC00BB00ull, 6ull};
        return true;
    }

    uint32_t beforeOurs(const uint8_t *ram, uint32_t at, uint32_t index, uint8_t *packet)
    {
        constexpr uint32_t kFilterContext = 0x586C00u; // Filter_main builds its packet at its context
        if (isPacket(ram + (at & 0x1FFFFFFu)))
            return 0u;
        if (at == kFilterContext && index == 4u)
        {
            Filters filters;
            if (!readFilters(ram, at, filters))
                return 0u;
            writePacket(packet, kFilters, &filters, sizeof(filters));
            return kFilters;
        }
        // the glow's: one tag, its first GIF tag's FRAME_1 the scratch image it draws to, or the picture
        const uint64_t frame = read<uint64_t>(ram, at + 0x30u);
        const bool picture = frame == 0xFF00000000080070ull;
        if (index < 9u || index > 12u || read<uint64_t>(ram, at + 0x38u) != 0x4Cu || read<uint64_t>(ram, at + 0x20u) != 0x1000000000008004ull ||
            (index == 9u ? !picture : frame != 0x201C8u && frame != 0x201D0u && frame != 0x201D8u))
            return 0u;
        Glow glow;
        if (!readTaps(ram, glow))
            return 0u;
        glow.strength = read<uint8_t>(ram, at + 0xA8u); // (its object isn't known here: the packet's colour)
        const uint32_t kind = index == 9u ? kGlowAdd : index == 11u ? kGlowSource : kGlowRest;
        writePacket(packet, kind, &glow, sizeof(glow));
        return kind;
    }
}
