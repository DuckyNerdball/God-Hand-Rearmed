#include "godhand/espSys.h"
#include "godhand/gameWork.h"
#include "godhand/globals.h"
#include "km.h"

// Steps an effect node's colour. Mode 0: the colour and the opacity each follow keyframes over the node's life (or one fixed colour), times
// the node's tint. Mode 1: the opacity comes up over the record's first frames, stays, then the colour fades by a factor a frame until
// nothing is left and the node ends (returns 1). While the effects run by their clock it goes down by the step the last whole frame left
// for that instead. At 60 a frame's factor becomes its square root an update; that test is the game's own (a node may have no step at all).
// Read from the disassembly.
typedef struct {
    float r, g, b, a;
} FxColor;
typedef struct {
    float t; // share of the life
    float r, g, b;
} FxColorKey;
typedef struct {
    float t;
    float v;
} FxAlphaKey;
typedef struct {
    char unk000[4];
    unsigned int flags;     /* 0x004 ESP_DATA_PAUSE */
    char unk008[0x2C0 - 0x8];
    unsigned int fadeIn;    /* 0x2C0 frames */
    unsigned int stay;      /* 0x2C4 frames after them */
} FxFadeRec;
typedef struct {
    char unk000[0x102];
    unsigned char kind;     /* 0x102 */
    char unk103[0x110 - 0x103];
    FxFadeRec *rec;         /* 0x110 */
    char unk114[0x11D - 0x114];
    unsigned char flags1;   /* 0x11D ESP_ANIM_CLOCK_B1 */
    char unk11E[0x185 - 0x11E];
    unsigned char shift;    /* 0x185 frames the colour keys are ahead, from the life's end back to its start */
    unsigned char tinted;   /* 0x186 bit 0 */
    unsigned char mode;     /* 0x187 */
    FxColor color;          /* 0x188 */
    union {
        struct {
            FxAlphaKey alpha[4]; /* 0x198 */
            FxColorKey color[4]; /* 0x1B8 */
        } keys;
        struct {
            float unk198[3];
            float full;     /* 0x1A4 the opacity it comes up to */
            FxColor factor; /* 0x1A8 */
            float unk1B8[4];
            FxColor step;   /* 0x1C8 */
        } fade;
    } u;
    FxColor fixed;          /* 0x1F8 */
    float useFixed;         /* 0x208 above 0 */
    unsigned char tint[4];  /* 0x20C */
    char unk210[0x22E - 0x210];
    short key;              /* 0x22E */
    char unk230[4];
    float time;             /* 0x234 */
    short life;             /* 0x238 */
} FxFadeNode;

extern void UpdateObjByIndexedOp_2FBE50(void *self);

extern char D_0044FA10[];
extern unsigned int D_00747A84;

