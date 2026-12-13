#include "kamite/sio/pad_native.h"

#include "kamite/audio/iop_report.h"
#include "kamite/sio/controllers.h"
#include "ps2x/iop/iop_native.h"
#include "runtime/ps2_save_state.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>

// padman 4.22 ("PsIIpadman 3100") as native code. Every offset below is a module offset of padman's image (IOP base 0x10D00
// in every state); the function each piece mirrors is named by its offset (the kit's irx/padman.irx.s, find/padman_map.md).
// The audio map's "Step 3a part 2: the map" lists what the code does that the earlier maps missed.
namespace kamite::sio::pad_native
{
    namespace
    {
        using ps2x::iop::NativeCall;
        using ps2x::iop::NativeResult;
        using ps2x::iop::NativeServices;

#include "kamite/sio/pad_tables.inc"

        // ---- padman's data ----
        namespace L
        {
            constexpr uint32_t kVersion = 0x82F4u, kVerbosity = 0x82F8u, kFrameCount = 0x82FCu, kVbCount = 0x8300u;
            constexpr uint32_t kMainCount = 0x8304u, kTransferCount = 0x8310u, kVblankEnd = 0x8320u;
            constexpr uint32_t kDmaTd = 0x8330u;
            constexpr uint32_t kPadState = 0x8440u, kPortStride = 0x710u, kSlotStride = 0x1C4u;
            constexpr uint32_t kOpenSlots = 0x9260u;
            constexpr uint32_t kVbEnd = 0x9268u, kVbFlag = 0x926Cu, kVbInit = 0x9270u, kVbStop = 0x9274u, kMainTid = 0x9278u,
                               kTransferTid = 0x927Cu;
            constexpr uint32_t kDmaMode = 0x929Cu, kDmaId = 0x92A4u;
            constexpr uint32_t kPadData = 0x92B0u, kPdPortStride = 0x1A0u, kPdSlotStride = 0x68u;
            constexpr uint32_t kTd = 0x95F0u, kChangeSlot = 0x9688u;
            constexpr uint32_t kTableCount = 0x9D30u, kTable = 0x98B0u, kTableStride = 0x48u;
            constexpr uint32_t kEnd = 0x9F00u; // the image + .bss: what the shadow compares
            // a slot's padState
            constexpr uint32_t kModeConfig = 0xC0u, kModeCurId = 0xC1u, kModel = 0xC2u, kNumModes = 0xC3u, kModeCurOffs = 0xC4u,
                               kNumAct = 0xC5u, kNumComb = 0xC6u, kDisconnected = 0xC7u, kActData = 0xC8u, kCombData = 0xD8u,
                               kModeTable = 0xE8u, kButtonInfo = 0xF0u, kButtonMask = 0xF4u, kModeParam = 0xF8u, kValC6 = 0x106u,
                               kIn = 0x108u, kOut = 0x128u, kButtons = 0x148u, kReady = 0x168u, kMode = 0x16Au, kLock = 0x16Bu,
                               kActDirect = 0x16Cu, kActDirSize = 0x174u, kActAlign = 0x176u, kState = 0x17Cu, kReqState = 0x17Eu,
                               kFrameNo = 0x180u, kEeArea = 0x184u, kRetries = 0x188u, kTids = 0x18Cu, kFlag = 0x1A8u,
                               kPort = 0x1ACu, kSlot = 0x1AEu, kCurTask = 0x1B0u, kRunTask = 0x1B2u, kTaskTid = 0x1B4u,
                               kStat70Bit = 0x1B8u;
            // a slot's padData (the SIO2 staging)
            constexpr uint32_t kPdActive = 0x0u, kPdId = 0x4u, kPdStat70 = 0xCu, kPdInSize = 0x10u, kPdOutSize = 0x14u, kPdIn = 0x18u,
                               kPdOut = 0x38u, kPdCtrl1 = 0x58u, kPdCtrl2 = 0x5Cu, kPdReg = 0x60u, kPdError = 0x64u;
            // sio2_td
            constexpr uint32_t kTdStat6C = 0x0u, kTdCtrl1 = 0x4u, kTdCtrl2 = 0x14u, kTdStat70 = 0x24u, kTdReg = 0x28u,
                               kTdStat74 = 0x68u, kTdInSize = 0x6Cu, kTdOutSize = 0x70u, kTdIn = 0x74u, kTdOut = 0x78u,
                               kTdInDma = 0x7Cu, kTdOutDma = 0x88u;
            // entries
            constexpr uint32_t kWaitClearEvent = 0x6Cu, kVblankEndFn = 0x910u, kVblankStartFn = 0x924u, kRpcServer = 0x789Cu;
        }
        constexpr uint32_t ps(uint32_t port, uint32_t slot) { return L::kPadState + port * L::kPortStride + slot * L::kSlotStride; }
        constexpr uint32_t pd(uint32_t port, uint32_t slot) { return L::kPadData + port * L::kPdPortStride + slot * L::kPdSlotStride; }

        // IOP RAM through module offsets (and absolute addresses where padman keeps pointers)
        struct Mem
        {
            uint8_t *ram = nullptr;
            uint32_t size = 0u;
            uint32_t base = 0u;
            [[nodiscard]] uint32_t phys(uint32_t address) const { return (address & 0x1FFFFFFFu) % size; }
            [[nodiscard]] uint8_t a8(uint32_t a) const { return ram[phys(a)]; }
            [[nodiscard]] uint32_t a32(uint32_t a) const
            {
                uint32_t v = 0u;
                std::memcpy(&v, ram + phys(a), 4u);
                return v;
            }
            void aw8(uint32_t a, uint8_t v) { ram[phys(a)] = v; }
            [[nodiscard]] uint8_t r8(uint32_t o) const { return ram[base + o]; }
            [[nodiscard]] uint16_t r16(uint32_t o) const
            {
                uint16_t v = 0u;
                std::memcpy(&v, ram + base + o, 2u);
                return v;
            }
            [[nodiscard]] uint32_t r32(uint32_t o) const
            {
                uint32_t v = 0u;
                std::memcpy(&v, ram + base + o, 4u);
                return v;
            }
            void w8(uint32_t o, uint8_t v) { ram[base + o] = v; }
            void w16(uint32_t o, uint16_t v) { std::memcpy(ram + base + o, &v, 2u); }
            void w32(uint32_t o, uint32_t v) { std::memcpy(ram + base + o, &v, 4u); }
        };

        std::string hexs(uint32_t v)
        {
            char text[16];
            std::snprintf(text, sizeof text, "0x%X", v);
            return text;
        }

        // ---- the threads, as the IOP kernel runs them ----
        enum Kind : uint8_t
        {
            kTransfer,
            kMain,
            kUpdate,
            kQuery,
            kMainMode,
            kActAlign,
            kButtonInfo,
            kVref,
            kKinds,
        };
        constexpr std::array<uint32_t, kKinds> kEntry{0xA10u, 0xA54u, 0x2574u, 0x2704u, 0x2C54u, 0x2D8Cu, 0x2EC4u, 0x3068u};
        constexpr std::array<const char *, kKinds> kKindName{"TransferThread", "MainThread", "UpdatePad", "QueryPad",
                                                             "SetMainMode", "SetActAlign", "SetButtonInfo", "SetVrefParam"};
        constexpr std::array<uint32_t, 6> kTidOffset{0x18Cu, 0x190u, 0x198u, 0x19Cu, 0x1A0u, 0x1A4u}; // update .. vref
        constexpr uint16_t kStart = 0u;                                                                  // at its entry
        // A thread's site = the return address (module offset) of the call it waits in, in its own function: a wait for its
        // flag (WaitClearEvent 0x6C) or a command function's wait for the exchange (0x100). MainThread's direct waits too.
        namespace S
        {
            constexpr uint16_t kTransfer = 0xA38u, kMainSlot = 0xC9Cu, kMainField = 0xCF0u, kMainShake = 0xD68u;
            constexpr uint16_t kUpdW1 = 0x25D4u, kUpdW2 = 0x25E4u;
            constexpr uint16_t kQSearch1 = 0x27D8u, kQSearch2 = 0x27E0u, kQEnter1 = 0x2854u, kQEnter2 = 0x2860u, kQModel1 = 0x28B0u,
                               kQModel2 = 0x28B8u, kQMain1 = 0x2920u, kQMain2 = 0x2928u, kQAct1 = 0x298Cu, kQAct2 = 0x2998u,
                               kQComb1 = 0x2A04u, kQComb2 = 0x2A10u, kQMode1 = 0x2A7Cu, kQMode2 = 0x2A88u, kQAlign1 = 0x2AE4u,
                               kQAlign2 = 0x2AECu, kQMask1 = 0x2B4Cu, kQMask2 = 0x2B54u, kQExit1 = 0x2B98u, kQExit2 = 0x2BA0u,
                               kQFinal1 = 0x2BE4u, kQFinal2 = 0x2BECu;
            constexpr uint16_t kMmEnter1 = 0x2CA0u, kMmEnter2 = 0x2CACu, kMmSet1 = 0x2CF0u, kMmSet2 = 0x2CF8u, kMmExit1 = 0x2D3Cu,
                               kMmExit2 = 0x2D44u;
            constexpr uint16_t kAaEnter1 = 0x2DD8u, kAaEnter2 = 0x2DE4u, kAaSet1 = 0x2E28u, kAaSet2 = 0x2E30u, kAaExit1 = 0x2E74u,
                               kAaExit2 = 0x2E7Cu;
            constexpr uint16_t kBiEnter1 = 0x2F14u, kBiEnter2 = 0x2F20u, kBiSet1 = 0x2F64u, kBiSet2 = 0x2F6Cu, kBiVref1 = 0x2FB4u,
                               kBiVref2 = 0x2FC0u, kBiExit1 = 0x3010u, kBiExit2 = 0x3018u;
            constexpr uint16_t kVrEnter1 = 0x30B8u, kVrEnter2 = 0x30C4u, kVrSet1 = 0x310Cu, kVrSet2 = 0x3118u, kVrExit1 = 0x3168u,
                               kVrExit2 = 0x3170u;
        }
        // the flag a thread kind waits for at its own sites (MainThread / TransferThread: the vblank flag's bits)
        constexpr std::array<uint32_t, kKinds> kOwnBit{1u, 4u, 1u, 2u, 8u, 0x10u, 0x20u, 0x40u};
        // W1 (flag) and W2 (exchange) sites per kind
        struct SiteSet
        {
            std::array<uint16_t, 12> w1, w2;
        };
        constexpr std::array<SiteSet, kKinds> kSites{{
            {{S::kTransfer}, {}},
            {{}, {}},
            {{S::kUpdW1}, {S::kUpdW2}},
            {{S::kQSearch1, S::kQEnter1, S::kQModel1, S::kQMain1, S::kQAct1, S::kQComb1, S::kQMode1, S::kQAlign1, S::kQMask1,
              S::kQExit1, S::kQFinal1},
             {S::kQSearch2, S::kQEnter2, S::kQModel2, S::kQMain2, S::kQAct2, S::kQComb2, S::kQMode2, S::kQAlign2, S::kQMask2,
              S::kQExit2, S::kQFinal2}},
            {{S::kMmEnter1, S::kMmSet1, S::kMmExit1}, {S::kMmEnter2, S::kMmSet2, S::kMmExit2}},
            {{S::kAaEnter1, S::kAaSet1, S::kAaExit1}, {S::kAaEnter2, S::kAaSet2, S::kAaExit2}},
            {{S::kBiEnter1, S::kBiSet1, S::kBiVref1, S::kBiExit1}, {S::kBiEnter2, S::kBiSet2, S::kBiVref2, S::kBiExit2}},
            {{S::kVrEnter1, S::kVrSet1, S::kVrExit1}, {S::kVrEnter2, S::kVrSet2, S::kVrExit2}},
        }};
        bool contains(const std::array<uint16_t, 12> &list, uint32_t site)
        {
            return site != 0u && std::find(list.begin(), list.end(), static_cast<uint16_t>(site)) != list.end();
        }
        // a command function's WaitClearEvent(0x100) return -> its frame (size, the s registers it saves at +0x10.., ra)
        struct CmdFrame
        {
            uint32_t wceReturn, size, savedRegs, raOffset;
        };
        constexpr std::array<CmdFrame, 13> kCmdFrames{{{0xF04u, 0x28u, 4u, 0x20u},    // ReadData
                                                       {0x1070u, 0x30u, 7u, 0x2Cu},   // PadIsSupported
                                                       {0x1238u, 0x28u, 5u, 0x24u},   // EnterConfigMode
                                                       {0x13A0u, 0x28u, 5u, 0x24u},   // ExitConfigMode
                                                       {0x1518u, 0x28u, 5u, 0x24u},   // SetMainMode
                                                       {0x16ACu, 0x28u, 4u, 0x20u},   // SetActAlign
                                                       {0x1820u, 0x28u, 5u, 0x24u},   // QueryModel
                                                       {0x1A10u, 0x30u, 6u, 0x28u},   // QueryAct
                                                       {0x1BC4u, 0x30u, 6u, 0x28u},   // QueryComb
                                                       {0x1D78u, 0x30u, 6u, 0x28u},   // QueryMode
                                                       {0x1F18u, 0x30u, 6u, 0x28u},   // VrefParam
                                                       {0x2094u, 0x28u, 5u, 0x24u},   // QueryButtonMask
                                                       {0x225Cu, 0x28u, 4u, 0x20u}}}; // SetButtonInfo
        constexpr uint32_t kWceFrame = 0x70u, kWceReturn = 0x94u;

        enum : uint8_t
        {
            kDormant,
            kReady,
            kWaiting,
        };
        struct Thread
        {
            int32_t id = 0; // 0: no such thread
            uint32_t prio = 0u;
            uint8_t kind = 0u, port = 0u, slot = 0u, state = kDormant;
            uint16_t site = kStart;
            uint8_t flag = 0u; // the flag it waits on: 0 the vblank flag, 1 + port * 4 + slot a slot's
            uint32_t waitBits = 0u, waitMode = 0u, result = 0u;
            std::array<uint32_t, 8> s{}; // its function's s0..s7
            bool operator==(const Thread &) const = default;
        };
        constexpr size_t kThreads = 2u + 8u * 6u;
        constexpr size_t slotThread(uint32_t port, uint32_t slot, uint32_t k) { return 2u + (port * 4u + slot) * 6u + k; }
        struct DriverState
        {
            bool attached = false;
            std::array<Thread, kThreads> threads{};
            std::array<uint32_t, 9> flags{};
        };

