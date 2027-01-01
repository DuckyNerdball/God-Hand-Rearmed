#pragma once

// What our own C in tools/decomp/ours calls besides the game's functions: km_* (ours/km.h declares them for the C).
#include "kamite/decomp/code.h"
#include "kamite/buck_breaker.h"
#include "kamite/debug_tools.h"
#include "kamite/file_layer.h"
#include "kamite/frame_patches.h"
#include "kamite/game/camera/camera_rules.h"
#include "kamite/game/countdown_notes.h"
#include "kamite/game/frame_rate.h"
#include "kamite/game/game_native.h"
#include "kamite/game/halved_rate.h"
#include "kamite/game_options.h"
#include "kamite/gene_costume.h"
#include "kamite/hitbox_overlay.h"
#include "kamite/hud_layout.h"
#include "kamite/jukebox.h"
#include "kamite/menu_buttons.h"
#include "kamite/movie_watchdog.h"
#include "kamite/olivia_player.h"
#include "kamite/punish_fit.h"
#include "kamite/sprint_traversal.h"
#include "kamite/style_presets.h"
#include "kamite/widescreen.h"

namespace kamite::decomp
{
    template <class C>
    int32_t km_updates(C &) // game updates in one of the game's own frames: 1 at 30 FPS, 2 at 60
    {
        return static_cast<int32_t>(kamite::game::rate::k());
    }
    template <class C>
    float km_pick(C &, float at30, float at60) // a number that a 60 FPS patch changes
    {
        return kamite::game::rate::k() == 1u ? at30 : at60;
    }
    template <class C>
    int32_t km_pick_int(C &, int32_t at30, int32_t at60)
    {
        return kamite::game::rate::k() == 1u ? at30 : at60;
    }
    template <class C>
    float km_per_update(C &) // 1 at 30 FPS, a half at 60
    {
        return kamite::game::rate::perUpdate();
    }
    // The effects' slow motion (STA_WORLD_SLOW): every effect takes that way at 60, with half its rate (kamite.toml, 0x30F274)
    template <class C>
    int32_t km_world_slow(C &, int32_t flag)
    {
        return kamite::game::rate::k() == 1u ? flag : 0x20000;
    }
    template <class C>
    void km_dispatch(C &c) // the original jumps through the dispatcher here (a switch the recompiler didn't resolve: 0x126080)
    {
        kamite::game::guest::throughDispatcher(c.env);
    }
    template <class C>
    float km_root(C &, float keep) // what is left after one update when a frame leaves `keep`
    {
        return kamite::game::rate::root(keep);
    }
    // Once in the game's own frame: 1 in its first update, 0 in the others (at 60). `frame`: GameWork's counter
    template <class C>
    int32_t km_tick(C &, int32_t frame)
    {
        return kamite::game::rate::subStepAt(static_cast<uint32_t>(frame)) == 0u ? 1 : 0;
    }
    template <class C>
    float km_fade_scale(C &, float camera) // the screen fade's height in a wide picture (widescreen.h)
    {
        return kamite::fadeScale(camera);
    }
    template <class C>
    void km_styles_text(C &, uint32_t entry, uint32_t font) // the style letters' text (style_presets.h)
    {
        kamite::style_presets::textSlot(entry, font);
    }
    // An array as long as the function says (a C99 array or alloca): below what is on the guest's stack, and the calls after it go below that.
    // The frame's end puts the stack pointer back (GuestFrame::leave).
    template <class C>
    uint32_t km_alloca(C &c, uint32_t bytes)
    {
        const uint32_t at = ee::u32(c.ctx, ee::sp) - ((bytes + 15u) & ~15u);
        ee::setS32(c.ctx, ee::sp, static_cast<int32_t>(at));
        return at;
    }
    // The HUD at the picture's own width (hud_layout.h), at the places of the km_hud_* hooks
    template <class C>
    void km_hud_vertices(C &c, uint32_t points, int32_t n)
    {
        kamite::hud::vertices(c.env.ram, c.env.ram + (points & PS2_RAM_MASK), n, c.ra);
    }
    template <class C>
    void km_hud_glyph(C &c, uint32_t corners)
    {
        kamite::hud::glyph(c.env.ram, corners, c.ra);
    }
    template <class C>
    int32_t km_hud_strip_x(C &c, int32_t x)
    {
        return kamite::hud::stripX(c.env.ram, x, c.ra);
    }
    template <class C>
    void km_hud_layout(C &c, uint32_t layout)
    {
        kamite::hud::layoutBegin(c.env.ram, layout, c.ra);
    }
    template <class C>
    void km_hud_entry(C &c, uint32_t entry)
    {
        kamite::hud::layoutEntry(c.env.ram, entry);
    }
    template <class C>
    void km_hud_layout_end(C &)
    {
        kamite::hud::layoutEnd();
    }
    template <class C>
    void km_hud_money(C &c, uint32_t font)
    {
        kamite::hud::moneyText(c.env.ram, font);
    }
    template <class C>
    void km_hud_widget(C &c, int32_t which)
    {
        kamite::hud::widgetBegin(c.env.ram, static_cast<kamite::hud::Widget>(which));
    }
    template <class C>
    void km_hud_widget_end(C &)
    {
        kamite::hud::widgetEnd();
    }
    // MoveEffect's start (kamite.toml, 0x30F254): the effects all take the slow-motion path at 60, so without slow motion their rate is a frame's
    // share, not what the roulette's moves left for the enemies. The rate as the game left it is kept for the effects that follow the slow
    // motion by a flag of their own (rate::effectSlowRate).
    template <class C>
    float km_effect_rate(C &, float rate, int32_t slow)
    {
        if (kamite::game::rate::k() == 1u)
            return rate;
        kamite::game::rate::setEffectSlowRate(rate);
        return slow != 0 ? rate : kamite::game::rate::perUpdate();
    }
    // A countdown read right before its step (frame_patches.cpp countdownLoadExact): on the 30 FPS frame's later updates one more than it is, so
    // that the step puts it back. A 1 the tick stepped to 0 reads 1 again (countdown_notes.h: the notes are kept between updates).
    template <class C>
    int32_t km_countdown(C &, int32_t value, uint32_t counter, int32_t frame)
    {
        if (kamite::game::rate::k() == 1u)
            return value;
        const uint32_t at = static_cast<uint32_t>(frame);
        return static_cast<int32_t>(kamite::game::rate::countdown::load(static_cast<uint32_t>(value), counter & PS2_RAM_MASK, at, kamite::game::rate::subStepAt(at) != 0u, true));
    }
    // A step store that runs on into the new step's code (km_fps60_step_ft_*): the step hold doesn't hold the update after it.
    template <class C>
    void km_step_into(C &c, uint32_t obj, int32_t step)
    {
        kamite::game::fallInto(c.env, obj, static_cast<uint8_t>(step), false);
    }
    // `obj` +0x5A8 = `source`'s (km_fps60_halved_store, kind 1): per update when the source's is (halved_rate.h).
    template <class C>
    void km_rate_copied(C &c, uint32_t obj, float rate, uint32_t source)
    {
        kamite::game::rateCopied(c.env, obj, rate, source, false);
    }
    // A constant step a frame, one update's share of it (kamite.toml's "c/k" words: rate::Per::Div).
    template <class C>
    float km_share(C &, float step)
    {
        return kamite::game::rate::perFrame(bitsOf(step), bitsOf(step * 0.5f), kamite::game::rate::Per::Div);
    }
    // The two words of a patched constant and the rule between them (kamite.toml's lists: "c^(1/k)" and "1-(1-c)^(1/k)").
    template <class C>
    float km_keep(C &, float at30, float at60)
    {
        return kamite::game::rate::perFrame(bitsOf(at30), bitsOf(at60), kamite::game::rate::Per::Root);
    }
    template <class C>
    float km_pull(C &, float at30, float at60)
    {
        return kamite::game::rate::perFrame(bitsOf(at30), bitsOf(at60), kamite::game::rate::Per::Pull);
    }
    // ... of a share the hook works out as the game runs (enemy_steps.cpp pullShare), rounded as the game thread rounds.
    template <class C>
    float km_pull_of(C &, float share)
    {
        return kamite::game::rate::k() == 1u ? share : kamite::game::rate::pull(share);
    }
    // A whole step a frame in parts, the tick's the bigger one (frame_patches.cpp stepSplit).
    template <class C>
    int32_t km_split(C &, int32_t step, int32_t frame)
    {
        return kamite::game::rate::k() == 1u ? step : kamite::game::rate::splitPart(step, kamite::game::rate::subStepAt(static_cast<uint32_t>(frame)));
    }
    // Two motion frames compared (kamite.toml, 0x2C81C0; frame_patches.cpp hitboxCompare).
    template <class C>
    int32_t km_same_frame(C &, float last, float now)
    {
        return kamite::game::rate::k() == 1u ? feq(last, now) : toInt(last) == toInt(now);
    }
    // An object's +0x5A8 read as a state ("slowed"), not as a step (frame_patches.cpp voiceOwnerRate): x k when it is the per-update rate (an
    // enemy of the manager's list, or the halved-rate record says so).
    template <class C>
    float km_rate30(C &c, uint32_t, uint32_t obj, float rate)
    {
        return kamite::game::rate::k() != 1u && kamite::game::rate::halved::halvedRate(c.env.ram, obj) ? rate * kamite::game::rate::updates() : rate;
    }
    // ... tested in one place and stepped in another (countdownGuard, km_fps60_countdown): after the tick stepped it from its last frame the test
    // sees that frame again; km_tick is the step.
    template <class C>
    int32_t km_countdown_test(C &, int32_t value, int32_t last, uint32_t counter, int32_t frame)
    {
        if (kamite::game::rate::k() == 1u)
            return value;
        const uint32_t at = static_cast<uint32_t>(frame);
        return kamite::game::rate::countdown::guard(value, last, counter & PS2_RAM_MASK, at, kamite::game::rate::subStepAt(at) != 0u, true);
    }
    // [Game] RouletteTimer (frame_patches.cpp applyRoulettePeriod, rouletteTimer, rouletteCastRate): the roulette's time at 60 as at 30, twice
    // as long with "double"; Gene's cast pose lasts as long.
    template <class C>
    int32_t km_roulette_tick(C &, int32_t frame)
    {
        const uint32_t period = kamite::game::rate::k() * (kamite::rouletteTimerDouble() ? 2u : 1u);
        return static_cast<uint32_t>(frame) % period == 0u ? 1 : 0;
    }
    template <class C>
    float km_roulette_cast(C &, float rate)
    {
        return kamite::rouletteTimerDouble() ? rate * 0.5f : rate;
    }
    // The menu style's cancel button must not start its attack too (menu_buttons.cpp rouletteCancelWindow): Gene's window of the circle or the cross.
    template <class C>
    int32_t km_roulette_cancelled(C &, int32_t square)
    {
        const kamite::menu_buttons::Style style = kamite::menu_buttons::style();
        return style == kamite::menu_buttons::Style::Western ? 0x625 : style == kamite::menu_buttons::Style::Japanese ? 0x623 : square;
    }
    template <class C>
    void km_mid_boss_bar(C &c, uint32_t enemy) // the Sway bar of a stunned middle boss (game_options.h)
    {
        kamite::midBossBar(c.env.ram, enemy);
    }
    template <class C>
    void km_held_chair(C &c, uint32_t obj, uint32_t part) // Chair Lift: the chair stays in Gene's hands (game_options.h)
    {
        kamite::heldChair(c.env.ram, obj, part);
    }
    // F2 > Debug cheats (debug_tools.h)
    template <class C>
    int32_t km_invincible(C &) // hits pass through Gene
    {
        return kamite::debug_tools::invincible() ? 1 : 0;
    }
    template <class C>
    int32_t km_dizzy_at_once(C &) // any stun fills an enemy's gauge
    {
        return kamite::debug_tools::dizzyAtOnce() ? 1 : 0;
    }
    template <class C>
    int32_t km_player_hp(C &, int32_t hp) // Gene's HP after a hit: God mode; Modern's Auto hears of the hit
    {
        return kamite::debug_tools::playerHp(hp);
    }
    template <class C>
    int32_t km_enemy_hp(C &, uint32_t enemy, int32_t hp) // an enemy's: one-hit kills, enemies can't die, the NPCs tab's target; as above
    {
        return kamite::debug_tools::enemyHp(enemy, hp);
    }
    template <class C>
    void km_new_room(C &c) // the stage reset that an F2 room jump owes the room it goes to
    {
        kamite::debug_tools::newRoom(c.env.ram);
    }
    // Options (game_options.h)
    template <class C>
    int32_t km_roulette_no_orbs(C &) // R1 opens the roulette with no orbs
    {
        return kamite::rouletteNoOrbs() ? 1 : 0;
    }
    template <class C>
    int32_t km_ball_buster_woman(C &, int32_t emNo) // this enemy is one of the women, and Ball Buster stuns them as it does men
    {
        return kamite::ballBusterWomenFor(static_cast<uint32_t>(emNo)) ? 1 : 0;
    }
    template <class C>
    int32_t km_object_class(C &, int32_t id) // Chair Lift: a chair, a bar stool, a sign is built as a crate
    {
        return static_cast<int32_t>(kamite::objectClass(static_cast<uint32_t>(id)));
    }
    template <class C>
    int32_t km_keep_walls(C &) // the see-through oval is on: walls in the camera's way stay (camera.cpp updateKeepWalls)
    {
        static const uint32_t flag = ps2xPatchFlagMask("keep_walls");
        return (g_ps2xPatchFlags.load(std::memory_order_relaxed) & flag) != 0u ? 1 : 0;
    }
    // A script task's sleep in vblanks (frame_patches.h): 60 FPS
    template <class C>
    int32_t km_sleep_vblanks(C &c, int32_t frames)
    {
        return static_cast<int32_t>(kamite::sleepVblanks(c.env.ram, static_cast<uint32_t>(frames) & 0xFFFFu, c.ra));
    }
    // A call of a game's function that an option of ours makes, as its hook makes it (game_native.h hostCall): none of the original's, so no
    // cycles for it, and the callee runs to its end. Whole numbers and pointers only.
    template <class C, class... A>
    void km_call(C &c, uint32_t target, A... args)
    {
        static_assert((std::is_integral_v<A> && ...), "km_call: whole numbers and pointers only");
#ifdef KAMITE_RATE_LAB
        g_callStack = 0;
        for (uint8_t &bytes : g_callBytes) // the fuzzer compares all eight bytes of each argument
            bytes = 8u;
#endif
        kamite::game::hostCall(c.env, c.ctx, target, {static_cast<uint32_t>(args)...});
    }
    // The roulette wheel (frame_patches.h, menu_buttons.h)
    template <class C>
    void km_roulette_shown(C &) // the wheel's move ran: the d-pad pushes the stick while it does
    {
        kamite::rouletteShown();
    }
    template <class C>
    int32_t km_roulette_next(C &, int32_t cursor, int32_t count, uint64_t pressed, int32_t held)
    {
        return kamite::rouletteNext(cursor, count, pressed, static_cast<uint32_t>(held));
    }
    template <class C>
    int32_t km_roulette_ratchet(C &)
    {
        return kamite::rouletteRatchet() ? 1 : 0;
    }
    template <class C>
    int32_t km_roulette_back(C &)
    {
        return kamite::rouletteWentBack() ? 1 : 0;
    }
    template <class C>
    int32_t km_roulette_ok(C &)
    {
        return static_cast<int32_t>(kamite::menu_buttons::rouletteOkBits());
    }
    template <class C>
    int32_t km_dead_pan_language(C &, int32_t language, int32_t clears, int32_t debug)
    {
        return static_cast<int32_t>(kamite::deadPanLanguage(static_cast<uint32_t>(language), static_cast<uint32_t>(clears), static_cast<uint32_t>(debug)));
    }
    // Tension is Placable (game_options.h)
    template <class C>
    int32_t km_tension_ends(C &, int32_t mode, int32_t flags)
    {
        return kamite::tensionEnds(static_cast<uint32_t>(mode), static_cast<uint32_t>(flags)) ? 1 : 0;
    }
    template <class C>
    int32_t km_tension_press_done(C &)
    {
        return kamite::tensionPressDone() ? 1 : 0;
    }
    template <class C>
    int32_t km_tension_places(C &c) // cHeatSys_GetHeatLv is asked by the R2 press that ends the unleash: yes
    {
        return kamite::tensionPlaces(c.ra) ? 1 : 0;
    }
    template <class C>
    int32_t km_tension_level(C &c, int32_t level, float gauge) // ... and by one that starts it: Off the Cuff
    {
        return static_cast<int32_t>(kamite::tensionLevel(c.env.ram, c.ra, static_cast<uint32_t>(level), gauge));
    }
    // Buck Breaker (buck_breaker.h, punish_fit.h)
    template <class C>
    int32_t km_punish_number(C &c, int32_t number, uint32_t enemy)
    {
        return kamite::buck_breaker::punishNumber(c.env.ram, number, enemy);
    }
    template <class C>
    int32_t km_prompt_message(C &c, int32_t message, uint32_t entry)
    {
        return kamite::buck_breaker::promptMessage(c.env.ram, message, entry);
    }
    template <class C>
    float km_punish_place(C &c, uint32_t gene, uint32_t enemy, int32_t mode, float turn) // the pair's fit: the turn to use, the enemy's size...
    {
        return kamite::punish_fit::place(c.env.ram, c.ra, gene, enemy, static_cast<uint32_t>(mode), turn);
    }
    template <class C>
    void km_punish_placed(C &c) // ... and Gene's place once the game has put him there
    {
        kamite::punish_fit::placed(c.env.ram);
    }
    // Sway Bar on the bosses' bars (game_options.h)
    template <class C>
    int32_t km_boss_gauge(C &c, uint32_t bar)
    {
        return kamite::bossBarGauge(c.env.ram, bar) ? 1 : 0;
    }
    template <class C>
    int32_t km_last_boss_gauge(C &c, uint32_t bar)
    {
        return kamite::lastBossBarGauge(c.env.ram, bar) ? 1 : 0;
    }
    template <class C>
    void km_boss_gauge_done(C &c)
    {
        kamite::bossGaugeDone(c.env.ram);
    }
    template <class C>
    void km_middle_boss_drawn(C &c, uint32_t bars, int32_t index)
    {
        kamite::middleBossDrawn(c.env.ram, bars, static_cast<uint32_t>(index));
    }
    // The camera (game/camera/camera_rules.h). At 30 the first six are the game's own arithmetic.
    template <class C>
    float km_cam_shake_decay(C &, int32_t axis, float amplitude, float decay, float phase, float speed, int32_t frame)
    {
        return kamite::game::rate::k() == 1u ? fmul(amplitude, decay) : kamite::camera::shakeDecay(axis, amplitude, decay, phase, speed, static_cast<uint32_t>(frame));
    }
    template <class C>
    float km_cam_shake_phase(C &, float phase, float speed)
    {
        return kamite::game::rate::k() == 1u ? fadd(phase, speed) : kamite::camera::shakePhase(phase, speed);
    }
    template <class C>
    float km_cam_shake_shown(C &, int32_t axis, float amplitude, float sine, float phase, int32_t frame)
    {
        return kamite::game::rate::k() == 1u ? fmul(amplitude, sine) : kamite::camera::shakeShown(axis, amplitude, sine, phase, static_cast<uint32_t>(frame));
    }
    template <class C>
    float km_cam_ease(C &, float x, float target, float keep, float share)
    {
        return kamite::game::rate::k() == 1u ? fadd(fmul(x, keep), fmul(target, share)) : kamite::camera::ease(x, target, keep);
    }
    template <class C>
    float km_cam_follow_keep(C &, float keep, float lookX, float lookY, float lookZ)
    {
        return kamite::game::rate::k() == 1u ? keep : kamite::camera::followKeep(keep, lookX, lookY, lookZ);
    }
    template <class C>
    float km_cam_free_eye(C &, int32_t axis, float eye, float keep, float place, float look, float last, int32_t frame)
    {
        return kamite::game::rate::k() == 1u ? eye : kamite::camera::freeEye(axis, eye, keep, place, look, last, static_cast<uint32_t>(frame));
    }
    template <class C>
    int32_t km_cam_hold(C &, int32_t count, int32_t geneFlags, int32_t frame)
    {
        return static_cast<int32_t>(kamite::camera::framingHold(static_cast<uint32_t>(count), static_cast<uint32_t>(geneFlags), static_cast<uint32_t>(frame)));
    }
    template <class C>
    int32_t km_cam_roll_seed(C &, int32_t now, int32_t before, int32_t frame)
    {
        return kamite::camera::rolled(static_cast<uint32_t>(frame)) ? before : now;
    }
    template <class C>
    int32_t km_cam_roll(C &, int32_t number, int32_t frame)
    {
        return static_cast<int32_t>(kamite::camera::roll(static_cast<uint32_t>(number), static_cast<uint32_t>(frame)));
    }
    template <class C>
    float km_cam_pitch(C &, float pitch, float lookHeight, float raise)
    {
        return kamite::camera::pitch(pitch, lookHeight, raise);
    }
    template <class C>
    float km_cam_yaw(C &c, float offset, float geneYaw)
    {
        return kamite::camera::yawOffset(c.env.ram, offset, geneYaw);
    }
    template <class C>
    float km_cam_distance(C &, float distance, float fov)
    {
        return kamite::camera::distance(distance, fov);
    }
    template <class C>
    float km_cam_look_height(C &, float height) // playable Olivia's
    {
        return height * kamite::olivia_player::ratio();
    }
    template <class C>
    float km_cam_fov_ease(C &c, uint32_t camera, float eased, float target, int32_t lockOn)
    {
        return kamite::camera::fovEase(c.env.ram, camera, eased, target, lockOn != 0);
    }
    template <class C>
    float km_cam_fov_reset(C &, float fov)
    {
        return kamite::camera::fovReset(fov);
    }
    template <class C>
    float km_cam_radar_yaw(C &, float geneYaw)
    {
        return kamite::camera::radarYaw(geneYaw);
    }
    template <class C>
    void km_cam_fade_called(C &c, uint32_t object)
    {
        kamite::camera::fadeCalled(c.env.ram, object);
    }
    template <class C>
    void km_cam_matrix(C &c, uint32_t camera)
    {
        kamite::camera::matrixReady(c.env.ram, camera);
    }
    template <class C>
    int32_t km_cam_still(C &c, uint32_t camera)
    {
        return kamite::camera::still(c.env.ram, camera) ? 1 : 0;
    }
    template <class C>
    void km_cam_hold_place(C &c)
    {
        kamite::camera::holdPlace(c.env.ram);
    }
    template <class C>
    void km_cam_free_place(C &c)
    {
        kamite::camera::freePlace(c.env.ram);
    }
    // Gene's update (0x108AB0): the options' places in it (menu_buttons.h, game_options.h, sprint_traversal.h)
    template <class C>
    int32_t km_roulette_cancel_bit(C &)
    {
        return static_cast<int32_t>(kamite::menu_buttons::rouletteCancelBits());
    }
    template <class C>
    int32_t km_tension_guard(C &c, int32_t mode)
    {
        return static_cast<int32_t>(kamite::tensionGuardMode(c.env.ram, static_cast<uint32_t>(mode)));
    }
    template <class C>
    void km_walls_off(C &c)
    {
        kamite::sprint_traversal::wallsOff(c.env.ram);
    }
    template <class C>
    void km_walls_on(C &c)
    {
        kamite::sprint_traversal::wallsOn(c.env.ram);
    }
    template <class C>
    float km_window_push(C &c, uint32_t gene, float x, uint32_t z)
    {
        const kamite::sprint_traversal::Pushed to = kamite::sprint_traversal::windowPush(c.env.ram, gene, x, c.f32(z));
        c.putF(z, to.z);
        return to.x;
    }
    template <class C>
    void km_lift_body(C &c, uint32_t gene)
    {
        kamite::sprint_traversal::liftBody(c.env.ram, gene);
    }
    template <class C>
    void km_lift_done(C &c)
    {
        kamite::sprint_traversal::liftDone(c.env.ram);
    }
    // Gene's fall (frame_patches.cpp geneFallY): the speed first, then the height: y += v, a frame's in k updates with its exact end.
    template <class C>
    float km_fall(C &, float y, float speed, float gravity)
    {
        return kamite::game::rate::k() == 1u ? fadd(y, speed) : y + speed * kamite::game::rate::perUpdate() - gravity * kamite::game::rate::arcTerm();
    }
    template <class C>
    void km_gene_trail(C &c, uint32_t gene)
    {
        if (kamite::game::rate::k() != 1u)
            kamite::geneTrailPoint(c.env.ram, gene);
    }
    // The casino's games, the random numbers (frame_patches.h)
    template <class C>
    void km_own_divider(C &c, int32_t divider)
    {
        kamite::ownDividerWritten(c.env.ram, static_cast<uint32_t>(divider));
    }
    template <class C>
    int32_t km_roll(C &c, int32_t number)
    {
        return static_cast<int32_t>(kamite::gameRoll(c.env.ram, c.ra, static_cast<uint32_t>(number), false));
    }
    template <class C>
    float km_roll_float(C &c, float number)
    {
        return bitsF(kamite::gameRoll(c.env.ram, c.ra, bitsOf(number), true));
    }
    template <class C>
    void km_rolling(C &, uint32_t object)
    {
        kamite::rollingObject(object);
    }
    template <class C>
    int32_t km_ring_steps(C &, int32_t step, uint64_t pressed, int32_t frame) // the ring's round end steps in this update
    {
        return kamite::ringSteps(static_cast<uint32_t>(step), pressed, static_cast<uint32_t>(frame)) ? 1 : 0;
    }
    // The shop's radio (jukebox.h), the movies' watchdog (movie_watchdog.h), Gene's costume (gene_costume.h), the hitbox overlay
    template <class C>
    void km_jukebox_move(C &c)
    {
        kamite::jukebox::moveBegins(c.env.ram);
    }
    template <class C>
    void km_jukebox_move_done(C &c)
    {
        kamite::jukebox::moveEnds(c.env.ram);
    }
    template <class C>
    int32_t km_movie_status(C &c, int32_t handle, int32_t status)
    {
        return static_cast<int32_t>(kamite::movieStatus(*c.env.runtime, c.ra, static_cast<uint32_t>(handle), static_cast<uint32_t>(status)));
    }
    template <class C>
    int32_t km_costume(C &, int32_t number)
    {
        return static_cast<int32_t>(kamite::gene_costume::seen(static_cast<uint32_t>(number)));
    }
    template <class C>
    void km_hitbox_collect(C &c)
    {
        kamite::hitbox_overlay::collectShapes(c.env.ram);
    }
    // Replaced game files (file_layer.h)
    template <class C>
    void km_served_range(C &c, int32_t partition, int32_t index, uint32_t first, uint32_t sectors, uint32_t bytes)
    {
        kamite::file_layer::servedRange(c.env.ram, static_cast<uint32_t>(partition), static_cast<uint32_t>(index), first, sectors, bytes);
    }
    template <class C>
    uint32_t km_served_name(C &, int32_t sector, uint32_t name)
    {
        return kamite::file_layer::servedName(static_cast<uint32_t>(sector), name);
    }
    template <class C>
    uint32_t km_served_dir(C &, int32_t sector, uint32_t dir)
    {
        return kamite::file_layer::servedDir(static_cast<uint32_t>(sector), dir);
    }
    template <class C>
    int32_t km_served_size(C &c, int32_t table, uint32_t entry, int32_t size)
    {
        return static_cast<int32_t>(kamite::file_layer::servedSize(c.env.ram, static_cast<uint32_t>(table), entry, static_cast<uint32_t>(size)));
    }
    template <class C>
    int32_t km_file_block(C &c, int32_t file, int32_t size, int32_t align, uint32_t heap)
    {
        return kamite::file_layer::fileBlock(c.env.ram, static_cast<uint32_t>(file), static_cast<uint32_t>(size), static_cast<uint32_t>(align), heap) ? 1 : 0;
    }
    template <class C>
    int32_t km_font_block(C &c, int32_t size, int32_t align, uint32_t heap)
    {
        return kamite::file_layer::fontBlock(c.env.ram, static_cast<uint32_t>(size), static_cast<uint32_t>(align), heap) ? 1 : 0;
    }
    template <class C>
    uint32_t km_block(C &)
    {
        return kamite::file_layer::block();
    }
    template <class C>
    uint32_t km_file_block_instead(C &c, uint32_t block, int32_t file, int32_t size, int32_t align, uint32_t heap)
    {
        return block != 0u ? block
                           : kamite::file_layer::fileBlockInstead(c.env.ram, static_cast<uint32_t>(file), static_cast<uint32_t>(size), static_cast<uint32_t>(align), heap);
    }
    // cCollisionSolidManage_ChkHit: the characters push each other once a 30 FPS frame (frame_patches.h)
    template <class C>
    int32_t km_body_push(C &c, uint32_t owner, int32_t) // (the frame: so that the fuzzer draws it)
    {
        return kamite::bodyPushBegins(c.env.ram, owner, c.ra) ? 1 : 0;
    }
    template <class C>
    void km_body_push_done(C &c)
    {
        kamite::bodyPushEnds(c.env.ram);
    }
}
