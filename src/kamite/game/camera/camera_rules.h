#pragma once

#include <cstdint>
#include <utility>
#include <vector>

// The camera's rules (camera.cpp): the 60 FPS ones, the field of view and framing, the Modern free camera's view. Values in, a value out; what
// they remember from one update to the next is in camera.cpp, in one place. The hooks in the recompiled functions and the C in their place
// (kamite/decomp/ours.h: km_cam_*) both call these. Game thread. `counter`: GameWork's frame counter (+0x210).
//
//     cCamera_stepVib         0x138558   shakeDecay, shakePhase
//     cCamera_update          0x138740   shakeShown, matrixReady; still (the steady idle camera)
//     the follow camera       0x139FF8   followKeep, freeEye, ease, framingHold, rolled + roll; pitch, yawOffset, distance, fovEase
//     the lock-on camera      0x13AD90   pitch, distance, fovEase
//     cPlCamera_update        0x139FA8   holdPlace, freePlace (the steady idle camera)
//     cPlCamera_setCamUpdate  0x13B9B8   pitch, distance, fovReset
//     the radar               0x143D20   radarYaw
//     a map object's fade     0x2A87E8   fadeCalled
namespace kamite::camera
{
    // ---- 60 FPS: more than one update a frame (at 30 the game's own lines run) ----
    // A shake's amplitude after this update; axis 0: +0x268 (X), 1: +0x254 (Y). `phase` before its step.
    float shakeDecay(int axis, float amplitude, float decay, float phase, float speed, uint32_t counter);
    float shakePhase(float phase, float speed);
    // What a shake adds to the view this update; `phase` after its step.
    float shakeShown(int axis, float amplitude, float sine, float phase, uint32_t counter);
    // How much of the last look point (x, y, z) and eye stays, an update's share; once an update, before the look point moves.
    float followKeep(float keep, float lookX, float lookY, float lookZ);
    // One coordinate (0, 1, 2: in this order, each update) of the eased eye; only the Modern free camera's is changed. `keep`: followKeep's;
    // `place`: the eye's new place, `look`: the look point's, `last`: the eye before this update.
    float freeEye(int axis, float eye, float keep, float place, float look, float last, uint32_t counter);
    // x keep + target (1 - keep), `keep` a 30 FPS frame's.
    float ease(float x, float target, float keep);
    // The framing's count (already one less): 15 frames after its last target. `geneFlags`: Gene +0x15F4.
    uint32_t framingHold(uint32_t count, uint32_t geneFlags, uint32_t counter);
    // The framing's roll, once a 30 FPS frame: this update has the tick's number again (the generator goes back to its seed)...
    bool rolled(uint32_t counter);
    // ... and the number to use.
    uint32_t roll(uint32_t number, uint32_t counter);

    // ---- the options, at 30 and 60 (the game's own values at 100 % and with the original controls) ----
    // The pitch where the eye is placed; lookHeight, raise: the look point above Gene's feet (+0x404, +0x510).
    float pitch(float pitch, float lookHeight, float raise);
    // The yaw offset from Gene's facing. Advances the free camera (by the wall clock: modern_controls.h) and may turn Gene.
    float yawOffset(uint8_t *rdram, float offset, float geneYaw);
    float distance(float distance, float fov);
    // The camera's new field of view: `eased` = the game's 0.9 fov + 0.1 target. `lockOn`: the lock-on camera's (it has no 60 FPS rule).
    float fovEase(const uint8_t *rdram, uint32_t camera, float eased, float target, bool lockOn);
    float fovReset(float fov);
    // The yaw the radar turns by: Gene's, or the free camera's while it has the view.
    float radarYaw(float geneYaw);
    // An object's fade by the camera's distance runs this update (cameraFadeSweep lets go of those that stop).
    void fadeCalled(const uint8_t *rdram, uint32_t object);
    // cCamera_update has built the world-to-screen matrix (+0x00).
    void matrixReady(uint8_t *rdram, uint32_t camera);
    // [Video] SteadyIdleCamera: the player's camera shows no shake in this update (Gene idles).
    bool still(const uint8_t *rdram, uint32_t camera);
    // ... and around the player camera's update: Gene where his idle started (cPlCamera_update sees him there), and his real place put back.
    void holdPlace(uint8_t *rdram);
    void freePlace(uint8_t *rdram);

#ifdef KAMITE_RATE_LAB
    // The fuzzer (decomp_fuzz.cpp): what the rules remember, drawn before a call (`camera`: its first argument), and named, bit by bit, after it.
    void drawStateForTests(const uint8_t *rdram, uint32_t camera, uint32_t (*random)());
    std::vector<std::pair<const char *, uint32_t>> stateForTests();
#endif
}
