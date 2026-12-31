#include "godhand/cIDObj.h"
#include "godhand/cModel.h"
#include "godhand/cSubScr.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/classFADE.h"
#include "godhand/drawPrim.h"
#include "godhand/gameWork.h"
#include "godhand/player.h"

// One frame of the sub screens (D_003BD930; Move calls it): fades the game out, opens the screen `kind`, runs it, and goes by the result it leaves
// to the next screen, back to the one before, to saving, loading, a movie or back to the game. Read from the disassembly; what the bits of
// `mode` do is what they do here, who sets them isn't known from this function.

// cSubScr as this function sees it
typedef struct {
    SubScrEnt ents[SUBSCR_ENTS]; /* 0x000 */
    int kind;                    /* 0x048 the open screen, -1: none */
    int next;                    /* 0x04C the result it left: the screen to go to, or SUBSCR_RESULT_* */
    short step;                  /* 0x050 STEP_* */
    char unk052[0x374 - 0x52];
    unsigned char sel374;        /* 0x374 screen 1's selection */
    char unk375[0x794 - 0x375];
    unsigned char sel794;        /* 0x794 screen 0's and 3's */
    char unk795[0xC04 - 0x795];
    unsigned char selC04;        /* 0xC04 screen 8's */
    char unkC05[0xED4 - 0xC05];
    unsigned char fading;        /* 0xED4 this step's fade was started */
    char unkED5[7];
    unsigned char mode;          /* 0xEDC MODE_* */
    char unkEDD[3];
    int saved5D8;                /* 0xEE0 */
    int saved5E0;                /* 0xEE4 */
    int stack[9];                /* 0xEE8 the screens on the way here */
    unsigned char sels[9];       /* 0xF0C and what was selected in them */
    unsigned char depth;         /* 0xF15 */
    char unkF16[2];
    unsigned char back[4];       /* 0xF18 the background's colour before a movie */
} SubScr;

#define MODE_NO_FADE_OUT 0x01 /* mode: the game isn't faded out before the first screen */
#define MODE_NO_FADE_IN  0x02 /* nor the first screen in */
#define MODE_10          0x10 /* nor the game in when the last one closes */
#define MODE_20          0x20 /* nor the last screen out */
#define MODE_SWITCHED    0x80 /* a second screen was opened */

enum {
    STEP_NONE,
    STEP_START,        /* 1 */
    STEP_OPEN,         /* 2 */
    STEP_WAIT,         /* 3 one frame */
    STEP_FADE_IN,      /* 4 */
    STEP_RUN,          /* 5 */
    STEP_SWITCH_FADE,  /* 6 */
    STEP_SWITCH,       /* 7 */
    STEP_CLOSE_FADE,   /* 8 */
    STEP_CLOSE,        /* 9 */
    STEP_SAVE_FADE,    /* 10 */
    STEP_SAVE = 12,    /* 12 */
    STEP_SAVED,        /* 13 */
    STEP_LOAD_FADE,    /* 14 */
    STEP_LOAD,         /* 15 */
    STEP_LOADED,       /* 16 */
    STEP_MOVIE_FADE,   /* 17 */
    STEP_MOVIE,        /* 18 */
    STEP_MOVIE_DONE,   /* 19 */
    STEP_PLAYER_WAIT,  /* 20 */
    STEP_BACK_TO_GAME, /* 21 */
};

/* a screen's result, besides the kind of the screen to open */
#define RESULT_CLOSE (-1)
#define RESULT_BACK  10
#define RESULT_SAVE  12
#define RESULT_LOAD  13
#define RESULT_MOVIE 14

#define BLACK 0xFF000000
/* a method of the screen: as cSubScrGodReel has them (its table at 0x41F388), 2 opens it, 3 closes it, 4 moves it, 5 reads the pad */
#define OPEN  2
#define CLOSE 3
#define MOVE  4
#define INPUT 5
#define SCREEN(n)      (CVCALL_FN(screen, n, void (*)(void *))(CVCALL_THIS(screen, n)))
#define FADE(kind, from, to)                                          \
    if (self->fading == 0) {                                          \
        classFADE_start(&D_00747470, 0, kind, 0, from, to, 15);       \
        self->fading++;                                               \
    }
#define FADE_DONE (D_00747470.state >> FADE_STATE_DONE_BIT & 1)

