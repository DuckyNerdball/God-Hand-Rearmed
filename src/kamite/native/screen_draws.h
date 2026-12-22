#pragma once

// The screen-copies rung (the tech deck's claude/copies-map.md): the game's full-screen effects as native passes. Its
// screen filters (classCFILTER_TAG_Filter_main: the depth of field, the motion blur, the cutscenes' sepia and black and
// white) and the glow (esp06) are our own functions' numbers (screen_passes.h); the heat haze, the hits' zoom blur and the attacks'
// afterimages fans of the last or the current picture; the copy to the shown picture and the clear come between frames; a movie's
// frame (claude/movies-map.md) is 40 uploads and a sprite. Each is noted at its queue call and read when
// the frame's chain is walked, matched against what the game's code can write, and sent as what it does (NativeScreenOp), then
// the registers the packet leaves. Any other shape runs as the packet it is.

#include "runtime/ps2_native_screen.h"

#include <cstdint>
#include <cstdio>
#include <vector>

class PS2Memory;

namespace kamite::native::screen_draws
{
    extern bool g_enabled;

    // One packet as its effects and the registers it leaves (an A+D GIF packet).
    struct Packet
    {
        std::vector<NativeScreenOp> ops;
        std::vector<uint64_t> after;
        uint32_t movie = 0u, size = 0u, depth = 0u; // a movie's frame: its copy's number, its width | height << 16, the depth it leaves | its shape << 16
    };

    // As hud_draws.h's: the queue call (game thread), the chain's walk (game thread), the VU thread.
    bool writer(uint32_t ra);
    constexpr uint32_t kFanBytes = 0x1D0u;
    bool pictureFan(const uint8_t *packet); // an effect writer's packet (0x2FF748), kFanBytes of it: a fan of the last shown picture or its copy
    void queued(uint32_t head, uint32_t tail, uint64_t headTag, uint32_t half);
    uint32_t recordAt(const uint8_t *ram, uint32_t head, uint32_t tail);
    // A state was loaded (draw_list::loaded, game thread): the packets these writers queued before the save are in the state's
    // order table, listed by none. loaded: the haze's packets taken from the old chain are dropped. readable: recordAt would read
    // this one (a draw in it; nothing kept); reloaded: listed as queued() lists it, so the first picture after the load draws it as
    // every other picture does. ram = the RAM backing.
    void loaded();
    bool readable(const uint8_t *ram, uint32_t head, uint32_t tail);
    void reloaded(uint32_t head, uint32_t tail, uint64_t headTag, uint32_t half);
    // A state saved before the filters and the glow were ours (Dec 21) holds the game's own packets of them: its record, made of the
    // game's settings in that state (0: not one of them). index: its place in bucket 4.
    uint32_t beforeOurs(const uint8_t *ram, uint32_t head, uint32_t index);
    constexpr uint32_t kRecord = 0xC0000000u;
    bool replace(PS2Memory &memory, uint32_t record);
    void appendOp(std::vector<uint8_t> &out, const NativeScreenOp &op, bool packetFollows = false); // as a side packet

    void enable(bool on); // render/native_render.cpp, after effect_draws::enable
    bool drawn();         // these draws are ours: the natives of the passes' own functions run (screen_passes.h; packet.cpp)
    void notePass(bool ours);
#if !defined(KAMITE_RELEASE)
    void report(std::FILE *file); // render.txt's line
#endif
}
