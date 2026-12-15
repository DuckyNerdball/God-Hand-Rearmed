#pragma once

#include "runtime/gs/gs_backend.h"

#include <cstdint>
#include <vector>

// The swap's step 5 item 4, stage A (the tech deck's claude/swap-plan.md "Item 4 grill"): the new renderer alone, PCSX2's GS
// not loaded. The front end builds its frame list as for the GS (WantsRawGif) and hands it to the renderer through the list's
// tap inside take() (runtime/gs/gs_frame_list.h), so the raw GIF bytes, the vsyncs and the resets need go nowhere else. What
// a GS answered itself goes to the renderer: the settings it opened with (once, at the first command, as PCSX2's GS opened
// then: GSPcsx2Backend::SettleOurs), the read backs (gs_frame_list.h ReadHook: this back end hands the EE zeros, the
// renderer's answer goes over them) and the save states' GS memory (SetSnapshotHook). The async read back's rules for small
// depth reads stay the threaded back end's (gs_threaded_backend.cpp ps2xGsReadbackBegin: where a read is recorded).
class GSListBackend final : public GSRasterBackend
{
public:
    // The renderer's GS memory with its targets written back (a save state's GSVR): true and out filled, or false (not
    // drawing: the memory the back end was given stands). Called with the front end's state lock held, the list handed on.
    using SnapshotFn = bool (*)(std::vector<uint8_t> &out);
    static void SetSnapshotHook(SnapshotFn fn);

    void Initialize(uint8_t *vram, uint32_t vramSize) override;
    void Reset() override;

    void Submit(const GSPrimitiveBatch &) override {}
    void LoadClut(const GSTex0Reg &, const GSTexClutReg &) override {}
    void BeginTransfer(const GSTransferCommand &command) override;
    void UploadImage(const uint8_t *, uint32_t) override {}

    void Flush() override {}
    void TextureFlush() override {}
    void Sync(GSSyncReason) override {}
    PresentationFrame Present(const GSPresentationRequest &) override { return {}; }

    bool ClearFramebuffer(const GSContext &, uint32_t) override { return false; }
    uint32_t ConsumeLocalToHostBytes(uint8_t *dst, uint32_t maxBytes) override;

    uint32_t ReadVram(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) const override { return 0u; }
    void WriteVram(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) override {}
    void SnapshotVram(std::vector<uint8_t> &out) const override;
    GSTransferSnapshot GetTransferSnapshot() const override;

    bool WantsRawGif() const override { return true; }
    void RawGif(const uint8_t *, uint32_t) override { Settle(); }
    void VSync(const GSVSyncRegs &regs) override;
    void GsReset() override { m_downloadLeft = 0u; }

private:
    void Settle();

    bool m_settled = false;
    uint32_t m_downloadLeft = 0u; // bytes of the current local -> host transfer not read yet
    std::vector<uint8_t> m_vram;   // the memory the back end was given (boot, a state load): a save before the renderer draws
};
