// What the object classes share, native (Native 60 FPS, family "object_base"), from the decomp's C (its src/cod file is named at each
// function; tools/native/sources.csv): the motion's own movement (cObjBase_addNullSpeed ...), the turns toward a target (Turn_dest ...), a
// new motion, an object's birth, its body and hit switches, and cObjSimple's update.
//
// The rate rules [fr], none at 30 FPS: the step hold's recorders (step_hold.h: what a handler did on a 30 FPS frame's first update, repeated
// when its next one is held), the halved rate (halved_rate.h), the turns by a rate that is already an update's (fps60_turn_sites.inc).

#include "kamite/game/handler.h"
#include "kamite/game/motion_step.h"
#include "kamite/strafing_tiger.h"

#include "kamite/fps60_turn_sites.inc"

#include <algorithm>
#include <iterator>

namespace kamite::game::objects
{
    namespace
    {
        using kamite::native::NativeFunction;
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr uint32_t kRotateVec = 0x150830u;       // VecRotVec(out, in, rotation, order)
        constexpr uint32_t kAdjustTheta = 0x1F7D48u;     // Adjust_theta(angle): in -pi .. pi
        constexpr uint32_t kAdjustThetaVec = 0x1F7DA0u;  // Adjust_theta_vec(angles)
        constexpr uint32_t kAtan = 0x3A1648u;            // func_003A1648(x): the arc tangent
        constexpr uint32_t kTurnDest = 0x2DA038u;        // Turn_dest(from, heading, to, most)

        constexpr uint32_t kGameFlags = 0x747A84u, kFrozen = 0x20000000u; // GameWork.flags5E4: the models stand still
        constexpr float kPi = 3.1415927f, kTwoPi = 6.2831855f, kHalfPi = 1.5707964f;
        constexpr uint32_t kRotation = 0x100u, kScale = 0x110u, kNullSpeed = 0x330u, kNullRotSpeed = 0x360u, kSpeedRate = 0x5A8u, kHitFlash = 0x54Cu;

        template <class Env> // PLANTS FROM HERE
        struct Object : Handler<Env>
        {
            using H = Handler<Env>;
            using H::H, H::ctx, H::env, H::obj, H::s, H::self;

            view::Field<Env, uint8_t> u8(uint32_t o) const { return this->template field<uint8_t>(o); }
            view::Field<Env, uint16_t> u16(uint32_t o) const { return this->template field<uint16_t>(o); }
            view::Field<Env, uint32_t> u32(uint32_t o) const { return this->template field<uint32_t>(o); }
            view::Field<Env, float> flt32(uint32_t o) const { return this->template field<float>(o); }
            view::Field<Env, uint16_t> m16(uint32_t address) const { return this->template mem<uint16_t>(address); }
            view::Field<Env, uint32_t> m32(uint32_t address) const { return this->template mem<uint32_t>(address); }
            view::Field<Env, float> memf(uint32_t address) const { return this->template mem<float>(address); }

            // the entry's argument `n` (a0 = 0), as its register holds it; its floats are ctx->f[12 ..]
            Arg argument(int n) const { return Arg{ee::u64(ctx, ee::a0 + n)}; }
            uint32_t argument32(int n) const { return ee::u32(ctx, ee::a0 + n); }

            bool frozen() const { return (m32(kGameFlags) & kFrozen) != 0u; }

            // The null part's speed of this update
            struct Way
            {
                float v[3];
            };
            Way nullSpeed() const { return {{flt32(kNullSpeed), flt32(kNullSpeed + 4u), flt32(kNullSpeed + 8u)}}; }
            // ... x the object's scale x `scale`, turned, added to the position.
            template <class Turn>
            void moveBy(const Way &way, float scale, Turn &&turn)
            {
                this->setLocalVec(0u, 0.0f, 0.0f, 0.0f, 1.0f);
                for (uint32_t i = 0; i < 3u; ++i)
                    this->template local<float>(4u * i) = fmul(fmul(way.v[i], flt32(kScale + 4u * i)), scale);
                turn();
                const uint32_t pos = obj().pos();
                for (uint32_t i = 0; i < 12u; i += 4u)
                    memf(pos + i) = fadd(memf(pos + i), this->template local<float>(i));
            }
            // [fr] the step hold notes the call (km_fps60_hold_null_speed / _null_rotation / _move_by_null): 1 the rotation, 2 the speed, 3 by yaw
            void noteMotion(int which, float f12) const
            {
                if constexpr (H::kReal)
                    if (rate::k() > 1u)
                        rate::hold::motionCalled(env.ram, which, self, f12);
            }
            // [fr] ... and a request a held update makes again (step_hold.h ActionRequest), with the entry's arguments
            void noteRequest(uint32_t function) const
            {
                if constexpr (H::kReal)
                    if (rate::k() > 1u)
                    {
                        uint32_t arguments[7];
                        for (int i = 0; i < 7; ++i)
                            arguments[i] = argument32(i);
                        rate::hold::requestMade(env.ram, function, arguments);
                    }
            }
            void returns(uint32_t value) const { ee::setS32(ctx, ee::v0, value); }
        };

