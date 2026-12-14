#pragma once

// The SPU2 model (native audio step 2 part 2, the tech deck's audio-map.md "Step 2 part 2"; K, Dec 11: it lives in the
// native audio layer). An exact move of the runtime's iop_spu2 (2 x 24 voices, PS-ADPCM, ADSR, pitch, 4-tap interpolation,
// reverb, ADMA, the Effects gain): same output byte for byte. Until the IOP is switched off it is the IOP's SPU2 through
// ps2x::iop::Spu2Device (registered by install() before the IOP is made); its clock is the IOP's cycles until then.
// Save states: its whole state in the extension "kamite.spu2" (iop_spu2 left the ADMA position, the reverb's filters, the
// staged ADMA block and the unsent output out); an IOP-era state's SPU2 section is imported as iop_spu2 loaded it, the rest
// left as it was before the load (today's behaviour for old states and cases, K Dec 11).

#include "ps2x/iop/iop_spu2_device.h"

#include <array>
#include <cstdint>
#include <functional>
#include <memory>
#include <span>
#include <vector>

namespace kamite::audio
{
    // The SPU2's voices (the game's sound effects; streams come in through the ADMA input instead) scaled before the mix:
    // 1 = as the game set them. The Effects slider (game_options setVolumes), all but Gene's voice bank. Any thread.
    void setVoiceGain(float gain);
    // Gene's voice (the sound driver's bank 3, se/pl00.ses: his ids 200-267) on the Voices slider instead (K, Dec 14):
    // its voices are summed apart from the rest and scaled by this. Any thread.
    void setVoicesGain(float gain);

    // Who started an SPU2 voice: the sound driver's slot behind it (snd_native reads the module's slot table in IOP RAM
    // at the key-on, whoever ran that pass). known = false before the driver's base is known.
    struct VoiceOwner
    {
        bool known = false;
        uint32_t id = 0u;   // the order's id = the game's cSnd_SeCall handle
        uint32_t kind = 0u; // 1 bank A, 2 stream, 4 bank B
        int32_t bank = -1;
        uint32_t rate = 0u; // the sample's rate (Hz)
    };
    using VoiceOwnerLookup = VoiceOwner (*)(uint32_t core, uint32_t voice);
    void setVoiceOwnerLookup(VoiceOwnerLookup lookup);

    // The port's own lines on the game's voices (native audio step 4's first sources; K, Dec 14): a line bound to a
    // cSnd_SeCall handle is what that call's SPU2 voice sounds like from its key-on on. The voice itself runs on
    // underneath, silent (its address, end flags and envelope stay the game's), and lends the line its envelope, volumes,
    // pitch (against the sample's own rate), routing and bus. A game key-off ends the line with the voice's release; a
    // voice that ends on its own first leaves the rest of the line playing at its last volumes, routing and pitch. A new
    // line of a group cuts the group's earlier one (2 ms fade). The PCM: 48 kHz mono, at the loudness of the sample it
    // stands in for.
    struct PortLine
    {
        std::shared_ptr<const std::vector<int16_t>> pcm;
        uint32_t key = 0u;  // the resolver's key, for save states
        uint8_t group = 0u; // lines of one group cut each other
    };
    // Any thread; before the call's voice order reaches the sound driver (the same EE frame).
    void bindPortLine(uint32_t handle, PortLine line);
    // A saved line's PCM again (nullptr: the line stays silent to its end, never the game's sample).
    using PortLineResolver = std::shared_ptr<const std::vector<int16_t>> (*)(uint32_t key);
    void setPortLineResolver(PortLineResolver resolver);

    // Native audio step 2 part 3 (audio-map.md "Grilled (K, Dec 11): step 2" Q5-Q7): headroom = the cores' sums stay 32-bit
    // through MVOL (the PS2 clamps each core's sum before MVOL; the reverb's work area stays 16-bit) and a transparent
    // lookahead peak limiter (1 ms, stereo-linked, -0.18 dBFS) takes the final 48 kHz stereo in place of hard clipping;
    // exact = the PS2's clamps, byte for byte. Hidden KAMITE_NATIVE_AUDIO_HEADROOM: unset = headroom in play, exact in dev
    // replays (K, Dec 11: no player option); 1 = headroom, 0 = exact. Any thread: applied from the next mixed sample.
    void setHeadroom(bool on);
    [[nodiscard]] bool headroom();

