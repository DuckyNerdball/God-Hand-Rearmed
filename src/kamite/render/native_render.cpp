#include "kamite/render/native_render.h"

#include "kamite/native/effect_draws.h"
#include "kamite/native/hud_draws.h"
#include "kamite/native/screen_draws.h"

#if KAMITE_HAS_GPU
#include "kamite/render/gpu/gpu.h"
#endif
#include "runtime/gs/gs_frame_list.h"
#include "runtime/ps2_vu1_hooks.h"

#include <cstdio>
#include <cstdlib>
#include <string>

bool ps2xGsGifContinuationEnabled(); // gs/gs_frontend.cpp: an IMAGE tag and its data as two GIF packets (the 2D's uploads)

namespace kamite::render::native_render
{
#if !defined(KAMITE_RELEASE)
    namespace
    {
        std::string g_reportPath; // <case>.<rate>.render.txt
    }
#endif

    void begin(bool devReplay)
    {
        // The native programs' draws travel as records alone, no GIF packet behind them
        ps2x::vu1hooks::setNativeDrawTransport(true);
        ps2x::vu1hooks::setNativeDrawOmit(true);
        // The AOT's PATH1 packets read into records too: off, its draws may be 1 off in a few pixels (the crates in Conchita /
        // Demon Shannon); KAMITE_NATIVE_READ=1 turns it on (dev)
        const char *read = std::getenv("KAMITE_NATIVE_READ");
        ps2x::vu1hooks::setNativeDrawRead(read && *read == '1');
        native::effect_draws::enable(true);
        native::hud_draws::enable(ps2xGsGifContinuationEnabled());
        native::screen_draws::enable(true);
#if KAMITE_HAS_GPU
        if (!devReplay) // a dev replay starts the renderer with its report (below)
        {
            ps2x::gs::frame::enable(true);
            kamite::gpu::BeginPlay();
        }
#else
        (void)devReplay;
#endif
    }

#if !defined(KAMITE_RELEASE)
    void report(const char *outputBase)
    {
        if (!outputBase || !*outputBase)
            return;
        g_reportPath = std::string(outputBase) + ".render.txt";
        ps2x::gs::frame::enable(true);
#if KAMITE_HAS_GPU
        kamite::gpu::Begin(outputBase);
#endif
    }

