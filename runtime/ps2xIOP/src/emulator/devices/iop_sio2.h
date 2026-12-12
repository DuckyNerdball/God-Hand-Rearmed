#pragma once

#include "iop_memcard.h"
#include "ps2x/iop/iop_pad_device.h"
#include "ps2x/state_io.h"

#include <array>
#include <cstdint>
#include <deque>
#include <optional>
#include <vector>

namespace ps2x::iop
{
    class IopHost;
}

namespace ps2x::iop::detail
{
    class IopMemory;

    class IopSio2
    {
    public:
        static constexpr uint32_t kBase = 0x1F808200u;
        static constexpr uint32_t kEnd = 0x1F808284u;
        static constexpr int kIrq = 17;
        static constexpr uint32_t kDmaIn = 11u;
        static constexpr uint32_t kDmaOut = 12u;
        static constexpr uint32_t kPadPorts = 2u;
        static constexpr uint32_t kCardPorts = 2u;

        struct Completion
        {
            uint64_t delayCycles = 0u;
        };

        struct Stats
        {
            uint64_t transfers = 0u;
            uint64_t padCommands = 0u;
            uint64_t cardCommands = 0u;
            uint64_t unansweredCommands = 0u;
        };

        IopSio2(IopHost &host, IopMemory &memory) noexcept;

        void reset();

        [[nodiscard]] static bool owns(uint32_t physicalAddress) noexcept
        {
            return physicalAddress >= kBase && physicalAddress < kEnd;
        }

        [[nodiscard]] uint32_t read32(uint32_t physicalAddress);
        void write32(uint32_t physicalAddress, uint32_t value);

        bool dmaRequest(uint32_t channel, uint32_t address, uint32_t blockWords, uint32_t blockCount, uint32_t direction);
        bool dmaTransfer(uint32_t channel);

        [[nodiscard]] std::optional<Completion> takeCompletion() noexcept;
        [[nodiscard]] const Stats &stats() const noexcept { return m_stats; }
        // The SIO2's own state (section "ISI2": the controllers save themselves, iop_pad_device.h).
        template <typename Ar>
        void serialize(Ar &ar)
        {
            ps2x::state::fields(ar, m_send3, m_portControl, m_control, m_recv1, m_recv2, m_recv3, m_reg278, m_reg27C, m_interruptStatus,
                                m_fifoIn, m_fifoOut, m_dmaIn, m_dmaOut, m_completion, m_stats, m_cards);
        }

        // An IOP-era state's "ISIO" section (its tag already read): the same fields with the two controllers between the DMA
        // requests and the completion; they go to the pad device. A state saved with the multitap code also has "IMTP" after
        // it: read and dropped (no multitap, K Dec 11).
        // (A template like serialize: clang refuses std::optional<Completion>'s emplace instantiated in iop_sio2.cpp.)
        template <typename Ar>
        void importIopEraSection(Ar &in)
        {
            // The two controllers sat between the DMA requests and the completion: the runtime's VirtualDualShock2 raw (16
            // bytes each), then per port the small / large motor last reported and the mode id last logged.
            std::array<std::array<uint8_t, kIopEraControllerBytes>, kPadPorts> pads{};
            std::array<uint8_t, kPadPorts> smallMotor{};
            std::array<uint8_t, kPadPorts> largeMotor{};
            std::array<uint8_t, kPadPorts> reportedMode{};
            ps2x::state::fields(in, m_send3, m_portControl, m_control, m_recv1, m_recv2, m_recv3, m_reg278, m_reg27C, m_interruptStatus,
                                m_fifoIn, m_fifoOut, m_dmaIn, m_dmaOut, pads, smallMotor, largeMotor, reportedMode, m_completion, m_stats,
                                m_cards);
            PadDevice *device = padDevice();
            if (!device)
                throw ps2x::state::Error("the state has controllers and this build has no pad device");
            for (uint32_t port = 0u; port < kPadPorts; ++port)
                device->importIopSection(port, pads[port], smallMotor[port], largeMotor[port], reportedMode[port]);
        }
        static void skipIopEraMultitap(ps2x::state::Reader &in);

    private:
        struct DmaRequest
        {
            uint32_t address = 0u;
            uint32_t bytes = 0u;
            uint32_t blockBytes = 0u;
            bool armed = false;
        };

        void startTransfer();
        void runCommand(uint32_t send3, std::deque<uint8_t> &input, std::vector<uint8_t> &output, uint32_t &recv1, uint64_t &cycles);
        void attachCards();
        size_t padCommand(uint32_t port, const std::vector<uint8_t> &command, std::vector<uint8_t> &response);

        IopHost &m_host;
        IopMemory &m_memory;
        std::array<uint32_t, 16> m_send3{};
        std::array<uint32_t, 8> m_portControl{};
        uint32_t m_control = 0u;
        uint32_t m_recv1 = 0u;
        uint32_t m_recv2 = 0u;
        uint32_t m_recv3 = 0u;
        uint32_t m_reg278 = 0u;
        uint32_t m_reg27C = 0u;
        uint32_t m_interruptStatus = 0u;
        std::deque<uint8_t> m_fifoIn;
        std::deque<uint8_t> m_fifoOut;
        DmaRequest m_dmaIn;
        DmaRequest m_dmaOut;
        PadDevice *m_padDevice = nullptr; // the controllers (iop_pad_device.h), taken at each reset
        std::array<VirtualMemoryCard, kCardPorts> m_cards{};
        bool m_cardsAttached = false;
        std::optional<Completion> m_completion;
        Stats m_stats;
    };
}
