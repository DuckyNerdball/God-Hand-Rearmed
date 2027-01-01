// The F2 menu's NPCs tab, above Pose NPC (dev-only: claude/strip-list.md; notes in claude/dev-menu.md "NPCs").
//
// Practice tools for the enemies the level placed: pathfinding off (the Debug switch), AI off, Kill all, and the
// Target enemy fold-out (lock the nearest enemy in place, can't die). The "repeat a motion" tool was cut on Oct 30
// (K: the motion played without its attack's hitboxes, damage or effects, and the list mixed in walks and falls).
// Spawning enemies (with a test room, 002) was tried on Oct 29 and cut the same day: the game's loading calls made from here never all came back (claude/
// dev-menu.md LESSONS keeps what was learned).
//
// AI off (every enemy, kinds 0x200..0x27F): func_00262AA8 (the "attack now?" every common enemy state
// asks, from the idle, the walks and the hit reactions) answers no; the idle choosers (sub-step 0 func_00211C08, the
// common one, and 111 cEm00_idleChooseNext, the bosses' and special kinds') run, then any sub-step change they made is
// undone and the enemy is put back where it stood. Hits, falls and getting up are other sub-steps: they play as ever.
// The locked target (Lock): the same undo and the same standing still, but its "attack now?" is its own (and an idle
// chooser's change stands when that check said yes during it), and it turns to face Gene: it fights from where it
// stands. After a lunge it stays where the lunge ended. The natives of the three ask here themselves (attackWithheld, attackChosen,
// StandsStill: game/enemies/cEm00_decide.cpp, cEm00_steps0.cpp, act_e.cpp).
//
#include "kamite/game/same_math.h"
#include "kamite/npc_tools.h"
#include "kamite/debug_tools.h"
#include "kamite/function_hooks.h"
#include "kamite/game_layout.h"
#include "kamite/log.h"
#include "runtime/ee_scheduler.h"
#include "runtime/ps2_memory.h"

#include "runtime/ps2_game_menu.h"

#include "runtime/ps2_ui.h"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <map>
#include <mutex>
#include <string>
#include <vector>

namespace kamite::npc_tools
{
    namespace
    {
        using namespace kamite::game;

        constexpr uint32_t kEmManage = 0x005864F0u, kEmList = kEmManage + 0x500u;
        constexpr uint32_t kDefeatAll = 0x001EF978u; // ColiseumBattle_DefeatAllEnemies (no args)

        // cGameObj / cEm00 fields used here.
        constexpr uint32_t kObjPos = 0x0F0u, kObjHeading = 0x104u, kObjFlags = 0x250u, kObjKind = 0x2FEu;
        constexpr uint32_t kSubStep = 0x2F5u, kSubStep2 = 0x2F6u, kSubStep3 = 0x2F7u;
        constexpr uint32_t kObjHpMax = 0x548u, kObjHp = 0x54Au;

        // ---- UI thread -> game thread
        std::atomic<bool> g_aiOff{false};
        std::atomic<bool> g_cantDie{false};
        std::atomic<bool> g_killRequest{false};
        std::atomic<bool> g_lockRequest{false}, g_releaseRequest{false};

        // ---- game thread -> UI thread
        std::atomic<int> g_alive{0};
        struct View
        {
            uint32_t target = 0, nearest = 0;
            uint16_t kind = 0;
            float distance = 0.0f;
        };
        std::mutex g_viewMutex;
        View g_view;
        std::mutex g_statusMutex;
        std::string g_status;

        void setStatus(std::string text)
        {
            std::lock_guard<std::mutex> lock(g_statusMutex);
            g_status = std::move(text);
        }

        // ---- game thread state
        uint16_t g_room = 0xFFFFu;
        uint32_t g_target = 0;
        bool g_targetAttacked = false;   // the target's "attack now?" said yes inside the idle chooser running now
        std::map<uint32_t, uint8_t> g_steady; // per enemy: the chooser's own resting step (+0x2F6)

        PS2Runtime *g_runtime = nullptr;

