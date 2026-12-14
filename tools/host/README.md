# tools/host: the host layer's (runtime/ps2xRuntime/include/ps2_host.h) checks (the SDL_GPU swap, step 4 D)

- `key_table.py <raylib.h> <SDL_scancode.h> > runtime/ps2xRuntime/src/lib/ps2_host_keys.inc`: raylib's KeyboardKey -> SDL3's
  SDL_Scancode, matched by name (105 keys); the .inc's static_asserts check both headers' values when ps2_host.cpp builds.
  Run it again when raylib or SDL3 changes version.
- `bash tools/host/present_rect_test.sh` (repo root): src/kamite/render/gpu/present_rect.h against
  PCSX2's own CalculateDrawDstRect (cut out of thirdparty/pcsx2 verbatim) over every aspect mode x custom aspect x window size:
  "1440 of 1440 equal" (Dec 14).
