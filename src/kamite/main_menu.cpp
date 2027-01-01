// The main menu over a live game scene (main_menu.h): white window -> the scene -> "press any button" -> Continue / New Game /
// Load Game / Options / Quit, a trailer when it is left alone, and back from play (the game's own reset ends in the title's
// room, which is the scene now).
//
// What it stands on (claude/launcher-scene.md; the addresses are the retail disc's):
// - func_002A5EC0 starts the room in GameWork.room. The boot and the reset (0x30B420) both store 0x020, the title, there:
//   written over with the scene's room, the title never loads (for any room but the title it waits by itself until the game's
//   resident files are in). With the publisher's logos still to be shown (r020 plays them: its state 1), r020 runs until
//   they are done and the game's own room jump leaves it.
// - The scene's cutscene is the room's own (r100 after cCoreSave_gameInit: ev01, the walk into town). No cutscene on the
//   disc has a looping cut, but the player has the slots for it: the held cut's motions are put in them, its "stay" bit set.
// - New Game: cR020::MoveJump's calls. Load Game: cR020::titleGameSel's (a fade, cSaveLoad_openLoad, then the save's
//   own room jump, or back here when it was cancelled). Continue: the same screen under a black cover, its steps set as
//   its own list sets them (cMcLoad), on the newest save. Which one that is: the card's twenty save heads as the game's
//   own card screens read them (the boot's check, the save and the load screen).
// - Options: the port's own (options_screen), over the running scene: the game's sub screen would stop and cover it.
// - The trailers (public.sfd, e3.sfd): the gallery's calls (cSubScr::moveMovie), in the title's room with its title held back. A film
//   needs 6.5 MB of the room's memory, the gate leaves 4.9.
#include "kamite/main_menu.h"

