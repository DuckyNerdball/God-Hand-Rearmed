#include "kamite/sio/controllers.h"

#include "ps2x/iop/iop_host.h"
#include "runtime/ps2_save_state.h"

#include <chrono>
#include <cstdlib>
#include <sstream>
#include <string>

namespace kamite::sio
{
    namespace
    {
        constexpr uint32_t kStateVersion = 1u;
    }

    void Controllers::reset()
    {
        for (Port &port : m_ports)
        {
            port.pad.reset();
            port.smallMotor = 0u;
            port.largeMotor = 0u;
            port.reportedMode = 0u;
        }
    }

    // What the runtime's IopSio2::padCommand did for slot A (moved unchanged: one host read per command, the mode log, the
    // vibration report on a motor change).
    size_t Controllers::command(uint32_t portIndex, std::span<const uint8_t> command, std::span<uint8_t> response, ps2x::iop::IopHost &host,
                                bool &connected)
    {
        connected = false;
        if (portIndex >= kPorts)
            return 0u;
        Port &port = m_ports[portIndex];
        VirtualDualShock2 &pad = port.pad;
        ps2x::iop::PadInputState state;
        connected = host.readPadSlot(portIndex, 0u, state) && state.connected;
        const size_t acknowledged = exchange(pad, command, response, state, connected);
        if (m_recorder)
            m_recorder->push_back(Exchange{portIndex, std::vector<uint8_t>(command.begin(), command.end()),
                                           std::vector<uint8_t>(response.begin(), response.end()), state, connected, acknowledged});
        if (!connected)
        {
            port.reportedMode = 0u;
            return 0u;
        }
        // PS2X_PAD_RATE=1: pad commands per second and the last command byte, once a second (input after loads).
        static const bool rate = [] { const char *v = std::getenv("PS2X_PAD_RATE"); return v && *v == '1'; }();
        if (rate)
        {
            static uint64_t count = 0u;
            static auto windowStart = std::chrono::steady_clock::now();
            ++count;
            const auto now = std::chrono::steady_clock::now();
            if (now - windowStart >= std::chrono::seconds(1))
            {
                std::ostringstream message;
                message << "[SIO2] pad commands/s=" << count << " last=0x" << std::hex
                        << static_cast<uint32_t>(command.size() > 1u ? command[1] : 0u) << " buttons=0x" << state.buttons;
                host.log(ps2x::iop::LogLevel::Info, message.str());
                count = 0u;
                windowStart = now;
            }
        }
        const uint8_t mode = pad.modeId();
        if (mode != port.reportedMode)
        {
            std::ostringstream message;
            message << "[SIO2] pad " << portIndex << " mode 0x" << std::hex << static_cast<uint32_t>(mode);
            host.log(ps2x::iop::LogLevel::Info, message.str());
            port.reportedMode = mode;
        }
        if (pad.smallMotor() != port.smallMotor || pad.largeMotor() != port.largeMotor)
        {
            port.smallMotor = pad.smallMotor();
            port.largeMotor = pad.largeMotor();
            host.padVibrationSlot(portIndex, 0u, port.smallMotor, port.largeMotor);
        }
        return acknowledged;
    }

    size_t Controllers::exchange(VirtualDualShock2 &pad, std::span<const uint8_t> command, std::span<uint8_t> response,
                                 const ps2x::iop::PadInputState &input, bool connected)
    {
        if (!connected)
        {
            pad.reset();
            return 0u;
        }
        return pad.transfer(command, response, input);
    }

    void Controllers::importIopSection(uint32_t portIndex, std::span<const uint8_t, ps2x::iop::kIopEraControllerBytes> controller,
                                       uint8_t smallMotor, uint8_t largeMotor, uint8_t reportedMode)
    {
        if (portIndex >= kPorts)
            return;
        Port &port = m_ports[portIndex];
        port.pad.importIopEra(controller);
        port.smallMotor = smallMotor;
        port.largeMotor = largeMotor;
        port.reportedMode = reportedMode;
    }

    void Controllers::saveState(ps2x::state::Writer &out)
    {
        uint32_t version = kStateVersion;
        ps2x::state::field(out, version);
        for (Port &port : m_ports)
        {
            port.pad.serialize(out);
            ps2x::state::fields(out, port.smallMotor, port.largeMotor, port.reportedMode);
        }
    }

    void Controllers::loadState(ps2x::state::Reader &in)
    {
        uint32_t version = 0u;
        ps2x::state::field(in, version);
        if (version != kStateVersion)
            throw ps2x::state::Error("kamite.sio: unknown version " + std::to_string(version));
        for (Port &port : m_ports)
        {
            port.pad.serialize(in);
            ps2x::state::fields(in, port.smallMotor, port.largeMotor, port.reportedMode);
        }
    }

    Controllers &controllers()
    {
        static Controllers instance;
        return instance;
    }

    void installControllers()
    {
        static bool installed = false;
        if (installed)
            return;
        installed = true;
        ps2x::iop::registerPadDevice(&controllers());
        ps2x::savestate::registerExtension(
            "kamite.sio", [](ps2x::state::Writer &out) { controllers().saveState(out); },
            [](ps2x::state::Reader &in) { controllers().loadState(in); });
    }
}