    class Spu2 final : public ps2x::iop::Spu2Device
    {
    public:
        static constexpr uint32_t kBase = ps2x::iop::kSpu2Base;
        static constexpr uint32_t kRamHalfwords = 0x100000u;
        static constexpr uint64_t kCyclesPerSample = ps2x::iop::kSpu2CyclesPerSample;
        static constexpr uint32_t kCores = 2u;
        static constexpr uint32_t kVoices = 24u;

        Spu2();

        void reset() override;
        void attachIopRam(const uint8_t *ram, uint32_t size) override;
        void setAudioSink(std::function<void(std::span<const int16_t>)> sink) override { m_audioSink = std::move(sink); }

        [[nodiscard]] uint16_t read16(uint32_t physicalAddress, uint64_t cycle) override;
        void write16(uint32_t physicalAddress, uint16_t value, uint64_t cycle) override;
        [[nodiscard]] uint16_t peek16(uint32_t physicalAddress) const override { return reg((physicalAddress - kBase) & 0x7FEu); }

        [[nodiscard]] bool autoDma(uint32_t core) const override;
        void dmaStarted(uint32_t core) override;
        void admaStart(uint32_t core, uint32_t address, size_t bytes, uint64_t cycle) override;
        void dmaWrite(uint32_t core, const uint8_t *source, size_t bytes, uint64_t cycle) override;
        void dmaRead(uint32_t core, uint8_t *destination, size_t bytes, uint64_t cycle) override;

        void advanceTo(uint64_t cycle) override;
        void flushAudio();

        void importIopSection(ps2x::state::Reader &in) override;
        // The extension "kamite.spu2": everything that makes the output (registers, RAM, voices, decoders, interpolation,
        // ADMA, reverb, the staged block, the unsent output); loading it gives the saving run's output from the load on.
        void saveState(ps2x::state::Writer &out);
        void loadState(ps2x::state::Reader &in);

    private:
        struct Voice
        {
            uint32_t startA = 0u;
            uint32_t loopStartA = 0u;
            uint32_t nextA = 0u;
            uint32_t sampleIndex = 28u;
            int32_t counter = 0;
            uint8_t loopFlags = 0u;
            bool manualLoop = false;
            int32_t envelope = 0;
            uint8_t phase = 0u;
        };

        struct Decoder
        {
            std::array<int16_t, 28> pcm{};
            int32_t history1 = 0;
            int32_t history2 = 0;
            int32_t previous = 0;
            int32_t current = 0;
        };

        [[nodiscard]] uint16_t &reg(uint32_t offset) noexcept { return m_regs[(offset & 0x7FEu) >> 1u]; }
        [[nodiscard]] uint16_t reg(uint32_t offset) const noexcept { return m_regs[(offset & 0x7FEu) >> 1u]; }

        [[nodiscard]] uint8_t busOf(uint32_t core, uint32_t voice) const;
        void refreshBuses();
        void keyOn(uint32_t core, uint32_t voice);
        void keyOff(uint32_t core, uint32_t voice);
        int32_t runVoice(uint32_t core, uint32_t voice);
        void stepAddress(uint32_t core, uint32_t voice);
        void stepEnvelope(Voice &voice, uint16_t adsr1, uint16_t adsr2);
        void decodeBlock(uint32_t core, uint32_t voice, uint32_t address);
        std::array<int32_t, 2> mixCore(uint32_t core, const std::array<int32_t, 2> &external, bool headroom);
        [[nodiscard]] std::array<int16_t, 2> limit(const std::array<int32_t, 2> &input, bool headroom);
        void reportSilentDrop(const std::array<int32_t, 2> &core0, const std::array<int32_t, 2> &output);
        void reportAdmaBlock(uint32_t core, const int16_t *left, const int16_t *right);
        std::array<int32_t, 2> reverbFrame(uint32_t core, const std::array<int32_t, 2> &wet);
        std::array<int32_t, 2> admaSample(uint32_t core);

        // The playing ADMA transfer: IOP RAM at `address` (or, under PS2X_ADMA_COPY=all, the copy taken when it started).
        struct Adma
        {
            uint32_t address = 0u;
            bool started = false; // an ADMA transfer has started since the model was made
            bool copied = false;  // PS2X_ADMA_COPY=all: read from m_admaCopies (not saved: a load reads IOP RAM)
            size_t bytes = 0u;
            size_t position = 0u;
            uint32_t index = 256u;
            std::array<int16_t, 256> left{};
            std::array<int16_t, 256> right{};
        };
        std::array<Adma, kCores> m_adma{};
        [[nodiscard]] const uint8_t *admaSource(uint32_t core) const noexcept;

