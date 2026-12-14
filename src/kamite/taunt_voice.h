#pragma once

#include <cstddef>
#include <cstdint>

class PS2Runtime;

// Playable Olivia's voice on the game's own voice path (K, Dec 14; the SPU2 model plays Gene's voice bank on the Voices
// slider). Gene's two taunts call their line from their SEQ (cSnd_SeCall 0x2CBA48 (snd, bank, id, obj, ...) from
// Motion_seq_ctr): Threatening (pl00 entry 139) id 230 at frame 24, 230-232 at random (the record's random count); Loser
// (551) id 218 at frame 19 (218 is also his motions 539 / 547-549: only while a taunt plays). Gene's play as the game's.
// Playing as Olivia (setHer): her taunt line (olivia_voice) starts on the taunt's first frame, on a voice of the game's
// own call made then for the taunt's id (her third taunt: Threatening's 230), and Gene's call during it is refused; the
// rest of his voice (ids 200-267 for the player) is answered by hers where K mapped one: the game's call goes ahead and
// hers is bound to its handle (olivia_voice::bindVoice), shaped to the loudness of his takes for that id (the bank's
// samples, decoded from the player's disc at boot: se/pl00.ses, bank 3, record = id - 200; never shipped).
namespace kamite::taunt_voice
{
    // main.cpp, after the disc's files are open (and after olivia_player::install, which calls setHer).
    void install(PS2Runtime &runtime);

    // Playing as Olivia: her third taunt's pack entry (0 = none) and her voice state (olivia_voice::State) for the player.
    struct Her
    {
        uint32_t taunt3 = 0u;
        int (*state)(const uint8_t *rdram, uint32_t player) = nullptr;
    };
    void setHer(const Her &her);

    // The loudness her lines are brought to (0 before install or when the disc's bank wasn't read; olivia_voice then uses
    // its own fallback): Gene's taunt takes' active RMS, averaged; his takes of a voice id (a random group's first) the same.
    // The samples' own loudness: the game applies the record's volume on the voice, to his and hers alike.
    float geneLevel();
    float voiceLevel(int id);
    // RMS over the 20 ms windows louder than a tenth of the loudest one (the speech, not its pauses), samples -1..1.
    float activeRms(const float *x, size_t n, int rate);
}
