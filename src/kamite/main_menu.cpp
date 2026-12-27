// The main menu over a live game scene (main_menu.h). Stage 1, "the way in": white window -> the scene -> New Game / Load Game
// / Quit, and back from play (the game's own reset ends in the title's room, which is the scene now).
//
// What it stands on (claude/launcher-scene.md; the addresses are the retail disc's):
// - func_002A5EC0 starts the room in GameWork.room. The boot and the reset (0x30B420) both store 0x020, the title, there:
//   written over with the scene's room, the title never loads (for any room but the title it waits by itself until the game's
//   resident files are in). With the publisher's logos still to be shown (r020 plays them: its state 1), r020 runs until
//   they are done and the game's own room jump leaves it.
// - The scene's cutscene is the room's own (r100 after cCoreSave_gameInit: ev01, the walk into town). No cutscene on the
//   disc has a looping cut, but the player has the slots for it: the held cut's motions are put in them, its "stay" bit set.
// - New Game: cR020::MoveJump's calls. Load Game: cR020::titleGameSel's (a fade, cSaveLoad_openLoad, then the save's
//   own room jump, or back here when it was cancelled).
#include "kamite/main_menu.h"

#include "kamite/function_hooks.h"
#include "kamite/game_layout.h"
#include "kamite/game_options.h"
#include "kamite/log.h"
#include "kamite/paths.h"
#if defined(KAMITE_HAS_GPU)
#include "kamite/render/gpu/gpu.h"
#endif
#include "kamite/render/ui/host_ui.h"
#include "ps2_host_input.h"
#include "ps2_runtime_macros.h"
#include "runtime/ee_scheduler.h"
#include "runtime/ps2_ui.h"

#include <algorithm>
#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <initializer_list>
#include <string>
#include <vector>

namespace kamite::main_menu
{
    namespace
    {
        // ---- the game ------------------------------------------------------------------------------------------
        constexpr uint32_t kStartRoom = 0x2A5EC0u;    // func_002A5EC0: cGame's state 3
        constexpr uint32_t kGameLoop = 0x2A6690u;     // cGame_gameLoop: state 4, once a game frame
        constexpr uint32_t kLeaveRoom = 0x2A67D0u;    // func_002A67D0: state 5, every room jump's way out
        constexpr uint32_t kCameraUpdate = 0x138740u; // cCamera_update(camera): the matrices from the camera's fields
        constexpr uint32_t kReset = 0x30B420u;        // func_0030B420: the reset (RESET GAME, the Continue screen's No)
        constexpr uint32_t kSetDifficulty = 0x1FA658u, kGameInit = 0x1F98D0u; // cCoreSave_setGameDifficulty, _gameInit
        constexpr uint32_t kSetNextPos = 0x2BE998u;   // cRoomJump_setNextPos(jump, room, point, out[4])
        // cDoor::setJump(door, room, pos, 1, flags, 1, f12 heading): the load screen's jump. cR020::MoveJump's own
        // (cScenario_beginRoomJump) goes nowhere when the room is the one it is in, and the gate is a new game's room.
        constexpr uint32_t kSetJump = 0x1FFF30u, kDoor = 0x583EC0u;
        constexpr uint32_t kFadeToBlack = 2u; // DOOR_FADE_BLACK
        constexpr uint32_t kEventRelease = 0x2962F0u, kEvent = 0x586AF0u; // cEvent_freeData(event): event.rel unlinked
        constexpr uint32_t kEventMoves = 4u;          // cEvent's flags (+8): FLAG_MOVE, its parts are started
        constexpr uint32_t kFadeKill = 0x3076E0u;     // classFADE_kill(fade)
        constexpr uint32_t kOpenLoad = 0x2BF268u;     // cSaveLoad_openLoad(saveLoad)
        constexpr uint32_t kFadeStart = 0x307208u;    // classFADE_start(fade, 0, flags, 0, from, to, frames)
        constexpr uint32_t kSeCall = 0x2CB8A0u;       // the menus' sounds
        constexpr uint32_t kSeManager = 0x5FEE00u;
        constexpr uint16_t kSeOk = 0x15Eu, kSeMove = 0x15Fu, kSeBack = 0x161u;
        constexpr uint32_t kCoreSave = 0x569B70u, kFade = 0x747470u;
        constexpr uint32_t kSaveLoadPtr = 0x3C2648u, kCameraPtr = 0x5CAFF0u;
        constexpr uint32_t kTitlePtr = 0x79CE80u;     // r020's cR020 *: its state byte first (0 wait, 1 logos, 3 title, 4 jump)
        constexpr uint32_t kFadeStatus = kFade + 0x1Cu; // bit 0 = drawn, bit 2 = done (it stays drawn)
        constexpr uint32_t kFlags584 = game::GameWork::address(0x584u); // 0x40 a save was loaded, 0x400 resident files in, 0x800 logos seen
        constexpr uint32_t kFlags5E8 = game::GameWork::address(0x5E8u); // 0x40000000: the load / save screen is up
        constexpr uint32_t kRoomAt = game::GameWork::address(game::GameWork::kRoom);
        constexpr uint32_t kSta = game::GameWork::address(game::GameWork::kFlags5E4);
        constexpr uint32_t kCameraTarget = 0x200u, kCameraEye = 0x210u, kCameraFov = 0x250u;
        constexpr uint64_t kOk = 1ull << 28, kCancel = 1ull << 29;
        constexpr uint64_t kUp = 0x0001000001000000ull, kDown = 0x0002000002000000ull;

