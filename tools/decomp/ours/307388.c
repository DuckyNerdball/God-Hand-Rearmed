#include "godhand/classFADE.h"
#include "godhand/drawPrim.h"

// One frame of the fade: the colour between the two by the frames run so far, drawn over the whole screen. When the time is up the second colour
// is drawn once more and the fade goes idle, or, with bit 1 of its state set, stays there with bit 2 (done) set. Nothing is drawn while flag 14 of
// the game's flag words is set or the fade is idle. Read from the disassembly (the decomp has no C for it yet).
typedef struct {
    int flags; /* 0x00 what is set below: 0x20 the test, 0x40 the blend */
    char f04[0x30 - 4];
    long test;  /* 0x30 the GS TEST register */
    long alpha; /* 0x38 the GS ALPHA register */
    char f40[0x10];
} FadeCtx;

// The original keeps the colour in its frame, below the context: the four channels at 4, packed into a word at 8.
typedef struct {
    int f00;
    unsigned char r, g, b, a;
    unsigned int packed;
    int f0C;
} FadeColor;

#define CHANNEL(color, n) (((unsigned char *)&(color))[n])
#define ZTST_ALWAYS 0x30000
#define ZTST_GREATER 0x70000

extern int func_003077E8(unsigned int n);
extern int *func_00307840(int *self);
extern float __floatdisf(long n); // gcc's own (float) of a 64-bit number, a call as in the original

static inline unsigned char fadeChannel(classFADE *self, int n)
{
    unsigned char from = CHANNEL(self->col, n);
    int diff = CHANNEL(self->col2, n) - from;

    return from + self->count * diff / self->time;
}

void func_00307388(classFADE *self)
{
    FadeColor col;
    FadeCtx ctx;

    if (func_003077E8(14)) {
        return;
    }
    if (!(self->state & 1)) {
        return;
    }
    if (self->time == self->count) {
        if (!(self->state & 2)) {
            self->state = 0;
        } else {
            self->state |= 1 << FADE_STATE_DONE_BIT;
        }
        col.r = CHANNEL(self->col2, 0);
        col.g = CHANNEL(self->col2, 1);
        col.b = CHANNEL(self->col2, 2);
        col.a = CHANNEL(self->col2, 3);
    } else {
        col.r = fadeChannel(self, 0);
        col.g = fadeChannel(self, 1);
        col.b = fadeChannel(self, 2);
        col.a = fadeChannel(self, 3);
        self->count++;
    }
    func_00307840(&ctx.flags);
    ctx.flags = 0x60;
    if (self->state & 0x10) {
        ctx.test = ZTST_ALWAYS;
    } else if (self->state & 8) {
        ctx.test = ZTST_ALWAYS;
    } else {
        ctx.test = ZTST_GREATER;
    }
    ctx.alpha = self->tag;
    col.packed = col.a << 24 | col.b << 16 | col.g << 8 | col.r;
    func_0015C928(col.packed, &ctx, self->otMin, self->otMax, 0, (unsigned short)self->x, (unsigned short)self->y,
                  __floatdisf(0xFFFFL - self->kind), (unsigned short)self->w, (unsigned short)self->h, 0.0f);
}