int func_002FC1A0(FxFadeNode *self)
{
    switch (self->mode) {
    case 0: {
        FxColor c;
        float time, alpha;
        int life = self->life;
        int i;

        if (life < 0)
            return 0;
        time = self->time;
        if (self->u.keys.color[0].t == 1.0f) {
            c.r = self->u.keys.color[0].r;
            c.g = self->u.keys.color[0].g;
            c.b = self->u.keys.color[0].b;
            c.a = 1.0f;
        } else {
            int frame = (int)time;

            for (i = 0; i < 3; i++) {
                int here = 0.0f < self->useFixed; // one way out for both: the original goes back to its code for either (32 cycles)

                if (!here) {
                    float at;

                    if (self->shift)
                        at = (float)((frame + self->shift) % life);
                    else
                        at = (float)frame;
                    here = at <= (float)(int)(self->u.keys.color[i + 1].t * (float)life + 0.0001f);
                }
                if (here)
                    goto found;
            }
            c.a = 1.0f;
            c.r = 1.0f;
            c.g = 1.0f;
            c.b = 1.0f;
            goto colored;
        found:
            if (0.0f < self->useFixed) {
                c = self->fixed;
            } else {
                FxColorKey *key = &self->u.keys.color[i];
                float f = (time / (float)life - key[0].t) / (key[1].t - key[0].t);
                float g = 1.0f - f;

                c.r = key[0].r * g + key[1].r * f;
                c.g = key[0].g * g + key[1].g * f;
                c.b = key[0].b * g + key[1].b * f;
                c.a = 1.0f * g + 1.0f * f;
            }
        }
    colored:
        self->color = c;
        time = self->time;
        if (self->u.keys.alpha[0].t == 1.0f) {
            alpha = self->u.keys.alpha[0].v;
        } else {
            int frame = (int)time;
            float len = self->life;

            alpha = 1.0f;
            for (i = 0; i < 3; i++) {
                if (!((int)(self->u.keys.alpha[i + 1].t * len + 0.0001f) < frame)) {
                    FxAlphaKey *key = &self->u.keys.alpha[i];
                    float f = (time / len - key[0].t) / (key[1].t - key[0].t);

                    alpha = key[0].v * (1.0f - f) + key[1].v * f;
                    goto faded;
                }
            }
        }
    faded:
        self->color.a = alpha;
        if (self->tinted & 1) {
            self->color.r = self->color.r * (self->tint[0] * 0.003921569f);
            self->color.g = self->color.g * (self->tint[1] * 0.003921569f);
            self->color.b = self->color.b * (self->tint[2] * 0.003921569f);
            self->color.a = alpha * (self->tint[3] * 0.003921569f);
        }
        break;
    }
    case 1: {
        FxFadeRec *rec = self->rec;
        unsigned int key = self->key;
        unsigned int in = rec->fadeIn;

        if (in < key) {
            if (key < in + rec->stay)
                return 0;
            if ((!(rec->flags & ESP_DATA_PAUSE) && (self->flags1 & ESP_ANIM_CLOCK_B1)) || (D_00747A84 & SYSFLAG_SLOWMO)) {
                self->color.r = self->color.r - self->u.fade.step.r * (D_00741DC0 * D_00747A14);
                self->color.g = self->color.g - self->u.fade.step.g * (D_00741DC0 * D_00747A14);
                self->color.b = self->color.b - self->u.fade.step.b * (D_00741DC0 * D_00747A14);
                self->color.a = self->color.a - self->u.fade.step.a * (D_00741DC0 * D_00747A14);
            } else {
                self->color.r = self->color.r * km_root(self->u.fade.factor.r);
                self->color.g = self->color.g * km_root(self->u.fade.factor.g);
                self->color.b = self->color.b * km_root(self->u.fade.factor.b);
                self->color.a = self->color.a * km_root(self->u.fade.factor.a);
            }
            if (1.0f < self->color.r)
                self->color.r = 1.0f;
            if (1.0f < self->color.g)
                self->color.g = 1.0f;
            if (1.0f < self->color.b)
                self->color.b = 1.0f;
            if (1.0f < self->color.a)
                self->color.a = 1.0f;
            if (self->color.a < 0.005f) {
                UpdateObjByIndexedOp_2FBE50(self);
                return 1;
            }
            if (!(self->rec->flags & ESP_DATA_PAUSE)) {
                self->u.fade.step.r = self->color.r - self->color.r * self->u.fade.factor.r;
                self->u.fade.step.g = self->color.g - self->color.g * self->u.fade.factor.g;
                self->u.fade.step.b = self->color.b - self->color.b * self->u.fade.factor.b;
                self->u.fade.step.a = self->color.a - self->color.a * self->u.fade.factor.a;
            }
            return 0;
        }
        if (in != 0) {
            float f = self->time / (float)in;

            if (1.0f < f)
                f = 1.0f;
            self->color.a = self->u.fade.full * f;
        }
        break;
    }
    default:
        func_002D9F68(self, D_0044FA10, self->kind, self->mode);
        break;
    }
    return 0;
}