        // event.rel (always linked at 0x7A8080): cEventActor, cEventCamera, cEventEnv
        constexpr uint32_t kEventActor = 0x7B4F80u, kEventCamera = 0x7B5248u, kEventEnv = 0x7B5280u;

        struct Scene
        {
            const char *name;
            uint16_t room;
            uint32_t event, cut; // the cutscene the room plays by itself, the cut held
            float eye[3], target[3], fov;
        };
        // The gate of the opening, from behind Gene and Olivia into town (K, Dec 27)
        constexpr Scene kGate{"the gate", 0x100u, 1u, 1u, {-3.6f, 1.5f, 33.0f}, {-3.6f, 1.65f, 22.0f}, 42.0f};
        Scene g_scene = kGate;

        enum class Phase
        {
            Off,      // the title and play as they are
            Logos,    // r020 runs: the publisher's logos
            Entering, // the room is starting under the white cover
            Menu,
            LoadFade, // to black, then the game's load screen
            Load,     // up to the loaded save's own room jump (the map comes first)
            Leaving,  // a room jump is under way
        };
        const char *phaseName(Phase p)
        {
            constexpr const char *kNames[] = {"off", "logos", "entering", "menu", "load fade", "load", "leaving"};
            return kNames[static_cast<int>(p)];
        }

        uint8_t *g_ram = nullptr;
        GuestFunction g_startRoom = nullptr, g_gameLoop = nullptr, g_leaveRoom = nullptr, g_cameraUpdate = nullptr;
        Phase g_phase = Phase::Off;
        uint32_t g_frames = 0u; // game frames in this phase
        bool g_held = false;
        bool g_jumpAsked = false;
        // What the scene's running cutscene has set in the STA word (0x61090041: cEvent, cScenario): a room's start clears the stop and
        // display flags, not these, and with them on no map opens after a load
        uint32_t g_staBefore = 0u, g_sceneSta = 0u;

        uint8_t *at(uint32_t address) { return g_ram + (address & PS2_RAM_MASK); }
        template <class T>
        T rd(uint32_t address)
        {
            T v;
            std::memcpy(&v, at(address), sizeof(v));
            return v;
        }
        template <class T>
        void wr(uint32_t address, T v) { std::memcpy(at(address), &v, sizeof(v)); }
        bool valid(uint32_t address, uint32_t bytes = 4u) { return address >= 0x100000u && address + bytes <= PS2_RDRAM_SIZE; }

        void setPhase(Phase phase)
        {
            if (phase != g_phase)
                KM_INFO(Game, "main menu: " << phaseName(g_phase) << " -> " << phaseName(phase) << " after " << g_frames << " frames");
            g_phase = phase;
            g_frames = 0u;
        }

