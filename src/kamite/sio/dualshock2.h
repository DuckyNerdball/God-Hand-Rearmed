#pragma once

#include "ps2x/iop/iop_pad.h"
#include "ps2x/state_io.h"

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>

// One DualShock 2 (moved from the runtime's IOP, ps2xIOP's iop_dualshock2.*, unchanged: native audio step 3a part 1).
namespace kamite::sio
{
    using ps2x::iop::PadInputState;

    class VirtualDualShock2
    {
    public:
        static constexpr uint8_t kAddress = 0x01u;

        enum class Mode : uint8_t
        {
            Digital,
            Analog,
            DualShock2,
        };

        void reset() noexcept;

        [[nodiscard]] size_t transfer(std::span<const uint8_t> command,
                                      std::span<uint8_t> response,
                                      const PadInputState &input) noexcept;

        [[nodiscard]] Mode mode() const noexcept { return m_mode; }
        [[nodiscard]] bool inConfig() const noexcept { return m_config; }
        [[nodiscard]] uint8_t modeId() const noexcept;
        [[nodiscard]] uint8_t smallMotor() const noexcept { return m_smallMotor; }
        [[nodiscard]] uint8_t largeMotor() const noexcept { return m_largeMotor; }

        // Save states ("kamite.sio", controllers.cpp): every member, one by one.
        template <typename Ar>
        void serialize(Ar &ar)
        {
            uint8_t mode = static_cast<uint8_t>(m_mode);
            uint8_t config = m_config ? 1u : 0u;
            ps2x::state::fields(ar, mode, config, m_selector, m_pressureMask, m_vibrationMap, m_smallMotor, m_largeMotor);
            if constexpr (Ar::kLoading)
            {
                if (mode > static_cast<uint8_t>(Mode::DualShock2) || config > 1u)
                    throw ps2x::state::Error("kamite.sio: bad controller mode");
                m_mode = static_cast<Mode>(mode);
                m_config = config != 0u;
            }
        }

        // the pad driver's shadow (pad_native.cpp): a copy run on the recorded inputs must end equal to the controller
        [[nodiscard]] bool operator==(const VirtualDualShock2 &other) const noexcept = default;

        // An IOP-era state's bytes for it (ps2x/iop/iop_pad_device.h: this class saved raw by the runtime's SIO2).
        void importIopEra(std::span<const uint8_t, 16> bytes);

    private:
        [[nodiscard]] uint8_t dataByte(uint8_t command, size_t index, uint8_t in, const PadInputState &input) noexcept;
        [[nodiscard]] uint8_t pollByte(size_t index, uint8_t in, const PadInputState &input) noexcept;
        void finishCommand(uint8_t command, std::span<const uint8_t> data) noexcept;

        Mode m_mode = Mode::Digital;
        bool m_config = false;
        uint8_t m_selector = 0u;
        uint32_t m_pressureMask = 0u;
        std::array<uint8_t, 6> m_vibrationMap{0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu};
        uint8_t m_smallMotor = 0u;
        uint8_t m_largeMotor = 0u;
    };
}