extern void pl00_SubscreenMode(void *player, int mode);
extern int func_00160E78(void *self); // the save screen; 1 when it is left
extern int func_00160F38(void *self); // the load screen
extern int func_00160FF0(void *self); // the movie
extern void FadeOverlay_tick(void *self);

void func_001601D8(SubScr *self)
{
    cIDObj *screen;
    int i, result;

    if (D_007474A0.unk58C < 0) {
        return;
    }
    screen = Obj0000_Call_func_0015FD18_Field_48_161288((cSubScr *)self);
    if (screen != 0 && screen->busy != 0) {
        return;
    }
    switch (self->step) {
    case STEP_START:
        D_007474A0.flags5D8 |= 0xF8040000;
        D_007474A0.flags5E4 |= SYSFLAG_SUBSCR_ON;
        for (i = SUBSCR_ENTS - 1; i >= 0; i--) {
            cIDObj *o = self->ents[i].screen;

            if (o != 0) {
                o->unk5D = 0;
                o->state = 0;
                o->step = 0;
                o->unk5C = 0;
            }
        }
        if (self->mode & MODE_NO_FADE_OUT) {
            self->fading = 0;
            self->step = STEP_OPEN;
            break;
        }
        FADE(10, 0, BLACK);
        if (FADE_DONE) {
            self->fading = 0;
            self->step = STEP_OPEN;
        }
        break;
    case STEP_OPEN:
        if (screen != 0) {
            if (self->kind == 1 || self->kind == 7) {
                pl00_SubscreenMode(Getplayer(), 1);
                D_007474A0.flags5D8 &= 0x7FFFFFFF;
            }
            SCREEN(OPEN);
            SCREEN(MOVE);
        }
        self->step++;
        break;
    case STEP_WAIT:
        self->step++;
        break;
    case STEP_FADE_IN:
        if ((self->mode & (MODE_SWITCHED | MODE_NO_FADE_IN)) == MODE_NO_FADE_IN) {
            self->fading = 0;
            self->step = STEP_RUN;
            break;
        }
        FADE(8, BLACK, 0);
        if (D_00747470.state == 0) {
            self->step = STEP_RUN;
            self->fading = 0;
            self->mode &= ~MODE_SWITCHED;
        }
        break;
    case STEP_RUN:
        if (*(int *)D_007474A0.pad5DC & 0x100000) {
            break;
        }
        if (screen == 0) {
            break;
        }
        SCREEN(INPUT);
        SCREEN(MOVE);
        result = screen->result;
        if (result == RESULT_CLOSE) {
            self->step = STEP_CLOSE_FADE;
        } else if (result == RESULT_MOVIE) {
            self->next = result;
            self->step = STEP_MOVIE_FADE;
        } else if (result == RESULT_SAVE) {
            self->next = result;
            self->step = STEP_SAVE_FADE;
        } else if (result == RESULT_LOAD) {
            self->next = result;
            self->step = STEP_LOAD_FADE;
        } else if (result == RESULT_BACK) {
            if (self->depth == 1) {
                self->step = STEP_CLOSE_FADE;
                break;
            }
            self->depth--;
            self->step = STEP_SWITCH_FADE;
            self->next = self->stack[self->depth];
            self->stack[self->depth] = -1;
            if (self->depth < 3) {
                if (self->next == 3) {
                    self->sel794 = 2;
                }
            } else if (self->stack[self->depth - 1] == 3) {
                self->selC04 = 1;
            }
        } else if (result != self->kind) { /* another screen; it comes with its own kind until it is done */
            self->step = STEP_SWITCH_FADE;
            self->stack[self->depth] = self->kind;
            self->sels[self->depth] = screen->sel;
            self->depth++;
            result = screen->result;
            self->next = result;
            if (result == 1) {
                if (self->kind == 7) {
                    self->sel374 = 1;
                }
            } else if (result == 8) {
                self->selC04 = 1;
            }
        }
        break;
    case STEP_SWITCH_FADE:
        self->mode |= MODE_SWITCHED;
        FADE(10, 0, BLACK);
        if (FADE_DONE) {
            self->fading = 0;
            self->step = STEP_SWITCH;
        }
        break;
    case STEP_SWITCH:
        if (self->next == 11) {
            D_007474A0.flags |= 0x8000;
        }
        if (screen != 0) {
            switch (self->kind) {
            case 1:
            case 7:
                pl00_SubscreenMode(Getplayer(), 0);
                self->step = STEP_PLAYER_WAIT;
                break;
            case 11:
                D_007474A0.flags |= 0x8000; /* the step stays */
                break;
            default:
                self->step = STEP_OPEN;
                break;
            }
            SCREEN(CLOSE);
        }
        self->kind = self->next;
        break;
    case STEP_PLAYER_WAIT:
        if (Getplayer()->step < 2) {
            self->step = STEP_OPEN;
            D_007474A0.flags5D8 |= 0x80000000;
        }
        break;
    case STEP_CLOSE_FADE:
        if (self->mode & MODE_20) {
            self->fading = 0;
            self->step = STEP_CLOSE;
            break;
        }
        FADE(10, 0, BLACK);
        if (FADE_DONE) {
            self->fading = 0;
            self->step = STEP_CLOSE;
        }
        break;
    case STEP_CLOSE:
        if (screen != 0) {
            if (self->kind == 1 || self->kind == 7) {
                pl00_SubscreenMode(Getplayer(), 0);
            }
            SCREEN(CLOSE);
        }
        self->kind = -1;
        D_007474A0.flags5E0 = self->saved5E0;
        self->step = STEP_BACK_TO_GAME;
        break;
    case STEP_BACK_TO_GAME:
        if (!(self->mode & MODE_10)) {
            FADE(8, BLACK, 0);
            if (D_00747470.state == 0) { /* unlike the others: it doesn't wait for the end */
                break;
            }
        }
        self->step = STEP_NONE;
        D_007474A0.flags5E4 &= ~SYSFLAG_SUBSCR_ON;
        D_007474A0.flags5D8 = self->saved5D8;
        self->fading = 0;
        break;
    case STEP_SAVE_FADE:
        FADE(10, 0, BLACK);
        if (!FADE_DONE) {
            break;
        }
        if (screen != 0) {
            SCREEN(CLOSE);
        }
        self->step = STEP_SAVE;
        self->kind = self->next;
        self->fading = 0;
        break;
    case STEP_SAVE:
        if (func_00160E78(self)) {
            self->step = STEP_SAVED;
        }
        break;
    case STEP_SAVED:
        self->sel794 = 3;
        self->step = STEP_OPEN;
        self->kind = 3;
        break;
    case STEP_LOAD_FADE:
        FADE(10, 0, BLACK);
        if (!FADE_DONE) {
            break;
        }
        if (screen != 0) {
            SCREEN(CLOSE);
        }
        self->step = STEP_LOAD;
        self->kind = self->next;
        self->fading = 0;
        break;
    case STEP_LOAD:
        if (func_00160F38(self)) {
            self->step = STEP_LOADED;
        }
        break;
    case STEP_LOADED:
        if ((D_007474A0.flags >> SYSFLAG_SOFT_EVENT_BIT) & 1) {
            func_0015FF10(self);
            cSubScr_SubScrOn((cSubScr *)self, 3, 3, 0x11);
        } else {
            self->kind = 4;
        }
        self->step = STEP_OPEN;
        break;
    case STEP_MOVIE_FADE:
        if (self->fading == 0) {
            classFADE_start(&D_00747470, 0, 8, 0, 0, BLACK, 15);
            *(int *)self->back = D_007474A0.bgColor;
            self->fading++;
        }
        D_007474A0.flags5D8 |= 0x4000;
        Set_bg_mode(1, 0, 0, 0);
        if (D_00747470.state != 0) {
            break;
        }
        if (screen != 0) {
            SCREEN(CLOSE);
        }
        self->step = STEP_MOVIE;
        self->kind = self->next;
        self->fading = 0;
        /* on with the movie in the same frame */
    case STEP_MOVIE:
        D_007474A0.flags5D8 |= 0x4000;
        Set_bg_mode(1, 0, 0, 0);
        if (func_00160FF0(self)) {
            self->step = STEP_MOVIE_DONE;
        }
        break;
    case STEP_MOVIE_DONE:
        Set_bg_mode(1, self->back[0], self->back[1], self->back[2]);
        D_007474A0.flags5D8 &= ~0x4000;
        func_0015FF10(self);
        cSubScr_SubScrOn((cSubScr *)self, 6, 0, 0);
        self->step = STEP_OPEN;
        break;
    }
    FadeOverlay_tick(self);
    if (D_007474A0.flags & 0x20000) {
        Gp_drawGreyScreenQuad(D_003C2FB0, 6, 5);
    }
}
