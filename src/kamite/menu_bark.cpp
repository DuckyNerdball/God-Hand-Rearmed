#include "kamite/menu_bark.h"

#include "kamite/disc_files.h"
#include "kamite/game_options.h"
#include "kamite/ini_file.h"
#include "kamite/launcher_bark.h"
#include "kamite/log.h"
#include "kamite/paths.h"
#include "kamite/ses_bank.h"
#include "kamite/shuffle_deck.h"

#include "raylib.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <optional>
#include <string>
#include <string_view>
#include <thread>
#include <utility>
#include <vector>

namespace kamite::menu_bark
{
    namespace
    {
        using Clock = std::chrono::steady_clock;
        constexpr int kPressSound = 0x160;    // core.ses: the game's own title confirm, the old launcher's Play
        constexpr float kPressVolume = 0.55f; // under the bark (K approved the mix, Nov 10)

        // written by the thread, read once g_ready is set
        std::vector<int16_t> g_bark, g_press;
        int g_pressRate = 0;
        std::atomic<bool> g_ready{false};
        int g_line = -1;
        std::optional<Clock::time_point> g_end;

        bool readFile(std::string_view path, std::vector<uint8_t> &bytes)
        {
            const auto file = disc_files::open() ? disc_files::find(path) : std::nullopt;
            return file && disc_files::read(*file, bytes);
        }
        void render()
        {
            launcher_bark::Stereo voice;
            if (launcher_bark::render(g_line, &readFile, voice))
            {
                g_bark.resize(voice.lr.size());
                std::transform(voice.lr.begin(), voice.lr.end(), g_bark.begin(), [](float v) { return static_cast<int16_t>(std::clamp(v, -1.0f, 1.0f) * 32767.0f); });
            }
            std::vector<uint8_t> bank;
            ses_bank::Sound press;
            if (readFile("se/core.ses", bank) && ses_bank::decode(bank, kPressSound, press))
            {
                g_pressRate = press.rate;
                g_press = std::move(press.pcm);
                for (int16_t &v : g_press)
                    v = static_cast<int16_t>(static_cast<float>(v) * press.volume);
            }
            g_ready.store(true, std::memory_order_release);
        }
        void start(std::vector<int16_t> &pcm, int rate, unsigned channels, float volume)
        {
            if (pcm.empty())
                return;
            Wave wave{};
            wave.frameCount = static_cast<unsigned>(pcm.size()) / channels;
            wave.sampleRate = static_cast<unsigned>(rate);
            wave.sampleSize = 16;
            wave.channels = channels;
            wave.data = pcm.data();
            const Sound sound = LoadSoundFromWave(wave); // a copy, kept for as long as the game runs: once a start
            SetSoundVolume(sound, volume);
            PlayAudioStream(sound.stream); // not PlaySound: winmm's takes the call (style_sfx.cpp)
        }
    } // namespace

    void prepare()
    {
        IniFile ini;
        const int lines = launcher_bark::count() - 1; // the last one is the start's (launcher_bark.cpp)
        if (!ini.load(paths::home() / "GHR.ini"))
            return;
        uint32_t id = shuffle_deck::kListStart;
        for (int i = 0; i < lines; ++i)
            id = shuffle_deck::listId(std::string(launcher_bark::name(i)) + "\n", id);
        g_line = shuffle_deck::deal(ini, "BarkDeck", lines, id);
        ini.save();
        std::thread(&render).detach();
    }

    void play()
    {
        g_end = Clock::now();
        if (!g_ready.load(std::memory_order_acquire) || !IsAudioDeviceReady())
            return;
        start(g_press, g_pressRate, 1u, kPressVolume * effectsGain());
        start(g_bark, launcher_bark::kRate, 2u, voicesGain());
        const float seconds = static_cast<float>(g_bark.size() / 2u) / static_cast<float>(launcher_bark::kRate);
        *g_end += std::chrono::milliseconds(static_cast<int>(1000.0f * seconds));
        KM_INFO(Game, "main menu: bark " << (g_bark.empty() ? "none" : launcher_bark::name(g_line)) << ", " << seconds << " s");
    }

    bool over() { return !g_end || Clock::now() >= *g_end; }
} // namespace kamite::menu_bark