        // ---- what a field reaches outside padman's data ----
        struct Io
        {
            virtual ~Io() = default;
            // one pad command (sio2man's exchange as the SIO2 runs it): acknowledged bytes, response 0xFF-filled first
            virtual size_t exchange(uint32_t port, const uint8_t *command, uint8_t *response, size_t length) = 0;
            // sceSifSetDma of `count` descriptors at module offset `descriptors`: the transfer id
            virtual uint32_t setDma(Mem &m, uint32_t descriptors, uint32_t count) = 0;
            virtual void message(const std::string &text) = 0;
        };

        // PS2X_SIO2_RECV1 as the runtime's IopSio2::runCommand reads it (GHR's main.cpp sets 2)
        int recv1Mode()
        {
            static const int mode = []
            {
                const char *value = std::getenv("PS2X_SIO2_RECV1");
                return value ? std::atoi(value) : 0;
            }();
            return mode;
        }

        class Driver
        {
        public:
            Driver(Mem &m, DriverState &st, Io &io) : m_(m), st_(st), io_(io) {}
            std::string decline; // a path this game never reaches (the map: no EE caller): the field stops there

            // VblankStart 0x924 at the edge, then every thread until all are blocked again
            void vblankStart()
            {
                m_.w32(L::kFrameCount, m_.r32(L::kFrameCount) + 1u);
                m_.w32(L::kVblankEnd, 0u);
                const uint32_t count = m_.r32(L::kVbCount) + 1u;
                m_.w32(L::kVbCount, count);
                if (m_.r32(L::kVbInit) != 0u)
                {
                    if (m_.r32(L::kVbStop) == 0u)
                    {
                        m_.w32(L::kVbStop, 1u);
                        setFlag(0u, 1u);
                    }
                    else if (count >= 300u)
                    {
                        if (m_.r32(L::kVerbosity) != 0u)
                            io_.message("padman: *** VBLANK OVERLAP ***");
                        m_.w32(L::kVbCount, 0u);
                    }
                }
                if (m_.r32(L::kVbEnd) == 1u)
                    return fail("padEnd's wait (no EE caller of padEnd)");
                schedule();
            }

            // ---- RPC commands with data only (RpcServer 0x789C's table; the wrappers' result slots) ----
            void command(uint32_t buffer)
            {
                const uint32_t cmd = m_.a32(buffer);
                const auto arg = [&](uint32_t i) { return m_.a32(buffer + 4u * i); };
                const auto result = [&](uint32_t i, uint32_t v) { aw32(buffer + 4u * i, v); };
                switch (cmd)
                {
                case 0x03u: result(5, infoAct(arg(1), arg(2), arg(3), arg(4))); break;
                case 0x04u: result(5, infoComb(arg(1), arg(2), arg(3), arg(4))); break;
                case 0x05u: result(5, infoMode(arg(1), arg(2), arg(3), arg(4))); break;
                case 0x06u: result(5, setMainMode(arg(1), arg(2), arg(3), arg(4))); break;
                case 0x07u: result(5, setActDirect(arg(1), arg(2), buffer + 0xCu)); break;
                case 0x08u: result(5, setActAlign(arg(1), arg(2), buffer + 0xCu)); break;
                case 0x09u: result(3, getButtonMask(arg(1), arg(2))); break;
                case 0x0Au: result(4, setButtonInfo(arg(1), arg(2), arg(3))); break;
                case 0x0Bu: result(7, setVrefParam(arg(1), arg(2), buffer + 0xCu)); break;
                case 0x0Cu: result(3, 2u); break;
                case 0x0Du: result(3, slotMax()); break;
                case 0x12u: result(3, m_.r16(L::kVersion)); break;
                case 0x13u: break;
                case 0x14u:
                    m_.w32(L::kVerbosity, arg(1));
                    result(2, 1u);
                    break;
                case 0x0Eu: // PortClose, padEnd, the interrupt DMA mode: no EE caller (K, Dec 12: a log line and 0)
                case 0x0Fu:
                    io_.message("no native for RPC command " + hex(cmd) + " (the game's libpad never sends it): answered 0");
                    result(3, 0u);
                    break;
                case 0x18u:
                    io_.message("no native for RPC command 0x18 (the game's libpad never sends it): answered 0");
                    result(2, 0u);
                    break;
                default: // 2, 0x11, 0x15-0x17 and outside 1..0x18
                    io_.message("invalid function code (" + hex(cmd, 3) + ")");
                    break;
                }
            }

        private:
            Mem &m_;
            DriverState &st_;
            Io &io_;
            int steps_ = 0;

            static std::string hex(uint32_t v, int width = 0)
            {
                char text[24];
                if (width != 0)
                    std::snprintf(text, sizeof text, "%0*x", width, v);
                else
                    std::snprintf(text, sizeof text, "0x%X", v);
                return text;
            }
            void aw32(uint32_t a, uint32_t v) { std::memcpy(m_.ram + m_.phys(a), &v, 4u); }
            void fail(const std::string &why)
            {
                if (decline.empty())
                    decline = why;
            }

            // ---- the kernel's part (IOP thevent / thbase as the runtime's IopKernel runs them) ----
            static bool satisfied(uint32_t flagBits, uint32_t bits, uint32_t mode)
            {
                if (bits == 0u)
                    return false;
                return (mode & 1u) != 0u ? (flagBits & bits) != 0u : (flagBits & bits) == bits;
            }
            void setFlag(uint8_t index, uint32_t bits)
            {
                st_.flags[index] |= bits;
                // wakeEventWaiters: threads in id order
                std::array<Thread *, kThreads> order{};
                size_t n = 0u;
                for (Thread &t : st_.threads)
                    if (t.id != 0 && t.state == kWaiting && t.flag == index)
                        order[n++] = &t;
                std::sort(order.begin(), order.begin() + static_cast<std::ptrdiff_t>(n),
                          [](const Thread *a, const Thread *b) { return a->id < b->id; });
                for (size_t i = 0; i < n; ++i)
                {
                    Thread &t = *order[i];
                    if (!satisfied(st_.flags[index], t.waitBits, t.waitMode))
                        continue;
                    t.result = st_.flags[index];
                    if ((t.waitMode & 0x10u) != 0u)
                        st_.flags[index] = 0u;
                    t.state = kReady;
                    if (st_.flags[index] == 0u)
                        break;
                }
            }
            // WaitEventFlag: true = satisfied now (the thread goes on), false = blocked at `site`
            bool waitFlag(Thread &t, uint8_t index, uint32_t bits, uint32_t mode, uint16_t site)
            {
                if (satisfied(st_.flags[index], bits, mode))
                {
                    t.result = st_.flags[index];
                    if ((mode & 0x10u) != 0u)
                        st_.flags[index] = 0u;
                    return true;
                }
                t.state = kWaiting;
                t.flag = index;
                t.waitBits = bits;
                t.waitMode = mode;
                t.site = site;
                return false;
            }
            // WaitClearEvent 0x6C: wait (bits | 0x1000, OR); on 0x1000 the thread exits (padEnd / PortClose), else bits cleared
            bool wce(Thread &t, uint8_t index, uint32_t bits, uint16_t site)
            {
                if (!waitFlag(t, index, bits | 0x1000u, 1u, site))
                    return false;
                return afterWce(t, index, bits);
            }
            bool afterWce(Thread &t, uint8_t index, uint32_t bits)
            {
                if ((t.result & 0x1000u) != 0u)
                {
                    fail("a thread told to exit (padEnd / PortClose: no EE caller)");
                    return false;
                }
                st_.flags[index] &= ~bits;
                return true;
            }
            Thread *byId(uint32_t id)
            {
                for (Thread &t : st_.threads)
                    if (t.id != 0 && static_cast<uint32_t>(t.id) == id)
                        return &t;
                return nullptr;
            }
            void startThread(uint32_t id)
            {
                Thread *t = byId(id);
                if (!t)
                    return fail("StartThread of an unknown thread " + hex(id));
                if (t->state != kDormant)
                    return; // the kernel refuses a thread that isn't dormant
                t->state = kReady;
                t->site = kStart;
                t->s = {};
                t->result = 0u;
            }
            void exitThread(Thread &t)
            {
                t.state = kDormant;
                t.site = kStart;
            }
            // the kernel's pick: the most urgent priority, then the lowest id; a thread runs until it blocks
            void schedule()
            {
                while (decline.empty())
                {
                    Thread *next = nullptr;
                    for (Thread &t : st_.threads)
                        if (t.id != 0 && t.state == kReady &&
                            (!next || t.prio < next->prio || (t.prio == next->prio && t.id < next->id)))
                            next = &t;
                    if (!next)
                        return;
                    if (++steps_ > 4096)
                        return fail("the threads did not block (4096 runs in one field)");
                    next->state = kReady; // runs now; it sets kWaiting / kDormant when it stops
                    run(*next);
                    if (next->state == kReady && decline.empty())
                        return fail(std::string(kKindName[next->kind]) + " stopped while ready");
                }
            }
            void run(Thread &t)
            {
                switch (t.kind)
                {
                case kTransfer: return runTransfer(t);
                case kMain: return runMain(t);
                case kUpdate: return runUpdate(t);
                case kQuery: return runQuery(t);
                case kMainMode:
                case kActAlign:
                case kButtonInfo:
                case kVref: return runTask(t);
                default: return fail("unknown thread kind");
                }
            }
            uint8_t slotFlag(const Thread &t) const { return static_cast<uint8_t>(1u + t.port * 4u + t.slot); }

            // ---- sio2man without a multitap module (its callback words 0: the shadow / live entry checks them) ----
            static uint32_t slotMax() { return 1u; } // sio2_mtap_get_slot_max 58
            void mtapChangeSlot(uint32_t slot)       // padman 0x50B0 -> sio2_mtap_change_slot 57
            {
                for (uint32_t i = 0; i < 4u; ++i)
                    m_.w32(L::kChangeSlot + 4u * i, 0xFFFFFFFFu);
                const uint32_t a0 = m_.r32(pd(0, slot) + L::kPdActive), a1 = m_.r32(pd(1, slot) + L::kPdActive);
                if (a0 == 0u && a1 == 0u)
                    return;
                if (a0 == 1u)
                    m_.w32(L::kChangeSlot, slot);
                if (a1 == 1u)
                    m_.w32(L::kChangeSlot + 4u, slot);
                for (uint32_t i = 0; i < 4u; ++i)
                    m_.w32(L::kChangeSlot + 16u + 4u * i, m_.r32(L::kChangeSlot + 4u * i) + 1u < 2u ? 1u : 0u);
            }

            // ---- the command tables (sio2cmd dispatchers 0x5B0C..0x63C4 over the table at 0x98B0) ----
            uint32_t tablePointer(uint32_t id, uint32_t slot)
            {
                const uint32_t type = (id & 0xFFu) >> 4;
                const uint32_t n = m_.r32(L::kTableCount);
                for (uint32_t i = 0; i < n; ++i)
                {
                    const uint32_t e = L::kTable + i * L::kTableStride;
                    if (m_.r8(e) != type)
                        continue;
                    const uint32_t f = m_.r32(e + 4u * slot);
                    if (f != 0u)
                        return f - m_.base;
                }
                return 0u;
            }
            bool typeRegistered(uint32_t id) // 0x5B0C
            {
                const uint32_t type = (id & 0xFFu) >> 4;
                const uint32_t n = m_.r32(L::kTableCount);
                for (uint32_t i = 0; i < n; ++i)
                    if (m_.r8(L::kTable + i * L::kTableStride) == type)
                        return true;
                return false;
            }
            uint32_t control(uint32_t id, uint32_t slot, uint32_t stat70bit, uint32_t model)
            {
                const uint32_t f = tablePointer(id, slot);
                if (f == 0u)
                    return 0u;
                for (const ControlFn &c : kControls)
                    if (c.offset == f)
                        return stat70bit != 0u ? c.stat70 : (model & 2u) != 0u ? c.model2 : c.plain;
                fail("a port-control function the tables don't know (" + hex(f) + ", id " + hex(id) + ")");
                return 0u;
            }
            void fill(uint32_t id, uint32_t slot, uint32_t at)
            {
                const uint32_t f = tablePointer(id, slot);
                if (f == 0u)
                    return;
                for (const FillFn &c : kFills)
                    if (c.offset == f)
                    {
                        for (uint32_t i = 0; i < c.size; ++i)
                            m_.w8(at + i, c.bytes[i]);
                        return;
                    }
                fail("a command fill the tables don't know (" + hex(f) + ", id " + hex(id) + ")");
            }
            static uint32_t sizeOf(uint32_t id) // 0x5D24 / 0x5D44
            {
                id &= 0xFFu;
                if (id == 0u)
                    id = 0x41u;
                return (id & 0xFu) * 2u + 3u;
            }

