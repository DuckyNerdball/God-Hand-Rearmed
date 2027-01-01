// See jukebox.h.
#include "kamite/jukebox.h"

#include "kamite/decomp/decomp.h"
#include "kamite/function_hooks.h"
#include "kamite/log.h"
#include "kamite/game_layout.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"

#include <cstring>

namespace kamite::jukebox
{
    namespace
    {
        constexpr uint32_t kJukeBoxOpen = game::GameWork::address(0x10u); // D_007474B0 (GameWork+0x10): JukeBox_Load's object, 0 when closed
        constexpr uint32_t kGameFlags = game::GameWork::address(game::GameWork::kFlags5D8); // GameWork.flags5D8, the game-state word
        constexpr uint32_t kPlayerOff = game::kFlags5D8PlayerOff; // its bits that stop the player's Move (func_001F6C40 sets them)
        [[maybe_unused]] constexpr uint32_t kPlayerMove = 0x100530u; // the player's Move (vtable 0x41B6A0 + 0x54)

        uint32_t g_lifted = 0u; // the bits out of the word while a Move runs

        uint32_t rd32(const uint8_t *rdram, uint32_t address)
        {
            uint32_t v;
            std::memcpy(&v, rdram + (address & PS2_RAM_MASK), sizeof(v));
            return v;
        }

        void wr32(uint8_t *rdram, uint32_t address, uint32_t v)
        {
            std::memcpy(rdram + (address & PS2_RAM_MASK), &v, sizeof(v));
        }

#ifdef KAMITE_RATE_LAB
        GuestFunction g_move = nullptr;
        void moveWithJukebox(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) // round the recompiled original
        {
            moveBegins(rdram);
            if (g_lifted == 0u)
                return g_move(rdram, ctx, runtime);
            runWhole(g_move, rdram, ctx, runtime);
            moveEnds(rdram);
        }
#endif
    }

    // With the radio open, the player-off bits are out of the game-state word while the Move runs and back after it (only those two bits:
    // the Move may change the others).
    void moveBegins(uint8_t *rdram)
    {
        const uint32_t flags = rd32(rdram, kGameFlags);
        g_lifted = open(rdram) ? flags & kPlayerOff : 0u;
        if (g_lifted != 0u)
            wr32(rdram, kGameFlags, flags & ~kPlayerOff);
    }
    void moveEnds(uint8_t *rdram)
    {
        if (g_lifted != 0u)
            wr32(rdram, kGameFlags, (rd32(rdram, kGameFlags) & ~kPlayerOff) | g_lifted);
        g_lifted = 0u;
    }

    bool open(const uint8_t *rdram)
    {
        return rdram && rd32(rdram, kJukeBoxOpen) != 0u;
    }

#ifdef KAMITE_RATE_LAB
    void install(PS2Runtime &runtime)
    {
        if (!decomp::holds(kPlayerMove) && (g_move = runtime.lookupFunction(kPlayerMove)))
            FunctionHooks::instance().replace(kPlayerMove, "player Move (jukebox)", &moveWithJukebox, ReplacementStatus::Native,
                                              "Gene stays in the picture while the jukebox is open");
    }
#endif
}
