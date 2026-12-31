#include "godhand/cScrSpriteDraw.h"
#include "km.h"

// Draws a number with the digit sprites of a texture: at most `digits` digits (1 to 9; a larger value shows as all nines), gap apart, with a minus
// sign before it when it is below 0. fill keeps the leading zeros; anchor says which point of the number lies at (x, y). Read from the
// disassembly (jump tables 0x44C380 for the anchor, 0x44C3A0 for the first digit).
#define NUM_MAX_DIGITS 9
#define CELL_MINUS -1

enum {
    ANCHOR_CENTRE = 0,       /* the middle of the row, the gaps not counted; the digits' middle at y */
    ANCHOR_LEFT_TOP = 1,     /* its left end, the digits' upper edge at y */
    ANCHOR_RIGHT_TOP = 2,    /* its right end (half a gap further) */
    ANCHOR_LEFT_BOTTOM = 3,  /* its left end, the digits' lower edge at y */
    ANCHOR_RIGHT_BOTTOM = 4, /* its right end, the digits' lower edge at y */
};

extern void func_002C6D48(cScrSpriteDraw *draw, int cell, unsigned int color, short no, float x, float y, float w, float h, int slot);

/* The next digit. The original asks again whether the value reaches down to it or the zeros are kept: it always does, the first one was picked so. */
#define DIGIT(digit) func_002C6D48(self, digit, color, texNo, px + step * at, py, w, h, slot), at++

void func_002C70A8(cScrSpriteDraw *self, unsigned int digits, int value, float x, float y, float w, float h, unsigned int color, int fill,
                   unsigned int anchor, short texNo, unsigned short slot, float gap)
{
    unsigned int most, i, count;
    int limit, minus, at;
    int d1, d2, d3, d4, d5, d6, d7, d8, d9; /* the digits, d1 the last */
    float px, py, step;

    most = digits == 0 ? 1 : digits < 10 ? digits : NUM_MAX_DIGITS;
    limit = 1;
    for (i = 0; i < most; i++) {
        limit *= 10;
    }
    if (value >= limit) {
        value = limit - 1;
    }
    minus = 0;
    if (value < 0) {
        minus = 1;
        value = -value;
    }
    d1 = d2 = d3 = d4 = d5 = d6 = d7 = d8 = d9 = 0;
    count = 0; /* only the smallest int is still below 0 here: no digits */
    if (value >= 0) {
        d9 = value / 100000000;
        d8 = value % 100000000 / 10000000;
        d7 = value % 10000000 / 1000000;
        d6 = value % 1000000 / 100000;
        d5 = value % 100000 / 10000;
        d4 = value % 10000 / 1000;
        d3 = value % 1000 / 100;
        d2 = value % 100 / 10;
        d1 = value % 10;
        d9 = (signed char)d9; /* a value of -1000000000 or less: more than nine digits */
        if (fill) {
            count = most;
        } else {
            count = d9 ? 9 : d8 ? 8 : d7 ? 7 : d6 ? 6 : d5 ? 5 : d4 ? 4 : d3 ? 3 : d2 ? 2 : 1;
        }
    }

    px = x;
    py = y;
    if (anchor <= ANCHOR_RIGHT_BOTTOM) {
        km_dispatch();
    }
    switch (anchor) {
    case ANCHOR_CENTRE:
        px = x - w * (count * 0.5f - 0.5f);
        break;
    case ANCHOR_RIGHT_BOTTOM:
        py = y - h * 0.5f;
        px = x - (w + gap) * (count - 0.5f);
        break;
    case ANCHOR_RIGHT_TOP:
        py = y + h * 0.5f;
        px = x - (w + gap) * (count - 0.5f);
        break;
    case ANCHOR_LEFT_BOTTOM:
        py = y - h * 0.5f;
        px = x + w * 0.5f;
        break;
    case ANCHOR_LEFT_TOP:
        py = y + h * 0.5f;
        px = x + w * 0.5f;
        break;
    }
    if (minus) {
        func_002C6D48(self, CELL_MINUS, color, texNo, px + -(w + gap), py, w, h, slot);
    }
    step = w + gap;
    at = 0;
    switch (count) {
    case 9:
        DIGIT(d9);
    case 8:
        DIGIT(d8);
    case 7:
        DIGIT(d7);
    case 6:
        DIGIT(d6);
    case 5:
        DIGIT(d5);
    case 4:
        DIGIT(d4);
    case 3:
        DIGIT(d3);
    case 2:
        DIGIT(d2);
    case 1:
        DIGIT(d1);
        break;
    }
}