            // ---- the commands (0xD98 .. 0x214C): staging, then after the exchange the parse ----
            enum Cmd
            {
                cRead,
                cSupported,
                cEnter,
                cExit,
                cSetMode,
                cSetAlign,
                cModel,
                cAct,
                cComb,
                cMode,
                cVref,
                cMask,
                cButtonInfo,
            };
            static constexpr std::array<uint32_t, 13> kFillSlot{1u, 1u, 7u, 8u, 16u, 17u, 9u, 10u, 11u, 12u, 15u, 13u, 14u};
            void stage(Cmd c, uint32_t p, uint32_t arg)
            {
                const uint32_t port = m_.r16(p + L::kPort), slot = m_.r16(p + L::kSlot);
                const uint32_t id = c == cRead ? m_.r8(p + L::kModeCurId) : c == cSupported ? 0u : c == cEnter ? (arg & 0xFFu) : 0xF3u;
                const uint32_t stat = m_.r32(p + L::kStat70Bit);
                if (port < 2u)
                    m_.w32(pd(port, slot) + L::kPdCtrl1, control(id, 2u, stat, m_.r8(p + L::kModel)));
                if (port < 2u)
                    m_.w32(pd(port, slot) + L::kPdCtrl2, control(id, 3u, stat, 0u));
                const uint32_t in = sizeOf(id), out = sizeOf(id);
                if (port < 2u)
                    m_.w32(pd(port, slot) + L::kPdReg, ((in & 0x1FFu) << 8) | 0x40u | ((out & 0x1FFu) << 18));
                if (port < 2u)
                    m_.w32(pd(port, slot) + L::kPdInSize, c == cVref ? 9u : in);
                if (port < 2u)
                    m_.w32(pd(port, slot) + L::kPdOutSize, c == cVref ? 9u : out);
                if (c == cRead)
                    for (uint32_t i = 0; i < 32u; ++i)
                    {
                        m_.w8(p + L::kIn + i, 0u);
                        m_.w8(p + L::kOut + i, 0u);
                    }
                fill(id, kFillSlot[c], p + L::kIn);
                switch (c)
                {
                case cRead:
                {
                    const uint32_t n = m_.r16(p + L::kActDirSize);
                    for (uint32_t i = 0; i < n; ++i)
                        m_.w8(p + L::kIn + 3u + i, m_.r8(p + L::kActAlign + i) == 0xFFu ? uint8_t{0u} : m_.r8(p + L::kActDirect + i));
                    break;
                }
                case cSetMode:
                    m_.w8(p + L::kIn + 3u, m_.r8(p + L::kMode));
                    m_.w8(p + L::kIn + 4u, m_.r8(p + L::kLock));
                    break;
                case cSetAlign:
                    for (uint32_t i = 0; i < 6u; ++i)
                        m_.w8(p + L::kIn + 3u + i, m_.r8(p + L::kActAlign + i));
                    break;
                case cAct:
                case cComb:
                case cMode: m_.w8(p + L::kIn + 3u, static_cast<uint8_t>(arg)); break;
                case cVref:
                    m_.w8(p + L::kIn + 3u, static_cast<uint8_t>(arg));
                    m_.w8(p + L::kIn + 4u, m_.r8(p + L::kModeParam + arg));
                    break;
                case cButtonInfo:
                    for (uint32_t i = 0; i < 4u; ++i)
                        m_.w8(p + L::kIn + 3u + i, m_.r8(p + L::kButtonInfo + i));
                    break;
                default: break;
                }
                if (port < 2u) // pdSetInBuffer 0x53E0
                {
                    const uint32_t n = m_.r32(pd(port, slot) + L::kPdInSize);
                    for (uint32_t i = 0; i < n && static_cast<int32_t>(n) > 0; ++i)
                        m_.w8(pd(port, slot) + L::kPdIn + i, m_.r8(p + L::kIn + i));
                }
            }
            uint32_t finish(Cmd c, uint32_t p, uint32_t arg, uint8_t flag)
            {
                const uint32_t port = m_.r16(p + L::kPort), slot = m_.r16(p + L::kSlot);
                uint32_t r = 0u;
                const uint32_t error = port < 2u ? m_.r32(pd(port, slot) + L::kPdError) : 0xFFFFFFFFu;
                if (error == 0u)
                {
                    const uint32_t n = m_.r32(pd(port, slot) + L::kPdOutSize); // pdGetOutBuffer 0x54E8
                    for (uint32_t i = 0; i < n && static_cast<int32_t>(n) > 0; ++i)
                        m_.w8(p + L::kOut + i, m_.r8(pd(port, slot) + L::kPdOut + i));
                    if (m_.r32(p + L::kStat70Bit) == 1u) // shiftarray 0x8B4
                    {
                        std::array<uint8_t, 32> copy{};
                        for (uint32_t i = 0; i < 32u; ++i)
                            copy[i] = m_.r8(p + L::kOut + i);
                        m_.w8(p + L::kOut, 0xFFu);
                        for (uint32_t i = 1; i < 32u; ++i)
                            m_.w8(p + L::kOut + i, copy[i - 1u]);
                    }
                    const uint8_t id = m_.r8(p + L::kOut + 1u);
                    switch (c)
                    {
                    case cRead:
                    case cEnter:
                    case cExit: r = 1u; break;
                    case cSupported:
                        if (id != 0u && typeRegistered(id))
                        {
                            r = 1u;
                            m_.w8(p + L::kModeCurId, id);
                            m_.w32(pd(port, slot) + L::kPdId, id);
                        }
                        break;
                    case cSetMode:
                    case cSetAlign:
                    case cVref:
                    case cButtonInfo: r = id == 0xF3u ? 1u : 0u; break;
                    case cModel:
                        if (id == 0xF3u)
                        {
                            m_.w8(p + L::kNumAct, m_.r8(p + L::kOut + 6u));
                            m_.w8(p + L::kModel, m_.r8(p + L::kOut + 3u));
                            m_.w8(p + L::kNumModes, m_.r8(p + L::kOut + 4u));
                            m_.w8(p + L::kModeCurOffs, m_.r8(p + L::kOut + 5u));
                            m_.w8(p + L::kNumComb, m_.r8(p + L::kOut + 7u));
                            for (uint32_t f : {L::kNumAct, L::kNumComb, L::kNumModes})
                                if (m_.r8(p + f) >= 4u)
                                    m_.w8(p + f, 4u);
                            r = 1u;
                        }
                        break;
                    case cAct:
                    case cComb:
                        if (id == 0xF3u)
                        {
                            const uint32_t at = p + (c == cAct ? L::kActData : L::kCombData) + (arg & 0xFFu) * 4u;
                            for (uint32_t i = 0; i < 4u; ++i)
                                m_.w8(at + i, m_.r8(p + L::kOut + 5u + i));
                            r = 1u;
                        }
                        break;
                    case cMode:
                        if (id == 0xF3u)
                        {
                            m_.w16(p + L::kModeTable + (arg & 0xFFu) * 2u,
                                   static_cast<uint16_t>((m_.r8(p + L::kOut + 5u) << 8) + m_.r8(p + L::kOut + 6u)));
                            r = 1u;
                        }
                        break;
                    case cMask:
                        for (uint32_t i = 0; i < 4u; ++i)
                            m_.w8(p + L::kButtonMask + i, m_.r8(p + L::kOut + 8u) == 0x5Au ? m_.r8(p + L::kOut + 3u + i) : uint8_t{0u});
                        r = 1u;
                        break;
                    }
                }
                setFlag(flag, 0x200u);
                return r;
            }

            // ---- TransferThread 0xA10: pdTransfer 0x5194 on the vblank flag ----
            void runTransfer(Thread &t)
            {
                switch (t.site)
                {
                case kStart: goto top;
                case S::kTransfer: goto woken;
                default: return fail("TransferThread site " + hex(t.site));
                }
            top:
                if (!wce(t, 0u, 1u, S::kTransfer))
                    return;
                goto work;
            woken:
                if (!afterWce(t, 0u, 1u))
                    return;
            work:
                pdTransfer();
                if (!decline.empty())
                    return;
                setFlag(0u, 4u);
                goto top;
            }
            void pdTransfer()
            {
                m_.w32(L::kTransferCount, m_.r32(L::kTransferCount) + 1u);
                for (uint32_t slot = 0; slot < 4u; ++slot)
                    if (m_.r32(pd(0, slot) + L::kPdActive) == 1u || m_.r32(pd(1, slot) + L::kPdActive) == 1u)
                    {
                        if (slot > 0u)
                            mtapChangeSlot(slot);
                        padTransfer(slot);
                    }
                mtapChangeSlot(0u);
            }
            void padTransfer(uint32_t slot) // 0x4DF8
            {
                m_.w32(L::kTd + L::kTdInSize, 0u);
                m_.w32(L::kTd + L::kTdOutSize, 0u);
                m_.w32(L::kTd + L::kTdOutDma, 0u);
                m_.w32(L::kTd + L::kTdInDma, 0u);
                const uint32_t first = m_.r32(pd(1, slot) + L::kPdId) == 0x63u ? 1u : 0u;
                std::array<uint32_t, 2> flag{}, saved{};
                uint32_t index = 0u;
                for (uint32_t k = 0; k < 2u; ++k)
                {
                    const uint32_t port = first ^ k;
                    const uint32_t change = m_.r32(L::kChangeSlot + 16u + 4u * port);
                    if (m_.r32(pd(port, slot) + L::kPdActive) == 0u || change != 1u)
                        continue;
                    flag[port] = change;
                    saved[port] = index;
                    index = setupTransferData(index, port, slot);
                }
                if (slot != 0u)
                    for (uint32_t port = 0; port < 2u; ++port)
                        if (m_.r32(pd(port, slot) + L::kPdActive) == 1u && m_.r32(L::kChangeSlot + 16u + 4u * port) != 1u)
                            m_.w32(pd(port, slot) + L::kPdError, 0xAu);
                if (index == 0u)
                    return;
                transfer();
                m_.w32(L::kTd + L::kTdOutSize, 0u);
                for (uint32_t k = 0; k < 2u; ++k)
                {
                    const uint32_t port = first ^ k;
                    if (flag[port] != 1u)
                        continue;
                    readSio2OutBuffer(saved[port], port, slot);
                    m_.w32(L::kTd + L::kTdOutSize, m_.r32(pd(port, slot) + L::kPdOutSize));
                }
                const uint32_t stat70 = m_.r32(L::kTd + L::kTdStat70); // sio2_stat70_get 11: the register sio2man read back
                m_.w32(pd(0, slot) + L::kPdStat70, (stat70 >> 4) & 1u);
                m_.w32(pd(1, slot) + L::kPdStat70, (stat70 >> 5) & 1u);
            }
            uint32_t setupTransferData(uint32_t index, uint32_t port, uint32_t slot) // 0x4B30
            {
                const uint32_t d = pd(port, slot);
                const uint32_t inPtr = m_.r32(L::kTd + L::kTdIn), inTotal = m_.r32(L::kTd + L::kTdInSize);
                const uint32_t n = m_.r32(d + L::kPdInSize);
                for (uint32_t i = 0; i < n; ++i)
                    m_.aw8(inPtr + inTotal + i, m_.r8(d + L::kPdIn + i));
                m_.w32(L::kTd + L::kTdInSize, inTotal + n);
                m_.w32(L::kTd + L::kTdOutSize, m_.r32(L::kTd + L::kTdOutSize) + m_.r32(d + L::kPdOutSize));
                m_.w32(L::kTd + L::kTdCtrl1 + 4u * port, m_.r32(d + L::kPdCtrl1));
                m_.w32(L::kTd + L::kTdCtrl2 + 4u * port, m_.r32(d + L::kPdCtrl2));
                m_.w32(L::kTd + L::kTdReg + 4u * index, (m_.r32(d + L::kPdReg) & ~3u) | (port & 3u));
                m_.w32(L::kTd + L::kTdReg + 4u * (index + 1u), 0u);
                return index + 1u;
            }
            // sio2_transfer2 51 with the SIO2 as the runtime models it (IopSio2::startTransfer / runCommand): the commands
            // of the regdata list from the input bytes, one pad command each through the controllers, RECV1 by
            // PS2X_SIO2_RECV1, RECV2 0xF, RECV3 0; sio2man then reads them and the output back into the td (0x310)
            void transfer()
            {
                const uint32_t inPtr = m_.r32(L::kTd + L::kTdIn), inTotal = m_.r32(L::kTd + L::kTdInSize);
                const uint32_t outPtr = m_.r32(L::kTd + L::kTdOut), outTotal = m_.r32(L::kTd + L::kTdOutSize);
                std::vector<uint8_t> output;
                uint32_t recv1 = 0x1100u, taken = 0u;
                for (uint32_t i = 0; i < 16u; ++i)
                {
                    const uint32_t send3 = m_.r32(L::kTd + L::kTdReg + 4u * i);
                    if (send3 == 0u)
                        break;
                    const uint32_t port = send3 & 3u, tx = (send3 >> 8) & 0x1FFu, rx = (send3 >> 18) & 0x1FFu;
                    const size_t length = std::max(tx, rx);
                    std::vector<uint8_t> command(length, uint8_t{0u}), response(length, uint8_t{0xFFu});
                    for (uint32_t k = 0; k < tx && taken < inTotal; ++k)
                        command[k] = m_.a8(inPtr + taken++);
                    size_t acknowledged = 0u;
                    if (port >= 2u)
                        fail("a card port in padman's transfer");
                    else if (length != 0u && command[0] != 0x21u)
                        acknowledged = io_.exchange(port, command.data(), response.data(), length);
                    if (acknowledged == 0u)
                    {
                        if (recv1Mode() != 2 || recv1 != 0x1100u || output.empty())
                            recv1 = 0x1D100u;
                    }
                    else if (recv1Mode() == 1 || recv1Mode() == 2)
                        recv1 = 0x1100u;
                    output.insert(output.end(), response.begin(), response.begin() + static_cast<std::ptrdiff_t>(rx));
                }
                m_.w32(L::kTd + L::kTdStat6C, recv1);
                m_.w32(L::kTd + L::kTdStat70, 0xFu);
                m_.w32(L::kTd + L::kTdStat74, 0u);
                for (uint32_t i = 0; i < outTotal; ++i)
                    m_.aw8(outPtr + i, i < output.size() ? output[i] : uint8_t{0u});
            }
            void readSio2OutBuffer(uint32_t index, uint32_t port, uint32_t slot) // 0x4C4C
            {
                const uint32_t d = pd(port, slot), stat = m_.r32(L::kTd + L::kTdStat6C);
                if (((stat >> 13) & 1u) == 1u || (stat & (0x10000u << index)) != 0u)
                {
                    m_.w32(d + L::kPdError, 1u);
                    return;
                }
                m_.w32(d + L::kPdError, 0u);
                const uint32_t n = m_.r32(d + L::kPdOutSize), outPtr = m_.r32(L::kTd + L::kTdOut);
                for (uint32_t i = 0; i < n && static_cast<int32_t>(n) > 0; ++i)
                {
                    const uint32_t at = m_.r32(L::kTd + L::kTdOutSize);
                    m_.w8(d + L::kPdOut + i, m_.a8(outPtr + at));
                    m_.w32(L::kTd + L::kTdOutSize, at + 1u);
                }
            }

