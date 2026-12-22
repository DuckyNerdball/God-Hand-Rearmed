# tools/host: the host layer's (runtime/ps2xRuntime/include/ps2_host.h) checks (the SDL_GPU swap, step 4 D)

- `key_table.py <raylib.h> <SDL_scancode.h> > runtime/ps2xRuntime/src/lib/ps2_host_keys.inc`: raylib's KeyboardKey -> SDL3's
  SDL_Scancode, matched by name (105 keys); the .inc's static_asserts check both headers' values when ps2_host.cpp builds.
  Run it again when raylib or SDL3 changes version.
