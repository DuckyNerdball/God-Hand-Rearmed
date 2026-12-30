// The camera's smaller parts, native (Native 60 FPS, family "camera"), from LucasPicoli/god-hand-decomp's C:
//
//     cAreaCamManager_easeCamera   0x137F38   the area cameras' pull on Gene's camera (rooms with a camera of their own)
//     func_002F3F30                           a shake starts: its two waves copied to the camera, if it is near enough
//
// Frame-rate lines are marked [fr] with the hook they stand for (kamite/camera.cpp). At 30 they are the original's plain lines.
// The follow camera (0x139FF8), the camera's update (0x138740) and its shake (0x138558) share host state with kamite/camera.cpp: still
// recompiled.

#include "kamite/game/objects/om_object.h"

#include <algorithm>

namespace kamite::game::cameras
{
    namespace
    {
        using namespace objects::om; // PLANTS FROM HERE
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        // ==== cAreaCamManager_easeCamera ====
        template <class Env>
        void easesCamera(Om<Env> &h)
        {
            constexpr uint32_t kSelectArea = 0x137BB8u, kCalcTurn = 0x137CB8u;
            constexpr uint32_t kDist = 0x10u, kTurn = 0x14u, kRate = 0x18u, kHeight = 0x1Cu, kArea = 0x30u;                        // the manager
            constexpr uint32_t kAreaRate = 0x34u, kAreaDist = 0x38u, kAreaKind = 0x3Fu, kAreaHeight = 0x5Cu, kAreaTurn = 0x60u;   // an area
            constexpr uint32_t kCamHeight = 0x444u, kCamTurn = 0x450u, kCamDist = 0x460u;                                       // Gene's camera
            enum Kind : uint8_t
            {
                Fixed = 0,
                Curve = 1,
                FixedHeight = 2
            };
            const uint32_t camera = ee::u32(h.ctx, ee::a1), gene = h.player(0x137F64u);
            h.call(kSelectArea, 0x137F74u, {h.s(), word(h.at32(gene + 0xF0u))});
            const uint32_t area = h.u32(kArea);
            const float turn = h.memf(camera + kCamTurn), dist = h.memf(camera + kCamDist);
            const auto pull = [](float a) { return rate::k() == 1u ? a : rate::pull(a); }; // [fr] km_cam60_area_pull_*: of the way, a 30 FPS frame
            const auto toward = [&pull](float from, float to, float a) { return fadd(from, fmul(fsub(to, from), pull(a))); };
            if (area == 0u)
            {
                const float a = h.flt32(kRate);
                h.memf(camera + kCamTurn) = toward(turn, h.flt32(kTurn), a);
                h.memf(camera + kCamDist) = toward(dist, h.flt32(kDist), a);
                h.memf(camera + kCamHeight) = static_cast<float>(h.flt32(kHeight));
                return;
            }
            const uint8_t kind = h.template mem<uint8_t>(area + kAreaKind);
            if (kind == Fixed || kind == FixedHeight)
            {
                h.memf(camera + kCamTurn) = toward(turn, h.memf(area + kAreaTurn), h.memf(area + kAreaRate));
                h.memf(camera + kCamDist) = static_cast<float>(h.memf(area + kAreaDist));
                h.memf(camera + kCamHeight) = kind == Fixed ? static_cast<float>(h.flt32(kHeight)) : static_cast<float>(h.memf(area + kAreaHeight));
            }
            else if (kind == Curve)
            {
                h.sv(0u, h.loadVec(h.at32(gene + 0xF0u)));
                h.sv(0x10u, h.loadVec(gene + 0x100u));
                h.call(kCalcTurn, 0x138014u, {h.s(), word(h.localAddress(0x20u)), word(h.localAddress(0x24u)), word(h.localAddress(0u)), word(h.localAddress(0x10u))});
                const float a = h.memf(area + kAreaRate);
                h.memf(camera + kCamTurn) = toward(turn, h.locf(0x20u), a);
                h.memf(camera + kCamDist) = toward(dist, h.locf(0x24u), a);
                h.memf(camera + kCamHeight) = static_cast<float>(h.flt32(kHeight));
            }
        }

        // ==== func_002F3F30: a shake starts ====
        template <class Env>
        void shakeStarts(Om<Env> &h)
        {
            constexpr uint32_t kCamera = 0x5CAFF0u, kReport = 0x2D9F68u, kWithinReach = 0x2F3E68u;
            constexpr uint32_t kData = 0x110u, kLengthX = 0x2B0u, kLengthY = 0x2B2u, kReach = 0x2B8u; // the shake's object
            constexpr uint32_t kWaves = 0x13Cu, kDataReach = 0x15Cu, kDataLengths = 0x18Cu;           // its data: two waves of 4 floats, how far, how long
            const uint32_t data = h.u32(kData), camera = h.at32(kCamera);
            for (uint32_t i = 0; i < 4u; ++i)
            {
                h.memf(camera + 0x268u + 4u * i) = static_cast<float>(h.memf(data + kWaves + 4u * i));
                h.memf(camera + 0x254u + 4u * i) = static_cast<float>(h.memf(data + kWaves + 0x10u + 4u * i));
            }
            h.flt32(kReach) = fmul(h.memf(data + kDataReach), 1000.0f);
            h.s16(kLengthX) = static_cast<int16_t>(static_cast<int8_t>(h.template mem<uint8_t>(data + kDataLengths)));
            h.s16(kLengthY) = static_cast<int16_t>(static_cast<int8_t>(h.template mem<uint8_t>(data + kDataLengths + 1u)));
            for (const uint32_t length : {kLengthX, kLengthY})
                if (const int32_t n = h.s16(length); n < -1) // a wrong one: reported
                {
                    h.call(kReport, 0x2F4048u, {h.s(), word(length == kLengthX ? 0x44F038u : 0x44F058u), word(static_cast<uint32_t>(n))});
                    ee::setS32(h.ctx, ee::v0, 0);
                    return;
                }
            if (h.call(kWithinReach, 0x2F4058u, {h.s()}) != 0u)
            {
                // [fr] km_cam60_shake_length_*: n frames as k n - (k - 1) updates
                const auto starts = [&h](uint32_t length, uint32_t count) {
                    uint32_t n = h.s16(length) == -1 ? 0u : static_cast<uint32_t>(static_cast<int32_t>(h.s16(length))) & 0xFFu;
                    if (n != 0u && rate::k() > 1u)
                        n = std::min(rate::k() * n - (rate::k() - 1u), 255u);
                    h.template mem<uint8_t>(h.at32(kCamera) + count) = static_cast<uint8_t>(n);
                };
                starts(kLengthX, 0x278u);
                starts(kLengthY, 0x264u);
            }
            ee::setS32(h.ctx, ee::v0, 1);
        }

        constexpr Function kEase{"cAreaCamManager_easeCamera", 0x137F38u, 0x170u, 0x90u, 0x34u}, kShakeStart{"func_002F3F30", 0x2F3F30u, 0x18Cu, 0x30u, 0x2BCu};
    }

    void registerAreaCameraNatives()
    {
        constexpr const char *kFamily = "camera";
        add<kEase, &easesCamera<RealEnv>, &easesCamera<ShadowEnv>>(kFamily);
        add<kShakeStart, &shakeStarts<RealEnv>, &shakeStarts<ShadowEnv>>(kFamily, kamite::native::NativeFunction::kReturnsV0);
    }
}
