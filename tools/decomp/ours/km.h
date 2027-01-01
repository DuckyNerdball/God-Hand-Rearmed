/* What our own C may call besides the game's functions (src/kamite/decomp/ours.h): the frame rate's share in a rule. No call of the original's. */
#ifndef KM_H
#define KM_H
int km_updates(void);                          /* game updates in one of the game's own frames: 1 at 30 FPS, 2 at 60 */
float km_pick(float at30, float at60);         /* a number that a 60 FPS patch changes */
int km_pick_int(int at30, int at60);
float km_per_update(void);                     /* 1 at 30 FPS, a half at 60 */
int km_world_slow(int flag);                   /* the effects' slow motion is on: at 60 always (at half the rate) */
void km_dispatch(void);                        /* a switch the recompiler left to the dispatcher (16 cycles) */
float km_root(float keep);                     /* what is left after one update when a frame leaves `keep` */
extern int km_frame_007476B0;                  /* GameWork +0x210, the game's frame counter: which update of the frame this is */
int km_tick(int frame);                        /* km_tick(km_frame_007476B0): once in the game's own frame */
float km_fade_scale(float camera);             /* the screen fade's height in a wide picture */
void km_styles_text(void *entry, void *font);  /* the style letters' text goes to the minimap's draw list */
void *km_alloca(unsigned int bytes);           /* an array of a length known only as it runs: on the guest's stack until the function ends */
/* The HUD at the picture's own width (src/kamite/hud_layout.h) */
void km_hud_vertices(void *points, int n);     /* a Gp_draw_*'s n screen points (x, y, z, w; GS units) before they go out (2D only) */
void km_hud_glyph(void *corners);              /* a letter's two corners (screen * 16) */
int km_hud_strip_x(int x);                     /* one point of a strip: its x, moved */
void km_hud_layout(void *layout);              /* cIDBase_trans: before its entries */
void km_hud_entry(void *entry);                /* ... before each one that is drawn */
void km_hud_layout_end(void);
void km_hud_money(void *font);                 /* cMessDrawFont_draw: the gold counter's number ends at the minimap's edge */
void km_hud_widget(int which);                 /* 0 the player's bar, 1 the radar, 2 the roulette: what is drawn until km_hud_widget_end */
void km_hud_widget_end(void);
/* The 60 FPS rules (src/kamite/game/frame_rate.h), and options with a place inside a function */
extern char km_enemies_005864F0[0x600];        /* the enemies' manager (D_005864F0): its list */
float km_effect_rate(float rate, int slow);    /* MoveEffect's start: the effects' rate for this update (`slow`: the game's slow motion is on) */
int km_countdown(int value, void *counter, int frame); /* a countdown's value before its step: steps once a 30 FPS frame, 1 -> 0 at its end */
int km_countdown_test(int value, int last, void *counter, int frame); /* a countdown that is only tested here and stepped by km_tick: `last` is the value of its last frame */
void km_step_into(void *obj, int step);        /* the step store that follows runs straight on into the new step: the step hold is told */
void km_rate_copied(void *obj, float rate, void *source); /* `obj` gets `source`'s speed rate: the halved-rate record is told */
float km_share(float step);                    /* a constant step a frame, as one update's share */
float km_keep(float at30, float at60);         /* a factor a frame (x *= f) as one update's: the two numbers, and the same rule at other rates */
float km_pull(float at30, float at60);         /* a share of a gap a frame (x += gap f) as one update's */
float km_pull_of(float share);                 /* a share of a gap a frame worked out as the game runs: an update's share */
int km_split(int step, int frame);             /* a whole step a frame, split over its updates */
int km_same_frame(float last, float now);      /* a motion's frame is still the one it was: at 60 it moves by halves, so its whole part */
float km_rate30(void *enemies, void *obj, float rate); /* an object's speed rate as the 30 FPS game would have it (it tests it, it doesn't step by it) */
int km_roulette_tick(int frame);               /* the roulette timer's step: 1 every 30 FPS frame (every second one with the double timer), 0 else */
float km_roulette_cast(float rate);            /* Gene's rate while it counts: half with the double timer */
int km_roulette_cancelled(int square);         /* the attack window (offset in Gene) of the button that cancelled the roulette; Classic: `square` */
void km_mid_boss_bar(void *enemy);             /* the Sway bar of a stunned middle boss */
void km_held_chair(void *obj, void *part);     /* Chair Lift: the chair stays in Gene's hands */
int km_invincible(void);                       /* F2 > Debug: hits pass through Gene */
int km_dizzy_at_once(void);                    /* ... any stun fills an enemy's gauge */
int km_player_hp(int hp);                      /* Gene's HP after a hit: God mode; Modern's Auto hears of the hit */
int km_enemy_hp(void *enemy, int hp);          /* an enemy's: one-hit kills, enemies can't die, the NPCs tab's target; Modern's Auto too */
void km_new_room(void);                        /* the stage reset that an F2 room jump owes the room it goes to */
int km_roulette_no_orbs(void);                 /* Dry Spinning: R1 opens the roulette with no orbs */
int km_ball_buster_woman(int emNo);            /* Ball Buster stuns women as it does men, and this enemy is one */
int km_object_class(int id);                   /* Chair Lift: the number whose class an object gets (a chair is built as a crate) */
int km_keep_walls(void);                       /* the see-through oval is on: walls in the camera's way stay */
int km_sleep_vblanks(int frames);              /* a script task's sleep of so many frames, in vblanks */
void km_call(void *function, ...);             /* a call that an option of ours adds (no cycles for it): whole numbers and pointers */
void km_roulette_shown(void);                  /* its move ran: while it does, the d-pad pushes the stick */
int km_roulette_next(int cursor, int count, unsigned long pressed, int held); /* the cursor after a step: up goes back one (Inverse Roulette: down) */
int km_roulette_back(void);                    /* the last step was one back */
int km_roulette_ratchet(void);                 /* Roulette Ratchet: each step ticks */
int km_roulette_ok(void);                      /* the menu style's OK: command bits 33 (cross) and 35 (circle), >> 20 */
int km_dead_pan_language(int language, int clears, int debug); /* the language, or 0 (Japanese: its Dead Pan reel) once that is earned */
int km_tension_ends(int mode, int flags);      /* this R2 press ends the unleash (cHeatSys_GetHeatLv is told, until km_tension_press_done) */
int km_tension_press_done(void);               /* after cHeatSys_GetHeatLv: did this press end it? */
int km_tension_places(void);                   /* cHeatSys_GetHeatLv: that press ends the unleash: yes, whatever the gauge says */
int km_tension_level(int level, float gauge);  /* ... its answer otherwise: Off the Cuff unleashes with any tension */
int km_punish_number(int number, void *enemy); /* the enemy number whose punish this enemy gets: the picked one's, or its own */
int km_prompt_message(int message, void *entry); /* a prompt's message, or our own text's */
int km_boss_gauge(void *bar);                  /* the bar's entries are set up as its stun gauge: draw it once more, then km_boss_gauge_done */
int km_last_boss_gauge(void *bar);
void km_boss_gauge_done(void);                 /* puts them back */
void km_middle_boss_drawn(void *bars, int index); /* middle boss `index`'s bar is drawn: what his gauge changed goes back */
float km_cam_shake_decay(int axis, float amp, float decay, float phase, float speed, int frame); /* a shake's strength after this update (axis 0: X, 1: Y) */
float km_cam_shake_phase(float phase, float speed);
float km_cam_shake_shown(int axis, float amp, float sine, float phase, int frame); /* what a shake adds to the view: amp * sine, between two frames' values at 60 */
float km_cam_ease(float x, float target, float keep, float share); /* x * keep + target * share, an update's part */
float km_cam_follow_keep(float keep, float lookX, float lookY, float lookZ); /* the part of the last look point (its x, y, z) and eye that stays */
float km_cam_free_eye(int axis, float eye, float keep, float place, float look, float last, int frame); /* the eased eye's x, y, z, one after the other: the free camera's own turn eases faster */
int km_cam_hold(int count, int geneFlags, int frame); /* the framing's count, just stepped: it steps once a 30 FPS frame */
int km_cam_roll_seed(int now, int before, int frame); /* the framing is rolled once a 30 FPS frame: Rnd's seed after a roll (`now`), or as it was before it... */
int km_cam_roll(int number, int frame);        /* ... and the number: an update after the frame's first has that one's */
float km_cam_pitch(float pitch, float lookHeight, float raise); /* Field of View's tilt, the free camera's pitch */
float km_cam_yaw(float offset, float geneYaw); /* the yaw offset from Gene's facing: the free camera's own (it moves on here, and may turn Gene) */
float km_cam_distance(float dist, float fov);  /* Camera Distance: nearer in a wider view */
float km_cam_look_height(float height);        /* playable Olivia's height */
float km_cam_fov_ease(void *camera, float eased, float target, int lockOn); /* the eased field of view, times the option's factor */
float km_cam_fov_reset(float fov);             /* ... where the camera starts anew */
float km_cam_radar_yaw(float geneYaw);         /* the radar turns with the free camera */
void km_cam_fade_called(void *object);         /* an object's fade by the camera's distance runs in this update */
void km_cam_matrix(void *camera);              /* the world-to-screen matrix is ready: See Through, fades that stopped, the hitbox overlay */
int km_cam_still(void *camera);                /* the steady idle camera: no shake while Gene idles */
void km_cam_hold_place(void);                  /* ... his place while the player camera's update runs: where the idle started */
void km_cam_free_place(void);                  /* ... and his real place back */
int km_roulette_cancel_bit(void);              /* the pad's bit that cancels the roulette in the menu style: 0x10 triangle (Classic), 0x20 circle, 0x40 cross */
int km_tension_guard(int mode);                /* cHeatSys's mode as Gene's guard sees it: 0 for an Off the Cuff unleash from below full */
void km_walls_off(void);                       /* sprint attack traversal: the stage's marked groups are no walls... */
void km_walls_on(void);                        /* ... until here */
float km_window_push(void *gene, float x, float *z); /* the wall check pushes Gene to x, z: the same without a marked window's own push, x and *z */
void km_lift_body(void *gene);                 /* his position's y raised over a window's sill, for his drawn body... */
void km_lift_done(void);                       /* ... and put back */
float km_fall(float y, float speed, float gravity); /* y after an update's fall: speed was stepped by km_share(gravity) before */
void km_gene_trail(void *gene);                /* +0x630 is stored: at 60 it becomes his position one 30 FPS frame ago, not one update */
void km_own_divider(int divider);              /* the slot machines write the frame divider themselves: 1 as they start, 2 as they end */
int km_roll(int number);                       /* a number of the twister as the caller gets it: a test case's own; at 60 the frame's */
float km_roll_float(float number);
void km_rolling(void *object);                 /* the object whose update runs, for the rolls made in it; 0 after it */
float km_punish_place(void *gene, void *enemy, int mode, float turn); /* Buck Breaker's fit, before Gene is put in front of the enemy: the turn to use... */
void km_punish_placed(void);                   /* ... and the fit's offsets, once he stands there */
int km_ring_steps(int step, unsigned long pressed, int frame); /* the ring's round end: this update runs its step, else only the UI goes on */
void km_jukebox_move(void);                    /* Gene moves while the shop's radio is open: the flags that keep him still are off... */
void km_jukebox_move_done(void);               /* ... until here */
int km_movie_status(int handle, int status);   /* a movie's state; 0, finished, for one that has stood still for 20 s */
int km_costume(int number);                    /* the costume the game sees: the launcher's pick, or the save's */
void km_hitbox_collect(void);                  /* F2 > Debug: the hitbox overlay reads the shapes just tested */
/* Replaced game files (src/kamite/file_layer.h): without one, everything stays as the game has it */
void km_served_range(int partition, int index, void *first, void *sectors, void *bytes); /* where a replaced file lies: the three results */
void *km_served_name(int sector, void *name);  /* a stream's file: the whole disc for a sector of a replaced file... */
void *km_served_dir(int sector, void *dir);    /* ... and its folder: none */
int km_served_size(int table, void *entry, int size); /* a file's size */
int km_file_block(int file, int size, int align, void *heap); /* a bigger file's buffer is taken from the extension heap: km_block */
int km_font_block(int size, int align, void *heap); /* the same for the fonts */
void *km_block(void);
void *km_file_block_instead(void *block, int file, int size, int align, void *heap); /* the game's own buffer; the extension's if its heap had no room */
int km_body_push(void *owner, int frame);      /* the characters push each other once a 30 FPS frame: 0 = not in this update; `owner` may stand where he was at the tick... */
void km_body_push_done(void);                  /* ... until here */
#endif
