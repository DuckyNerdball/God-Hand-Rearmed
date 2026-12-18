// The halved rate off cEmManage's list (halved_rate.h).

#include "kamite/game/halved_rate.h"
#include "kamite/game/motion_step.h"

#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_save_state.h"

#include <cstring>
#include <set>

namespace kamite::game::rate::halved
{
    namespace
    {
        constexpr uint32_t kRate = 0x5A8u, kClass = 0x214u;
        State g_state;
        uint32_t g_sharedCounter = 0;   // motionShared's update, and the objects it noted then
        std::set<uint32_t> g_shared;

        uint32_t word(const uint8_t *rdram, uint32_t address)
        {
            uint32_t v;
            std::memcpy(&v, rdram + (address & PS2_RAM_MASK), sizeof(v));
            return v;
        }
        bool object(uint32_t obj) { return obj >= 0x100000u && obj < PS2_RDRAM_SIZE - 0x1A00u; }
        // A load drops the records: their objects are another run's.
        void afterLoad()
        {
            if (const uint32_t loads = ps2x::savestate::loadCount(); loads != g_state.loads)
            {
                g_state.loads = loads;
                g_state.perUpdate.clear();
                g_shared.clear();
            }
        }
    }

    State &state() { return g_state; }

    bool listed(const uint8_t *rdram, uint32_t obj)
    {
        return listedBy([rdram](uint32_t address) { return word(rdram, address); }, obj);
    }

    bool halvedRate(const uint8_t *rdram, uint32_t obj)
    {
        return listed(rdram, obj) || (object(obj) && recorded(obj, word(rdram, obj + kClass), word(rdram, obj + kRate)));
    }

    bool recorded(uint32_t obj, uint32_t vt, uint32_t bits)
    {
        afterLoad();
        const auto it = g_state.perUpdate.find(obj);
        return it != g_state.perUpdate.end() && object(obj) && it->second == Entry{vt, bits};
    }

    void stored(const uint8_t *rdram, uint32_t obj, uint32_t bits, bool perUpdate)
    {
        afterLoad();
        if (!object(obj))
            return;
        if (perUpdate)
            g_state.perUpdate[obj] = Entry{word(rdram, obj + kClass), bits};
        else
            g_state.perUpdate.erase(obj);
    }

    void copied(const uint8_t *rdram, uint32_t obj, uint32_t bits, uint32_t source, bool zeroIsSpeedRate)
    {
        stored(rdram, obj, bits, source == 0u ? zeroIsSpeedRate : halvedRate(rdram, source));
    }

    void motionShared(uint32_t obj, uint32_t counter)
    {
        afterLoad();
        if (counter != g_sharedCounter)
        {
            g_sharedCounter = counter;
            g_shared.clear();
        }
        g_shared.insert(obj);
    }

    bool motionSharedIn(uint32_t obj, uint32_t counter)
    {
        afterLoad();
        return counter == g_sharedCounter && g_shared.count(obj) != 0u;
    }

    void motionSharedClear()
    {
        g_sharedCounter = 0;
        g_shared.clear();
    }
}
