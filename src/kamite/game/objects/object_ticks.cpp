// The map objects' updates, native (Native 60 FPS, family "object_ticks"), from the decomp's C (src/cod/00150608.c, 001771e0.c,
// 00173cb0.c, 0013ed28.c, 001adc38.c ...; tools/native/sources.csv has each). A prop's, weapon's or door's class has one update
// function (its vtable's slot 10), called on every update while the object lives, and nearly all are the same few lines:
//
//     if (the object doesn't run) return;                     func_001B76B0, "active" below
//     its mode's handler, from the class's table of modes     Prop::runMode (prop.h), with the step hold [fr]
//     the shared work after it                                func_002A87E8 (kPostA), func_001B76D8 (kPostB)
//
// kTicks lists those, one class a row; kDebrisTicks the ones whose flying pieces move after the handler; the rest, each with a
// few lines of its own, follow as structs. The rate rules [fr] are the step hold at the handler's call (F1), the pieces' arc
// (F2) and the halved-rate record of a +0x5A8 store (halved_rate.h); at 30 FPS they do nothing.

#include "kamite/game/objects/prop.h"

#include <iterator>
#include <utility>

namespace kamite::game::objects
{
    namespace
    {
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        // The callees (the decomp's names).
        constexpr uint32_t kPostA = 0x2A87E8u;             // func_002A87E8(self, 0)
        constexpr uint32_t kPostB = 0x1B76D8u;             // func_001B76D8(self)
        constexpr uint32_t kHitRecordTick = 0x1C7E30u;     // cOmBase_updateWithHitRecord(self): cOmThrow's update (below)
        constexpr uint32_t kChkHit = 0x1348E8u;            // cCollisionSolidManage_ChkHit(&D_00462FC0, self)
        constexpr uint32_t kCalcParts = 0x149EB8u;         // cModel_calcParts(self)
        constexpr uint32_t kCalcWorldParts = 0x14A038u;    // cModel_calcWorldParts(self)
        constexpr uint32_t kShakeHeight = 0x1810A0u;       // cOmBase_shakeHeight(self)
        constexpr uint32_t kShakeUpdateHeight = 0x1AC908u; // cOmShake_updateHeight(self)
        constexpr uint32_t k1A6558 = 0x1A6558u;            // func_001A6558(self)
        constexpr uint32_t k1C0450 = 0x1C0450u;            // func_001C0450(self)
        constexpr uint32_t kGetSpeedRate = 0x292F50u;      // cEmManage_GetSpeedRate(&D_005864F0)
        constexpr uint32_t kScrollTexture = 0x14E4D0u;     // cModel_ScrollTexture(self, rate)
        constexpr uint32_t kCollActive = 0x1FD668u;        // cDamageUnit_SetDamageCollActive(unit, on)
        constexpr uint32_t kSetSeqEffect = 0x14FB48u;      // cObjBase_SetSeqEffect(self)
        constexpr uint32_t kFloorUnder = 0x1329C0u;        // func_001329C0(self, hit, 0, 0, range): the floor under the object
        constexpr uint32_t kSeCall = 0x2CBA48u;            // cSnd_SeCall_2CBA48(&D_005FEE00, bank, se, object, 0, 0, 0, 0)

        constexpr uint32_t kEmManage = 0x5864F0u, kSolids = 0x462FC0u, kSoundManager = 0x5FEE00u;
        constexpr uint32_t kGlobalRate = 0x747A14u; // D_00747A14: the global speed rate

        constexpr uint32_t kFlags0 = 0x5B0u;      // cOmBase.flags0
        constexpr uint32_t kObjectSize = 0x5B4u;  // what every tick reads of the object itself

        // When a call after the handler is made.
        enum class When : uint8_t
        {
            Always,
            NotFlag1, // flags0 bit 1 is down
            No675,    // cOmItem: its byte +0x675 is 0
        };
        struct After
        {
            uint32_t target = 0u, ra = 0u; // (self), and what Tick::after adds
            When when = When::Always;
        };