#include "kamite/function_hooks.h"
#include "kamite/game_layout.h"
#include "kamite/game_options.h"
#include "kamite/ini_file.h"
#if KAMITE_HAS_LAUNCHER
#include "kamite/launcher_update.h"
#endif
#include "kamite/log.h"
#include "kamite/menu_art.h"
#include "kamite/menu_bark.h"
#include "kamite/menu_look.h"
#include "kamite/menu_music.h"
#include "kamite/options_screen.h"
#include "kamite/paths.h"
#if defined(KAMITE_HAS_GPU)
#include "kamite/render/gpu/gpu.h"
#endif
#include "kamite/render/ui/host_ui.h"
#include "ps2_host.h"
#include "ps2_host_input.h"
#include "ps2_runtime_macros.h"
#include "runtime/ee_scheduler.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <initializer_list>
#include <optional>
#include <random>
#include <string>
#include <utility>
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
        constexpr uint32_t kDsp = game::GameWork::address(game::GameWork::kFlagsDsp);
        // cMovie (0x5E79D0): Start(movie, number, 0) -> its id (0: no player free), PauseOff, Stop, GetStatus (0 over, 2 it plays)
        constexpr uint32_t kMovie = 0x5E79D0u, kMovieStart = 0x2B4BE8u, kMoviePauseOff = 0x2B4D38u, kMovieStop = 0x2B4D68u,
                           kMovieStatus = 0x2B4EC8u;
        constexpr uint32_t kTrailers[2] = {3u, 5u}; // movie/public.sfd, movie/e3.sfd
        // McPort.rel (always linked at 0x7C0080): the memory card's screens, one at a time, under kCardTask (word 2 of flags5E4)
        constexpr uint32_t kCardTask = 0x80000000u;
        constexpr uint32_t kMcLoaded = 0x5E6900u; // cMc::m_IsLoaded (u8): the module is in
        constexpr uint32_t kMcBoot = 0x7D1500u, kMcLoad = 0x7D1600u, kMcPort = 0x7D1740u, kMcSave = 0x7D1800u;
        constexpr uint32_t kMcInfo = 0x80u, kMcIsFile = 0x88u, kMcTop = 0xD4u, kMcCursor = 0xD8u, kMcCount = 0xE8u, kMcStep = 0xF0u,
                           kMcSubStep = 0xF4u, kMcWork = 0xF8u; // cMcSys, then cMcLoad's / cMcSave's own (the save it holds)
        constexpr uint32_t kSaveFiles = 20u, kSaveHead = 0x400u;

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
            Options,  // the port's OPTIONS over it (options_screen::frameOverScene)
            Film,     // a trailer: to the title's room, the film, back to the scene
            LoadFade, // to black, then the game's load screen
            Load,     // up to the loaded save's own room jump (the map comes first)
            Leaving,  // a room jump is under way
        };
        const char *phaseName(Phase p)
        {
            constexpr const char *kNames[] = {"off", "logos", "entering", "menu", "options", "film", "load fade", "load", "leaving"};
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

        // A guest function run to its end on a copy of the registers; what it gives back. f12: its float argument.
        uint32_t call(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t address, std::initializer_list<uint32_t> args,
                  float f12 = 0.0f, uint32_t stack = 0u)
        {
            const PS2Runtime::RecompiledFunction fn = runtime->lookupFunction(address);
            if (!fn)
                return 0u;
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
            const uint32_t result = GPR_U32(ctx, 2);
            *ctx = saved;
            return result;
        }
        // In place of the hooked function this frame: the game goes on in address and from there back to the hook's caller. For the
        // functions that wait for another thread, which a host call would cut off (the films' Start).
        void goOnIn(R5900Context *ctx, uint32_t address, std::initializer_list<uint32_t> args)
        {
            int reg = 4;
            for (uint32_t a : args)
            {
                SET_GPR_U32(ctx, reg, a);
                ++reg;
            }
            ctx->pc = address;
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

        // Half a frame on in the held cut, but never between a motion's last key and its loop: posed there it loses its place for good
        float halfFrameOn(float frame)
        {
            const uint32_t actors = rd<uint32_t>(kEventActor + 4u), works = rd<uint32_t>(kEventActor + 0x14u);
            const float next = frame + 0.5f;
            if (actors > 64u || !valid(works, 0x48u * std::max(actors, 1u)))
                return frame + 1.0f;
            for (uint32_t i = 0; i < actors; ++i)
            {
                const uint32_t actorCut = rd<uint32_t>(works + 0x48u * i + 0x44u) + 0x1Cu * g_scene.cut;
                const uint32_t loop = valid(actorCut, 0x1Cu) ? rd<uint32_t>(actorCut + 8u) & PS2_RAM_MASK : 0u;
                const uint16_t length = valid(loop, 8u) ? rd<uint16_t>(loop + 4u) : uint16_t{0}; // MOTION_DATA::m_FrameNum
                if (length > 1u && std::fmod(next, static_cast<float>(length)) > static_cast<float>(length - 1u))
                    return frame + 1.0f;
            }
            return next;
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

        // ---- the saves on the card ------------------------------------------------------------------------------
        // The heads of the twenty saves, copied whenever one of the game's card screens has them in memory: GH_SAVE_WORK's first
        // bytes (version 0.1, the save point, the room, times cleared, the difficulty, the clock it was saved at).
        struct SaveHead
        {
            bool there = false;
            uint16_t room = 0u;
            uint8_t level = 0u;
            uint64_t clock = 0u; // year month day hour minute second, a byte each, as cMcSys::GetNewFile compares them
        };
        std::array<SaveHead, kSaveFiles> g_saves;

        SaveHead saveHead(uint32_t head)
        {
            SaveHead save;
            const uint8_t *p = at(head);
            save.there = rd<float>(head) == 0.1f && rd<int32_t>(head + 4u) != -1;
            save.room = rd<uint16_t>(head + 0xCu);
            save.level = p[0x10];
            const uint8_t *clock = p + 0x12u; // stat second minute hour pad day month year
            for (const int part : {7, 6, 5, 3, 2, 1})
                save.clock = save.clock << 8u | clock[part];
            return save;
        }
        void readSaves()
        {
            if ((rd<uint32_t>(kFlags5E8) & kCardTask) == 0u || rd<uint8_t>(kMcLoaded) != 1u)
                return;
            for (const uint32_t screen : {kMcBoot, kMcLoad, kMcSave})
            {
                const uint32_t info = rd<uint32_t>(screen + kMcInfo) & PS2_RAM_MASK, files = rd<uint32_t>(screen + kMcIsFile);
                if (info == 0u || !valid(info, kSaveHead * kSaveFiles))
                    continue;
                for (uint32_t i = 0; i < kSaveFiles; ++i)
                    if (const SaveHead save = saveHead(info + kSaveHead * i); (files >> i & 1u) != 0u && save.there)
                        g_saves[i] = save;
            }
            // a save just written (cMcSave's STEP_COMPLETE): from the block it wrote
            const uint32_t work = rd<uint32_t>(kMcSave + kMcWork) & PS2_RAM_MASK;
            if (rd<uint32_t>(kMcSave + kMcInfo) != 0u && rd<uint32_t>(kMcSave + kMcStep) == 14u && valid(work, 0x20u))
                if (const SaveHead save = saveHead(work); save.there)
                    g_saves[(rd<uint32_t>(kMcSave + kMcTop) + rd<uint32_t>(kMcSave + kMcCursor)) % kSaveFiles] = save;
        }
        // The newest save's number, -1: none
        int newestSave()
        {
            int newest = -1;
            for (uint32_t i = 0; i < kSaveFiles; ++i)
                if (g_saves[i].there && (newest < 0 || g_saves[i].clock > g_saves[static_cast<size_t>(newest)].clock))
                    newest = static_cast<int>(i);
            return newest;
        }

        // ---- the menu ------------------------------------------------------------------------------------------
        enum class Page : uint8_t
        {
            Press, // "press any button": once a start
            Main,
            Difficulty,
            Quit,
        };
        enum class Row : uint8_t
        {
            Continue,
            NewGame,
            LoadGame,
            Options,
            Quit,
            Easy,
            Normal,
            Hard,
            No,
            Yes,
        };
        struct RowText
        {
            Row row;
            const char *text;
            std::string help;
            const char *lit; // its letters burning (resources/images/menu, tools/menu/make_menu_art.py)
        };
        using Clock = menu_look::Clock;
        Page g_page = Page::Press;
        std::vector<RowText> g_rows;
        const char *g_heading = "";      // over the rows: what they answer
        uint32_t g_pageNumber = 0u;      // a new one: other rows (menu_look)
        menu_look::View g_view;          // as last shown
        std::optional<Clock::time_point> g_chosen; // since when the row is chosen: its bar burns, then it acts
        int g_row = 0, g_mainRow = 0;
        uint32_t g_pointerMoves = 0u, g_pointerPresses = 0u, g_presses = 0u;
        Clock::time_point g_deafUntil{}; // the title was answered: the rows come in
        bool g_continue = false; // the load screen runs by itself, on the newest save

        std::string newestText()
        {
            const SaveHead &save = g_saves[static_cast<size_t>(std::max(newestSave(), 0))];
            constexpr const char *kLevels[] = {"Easy", "Normal", "Hard"};
            const uint32_t stage = save.room >> 8u; // the last is the "FINAL STAGE" on the game's own list; 0: no stage's room
            const std::string where = stage == 8u ? "Final stage, " : stage != 0u ? "Stage " + std::to_string(stage) + ", " : std::string();
            return where + kLevels[std::min<size_t>(save.level, 2u)] + ". Pick up where you left off.";
        }
        // back: the row it was left at (the main menu's), else the page's own first choice
        void setPage(Page page, bool back = false)
        {
            if (g_page == Page::Main && !back)
                g_mainRow = g_row;
            g_page = page;
            g_rows.clear();
            g_heading = "";
            ++g_pageNumber;
            g_chosen.reset();
            g_row = 0;
            switch (page)
            {
            case Page::Press:
                break;
            case Page::Main:
                if (newestSave() >= 0)
                    g_rows.push_back({Row::Continue, "CONTINUE", newestText(), "lit_continue.png"});
                g_rows.push_back({Row::NewGame, "NEW GAME", "Start from the beginning.", "lit_new_game.png"});
                g_rows.push_back({Row::LoadGame, "LOAD GAME", "Select a save file.", "lit_load_game.png"});
                g_rows.push_back({Row::Options, "OPTIONS", "Controls, graphics, sound and gameplay.", "lit_options.png"});
                g_rows.push_back({Row::Quit, "QUIT", "Quit to the desktop.", "lit_quit.png"});
                g_row = back ? std::min(g_mainRow, static_cast<int>(g_rows.size()) - 1) : 0;
                break;
            case Page::Difficulty:
                g_heading = "How hard?";
                g_rows = {{Row::Easy, "EASY", "", "lit_easy.png"}, {Row::Normal, "NORMAL", "", "lit_normal.png"}, {Row::Hard, "HARD", "", "lit_hard.png"}};
                g_row = 1;
                break;
            case Page::Quit:
                g_heading = "Really? Quit the game? What are you, chicken?";
                g_rows = {{Row::No, "NO", "Back to the main menu.", "lit_no.png"}, {Row::Yes, "YES", "Quit to the desktop.", "lit_yes.png"}};
                break;
            }
        }
        bool hardUnlocked()
        {
            return ps2xPatchFlag("unlock_hard") || (rd<uint32_t>(game::GameWork::address(game::GameWork::kSaveFlags)) & 0x200000u) != 0u;
        }

        // Since when nothing was pressed or moved
        Clock::time_point g_lastTouch{};
        float idleSeconds() { return std::chrono::duration<float>(Clock::now() - g_lastTouch).count(); }

        // GHR's own version, and the newest when this one is older (launcher_update: GitHub's releases, read once at the start)
#if KAMITE_HAS_LAUNCHER
        namespace update = launcher::update;
        update::Checker &updates()
        {
            static auto &checker = *new update::Checker; // its thread may outlive the game
            return checker;
        }
        void startUpdateCheck()
        {
            update::cleanup(paths::programDir()); // what a finished update left
            IniFile ini;
            ini.load(paths::home() / "GHR.ini");
            std::string channel = ini.get("Launcher", "Channel", "");
            std::transform(channel.begin(), channel.end(), channel.begin(), [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
            update::startCheck(updates(), ini.getBool("Launcher", "UpdateTest", false), channel == "tester");
            updates().worker.detach();
        }
        void versionInto(menu_look::View &view)
        {
            static const std::string version = update::versionLabel();
            view.version = version;
            if (updates().state.load() == static_cast<int>(update::CheckState::Available))
                view.update = updates().release.tag + " IS OUT";
        }
#else
        void startUpdateCheck() {}
        void versionInto(menu_look::View &) {}
#endif

        // What is on the screen, drawn on the window's thread (menu_look)
        void show()
        {
            static int traced = -1; // the menu walker reads it
            if (const int now = static_cast<int>(g_pageNumber) * 16 + g_row; std::exchange(traced, now) != now)
                KM_TRACE(Game, "main menu: page " << static_cast<int>(g_page) << " row " << (g_rows.empty() ? "-" : g_rows[static_cast<size_t>(g_row)].text));
            menu_look::View view;
            view.title = g_page == Page::Press;
            view.heading = g_heading;
            view.page = g_pageNumber;
            view.row = g_row;
            versionInto(view);
            view.chosen = g_chosen;
            for (const RowText &row : g_rows)
                view.rows.push_back({row.text, row.lit, row.row == Row::Hard && !hardUnlocked()});
            if (!g_rows.empty())
                view.help = view.rows[static_cast<size_t>(g_row)].locked ? "Finish the game once to unlock it." : g_rows[static_cast<size_t>(g_row)].help;
            const options_screen::MenuHints hints = options_screen::menuHints();
            const auto art = [](const char *file) { return std::string(file ? file : ""); };
            view.confirm[0] = art(hints.confirm[0]), view.confirm[1] = art(hints.confirm[1]);
            if (g_page != Page::Main) // nothing to go back to there
                view.cancel = art(hints.cancel);
            g_view = view;
            menu_look::show(std::move(view));
        }
        void clear() { menu_look::hide(); }

        // Under the cover at the start: every page's pictures and letters made ready
        void prepare()
        {
            static bool done = false;
            if (std::exchange(done, true))
                return;
            menu_look::View view;
            const Page page = g_page;
            const int row = g_row, mainRow = g_mainRow;
            for (const Page p : {Page::Main, Page::Difficulty, Page::Quit})
            {
                setPage(p);
                for (const RowText &text : g_rows)
                    view.rows.push_back({text.text, text.lit});
                view.heading += g_heading; // their letters
            }
            if (newestSave() < 0)
                view.rows.push_back({"CONTINUE", "lit_continue.png"}); // the first save may come later
            // OPTIONS: its list (locked: the small rows' size, menu_look::prepare), its pages' titles
            view.panel.emplace();
            for (const char *name : {"presets", "controls", "display", "graphics", "interface", "gameplay", "sound"})
            {
                std::string word = name;
                const std::u8string title = (paths::resources() / "options" / ("title_" + word + ".png")).u8string();
                view.panel->lines.push_back({menu_look::Setting::Kind::Value, std::string(title.begin(), title.end()), "0123456789% FPS"});
                std::transform(word.begin(), word.end(), word.begin(), [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
                view.rows.push_back({word, std::string("lit_") + name + ".png", true});
            }
            view.rows.push_back({"RESTORE DEFAULTS", "lit_restore_defaults.png", true});
            view.help = "Continue: a stage, a difficulty, 0123456789.";
            const options_screen::MenuHints hints = options_screen::menuHints();
            view.confirm[0] = hints.confirm[0] ? hints.confirm[0] : "", view.confirm[1] = hints.confirm[1] ? hints.confirm[1] : "";
            view.cancel = hints.cancel ? hints.cancel : "";
            g_page = page == Page::Main ? Page::Press : page;
            setPage(page);
            g_row = row, g_mainRow = mainRow;
            menu_look::prepare(std::move(view));
        }

        // What a row does, once its bar has burnt (its sound came with the press)
        void choose(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, Row row)
        {
            g_chosen.reset();
            switch (row)
            {
            case Row::NewGame:
                setPage(Page::Difficulty);
                break;
            case Row::Continue:
            case Row::LoadGame:
                g_mainRow = g_row;
                g_continue = row == Row::Continue;
                if (g_continue)
                    host_ui::SetCover(0u, 1.0f, 0.4f);
                fade(rdram, ctx, runtime, 0u, 0xFF000000u, 0x1Eu);
                clear();
                setPhase(Phase::LoadFade);
                break;
            case Row::Options:
                g_mainRow = g_row;
                setSceneMuted(true, false);
                options_screen::openOverScene();
                setPhase(Phase::Options);
                break;
            case Row::Quit:
                setPage(Page::Quit);
                break;
            case Row::No:
                setPage(Page::Main, true);
                break;
            case Row::Yes:
                KM_INFO(Game, "main menu: quit");
                runtime->requestStop();
                break;
            case Row::Easy:
            case Row::Normal:
            case Row::Hard:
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
            const uint32_t presses = ps2_host_input::anyPresses();
            const bool any = std::exchange(g_presses, presses) != presses;
            const ps2_host_input::MenuPointer pointer = ps2_host_input::menuPointer();
            const bool clicked = std::exchange(g_pointerPresses, pointer.presses) != pointer.presses;
            if (any || pressed != 0u || repeat != 0u || pointer.moves != g_pointerMoves || !ps2x::host::IsWindowFocused())
                g_lastTouch = Clock::now(); // no trailer beside another window
            const int count = static_cast<int>(g_rows.size());
            if (g_chosen) // the fire runs through its bar: nothing else is heard till it acts
            {
                g_pointerMoves = pointer.moves;
                if (std::chrono::duration<float>(Clock::now() - *g_chosen).count() >= menu_look::kBurnSeconds)
                    choose(rdram, ctx, runtime, g_rows[static_cast<size_t>(g_row)].row);
                return;
            }
            if (count == 0) // press any button
            {
                g_pointerMoves = pointer.moves;
                ps2_host_input::setMenuPointer(false);
                if (any || pressed != 0u)
                {
                    menu_bark::play();
                    setPage(Page::Main);
                    g_deafUntil = Clock::now() + std::chrono::milliseconds(static_cast<int>(1000.0f * menu_look::kTitleSeconds));
                }
                return;
            }
            if (Clock::now() < g_deafUntil) // the rows aren't there yet, and the same press may reach the game's pad a frame later
            {
                g_pointerMoves = pointer.moves;
                return;
            }
            const int step = ((repeat & kDown) != 0u ? 1 : 0) - ((repeat & kUp) != 0u ? 1 : 0);
            if (step != 0)
            {
                g_row = (g_row + step + count) % count;
                sound(rdram, ctx, runtime, kSeMove);
            }
            // the mouse: the row under the pointer; its click is the menus' OK button (setMenuPointer)
            int over = -1;
            bool onConfirm = false, onBack = false; // the foot's words
            if (float window[4]; pointer.active && pointer.shown && host_ui::WindowRect(window))
            {
                const float height = window[3] - window[1];
                const menu_look::Spot spot = menu_look::spotAt(g_view, pointer.x / height, pointer.y / height, (window[2] - window[0]) / height);
                over = spot.kind == menu_look::Spot::Kind::Row ? spot.index : -1;
                onConfirm = spot.kind == menu_look::Spot::Kind::Confirm, onBack = spot.kind == menu_look::Spot::Kind::Back;
            }
            // a click takes the row it is on, also one that came up under a mouse at rest (NEW GAME's click, then EASY there)
            if (over >= 0 && over != g_row && (clicked || (!pointer.held && pointer.moves != g_pointerMoves)))
            {
                g_row = over;
                sound(rdram, ctx, runtime, kSeMove);
            }
            g_pointerMoves = pointer.moves;
            ps2_host_input::setMenuPointer(over >= 0);
            if ((pressed & kOk) != 0u || (clicked && onConfirm))
            {
                const Row row = g_rows[static_cast<size_t>(g_row)].row;
                const bool locked = row == Row::Hard && !hardUnlocked();
                sound(rdram, ctx, runtime, locked || row == Row::No ? kSeBack : kSeOk);
                if (!locked)
                    g_chosen = Clock::now();
            }
            else if (((pressed & kCancel) != 0u || (clicked && onBack)) && g_page != Page::Main)
            {
                sound(rdram, ctx, runtime, kSeBack);
                setPage(Page::Main, true);
            }
        }

        // The load screen on its own, under the black cover: the newest save, as its list would take it. An error is the
        // screen's own to tell: the cover goes and the player has it.
        void continueFrame()
        {
            const auto uncover = [] {
                host_ui::SetCover(0u, 0.0f, 0.3f);
                g_continue = false;
            };
            if ((rd<uint32_t>(kFlags5E8) & kCardTask) == 0u)
            {
                if ((rd<uint32_t>(kFlags584) & 0x40u) != 0u) // loaded: the game's map comes
                    uncover();
                return;
            }
            const int file = newestSave();
            if (rd<uint8_t>(kMcLoaded) != 1u || rd<uint32_t>(kMcLoad + kMcInfo) == 0u || file < 0)
                return;
            const uint32_t step = rd<uint32_t>(kMcLoad + kMcStep), sub = rd<uint32_t>(kMcLoad + kMcSubStep);
            const auto go = [](uint32_t toStep, uint32_t toSub) {
                wr<uint32_t>(kMcLoad + kMcStep, toStep);
                wr<uint32_t>(kMcLoad + kMcSubStep, toSub);
                wr<uint32_t>(kMcLoad + kMcCount, 0u);
            };
            const uint32_t top = std::min(static_cast<uint32_t>(file), kSaveFiles - 3u); // the list's row (20 files, 3 rows)
            if (step == 1u && sub == 0u) // STEP_FILE_CHECK about to look for all twenty: straight to STEP_READ_FILE
            {
                wr<uint32_t>(kMcLoad + kMcTop, top);
                wr<uint32_t>(kMcLoad + kMcCursor, static_cast<uint32_t>(file) - top);
                wr<uint8_t>(kMcPort + 0x14u + 18u, static_cast<uint8_t>('0' + file / 10)); // cMcPort::SetDirName
                wr<uint8_t>(kMcPort + 0x14u + 19u, static_cast<uint8_t>('0' + file % 10));
                go(5u, 0u);
                KM_INFO(Game, "main menu: continue: save " << file + 1 << " after " << g_frames << " frames");
            }
            else if (step == 6u && sub == 1u) // STEP_COMPLETE's 90 frames of "Load completed"
                wr<uint32_t>(kMcLoad + kMcCount, 0u);
            else if (step == 7u || step == 3u) // STEP_ERROR, or the list after all
                uncover();
        }

        // ---- the trailers ----------------------------------------------------------------------------------------
        float idleLimit()
        {
            static const float seconds = [] { // KAMITE_MENU_IDLE=<seconds>: for tests
                const char *v = std::getenv("KAMITE_MENU_IDLE");
                return v && *v ? static_cast<float>(std::atof(v)) : 120.0f;
            }();
            return seconds;
        }
        constexpr uint32_t kFilmFade = 20u; // frames under the cover before and after
        enum class FilmStep : uint8_t
        {
            Cover, // to black
            Room,  // on the way to the title's room
            Start, // asked for: its player is made
            Play,
            Over, // black, the player goes
            Back, // on the way to the scene
        };
        struct Film
        {
            FilmStep step = FilmStep::Back;
            uint32_t frames = 0u; // in this step
            uint32_t id = 0u;     // cMovie's number
            bool shown = false;
        } g_film;
        bool g_noFilm = false; // one did not start: no more of them this run

        void filmBegin()
        {
            clear();
            host_ui::SetCover(0u, 1.0f, 0.4f);
            g_film = {FilmStep::Cover};
            setPhase(Phase::Film);
        }
        // True: the game's frame is spent on one of the film's own functions (goOnIn)
        bool filmFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            Film &film = g_film;
            const auto next = [&film](FilmStep step) {
                film.step = step;
                film.frames = 0u;
            };
            const auto movieId = [] { // cMovie::m_Id: one film at a time here
                return rd<uint32_t>(kMovie + 4u) | rd<uint32_t>(kMovie + 8u) | rd<uint32_t>(kMovie + 12u);
            };
            const uint32_t presses = ps2_host_input::anyPresses();
            const bool any = std::exchange(g_presses, presses) != presses || rd<uint64_t>(game::GameWork::address(game::GameWork::kTrg)) != 0u;
            ps2_host_input::setMenuPointer(false);
            ++film.frames;
            switch (film.step)
            {
            case FilmStep::Cover:
                if (film.frames < kFilmFade)
                    return false;
                jumpTo(rdram, ctx, runtime, game::GameWork::kTitleRoom, 0u);
                next(FilmStep::Room);
                return false;
            case FilmStep::Room:
            {
                const uint32_t title = rd<uint32_t>(kTitlePtr);
                if (rd<uint16_t>(kRoomAt) != game::GameWork::kTitleRoom || !valid(title))
                    return false;
                wr<uint8_t>(title, 5u); // its state after MoveJump: no logos, no title
                if (film.frames < 5u)
                    return false;
                static std::minstd_rand random{std::random_device{}()};
                const uint32_t movie = kTrailers[random() / 7u % 2u];
                KM_INFO(Game, "main menu: trailer " << movie);
                next(FilmStep::Start);
                goOnIn(ctx, kMovieStart, {kMovie, movie, 0u});
                return true;
            }
            case FilmStep::Start:
                if (film.frames < 5u) // as the gallery waits
                    return false;
                film.id = movieId();
                next(FilmStep::Play);
                goOnIn(ctx, kMoviePauseOff, {kMovie, film.id});
                return true;
            case FilmStep::Play:
            {
                const uint32_t status = call(rdram, ctx, runtime, kMovieStatus, {kMovie, film.id});
                if (!film.shown && status == 2u)
                {
                    setSceneMuted(false);
                    host_ui::SetCover(0u, 0.0f, 0.3f);
                    film.shown = true;
                }
                if (status != 0u && !any && (film.shown || film.frames < 600u))
                    return false;
                g_noFilm = !film.shown && !any;
                KM_INFO(Game, "main menu: the trailer is over after " << film.frames << " frames (status " << status << ")");
                host_ui::SetCover(0u, 1.0f, 0.0f);
                setSceneMuted(true);
                next(FilmStep::Over);
                goOnIn(ctx, kMovieStop, {kMovie, film.id});
                return true;
            }
            case FilmStep::Over:
                if (movieId() == 0u || film.frames > 300u)
                {
                    jumpTo(rdram, ctx, runtime, g_scene.room, 0u);
                    next(FilmStep::Back);
                }
                return false;
            case FilmStep::Back:
                return false;
            }
            return false;
        }

        // ---- the hooks -----------------------------------------------------------------------------------------
        constexpr uint32_t kWhite = 0xFFFFFFu;

        // "Press any button" once a start, the rows at once when coming back from play
        void enterPage()
        {
            static bool pressed = false;
            g_page = Page::Press; // no row to come back to
            setPage(std::exchange(pressed, true) ? Page::Main : Page::Press);
            g_mainRow = 0;
            g_continue = false;
            g_presses = ps2_host_input::anyPresses();
            g_lastTouch = Clock::now();
        }

        void startRoom(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint16_t room = rd<uint16_t>(kRoomAt);
            const uint32_t flags = rd<uint32_t>(kFlags584);
            const bool filmRoom = g_phase == Phase::Film && g_film.step == FilmStep::Room;
            const bool filmOver = g_phase == Phase::Film && g_film.step == FilmStep::Back && room == g_scene.room;
            if (room == game::GameWork::kTitleRoom && filmRoom)
                g_film.frames = 0u;
            else if (room == game::GameWork::kTitleRoom)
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
            else if (filmOver || (g_phase == Phase::Logos && g_jumpAsked && room == g_scene.room))
            {
                setPhase(Phase::Entering);
                g_held = false;
            }
            else if (g_phase != Phase::Off)
            {
                g_continue = false;
                host_ui::SetCover(kWhite, 0.0f, 0.0f);
                setSceneMuted(false);
                setPhase(Phase::Off);
            }
            if (g_phase == Phase::Entering)
            {
                g_staBefore = rd<uint32_t>(kSta);
                g_sceneSta = 0u;
                host_ui::SetCover(filmOver ? 0u : kWhite, 1.0f, 0.0f);
                setSceneMuted(true);
                if (!filmOver)
                    enterPage();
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
            if (g_phase != Phase::Off && g_phase != Phase::Logos && rd<uint16_t>(kRoomAt) == g_scene.room)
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
                    enterPage();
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
            // A film's rooms: the title's, and the scene's until the jump there and from the jump back
            const uint16_t room = rd<uint16_t>(kRoomAt);
            const bool filmRoom = g_phase == Phase::Film && g_film.step != FilmStep::Cover &&
                                  (room == game::GameWork::kTitleRoom || (room == g_scene.room && g_film.step == FilmStep::Room));
            if (!filmRoom && (room != g_scene.room || (g_held && !sceneHeld()))) // a save state of play was loaded
            {
                g_continue = false;
                clear();
                host_ui::SetCover(kWhite, 0.0f, 0.0f);
                setSceneMuted(false);
                setPhase(Phase::Off);
                return g_gameLoop(rdram, ctx, runtime);
            }
            if (g_phase != Phase::Load)
                wr<uint32_t>(kDsp, rd<uint32_t>(kDsp) | game::Dsp::kCock);
            switch (g_phase)
            {
            case Phase::Entering:
                prepare();
                if (!g_held)
                    holdCut();
                if (g_held)
                    call(rdram, ctx, runtime, kFadeKill, {kFade}); // the cutscene's own way in from black
                // the held cut's sixth frame, or anything at all after 10 s: never a white window for good
                if ((g_held && g_frames >= 6u && menu_look::prepared()) || g_frames >= 600u)
                {
                    if (!g_held)
                        KM_WARN(Game, "main menu: " << g_scene.name << "'s cutscene did not start; the room as it is");
                    g_sceneSta = rd<uint32_t>(kSta) & ~g_staBefore;
                    host_ui::SetCover(g_film.id != 0u ? 0u : kWhite, 0.0f, 0.7f);
                    g_film = {};
                    g_presses = ps2_host_input::anyPresses();
                    g_lastTouch = Clock::now();
                    setPhase(Phase::Menu);
                }
                break;
            case Phase::Menu:
                control(rdram, ctx, runtime);
                if (g_phase == Phase::Menu && !g_noFilm && idleLimit() > 0.0f && idleSeconds() > idleLimit())
                    filmBegin();
                if (g_phase == Phase::Menu)
                    show();
                break;
            case Phase::Film:
                if (filmFrame(rdram, ctx, runtime))
                    return;
                break;
            case Phase::Options:
                if (options_screen::frameOverScene(rdram, ctx, runtime)) // left
                {
                    setSceneMuted(true);
                    g_presses = ps2_host_input::anyPresses();
                    g_lastTouch = Clock::now();
                    const ps2_host_input::MenuPointer pointer = ps2_host_input::menuPointer();
                    g_pointerMoves = pointer.moves, g_pointerPresses = pointer.presses;
                    setPage(Page::Main, true);
                    setPhase(Phase::Menu);
                    show();
                }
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
                if (g_continue)
                    continueFrame();
                if ((rd<uint32_t>(kFlags584) & 0x40u) != 0u)
                    setSceneMuted(false); // the game's map: its own sounds
                if ((rd<uint32_t>(kFlags5E8) & 0x40000000u) == 0u && (rd<uint32_t>(kFlags584) & 0x40u) == 0u) // cancelled
                {
                    wr<uint32_t>(kSta, rd<uint32_t>(kSta) | g_sceneSta);
                    fade(rdram, ctx, runtime, 0xFF000000u, 0u, 0x14u);
                    if (std::exchange(g_continue, false))
                        host_ui::SetCover(0u, 0.0f, 0.3f);
                    g_presses = ps2_host_input::anyPresses();
                    g_lastTouch = Clock::now();
                    setPage(Page::Main, true);
                    setPhase(Phase::Menu);
                }
                break;
            default:
                break;
            }
            // At 60 the cutscene goes on by half a frame: its next frame given, as cEventEnv::skipToFrame gives one (its motions are posed
            // between two of their frames, as in play)
            // Where the game steps it by itself again (the load screen, 60 FPS switched off) a half frame goes on to the next whole one:
            // its own steps of a whole frame from there would come to the place without a pose (the bodies lost after a cancelled load, K, Dec 30)
            if (sceneHeld())
            {
                const float frame = rd<float>(kEventEnv + 0x14u);
                const bool halves = sceneAt60() && rd<uint8_t>(game::GameWork::address(game::GameWork::kVblankDivider)) == 1u;
                if (halves || frame != std::floor(frame))
                {
                    wr<uint32_t>(kEventEnv + 0x18u, rd<uint32_t>(kEventEnv + 0x10u));
                    wr<float>(kEventEnv + 0x1Cu, halves ? halfFrameOn(frame) : std::ceil(frame));
                    wr<uint32_t>(kEventEnv + 0x28u, rd<uint32_t>(kEventEnv + 0x28u) | 0x40u);
                }
            }
            // The game's frame without the pad while the menu has it (Start skips a cutscene)
            if (g_phase == Phase::Entering || g_phase == Phase::Menu || g_phase == Phase::Options || g_phase == Phase::LoadFade ||
                g_phase == Phase::Leaving || g_phase == Phase::Film)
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

    bool sceneAt60()
    {
        return g_held && (g_phase == Phase::Menu || g_phase == Phase::Options || g_phase == Phase::LoadFade || g_phase == Phase::Leaving);
    }
    bool open()
    {
        return g_phase == Phase::Menu || g_phase == Phase::Entering || g_phase == Phase::LoadFade || g_phase == Phase::Options ||
               g_phase == Phase::Film;
    }

    void onFrame()
    {
        // The boot's one film (Clover's, without Intro Skipper) plays before the first room
        static bool booted = false;
        if (!g_ram)
            return;
        readSaves();
        // The title is quiet: the music comes in once its bark is over (K, Jan 1)
        const bool music = ((g_phase == Phase::Menu && g_page != Page::Press) || g_phase == Phase::Options || g_phase == Phase::LoadFade ||
                            (g_phase == Phase::Load && (rd<uint32_t>(kFlags584) & 0x40u) == 0u)) &&
                           menu_bark::over();
        menu_music::frame(music, music ? 1.5f : 0.6f);
        if (booted)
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
        menu_music::prepare();
        menu_art::prepare();
        menu_bark::prepare();
        startUpdateCheck();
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
            clear();
            if (g_phase == Phase::Film) // a jump to the title's room is a reset too
                return;
            KM_INFO(Game, "main menu: the game resets");
            host_ui::SetCover(kWhite, 1.0f, 0.0f);
        });
        KM_INFO(Boot, "main menu: on (" << g_scene.name << ", room " << std::hex << g_scene.room << std::dec << ")");
    }
}