        uint32_t rd32(const uint8_t *r, uint32_t a)
        {
            uint32_t v = 0;
            std::memcpy(&v, r + (a & PS2_RAM_MASK), 4);
            return v;
        }
        uint16_t rd16(const uint8_t *r, uint32_t a)
        {
            uint16_t v = 0;
            std::memcpy(&v, r + (a & PS2_RAM_MASK), 2);
            return v;
        }
        int16_t rds16(const uint8_t *r, uint32_t a) { return static_cast<int16_t>(rd16(r, a)); }
        uint8_t rd8(const uint8_t *r, uint32_t a) { return r[a & PS2_RAM_MASK]; }
        float rdf(const uint8_t *r, uint32_t a)
        {
            float v = 0.0f;
            std::memcpy(&v, r + (a & PS2_RAM_MASK), 4);
            return v;
        }
        void wr16(uint8_t *r, uint32_t a, uint16_t v) { std::memcpy(r + (a & PS2_RAM_MASK), &v, 2); }
        void wr8(uint8_t *r, uint32_t a, uint8_t v) { r[a & PS2_RAM_MASK] = v; }
        void wrf(uint8_t *r, uint32_t a, float v) { std::memcpy(r + (a & PS2_RAM_MASK), &v, 4); }
        bool inRam(uint32_t a, uint32_t size)
        {
            const uint32_t x = a & 0x1FFFFFFFu;
            return x >= 0x100000u && x + size <= PS2_RDRAM_SIZE;
        }

        uint32_t player(const uint8_t *rdram) { return rd32(rdram, GameWork::address(GameWork::kPlayerObj)); }
        bool position(const uint8_t *rdram, uint32_t obj, float out[3])
        {
            if (!inRam(obj, 0x600u))
                return false;
            const uint32_t p = rd32(rdram, obj + kObjPos);
            if (!inRam(p, 12u))
                return false;
            for (int i = 0; i < 3; ++i)
                out[i] = rdf(rdram, p + 4u * i);
            return true;
        }
        bool isEnemy(const uint8_t *rdram, uint32_t obj)
        {
            const uint16_t kind = rd16(rdram, obj + kObjKind);
            return kind >= 0x200u && kind < 0x280u;
        }
        bool alive(const uint8_t *rdram, uint32_t obj)
        {
            return inRam(obj, 0x1800u) && isEnemy(rdram, obj) && rds16(rdram, obj + kObjHp) > 0 &&
                   static_cast<int32_t>(rd32(rdram, obj + kObjFlags)) >= 0;
        }
        template <typename F>
        void forEachEnemy(const uint8_t *rdram, F f)
        {
            uint32_t slot = rd32(rdram, kEmList);
            for (int guard = 0; guard < 64 && inRam(slot, 16u); ++guard)
            {
                const uint32_t em = rd32(rdram, slot + 8u);
                slot = rd32(rdram, slot + 4u);
                if (inRam(em, 0x1800u))
                    f(em);
            }
        }
        // A quarter of the way round to Gene a 30 FPS frame (the locked target keeps facing him): at 60 the idle runs
        // every vblank, so each step closes 1 - sqrt(0.75) of the gap (two make the 30 FPS quarter; test cases compare
        // the two rates with the lock on).
        void faceGene(uint8_t *rdram, uint32_t em)
        {
            float e[3], g[3];
            if (!position(rdram, em, e) || !position(rdram, player(rdram), g))
                return;
            const float want = same::atan2(g[0] - e[0], g[2] - e[2]), have = rdf(rdram, em + kObjHeading);
            const float d = same::remainder(want - have, 6.2831853f);
            const bool fps60 = rd8(rdram, GameWork::address(GameWork::kVblankDivider)) == 1u;
            wrf(rdram, em + kObjHeading, have + (fps60 ? 0.1339746f : 0.25f) * d);
        }

        // Stands still: AI off (every enemy) or the locked target.
        bool dummy(const uint8_t *rdram, uint32_t em)
        {
            return (g_aiOff.load(std::memory_order_relaxed) && isEnemy(rdram, em)) || (em != 0u && em == g_target);
        }