        struct TickRow
        {
            const char *name;
            uint32_t address, size, frame;
            uint32_t modes;       // the class's table (Prop::runMode)
            uint32_t raHandler;
            uint32_t raHitRecord; // not 0: with flags0 bit 2 up the object runs cOmThrow's update (cOmBase_updateWithHitRecord) instead
            After after[4];
        };
        constexpr TickRow kTicks[] = {
            {"func_00171200", 0x171200u, 0xC8u, 0x30u, 0x3BD9F0u, 0x1712A0u, 0u, {{kPostA, 0x1712ACu}, {kPostB, 0x1712B4u}}}, // cOl0c
            {"func_00173CB0", 0x173CB0u, 0x138u, 0x50u, 0x420FC0u, 0x173DB0u, 0x173DD4u, {{kPostA, 0x173DBCu}, {kPostB, 0x173DC4u}}}, // cOl10
            {"func_00174A78", 0x174A78u, 0x138u, 0x50u, 0x4210B0u, 0x174B78u, 0x174B9Cu, {{kPostA, 0x174B84u}, {kPostB, 0x174B8Cu}}}, // cOl11
            {"UpdatePhaseThenCalcPartsB", 0x1788A0u, 0xD8u, 0x30u, 0x3BDA08u, 0x178940u, 0u, {{kPostA, 0x17894Cu}, {kPostB, 0x178954u}, {kCalcParts, 0x17895Cu}, {kCalcWorldParts, 0x178964u}}}, // cOl16
            {"func_00179220", 0x179220u, 0x138u, 0x50u, 0x421828u, 0x179320u, 0x179344u, {{kPostA, 0x17932Cu}, {kPostB, 0x179334u}}}, // cOl19
            {"func_00179FD0", 0x179FD0u, 0x138u, 0x50u, 0x421918u, 0x17A0D0u, 0x17A0F4u, {{kPostA, 0x17A0DCu}, {kPostB, 0x17A0E4u}}}, // cOl1a
            {"func_0017ADE0", 0x17ADE0u, 0xC0u, 0x30u, 0x3BDA20u, 0x17AE80u, 0u, {{kPostB, 0x17AE88u}}}, // cOl1b
            {"func_0017BA28", 0x17BA28u, 0xC8u, 0x30u, 0x3BDA40u, 0x17BAC8u, 0u, {{kPostA, 0x17BAD4u}, {kPostB, 0x17BADCu}}}, // cOl1c
            {"func_0017C8E0", 0x17C8E0u, 0x138u, 0x50u, 0x421D48u, 0x17C9E0u, 0x17CA04u, {{kPostA, 0x17C9ECu}, {kPostB, 0x17C9F4u}}}, // cOl1f
            {"func_0017E230", 0x17E230u, 0xC0u, 0x30u, 0x3BDA68u, 0x17E2D0u, 0u, {{kPostB, 0x17E2D8u}}}, // cOl22
            {"func_0017ED00", 0x17ED00u, 0xC8u, 0x30u, 0x3BDA88u, 0x17EDA0u, 0u, {{kPostA, 0x17EDACu}, {kPostB, 0x17EDB4u}}}, // cOl25
            {"func_0017EED8", 0x17EED8u, 0xC0u, 0x30u, 0x3BDA98u, 0x17EF78u, 0u, {{kPostB, 0x17EF80u}}}, // cOl26
            {"func_0017F5F0", 0x17F5F0u, 0xC0u, 0x30u, 0x3BDAB0u, 0x17F690u, 0u, {{kPostB, 0x17F698u}}}, // cOl29
            {"func_0017FCB8", 0x17FCB8u, 0xC0u, 0x30u, 0x3BDAD0u, 0x17FD58u, 0u, {{kPostB, 0x17FD60u}}}, // cOl2b
            {"UpdatePhaseWithPostStepB", 0x180FD0u, 0xD0u, 0x30u, 0x3BDAF8u, 0x181070u, 0u, {{kShakeHeight, 0x181078u}, {kPostA, 0x181084u}, {kPostB, 0x18108Cu}}}, // cOl2c
            {"func_00181AE8", 0x181AE8u, 0x138u, 0x50u, 0x422838u, 0x181BE8u, 0x181C0Cu, {{kPostA, 0x181BF4u}, {kPostB, 0x181BFCu}}}, // cOl2e
            {"func_00182A18", 0x182A18u, 0xC8u, 0x30u, 0x3BDB20u, 0x182AB8u, 0u, {{kPostA, 0x182AC4u}, {kPostB, 0x182ACCu}}}, // cOl30
            {"func_001841E8", 0x1841E8u, 0xC8u, 0x30u, 0x3BDB38u, 0x184288u, 0u, {{kPostA, 0x184294u}, {kPostB, 0x18429Cu}}}, // cOl40
            {"func_00186C58", 0x186C58u, 0x138u, 0x50u, 0x423058u, 0x186D58u, 0x186D7Cu, {{kPostA, 0x186D64u}, {kPostB, 0x186D6Cu}}}, // cOm01
            {"StateObj_runHandlerB", 0x1895D8u, 0x108u, 0x50u, 0x4235D0u, 0x1896C4u, 0u, {{kPostB, 0x1896CCu}}}, // cOm07
            {"cOmBase_tickModeTableB", 0x18A870u, 0x118u, 0x50u, 0x4236E0u, 0x18A95Cu, 0u, {{kPostA, 0x18A968u}, {kPostB, 0x18A970u}}}, // cOm08
            {"func_0018B568", 0x18B568u, 0x138u, 0x50u, 0x4237C8u, 0x18B668u, 0x18B68Cu, {{kPostA, 0x18B674u}, {kPostB, 0x18B67Cu}}}, // cOm09
            {"func_0018C370", 0x18C370u, 0x138u, 0x50u, 0x4238B8u, 0x18C470u, 0x18C494u, {{kPostA, 0x18C47Cu}, {kPostB, 0x18C484u}}}, // cOm0a
            {"func_0018D160", 0x18D160u, 0x138u, 0x50u, 0x4239A8u, 0x18D260u, 0x18D284u, {{kPostA, 0x18D26Cu}, {kPostB, 0x18D274u}}}, // cOm0b
            {"func_0018DF18", 0x18DF18u, 0x138u, 0x50u, 0x423A98u, 0x18E018u, 0x18E03Cu, {{kPostA, 0x18E024u}, {kPostB, 0x18E02Cu}}}, // cOm0c
            {"UpdatePhaseWithFlagGate", 0x18F488u, 0x148u, 0x50u, 0x423E10u, 0x18F588u, 0x18F5BCu, {{kPostA, 0x18F5A4u, When::NotFlag1}, {kPostB, 0x18F5ACu}}}, // cOm10
            {"UpdatePhaseWithHitCheckB", 0x194480u, 0xD0u, 0x30u, 0x3BDB48u, 0x194520u, 0u, {{kChkHit, 0x194530u}, {kPostB, 0x194538u}}}, // cOm1f
            {"func_00195F18", 0x195F18u, 0xC8u, 0x30u, 0x3BDB68u, 0x195FB8u, 0u, {{kPostA, 0x195FC4u}, {kPostB, 0x195FCCu}}}, // cOm21
            {"func_00199290", 0x199290u, 0x138u, 0x50u, 0x4250D0u, 0x199390u, 0x1993B4u, {{kPostA, 0x19939Cu}, {kPostB, 0x1993A4u}}}, // cOm25
            {"func_0019C848", 0x19C848u, 0x138u, 0x50u, 0x425C58u, 0x19C948u, 0x19C96Cu, {{kPostA, 0x19C954u}, {kPostB, 0x19C95Cu}}}, // cOm32
            {"func_0019F378", 0x19F378u, 0x138u, 0x50u, 0x4267D8u, 0x19F478u, 0x19F49Cu, {{kPostA, 0x19F484u}, {kPostB, 0x19F48Cu}}}, // cOm3f
            {"UpdatePhaseWithHitCheckC", 0x1A5470u, 0xD0u, 0x30u, 0x3BDB98u, 0x1A5510u, 0u, {{kChkHit, 0x1A5520u}, {kPostB, 0x1A5528u}}}, // cOm50
            {"func_001A6188", 0x1A6188u, 0x130u, 0x50u, 0x4273C0u, 0x1A6274u, 0u, {{k1A6558, 0x1A627Cu}, {kPostA, 0x1A6298u, When::NotFlag1}, {kPostB, 0x1A62A0u}}}, // cOm51
            {"func_001A6E00", 0x1A6E00u, 0xC0u, 0x30u, 0x3BDBB0u, 0x1A6EA0u, 0u, {{kPostB, 0x1A6EA8u}}}, // cOm52
            {"func_001A7880", 0x1A7880u, 0xC0u, 0x30u, 0x3BDBC0u, 0x1A7920u, 0u, {{kPostB, 0x1A7928u}}}, // cOm53
            {"func_001A85B8", 0x1A85B8u, 0xC8u, 0x30u, 0x3BDBD0u, 0x1A8658u, 0u, {{kPostA, 0x1A8664u}, {kPostB, 0x1A866Cu}}}, // cOm55
            {"func_001A8778", 0x1A8778u, 0xC0u, 0x30u, 0x3BDBE0u, 0x1A8818u, 0u, {{kPostB, 0x1A8820u}}}, // cOm56
            {"func_001A8A70", 0x1A8A70u, 0xC8u, 0x30u, 0x3BDBF0u, 0x1A8B10u, 0u, {{kPostA, 0x1A8B1Cu}, {kPostB, 0x1A8B24u}}}, // cOm57
            {"func_001A9720", 0x1A9720u, 0xC0u, 0x30u, 0x3BDC08u, 0x1A97C0u, 0u, {{kPostB, 0x1A97C8u}}}, // cOm58
            {"UpdatePhaseWithPostStepA", 0x1AC838u, 0xD0u, 0x30u, 0x3BDC18u, 0x1AC8D8u, 0u, {{kShakeUpdateHeight, 0x1AC8E0u}, {kPostA, 0x1AC8ECu}, {kPostB, 0x1AC8F4u}}}, // cOm5a
            {"UpdatePhaseWithHitCheck", 0x1B0468u, 0xD8u, 0x30u, 0x3BDC98u, 0x1B0508u, 0u, {{kChkHit, 0x1B0518u}, {kPostA, 0x1B0524u}, {kPostB, 0x1B052Cu}}}, // cOm5e
            {"func_001B2648", 0x1B2648u, 0xC0u, 0x30u, 0x3BDCF8u, 0x1B26E8u, 0u, {{kPostB, 0x1B26F0u}}}, // cOmb0
            {"func_001B3800", 0x1B3800u, 0xC8u, 0x30u, 0x3BDD20u, 0x1B38A0u, 0u, {{kPostA, 0x1B38ACu}, {kPostB, 0x1B38B4u}}}, // cOmb2
            {"UpdatePhaseThenCalcParts", 0x1B5A58u, 0xD8u, 0x30u, 0x3BDD60u, 0x1B5AF8u, 0u, {{kPostA, 0x1B5B04u}, {kCalcParts, 0x1B5B0Cu}, {kCalcWorldParts, 0x1B5B14u}, {kPostB, 0x1B5B1Cu}}}, // cOmb5
            {"func_001B6968", 0x1B6968u, 0xC8u, 0x30u, 0x3BDD78u, 0x1B6A08u, 0u, {{kPostA, 0x1B6A14u}, {kPostB, 0x1B6A1Cu}}}, // cOmb6
            {"func_001B8990", 0x1B8990u, 0xC0u, 0x30u, 0x3BDD98u, 0x1B8A30u, 0u, {{kPostB, 0x1B8A38u}}}, // cOmbd
            {"func_001BBB48", 0x1BBB48u, 0xC0u, 0x30u, 0x3BDDB8u, 0x1BBBE8u, 0u, {{kPostB, 0x1BBBF0u}}}, // cOmbf
            {"func_001BD6B0", 0x1BD6B0u, 0xC8u, 0x30u, 0x3BDDC8u, 0x1BD750u, 0u, {{kPostA, 0x1BD75Cu}, {kPostB, 0x1BD764u}}}, // cOmDoor2
            {"func_001BDFA0", 0x1BDFA0u, 0xC0u, 0x30u, 0x3BDDE8u, 0x1BE040u, 0u, {{kPostB, 0x1BE048u}}}, // cOme9
            {"func_001BE950", 0x1BE950u, 0xC8u, 0x30u, 0x3BDE08u, 0x1BE9F0u, 0u, {{kPostA, 0x1BE9FCu}, {kPostB, 0x1BEA04u}}}, // cOmea
            {"func_001BF518", 0x1BF518u, 0xC8u, 0x30u, 0x3BDE30u, 0x1BF5B8u, 0u, {{kPostA, 0x1BF5C4u}, {kPostB, 0x1BF5CCu}}}, // cOmeb
            {"StateObj_runHandler", 0x1BFB80u, 0x108u, 0x50u, 0x4297B8u, 0x1BFC6Cu, 0u, {{kPostB, 0x1BFC74u}}}, // cOmGlass
            {"UpdatePhaseConditionalSync", 0x1C0378u, 0xD8u, 0x30u, 0x3BDE40u, 0x1C0418u, 0u, {{kPostA, 0x1C042Cu, When::No675}, {k1C0450, 0x1C0434u}, {kPostB, 0x1C043Cu}}}, // cOmItem
        };

