#include "runtime/gs/gs_list_backend.h"

#include "runtime/gs/gs_frame_list.h"
#include "runtime/gs/gs_pcsx2_backend.h"

#include <algorithm>
#include <atomic>
#include <cstring>

int ps2xGsReadbackBegin(const GSTransferCommand &command, GSRasterBackend *inner); // gs_threaded_backend.cpp
bool ps2xGsReadbackServe(uint8_t *dst, uint32_t maxBytes, uint32_t &count);
void ps2xGsReadbackCaptured(const uint8_t *data, uint32_t bytes);

namespace
{
    std::atomic<GSListBackend::SnapshotFn> g_snapshot{nullptr};

    // Bits per pixel in a host <-> local transfer (PCSX2's trbpp), as gs_pcsx2_backend.cpp has them
    uint32_t transferBits(uint32_t psm)
    {
        switch (psm)
        {
        case 0x00u: case 0x30u: return 32u;
        case 0x01u: case 0x31u: return 24u;
        case 0x02u: case 0x0Au: case 0x32u: case 0x3Au: return 16u;
        case 0x13u: case 0x1Bu: return 8u;
        case 0x14u: case 0x24u: case 0x2Cu: return 4u;
        default: return 32u;
        }
    }
}

void GSListBackend::SetSnapshotHook(SnapshotFn fn)
{
    g_snapshot.store(fn, std::memory_order_release);
}

// Boot and save-state loads: the memory as given (the renderer gets a load's memory from the list: K_MEMORY)
void GSListBackend::Initialize(uint8_t *vram, uint32_t vramSize)
{
    m_downloadLeft = 0u;
    if (vram && vramSize)
        m_vram.assign(vram, vram + vramSize);
}

void GSListBackend::Reset()
{
    m_downloadLeft = 0u;
}

// The settings PCSX2's GS opened with, given to the renderer at the same moment (its first command)
void GSListBackend::Settle()
{
    if (m_settled)
        return;
    m_settled = true;
    GSPcsx2Backend::SettleOurs();
}

void GSListBackend::VSync(const GSVSyncRegs &)
{
    Settle();
    GSPcsx2Backend::OursVSync();
}

void GSListBackend::BeginTransfer(const GSTransferCommand &command)
{
    Settle();
    // the threaded back end's cache rules (ps2xGsResetAsyncReadback, ps2xGsReadbackServing): a read it serves is recorded
    // at its TRXDIR by the front end; the renderer's answer goes over the bytes either way (gs_frame_list.h ReadHook)
    if (ps2xGsReadbackBegin(command, nullptr) == 1)
        return;
    if (command.direction != 1u)
    {
        m_downloadLeft = 0u;
        return;
    }
    const uint64_t bits = static_cast<uint64_t>(command.trxreg.rrw) * command.trxreg.rrh * transferBits(command.bitbltbuf.spsm);
    m_downloadLeft = static_cast<uint32_t>(std::min<uint64_t>((bits + 7u) / 8u, 4u * 1024u * 1024u));
}

uint32_t GSListBackend::ConsumeLocalToHostBytes(uint8_t *dst, uint32_t maxBytes)
{
    uint32_t served = 0u;
    if (ps2xGsReadbackServe(dst, maxBytes, served))
        return served;
    const uint32_t count = std::min(maxBytes, m_downloadLeft);
    if (count == 0u)
        return 0u;
    if (dst)
        std::memset(dst, 0, count); // the renderer's answer goes over them (the front end's readServed)
    m_downloadLeft -= count;
    ps2xGsReadbackCaptured(dst, count);
    return count;
}

// Save states (ps2_save_state.cpp GSVR): the renderer's GS memory, its targets written back, as PCSX2's save_vram
void GSListBackend::SnapshotVram(std::vector<uint8_t> &out) const
{
    if (ps2x::gs::frame::on())
    {
        std::vector<uint8_t> chunk; // the list so far reaches the renderer through the tap inside take()
        while (ps2x::gs::frame::take(chunk, true))
        {
        }
    }
    if (const SnapshotFn fn = g_snapshot.load(std::memory_order_acquire); fn && fn(out))
        return;
    out = m_vram;
}

GSTransferSnapshot GSListBackend::GetTransferSnapshot() const
{
    GSTransferSnapshot snapshot;
    snapshot.direction = m_downloadLeft ? 1u : 3u;
    snapshot.localToHostPendingBytes = m_downloadLeft;
    return snapshot;
}