        // ---- cObjBase_addNullSpeed (001351d8.c): moves the model by its null part's speed ---------------------------------------------
        template <class Env>
        void cObjBase_addNullSpeed(Object<Env> &h)
        {
            const float scale = h.ctx->f[12];
            auto way = h.nullSpeed();
            if constexpr (Object<Env>::kReal)
                strafing_tiger::turnStep(h.env.ram, h.self, way.v[0], way.v[2]);
            h.noteMotion(2, scale);
            if (h.frozen())
                return;
            h.moveBy(way, scale, [&] {
                h.call(kRotateVec, 0x14F9A0u, {word(h.localAddress(0u)), word(h.localAddress(0u)), word(h.self + kRotation), word(0u)});
            });
        }

        // ---- cObjBase_MoveByNullSpeed (0014fa60.c): ... turned by `yaw` instead of its own rotation --------------------------------------
        template <class Env>
        void cObjBase_MoveByNullSpeed(Object<Env> &h)
        {
            const float yaw = h.ctx->f[12], scale = h.ctx->f[13];
            h.noteMotion(3, yaw);
            if (h.frozen())
                return;
            h.moveBy(h.nullSpeed(), scale, [&] {
                h.setLocalVec(0x10u, 0.0f, yaw, 0.0f, 1.0f);
                h.call(kRotateVec, 0x14FAF4u, {word(h.localAddress(0u)), word(h.localAddress(0u)), word(h.localAddress(0x10u)), word(4u)});
            });
        }

        // ---- cObjBase_addNullSpeed_Rotation (001351d8.c): turns the model by its null part's rotation ---------------------------------------
        template <class Env>
        void cObjBase_addNullSpeed_Rotation(Object<Env> &h)
        {
            const float scale = h.ctx->f[12];
            h.noteMotion(1, scale);
            if (h.frozen())
                return;
            for (uint32_t i = 0; i < 12u; i += 4u)
                h.flt32(kRotation + i) = fadd(h.flt32(kRotation + i), fmul(h.flt32(kNullRotSpeed + i), scale));
            h.call(kAdjustThetaVec, 0x14FA54u, {word(h.self + kRotation)});
        }

        // An angle in -pi .. pi after one subtraction of two such.
        float wrapOnce(float angle)
        {
            if (flt(kPi, angle))
                angle = fsub(angle, kTwoPi);
            if (flt(angle, -kPi))
                angle = fadd(angle, kTwoPi);
            return angle;
        }
        // `way` toward a goal, `most` at most. [fr] the step hold notes what was asked (km_fps60_hold_turn_dest, _turn_dest_dir).
        template <class Env>
        float turnBy(Env &env, float heading, float way, float most)
        {
            if constexpr (std::is_same_v<Env, RealEnv>)
                if (rate::k() > 1u)
                    rate::hold::turnAsked(env.ram, heading, way, most);
            const bool left = flt(0.0f, way);
            const float far = left ? way : FPU_NEG_S(way);
            return fmul(flt(most, far) ? most : far, left ? 1.0f : -1.0f);
        }

        // ---- Turn_dest (002da038.c): the turn from `heading` toward the way from -> to (on the floor), `most` at most -------------------------
        template <class Env>
        void Turn_dest(Object<Env> &h) // a0 = from
        {
            const float heading = h.ctx->f[12], most = h.ctx->f[13];
            const uint32_t to = h.argument32(1);
            const float x = fsub(h.memf(to), h.flt32(0u)), z = fsub(h.memf(to + 8u), h.flt32(8u));
            float turn = 0.0f;
            if (!feq(x, 0.0f) || !feq(z, 0.0f))
            {
                float goal = flt(0.0f, x) ? kHalfPi : -kHalfPi;
                if (!feq(z, 0.0f))
                {
                    h.call(kAtan, 0x2DA0BCu, {}, {FPU_DIV_S(x, z)});
                    goal = h.f0();
                    if (flt(z, 0.0f))
                        goal = fsub(goal, kPi);
                }
                turn = turnBy(h.env, heading, wrapOnce(fsub(goal, heading)), most);
            }
            h.ctx->f[0] = turn;
        }