        // The ones with flying pieces: 0x60 bytes a piece from part `first` on, at + `pieces`.
        struct DebrisRow
        {
            const char *name;
            uint32_t address, size;
            uint32_t modes, raHandler;
            uint32_t pieces, bound; // the loop stops at part `bound` or at the last part
            uint32_t raPiece;       // GetField_54's in the loop; the others follow it
            uint32_t raBefore, raAfter; // func_002A87E8 before the pieces (cOl0e: while +0xD9B is 0) / after them
            uint32_t raPostB;
        };
        constexpr DebrisRow kDebrisTicks[] = {
            {"func_001721D0", 0x1721D0u, 0x2C0u, 0x420E90u, 0x1722E0u, 0x610u, 0x14u, 0x172330u, 0x1722F8u, 0u, 0x172454u},                // cOl0e
            {"func_00175B58", 0x175B58u, 0x2A8u, 0x4211A0u, 0x175C6Cu, 0x610u, 0x13u, 0x175CA0u, 0u, 0u, 0x175DC4u},                      // cOl12
            {"func_001771E0", 0x1771E0u, 0x2A8u, 0x4212B0u, 0x1772F4u, 0x610u, 0x13u, 0x177328u, 0u, 0u, 0x17744Cu},                      // cOl13
            {"func_00190948", 0x190948u, 0x2A8u, 0x423F20u, 0x190A5Cu, 0x620u, 0x19u, 0x190A90u, 0u, 0u, 0x190BB4u},                      // cOm11
            {"func_001965F8", 0x1965F8u, 0x2A8u, 0x424DE0u, 0x19670Cu, 0x610u, 0x0Au, 0x196740u, 0u, 0u, 0x196864u},                      // cOm22
            {"func_00197C20", 0x197C20u, 0x2A8u, 0x424EF0u, 0x197D34u, 0x610u, 0x0Au, 0x197D68u, 0u, 0u, 0x197E8Cu},                      // cOm23
            {"UpdatePartsScrollAndRetire", 0x19B1A8u, 0x2B0u, 0x425800u, 0x19B2BCu, 0x610u, 0x0Cu, 0x19B2F0u, 0u, 0x19B418u, 0x19B420u}, // cOm2d
            {"func_001A13E8", 0x1A13E8u, 0x2A8u, 0x426E40u, 0x1A14FCu, 0x610u, 0x14u, 0x1A1530u, 0u, 0u, 0x1A1654u},                      // cOm46
            {"func_001A2AA8", 0x1A2AA8u, 0x2A8u, 0x426F50u, 0x1A2BBCu, 0x610u, 0x14u, 0x1A2BF0u, 0u, 0u, 0x1A2D14u},                      // cOm47
        };
        constexpr uint32_t kDebrisFrame = 0x130u, kDebrisObjectSize = 0x1000u;

