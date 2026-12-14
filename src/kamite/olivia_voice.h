#pragma once

#include <cstdint>

// Playable Olivia's own voice lines (K, Dec 2): resources/olivia/voice/taunts/<threat | loser | crazy>-<normal | hurt |
// tension>-<anything>.mp3 / .ogg / .wav, one of a state's lines at random (not the last one again). Since Dec 14 (K) they
// play through the game's own voice path: taunt_voice lets the game's cSnd_SeCall for Gene's line (or, for a taunt, makes
// one at the taunt's first frame) and binds hers to its handle; the SPU2 model plays hers on that voice, with the game's
// volume, placement, pitch, envelope and the Voices slider (kamite::audio::bindPortLine). Each line is read once, the
// silence before the voice cut, brought to the loudness of the Gene take it stands in for (olivia_voice.cpp shape()) and
// resampled to 48 kHz.
namespace kamite::olivia_voice
{
    enum Taunt { Threat = 0, Loser = 1, Crazy = 2 };
    enum State { Normal = 0, Hurt = 1, Tension = 2 };
    int load(); // scans the folder (any thread, once); returns the number of lines found
    bool hasTaunt(int taunt, int state);
    // One of the taunt / state's lines on the game voice of handle (the port's call at her taunt's first frame); false
    // when it has none or the line can't be read.
    bool bindTaunt(uint32_t handle, int taunt, int state);

    // Her lines for Gene's other voice ids (K's Sounds mapping, Dec 2): resources/olivia/voice/voices.txt, one row per id
    // of his bank-3 voice (200-267, a random group's first id): "<id> <file> [<file> ...]", files under voice/lines; '#'
    // starts a comment. loadVoices: the ids answered. bindVoice: one of the id's files at random (not the last one again),
    // shaped to level (Gene's take's loudness, taunt_voice), on the game voice of handle; a new one cuts her last (one
    // throat); false when the id has none.
    int loadVoices();
    bool hasVoice(int id);
    bool bindVoice(uint32_t handle, int id, float level);

    // The SPU2's resolver for her lines in a save state (main.cpp, before a state can load).
    void install();
    // Every line read on a thread of its own, once Gene's levels are known (taunt_voice::install), so none is read in the
    // game's call the first time it plays.
    void preload();
}
