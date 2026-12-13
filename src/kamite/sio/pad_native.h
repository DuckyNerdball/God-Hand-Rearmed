#pragma once

// The native pad driver (native audio step 3a part 2; the tech deck's audio-map.md "Step 3a part 2: the map" and its grill):
// padman 4.22's whole field (the SIO2 exchange of what its threads staged, their parse, the frame DMA to the EE, the next
// field's staging) at the vblank start, and its RPC commands, on padman's own data in its image layout in IOP RAM. Its
// threads run as a small model of the IOP kernel over them (priority, then the lowest thread id; a thread runs until it
// blocks), so they run in the order the IOP's kernel runs them. The controllers are reached through kamite::sio only.
// KAMITE_NATIVE_AUDIO_PAD: shadow = padman's code runs and the native runs each field on a copy with the inputs the
// exchange read, compared; live (dev replays when unset) = the native drives the pad; off (play when unset).
namespace kamite::sio::pad_native
{
    // Before the IOP is made (kamite::native's installFromEnvironment): `output` / `header` = the shadow summary's
    // destination (iop_report.h), `replaying` = a dev replay.
    void install(const char *output, const char *header, bool replaying);
    // At exit: the statistics to stderr and the summary.
    void end();
}