        template <class Env> // PLANTS FROM HERE
        struct Tick : Prop<Env>
        {
            using P = Prop<Env>;
            using P::P;
            using P::obj, P::self, P::env;

            bool active(uint32_t ra) { return this->call(kIsActive, ra, {this->s()}) != 0u; }
            void postA(uint32_t ra) { this->call(kPostA, ra, {this->s(), word(0u)}); }
            void postB(uint32_t ra) { this->call(kPostB, ra, {this->s()}); }
            void chkHit(uint32_t ra) { this->call(kChkHit, ra, {word(kSolids), this->s()}); }
            float speedRate(uint32_t ra)
            {
                this->call(kGetSpeedRate, ra, {word(kEmManage)});
                return this->f0();
            }
            // speedRate (+0x5A8) = rate, a per-update one
            void storeRate(float rate)
            {
                rateStored(env, self, rate, true); // [fr] km_fps60_halved_store
                obj().speedRate() = rate;
            }
            uint32_t flags0() const { return this->template field<uint32_t>(kFlags0); }

            void after(const After &c)
            {
                if (c.when == When::NotFlag1 && (flags0() & 2u) != 0u)
                    return;
                if (c.when == When::No675 && this->template field<uint8_t>(0x675u) != 0u)
                    return;
                if (c.target == kPostA)
                    postA(c.ra);
                else if (c.target == kChkHit)
                    chkHit(c.ra);
                else
                    this->call(c.target, c.ra, {this->s()});
            }