        // The ADMA block the DMA moved into the SPU2's free half ahead of playing it (PS2X_ADMA_COPY unset: "ahead").
        struct StagedAdmaBlock
        {
            uint32_t address = 0u;
            size_t position = 0u;
            bool valid = false;
            std::array<uint8_t, 0x400> data{};
        };
        std::array<StagedAdmaBlock, kCores> m_staged{};
        void stageAdmaBlock(uint32_t core, size_t position);
        [[nodiscard]] const uint8_t *stagedAdmaBlock(uint32_t core, size_t position);

        // Reverb unit state per core (spu2.cpp, reverbFrame): 48 kHz wet input and zero-stuffed 24 kHz output histories for
        // the 39-tap resampling filter, the work-area position and a frame counter.
        struct Reverb
        {
            std::array<std::array<int16_t, 64>, 2> in{};
            std::array<std::array<int16_t, 64>, 2> out{};
            uint32_t current = 0u;
            uint64_t frame = 0u;
        };
        std::array<Reverb, kCores> m_reverb{};

        // The headroom path's limiter (spu2.cpp limit): the last kLookahead input frames (always written, so a switch to
        // headroom plays on without a gap), the release envelope's gains and the sliding window's minima (Q24, 1 << 24 =
        // unity) with their running sum, the ring's position and whether the last sample was headroom.
        static constexpr uint32_t kLookahead = 48u; // 1 ms at 48 kHz
        struct Limiter
        {
            std::array<std::array<int32_t, 2>, kLookahead> delay{};
            std::array<int32_t, kLookahead> envelope{};
            std::array<int32_t, kLookahead> minimum{};
            int64_t minimumSum = 0;
            int32_t release = 0;
            uint32_t position = 0u;
            bool active = false;
        };
        Limiter m_limiter{};

        std::array<uint16_t, 0x400> m_regs{};
        std::vector<uint16_t> m_ram;
        std::array<std::array<Voice, kVoices>, kCores> m_voices{};
        // per voice, set at its key-on: 1 = Gene's voice bank (the Voices slider), 0 = the other sound effects (Effects)
        std::array<std::array<uint8_t, kVoices>, kCores> m_bus{};

        // The port's lines (bindPortLine): one per voice it stands in for, and the tails of those whose voice ended first.
        struct PortVoice
        {
            std::shared_ptr<const std::vector<int16_t>> pcm;
            uint32_t key = 0u;
            uint8_t group = 0u;
            bool active = false;
            double position = 0.0;
            uint32_t rate = 0u; // the stood-in sample's rate: pitch 0x1000 x rate / 48000 plays the line at its own speed
            bool cut = false;   // a later line of its group started: fading out, then silent
            uint32_t fade = 0u; // a cut line's samples left of its fade
        };
        struct PortTail
        {
            PortVoice line;
            uint32_t core = 0u;
            uint16_t volumeLeft = 0u, volumeRight = 0u; // raw VOLL / VOLR
            int32_t pitch = 0;
            int32_t envelope = 0;
            uint8_t routes = 0u; // bits: dry left, dry right, wet left, wet right
            uint8_t bus = 0u;
        };
        std::array<std::array<PortVoice, kVoices>, kCores> m_port{};
        std::vector<PortTail> m_tails;
        [[nodiscard]] int32_t portSample(PortVoice &line, int32_t pitch);
        [[nodiscard]] static bool portLive(const PortVoice &line);
        void attachPortLine(uint32_t core, uint32_t voice, const VoiceOwner &owner);
        template <typename Ar> void serializePort(Ar &ar);
        std::array<uint32_t, kCores> m_endx{};
        std::array<uint32_t, kCores> m_transferAddress{};
        uint64_t m_cycle = 0u;
        std::array<std::array<Decoder, kVoices>, kCores> m_decoders{};
        std::array<std::array<std::array<int16_t, 4>, kVoices>, kCores> m_interpolation{};
        std::array<int16_t, 1024> m_audioBuffer{};
        size_t m_audioFrames = 0u;
        std::function<void(std::span<const int16_t>)> m_audioSink;
        const uint8_t *m_iopRam = nullptr;
        uint32_t m_iopRamSize = 0u;
        std::array<std::vector<uint8_t>, kCores> m_admaCopies; // PS2X_ADMA_COPY=all
    };

    // The model; install() registers it as the IOP's SPU2 and its save-state extension: before the IOP is made (main).
    [[nodiscard]] Spu2 &spu2();
    void installSpu2();
}
