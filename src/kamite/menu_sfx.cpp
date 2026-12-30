#include "kamite/menu_sfx.h"

#include "kamite/game_options.h"
#include "kamite/log.h"
#include "kamite/paths.h"

#include "raylib.h"

#include <algorithm>
#include <array>
#include <chrono>
#include <filesystem>
#include <iterator>
#include <mutex>
#include <string>
#include <utility>

namespace kamite::menu_sfx
{
    namespace
    {
        constexpr float kBurnIn = 0.7f, kBurnChosen = 0.7f; // under the game's own menu sounds
        constexpr float kPitches[] = {1.0f, 0.94f, 1.05f, 0.97f, 1.08f}; // no two in a row alike
        using Clock = std::chrono::steady_clock;

        std::mutex g_lock;
        bool g_tried = false;
        std::array<Sound, 3> g_in{}; // one file: a row held down starts the next before the last has died away
        Sound g_chosen{};
        size_t g_next = 0u;
        Clock::time_point g_last{};

        Sound read(const char *file)
        {
            const std::filesystem::path path = paths::resources() / "sfx" / "menu" / file;
            const std::u8string name = path.u8string();
            const Sound sound = LoadSound(std::string(name.begin(), name.end()).c_str());
            if (sound.frameCount == 0u)
                KM_WARN(Game, "main menu: can't read " << path.string() << ": no burning sound");
            return sound;
        }
        // g_lock held
        bool ready()
        {
            if (!IsAudioDeviceReady())
                return false;
            if (!std::exchange(g_tried, true))
            {
                g_in[0] = read("burn_in.ogg");
                for (size_t i = 1u; i < g_in.size() && g_in[0].frameCount != 0u; ++i)
                    g_in[i] = LoadSoundAlias(g_in[0]);
                g_chosen = read("burn_chosen.ogg");
            }
            return true;
        }
        void play(const Sound &sound, float volume)
        {
            if (sound.frameCount == 0u)
                return;
            SetSoundVolume(sound, volume * effectsGain());
            PlayAudioStream(sound.stream); // not PlaySound: winmm's takes the call (style_sfx.cpp)
        }
    } // namespace

    void prepare()
    {
        std::lock_guard<std::mutex> lock(g_lock);
        ready();
    }

    void burnIn()
    {
        std::lock_guard<std::mutex> lock(g_lock);
        if (!ready())
            return;
        const Clock::time_point now = Clock::now();
        const float since = std::chrono::duration<float>(now - std::exchange(g_last, now)).count();
        const Sound &voice = g_in[g_next % g_in.size()];
        if (voice.frameCount != 0u)
            SetSoundPitch(voice, kPitches[g_next % std::size(kPitches)]);
        play(voice, kBurnIn * std::clamp(since / 0.30f, 0.55f, 1.0f)); // row after row: they overlap, so each is softer
        ++g_next;
    }

    void burnChosen()
    {
        std::lock_guard<std::mutex> lock(g_lock);
        if (ready())
            play(g_chosen, kBurnChosen);
    }
} // namespace kamite::menu_sfx