            // cVec_copy3: xyz, as words
            void copy3(uint32_t to, uint32_t from)
            {
                if (to == from)
                    return;
                for (uint32_t i = 0; i < 12u; i += 4u)
                    this->template mem<uint32_t>(to + i) = static_cast<uint32_t>(this->template mem<uint32_t>(from + i));
            }
            // posA (+0x490) = *pos, posB (+0x5D0) = rot
            void keepPose()
            {
                copy3(self + 0x490u, obj().pos());
                copy3(self + 0x5D0u, self + 0x100u);
            }
            // A damage volume off: its kind (+0x46) and power (+0x4C) cleared
            void clearGive(uint32_t offset, uint32_t ra)
            {
                const uint32_t give = this->template field<uint32_t>(offset);
                if (give == 0u)
                    return;
                this->template mem<uint16_t>(give + 0x46u) = uint16_t{0};
                this->template mem<uint32_t>(static_cast<uint32_t>(this->template field<uint32_t>(offset)) + 0x4Cu) = 0u;
                collOff(offset, ra);
            }
            void collOff(uint32_t offset, uint32_t ra) { this->call(kCollActive, ra, {word(this->template field<uint32_t>(offset)), word(0u)}); }

            // The flying pieces: each active one (+0x54) moves by its velocity (+0x20) and spin (+0x30) x the speed rate, its matrix
            // is made again, gravity (+0x58) pulls the velocity; one falling faster than 1000 goes off. `ra`: GetField_54's.
            void movePieces(uint32_t first, uint32_t bound, uint32_t pieces, uint32_t ra)
            {
                constexpr uint32_t kIsOn = 0x173900u, kSetOn = 0x16F640u; // GetField_54_173900(piece), Obj0000_Set_Byte_54(piece, on)
                constexpr uint32_t kAdjustThetaVec = 0x1F7DA0u, kMtxInitRotVec = 0x147728u, kMtxSetPos = 0x147C40u, kMtxMulScaleVec = 0x147BF8u, kMtxCopy = 0x147528u;
                if (obj().partNum() == first)
                    return;
                const uint32_t matrix = this->localAddress(0x40u);
                for (uint32_t i = first, piece = self + pieces;; piece += 0x60u)
                {
                    if (this->call(kIsOn, ra, {word(piece)}) == 1u)
                    {
                        const float rate = speedRate(ra + 0x18u);
                        const uint32_t rot = piece + 0x10u, velY = piece + 0x24u, gravity = piece + 0x58u;
                        const __m128 xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
                        const auto moved = [&](uint32_t at, uint32_t by) { // *at + *by x rate, w kept
                            const __m128 v = this->loadVec(at);
                            return PS2_VBLEND(v, PS2_VADD(v, PS2_VMUL(this->loadVec(by), _mm_set1_ps(rate))), xyz);
                        };
                        // [fr] F2: the y on the 30 FPS frame's arc (frame_patches.cpp debrisArc)
                        this->storeVec(piece, debrisArc(moved(piece, piece + 0x20u), this->template mem<float>(gravity), rate));
                        this->storeVec(rot, moved(rot, piece + 0x30u));
                        this->call(kAdjustThetaVec, ra + 0x8Cu, {word(rot)});
                        this->call(kMtxInitRotVec, ra + 0x9Cu, {word(matrix), word(rot), word(0u)});
                        this->call(kMtxSetPos, ra + 0xA8u, {word(matrix), word(piece)});
                        this->call(kMtxMulScaleVec, ra + 0xB8u, {word(matrix), word(matrix), word(piece + 0x40u)});
                        this->call(kMtxCopy, ra + 0xC4u, {word(this->template mem<uint32_t>(piece + 0x50u)), word(matrix)});
                        const float fall = fadd(this->template mem<float>(velY), fmul(this->template mem<float>(gravity), rate));
                        this->template mem<float>(velY) = fall;
                        if (flt(fall, -1000.0f))
                            this->call(kSetOn, ra + 0xF0u, {word(piece), word(0u)});
                    }
                    ++i;
                    if (i >= bound || obj().partNum() == i)
                        return;
                    backEdge(env);
                }
            }
        };

        template <class Env, int I>
        bool tableTick(Env &env, R5900Context *ctx)
        {
            constexpr const TickRow &c = kTicks[I];
            Tick<Env> h(env, ctx, c.frame);
            if (!h.enter(kObjectSize, c.frame))
                return false;
            if (!h.active(c.address + 0x18u))
                return h.leave();
            if (c.raHitRecord != 0u && (h.flags0() & 4u) != 0u)
            {
                h.call(kHitRecordTick, c.raHitRecord, {h.s()});
                return h.leave();
            }
            h.runMode(c.modes, c.raHandler);
            for (const After &a : c.after)
                if (a.target != 0u)
                    h.after(a);
            return h.leave();
        }

        template <class Env, int I>
        bool debrisTick(Env &env, R5900Context *ctx)
        {
            constexpr const DebrisRow &c = kDebrisTicks[I];
            Tick<Env> h(env, ctx, kDebrisFrame);
            if (!h.enter(kDebrisObjectSize, kDebrisFrame))
                return false;
            if (!h.active(c.address + 0x3Cu))
                return h.leave();
            h.runMode(c.modes, c.raHandler);
            if (c.raBefore != 0u && h.template field<uint8_t>(0xD9Bu) == 0u)
                h.postA(c.raBefore);
            h.movePieces(0u, c.bound, c.pieces, c.raPiece);
            if (c.raAfter != 0u)
                h.postA(c.raAfter);
            h.postB(c.raPostB);
            return h.leave();
        }

        // ---- the ones with lines of their own: run() is what follows "the object runs" ----

