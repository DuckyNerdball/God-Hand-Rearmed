// The taunts' voice lines through the port (see taunt_voice.h).
#include "kamite/taunt_voice.h"
#include "kamite/disc_files.h"
#include "kamite/function_hooks.h"
#include "kamite/game_layout.h"
#include "kamite/log.h"
#include "kamite/olivia_voice.h"
#include "kamite/ses_bank.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/ee_scheduler.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <map>
#include <vector>

namespace kamite::taunt_voice
{
    namespace
    {
        constexpr uint32_t kSeCall = 0x002CBA48u;     // cSnd_SeCall(snd, bank, id, obj, part, t1..t3): the handle, 0 = refused
        constexpr uint32_t kSoundManager = 0x005FEE00u;
        constexpr uint32_t kMoveMotion = 0x00157C18u; // moveMotion(obj): every object, every frame
        constexpr uint32_t kPack = 0x304u, kMotion = 0x428u, kClock = 0x430u;
        constexpr uint32_t kThreatening = 139u, kLoser = 551u;
        constexpr int kThreatId = 230, kLoserId = 218, kFirstVoiceId = 200; // bank 3 record = id - 200
        // the Gene record whose voice carries each of her taunts (volume, envelope, placement): Threat, Loser, her third
        // (no line of his: Threatening's, K Dec 14)
        constexpr uint32_t kTauntCarrier[3] = {kThreatId, kLoserId, kThreatId};
        // Gene's taunt lines' records: Threatening's three takes and Loser's one.
        constexpr int kGeneIds[] = {218, 230, 231, 232};