            // ---- MainThread 0xA54 ----
            void runMain(Thread &t)
            {
                uint32_t &port = t.s[3], &slot = t.s[1];
                uint32_t p = 0u, run = 0u, cur = 0u, count = 0u;
                switch (t.site)
                {
                case kStart: goto loopHead;
                case S::kMainSlot: goto slotWoken;
                case S::kMainField: goto fieldWoken;
                case S::kMainShake: goto shakeWoken;
                default: return fail("MainThread site " + hex(t.site));
                }
            loopHead:
                count = m_.r32(L::kMainCount) + 1u;
                m_.w32(L::kMainCount, count);
                // every 3rd pass sio2_mtap_update_slots 60: nothing without a multitap module
                port = 0u;
            portLoop:
                slot = 0u;
            slotLoop:
                m_.w32(pd(port, slot) + L::kPdActive, 0u);
                if (((m_.r32(L::kOpenSlots + 4u * port) >> slot) & 1u) == 0u)
                    goto nextSlot;
                p = ps(port, slot);
                m_.w32(p + L::kStat70Bit, m_.r32(pd(port, slot) + L::kPdStat70));
                run = m_.r16(p + L::kRunTask);
                if (run != 0u)
                {
                    if (run == 3u)
                    {
                        m_.w16(p + L::kCurTask, 3u);
                        m_.w16(p + L::kRunTask, 0u);
                        m_.w16(p + L::kReqState, 2u);
                        setFlag(slotIndex(port, slot), 0x1000u);
                    }
                    else if (m_.r16(p + L::kCurTask) == 1u)
                    {
                        startThread(m_.r32(p + L::kTaskTid));
                        m_.w16(p + L::kRunTask, 0u);
                        m_.w16(p + L::kReqState, 2u);
                        m_.w16(p + L::kCurTask, static_cast<uint16_t>(run));
                    }
                    else
                    {
                        m_.w16(p + L::kRunTask, 0u);
                        m_.w16(p + L::kReqState, 1u);
                    }
                }
                cur = m_.r16(p + L::kCurTask);
                if (cur < 1u || cur > 7u)
                    goto nextSlot;
                if (cur == 3u)
                    return fail("PORT_CLOSE (no EE caller of PortClose)");
                if (cur != 1u)
                    m_.w16(p + L::kReady, 0u);
                setFlag(slotIndex(port, slot), std::array<uint32_t, 8>{0u, 1u, 2u, 0u, 8u, 0x10u, 0x20u, 0x40u}[cur]);
                if (!waitFlag(t, slotIndex(port, slot), 0x80u, 0x10u, S::kMainSlot))
                    return;
            slotWoken:
                m_.w32(pd(port, slot) + L::kPdActive, 1u);
            nextSlot:
                if (++slot < 4u)
                    goto slotLoop;
                if (++port < 2u)
                    goto portLoop;
                m_.w32(L::kVbStop, 0u);
                if (!wce(t, 0u, 4u, S::kMainField))
                    return;
                goto afterField;
            fieldWoken:
                if (!afterWce(t, 0u, 4u))
                    return;
            afterField:
                if (m_.r32(L::kOpenSlots) == 0u && m_.r32(L::kOpenSlots + 4u) == 0u)
                    goto dma;
                port = 0u;
            shakePort:
                slot = 0u;
            shakeSlot:
                if (m_.r32(pd(port, slot) + L::kPdActive) == 1u)
                {
                    setFlag(slotIndex(port, slot), 0x100u);
                    if (!waitFlag(t, slotIndex(port, slot), 0x200u, 0x10u, S::kMainShake))
                        return;
                }
            shakeWoken:
                if (++slot < 4u)
                    goto shakeSlot;
                if (++port < 2u)
                    goto shakePort;
            dma:
                dmaSendEE();
                if (!decline.empty())
                    return;
                goto loopHead;
            }
            static uint8_t slotIndex(uint32_t port, uint32_t slot) { return static_cast<uint8_t>(1u + port * 4u + slot); }

            // DmaSendEE 0x360: each open slot's frame, one descriptor each, one sceSifSetDma (mode 0; the runtime's
            // sceSifDmaStat is always -1, so the busy branch never runs)
            void dmaSendEE()
            {
                if (m_.r32(L::kDmaMode) == 1u)
                    return fail("the interrupt DMA mode (RPC 0x18: no EE caller)");
                uint32_t n = 0u;
                for (uint32_t port = 0; port < 2u; ++port)
                    for (uint32_t slot = 0; slot < 4u; ++slot)
                    {
                        if (((m_.r32(L::kOpenSlots + 4u * port) >> slot) & 1u) == 0u)
                            continue;
                        const uint32_t p = ps(port, slot);
                        const uint32_t frame = m_.r32(p + L::kFrameNo);
                        m_.w32(p + 0x58u, frame);
                        m_.w8(p + 0x69u, m_.r8(p + L::kModeCurOffs));
                        m_.w8(p + 0x6Au, m_.r8(p + L::kNumAct));
                        m_.w8(p + 0x6Bu, m_.r8(p + L::kNumComb));
                        m_.w32(p + L::kFrameNo, frame + 1u);
                        m_.w32(p + 0x5Cu, m_.r32(p + L::kRetries));
                        m_.w8(p + 0x64u, m_.r8(p + L::kModeConfig));
                        m_.w8(p + 0x65u, m_.r8(p + L::kModeCurId));
                        m_.w8(p + 0x66u, m_.r8(p + L::kModel));
                        m_.w8(p + 0x67u, m_.r8(p + L::kReady));
                        m_.w8(p + 0x68u, m_.r8(p + L::kNumModes));
                        m_.w8(p + 0x6Cu, m_.r8(p + L::kValC6));
                        m_.w8(p + 0x6Du, m_.r8(p + L::kMode));
                        m_.w8(p + 0x6Eu, m_.r8(p + L::kLock));
                        m_.w8(p + 0x6Fu, m_.r8(p + L::kActDirSize));
                        m_.w8(p + 0x70u, m_.r8(p + L::kState));
                        m_.w8(p + 0x71u, m_.r8(p + L::kReqState));
                        m_.w8(p + 0x72u, m_.r8(p + L::kCurTask));
                        m_.w8(p + 0x73u, m_.r8(p + L::kRunTask));
                        std::array<uint8_t, 8> act{}, align{};
                        for (uint32_t i = 0; i < 8u; ++i)
                        {
                            act[i] = m_.r8(p + L::kActDirect + i);
                            align[i] = m_.r8(p + L::kActAlign + i);
                        }
                        for (uint32_t i = 0; i < 8u; ++i)
                        {
                            m_.w8(p + 0x20u + i, act[i]);
                            m_.w8(p + 0x28u + i, align[i]);
                        }
                        for (uint32_t i = 0; i < 0x10u; ++i)
                        {
                            m_.w8(p + 0x30u + i, m_.r8(p + L::kActData + i));
                            m_.w8(p + 0x40u + i, m_.r8(p + L::kCombData + i));
                        }
                        for (uint32_t i = 0; i < 8u; ++i)
                            m_.w8(p + 0x50u + i, m_.r8(p + L::kModeTable + i));
                        std::array<uint8_t, 4> mask{}, info{};
                        for (uint32_t i = 0; i < 4u; ++i)
                        {
                            mask[i] = m_.r8(p + L::kButtonMask + i);
                            info[i] = m_.r8(p + L::kButtonInfo + i);
                        }
                        for (uint32_t i = 0; i < 4u; ++i)
                        {
                            m_.w8(p + 0x79u + i, mask[i]);
                            m_.w8(p + 0x75u + i, info[i]);
                        }
                        m_.w8(p + 0x74u, m_.r8(p + L::kStat70Bit));
                        m_.w32(p + 0x60u, m_.r16(p + L::kReady) == 1u ? setupEEButtonData(p) : 0u);
                        const uint32_t td = L::kDmaTd + n * 16u;
                        m_.w32(td + 4u, m_.r32(p + L::kEeArea) + ((frame & 1u) != 0u ? 0x80u : 0u));
                        m_.w32(td, m_.base + p);
                        m_.w32(td + 8u, 0x80u);
                        m_.w32(td + 12u, 0u);
                        ++n;
                    }
                if (n == 0u)
                    return;
                const uint32_t id = io_.setDma(m_, L::kDmaTd, n);
                m_.w32(L::kDmaId, id);
                if (id == 0u && static_cast<int32_t>(m_.r32(L::kVerbosity)) >= 2)
                    io_.message("padman: SIFDMA faild");
            }
            uint32_t setupEEButtonData(uint32_t p) // 0x3D48 (called with buttonDataReady == 1)
            {
                m_.w8(p, 0u);
                m_.w8(p + 1u, m_.r8(p + L::kModeCurId));
                m_.w8(p + 0x1Fu, m_.r8(p + L::kButtons + 2u));
                for (uint32_t i = 2; i < 0x1Fu; ++i)
                    m_.w8(p + i, m_.r8(p + L::kButtons + i + 1u));
                const uint8_t id = m_.r8(p + L::kModeCurId);
                if (id == 0x12u)
                {
                    m_.w8(p + 2u, 0xFFu);
                    m_.w8(p + 3u, 0xFFu);
                    m_.w8(p + 4u, 0u);
                    m_.w8(p + 5u, 0u);
                }
                if (m_.r8(p + L::kModeCurId) == 0x79u)
                {
                    const uint32_t pressed = ~((static_cast<uint32_t>(m_.r8(p + 2u)) << 8) | m_.r8(p + 3u));
                    constexpr std::array<std::pair<uint32_t, uint32_t>, 12> kMap{{{0x2000u, 8u},
                                                                                  {0x8000u, 9u},
                                                                                  {0x1000u, 0xAu},
                                                                                  {0x4000u, 0xBu},
                                                                                  {0x10u, 0xCu},
                                                                                  {0x20u, 0xDu},
                                                                                  {0x40u, 0xEu},
                                                                                  {0x80u, 0xFu},
                                                                                  {0x4u, 0x10u},
                                                                                  {0x8u, 0x11u},
                                                                                  {0x1u, 0x12u},
                                                                                  {0x2u, 0x13u}}};
                    for (const auto &[bit, at] : kMap)
                    {
                        if ((pressed & bit) != 0u)
                        {
                            if (m_.r8(p + at) == 0u)
                                m_.w8(p + at, 1u);
                        }
                        else if (m_.r8(p + at) != 0u)
                            m_.w8(p + at, 0u);
                    }
                }
                return 0x20u;
            }

            // ---- UpdatePadThread 0x2574 (s1: the error sum) ----
            void runUpdate(Thread &t)
            {
                const uint32_t p = ps(t.port, t.slot);
                const uint8_t f = slotFlag(t);
                uint32_t r = 0u;
                switch (t.site)
                {
                case kStart: t.s[1] = 0u; goto top;
                case S::kUpdW1: goto w1;
                case S::kUpdW2: goto w2;
                default: return fail("UpdatePad site " + hex(t.site));
                }
            top:
                if (!wce(t, f, 1u, S::kUpdW1))
                    return;
                goto read;
            w1:
                if (!afterWce(t, f, 1u))
                    return;
            read:
                mailboxPoll(p);
                stage(cRead, p, 0u);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kUpdW2))
                    return;
                goto parse;
            w2:
                if (!afterWce(t, f, 0x100u))
                    return;
            parse:
                r = finish(cRead, p, 0u, f);
                if (r != 1u)
                {
                    m_.w16(p + L::kReady, 0u);
                    m_.w16(p + L::kState, 7u);
                    m_.w32(p + L::kRetries, m_.r32(p + L::kRetries) + 1u);
                    t.s[1] += t.port < 2u ? m_.r32(pd(t.port, t.slot) + L::kPdError) : 0xFFFFFFFFu;
                    if (static_cast<int32_t>(t.s[1]) < 10)
                        goto top;
                    t.s[1] = 0u;
                    m_.w16(p + L::kCurTask, 2u);
                    startThread(m_.r32(p + L::kTids + 4u));
                    goto top;
                }
                t.s[1] = 0u;
                if (m_.r8(p + L::kOut + 2u) != 0x5Au || m_.r8(p + L::kOut + 1u) != m_.r8(p + L::kModeCurId) ||
                    m_.r8(p + L::kOut + 1u) == 0xF3u)
                {
                    m_.w16(p + L::kReady, 0u);
                    m_.w16(p + L::kState, 5u);
                    m_.w16(p + L::kCurTask, 2u);
                    startThread(m_.r32(p + L::kTids + 4u));
                    goto top;
                }
                for (uint32_t i = 0; i < 32u; ++i)
                    m_.w8(p + L::kButtons + i, m_.r8(p + L::kOut + i));
                m_.w16(p + L::kReady, 1u);
                m_.w16(p + L::kState, m_.r8(p + L::kModeConfig) == 1u ? 2u : 6u);
                if (m_.r16(p + L::kReqState) == 2u && m_.r16(p + L::kRunTask) == 0u)
                    m_.w16(p + L::kReqState, 0u);
                goto top;
            }
            void mailboxPoll(uint32_t p) // 0x0: the newer EE->IOP act mailbox
            {
                const uint32_t box = p + (m_.r32(p + 0x80u) < m_.r32(p + 0xA0u) ? 0xA0u : 0x80u);
                if (m_.r32(box + 4u) == 0u)
                    return;
                (void)setActDirectAt(m_.r16(p + L::kPort), m_.r16(p + L::kSlot), m_.base + box + 0xCu);
                m_.w32(box + 4u, 0u);
            }