        // ---- Turn_dest_dir (002da1f8.c): the turn from one heading toward another, `most` at most ------------------------------------------------
        template <class Env>
        bool Turn_dest_dir(Env &env, R5900Context *ctx)
        {
            const float heading = ctx->f[12], goal = ctx->f[13], most = ctx->f[14];
            ctx->f[0] = turnBy(env, heading, wrapOnce(fsub(goal, heading)), most);
            return returnToCaller(ctx);
        }

        // ---- cGameObj_SetTgtTurn (001351d8.c): turns toward a point, `rate` a frame at most ---------------------------------------------------
        // [fr] km_fps60_tgt_turn_rate: D_007479FC already makes the step an update's (0.5 at 60). Callers whose own rate is per update too get
        // it back x k; a step that is a whole snap a 30 FPS frame stays one.
        template <class Env>
        void cGameObj_SetTgtTurn(Object<Env> &h)
        {
            const Arg target = h.argument(1);
            float step = fmul(h.ctx->f[12], h.memf(0x7479FCu));
            if (rate::k() > 1u)
            {
                const uint32_t site = guest::siteOf(h.frame.entryRa) - 8u;
                const auto among = [site](const auto &sites) { return std::binary_search(std::begin(sites), std::end(sites), site); };
                const auto read = [&](uint32_t address) { return static_cast<uint32_t>(h.m32(address)); };
                if (among(kTgtTurnObjectSites) || (among(kTgtTurnRateSites) && rate::halved::listedBy(read, h.self)))
                    step *= rate::updates();
                if (step * rate::updates() > 3.1415f)
                    step = kPi;
            }
            const uint32_t pos = h.obj().pos();
            const auto heading = h.flt32(kRotation + 4u);
            h.call(kTurnDest, 0x2A74C0u, {word(pos), target}, {static_cast<float>(heading), step});
            const float turned = fadd(heading, h.f0());
            h.call(kAdjustTheta, 0x2A74CCu, {}, {turned});
            heading = h.f0();
        }

        // ---- func_002A8578 (00134880.c): a new motion, at the object's speed rate ---------------------------------------------------------------
        // (object, motion, motion 2, blend, start, part set, keep the one before)
        template <class Env>
        void func_002A8578(Object<Env> &h)
        {
            const Arg motion = h.argument(1), second = h.argument(2), blend = h.argument(3);
            const uint32_t parts = h.argument32(4) & 0xFFFFu;
            const bool keep = (h.argument32(5) & 0xFFFFu) != 0u;
            const float start = h.ctx->f[12];
            if (!keep)
                h.call(0x2A84A8u, 0x2A85C0u, {h.s(), motion, second, blend}, {start}); // func_002A84A8
            float rate = h.flt32(kSpeedRate);
            if (rate::k() > 1u) // [fr] km_fps60_motion_first_rate: a per-update rate back to the frame's; late in the frame, the share it missed
            {
                const auto read = [&](uint32_t address) { return static_cast<uint32_t>(h.m32(address)); };
                if (rate::halved::listedBy(read, h.self) || rate::halved::recorded(h.self, h.u32(0x214u), h.u32(kSpeedRate)))
                {
                    const uint32_t late = subStep(h.env);
                    rate *= rate::updates() * static_cast<float>(late + 1u);
                    if constexpr (Object<Env>::kReal)
                        if (late != 0u)
                            rate::halved::motionShared(h.self, frameCounter(h.env));
                }
            }
            h.call(0x157568u, 0x2A85E0u, {h.s(), motion, second, blend, word(parts)}, {rate, start}); // setMotionInfo
        }

