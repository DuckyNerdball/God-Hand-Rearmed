#pragma once

#include "runtime/gs/gs_types.h"

#include <cstdint>
#include <vector>

// What the PS2's GS answered itself, for the front end (gs_frontend.h). The front end builds its frame list and hands it to the
// renderer (src/kamite/render/gpu) through the list's tap inside take() (runtime/gs/gs_frame_list.h). From the renderer come the
// read backs (gs_frame_list.h ReadHook: ConsumeLocalToHostBytes hands the EE zeros, the renderer's answer goes over them) and the
// save states' GS memory (SetSnapshotHook); GHR.ini's settings go to it once, at the first command (gs_settings.h).
class GSListBackend
{
public:
    // The renderer's GS memory with its targets written back (a save state's GSVR): true and out filled, or false (not
    // drawing: the memory the back end was given stands). Called with the front end's state lock held, the list handed on.
    using SnapshotFn = bool (*)(std::vector<uint8_t> &out);
    static void SetSnapshotHook(SnapshotFn fn);

    void Settle();
    void Initialize(uint8_t *vram, uint32_t vramSize);
    void Reset();
    void BeginTransfer(const GSTransferCommand &command);
    uint32_t ConsumeLocalToHostBytes(uint8_t *dst, uint32_t maxBytes);
    void SnapshotVram(std::vector<uint8_t> &out) const;
    GSTransferSnapshot GetTransferSnapshot() const;

private:
    bool m_settled = false;
    uint32_t m_downloadLeft = 0u; // bytes of the current local -> host transfer not read yet
    std::vector<uint8_t> m_vram;   // the memory the back end was given (boot, a state load): a save before the renderer draws
};