        uint32_t nearestEnemy(const uint8_t *rdram, float &distance)
        {
            float g[3];
            distance = 0.0f;
            if (!position(rdram, player(rdram), g))
                return 0;
            uint32_t best = 0;
            float bestD = 1e9f;
            forEachEnemy(rdram, [&](uint32_t em) {
                float e[3];
                if (!alive(rdram, em) || !position(rdram, em, e))
                    return;
                const float d = same::hypot(e[0] - g[0], e[2] - g[2]);
                if (d < bestD)
                {
                    bestD = d;
                    best = em;
                }
            });
            distance = best ? bestD : 0.0f;
            return best;
        }

        void drawPanel(const Ps2xUi *ui)
        {
            ui->separator_text("Enemies");
            int path = debug_tools::pathfindingOff() ? 1 : 0;
            if (ui->checkbox("Enemy pathfinding off (PATHFINDING OFF, the same switch as in Debug)##npcpath", &path))
                debug_tools::setPathfindingOff(path != 0);
            int ai = g_aiOff.load() ? 1 : 0;
            if (ui->checkbox("AI off: practice dummies (they stand idle and take hits, but never attack or walk)##aioff", &ai))
                g_aiOff = ai != 0;
            if (ui->button("Kill all enemies##killall"))
                g_killRequest = true;
            ui->same_line();
            char alive[48];
            std::snprintf(alive, sizeof(alive), "%d live enemies.", g_alive.load());
            ui->text_disabled(alive);
            {
                std::lock_guard<std::mutex> lock(g_statusMutex);
                if (!g_status.empty())
                    ui->text(g_status.c_str());
            }

            ui->spacing();

            if (ui->collapsing_header("Target enemy", 0) == 0)
                return;
            View v;
            {
                std::lock_guard<std::mutex> lock(g_viewMutex);
                v.target = g_view.target;
                v.nearest = g_view.nearest;
                v.kind = g_view.kind;
                v.distance = g_view.distance;
            }
            char line[128];
            if (v.target)
            {
                std::snprintf(line, sizeof(line), "Target: em%02x, %.1f m away.", v.kind & 0xFFu, v.distance);
                ui->text(line);
                ui->same_line();
                if (ui->button("Release##release"))
                    g_releaseRequest = true;
            }
            else if (v.nearest)
            {
                std::snprintf(line, sizeof(line), "Nearest: em%02x, %.1f m away .", v.kind & 0xFFu, v.distance);
                ui->text(line);
                ui->same_line();
                if (ui->button("Lock##lock"))
                    g_lockRequest = true;
            }
            else
            {
                ui->text_disabled("No enemy near.");
                return;
            }
            int cant = g_cantDie.load() ? 1 : 0;
            if (ui->checkbox("Can't die: its HP never falls below 1 and is refilled at a quarter##targetnodeath", &cant))
                g_cantDie = cant != 0;
            ui->text_disabled("Locked: it stands where it is, turns to face Gene and still attacks when it decides to.");
        }
    }

    // ---- inside the enemies' natives (game thread) ----
    bool attackWithheld(const uint8_t *rdram, uint32_t em) { return em != g_target && dummy(rdram, em); }
    void attackChosen(uint32_t em) { g_targetAttacked |= em != 0u && em == g_target; }

    StandsStill::StandsStill(uint8_t *rdram, uint32_t em)
    {
        if (!rdram || !inRam(em, 0x1800u) || !dummy(rdram, em))
            return;
        m_ram = rdram, m_em = em;
        m_target = em == g_target;
        if (m_target)
        {
            g_targetAttacked = false;
            faceGene(rdram, em);
        }
        m_step = rd8(rdram, em + kSubStep), m_step2 = rd8(rdram, em + kSubStep2), m_step3 = rd8(rdram, em + kSubStep3);
        m_placed = position(rdram, em, m_at);
    }
    StandsStill::~StandsStill()
    {
        if (!m_ram || (m_target && g_targetAttacked)) // the target decided to attack: let it
            return;
        if (rd8(m_ram, m_em + kSubStep) != m_step)
        {
            // A decision (a walk, a taunt, a move): undone. Back to the idle's resting step.
            const auto it = g_steady.find(m_em);
            wr8(m_ram, m_em + kSubStep, m_step);
            wr8(m_ram, m_em + kSubStep2, m_step2 != 0 ? m_step2 : (it != g_steady.end() ? it->second : 1));
            wr8(m_ram, m_em + kSubStep3, m_step3);
        }
        else if (m_step2 != 0 && rd8(m_ram, m_em + kSubStep2) == m_step2)
            g_steady[m_em] = m_step2;
        if (m_placed)
        {
            const uint32_t p = rd32(m_ram, m_em + kObjPos);
            wrf(m_ram, p, m_at[0]); // where it stood (the height is the game's: it may land or fall)
            wrf(m_ram, p + 8u, m_at[2]);
        }
    }

