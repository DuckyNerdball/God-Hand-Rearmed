#pragma once

// God Hand's screen filters and its glow as the game's own functions say them (the tech deck's claude/gap-closure-map.md "The eleventh
// chat"): which passes run and their few numbers. The PS2's functions wrote them out as GS packets (the filters' up to 1,286
// quadwords a frame); these leave the numbers where the packet was, in a packet of one VIF mark, so a save state carries them as it did
// the packet, and screen_draws.cpp makes the passes of them when the frame's chain is walked.

#include "kamite/native/screen_draws.h"

#include <cstdint>

namespace kamite::native::screen_passes
{
    // classCFILTER_TAG_Filter_main 0x2A0940's passes, in its order
    struct Filters
    {
        uint8_t lastPicture = 0u, farBlur = 0u, focusBlur = 0u; // the motion blur; the depth of field; a cutscene's focus
        uint8_t tone = 0u;                                      // 1 the flashbacks' sepia, 2 black and white
        uint32_t lastShare = 0u;                                // of 128
        float zoom = 0.0f;                                      // the camera's
        float far[2] = {}, focus[2] = {};                       // metres: the blur from none to whole; the focus ends sharply at its second
    };
    // Panel_setupOnce 0x2E8318 (esp06): the blur's 25 taps each way, and how much of it is added to the picture
    struct Glow
    {
        uint32_t strength = 0u; // of 128
        uint8_t weight[25] = {}; // of 128
        int8_t offset[25] = {};
    };
    // Of the game's memory. False: a setting the game's code and disc never make (a filter nothing turns on, the glow's debug view, another
    // screen size): the game's own function runs then.
    bool readFilters(const uint8_t *ram, uint32_t context, Filters &out);
    bool readGlow(const uint8_t *ram, uint32_t object, Glow &out);

    // The packets: their bytes, and what draws them.
    enum : uint32_t { kFilters = 1u, kGlowSource, kGlowAdd, kGlowRest };
    constexpr uint32_t kPacketBytes = 0x80u; // each
    void writePacket(uint8_t *packet, uint32_t kind, const void *numbers, uint32_t bytes);
    bool isPacket(const uint8_t *packet);
    bool ops(const uint8_t *packet, screen_draws::Packet &out);
    // A packet the game's own functions queued in bucket 4 before these replaced them (a state saved until Dec 21): which of ours stands
    // for it, written to packet out of the settings in the same memory. kGlowRest: nothing does (the glow's clears and blurs: its source's
    // passes are all of them). 0: another writer's.
    uint32_t beforeOurs(const uint8_t *ram, uint32_t at, uint32_t index, uint8_t *packet);

    void filterOps(const Filters &filters, std::vector<NativeScreenOp> &ops);
    void glowOps(const Glow &glow, std::vector<NativeScreenOp> &source, std::vector<NativeScreenOp> &add);
}
