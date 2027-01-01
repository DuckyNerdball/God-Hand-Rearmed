#pragma once

#include "ps2_runtime.h"

namespace kamite
{
    // Optional gameplay/sound changes from GHR.ini [Game] (the launcher's Gameplay tab). Before runtime.run().
    //   UnlockHard (KAMITE_UNLOCK_HARD)  Hard can be picked on the difficulty select without a clear. The save's own
    //                                     unlock flag is only read, so a save is left as it was.
    //   SkipIntro  (KAMITE_SKIP_INTRO)   boot straight to the main menu (no logos, no "Press Start"): r020 patches; the
    //                                     Clover Studio movie before it: movie_watchdog.cpp.
    //   RouletteNoOrbs (KAMITE_ROULETTE_NO_ORBS)  R1 opens the roulette with no orbs (moves stay greyed out; for the
    //                                     roulette camera).
    //   Dead Pan (always): the Japanese free roulette move, earned by a Kick Me Sign clear (or F2's every reel owned).
    //   LiftChairs (KAMITE_LIFT_CHAIRS)  stage 1's chairs, bar stools and pub sign are built as crate-class objects: picked up, carried,
    //                                     thrown and smashed like the crates (launcher: Gameplay, Wild Curry Funk).
    //   TensionPlacable (KAMITE_TENSION_PLACABLE)  R2 while the God Hand is unleashed ends it and keeps the tension
    //                                     left (launcher: Gameplay, Tension is Placable).
    //   OffTheCuff (KAMITE_OFF_THE_CUFF)  with TensionPlacable: R2 unleashes with any tension, not only a full meter.
    //   BallBusterWomen (KAMITE_BALL_BUSTER_WOMEN)  Ball Buster stuns female enemies as it does men (launcher:
    //                                     Gameplay, Cunt Punter).
    //   SwayBar (KAMITE_SWAY_BAR)        a stun gauge under each enemy's health bar (launcher: Interface, Sway Bar).
    // [Sound] MusicVolume / EffectsVolume / VoicesVolume: setVolumes (the OPTIONS screen sets them at start).
    void installGameOptions(PS2Runtime &runtime);

    // Game thread, once a game frame (frame_patches' frame hook): Dead Pan's invincibility look on Gene (steam, red
    // face), from the pan's hit until the invincibility runs out.
    void deadPanFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    // Game thread, once a game frame: Sway Bar puts back anything a mid-boss's gauge draw changed (nothing normally).
    void swayBarFrame(uint8_t *rdram);
    // The hooks inside func_0028EDD0 and func_001C8020 as functions, for their C (decomp/ours.h; game thread): a stunned middle boss draws its
    // life bar for the Sway bar's gauge; a carried chair stays in Gene's hands (obj the chair, part its part 0). Nothing with the option off.
    void midBossBar(uint8_t *rdram, uint32_t enemy);
    void heldChair(uint8_t *rdram, uint32_t obj, uint32_t part);
    // Sway Bar's gauge under a boss's life bar (the hooks in IdDrawObj_transIfShown and func_0013EBA0, and their C): true when the bar's entries
    // are set up for it. Then the caller draws the bar's layout once more and calls bossGaugeDone, which puts them back.
    bool bossBarGauge(uint8_t *rdram, uint32_t bar);
    bool lastBossBarGauge(uint8_t *rdram, uint32_t bar);
    void bossGaugeDone(uint8_t *rdram);
    // ... in func_00140638's loop, once middle boss `index`'s bar is drawn: what his gauge's draw changed goes back; has he built stun?
    void middleBossDrawn(uint8_t *rdram, uint32_t bars, uint32_t index);
    // Dead Pan: the language func_00125048 sees (0, Japanese, once it is earned). clears: GameWork +0x588; debug: +0x594 (every reel owned).
    uint32_t deadPanLanguage(uint32_t language, uint32_t clears, uint32_t debug);
    // Tension is Placable, func_00123938's R2 press: this one ends the unleash (Gene's +0x15F4 as `flags`)? cHeatSys_GetHeatLv is told until
    // tensionPressDone, which says once more whether it does.
    bool tensionEnds(uint32_t mode, uint32_t flags);
    bool tensionPressDone();
    // cActionButton_setCommandList's list (game/events/action_buttons.cpp), before it is taken over: Ball Buster's plate for the roulette's
    // target. True: Cycle Roulette Target only wanted the wheel's greying from it, which is done; no prompt is made.
    bool wheelCommands(uint8_t *rdram, uint32_t kind, uint32_t list, uint32_t count);
    // cHeatSys_GetHeatLv's caller at `ra` is that press: yes at once for one that ends the unleash; else its level, and with Off the Cuff one
    // for any tension (`gauge`).
    bool tensionPlaces(uint32_t ra);
    uint32_t tensionLevel(uint8_t *rdram, uint32_t ra, uint32_t level, float gauge);
    // ... Gene's update 0x108AB0 (its hook and its C): cHeatSys's mode as his guard sees it, 0 for an Off the Cuff unleash from below full.
    uint32_t tensionGuardMode(const uint8_t *rdram, uint32_t mode);
    // ... inside func_0030FE68, the object factory: the number whose class an object gets (LiftChairs: a chair, bar stool or sign is built as a crate).
    uint32_t objectClass(uint32_t id);
    // Sway Bar: the stun gauge under an enemy's health bar, once the bar is drawn (game/hud/enemy_bars.cpp). lagId: the bar's lag entry.
    void afterEnemyBar(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t enemy, int lagId);