        // A guest function run to its end on a copy of the registers. f12: its float argument.
        void call(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t address, std::initializer_list<uint32_t> args,
                  float f12 = 0.0f, uint32_t stack = 0u)
        {
            const PS2Runtime::RecompiledFunction fn = runtime->lookupFunction(address);
            if (!fn)
                return;
            const R5900Context saved = *ctx;
            int reg = 4;
            for (uint32_t a : args)
            {
                SET_GPR_U32(ctx, reg, a); // a macro: reg read more than once
                ++reg;
            }
            ctx->f[12] = f12;
            if (stack != 0u)
                SET_GPR_U32(ctx, 29, stack);
            ctx->pc = address;
            runtime->eeScheduler().beginHostCall();
            fn(rdram, ctx, runtime);
            runtime->eeScheduler().endHostCall();
            *ctx = saved;
        }
        void sound(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint16_t id)
        {
            call(rdram, ctx, runtime, kSeCall, {kSeManager, 0u, id, 0xFFFFFFFFu, 0xFFFFFFFFu, 0u, 0u});
        }
        void fade(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t from, uint32_t to, uint32_t frames)
        {
            call(rdram, ctx, runtime, kFadeStart, {kFade, 0u, 0xAu, 0u, from, to, frames});
        }
        bool fadeDone()
        {
            const uint8_t status = rd<uint8_t>(kFadeStatus);
            return status == 0u || (status & 4u) != 0u;
        }

        // To the room's own start point 0, as cR020::MoveJump finds it (0x7998CC - 0x7998F4)
        void jumpTo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint16_t room, uint32_t flags)
        {
            const uint32_t place = ((GPR_U32(ctx, 29) & PS2_RAM_MASK) - 0x100u) & ~0xFu; // out: x y z heading
            const uint32_t table = place + 0x20u;                                         // a cRoomJump: the table alone
            const uint32_t stack = place - 0x40u;
            wr<uint32_t>(table, rd<uint32_t>(game::GameWork::address(game::GameWork::kRoomJumpTable)));
            call(rdram, ctx, runtime, kSetNextPos, {table, room, 0u, place}, 0.0f, stack);
            wr<uint8_t>(game::GameWork::address(0x5A8u), 0u);
            call(rdram, ctx, runtime, kSetJump, {kDoor, room, place, 1u, flags, 1u}, rd<float>(place + 12u), stack);
        }

        // The scene's cutscene plays; the address of its held cut's record (16 bytes; +5 bit 1 = "stay"), 0: it doesn't. cEvent's own word
        // first: until it plays, event.rel's place in memory may still hold the last cutscene's.
        uint32_t sceneCut()
        {
            if ((rd<uint32_t>(kEvent + 8u) & kEventMoves) == 0u || rd<uint32_t>(kEventEnv) != g_scene.event)
                return 0u;
            const uint32_t cuts = rd<uint32_t>(kEventEnv + 4u), count = rd<uint32_t>(kEventEnv + 8u);
            return g_scene.cut < count && count <= 64u && valid(cuts, 16u * count) ? cuts + 16u * g_scene.cut : 0u;
        }
        // Nothing of the game's own sets a cut's stay bit: a cut that has it is held by holdCut
        bool sceneHeld()
        {
            const uint32_t cut = sceneCut();
            return cut != 0u && (rd<uint8_t>(cut + 5u) & 2u) != 0u;
        }