            // ---- QueryPadThread 0x2704 (s1 retries, s2 the id / an index, s3) ----
            void runQuery(Thread &t)
            {
                const uint32_t p = ps(t.port, t.slot);
                const uint8_t f = slotFlag(t);
                uint32_t &s1 = t.s[1], &s2 = t.s[2], &s3 = t.s[3];
                uint32_t r = 0u;
                switch (t.site)
                {
                case kStart: break;
                case S::kQSearch1: goto search1;
                case S::kQSearch2: goto search2;
                case S::kQEnter1: goto enter1;
                case S::kQEnter2: goto enter2;
                case S::kQModel1: goto model1;
                case S::kQModel2: goto model2;
                case S::kQMain1: goto main1;
                case S::kQMain2: goto main2;
                case S::kQAct1: goto act1;
                case S::kQAct2: goto act2;
                case S::kQComb1: goto comb1;
                case S::kQComb2: goto comb2;
                case S::kQMode1: goto mode1;
                case S::kQMode2: goto mode2;
                case S::kQAlign1: goto align1;
                case S::kQAlign2: goto align2;
                case S::kQMask1: goto mask1;
                case S::kQMask2: goto mask2;
                case S::kQExit1: goto exit1;
                case S::kQExit2: goto exit2;
                case S::kQFinal1: goto final1;
                case S::kQFinal2: goto final2;
                default: return fail("QueryPad site " + hex(t.site));
                }
                for (uint32_t o : {L::kModeCurId, L::kModeConfig, L::kModel, L::kNumModes, L::kNumAct, L::kNumComb})
                    m_.w8(p + o, 0u);
                m_.w16(p + L::kReady, 0u);
                m_.w16(p + L::kActDirSize, 0u);
                m_.w32(p + L::kRetries, 0u);
                for (uint32_t i = 0; i < 4u; ++i)
                {
                    m_.w8(p + L::kButtonInfo + i, 0u);
                    m_.w8(p + L::kButtonMask + i, 0u);
                }
                m_.w8(p + L::kActAlign, 0u);
                m_.w8(p + L::kActAlign + 1u, 1u);
                for (uint32_t i = 2; i < 6u; ++i)
                    m_.w8(p + L::kActAlign + i, 0xFFu);
                for (uint32_t i = 0; i < 6u; ++i)
                    m_.w8(p + L::kActDirect + i, 0u);
                m_.w8(p + L::kModeCurId, 0u);
                s1 = 1u;
                s2 = 0xFFu;
                s3 = 5u;
            searchTop: // 0x27C4
                if (!wce(t, f, 2u, S::kQSearch1))
                    return;
                goto search;
            search1:
                if (!afterWce(t, f, 2u))
                    return;
            search:
                stage(cSupported, p, 0u);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQSearch2))
                    return;
                goto searchParse;
            search2:
                if (!afterWce(t, f, 0x100u))
                    return;
            searchParse:
                r = finish(cSupported, p, 0u, f);
                if (r == 1u && m_.r8(p + L::kModeCurId) != s2)
                {
                    s2 = m_.r8(p + L::kModeCurId);
                    m_.w8(p + L::kModeCurId, 0u);
                    m_.w16(p + L::kState, static_cast<uint16_t>(s3));
                    goto found;
                }
                m_.w16(p + L::kState, 0u);
                m_.w8(p + L::kDisconnected, static_cast<uint8_t>(s1));
                goto searchTop;
            found: // 0x2814
                if (m_.r8(p + L::kDisconnected) != 0u)
                    for (uint32_t i = 0; i < 6u; ++i)
                        m_.w8(p + L::kActAlign + i, 0xFFu);
                s1 = 0u;
            enterTop: // 0x2840
                if (!wce(t, f, 2u, S::kQEnter1))
                    return;
                goto enter;
            enter1:
                if (!afterWce(t, f, 2u))
                    return;
            enter:
                stage(cEnter, p, s2);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQEnter2))
                    return;
                goto enterParse;
            enter2:
                if (!afterWce(t, f, 0x100u))
                    return;
            enterParse:
                r = finish(cEnter, p, s2, f);
                ++s1;
                if (r == 1u)
                {
                    m_.w8(p + L::kModeConfig, 2u);
                    goto model;
                }
                if (static_cast<int32_t>(s1) < 10)
                    goto enterTop;
                m_.w8(p + L::kModeConfig, 1u);
                m_.w8(p + L::kModeCurId, static_cast<uint8_t>(s2));
                m_.w16(p + L::kCurTask, 1u);
                return exitThread(t);
            model: // 0x2894
                s1 = 0u;
                s2 = 1u;
            modelTop:
                if (!wce(t, f, 2u, S::kQModel1))
                    return;
                goto modelCmd;
            model1:
                if (!afterWce(t, f, 2u))
                    return;
            modelCmd:
                stage(cModel, p, 0u);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQModel2))
                    return;
                goto modelParse;
            model2:
                if (!afterWce(t, f, 0x100u))
                    return;
            modelParse:
                r = finish(cModel, p, 0u, f);
                ++s1;
                if (r != s2)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto modelTop;
                    m_.w8(p + L::kModeCurId, 0u);
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s2));
                    return exitThread(t);
                }
                if (m_.r8(p + L::kDisconnected) != s2 || m_.r8(p + L::kModeCurOffs) == 0u)
                    goto acts;
                s1 = 0u;
                s2 = 1u;
                m_.w8(p + L::kMode, 0u);
                m_.w8(p + L::kLock, 0u);
            mainTop: // 0x290C
                if (!wce(t, f, 2u, S::kQMain1))
                    return;
                goto mainCmd;
            main1:
                if (!afterWce(t, f, 2u))
                    return;
            mainCmd:
                stage(cSetMode, p, 0u);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQMain2))
                    return;
                goto mainParse;
            main2:
                if (!afterWce(t, f, 0x100u))
                    return;
            mainParse:
                r = finish(cSetMode, p, 0u, f);
                ++s1;
                if (r != s2)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto mainTop;
                    m_.w16(p + L::kReqState, static_cast<uint16_t>(s2));
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s2));
                    return exitThread(t);
                }
                m_.w8(p + L::kModeCurId, 0u);
                m_.w16(p + L::kCurTask, static_cast<uint16_t>(s2));
                m_.w8(p + L::kDisconnected, 0u);
                return exitThread(t);
            acts: // 0x2960
                if (m_.r8(p + L::kNumAct) == 0u)
                    goto combs;
                s2 = 0u;
                s3 = 1u;
                s1 = 0u;
            actTop:
                if (!wce(t, f, 2u, S::kQAct1))
                    return;
                goto actCmd;
            act1:
                if (!afterWce(t, f, 2u))
                    return;
            actCmd:
                stage(cAct, p, s2 & 0xFFu);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQAct2))
                    return;
                goto actParse;
            act2:
                if (!afterWce(t, f, 0x100u))
                    return;
            actParse:
                r = finish(cAct, p, s2 & 0xFFu, f);
                ++s1;
                if (r != s3)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto actTop;
                    m_.w8(p + L::kModeCurId, 0u);
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s3));
                    return exitThread(t);
                }
                ++s2;
                s1 = 0u;
                if ((s2 & 0xFFu) < m_.r8(p + L::kNumAct))
                    goto actTop;
            combs: // 0x29D8
                if (m_.r8(p + L::kNumComb) == 0u)
                    goto modes;
                s2 = 0u;
                s3 = 1u;
                s1 = 0u;
            combTop:
                if (!wce(t, f, 2u, S::kQComb1))
                    return;
                goto combCmd;
            comb1:
                if (!afterWce(t, f, 2u))
                    return;
            combCmd:
                stage(cComb, p, s2 & 0xFFu);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQComb2))
                    return;
                goto combParse;
            comb2:
                if (!afterWce(t, f, 0x100u))
                    return;
            combParse:
                r = finish(cComb, p, s2 & 0xFFu, f);
                ++s1;
                if (r != s3)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto combTop;
                    m_.w8(p + L::kModeCurId, 0u);
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s3));
                    return exitThread(t);
                }
                ++s2;
                s1 = 0u;
                if ((s2 & 0xFFu) < m_.r8(p + L::kNumComb))
                    goto combTop;
            modes: // 0x2A50
                if (m_.r8(p + L::kNumModes) == 0u)
                    goto align;
                s2 = 0u;
                s3 = 1u;
                s1 = 0u;
            modeTop:
                if (!wce(t, f, 2u, S::kQMode1))
                    return;
                goto modeCmd;
            mode1:
                if (!afterWce(t, f, 2u))
                    return;
            modeCmd:
                stage(cMode, p, s2 & 0xFFu);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQMode2))
                    return;
                goto modeParse;
            mode2:
                if (!afterWce(t, f, 0x100u))
                    return;
            modeParse:
                r = finish(cMode, p, s2 & 0xFFu, f);
                ++s1;
                if (r != s3)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto modeTop;
                    m_.w8(p + L::kModeCurId, 0u);
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s3));
                    return exitThread(t);
                }
                ++s2;
                s1 = 0u;
                if ((s2 & 0xFFu) < m_.r8(p + L::kNumModes))
                    goto modeTop;
            align: // 0x2AC8
                s1 = 0u;
                s2 = 1u;
            alignTop:
                if (!wce(t, f, 2u, S::kQAlign1))
                    return;
                goto alignCmd;
            align1:
                if (!afterWce(t, f, 2u))
                    return;
            alignCmd:
                stage(cSetAlign, p, 0u);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQAlign2))
                    return;
                goto alignParse;
            align2:
                if (!afterWce(t, f, 0x100u))
                    return;
            alignParse:
                r = finish(cSetAlign, p, 0u, f);
                ++s1;
                if (r != s2)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto alignTop;
                    m_.w16(p + L::kReqState, static_cast<uint16_t>(s2));
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s2));
                    return exitThread(t);
                }
                s1 = 0u;
                if (m_.r8(p + L::kModeConfig) != 2u || (m_.r8(p + L::kModel) & 2u) == 0u)
                    goto exits;
                s2 = 1u;
            maskTop:
                if (!wce(t, f, 2u, S::kQMask1))
                    return;
                goto maskCmd;
            mask1:
                if (!afterWce(t, f, 2u))
                    return;
            maskCmd:
                stage(cMask, p, 0u);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQMask2))
                    return;
                goto maskParse;
            mask2:
                if (!afterWce(t, f, 0x100u))
                    return;
            maskParse:
                r = finish(cMask, p, 0u, f);
                ++s1;
                if (r != s2)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto maskTop;
                    m_.w8(p + L::kModeCurId, 0u);
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s2));
                    return exitThread(t);
                }
                s1 = 0u;
            exits: // 0x2B80
                s2 = 1u;
            exitTop:
                if (!wce(t, f, 2u, S::kQExit1))
                    return;
                goto exitCmd;
            exit1:
                if (!afterWce(t, f, 2u))
                    return;
            exitCmd:
                stage(cExit, p, 0u);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQExit2))
                    return;
                goto exitParse;
            exit2:
                if (!afterWce(t, f, 0x100u))
                    return;
            exitParse:
                r = finish(cExit, p, 0u, f);
                ++s1;
                if (r != s2)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto exitTop;
                    m_.w8(p + L::kModeCurId, 0u);
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s2));
                    return exitThread(t);
                }
                s1 = 0u;
                s2 = 1u;
            finalTop:
                if (!wce(t, f, 2u, S::kQFinal1))
                    return;
                goto finalCmd;
            final1:
                if (!afterWce(t, f, 2u))
                    return;
            finalCmd:
                stage(cSupported, p, 0u);
                setFlag(f, 0x80u);
                if (!wce(t, f, 0x100u, S::kQFinal2))
                    return;
                goto finalParse;
            final2:
                if (!afterWce(t, f, 0x100u))
                    return;
            finalParse:
                r = finish(cSupported, p, 0u, f);
                ++s1;
                if (r != s2)
                {
                    if (static_cast<int32_t>(s1) < 10)
                        goto finalTop;
                    m_.w8(p + L::kModeCurId, 0u);
                    m_.w16(p + L::kCurTask, static_cast<uint16_t>(s2));
                    return exitThread(t);
                }
                s2 = m_.r8(p + L::kModeCurId);
                m_.w16(p + L::kState, 5u);
                m_.w8(p + L::kModeCurId, 0u);
                m_.w16(p + L::kCurTask, 1u);
                m_.w8(p + L::kDisconnected, 0u);
                m_.w8(p + L::kModeCurId, static_cast<uint8_t>(s2));
                return exitThread(t);
            }

            // ---- the four task threads 0x2C54 / 0x2D8C / 0x2EC4 / 0x3068 (s1 retries, s2 1 / the vref index, s3 1) ----
            void runTask(Thread &t)
            {
                const uint32_t p = ps(t.port, t.slot);
                const uint8_t f = slotFlag(t);
                const uint32_t bit = kOwnBit[t.kind];
                uint32_t &s1 = t.s[1], &s2 = t.s[2], &s3 = t.s[3];
                uint32_t r = 0u;
                // the steps: enter config, the task's command(s), exit config
                enum Step
                {
                    kEnter,
                    kSet,
                    kVrefs,
                    kExit,
                };
                const SiteSet &sites = kSites[t.kind];
                const bool info = t.kind == kButtonInfo, vref = t.kind == kVref;
                // the step's W1 / W2 sites: enter, set (not for vref), vref loop (info / vref), exit
                const uint16_t enterW1 = sites.w1[0], enterW2 = sites.w2[0];
                const uint16_t setW1 = vref ? 0u : sites.w1[1], setW2 = vref ? 0u : sites.w2[1];
                const uint16_t vrefW1 = info ? sites.w1[2] : vref ? sites.w1[1] : 0u, vrefW2 = info ? sites.w2[2] : vref ? sites.w2[1] : 0u;
                const uint16_t exitW1 = sites.w1[info ? 3 : 2], exitW2 = sites.w2[info ? 3 : 2];
                Step step = kEnter;
                bool woken = false, parse = false;
                if (t.site == kStart)
                {
                    s1 = 0u;
                    s2 = 1u;
                    m_.w16(p + L::kReady, 0u);
                    m_.w16(p + L::kState, 5u);
                }
                else if (t.site == enterW1 || t.site == enterW2)
                    step = kEnter;
                else if (setW1 != 0u && (t.site == setW1 || t.site == setW2))
                    step = kSet;
                else if (vrefW1 != 0u && (t.site == vrefW1 || t.site == vrefW2))
                    step = kVrefs;
                else if (t.site == exitW1 || t.site == exitW2)
                    step = kExit;
                else
                    return fail(std::string(kKindName[t.kind]) + " site " + hex(t.site));
                if (t.site != kStart)
                {
                    woken = true;
                    parse = t.site == enterW2 || t.site == setW2 || t.site == vrefW2 || t.site == exitW2;
                }
                for (;;)
                {
                    const uint16_t w1 = step == kEnter ? enterW1 : step == kSet ? setW1 : step == kVrefs ? vrefW1 : exitW1;
                    const uint16_t w2 = step == kEnter ? enterW2 : step == kSet ? setW2 : step == kVrefs ? vrefW2 : exitW2;
                    const Cmd cmd = step == kEnter ? cEnter
                                    : step == kSet ? (t.kind == kMainMode ? cSetMode : t.kind == kActAlign ? cSetAlign : cButtonInfo)
                                    : step == kVrefs ? cVref
                                                     : cExit;
                    const uint32_t arg = step == kEnter ? m_.r8(p + L::kModeCurId) : step == kVrefs ? s2 : 0u;
                    if (!woken)
                    {
                        if (!wce(t, f, bit, w1))
                            return;
                    }
                    else if (!parse)
                    {
                        if (!afterWce(t, f, bit))
                            return;
                    }
                    if (!parse)
                    {
                        stage(cmd, p, arg);
                        setFlag(f, 0x80u);
                        if (!wce(t, f, 0x100u, w2))
                            return;
                    }
                    else if (!afterWce(t, f, 0x100u))
                        return;
                    woken = parse = false;
                    r = finish(cmd, p, step == kVrefs ? s2 : arg, f);
                    ++s1;
                    const uint32_t one = step == kVrefs ? s3 : s2;
                    if (r != one)
                    {
                        if (static_cast<int32_t>(s1) < 10)
                            continue;
                        m_.w16(p + L::kReqState, static_cast<uint16_t>(one));
                        m_.w16(p + L::kCurTask, static_cast<uint16_t>(one));
                        return exitThread(t);
                    }
                    if (step == kVrefs)
                    {
                        ++s2;
                        s1 = 0u;
                        if (static_cast<int32_t>(s2) < 12)
                            continue;
                        s2 = 1u;
                        step = kExit;
                        continue;
                    }
                    s1 = 0u;
                    s2 = 1u;
                    if (step == kEnter)
                        step = vref ? kVrefs : kSet;
                    else if (step == kSet && info)
                    {
                        step = kVrefs;
                        s2 = 0u;
                        s3 = 1u;
                    }
                    else if (step == kSet)
                        step = kExit;
                    else
                    {
                        if (info)
                            m_.w16(p + L::kValC6, static_cast<uint16_t>(s2));
                        m_.w16(p + L::kCurTask, static_cast<uint16_t>(s2));
                        return exitThread(t);
                    }
                    if (step == kVrefs && vref)
                    {
                        s2 = 0u;
                        s3 = 1u;
                    }
                }
            }

            // ---- the data functions (0x4114 .. 0x4938, 0x22DC, 0x2448) ----
            bool openAt(uint32_t port, uint32_t slot) const
            {
                return port < 2u && slot < 4u && ((m_.r32(L::kOpenSlots + 4u * port) >> slot) & 1u) != 0u;
            }
            uint32_t infoAct(uint32_t port, uint32_t slot, uint32_t act, uint32_t what) // 0x4158
            {
                const uint32_t p = ps(port, slot);
                if (m_.r16(p + L::kCurTask) != 1u || m_.r8(p + L::kModeConfig) < 2u)
                    return 0u;
                if (act == 0xFFFFFFFFu)
                    return m_.r8(p + L::kNumAct);
                if (static_cast<int32_t>(act) >= static_cast<int32_t>(m_.r8(p + L::kNumAct)) || what < 1u || what > 4u)
                    return 0xFFFFFFFFu;
                return m_.r8(p + L::kActData + act * 4u + (what - 1u));
            }
            uint32_t infoComb(uint32_t port, uint32_t slot, uint32_t comb, uint32_t what) // 0x4258
            {
                const uint32_t p = ps(port, slot);
                if (m_.r16(p + L::kCurTask) != 1u)
                    return 0u;
                if (m_.r8(p + L::kModeConfig) < 2u)
                    return 0xFFFFFFFFu;
                if (comb == 0xFFFFFFFFu)
                    return m_.r8(p + L::kNumComb);
                if (static_cast<int32_t>(comb) >= static_cast<int32_t>(m_.r8(p + L::kNumComb)))
                    return 0xFFFFFFFFu;
                const int32_t w = static_cast<int32_t>(what);
                if (w < -1 || w > 2)
                    return 0xFFFFFFFFu;
                return m_.r8(p + L::kCombData + comb * 4u + static_cast<uint32_t>(w + 1));
            }
            uint32_t infoMode(uint32_t port, uint32_t slot, uint32_t term, uint32_t index) // 0x4344
            {
                const uint32_t p = ps(port, slot);
                if (m_.r16(p + L::kCurTask) != 1u || m_.r16(p + L::kReqState) == 2u)
                    return 0u;
                const bool config1 = m_.r8(p + L::kModeConfig) == 1u;
                switch (term)
                {
                case 1u:
                {
                    const uint8_t id = m_.r8(p + L::kModeCurId);
                    return id == 0xF3u ? 0u : static_cast<uint32_t>(id >> 4);
                }
                case 2u: return config1 ? 0u : m_.r16(p + L::kModeTable + m_.r8(p + L::kModeCurOffs) * 2u);
                case 3u: return config1 ? 0u : m_.r8(p + L::kModeCurOffs);
                case 4u:
                    if (config1)
                        return 0u;
                    if (index == 0xFFFFFFFFu)
                        return m_.r8(p + L::kNumModes);
                    return static_cast<int32_t>(index) < static_cast<int32_t>(m_.r8(p + L::kNumModes)) ? m_.r16(p + L::kModeTable + index * 2u)
                                                                                                      : 0u;
                default: return 0xFFFFFFFFu;
                }
            }
            uint32_t setMainMode(uint32_t port, uint32_t slot, uint32_t mode, uint32_t lock) // 0x453C
            {
                const uint32_t p = ps(port, slot);
                if (m_.r16(p + L::kCurTask) != 1u || m_.r8(p + L::kModeConfig) < 2u ||
                    static_cast<int32_t>(mode) >= static_cast<int32_t>(m_.r8(p + L::kNumModes)) || m_.r16(p + L::kReqState) == 2u)
                    return 0u;
                m_.w8(p + L::kMode, static_cast<uint8_t>(mode));
                m_.w8(p + L::kLock, static_cast<uint8_t>(lock));
                m_.w16(p + L::kRunTask, 4u);
                m_.w16(p + L::kReqState, 2u);
                m_.w32(p + L::kTaskTid, m_.r32(p + L::kTids + 0xCu));
                return 1u;
            }
            uint32_t setActAlign(uint32_t port, uint32_t slot, uint32_t data) // 0x45EC
            {
                const uint32_t p = ps(port, slot);
                if (m_.r16(p + L::kCurTask) != 1u || m_.r8(p + L::kModeConfig) < 2u || m_.r16(p + L::kReqState) == 2u)
                    return 0u;
                for (uint32_t i = 0; i < 6u; ++i)
                    m_.w8(p + L::kActAlign + i, m_.a8(data + i));
                m_.w16(p + L::kReqState, 2u);
                m_.w16(p + L::kRunTask, 5u);
                m_.w32(p + L::kTaskTid, m_.r32(p + L::kTids + 0x10u));
                return 1u;
            }
            uint32_t setVrefParam(uint32_t port, uint32_t slot, uint32_t data) // 0x46A0
            {
                const uint32_t p = ps(port, slot);
                if (m_.r16(p + L::kCurTask) != 1u || m_.r8(p + L::kModeConfig) < 2u || m_.r8(p + L::kModel) < 2u ||
                    m_.r16(p + L::kReqState) == 2u)
                    return 0u;
                for (uint32_t i = 0; i < 12u; ++i)
                    m_.w8(p + L::kModeParam + i, m_.a8(data + i));
                m_.w16(p + L::kRunTask, 7u);
                m_.w16(p + L::kReqState, 2u);
                m_.w32(p + L::kTaskTid, m_.r32(p + L::kTids + 0x18u));
                return 1u;
            }
            uint32_t setButtonInfo(uint32_t port, uint32_t slot, uint32_t mask) // 0x4768
            {
                const uint32_t p = ps(port, slot);
                if (m_.r16(p + L::kCurTask) != 1u || m_.r8(p + L::kModeConfig) < 2u || (m_.r8(p + L::kModel) & 2u) == 0u ||
                    m_.r16(p + L::kReqState) == 2u)
                    return 0u;
                const uint32_t v = (mask << 6) | 0x3Fu;
                for (uint32_t i = 0; i < 4u; ++i)
                    m_.w8(p + L::kButtonInfo + i, static_cast<uint8_t>(v >> (8u * i)));
                for (uint32_t i = 0; i < 12u; ++i)
                    m_.w8(p + L::kModeParam + i, 2u);
                m_.w16(p + L::kRunTask, 6u);
                m_.w16(p + L::kReqState, 2u);
                m_.w32(p + L::kTaskTid, m_.r32(p + L::kTids + 0x14u));
                return 1u;
            }
            uint32_t getButtonMask(uint32_t port, uint32_t slot) // 0x484C
            {
                const uint32_t p = ps(port, slot);
                if (m_.r16(p + L::kCurTask) != 1u || m_.r8(p + L::kModeConfig) < 2u || m_.r8(p + L::kModel) < 2u)
                    return 0u;
                return m_.r32(p + L::kButtonMask);
            }
            uint32_t setActDirect(uint32_t port, uint32_t slot, uint32_t data) { return setActDirectAt(port, slot, data); }
            uint32_t setActDirectAt(uint32_t port, uint32_t slot, uint32_t data) // 0x447C (data: an absolute address)
            {
                const uint32_t p = ps(port, slot);
                if (m_.r8(p + L::kModeConfig) == 1u || m_.r16(p + L::kCurTask) != 1u)
                    return 0u;
                checkAirDirectTotal(port, slot, data);
                for (uint32_t i = 0; i < 6u; ++i)
                    m_.w8(p + L::kActDirect + i, m_.a8(data + i));
                m_.w16(p + L::kActDirSize, 6u);
                return 1u;
            }
            void checkAirDirectTotal(uint32_t port, uint32_t slot, uint32_t data) // 0x2448
            {
                uint32_t total = actDirectTotal(port, slot);
                const uint32_t p = ps(port, slot);
                for (uint32_t i = 0; i < 6u; ++i)
                {
                    const uint8_t a = m_.r8(p + L::kActAlign + i);
                    if (a == 0xFFu || m_.a8(data + a) == 0u)
                        continue;
                    const uint32_t sum = total + m_.r8(p + L::kActData + a * 4u + 3u);
                    if (static_cast<int32_t>(sum) < 0x3D)
                    {
                        total = sum;
                        continue;
                    }
                    if (m_.r32(L::kVerbosity) != 0u)
                        io_.message("padman: Over Consumpt Max [" + std::to_string(port) + "][" + std::to_string(slot) + "]");
                    m_.aw8(data + a, 0u);
                }
            }
            uint32_t actDirectTotal(uint32_t port0, uint32_t slot0) // 0x22DC
            {
                uint32_t sum = 0u;
                for (uint32_t port = 0; port < 2u; ++port)
                    for (uint32_t slot = 0; slot < slotMax(); ++slot)
                    {
                        if (port == port0 && slot == slot0)
                            continue;
                        if (!openAt(port, slot))
                            continue;
                        const uint32_t p = ps(port, slot);
                        if (m_.r8(p + L::kModeCurId) == 0u)
                            continue;
                        const uint32_t n = m_.r16(p + L::kActDirSize);
                        for (uint32_t i = 0; i < n; ++i)
                        {
                            const uint8_t a = m_.r8(p + L::kActAlign + i);
                            if (a != 0xFFu && m_.r8(p + L::kActDirect + a) != 0u)
                                sum += m_.r8(p + L::kActData + a * 4u + 3u);
                        }
                    }
                return sum;
            }
        };

        // ---- adopting padman's threads from the kernel (an old state, the boot's Init / PortOpen) ----
        // Every thread must be dormant, at its entry, or waiting at one of its sites; `running` = MainThread is running at
        // the shadow's comparison point (its WaitClearEvent(4) call from 0xCE8). False = not now (`why`).
        bool adopt(const Mem &m, const NativeServices &services, DriverState &out, std::string &why, bool running)
        {
            DriverState st;
            const auto view = [&](uint32_t id, NativeServices::ThreadView &v) { return services.threadView(static_cast<int32_t>(id), v); };
            const auto stack = [&](uint32_t address) { return m.a32(address); };
            const auto take = [&](Thread &t, uint32_t id, uint8_t kind, uint32_t port, uint32_t slot, uint8_t flag) -> bool
            {
                NativeServices::ThreadView v;
                if (id == 0u || !view(id, v))
                {
                    why = std::string(kKindName[kind]) + ": no thread " + std::to_string(id);
                    return false;
                }
                if (v.entry != m.base + kEntry[kind])
                {
                    why = std::string(kKindName[kind]) + ": thread " + std::to_string(id) + " runs another function";
                    return false;
                }
                t.id = v.id;
                t.prio = v.priority;
                t.kind = kind;
                t.port = static_cast<uint8_t>(port);
                t.slot = static_cast<uint8_t>(slot);
                t.flag = flag;
                for (uint32_t r = 0; r < 8u; ++r)
                    t.s[r] = v.gpr[16u + r];
                if (v.state == 0u)
                    return true; // dormant
                if (v.state == 1u && v.pc == v.entry)
                {
                    t.state = kReady;
                    return true;
                }
                const uint32_t ra = v.gpr[31] - m.base, sp = v.gpr[29];
                if (kind == kMain && v.state == 2u && running)
                {
                    t.state = kWaiting;
                    t.site = S::kMainField;
                    t.waitBits = 4u | 0x1000u;
                    t.waitMode = 1u;
                    return true;
                }
                if (v.state != 6u)
                {
                    why = std::string(kKindName[kind]) + " neither waiting nor dormant (state " + std::to_string(v.state) + ")";
                    return false;
                }
                t.state = kWaiting;
                t.waitBits = v.waitBits;
                t.waitMode = v.waitMode;
                if (kind == kMain && (ra == S::kMainSlot || ra == S::kMainShake))
                {
                    t.site = static_cast<uint16_t>(ra);
                    return true;
                }
                if (ra != kWceReturn)
                {
                    why = std::string(kKindName[kind]) + " waits outside WaitClearEvent (ra " + hexs(ra) + ")";
                    return false;
                }
                const uint32_t wceRa = stack(sp + 0x68u) - m.base;
                t.s[0] = stack(sp + 0x60u);
                t.s[1] = stack(sp + 0x64u);
                if ((kind == kMain && wceRa == S::kMainField) || (kind == kTransfer && wceRa == S::kTransfer) ||
                    (kind >= kUpdate && contains(kSites[kind].w1, wceRa)))
                {
                    t.site = static_cast<uint16_t>(wceRa);
                    return true;
                }
                for (const CmdFrame &c : kCmdFrames)
                    if (c.wceReturn == wceRa && kind >= kUpdate)
                    {
                        const uint32_t frame = sp + kWceFrame;
                        const uint32_t threadRa = stack(frame + c.raOffset) - m.base;
                        if (!contains(kSites[kind].w2, threadRa))
                            break;
                        for (uint32_t r = 0; r < c.savedRegs; ++r)
                            t.s[r] = stack(frame + 0x10u + 4u * r);
                        t.site = static_cast<uint16_t>(threadRa);
                        return true;
                    }
                why = std::string(kKindName[kind]) + " waits at an unknown site (" + hexs(wceRa) + ")";
                return false;
            };
            const uint32_t vbFlag = m.r32(L::kVbFlag);
            if (!take(st.threads[0], m.r32(L::kTransferTid), kTransfer, 0u, 0u, 0u) || !take(st.threads[1], m.r32(L::kMainTid), kMain, 0u, 0u, 0u))
                return false;
            uint32_t bits = 0u;
            if (!services.eventFlagBits(static_cast<int32_t>(vbFlag), bits))
            {
                why = "no vblank event flag";
                return false;
            }
            st.flags[0] = bits;
            for (uint32_t port = 0; port < 2u; ++port)
                for (uint32_t slot = 0; slot < 4u; ++slot)
                {
                    if (((m.r32(L::kOpenSlots + 4u * port) >> slot) & 1u) == 0u)
                        continue;
                    const uint32_t p = ps(port, slot);
                    const uint8_t f = static_cast<uint8_t>(1u + port * 4u + slot);
                    for (uint32_t k = 0; k < 6u; ++k)
                        if (!take(st.threads[slotThread(port, slot, k)], m.r32(p + kTidOffset[k]), static_cast<uint8_t>(kUpdate + k), port,
                                  slot, f))
                            return false;
                    if (!services.eventFlagBits(static_cast<int32_t>(m.r32(p + L::kFlag)), bits))
                    {
                        why = "no event flag for port " + std::to_string(port) + " slot " + std::to_string(slot);
                        return false;
                    }
                    st.flags[f] = bits;
                }
            st.attached = true;
            out = st;
            return true;
        }
        // what of a thread both sides can know: the shadow compares the native's threads with the kernel's (adopted)
        std::string diffThreads(const DriverState &a, const DriverState &b)
        {
            std::string text;
            for (size_t i = 0; i < kThreads; ++i)
            {
                const Thread &x = a.threads[i], &y = b.threads[i];
                bool same = x.id == y.id && x.state == y.state && (x.state == kDormant || (x.site == y.site && x.flag == y.flag));
                if (same && x.state == kWaiting)
                    same = x.waitBits == y.waitBits && x.waitMode == y.waitMode;
                // the locals that carry: MainThread's port / slot inside a slot loop, a slot thread's s1 / s2
                if (same && x.state != kDormant && x.kind == kMain && x.site != S::kMainField)
                    same = x.s[1] == y.s[1] && x.s[3] == y.s[3];
                if (same && x.state != kDormant && x.kind == kUpdate)
                    same = x.s[1] == y.s[1];
                if (same && x.state != kDormant && x.kind >= kQuery)
                    same = x.s[1] == y.s[1] && x.s[2] == y.s[2];
                if (!same)
                    text += std::string("  thread ") + kKindName[x.kind ? x.kind : y.kind] + " " + std::to_string(y.id) + ": native state " +
                            std::to_string(x.state) + " site " + hexs(x.site) + " s1 " + std::to_string(x.s[1]) + " s2 " +
                            std::to_string(x.s[2]) + ", kernel state " + std::to_string(y.state) + " site " + hexs(y.site) +
                            " s1 " + std::to_string(y.s[1]) + " s2 " + std::to_string(y.s[2]) + "\n";
            }
            for (size_t i = 0; i < a.flags.size(); ++i)
                if (a.flags[i] != b.flags[i])
                    text += "  flag " + std::to_string(i) + ": native " + std::to_string(a.flags[i]) + ", kernel " + std::to_string(b.flags[i]) + "\n";
            return text;
        }

        // sio2man's multitap hooks must be empty (no mtapman): its callback words beside export 57's function
        bool sio2Plain(const Mem &m, const NativeServices &services)
        {
            const uint32_t at = services.importTarget("sio2man", 57);
            if (at == 0u || services.importTarget("sio2man", 58) != at + 0x78u)
                return false;
            const uint32_t base = at - 0x818u;
            for (uint32_t o = 0xC54u; o <= 0xC60u; o += 4u)
                if (m.a32(base + o) != 0u)
                    return false;
            return true;
        }

        // ---- the switch, the statistics, the shadow ----
        enum class Mode
        {
            Off,
            Live,
            Shadow,
        };
        struct Stats
        {
            uint64_t calls = 0, checked = 0, matched = 0, declined = 0, skipped = 0, mismatches = 0, window = 0, adoptions = 0,
                     adoptMismatches = 0;
        };
        std::mutex &g_mutex = kamite::audio::iop_report::lock();
        Mode g_mode = Mode::Off;
        bool g_forcedLive = false; // a state saved live (K, Dec 12: such a state always runs the native)
        DriverState g_state;
        Stats g_field, g_rpc;
        std::string g_details;
        std::vector<std::pair<std::string, uint64_t>> g_notes;
        void note(const std::string &text)
        {
            for (auto &[t, n] : g_notes)
                if (t == text)
                {
                    ++n;
                    return;
                }
            g_notes.emplace_back(text, 1u);
            std::fprintf(stderr, "[pad-native] %s\n", text.c_str());
        }
        void detail(const std::string &text)
        {
            if (g_details.size() < 64u * 1024u)
                g_details += text;
        }
        bool live() { return g_mode == Mode::Live || g_forcedLive; }

        // the shadow's field: from the vblank start's copy to MainThread's WaitClearEvent(4)
        struct Shadow
        {
            bool open = false, rpcInWindow = false, endInWindow = false;
            std::vector<uint8_t> ram;
            uint32_t base = 0u;
            DriverState start;
            std::array<VirtualDualShock2, 2> pads{};
            std::vector<Controllers::Exchange> exchanges;
            struct Dma
            {
                uint32_t destination = 0u;
                std::vector<uint8_t> bytes;
            };
            std::vector<Dma> frames;
            std::vector<uint32_t> mailboxSeq;
            ps2x::iop::SifDmaObserver previousObserver = nullptr;
        } g_shadow;
        bool g_carried = false;
        DriverState g_carriedState;

        void observeDma(uint32_t source, uint32_t destination, const uint8_t *bytes, uint32_t size)
        {
            if (g_shadow.previousObserver)
                g_shadow.previousObserver(source, destination, bytes, size);
            const uint32_t s = source & 0x1FFFFFFFu;
            if (g_shadow.open && s >= g_shadow.base + L::kPadState && s < g_shadow.base + L::kOpenSlots)
                g_shadow.frames.push_back({destination, std::vector<uint8_t>(bytes, bytes + size)});
        }
        std::vector<uint32_t> mailboxSeq(const Mem &m)
        {
            std::vector<uint32_t> seq;
            for (uint32_t port = 0; port < 2u; ++port)
                for (uint32_t slot = 0; slot < 4u; ++slot)
                {
                    seq.push_back(m.r32(ps(port, slot) + 0x80u));
                    seq.push_back(m.r32(ps(port, slot) + 0xA0u));
                }
            return seq;
        }

        struct LiveIo final : Io
        {
            explicit LiveIo(NativeServices &s) : services(s) {}
            size_t exchange(uint32_t port, const uint8_t *command, uint8_t *response, size_t length) override
            {
                return services.padCommand(port, command, response, length);
            }
            uint32_t setDma(Mem &m, uint32_t descriptors, uint32_t count) override { return services.sifSetDma(m.base + descriptors, count); }
            void message(const std::string &text) override { note(text); }
            NativeServices &services;
        };
        // the shadow's: the controllers' copies on the recorded inputs, the frames kept, the DMA id the module got
        struct ShadowIo final : Io
        {
            explicit ShadowIo(uint32_t realDmaId) : dmaId(realDmaId) {}
            size_t exchange(uint32_t port, const uint8_t *command, uint8_t *response, size_t length) override
            {
                std::fill(response, response + length, uint8_t{0xFFu});
                if (next >= g_shadow.exchanges.size())
                {
                    problems += "  exchange " + std::to_string(next) + ": the module made fewer pad commands\n";
                    ++next;
                    return 0u;
                }
                const Controllers::Exchange &e = g_shadow.exchanges[next++];
                if (e.port != port || e.command.size() != length || !std::equal(command, command + length, e.command.begin()))
                {
                    problems += "  exchange " + std::to_string(next - 1u) + ": port / command differ\n";
                    return 0u;
                }
                const size_t acknowledged = Controllers::exchange(g_shadow.pads[port % 2u], std::span<const uint8_t>(command, length),
                                                                  std::span<uint8_t>(response, length), e.input, e.connected);
                if (acknowledged != e.acknowledged || !std::equal(response, response + length, e.response.begin()))
                    problems += "  exchange " + std::to_string(next - 1u) + ": the controller copy answered differently\n";
                return acknowledged;
            }
            uint32_t setDma(Mem &m, uint32_t descriptors, uint32_t count) override
            {
                for (uint32_t i = 0; i < count; ++i)
                {
                    const uint32_t td = descriptors + 16u * i;
                    const uint32_t source = m.r32(td), destination = m.r32(td + 4u), size = m.r32(td + 8u);
                    std::vector<uint8_t> bytes(size);
                    for (uint32_t k = 0; k < size; ++k)
                        bytes[k] = m.a8(source + k);
                    frames.push_back({destination, std::move(bytes)});
                }
                return dmaId;
            }
            void message(const std::string &text) override { messages.push_back(text); }
            uint32_t dmaId;
            size_t next = 0u;
            std::string problems;
            std::vector<Shadow::Dma> frames;
            std::vector<std::string> messages;
        };

        Mem memOf(NativeCall &call) { return Mem{call.ram, call.ramSize, call.moduleBase}; }

        void shadowStart(NativeCall &call)
        {
            Mem m = memOf(call);
            ++g_field.calls;
            if (g_shadow.open)
            {
                ++g_field.skipped;
                note("a vblank start came before the field's comparison point (a skipped field)");
                g_shadow.open = false;
                controllers().setRecorder(nullptr);
            }
            if (m.r32(L::kVbInit) == 0u)
                return;
            if (m.r32(L::kVbStop) != 0u)
            {
                ++g_field.skipped;
                note("VBLANK OVERLAP: the module skips this field's transfer");
                return;
            }
            if (!sio2Plain(m, *call.services))
            {
                ++g_field.declined;
                note("sio2man's multitap hooks are set (a multitap module): not modelled");
                return;
            }
            DriverState now;
            std::string why;
            if (!adopt(m, *call.services, now, why, false))
            {
                ++g_field.skipped;
                note("padman's threads at the vblank start: " + why);
                g_carried = false;
                return;
            }
            if (g_carried)
            {
                const std::string diff = diffThreads(g_carriedState, now);
                if (!diff.empty())
                {
                    ++g_field.adoptMismatches;
                    detail("field at IOP cycle " + std::to_string(call.cycle) + ": the native's threads vs the kernel's at the vblank start\n" + diff);
                }
            }
            else
                ++g_field.adoptions;
            g_shadow.start = now;
            g_shadow.base = m.base;
            g_shadow.ram.assign(call.ram, call.ram + call.ramSize);
            g_shadow.pads = {controllers().controller(0), controllers().controller(1)};
            g_shadow.exchanges.clear();
            g_shadow.frames.clear();
            g_shadow.mailboxSeq = mailboxSeq(m);
            g_shadow.rpcInWindow = g_shadow.endInWindow = false;
            controllers().setRecorder(&g_shadow.exchanges);
            g_shadow.open = true;
        }

        void shadowCompare(NativeCall &call)
        {
            Mem real = memOf(call);
            g_shadow.open = false;
            controllers().setRecorder(nullptr);
            if (g_shadow.rpcInWindow || mailboxSeq(real) != g_shadow.mailboxSeq)
            {
                ++g_field.window;
                note(g_shadow.rpcInWindow ? "an EE pad RPC inside a field's window" : "an EE act mailbox DMA inside a field's window");
                g_carried = false;
                return;
            }
            Mem copy{g_shadow.ram.data(), static_cast<uint32_t>(g_shadow.ram.size()), g_shadow.base};
            DriverState st = g_shadow.start;
            ShadowIo io(real.r32(L::kDmaId));
            Driver driver(copy, st, io);
            driver.vblankStart();
            if (g_shadow.endInWindow)
                copy.w32(L::kVblankEnd, 1u);
            ++g_field.checked;
            if (!driver.decline.empty())
            {
                ++g_field.declined;
                note("declined: " + driver.decline);
                g_carried = false;
                return;
            }
            std::string problems = io.problems;
            if (io.next != g_shadow.exchanges.size())
                problems += "  the module made " + std::to_string(g_shadow.exchanges.size()) + " pad commands, the native " +
                            std::to_string(io.next) + "\n";
            for (uint32_t port = 0; port < 2u; ++port)
                if (!(g_shadow.pads[port] == controllers().controller(port)))
                    problems += "  controller " + std::to_string(port) + " ends in another state\n";
            if (io.frames.size() != g_shadow.frames.size())
                problems += "  frames: the module sent " + std::to_string(g_shadow.frames.size()) + ", the native " + std::to_string(io.frames.size()) + "\n";
            else
                for (size_t i = 0; i < io.frames.size(); ++i)
                    if (io.frames[i].destination != g_shadow.frames[i].destination || io.frames[i].bytes != g_shadow.frames[i].bytes)
                        problems += "  frame " + std::to_string(i) + " differs\n";
            uint32_t differing = 0u;
            for (uint32_t o = 0; o < L::kEnd; ++o)
                if (copy.r8(o) != real.r8(o))
                {
                    if (differing < 8u)
                        problems += "  padman +" + hexs(o) + ": native " + hexs(copy.r8(o)) + ", module " + hexs(real.r8(o)) + "\n";
                    ++differing;
                }
            if (differing > 8u)
                problems += "  ... " + std::to_string(differing) + " bytes in all\n";
            DriverState now;
            std::string why;
            if (!adopt(real, *call.services, now, why, true))
                problems += "  the kernel's threads at the comparison point: " + why + "\n";
            else
                problems += diffThreads(st, now);
            if (problems.empty())
            {
                ++g_field.matched;
                g_carriedState = st;
                g_carried = true;
                return;
            }
            ++g_field.mismatches;
            g_carried = false;
            detail("field at IOP cycle " + std::to_string(call.cycle) + ":\n" + problems);
        }

        // RPC commands in the shadow: the native's command on a copy at the entry, compared at the return
        struct PendingRpc
        {
            bool active = false;
            std::vector<uint8_t> ram;
            uint32_t buffer = 0u;
        } g_rpcPending;
        bool nativeCommand(uint32_t cmd) { return cmd != 0x01u && cmd != 0x10u; }

        NativeResult entryVblankStart(NativeCall &call)
        {
            std::lock_guard<std::mutex> guard(g_mutex);
            if (!live())
            {
                if (g_mode == Mode::Shadow)
                    shadowStart(call);
                return NativeResult::RunOriginal;
            }
            Mem m = memOf(call);
            ++g_field.calls;
            if (!sio2Plain(m, *call.services))
            {
                ++g_field.declined;
                note("sio2man's multitap hooks are set (a multitap module): the module's code runs");
                g_state.attached = false;
                return NativeResult::RunOriginal;
            }
            if (!g_state.attached || [&] {
                    for (uint32_t port = 0; port < 2u; ++port) // a slot opened since (the boot's PortOpen): adopt again
                        for (uint32_t slot = 0; slot < 4u; ++slot)
                            if (((m.r32(L::kOpenSlots + 4u * port) >> slot) & 1u) != 0u && g_state.threads[slotThread(port, slot, 0)].id == 0)
                                return true;
                    return false;
                }())
            {
                DriverState adopted;
                std::string why;
                const DriverState previous = g_state;
                if (!adopt(m, *call.services, adopted, why, false))
                {
                    note("live: the module's code runs this field (" + why + ")");
                    g_state.attached = false;
                    return NativeResult::RunOriginal;
                }
                // threads the native already runs keep their state; new ones come from the kernel
                if (previous.attached)
                    for (size_t i = 0; i < kThreads; ++i)
                        if (previous.threads[i].id != 0 && previous.threads[i].id == adopted.threads[i].id)
                        {
                            adopted.threads[i] = previous.threads[i];
                            if (i >= 2u)
                                adopted.flags[1u + (i - 2u) / 6u] = previous.flags[1u + (i - 2u) / 6u];
                        }
                if (previous.attached)
                    adopted.flags[0] = previous.flags[0];
                g_state = adopted;
                ++g_field.adoptions;
            }
            LiveIo io(*call.services);
            Driver driver(m, g_state, io);
            driver.vblankStart();
            if (!driver.decline.empty())
            {
                ++g_field.declined;
                note("live: declined: " + driver.decline);
            }
            call.gpr[2] = 1u;
            return NativeResult::Done;
        }
        NativeResult entryVblankEnd(NativeCall &call)
        {
            std::lock_guard<std::mutex> guard(g_mutex);
            if (live())
            {
                Mem m = memOf(call);
                m.w32(L::kVblankEnd, 1u);
                call.gpr[2] = 1u;
                return NativeResult::Done;
            }
            if (g_shadow.open)
                g_shadow.endInWindow = true;
            return NativeResult::RunOriginal;
        }
        NativeResult entryRpc(NativeCall &call)
        {
            std::lock_guard<std::mutex> guard(g_mutex);
            Mem m = memOf(call);
            const uint32_t buffer = call.gpr[5];
            const uint32_t cmd = m.a32(buffer);
            ++g_rpc.calls;
            if (live())
            {
                if (!nativeCommand(cmd))
                    return NativeResult::RunOriginal; // Init / PortOpen: the module's code (K, Dec 12)
                LiveIo io(*call.services);
                DriverState unused;
                Driver driver(m, unused, io);
                driver.command(buffer);
                call.gpr[2] = buffer;
                return NativeResult::Done;
            }
            if (g_mode != Mode::Shadow)
                return NativeResult::RunOriginal;
            if (g_shadow.open)
                g_shadow.rpcInWindow = true;
            if (nativeCommand(cmd) && cmd != 0x0Eu && cmd != 0x0Fu && cmd != 0x18u)
            {
                g_rpcPending.active = true;
                g_rpcPending.ram.assign(call.ram, call.ram + call.ramSize);
                g_rpcPending.buffer = buffer;
                Mem copy{g_rpcPending.ram.data(), call.ramSize, call.moduleBase};
                ShadowIo io(0u);
                DriverState unused;
                Driver driver(copy, unused, io);
                driver.command(buffer);
            }
            return NativeResult::RunOriginal;
        }
        void returnRpc(NativeCall &call)
        {
            std::lock_guard<std::mutex> guard(g_mutex);
            if (!g_rpcPending.active)
                return;
            g_rpcPending.active = false;
            Mem real = memOf(call);
            Mem copy{g_rpcPending.ram.data(), call.ramSize, call.moduleBase};
            ++g_rpc.checked;
            std::string problems;
            for (uint32_t o = 0; o < L::kEnd; ++o)
                if (copy.r8(o) != real.r8(o) && problems.size() < 512u)
                    problems += "  padman +" + hexs(o) + ": native " + hexs(copy.r8(o)) + ", module " + hexs(real.r8(o)) + "\n";
            if (problems.empty())
            {
                ++g_rpc.matched;
                return;
            }
            ++g_rpc.mismatches;
            detail("RPC command " + hexs(copy.a32(g_rpcPending.buffer)) + " at IOP cycle " + std::to_string(call.cycle) + ":\n" + problems);
        }
        NativeResult entryWaitClearEvent(NativeCall &call)
        {
            std::lock_guard<std::mutex> guard(g_mutex);
            if (g_mode == Mode::Shadow && !g_forcedLive && g_shadow.open && call.gpr[31] == call.moduleBase + S::kMainField)
                shadowCompare(call);
            return NativeResult::RunOriginal;
        }

        // ---- save states: "kamite.pad" (the native's threads while live; K, Dec 12) ----
        constexpr uint32_t kStateVersion = 1u;
        bool g_loadedLive = false;
        DriverState g_loadedState;
        template <typename Ar>
        void fields(Ar &ar, DriverState &st)
        {
            ps2x::state::field(ar, st.attached);
            for (Thread &t : st.threads)
                ps2x::state::fields(ar, t.id, t.prio, t.kind, t.port, t.slot, t.state, t.site, t.flag, t.waitBits, t.waitMode, t.result, t.s);
            ps2x::state::field(ar, st.flags);
        }
        void saveState(ps2x::state::Writer &out)
        {
            std::lock_guard<std::mutex> guard(g_mutex);
            uint32_t version = kStateVersion;
            ps2x::state::field(out, version);
            DriverState st = live() ? g_state : DriverState{};
            fields(out, st);
        }
        void loadState(ps2x::state::Reader &in)
        {
            std::lock_guard<std::mutex> guard(g_mutex);
            uint32_t version = 0u;
            ps2x::state::field(in, version);
            if (version != kStateVersion)
                throw ps2x::state::Error("kamite.pad: unknown version " + std::to_string(version));
            fields(in, g_loadedState);
            g_loadedLive = g_loadedState.attached;
        }
        void afterLoad()
        {
            std::lock_guard<std::mutex> guard(g_mutex);
            g_shadow.open = false;
            controllers().setRecorder(nullptr);
            g_carried = false;
            g_rpcPending.active = false;
            if (g_loadedLive)
            {
                g_state = g_loadedState;
                if (!live())
                {
                    g_forcedLive = true;
                    note("a state saved with the pad native live: the native runs live (K, Dec 12)");
                }
            }
            else
                g_state = DriverState{}; // an IOP-era state: adopted at the next quiet vblank start
            g_loadedLive = false;
        }

        // ---- the shared summary (iop_report.h) ----
        bool shadowing() { return g_mode == Mode::Shadow || g_field.calls != 0u; }
        void reportRows(std::FILE *f)
        {
            if (g_mode != Mode::Shadow)
                return;
            const auto row = [&](const char *name, uint32_t offset, const Stats &s)
            {
                std::fprintf(f, "%s 0x%08X %llu %llu %llu %llu %llu 0 %llu (0 %llu 0) 0 0\n", name, offset,
                             static_cast<unsigned long long>(s.calls), static_cast<unsigned long long>(s.checked),
                             static_cast<unsigned long long>(s.matched), static_cast<unsigned long long>(s.declined),
                             static_cast<unsigned long long>(s.skipped), static_cast<unsigned long long>(s.mismatches),
                             static_cast<unsigned long long>(s.mismatches));
            };
            row("pad_field", L::kVblankStartFn, g_field);
            row("pad_rpc", L::kRpcServer, g_rpc);
        }
        void reportNotes(std::FILE *f)
        {
            std::fprintf(f, "# IOP natives (padman.irx, native audio step 3a part 2): pad_field = a field from the vblank start to "
                            "MainThread's WaitClearEvent(4), compared over padman's image + .bss, the frames to the EE, every pad "
                            "command (bytes, answer), the controllers and padman's threads; window = an EE pad RPC or act mailbox "
                            "DMA inside a field (expected 0): %llu; adoptions %llu, threads differing at a vblank start %llu\n",
                         static_cast<unsigned long long>(g_field.window), static_cast<unsigned long long>(g_field.adoptions),
                         static_cast<unsigned long long>(g_field.adoptMismatches));
            for (const auto &[text, n] : g_notes)
                std::fprintf(f, "# pad %llu x: %s\n", static_cast<unsigned long long>(n), text.c_str());
        }
        void reportDetails(std::FILE *f)
        {
            if (!g_details.empty())
                std::fprintf(f, "\npad mismatches:\n%s", g_details.c_str());
        }

        Mode parseMode(const char *variable, Mode unset, std::string &text)
        {
            const char *value = std::getenv(variable);
            text = value ? value : "";
            for (char &c : text)
                c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
            Mode mode = text.empty() ? unset : text == "live" || text == "1" ? Mode::Live : text == "shadow" ? Mode::Shadow : Mode::Off;
#if defined(KAMITE_RELEASE)
            if (mode == Mode::Shadow)
                mode = Mode::Off;
#endif
            return mode;
        }
        const char *modeName(Mode mode) { return mode == Mode::Live ? "live" : mode == Mode::Shadow ? "shadow" : "off"; }
    }

    void install(const char *output, const char *header, bool replaying)
    {
        static bool installed = false;
        std::string text, master;
        // 3a part 2: live in dev replays (K, Dec 13: his Twice of 9eff5da), off in play until K's go
        Mode mode = parseMode("KAMITE_NATIVE_AUDIO_PAD", replaying ? Mode::Live : Mode::Off, text);
        if (parseMode("KAMITE_NATIVE_AUDIO", Mode::Live, master) == Mode::Off)
            mode = Mode::Off;
        g_mode = mode;
        if (installed)
            return;
        installed = true;
        kamite::audio::iop_report::setOutput(output, header);
        kamite::audio::iop_report::add({&reportRows, &reportNotes, &reportDetails, &shadowing});
        // the entries are always there (a state saved live runs the native whatever the switch); off = the module's code
        ps2x::iop::NativeModule module;
        module.name = "padman (PsIIpadman 3100, 4.22): the field + RPC commands";
        // words of this build away from the natives' entries, none under a relocation
        module.signature = {{0x0A28u, 0x24060010u}, {0x0A58u, 0xAFBE0030u}, {0x2578u, 0xAFB1005Cu}, {0x2708u, 0x00002021u},
                            {0x4954u, 0x8CA20000u}, {0x5D28u, 0x14400002u}, {0x7AC0u, 0xAFB00010u}, {0x3D80u, 0x94A30168u},
                            {0x4C74u, 0x24120001u}, {0x6868u, 0x14800019u}, {0x22E4u, 0x0080B821u}};
        module.entries.push_back({L::kVblankStartFn, &entryVblankStart, nullptr, "pad_vblank_start"});
        module.entries.push_back({L::kVblankEndFn, &entryVblankEnd, nullptr, "pad_vblank_end"});
        module.entries.push_back({L::kRpcServer, &entryRpc, &returnRpc, "pad_rpc"});
        if (mode == Mode::Shadow)
        {
            module.entries.push_back({L::kWaitClearEvent, &entryWaitClearEvent, nullptr, "pad_wce"});
            g_shadow.previousObserver = ps2x::iop::sifDmaObserver();
            ps2x::iop::setSifDmaObserver(&observeDma);
        }
        ps2x::iop::registerNativeModule(std::move(module));
        ps2x::savestate::registerExtension("kamite.pad", &saveState, &loadState);
        ps2x::savestate::onLoaded(&afterLoad);
        std::fprintf(stderr, "[native-audio] padman's field + RPC commands: %s (KAMITE_NATIVE_AUDIO_PAD=%s)\n", modeName(mode),
                     text.empty() ? "unset" : text.c_str());
    }

    void end()
    {
        std::lock_guard<std::mutex> guard(g_mutex);
        if (g_field.calls == 0u && g_rpc.calls == 0u)
            return;
        kamite::audio::iop_report::write();
        std::fprintf(stderr,
                     "[native-audio] pad_field: %llu calls, %llu declined, %llu compared, %llu matched, %llu mismatched, %llu skipped, "
                     "%llu window, %llu adoptions, %llu threads differing\n",
                     static_cast<unsigned long long>(g_field.calls), static_cast<unsigned long long>(g_field.declined),
                     static_cast<unsigned long long>(g_field.checked), static_cast<unsigned long long>(g_field.matched),
                     static_cast<unsigned long long>(g_field.mismatches), static_cast<unsigned long long>(g_field.skipped),
                     static_cast<unsigned long long>(g_field.window), static_cast<unsigned long long>(g_field.adoptions),
                     static_cast<unsigned long long>(g_field.adoptMismatches));
        std::fprintf(stderr, "[native-audio] pad_rpc: %llu calls, %llu compared, %llu matched, %llu mismatched\n",
                     static_cast<unsigned long long>(g_rpc.calls), static_cast<unsigned long long>(g_rpc.checked),
                     static_cast<unsigned long long>(g_rpc.matched), static_cast<unsigned long long>(g_rpc.mismatches));
    }
}