    void end()
    {
        if (g_reportPath.empty())
            return;
        std::FILE *file = std::fopen(g_reportPath.c_str(), "w");
        if (!file)
            return;
        using namespace ps2x::vu1hooks;
        std::fprintf(file, "sent %llu (scenery %llu, characters %llu, specular %llu, clip %llu), cut by the near-geometry filter %llu "
                           "(scenery %llu, characters %llu, specular %llu, clip %llu)\n",
                     static_cast<unsigned long long>(nativeDrawsSent()), static_cast<unsigned long long>(nativeDrawsSentBy(kNativeDrawScenery)),
                     static_cast<unsigned long long>(nativeDrawsSentBy(kNativeDrawCharacter)),
                     static_cast<unsigned long long>(nativeDrawsSentBy(kNativeDrawCharacterSpecular)),
                     static_cast<unsigned long long>(nativeDrawsSentBy(kNativeDrawClipScenery)),
                     static_cast<unsigned long long>(nativeDrawsCut()), static_cast<unsigned long long>(nativeDrawsCutBy(kNativeDrawScenery)),
                     static_cast<unsigned long long>(nativeDrawsCutBy(kNativeDrawCharacter)),
                     static_cast<unsigned long long>(nativeDrawsCutBy(kNativeDrawCharacterSpecular)),
                     static_cast<unsigned long long>(nativeDrawsCutBy(kNativeDrawClipScenery)));
        std::fprintf(file, "packets omitted (step 6b: the record alone) %llu\n", static_cast<unsigned long long>(nativeDrawsOmitted()));
        std::fputs(nativeDrawsReport().c_str(), file);
        if (ps2x::gs::frame::on())
        {
            const ps2x::gs::frame::Stats f = ps2x::gs::frame::stats();
            std::fprintf(file, "frame list (step 2): %llu frames, draws %llu (ended by state %llu, transfer %llu, palette %llu, "
                               "screen op %llu, vsync %llu, reset %llu, read back %llu), primitives %llu (from records %llu, "
                               "packets %llu), vertices %llu; transfers %llu, palette loads %llu, screen ops %llu, resets %llu; "
                               "%llu bytes in %llu chunks; built in %.3f ms a frame\n",
                         static_cast<unsigned long long>(f.frames), static_cast<unsigned long long>(f.draws),
                         static_cast<unsigned long long>(f.endedBy[0]), static_cast<unsigned long long>(f.endedBy[1]),
                         static_cast<unsigned long long>(f.endedBy[2]), static_cast<unsigned long long>(f.endedBy[3]),
                         static_cast<unsigned long long>(f.endedBy[4]), static_cast<unsigned long long>(f.endedBy[5]),
                         static_cast<unsigned long long>(f.endedBy[6]), static_cast<unsigned long long>(f.primitives),
                         static_cast<unsigned long long>(f.fromRecords), static_cast<unsigned long long>(f.fromPackets),
                         static_cast<unsigned long long>(f.vertices), static_cast<unsigned long long>(f.transfers),
                         static_cast<unsigned long long>(f.palettes), static_cast<unsigned long long>(f.screens),
                         static_cast<unsigned long long>(f.resets), static_cast<unsigned long long>(f.bytes),
                         static_cast<unsigned long long>(f.chunks),
                         f.frames ? static_cast<double>(f.nanoseconds) / 1e6 / static_cast<double>(f.frames) : 0.0);
            std::fprintf(file, "frame list: read backs %llu, each at its packet's place\n", static_cast<unsigned long long>(f.reads));
            std::fprintf(file, "frame list: draws textured from a buffer drawn to before (render to texture) %llu",
                         static_cast<unsigned long long>(f.fromTarget));
            for (uint64_t i = 0; i < f.fromTarget && i < 8u; ++i)
                std::fprintf(file, "%s TEX0 %016llx on %s %016llx, drawing to FRAME %016llx", i ? ";" : ":",
                             static_cast<unsigned long long>(f.fromTargetSeen[i][0]),
                             (f.fromTargetSeen[i][1] >> 63) ? "ZBUF" : "FRAME",
                             static_cast<unsigned long long>(f.fromTargetSeen[i][1] & ~(1ull << 63)),
                             static_cast<unsigned long long>(f.fromTargetSeen[i][2]));
            std::fputc('\n', file);
            // step 3: the transfers' data and state loads the list carries; the census against the native model
            std::fprintf(file, "frame list (step 3): transfer data %llu pieces, %llu bytes; GS memory loads %llu\n",
                         static_cast<unsigned long long>(f.images), static_cast<unsigned long long>(f.imageBytes),
                         static_cast<unsigned long long>(f.memories));
            std::fprintf(file, "frame list census (step 3): draws inside the native model %llu (%llu primitives), outside %llu (%llu primitives)",
                         static_cast<unsigned long long>(f.inside), static_cast<unsigned long long>(f.insidePrims),
                         static_cast<unsigned long long>(f.outside), static_cast<unsigned long long>(f.outsidePrims));
            for (uint32_t k = 0; k < ps2x::gs::frame::C_COUNT; ++k)
                if (f.census[k])
                    std::fprintf(file, ", %s %llu", ps2x::gs::frame::kCensusNames[k], static_cast<unsigned long long>(f.census[k]));
            for (uint32_t i = 0; i < 8u && f.blendSeen[i]; ++i)
                std::fprintf(file, "%s ALPHA %u%u%u%u FIX %u: %llu", i ? ";" : "; blends outside:", f.blendSeen[i] & 3u,
                             (f.blendSeen[i] >> 2) & 3u, (f.blendSeen[i] >> 4) & 3u, (f.blendSeen[i] >> 6) & 3u,
                             (f.blendSeen[i] >> 8) & 0xFFu, static_cast<unsigned long long>(f.blendDraws[i]));
            std::fprintf(file, "; alpha-tested draws by AFAIL: keep %llu, frame only %llu, depth only %llu, RGB only %llu\n",
                         static_cast<unsigned long long>(f.afail[0]), static_cast<unsigned long long>(f.afail[1]),
                         static_cast<unsigned long long>(f.afail[2]), static_cast<unsigned long long>(f.afail[3]));
        }
        native::effect_draws::report(file);
        native::hud_draws::report(file);
        native::screen_draws::report(file);
#if KAMITE_HAS_GPU
        kamite::gpu::End(file);
#endif
        std::fclose(file);
    }
#endif
}