        // The held cut: its own motions in the loop slots (the camera's and each actor's), the stay bit, the player at its start
        void holdCut()
        {
            const uint32_t record = sceneCut(), cut = g_scene.cut;
            if (record == 0u || rd<int32_t>(kEventEnv + 0x10u) < 0 || rd<float>(kEventEnv + 0x14u) < 3.0f)
                return; // its parts are set up from the first cut's third frame on
            const uint32_t cameraCut = rd<uint32_t>(kEventCamera + 0x14u) + 12u * cut;
            const uint32_t actors = rd<uint32_t>(kEventActor + 4u), works = rd<uint32_t>(kEventActor + 0x14u);
            if (!valid(cameraCut, 12u) || actors > 64u || !valid(works, 0x48u * std::max(actors, 1u)))
                return;
            wr<uint32_t>(cameraCut + 8u, rd<uint32_t>(cameraCut + 4u));
            wr<uint32_t>(cameraCut + 4u, 0u);
            uint32_t looped = 0u;
            for (uint32_t i = 0; i < actors; ++i)
            {
                const uint32_t actorCut = rd<uint32_t>(works + 0x48u * i + 0x44u) + 0x1Cu * cut;
                if (!valid(actorCut, 0x1Cu) || rd<uint32_t>(actorCut + 4u) == 0u)
                    continue;
                wr<uint32_t>(actorCut + 8u, rd<uint32_t>(actorCut + 4u));
                wr<uint32_t>(actorCut + 4u, 0u);
                const uint8_t loop[4] = {static_cast<uint8_t>(cut), static_cast<uint8_t>(cut), 0u, 0u}; // LoopNo, LoopStartCut
                std::memcpy(at(actorCut + 0xCu), loop, sizeof(loop));
                ++looped;
            }
            wr<uint8_t>(record + 5u, rd<uint8_t>(record + 5u) | 2u); // cEventEnv::setCutStay
            wr<uint32_t>(kEventEnv + 0x18u, cut); // cEventEnv::skipToFrame(cut, 0)
            wr<uint32_t>(kEventEnv + 0x1Cu, 0u);
            wr<uint32_t>(kEventEnv + 0x28u, rd<uint32_t>(kEventEnv + 0x28u) | 0x40u);
            g_held = true;
            g_frames = 0u;
            KM_INFO(Game, "main menu: " << g_scene.name << ": event " << g_scene.event << " cut " << cut << " held, " << looped << " of "
                                        << actors << " actors in it");
        }

        // ---- the menu ------------------------------------------------------------------------------------------
        enum class Row : uint8_t
        {
            NewGame,
            LoadGame,
            Quit,
            Easy,
            Normal,
            Hard,
        };
        struct RowText
        {
            Row row;
            const char *text, *help;
        };
        constexpr std::array<RowText, 3> kMain{{{Row::NewGame, "NEW GAME", "Start from the beginning."},
                                                {Row::LoadGame, "LOAD GAME", "Select a save file."},
                                                {Row::Quit, "QUIT", "Quit to the desktop."}}};
        constexpr std::array<RowText, 3> kDifficulty{{{Row::Easy, "EASY", ""}, {Row::Normal, "NORMAL", ""}, {Row::Hard, "HARD", ""}}};
        bool g_difficulty = false; // the difficulties are up
        int g_row = 0, g_mainRow = 0;
        uint32_t g_pointerMoves = 0u;

        const std::array<RowText, 3> &rows() { return g_difficulty ? kDifficulty : kMain; }
        bool hardUnlocked()
        {
            return ps2xPatchFlag("unlock_hard") || (rd<uint32_t>(game::GameWork::address(game::GameWork::kSaveFlags)) & 0x200000u) != 0u;
        }

        std::vector<Ps2xScreenItem> g_items;
        std::string g_strings;
        uint32_t text(const std::string &s)
        {
            const uint32_t offset = static_cast<uint32_t>(g_strings.size());
            g_strings += s;
            g_strings += '\0';
            return offset;
        }
        std::string resource(const char *folder, const char *file)
        {
            const std::u8string path = (paths::resources() / folder / file).u8string();
            return std::string(path.begin(), path.end());
        }