        // ---- cGameObj (002a7338.c): the class's constructor --------------------------------------------------------------------------------------
        template <class Env>
        void cGameObj(Object<Env> &h)
        {
            h.call(0x14E990u, 0x2A734Cu, {h.s()}); // cObjBase(self)
            h.u32(0x214u) = 0x44AE28u;             // the class's methods
            h.u32(0x4ACu) = 0x44ADF0u;             // ... and name
            for (const uint32_t vec : {0x520u, 0x550u, 0x580u, 0x590u}) // stored, vel, unk580, unk590
                for (uint32_t i = 0; i < 4u; ++i)
                    h.flt32(vec + 4u * i) = i == 3u ? 1.0f : 0.0f;
            rateStored(h.env, h.self, 1.0f, false); // [fr] km_fps60_halved_store
            h.flt32(kSpeedRate) = 1.0f;
            h.u32(0x4D0u) = 0xFFFFu;
            h.u8(0x531u) = uint8_t{0xFF};
            for (const uint32_t o : {0x510u, 0x538u, 0x53Cu, 0x540u, 0x544u, 0x5A0u}) // unk510, name, modelHandle, scrFlags
                h.u32(o) = 0u;
            h.returns(h.self);
        }

        // ---- cGameObj_Initialize (001e66c0.c): an object's start values ------------------------------------------------------------------------------------
        template <class Env>
        void cGameObj_Initialize(Object<Env> &h)
        {
            for (const uint32_t o : {0x520u, 0x524u, 0x528u, 0x54Cu, 0x5A0u}) // stored, hitFlash, scrFlags
                h.u32(o) = 0u;
            h.u16(0x548u) = uint16_t{0}; // hpMax, hp
            h.u16(0x54Au) = uint16_t{0};
            h.u16(0x570u) = uint16_t{0xFFFF};
            h.u32(0x574u) = 2u;
            h.flt32(0x3A8u) = 1.0f;
            rateStored(h.env, h.self, 1.0f, false); // [fr] km_fps60_halved_store
            h.flt32(kSpeedRate) = 1.0f;
            h.u32(0x254u) = h.u32(0x254u) | 0x8000000u;
            h.returns(1u);
        }

        // ---- cCollisionSolidManage_SetActive (001351d8.c): an object's body on or off --------------------------------------------------------------
        template <class Env>
        void cCollisionSolidManage_SetActive(Object<Env> &h)
        {
            h.noteRequest(0x1351D8u); // [fr] km_fps60_hold_body_switch
            const Arg owner = h.argument(1), active = h.argument(2);
            if (h.call(0x1346C8u, 0x1351ECu, {h.s(), owner}) != 0u) // func_001346C8: its unit
                h.call(0x134608u, 0x1351FCu, {Arg{ee::u64(h.ctx, ee::v0)}, active}); // cCollisionSolidManageUnit_setActive
        }

