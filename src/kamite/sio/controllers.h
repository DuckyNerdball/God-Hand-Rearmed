#pragma once

#include "kamite/sio/dualshock2.h"
#include "ps2x/iop/iop_pad_device.h"

#include <array>
#include <cstdint>

// The two controllers on the PS2's controller ports (native audio step 3a part 1: moved out of the runtime's IOP SIO2, the
// tech deck's audio-map.md "Step 3a as built"). Each pad command reads the host once (the input tap: one sample per command,
// test_mode's poll index), lets the DualShock 2 answer, logs a change of its mode id and reports a motor change to the host:
// what IopSio2::padCommand did, slot A only (no multitap, K Dec 11). Save states: the extension "kamite.sio"; an IOP-era
// state's controllers come from its ISIO section (iop_pad_device.h).
namespace kamite::sio
{
    class Controllers final : public ps2x::iop::PadDevice
    {
    public:
        static constexpr uint32_t kPorts = 2u;

        void reset() override;
        [[nodiscard]] size_t command(uint32_t port, std::span<const uint8_t> command, std::span<uint8_t> response, ps2x::iop::IopHost &host,
                                     bool &connected) override;
        void importIopSection(uint32_t port, std::span<const uint8_t, ps2x::iop::kIopEraControllerBytes> controller, uint8_t smallMotor,
                              uint8_t largeMotor, uint8_t reportedMode) override;

        void saveState(ps2x::state::Writer &out);
        void loadState(ps2x::state::Reader &in);

    private:
        struct Port
        {
            VirtualDualShock2 pad;
            uint8_t smallMotor = 0u;   // last reported to the host
            uint8_t largeMotor = 0u;   // the same
            uint8_t reportedMode = 0u; // the mode id last logged
        };
        std::array<Port, kPorts> m_ports{};
    };

    [[nodiscard]] Controllers &controllers();
    // Registers the controllers with the IOP and their save-state extension: before the IOP is made (main.cpp).
    void installControllers();
}
