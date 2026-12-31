#include "godhand/cModelFn.h"

// One frame of a reel of Slot2 (func_001E7EA0 is Slot1's): it speeds up, runs, and on the order to stop turns on to a place on its strip: the
// next one with the ordered symbol in the ordered row, or without an order the next one that shows none of the symbols to avoid. The place is
// looked for again every frame until it is there. The last call stores which symbols show now. Read from the disassembly.
#define PLACES      21           /* symbols on a strip */
#define PLACE_ANGLE 17.142857f   /* degrees from one to the next */
#define SYM_NONE    9
#define FLAG_STANDS  1
#define FLAG_RUNS    2
#define FLAG_STOPPED 4

typedef struct {
    char unk000[0x100];
    float angle;                 /* 0x100 */
} ReelModel;

typedef struct {
    ReelModel *model;            /* 0x00 */
    int state;                   /* 0x04 0 set up, 1 stands, 2 speeds up, 3 runs, 4 stops, 6 stopped */
    int step;                    /* 0x08 */
    int phase;                   /* 0x0C */
    int timer;                   /* 0x10 */
    char unk14[0x40];
    int strip[PLACES];           /* 0x54 */
    char unkA8[0x10];
    float speed;                 /* 0xB8 radians a frame */
    float speedMax;              /* 0xBC */
    unsigned int flag;           /* 0xC0 */
    int sym;                     /* 0xC4 the symbol to stop on, SYM_NONE = no order */
    unsigned char row;           /* 0xC8 in the row 0 top, 1 middle, 2 bottom */
    int avoid[3];                /* 0xCC without an order: symbols it must not show */
    int shown[3];                /* 0xD8 what it will show */
    float stopAngle;             /* 0xE4 degrees */
} SlotReel;

extern float func_001E9078(SlotReel *reel); // its model's angle in degrees, 0 to 360
extern void cObj_setFloatAndVec(SlotReel *reel, float speed);
extern void TurnObj_addAngleClamped(SlotReel *reel, float step, float limit);
extern float Adjust_theta(float a);
extern void Ring_pickByAngle(SlotReel *reel);
extern void cParts_setRotationOrder(cParts *self, int order);

static __inline__ int timeUp(SlotReel *self)
{
    if (self->timer != 0) {
        self->timer--;
        return 0;
    }
    return 1;
}

static __inline__ int next(int place)
{
    return place + 1 < PLACES ? place + 1 : place + 1 - PLACES;
}

static __inline__ int prev(int place)
{
    return place - 1 > -1 ? place - 1 : place - 1 + PLACES;
}

static __inline__ int isOneOf(int *list, int sym)
{
    int i;

    for (i = 0; i < 3; i++) {
        if (list[i] == sym)
            return 1;
    }
    return 0;
}

/* Where to stop: the place that will be in the middle row. */
static __inline__ int findPlace(SlotReel *self, int place)
{
    if (self->sym != SYM_NONE) {
        switch (self->row) {
        case 0:
            while (self->strip[next(place)] != self->sym)
                place = next(place);
            break;
        case 1:
            while (self->strip[place] != self->sym)
                place = next(place);
            break;
        case 2:
            while (self->strip[prev(place)] != self->sym)
                place = next(place);
            break;
        }
    } else {
        while (isOneOf(self->avoid, self->strip[next(place)]) || isOneOf(self->avoid, self->strip[place])
               || isOneOf(self->avoid, self->strip[prev(place)]))
            place = next(place);
    }
    return place;
}

void func_001E8830(SlotReel *self)
{
    float angle, left;
    int place;

    if (self->model == 0)
        return;
    switch (self->state) {
    case 0:
        self->flag = 0;
        cObj_setFloatAndVec(self, 0.0f);
        self->timer = 30;
        self->flag |= FLAG_STANDS;
        self->sym = SYM_NONE;
        self->row = 0;
        self->avoid[0] = SYM_NONE;
        self->avoid[1] = SYM_NONE;
        self->avoid[2] = SYM_NONE;
        self->shown[0] = SYM_NONE;
        self->shown[1] = SYM_NONE;
        self->shown[2] = SYM_NONE;
        self->state = 1;
        self->step = 0;
        self->phase = 0;
        break;
    case 2:
        if (timeUp(self)) {
            self->flag |= FLAG_RUNS;
            self->state = 3;
            self->step = 0;
            self->phase = 0;
        } else {
            TurnObj_addAngleClamped(self, 0.008726646f, self->speedMax);
        }
        break;
    case 4:
        self->flag &= ~FLAG_RUNS;
        place = findPlace(self, next((int)(func_001E9078(self) / PLACE_ANGLE)));
        self->stopAngle = place * PLACE_ANGLE;
        self->shown[0] = self->strip[next(place)];
        self->shown[1] = self->strip[place];
        self->shown[2] = self->strip[prev(place)];
        /* fall through */
    case 5:
        angle = func_001E9078(self);
        left = self->stopAngle - angle;
        if (!(0.0f <= left))
            left = self->stopAngle + 360.0f - angle;
        if (left <= self->speed * 57.295776f) {
            cObj_setFloatAndVec(self, 0.0f);
            self->model->angle = Adjust_theta(self->stopAngle * 0.017453292f);
            cParts_setRotationOrder((cParts *)self->model, 4);
            cModel_calcParts((cModel *)self->model);
            self->flag |= FLAG_STOPPED;
            self->state = 6;
            self->step = 0;
            self->phase = 0;
        }
        break;
    }
    Ring_pickByAngle(self);
}