        // ---- the hit volumes' windows: cDamageUnit_SetDamageCollFlashActiveById (001fd6b8.c), ..FlashActive (00151630.c) ------------------------
        // (unit, [id,] on, frames): the unit's volumes are live for that many frames. [fr] km_fps60_flash_frames_*: as many updates as the
        // 30 FPS window's frames span.
        uint16_t windowUpdates(uint32_t argument)
        {
            const int32_t n = static_cast<int16_t>(argument);
            return static_cast<uint16_t>(rate::k() > 1u && n > 0 ? std::min<int32_t>(rate::frames(n), 0x7FFF) : n);
        }
        template <class Env>
        void setWindow(Object<Env> &h, uint32_t node, bool on, uint16_t updates)
        {
            const uint32_t volume = h.m32(node + 0x28u), flags = h.m32(volume);
            h.m32(volume) = on ? flags | 2u : flags & ~2u;
            h.m16(node + 0x30u) = updates;
        }
        template <class Env>
        void setFlashActiveById(Object<Env> &h)
        {
            const uint32_t id = h.argument32(1);
            const bool on = h.argument32(2) == 1u;
            const uint16_t updates = windowUpdates(h.argument32(3));
            for (uint32_t node = h.u32(0x3Cu); node != 0u;)
            {
                if (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(static_cast<uint16_t>(h.m16(node + 0x2Cu))))) == id)
                    return setWindow(h, node, on, updates);
                node = h.m32(node + 0x24u);
                if (node != 0u)
                    backEdge(h.env);
            }
        }
        template <class Env>
        void setFlashActive(Object<Env> &h)
        {
            const bool on = h.argument32(1) == 1u;
            const uint16_t updates = windowUpdates(h.argument32(2));
            for (uint32_t node = h.u32(0x3Cu); node != 0u;)
            {
                setWindow(h, node, on, updates);
                node = h.m32(node + 0x24u);
                if (node != 0u)
                    backEdge(h.env);
            }
        }

        // ---- FlashDriver_resetFlash (00140c88.c): a hit taker's record cleared; its owner's guard after a hit (+0x54C) runs down -------------------
        template <class Env>
        void FlashDriver_resetFlash(Object<Env> &h)
        {
            h.u32(0x60u) = h.u32(0x60u) & ~0x3BFu;
            h.u32(0x34u) = 0u;
            h.u32(0x40u) = 0xFFFFFFFFu;
            h.u16(0x44u) = uint16_t{0};
            for (const uint32_t o : {0x10u, 0x14u, 0x18u})
                h.u32(o) = 0u;
            const uint32_t owner = h.u32(0x30u);
            if (static_cast<int32_t>(static_cast<uint32_t>(h.m32(0x747A78u))) < 0 || owner == 0u) // GameWork.flags5D8
                return;
            const auto guard = h.memf(owner + kHitFlash);
            if (feq(guard, 0.0f))
                return;
            float rate = h.memf(owner + kSpeedRate);
            if (rate::k() > 1u) // [fr] km_fps60_flash_guard_rate: Gene's rate and a plain 1.0 are the 30 FPS frame's
                if (rate == 1.0f || owner == h.m32(GameWork::address(GameWork::kPlayerObj)))
                    rate *= rate::perUpdate();
            guard = fsub(guard, fmul(rate, h.memf(0x747A14u)));
            if (flt(guard, 0.0f))
                guard = 0.0f;
        }

        // ---- cObjSimple_Update (001f8488.c): its texture's scroll, the parts, then what swings on it -----------------------------------------------
        template <class Env>
        void cObjSimple_Update(Object<Env> &h)
        {
            constexpr uint32_t kActive = 4u;
            constexpr uint32_t kOnParent = 0x4E0u, kShadow = 0x4DCu, kPendulum = 0x1390u, kPendulumId = 0x1394u, kBust = 0x2FA0u, kRing = 0x2FF0u, kOneBody = 0x4D8u;
            if (h.obj().mode() == kActive)
                h.callEntry(h.u32(0x214u) + 0x58u, 0x2B6970u); // its class's method 11
            h.call(0x14E4D0u, 0x2B6980u, {h.s()}, {rate::perUpdate()}); // cModel_ScrollTexture: 1.0 a frame [fr] km_fps60_model_scroll
            if (h.u8(kOnParent) != 0u)
                h.call(0x2B6FE8u, 0x2B6994u, {h.s()}); // cObjSimple_FollowParent
            h.call(0x149EB8u, 0x2B699Cu, {h.s()});     // cModel_calcParts
            if (h.u32(kShadow) != 0u)
                h.call(0x14EFA8u, 0x2B69B0u, {h.s()}); // cObjBase_KageDraw
            if (h.u8(kPendulum) != 0u)
            {
                const uint32_t id = h.u32(kPendulumId);
                h.call(0x2DF860u, 0x2B69CCu, {word(id), h.s(), word(h.self + 0x13A0u), word(h.self + 0x2F20u)}); // EmClothMove
            }
            if (h.u8(kBust) != 0u)
                h.call(0x2B6A40u, 0x2B69E0u, {h.s()}); // cObjSimple_MoveBust
            if (h.u8(kRing) != 0u)
                h.call(0x2B79E0u, 0x2B69F4u, {h.s()}); // cObjSimple_MoveRing
            if (h.u8(kOneBody) != 0u)
                h.call(0x2B6DA0u, 0x2B6A08u, {h.s()}); // cObjSimple_UpdateHandMesh
            const uint32_t pos = h.obj().pos();
            for (uint32_t i = 0; i < 12u; i += 4u)
                h.u32(0x490u + i) = static_cast<uint32_t>(h.m32(pos + i));
        }

        struct Function
        {
            const char *name;
            uint32_t address, size, frame, object; // frame: its stack frame; object: the bytes of a0's record it uses
            uint32_t returns = 0u;
        };
        template <class Env, const Function &F, void (*Body)(Object<Env> &)>
        bool onObject(Env &env, R5900Context *ctx)
        {
            Object<Env> h(env, ctx, F.frame);
            if (!h.enter(F.object, F.frame))
                return false;
            Body(h);
            return h.leave();
        }

        constexpr bool kChecked = true;
        template <const Function &F, void (*Real)(Object<RealEnv> &), void (*Shadow)(Object<ShadowEnv> &)>
        void add()
        {
            auto fn = handlerNative(F.name, F.address, F.size, "object_base", kChecked, &guest::onFiber<&onObject<RealEnv, F, Real>>, &onObject<ShadowEnv, F, Shadow>);
            fn.returns = F.returns;
            kamite::native::registerFunction(fn);
        }

        constexpr Function kAddSpeed{"cObjBase_addNullSpeed", 0x14F928u, 0xC8u, 0x30u, 0x340u},
            kAddRotation{"cObjBase_addNullSpeed_Rotation", 0x14F9F0u, 0x70u, 0x10u, 0x370u},
            kMoveByYaw{"cObjBase_MoveByNullSpeed", 0x14FA60u, 0xE8u, 0x40u, 0x340u},
            kTurn{"Turn_dest", 0x2DA038u, 0x1C0u, 0x30u, 0xCu, NativeFunction::kReturnsF0},
            kTurnTo{"cGameObj_SetTgtTurn", 0x2A7498u, 0x48u, 0x20u, 0x110u}, kNewMotion{"func_002A8578", 0x2A8578u, 0x90u, 0x70u, 0x5ACu},
            kConstruct{"cGameObj", 0x2A7338u, 0x90u, 0x20u, 0x5ACu, NativeFunction::kReturnsV0},
            kStartValues{"cGameObj_Initialize", 0x2A73F0u, 0x58u, 0u, 0x5ACu, NativeFunction::kReturnsV0},
            kBody{"cCollisionSolidManage_SetActive", 0x1351D8u, 0x38u, 0x20u, 0x4u},
            kWindowById{"cDamageUnit_SetDamageCollFlashActiveById", 0x1FD6B8u, 0x60u, 0u, 0x40u},
            kWindow{"cDamageUnit_SetDamageCollFlashActive", 0x1FD718u, 0x58u, 0u, 0x40u},
            kResetFlash{"FlashDriver_resetFlash", 0x1FD448u, 0xE0u, 0u, 0x64u}, kSimple{"cObjSimple_Update", 0x2B6930u, 0x110u, 0x20u, 0x2FF1u};
    }

    // Family "object_base" (KAMITE_NATIVE_OFF=object_base: the recompiled functions with their hooks).
    // Checked by the fuzzer at both rates (tools/native/fuzz/object_base.txt).
    void registerObjectBaseNatives()
    {
        add<kAddSpeed, &cObjBase_addNullSpeed<RealEnv>, &cObjBase_addNullSpeed<ShadowEnv>>();
        add<kAddRotation, &cObjBase_addNullSpeed_Rotation<RealEnv>, &cObjBase_addNullSpeed_Rotation<ShadowEnv>>();
        add<kMoveByYaw, &cObjBase_MoveByNullSpeed<RealEnv>, &cObjBase_MoveByNullSpeed<ShadowEnv>>();
        add<kTurn, &Turn_dest<RealEnv>, &Turn_dest<ShadowEnv>>();
        add<kTurnTo, &cGameObj_SetTgtTurn<RealEnv>, &cGameObj_SetTgtTurn<ShadowEnv>>();
        add<kNewMotion, &func_002A8578<RealEnv>, &func_002A8578<ShadowEnv>>();
        add<kConstruct, &cGameObj<RealEnv>, &cGameObj<ShadowEnv>>();
        add<kStartValues, &cGameObj_Initialize<RealEnv>, &cGameObj_Initialize<ShadowEnv>>();
        add<kBody, &cCollisionSolidManage_SetActive<RealEnv>, &cCollisionSolidManage_SetActive<ShadowEnv>>();
        add<kWindowById, &setFlashActiveById<RealEnv>, &setFlashActiveById<ShadowEnv>>();
        add<kWindow, &setFlashActive<RealEnv>, &setFlashActive<ShadowEnv>>();
        add<kResetFlash, &FlashDriver_resetFlash<RealEnv>, &FlashDriver_resetFlash<ShadowEnv>>();
        add<kSimple, &cObjSimple_Update<RealEnv>, &cObjSimple_Update<ShadowEnv>>();

        NativeFunction turnDir{"Turn_dest_dir", 0x2DA1F8u, "object_base", kChecked, &Turn_dest_dir<RealEnv>, &Turn_dest_dir<ShadowEnv>, nullptr};
        turnDir.flags = NativeFunction::kRenderPath;
        turnDir.returns = NativeFunction::kReturnsF0;
        turnDir.size = 0xD8u;
        kamite::native::registerFunction(turnDir);
    }
}