    // [Sound] MusicVolume / EffectsVolume / VoicesVolume in percent (any thread): the streams' gains (taken at their next
    // volume change: reapplyStreamVolumes makes that now) and the SPU2's voice gain (at once).
    void setVolumes(int music, int effects, int voices);
    // The Sound Effects volume's gain (any thread): for the port's own sounds (style_sfx).
    float effectsGain();
    // The Voices volume's gain (any thread): for the port's own voice lines (taunt_voice, olivia_voice).
    float voicesGain();
    // The Music volume's gain (any thread): for the main menu's track (menu_music).
    float musicGain();
    // The main menu's scene is silent: the streams (music, the cutscenes' own sound) and Gene's voice bank at 0 whatever
    // the volumes say, until off again; the menus' sounds stay. voices: Gene's bank too (off under the menu's OPTIONS, whose
    // Voices slider plays a line). Any thread.
    void setSceneMuted(bool on, bool voices = true);
    // Game thread: every playing stream asks for its volume again, so a Music / Voices change is heard at once.
    void reapplyStreamVolumes(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    // The F2 menu (any thread): Tension is Placable and Off the Cuff, live (the next R2 press).
    bool tensionPlacable();
    void setTensionPlacable(bool on);
    bool offTheCuff();
    void setOffTheCuff(bool on);
    // Game thread, once a game frame: Cycle Roulette Target (the right stick moves the roulette's target).
    void rouletteTargetFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    bool rouletteTargetCycle();
    void setRouletteTargetCycle(bool on);
    // The F2 menu (any thread): Cunt Punter, live (the next Ball Buster hit).
    // Wild Curry Funk (chairs liftable; the next room's chairs follow a change) and Dry Spinning, switched live.
    bool liftChairs();
    void setLiftChairs(bool on);
    bool rouletteNoOrbs();
    void setRouletteNoOrbs(bool on);
    bool ballBusterWomen();
    // On, and this enemy number is one of the women it changes (the native hit reaction, game/enemies/hit_c.cpp).
    bool ballBusterWomenFor(uint32_t emNo);
    void setBallBusterWomen(bool on);
    // The F2 menu (any thread): Sway Bar, live.
    bool swayBar();
    void setSwayBar(bool on);
}