        // Everything in heights of the window from its left edge, so it stays put at every shape. The rows: the first's baseline,
        // the step to the next, the capitals' height.
        constexpr float kLeft = 0.115f, kTop = 0.475f, kStep = 0.092f, kCap = 0.052f;
        void draw()
        {
            float window[4] = {};
            if (!host_ui::WindowRect(window))
                return;
            const float toX = (window[3] - window[1]) / (window[2] - window[0]);
            g_items.clear();
            g_strings.clear();
            const auto image = [&](const char *folder, const char *file, float x, float y, float width, float height, uint32_t tint) {
                Ps2xScreenItem item{};
                item.kind = PS2X_UI_SCREEN_IMAGE;
                item.text = text(resource(folder, file));
                item.fill = tint;
                item.x = x * toX, item.y = y, item.x1 = (x + width) * toX, item.y1 = y + height;
                g_items.push_back(item);
            };
            const std::string western = resource("fonts", "Wendyville.ttf"), plain = resource("fonts", "ArchivoNarrow-SemiBold.ttf");
            const auto letters = [&](const char *s, const std::string &font, float x, float y, float cap, uint32_t fill, float stroke) {
                Ps2xScreenItem item{};
                item.kind = PS2X_UI_SCREEN_TEXT;
                item.align = PS2X_UI_ALIGN_LEFT;
                item.text = text(s);
                item.font = text(font);
                item.fill = fill;
                item.stroke = 0xF0040710u, item.stroke_width = stroke;
                item.shadow = 0x90000000u, item.shadow_x = 0.003f, item.shadow_y = 0.004f;
                item.scale_x = 1.0f;
                item.size = cap;
                item.x = x * toX, item.y = y;
                g_items.push_back(item);
            };
            // the logo's layers: one canvas (2800 x 1223), REARMED's letters white in the file
            constexpr float kLogoW = 0.56f, kLogoH = kLogoW * 1223.0f / 2800.0f;
            image("images", "kana.png", 0.06f, 0.075f, kLogoW, kLogoH, 0xFFFFFFFFu);
            image("images", "logo.png", 0.06f, 0.075f, kLogoW, kLogoH, 0xFFFFFFFFu);
            image("images", "rearmed.png", 0.06f, 0.075f, kLogoW, kLogoH, 0xFFFFFFFFu);
            image("images", "rearmed_text.png", 0.06f, 0.075f, kLogoW, kLogoH, 0xFF5ACEF0u);
            const auto &list = rows();
            for (int i = 0; i < static_cast<int>(list.size()); ++i)
            {
                const float base = kTop + kStep * static_cast<float>(i);
                const bool lit = i == g_row, locked = list[i].row == Row::Hard && !hardUnlocked();
                letters(list[i].text, western, kLeft, base, kCap, locked ? 0xFF5A5A5Au : lit ? 0xFF3C9CFFu : 0xFF3E76CCu, 0.0035f);
                if (lit) // K's hand (cursor_hand.png turned to point right: menu_hand.png, 560 x 549)
                    image("images", "menu_hand.png", kLeft - 0.088f, base - 0.5f * kCap - 0.039f, 0.080f, 0.0784f, 0xFFFFFFFFu);
            }
            const RowText &now = list[g_row];
            const char *help = now.row == Row::Hard && !hardUnlocked() ? "Finish the game once to unlock it." : now.help;
            if (*help)
                letters(help, plain, kLeft, 0.93f, 0.02f, 0xFFD8F0FAu, 0.002f);
            host_ui::SetWindowScreen(g_items.data(), static_cast<uint32_t>(g_items.size()), g_strings.data(),
                                     static_cast<uint32_t>(g_strings.size()));
        }
        void clear() { host_ui::SetWindowScreen(nullptr, 0u, nullptr, 0u); }

        void choose(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, Row row)
        {
            switch (row)
            {
            case Row::NewGame:
                sound(rdram, ctx, runtime, kSeOk);
                g_mainRow = g_row;
                g_difficulty = true;
                g_row = 1; // Normal
                break;
            case Row::LoadGame:
                sound(rdram, ctx, runtime, kSeOk);
                fade(rdram, ctx, runtime, 0u, 0xFF000000u, 0x1Eu);
                clear();
                setPhase(Phase::LoadFade);
                break;
            case Row::Quit:
                sound(rdram, ctx, runtime, kSeOk);
                KM_INFO(Game, "main menu: quit");
                runtime->requestStop();
                break;
            case Row::Easy:
            case Row::Normal:
            case Row::Hard:
                if (row == Row::Hard && !hardUnlocked())
                {
                    sound(rdram, ctx, runtime, kSeBack);
                    break;
                }
                sound(rdram, ctx, runtime, kSeOk);
                clear();
                call(rdram, ctx, runtime, kSetDifficulty, {kCoreSave, static_cast<uint32_t>(row) - static_cast<uint32_t>(Row::Easy)});
                call(rdram, ctx, runtime, kGameInit, {kCoreSave});
                jumpTo(rdram, ctx, runtime, 0x100u, kFadeToBlack);
                setPhase(Phase::Leaving);
                break;
            }
        }

