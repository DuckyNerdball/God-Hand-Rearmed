#include "kamite/menu_music.h"

#include "kamite/game_options.h"
#include "kamite/log.h"
#include "kamite/paths.h"

#include "raylib.h"

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <filesystem>
#include <mutex>
#include <thread>
#include <vector>

namespace kamite::menu_music
{
    namespace
    {
        constexpr float kVolume = 0.6f;      // the old launcher's (K: good)
        constexpr uint32_t kHoldAfter = 2u;  // no frame for a second over this many: the game stands still

        std::vector<int16_t> g_pcm; // stereo; written by the decoder's thread, read once g_ready is set
        uint32_t g_rate = 0u;
        std::atomic<bool> g_ready{false}, g_started{false};
        std::atomic<float> g_target{0.0f}, g_step{0.0f}; // the fade: gain a sample
        std::atomic<uint32_t> g_quiet{0u};                // samples played since the last frame()
        // the callback's own
        size_t g_at = 0u;
        float g_gain = 0.0f;

        void callback(void *buffer, unsigned int frames)
        {
            auto *out = static_cast<int16_t *>(buffer);
            const float volume = kVolume * musicGain(), step = g_step.load(std::memory_order_relaxed);
            const bool still = g_quiet.fetch_add(frames, std::memory_order_relaxed) > g_rate / kHoldAfter;
            const float target = still ? 0.0f : g_target.load(std::memory_order_relaxed);
            const size_t samples = g_pcm.size();
            for (unsigned int i = 0; i < frames; ++i)
            {
                g_gain = g_gain < target ? std::min(g_gain + step, target) : std::max(g_gain - step, target);
                if (g_gain <= 0.0f)
                {
                    *out++ = 0, *out++ = 0; // silent: the track waits where it is
                    continue;
                }
                const float gain = g_gain * g_gain * volume;
                *out++ = static_cast<int16_t>(static_cast<float>(g_pcm[g_at]) * gain);
                *out++ = static_cast<int16_t>(static_cast<float>(g_pcm[g_at + 1u]) * gain);
                g_at = g_at + 2u < samples ? g_at + 2u : 0u;
            }
        }
    }

    void prepare()
    {
        static std::once_flag once;
        std::call_once(once, [] {
            std::thread([] {
                const std::filesystem::path path = paths::resources() / "music" / "launcher.ogg";
                Wave wave = LoadWave(path.string().c_str());
                if (wave.frameCount == 0u)
                {
                    KM_WARN(Game, "main menu: can't read " << path.string() << ": no music");
                    return;
                }
                WaveFormat(&wave, static_cast<int>(wave.sampleRate), 16, 2);
                const auto *pcm = static_cast<const int16_t *>(wave.data);
                g_pcm.assign(pcm, pcm + 2u * static_cast<size_t>(wave.frameCount));
                g_rate = wave.sampleRate;
                UnloadWave(wave);
                g_ready.store(true, std::memory_order_release);
            }).detach();
        });
    }

    void frame(bool wanted, float seconds)
    {
        g_quiet.store(0u, std::memory_order_relaxed);
        if (!g_ready.load(std::memory_order_acquire))
            return;
        g_step.store(1.0f / (std::max(seconds, 0.01f) * static_cast<float>(g_rate)), std::memory_order_relaxed);
        g_target.store(wanted ? 1.0f : 0.0f, std::memory_order_relaxed);
        if (!wanted || g_started.load(std::memory_order_relaxed) || !IsAudioDeviceReady())
            return;
        AudioStream stream = LoadAudioStream(g_rate, 16, 2); // for as long as the game runs
        SetAudioStreamCallback(stream, &callback);
        PlayAudioStream(stream);
        g_started.store(true, std::memory_order_relaxed);
        KM_INFO(Game, "main menu: music (" << g_pcm.size() / 2u / g_rate << " s, " << g_rate << " Hz)");
    }
}