    bool aiOff() { return g_aiOff.load(); }
    void setAiOff(bool on) { g_aiOff = on; }

    bool cantDie(uint32_t enemy) { return enemy != 0u && enemy == g_target && g_cantDie.load(std::memory_order_relaxed); }

    // Game thread (the test case recorder / replay, from the frame hook after npc_tools::onFrame).
    uint32_t target() { return g_target; }
    bool targetCantDie() { return g_cantDie.load(); }
    void setTarget(uint32_t enemy, bool cantDie)
    {
        g_cantDie = cantDie;
        g_target = 0;
        g_targetAttacked = false;
        if (g_runtime && enemy != 0u)
        {
            const uint8_t *rdram = g_runtime->memory().getRDRAM();
            if (alive(rdram, enemy))
                g_target = enemy;
            g_room = rd16(rdram, GameWork::address(GameWork::kRoom)); // a room change clears the lock: this is the room
        }
    }

    void install(PS2Runtime &runtime)
    {
        g_runtime = &runtime;
        ps2x::menu::addPanel("NPCs", &drawPanel);
    }

    void onFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!ctx || !runtime)
            return;
        g_runtime = runtime;
        const uint16_t room = rd16(rdram, GameWork::address(GameWork::kRoom));
        if (room != g_room)
        {
            g_room = room;
            g_steady.clear();
            g_target = 0;
        }
        if (g_killRequest.exchange(false))
        {
            // It marks each enemy in turn and waits for nothing: run to its end here (a call that waits for another thread, as a file's
            // read does, would be cut off and leave the game hanging: claude/dev-menu.md).
            const R5900Context saved = *ctx;
            ctx->pc = kDefeatAll;
            runtime->eeScheduler().beginHostCall();
            runtime->lookupFunction(kDefeatAll)(rdram, ctx, runtime);
            runtime->eeScheduler().endHostCall();
            *ctx = saved;
            setStatus("Every enemy defeated.");
        }


        // The target.
        float nearestD = 0.0f;
        const uint32_t nearest = nearestEnemy(rdram, nearestD);
        if (g_releaseRequest.exchange(false))
            g_target = 0;
        if (g_lockRequest.exchange(false) && nearest)
            g_target = nearest;
        if (g_target && !alive(rdram, g_target))
            g_target = 0; // it died or went
        if (g_target && g_cantDie.load(std::memory_order_relaxed))
        {
            const int16_t hp = rds16(rdram, g_target + kObjHp), max = rds16(rdram, g_target + kObjHpMax);
            if (max > 0 && hp > 0 && hp <= max / 4)
                wr16(rdram, g_target + kObjHp, static_cast<uint16_t>(max));
        }
        const uint32_t shown = g_target ? g_target : nearest;
        int count = 0;
        forEachEnemy(rdram, [&](uint32_t em) { count += alive(rdram, em) ? 1 : 0; });
        g_alive = count;
        float distance = nearestD;
        if (g_target)
        {
            float e[3], g[3];
            if (position(rdram, g_target, e) && position(rdram, player(rdram), g))
                distance = same::hypot(e[0] - g[0], e[2] - g[2]);
        }
        std::lock_guard<std::mutex> lock(g_viewMutex);
        g_view.target = g_target;
        g_view.nearest = nearest;
        g_view.kind = shown ? rd16(rdram, shown + kObjKind) : 0;
        g_view.distance = distance;
    }
}