        // The menu words of this frame (GameWork.trg / rep: every device through the menu layer, Menu Controls applied)
        void control(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint64_t pressed = rd<uint64_t>(game::GameWork::address(game::GameWork::kTrg));
            const uint64_t repeat = rd<uint64_t>(game::GameWork::address(game::GameWork::kRep));
            const int count = static_cast<int>(rows().size());
            const int step = ((repeat & kDown) != 0u ? 1 : 0) - ((repeat & kUp) != 0u ? 1 : 0);
            if (step != 0)
            {
                g_row = (g_row + step + count) % count;
                sound(rdram, ctx, runtime, kSeMove);
            }
            // the mouse: the row under the pointer; its click is the menus' OK button (setMenuPointer)
            const ps2_host_input::MenuPointer pointer = ps2_host_input::menuPointer();
            int over = -1;
            if (float window[4]; pointer.active && pointer.shown && host_ui::WindowRect(window))
            {
                const float height = window[3] - window[1], x = pointer.x / height;
                const float row = (pointer.y / height - (kTop - 0.5f * (kStep + kCap))) / kStep; // each row's whole band
                if (x >= kLeft - 0.1f && x < kLeft + 0.45f && row >= 0.0f && row < static_cast<float>(count))
                    over = static_cast<int>(row);
            }
            if (over >= 0 && over != g_row && !pointer.held && pointer.moves != g_pointerMoves)
            {
                g_row = over;
                sound(rdram, ctx, runtime, kSeMove);
            }
            g_pointerMoves = pointer.moves;
            ps2_host_input::setMenuPointer(over >= 0);
            if ((pressed & kOk) != 0u)
                choose(rdram, ctx, runtime, rows()[static_cast<size_t>(g_row)].row);
            else if ((pressed & kCancel) != 0u && g_difficulty)
            {
                sound(rdram, ctx, runtime, kSeBack);
                g_difficulty = false;
                g_row = g_mainRow;
            }
        }

        // ---- the hooks -----------------------------------------------------------------------------------------
        constexpr uint32_t kWhite = 0xFFFFFFu;

        void startRoom(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint16_t room = rd<uint16_t>(kRoomAt);
            const uint32_t flags = rd<uint32_t>(kFlags584);
            if (room == game::GameWork::kTitleRoom)
            {
                const bool logos = (flags & 0x800u) == 0u && !ps2xPatchFlag("skip_intro");
                g_jumpAsked = false;
                if (logos)
                {
                    host_ui::SetCover(kWhite, 0.0f, 0.3f);
                    setPhase(Phase::Logos);
                }
                else
                {
                    call(rdram, ctx, runtime, kGameInit, {kCoreSave});
                    wr<uint16_t>(kRoomAt, g_scene.room);
                    setPhase(Phase::Entering);
                }
                g_held = false;
            }
            else if (g_phase == Phase::Logos && g_jumpAsked && room == g_scene.room)
            {
                setPhase(Phase::Entering);
                g_held = false;
            }
            else if (g_phase != Phase::Off)
            {
                host_ui::SetCover(kWhite, 0.0f, 0.0f);
                setSceneMuted(false);
                setPhase(Phase::Off);
            }
            if (g_phase == Phase::Entering)
            {
                g_staBefore = rd<uint32_t>(kSta);
                g_sceneSta = 0u;
                host_ui::SetCover(kWhite, 1.0f, 0.0f);
                setSceneMuted(true);
                g_difficulty = false;
                g_row = g_mainRow = 0;
            }
            g_startRoom(rdram, ctx, runtime);
        }

