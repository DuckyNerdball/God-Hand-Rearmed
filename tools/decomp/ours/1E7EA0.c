#include "godhand/cModelFn.h"

// One frame of a reel of Slot1: it speeds up, runs, and on the order to stop looks for the place on its strip to stop at. With a wished symbol
// (for the middle, bottom or top row) that is where it comes by within `slip` places, or else the very next place; without one the next place
// that shows none of the symbols to avoid. Then it turns on until it is there. The last call stores which symbols show now. Read from the
// disassembly.
// The original has the search for a place without the avoided symbols twice, word for word, for FLAG_NO_WISH and without it: once is enough here.
#define PLACES      21           /* symbols on a strip */
#define PLACE_ANGLE 17.142857f   /* degrees from one to the next */
#define SYM_NONE    9
#define FLAG_STANDS  1
#define FLAG_RUNS    2
#define FLAG_STOPPED 4
#define FLAG_NO_WISH 3           /* the bit's number: the wished symbols don't count */

typedef struct {
    char unk000[0x100];
    float angle;                 /* 0x100 */
} ReelModel;

typedef struct {
    ReelModel *model;            /* 0x000 */
    int state;                   /* 0x004 0 set up, 1 stands, 2 speeds up, 3 runs, 4 stop, 5 turns to its place, 6 stopped */
    int step;                    /* 0x008 */
    int phase;                   /* 0x00C */
    int timer;                   /* 0x010 */
    char unk014[0x40];
    int strip[PLACES];           /* 0x054 */
    char unk0A8[0x10];
    float speed;                 /* 0x0B8 radians a frame */
    float speedMax;              /* 0x0BC */
    unsigned int flag;           /* 0x0C0 */
    int wish[3];                 /* 0x0C4 the symbol to stop on, for the top, middle, bottom row; SYM_NONE = any */
    int avoid[3][3];             /* 0x0D0 for each row three symbols it must not show */
    int shown[3];                /* 0x0F4 what it will show */
    float stopAngle;             /* 0x100 degrees */
    unsigned short slip;         /* 0x104 */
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

static __inline__ int wished(SlotReel *self, int row)
{
    return self->wish[row] != SYM_NONE && !((self->flag >> FLAG_NO_WISH) & 1);
}

/* Where to stop: the place that will be in the middle row. */
static __inline__ int findPlace(SlotReel *self, int from)
{
    int place, i;

    if (wished(self, 1)) {
        for (i = 0; i <= self->slip; i++) {
            place = from + i;
            while (place >= PLACES)
                place -= PLACES;
            if (self->strip[place] == self->wish[1])
                return place;
        }
        return from;
    }
    if (wished(self, 2)) {
        for (i = 0, place = from; i <= self->slip; i++, place = next(place)) {
            if (self->strip[prev(place)] == self->wish[2])
                return place;
        }
        return from;
    }
    if (wished(self, 0)) {
        for (i = 0, place = from; i <= self->slip; i++, place = next(place)) {
            if (self->strip[next(place)] == self->wish[0])
                return place;
        }
        return from;
    }
    place = from;
    while (isOneOf(self->avoid[0], self->strip[next(place)]) || isOneOf(self->avoid[1], self->strip[place])
           || isOneOf(self->avoid[2], self->strip[prev(place)]))
        place = next(place);
    return place;
}

void func_001E7EA0(SlotReel *self)
{
    float angle, left;
    int i, place;

    if (self->model == 0)
        return;
    switch (self->state) {
    case 0:
        self->flag = 0;
        cObj_setFloatAndVec(self, 0.0f);
        self->stopAngle = 0.0f;
        for (i = 0; i < 3; i++) {
            self->wish[i] = SYM_NONE;
            self->avoid[0][i] = SYM_NONE;
            self->avoid[1][i] = SYM_NONE;
            self->avoid[2][i] = SYM_NONE;
            self->shown[i] = SYM_NONE;
        }
        self->timer = 30;
        self->flag |= FLAG_STANDS;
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
        self->state = 5;
        self->step = 0;
        self->phase = 0;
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