        uint32_t rd32(const uint8_t *rdram, uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & (PS2_RAM_MASK & ~3u)), 4);
            return v;
        }
        bool inRam(uint32_t a, uint32_t size)
        {
            a &= PS2_RAM_MASK;
            return a >= 0x100000u && size <= PS2_RDRAM_SIZE - a;
        }
        uint32_t playerObj(const uint8_t *rdram) { return rd32(rdram, game::GameWork::address(game::GameWork::kPlayerObj)); }
        // Entry i of the player's motion pack (+0x304: u32 count, u32 offsets); 0 if it isn't there.
        uint32_t packEntry(const uint8_t *rdram, uint32_t pack, uint32_t i)
        {
            if (i == 0u || !inRam(pack, 8u) || i >= rd32(rdram, pack) || !inRam(pack + 4u + 4u * i, 4u))
                return 0u;
            const uint32_t o = rd32(rdram, pack + 4u + 4u * i);
            return o ? pack + o : 0u;
        }

        float g_geneLevel = 0.0f;
        // Every live record of Gene's voice (ids 200-267): its loudness (active RMS; a random group's: its takes' mean,
        // under its first id) and the first id of its group (record +0x21: id plays as id + irand % (n + 1)).
        std::map<int, float> g_voiceLevel;
        std::map<int, int> g_voiceBase;
        Her g_her;
        GuestFunction g_seCallInner = nullptr;
        bool g_portCall = false; // the port's own call at her taunt's start (herTauntStart): straight through

        // cSnd_SeCall from the port (the EE thread, inside the player's update): the handle, 0 = refused
        uint32_t seCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t id, uint32_t obj)
        {
            if (!runtime || !runtime->hasFunction(kSeCall))
                return 0u;
            PS2Runtime::RecompiledFunction fn = runtime->lookupFunction(kSeCall);
            if (!fn)
                return 0u;
            const R5900Context saved = *ctx;
            const uint32_t args[8] = {kSoundManager, 0u, id, obj, 0u, 0u, 0u, 0u};
            for (int i = 0; i < 8; ++i)
                SET_GPR_U32(ctx, 4 + i, args[i]);
            ctx->pc = kSeCall; // a hooked function finds its hook by the pc
            g_portCall = true;
            runtime->eeScheduler().beginHostCall();
            fn(rdram, ctx, runtime);
            runtime->eeScheduler().endHostCall();
            g_portCall = false;
            const uint32_t handle = GPR_U32(ctx, 2);
            *ctx = saved;
            return handle;
        }

        // Olivia's taunt in play: its motion and clock, and whether her line started with it.
        struct HerPlay
        {
            uint32_t motion = 0u;
            float clock = 0.0f;
            bool line = false;
        } g_herPlay;

        void seCallWrapped(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t id = GPR_U32(ctx, 6), obj = GPR_U32(ctx, 7), ra = GPR_U32(ctx, 31);
            if (g_portCall || !g_her.state || obj == 0u || obj != playerObj(rdram) || id < 200u || id > 267u || !inRam(obj, kClock + 4u))
            {
                g_seCallInner(rdram, ctx, runtime);
                return;
            }
            // Playing as Olivia. A taunt's line of Gene's: refused while hers plays (she started it on the taunt's first
            // frame, herTauntStart); without one of hers, his plays as the game's.
            const uint32_t pack = rd32(rdram, obj + kPack), motion = rd32(rdram, obj + kMotion);
            if ((id >= static_cast<uint32_t>(kThreatId) && id <= static_cast<uint32_t>(kThreatId) + 2u) || id == static_cast<uint32_t>(kLoserId))
            {
                const bool taunt = motion != 0u && (id == static_cast<uint32_t>(kLoserId) ? motion == packEntry(rdram, pack, kLoser)
                                                                                           : motion == packEntry(rdram, pack, kThreatening));
                if (taunt)
                {
                    if (g_herPlay.line && g_herPlay.motion == motion)
                    {
                        SET_GPR_U32(ctx, 2, 0u);
                        ctx->pc = ra;
                        return;
                    }
                    g_seCallInner(rdram, ctx, runtime);
                    return;
                }
            }
            // The rest of Gene's voice (K's Sounds mapping): the game's call goes ahead, hers rides its voice.
            auto base = g_voiceBase.find(static_cast<int>(id));
            const int first = base != g_voiceBase.end() ? base->second : static_cast<int>(id);
            g_seCallInner(rdram, ctx, runtime);
            const uint32_t handle = GPR_U32(ctx, 2);
            if (handle != 0u && olivia_voice::hasVoice(first))
                olivia_voice::bindVoice(handle, first, voiceLevel(first));
        }

        // moveMotion's entry, playing as Olivia: her line starts on a taunt's first frame (K: right after the press).
        void herTauntStart(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t obj = GPR_U32(ctx, 4);
            if (obj == 0u || obj != playerObj(rdram) || !inRam(obj, kClock + 4u))
                return;
            const uint32_t pack = rd32(rdram, obj + kPack), motion = rd32(rdram, obj + kMotion);
            const int taunt = motion == 0u ? -1
                              : motion == packEntry(rdram, pack, kThreatening)              ? olivia_voice::Threat
                              : motion == packEntry(rdram, pack, kLoser)                    ? olivia_voice::Loser
                              : g_her.taunt3 && motion == packEntry(rdram, pack, g_her.taunt3) ? olivia_voice::Crazy
                                                                                               : -1;
            if (taunt < 0)
            {
                g_herPlay = {};
                return;
            }
            float clock;
            std::memcpy(&clock, rdram + ((obj + kClock) & PS2_RAM_MASK), 4);
            if (g_herPlay.motion != motion || clock < g_herPlay.clock)
            {
                // a new play of it: her line on a voice of the game's own call for the taunt's id, made now (K: right
                // after the press); with a line of hers, Gene's call later in the taunt is refused even if this one was
                const int state = g_her.state(rdram, obj);
                const bool line = olivia_voice::hasTaunt(taunt, state);
                if (line)
                    if (const uint32_t handle = seCall(rdram, ctx, runtime, kTauntCarrier[taunt], obj))
                        olivia_voice::bindTaunt(handle, taunt, state);
                g_herPlay = {motion, clock, line};
            }
            else
                g_herPlay.clock = clock;
        }
    }

    float activeRms(const float *x, size_t n, int rate)
    {
        const size_t w = std::max<size_t>(1u, static_cast<size_t>(rate) / 50u), windows = n / w;
        std::vector<float> rms(windows);
        float loudest = 0.0f;
        for (size_t i = 0; i < windows; ++i)
        {
            double s = 0.0;
            for (size_t j = 0; j < w; ++j)
                s += static_cast<double>(x[i * w + j]) * x[i * w + j];
            rms[i] = static_cast<float>(std::sqrt(s / static_cast<double>(w)));
            loudest = std::max(loudest, rms[i]);
        }
        double sum = 0.0;
        size_t count = 0u;
        for (const float r : rms)
            if (r > loudest * 0.1f)
                sum += static_cast<double>(r) * r, ++count;
        return count ? static_cast<float>(std::sqrt(sum / static_cast<double>(count))) : 0.0f;
    }

    float geneLevel() { return g_geneLevel; }

    float voiceLevel(int id)
    {
        auto it = g_voiceLevel.find(id);
        return it != g_voiceLevel.end() ? it->second : 0.0f;
    }

    void setHer(const Her &her) { g_her = her; }

    void install(PS2Runtime &)
    {
        if (g_her.state == nullptr)
            return; // Gene: the game's own voice, nothing to wrap
        olivia_voice::install();
        std::vector<uint8_t> ses;
        const auto file = disc_files::find("se/pl00.ses");
        if (!file || !disc_files::read(*file, ses))
            ses.clear();
        // Gene's whole voice's loudness, for her lines in its place: per id (a random group's: its takes' mean) and his
        // taunt takes' mean, for her taunt lines.
        double taunts = 0.0;
        int tauntTakes = 0;
        std::map<int, std::pair<double, int>> sum;
        for (int id = 200; id <= 267 && !ses.empty(); ++id)
        {
            ses_bank::Sound s;
            if (!ses_bank::decode(ses, id - kFirstVoiceId, s) || g_voiceBase.count(id))
                continue;
            for (int k = 0; k <= s.randomCount && id + k <= 267; ++k)
                g_voiceBase[id + k] = id;
            for (int k = 0; k <= s.randomCount && id + k <= 267; ++k)
            {
                ses_bank::Sound take;
                if (!ses_bank::decode(ses, id + k - kFirstVoiceId, take))
                    continue;
                std::vector<float> x(take.pcm.size());
                std::transform(take.pcm.begin(), take.pcm.end(), x.begin(), [](int16_t v) { return v / 32768.0f; });
                const float level = activeRms(x.data(), x.size(), take.rate);
                auto &acc = sum[id];
                acc.first += level;
                ++acc.second;
                if (std::find(std::begin(kGeneIds), std::end(kGeneIds), id + k) != std::end(kGeneIds))
                    taunts += level, ++tauntTakes;
            }
        }
        for (const auto &[id, acc] : sum)
            if (acc.second > 0)
                g_voiceLevel[id] = static_cast<float>(acc.first / acc.second);
        if (tauntTakes > 0)
            g_geneLevel = static_cast<float>(taunts / tauntTakes);
        const int voices = olivia_voice::loadVoices(), lines = olivia_voice::load();
        KM_INFO(Boot, "taunt voice: " << tauntTakes << " of " << std::size(kGeneIds) << " of Gene's taunt takes (level " << g_geneLevel << "), "
                                       << g_voiceLevel.size() << " voice ids measured from se/pl00.ses; Olivia: " << lines << " taunt lines, "
                                       << voices << " voice ids, on the game's voices");
        if (lines <= 0 && voices <= 0)
            return;
        if (!(g_seCallInner = FunctionHooks::instance().replaceBehindObservers(kSeCall, "cSnd_SeCall (Olivia's voice on the game's)",
                                                                              &seCallWrapped, ReplacementStatus::Native,
                                                                              "Olivia's lines bound to the game's voice calls")))
        {
            KM_WARN(Boot, "taunt voice: cSnd_SeCall could not be wrapped: Gene's voice stays");
            return;
        }
        if (lines > 0)
            FunctionHooks::instance().observeEntry(kMoveMotion, "taunt_voice_her", &herTauntStart);
        olivia_voice::preload();
    }
}