        // cOmDoor: its damage check first, unless flags0 bit 1 is up
        template <class Env>
        struct DoorTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x50u, kSize = kObjectSize, kRaActive = 0x1BC0B8u;
            using Tick<Env>::Tick;
            void run()
            {
                if ((this->flags0() & 2u) == 0u)
                    this->call(0x1BD430u, 0x1BC0DCu, {this->s()}); // func_001BD430(self)
                this->runMode(0x429258u, 0x1BC1ACu);
                this->postB(0x1BC1B4u);
            }
        };

        // cOl21: a timer in frames (+0x608) runs down to 0 after the handler
        template <class Env>
        struct TimerTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u, kSize = 0x60Cu, kRaActive = 0x17D6C8u;
            using Tick<Env>::Tick;
            void run()
            {
                this->runMode(0x3BDA58u, 0x17D750u);
                const float rate = this->speedRate(0x17D75Cu);
                const auto timer = this->template field<float>(0x608u);
                timer = fsub(timer, rate);
                if (flt(timer, 0.0f))
                    timer = 0.0f;
                this->postB(0x17D784u);
            }
        };

        // cOm4f: an offset in its own space (+0x770) turned into the world's (+0x780), y 1 lower, after the handler
        template <class Env>
        struct OffsetTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x50u, kSize = 0x790u, kRaActive = 0x1A4540u;
            using Tick<Env>::Tick;
            void run()
            {
                constexpr uint32_t kApplyMatrix = 0x30A2B0u; // sceVu0ApplyMatrix(out, matrix, in)
                this->runMode(0x3BDB78u, 0x1A45C8u);
                const uint32_t v = this->localAddress(0x10u);
                this->storeVec(v, this->loadVec(this->self + 0x770u));
                this->call(kApplyMatrix, 0x1A45E8u, {word(v), word(this->self + 0x80u), word(v)});
                this->copy3(this->self + 0x780u, v);
                const auto y = this->template field<float>(0x784u);
                y = fsub(y, 1.0f);
                this->postA(0x1A4630u);
                this->postB(0x1A4638u);
            }
        };

        // cOm59: its hits, the rate and its motion's step before the handler; the pieces from part 6 on
        template <class Env>
        struct LoosePartsTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = kDebrisFrame, kSize = kDebrisObjectSize, kRaActive = 0x1AA1C4u;
            using Tick<Env>::Tick;
            void run()
            {
                this->chkHit(0x1AA1DCu);
                const float base = this->speedRate(0x1AA1E4u);
                const float rate = fmul(base, this->template mem<float>(kGlobalRate));
                this->storeRate(rate);
                this->call(0x158288u, 0x1AA200u, {this->s()}, {rate}); // SetMotionStep(self, rate)
                this->runMode(0x427C50u, 0x1AA2C4u);
                this->call(0x1AA478u, 0x1AA2CCu, {this->s()}); // cOmBase_blinkTick(self)
                this->call(0x1AADE0u, 0x1AA2D4u, {this->s()}); // func_001AADE0(self)
                this->movePieces(6u, 0xFu, 0x640u, 0x1AA308u);
                this->call(kSetSeqEffect, 0x1AA42Cu, {this->s()});
                this->call(kCalcParts, 0x1AA434u, {this->s()});
                this->call(kCalcWorldParts, 0x1AA43Cu, {this->s()});
            }
        };

        // cOm5c: the rate (x the global one) before the handler
        template <class Env>
        struct RateTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u, kSize = kObjectSize, kRaActive = 0x1ADC50u;
            using Tick<Env>::Tick;
            void run()
            {
                const float rate = this->speedRate(0x1ADC64u);
                this->storeRate(fmul(rate, this->template mem<float>(kGlobalRate)));
                this->runMode(0x3BDC50u, 0x1ADCF8u);
                this->postA(0x1ADD04u);
                this->postB(0x1ADD0Cu);
            }
        };

        // cOm5d: its texture scrolls by the rate, then the hits
        template <class Env>
        struct ScrollTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u, kSize = kObjectSize, kRaActive = 0x1AEDC8u;
            using Tick<Env>::Tick;
            void run()
            {
                this->runMode(0x3BDC68u, 0x1AEE50u);
                const float rate = this->speedRate(0x1AEE5Cu);
                this->storeRate(rate);
                this->call(kScrollTexture, 0x1AEE6Cu, {this->s()}, {rate});
                this->chkHit(0x1AEE7Cu);
                this->postA(0x1AEE88u);
                this->postB(0x1AEE90u);
            }
        };

        // cOm60: stands still during a hit stop; its hits are cleared first
        template <class Env>
        struct HitStopTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u, kSize = kObjectSize, kRaActive = 0x1B0F88u;
            using Tick<Env>::Tick;
            void run()
            {
                if (this->call(0x1FE358u, 0x1B0F9Cu, {word(0x574380u)}) != 0u) // cDamageManage_CkHitStop(&D_00574380)
                    return;
                this->call(0x1B1860u, 0x1B0FACu, {this->s()}); // DamagePairObj_clearHits(self)
                this->storeRate(this->speedRate(0x1B0FB8u));
                this->runMode(0x3BDCC0u, 0x1B1040u);
                this->call(0x1B1938u, 0x1B1048u, {this->s()}); // func_001B1938(self)
                this->call(0x1B1630u, 0x1B1050u, {this->s()}); // func_001B1630(self)
                this->postB(0x1B1058u);
            }
        };

        // cOm71: what it checks after the handler is in +0x600: bit 6 the solids, 5 the walls, 4 the floor
        template <class Env>
        struct ChecksTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x40u, kSize = 0x604u, kRaActive = 0x1B1C90u;
            using Tick<Env>::Tick;
            void run()
            {
                constexpr uint32_t kChkCollScrWall = 0x132DA0u; // ChkCollScrWall(self, hit, 0, 0, 0, 0, radius)
                const auto checks = this->template field<uint32_t>(0x600u);
                const auto hit = this->localAddress(0u);
                this->runMode(0x3BDCE0u, 0x1B1D18u);
                if ((checks & 0x40u) != 0u)
                    this->chkHit(0x1B1D38u);
                if ((checks & 0x20u) != 0u)
                {
                    this->setLocalVec(0u, 0.0f, 0.0f, 0.0f, 1.0f);
                    if (this->call(kChkCollScrWall, 0x1B1D78u, {this->s(), word(hit), word(0u), word(0u), word(0u), word(0u)}, {0.3f}) != 0u)
                    {
                        this->template mem<float>(this->obj().pos()) = static_cast<float>(this->template local<float>(0u));
                        this->template mem<float>(this->obj().pos() + 8u) = static_cast<float>(this->template local<float>(8u));
                    }
                }
                if ((checks & 0x10u) != 0u)
                {
                    this->setLocalVec(0u, 0.0f, 0.0f, 0.0f, 1.0f);
                    if (this->call(kFloorUnder, 0x1B1DC8u, {this->s(), word(hit), word(0u), word(0u)}, {20.0f}) != 0u)
                        this->template mem<float>(this->obj().pos() + 4u) = static_cast<float>(this->template local<float>(4u));
                }
                this->call(kSetSeqEffect, 0x1B1DE0u, {this->s()});
                this->postB(0x1B1DE8u);
            }
        };

        // cOmb3: takes damage and is stunned by it; two parts (9 and 10) spread by +0x964, which closes in mode 1 (0.05 an update, no rate:
        // at 60 twice as fast as at 30, as the original's patches leave it); stands on the floor
        template <class Env>
        struct StunTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x50u, kSize = 0x968u, kRaActive = 0x1B4080u;
            using Tick<Env>::Tick;

            void sound(uint32_t se, uint32_t ra)
            {
                this->call(kSeCall, ra, {word(kSoundManager), word(2u), word(se), this->s(), word(0u), word(0u), word(0u), word(0u)});
            }
            void spread(float by)
            {
                const auto anchorX = [&](uint32_t part) { return this->template mem<float>(this->template mem<uint32_t>(part + 0xD0u)); };
                if (const uint32_t left = this->part(9u); left != 0u)
                    anchorX(left) = by;
                if (const uint32_t right = this->part(10u); right != 0u)
                    anchorX(right) = FPU_NEG_S(by);
            }
            void run()
            {
                if (this->call(0x1B7380u, 0x1B4094u, {this->s(), word(this->template field<uint32_t>(0x650u))}) != 0u) // cOmBase_checkDamage(self, take)
                {
                    if (static_cast<int16_t>(this->obj().hp()) <= 0)
                    {
                        sound(0x89u, 0x1B40CCu);
                        this->obj().mode() = uint8_t{3};
                        this->obj().phase() = uint8_t{0};
                        this->template field<uint32_t>(kFlags0) = this->flags0() | 1u;
                    }
                    else
                        sound(0x8Eu, 0x1B410Cu);
                    this->call(0x1B5430u, 0x1B4114u, {this->s()}); // StunObj_startStun(self)
                }
                this->runMode(0x3BDD38u, 0x1B4198u);
                this->call(0x1B48E0u, 0x1B41A0u, {this->s()}); // func_001B48E0(self)
                this->call(0x1B54E8u, 0x1B41A8u, {this->s()}); // func_001B54E8(self)

                const auto width = this->template field<float>(0x964u);
                const uint32_t mode = this->obj().mode();
                if (mode > 1u)
                    width = 0.0f;
                else if (flt(0.0f, width))
                {
                    if (mode == 1u)
                    {
                        width = fsub(width, 0.0500000007f);
                        if (flt(width, 0.0f))
                            width = 0.0f;
                    }
                    spread(width);
                }
                this->setLocalVec(0x10u, 0.0f, 0.0f, 0.0f, 1.0f);
                if (this->call(kFloorUnder, 0x1B438Cu, {this->s(), word(this->localAddress(0x10u)), word(0u), word(0u)}, {10.0f}) != 0u)
                    this->template mem<float>(this->obj().pos() + 4u) = static_cast<float>(this->template local<float>(0x14u));
                this->postA(0x1B43A8u);
                this->postB(0x1B43B0u);
            }
        };

        // cOmbb: the model's parts and the kept pose instead of the shared work
        template <class Env>
        struct PartsTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u, kSize = 0x5E0u, kRaActive = 0x1B8240u;
            using Tick<Env>::Tick;
            void run()
            {
                this->runMode(0x3BDD88u, 0x1B82C8u);
                this->call(kCalcParts, 0x1B82D0u, {this->s()});
                this->keepPose();
            }
        };

        // cOmbe: its two damage volumes (+0x600, +0x608) off on every update, then the rate
        template <class Env>
        struct CollOffTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u, kSize = 0x60Cu, kRaActive = 0x1B9308u;
            using Tick<Env>::Tick;
            void run()
            {
                if (this->template field<uint32_t>(0x600u) != 0u)
                    this->collOff(0x600u, 0x1B9324u);
                if (this->template field<uint32_t>(0x608u) != 0u)
                    this->collOff(0x608u, 0x1B9338u);
                this->storeRate(this->speedRate(0x1B9344u));
                this->runMode(0x3BDDA8u, 0x1B93CCu);
                this->postB(0x1B93D4u);
            }
        };

        // cOmThrow, and the props above while flags0 bit 2 is up: the hit volume (+0x600) off, the handler, the kept pose
        template <class Env>
        struct ThrownTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x40u, kSize = 0x604u, kRaActive = 0x1C7E48u;
            using Tick<Env>::Tick;
            void run()
            {
                this->clearGive(0x600u, 0x1C7E70u);
                this->runMode(0x429DD0u, 0x1C7F10u);
                this->call(kCalcParts, 0x1C7F18u, {this->s()});
                this->keepPose();
            }
        };

        // cOmWeapon: both hit volumes off, the rate and the timer (+0x66C), the handler, the model; one that nobody holds
        // (+0x600) and that fell below -1000 dies
        template <class Env>
        struct WeaponTick : Tick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u, kSize = 0x670u, kRaActive = 0x1C9878u;
            using Tick<Env>::Tick;
            void run()
            {
                this->clearGive(0x650u, 0x1C98A0u);
                this->clearGive(0x658u, 0x1C98C0u);
                const float rate = this->speedRate(0x1C98CCu);
                this->storeRate(rate);
                const auto timer = this->template field<float>(0x66Cu);
                if (flt(0.0f, timer))
                    timer = fsub(timer, rate);
                this->template field<uint8_t>(0x665u) = uint8_t{0};
                this->template field<uint8_t>(0x664u) = uint8_t{0};
                this->runMode(0x3BDE88u, 0x1C9980u);
                this->call(kScrollTexture, 0x1C998Cu, {this->s()}, {this->obj().speedRate()});
                this->call(0x1CF3A8u, 0x1C9994u, {this->s()}); // func_001CF3A8(self)
                this->call(kCalcParts, 0x1C999Cu, {this->s()});
                this->keepPose();
                if (this->template field<uint32_t>(0x600u) == 0u && flt(this->template mem<float>(this->obj().pos() + 4u), -1000.0f))
                    this->call(0x1B79B0u, 0x1C9A20u, {this->s()}); // cOmBase_dieCommon(self)
                if (this->obj().actorId() == 0x390u)
                    this->template field<uint32_t>(0x668u) = 0x3E7u;
            }
        };

        template <class Env, template <class> class T>
        bool ownTick(Env &env, R5900Context *ctx)
        {
            T<Env> h(env, ctx, T<Env>::kFrame);
            if (!h.enter(T<Env>::kSize, T<Env>::kFrame))
                return false;
            if (h.active(T<Env>::kRaActive))
                h.run();
            return h.leave();
        }

        constexpr bool kChecked = false; // shadowed until K's OK (Dec 18)
        void add(const char *name, uint32_t address, uint32_t size, bool (*real)(RealEnv &, R5900Context *), bool (*shadow)(ShadowEnv &, R5900Context *))
        {
            kamite::native::registerFunction(handlerNative(name, address, size, "object_ticks", kChecked, real, shadow));
        }
        template <template <class> class T>
        void addOwn(const char *name, uint32_t address, uint32_t size)
        {
            add(name, address, size, &guest::onFiber<&ownTick<RealEnv, T>>, &ownTick<ShadowEnv, T>);
        }
        template <int... I>
        void addTable(std::integer_sequence<int, I...>)
        {
            (add(kTicks[I].name, kTicks[I].address, kTicks[I].size, &guest::onFiber<&tableTick<RealEnv, I>>, &tableTick<ShadowEnv, I>), ...);
        }
        template <int... I>
        void addDebris(std::integer_sequence<int, I...>)
        {
            (add(kDebrisTicks[I].name, kDebrisTicks[I].address, kDebrisTicks[I].size, &guest::onFiber<&debrisTick<RealEnv, I>>, &debrisTick<ShadowEnv, I>), ...);
        }
    }

    // Family "object_ticks" (KAMITE_NATIVE_OFF=object_ticks: the recompiled functions with their hooks).
    // Checked by the fuzzer at both rates (tools/native/fuzz/object_ticks.txt).
    void registerObjectTickNatives()
    {
        addTable(std::make_integer_sequence<int, static_cast<int>(std::size(kTicks))>{});
        addDebris(std::make_integer_sequence<int, static_cast<int>(std::size(kDebrisTicks))>{});
        addOwn<TimerTick>("cEmObj_tickModeTimer", 0x17D6B0u, 0xE8u);
        addOwn<OffsetTick>("cOmOffsetObj_updateWorldOffset", 0x1A4528u, 0x128u);
        addOwn<LoosePartsTick>("func_001AA188", 0x1AA188u, 0x2F0u);
        addOwn<RateTick>("EmPhaseScroll_update", 0x1ADC38u, 0xE8u);
        addOwn<ScrollTick>("UpdatePhaseWithScroll", 0x1AEDB0u, 0xF8u);
        addOwn<HitStopTick>("ModeDispatch_tickWithHitStop", 0x1B0F70u, 0x100u);
        addOwn<ChecksTick>("func_001B1C78", 0x1B1C78u, 0x188u);
        addOwn<StunTick>("func_001B4068", 0x1B4068u, 0x360u);
        addOwn<PartsTick>("cOmBase_updatePhaseAndCalcParts", 0x1B8228u, 0x110u);
        addOwn<CollOffTick>("EmPhaseCollOff_update", 0x1B92F0u, 0xF8u);
        addOwn<DoorTick>("func_001BC0A0", 0x1BC0A0u, 0x128u);
        addOwn<ThrownTick>("cOmBase_updateWithHitRecord", 0x1C7E30u, 0x150u);
        addOwn<WeaponTick>("func_001C9860", 0x1C9860u, 0x1F0u);
    }
}