        // cR020 runs: once its logos are done the game's own jump leads to the scene, under the white cover
        void logosFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t title = rd<uint32_t>(kTitlePtr);
            if (g_jumpAsked || rd<uint16_t>(kRoomAt) != game::GameWork::kTitleRoom || !valid(title) || rd<uint8_t>(title) == 1u ||
                (rd<uint32_t>(kFlags584) & 0x400u) == 0u)
                return;
            host_ui::SetCover(kWhite, 1.0f, 0.0f);
            wr<uint8_t>(title, 5u); // its state after MoveJump: nothing more
            jumpTo(rdram, ctx, runtime, g_scene.room, 0u);
            g_jumpAsked = true;
            KM_INFO(Game, "main menu: from the title's room to " << g_scene.name << " after " << g_frames << " frames");
        }

        // The game never leaves a room in the middle of a cutscene, the scene is always left so: the cutscene's module is
        // unlinked as the reset does it (the room's end only forgets it), and the states it set go, as its own end takes them back.
        void leaveRoom(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (g_phase != Phase::Off && g_phase != Phase::Logos)
            {
                call(rdram, ctx, runtime, kEventRelease, {kEvent});
                wr<uint32_t>(kSta, rd<uint32_t>(kSta) & ~g_sceneSta);
            }
            g_leaveRoom(rdram, ctx, runtime);
        }

        void gameLoop(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (g_phase == Phase::Off)
            {
                if (rd<uint16_t>(kRoomAt) == g_scene.room && sceneHeld()) // a save state made in the scene
                {
                    g_held = true;
                    g_sceneSta = rd<uint32_t>(kSta);
                    g_difficulty = false;
                    g_row = g_mainRow = 0;
                    setSceneMuted(true);
                    setPhase(Phase::Menu);
                }
                return g_gameLoop(rdram, ctx, runtime);
            }
            ++g_frames;
            if (g_phase == Phase::Logos)
            {
                logosFrame(rdram, ctx, runtime);
                return g_gameLoop(rdram, ctx, runtime);
            }
            if (rd<uint16_t>(kRoomAt) != g_scene.room || (g_held && !sceneHeld())) // a save state of play was loaded
            {
                clear();
                host_ui::SetCover(kWhite, 0.0f, 0.0f);
                setSceneMuted(false);
                setPhase(Phase::Off);
                return g_gameLoop(rdram, ctx, runtime);
            }
            constexpr uint32_t kDsp = game::GameWork::address(game::GameWork::kFlagsDsp);
            if (g_phase != Phase::Load)
                wr<uint32_t>(kDsp, rd<uint32_t>(kDsp) | game::Dsp::kCock);
            switch (g_phase)
            {
            case Phase::Entering:
                if (!g_held)
                    holdCut();
                if (g_held)
                    call(rdram, ctx, runtime, kFadeKill, {kFade}); // the cutscene's own way in from black
                // the held cut's sixth frame, or anything at all after 10 s: never a white window for good
                if ((g_held && g_frames >= 6u) || g_frames >= 600u)
                {
                    if (!g_held)
                        KM_WARN(Game, "main menu: " << g_scene.name << "'s cutscene did not start; the room as it is");
                    g_sceneSta = rd<uint32_t>(kSta) & ~g_staBefore;
                    host_ui::SetCover(kWhite, 0.0f, 0.7f);
                    setPhase(Phase::Menu);
                }
                break;
            case Phase::Menu:
                control(rdram, ctx, runtime);
                if (g_phase == Phase::Menu)
                    draw();
                break;
            case Phase::LoadFade:
                if (fadeDone())
                {
                    call(rdram, ctx, runtime, kOpenLoad, {rd<uint32_t>(kSaveLoadPtr)});
                    wr<uint32_t>(kDsp, rd<uint32_t>(kDsp) & ~game::Dsp::kCock);
                    wr<uint32_t>(kSta, rd<uint32_t>(kSta) & ~g_sceneSta);
                    setPhase(Phase::Load);
                }
                break;
            case Phase::Load:
                if ((rd<uint32_t>(kFlags5E8) & 0x40000000u) == 0u && (rd<uint32_t>(kFlags584) & 0x40u) == 0u) // cancelled
                {
                    wr<uint32_t>(kSta, rd<uint32_t>(kSta) | g_sceneSta);
                    fade(rdram, ctx, runtime, 0xFF000000u, 0u, 0x14u);
                    setPhase(Phase::Menu);
                }
                break;
            default:
                break;
            }
            // The game's frame without the pad while the menu has it (Start skips a cutscene)
            if (g_phase == Phase::Entering || g_phase == Phase::Menu || g_phase == Phase::LoadFade || g_phase == Phase::Leaving)
            {
                std::array<uint8_t, 16> buttons;
                std::memcpy(buttons.data(), at(game::GameWork::address(game::GameWork::kPadHeld)), buttons.size());
                std::memset(at(game::GameWork::address(game::GameWork::kPadHeld)), 0, buttons.size());
                std::memset(at(game::GameWork::address(game::GameWork::kTrg)), 0, 0x20u); // trg, rep
                g_gameLoop(rdram, ctx, runtime);
                std::memcpy(at(game::GameWork::address(game::GameWork::kPadHeld)), buttons.data(), buttons.size());
                return;
            }
            g_gameLoop(rdram, ctx, runtime);
        }

        void cameraUpdate(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t camera = GPR_U32(ctx, 4) & PS2_RAM_MASK;
            if (g_phase != Phase::Off && g_phase != Phase::Logos && camera != 0u && camera == (rd<uint32_t>(kCameraPtr) & PS2_RAM_MASK))
            {
                std::memcpy(at(camera + kCameraEye), g_scene.eye, sizeof(g_scene.eye));
                std::memcpy(at(camera + kCameraTarget), g_scene.target, sizeof(g_scene.target));
                wr<float>(camera + kCameraFov, g_scene.fov);
            }
            g_cameraUpdate(rdram, ctx, runtime);
        }
    }

    bool wanted()
    {
        static const bool on = [] {
            const auto set = [](const char *name) { const char *v = std::getenv(name); return v && *v && *v != '0'; };
            return set("KAMITE_NEW_LAUNCHER") && !set("KAMITE_HEADLESS") && !set("KAMITE_REPLAY_CASE") && !set("KAMITE_TEST");
        }();
        return on;
    }

    void coverWindow()
    {
        if (!wanted())
            return;
        host_ui::SetCover(kWhite, 1.0f, 0.0f);
#if defined(KAMITE_HAS_GPU)
        gpu::ShowPlain(1.0f, 1.0f, 1.0f);
#endif
    }

    bool open() { return g_phase == Phase::Menu || g_phase == Phase::Entering || g_phase == Phase::LoadFade; }

    void onFrame()
    {
        // The boot's one film (Clover's, without Intro Skipper) plays before the first room
        static bool booted = false;
        if (booted || !g_ram)
            return;
        booted = g_phase != Phase::Off;
        if (!booted && (rd<uint32_t>(kSta) & game::Sta::kMovie) != 0u)
        {
            host_ui::SetCover(kWhite, 0.0f, 0.3f);
            booted = true;
            KM_INFO(Game, "main menu: the start-up film");
        }
    }

    void install(PS2Runtime &runtime)
    {
        if (!wanted())
            return;
        g_ram = runtime.memory().getRDRAM();
        if (const char *shot = std::getenv("KAMITE_SCENE_CAMERA")) // dev, until F2 > Scene: "eye xyz target xyz fov"
            std::sscanf(shot, "%f %f %f %f %f %f %f", &g_scene.eye[0], &g_scene.eye[1], &g_scene.eye[2], &g_scene.target[0],
                        &g_scene.target[1], &g_scene.target[2], &g_scene.fov);
        FunctionHooks &hooks = FunctionHooks::instance();
        g_startRoom = runtime.lookupFunction(kStartRoom);
        g_gameLoop = runtime.lookupFunction(kGameLoop);
        g_leaveRoom = runtime.lookupFunction(kLeaveRoom);
        g_cameraUpdate = runtime.lookupFunction(kCameraUpdate); // the steady idle camera's wrapper
        if (!g_startRoom || !g_gameLoop || !g_leaveRoom || !g_cameraUpdate ||
            !hooks.replace(kStartRoom, "func_002A5EC0 (main menu)", &startRoom, ReplacementStatus::Native, "the scene in the title's place") ||
            !hooks.replace(kGameLoop, "cGame_gameLoop (main menu)", &gameLoop, ReplacementStatus::Native, "the menu's frame") ||
            !hooks.replace(kLeaveRoom, "func_002A67D0 (main menu)", &leaveRoom, ReplacementStatus::Native, "the scene's cutscene ended") ||
            !hooks.replace(kCameraUpdate, "cCamera_update (main menu)", &cameraUpdate, ReplacementStatus::Native, "the scene's shot"))
        {
            KM_WARN(Boot, "main menu: a room's start or end, the game loop or the camera is not hookable: the game's own title");
            host_ui::SetCover(kWhite, 0.0f, 0.0f);
            return;
        }
        // the reset wipes the screen at once: white from here to the scene
        hooks.observeEntry(kReset, "func_0030B420 (main menu)", [](uint8_t *, R5900Context *, PS2Runtime *) {
            KM_INFO(Game, "main menu: the game resets");
            clear();
            host_ui::SetCover(kWhite, 1.0f, 0.0f);
        });
        KM_INFO(Boot, "main menu: on (" << g_scene.name << ", room " << std::hex << g_scene.room << std::dec << ")");
    }
}
