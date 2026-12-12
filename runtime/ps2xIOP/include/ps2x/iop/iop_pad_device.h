#pragma once

#include <cstddef>
#include <cstdint>
#include <span>

// The controllers the IOP's SIO2 reaches (native audio step 3a part 1, the tech deck's audio-map.md "Step 3a as built"): the
// two DualShock 2s on controller ports 0 / 1 live in the port's native layer (src/kamite/sio/controllers.h) and register
// themselves before the IOP is made. Until the IOP is switched off the SIO2 hands each pad command of a controller port to
// them. They save their whole state in their own save-state extension ("kamite.sio"); an IOP-era state's SIO2 section
// ("ISIO") holds them at its place: the SIO2 reads them out and hands them to importIopSection. No multitap (K, Dec 11).
namespace ps2x::iop
{
    class IopHost;

    // One controller's bytes as an IOP-era state's ISIO section holds them (the runtime's VirtualDualShock2 saved raw: mode,
    // config, selector, a padding byte, the pressure mask (u32, little-endian), the vibration map (6), small motor, large motor).
    inline constexpr size_t kIopEraControllerBytes = 16u;

    class PadDevice
    {
    public:
        virtual ~PadDevice() = default;
        virtual void reset() = 0;
        // One pad command on controller port `port` (0 / 1), as the SIO2 exchanges it. The host is read once (its tap: one
        // sample per command); a controller that is plugged in answers into `response` (as long as `command`) and returns the
        // bytes it acknowledged, 0 = nobody answered; `connected` says whether one was plugged in (the SIO2's statistics).
        [[nodiscard]] virtual size_t command(uint32_t port, std::span<const uint8_t> command, std::span<uint8_t> response, IopHost &host,
                                             bool &connected) = 0;
        // An IOP-era state's ISIO section, port `port`'s part: the controller, the motor bytes last reported to the host, the
        // mode id last logged.
        virtual void importIopSection(uint32_t port, std::span<const uint8_t, kIopEraControllerBytes> controller, uint8_t smallMotor,
                                      uint8_t largeMotor, uint8_t reportedMode) = 0;
    };

    // Before the IOP is made (the IOP takes it at each reset). nullptr = none: the IOP's controller ports are then empty.
    void registerPadDevice(PadDevice *device);
    [[nodiscard]] PadDevice *padDevice();
}
