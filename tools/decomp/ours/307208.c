#include "godhand/classFADE.h"
#include "godhand/globals.h"

// Start a screen fade from one colour to another over a number of frames: the screen's rectangle, the blend for its type, and the ordering table
// place 7, 1. Read from the disassembly (the decomp has no C for it yet).
#define ALPHA(fix, mode) (((long)(fix) << 32) | (mode)) // the GS ALPHA register

extern int D_003C1180; // the screen's width
extern int D_00586B80; // the GS window's y of the screen's top row

void classFADE_start(classFADE *self, unsigned int kind, unsigned int state, unsigned int type, unsigned int col, unsigned int col2, unsigned int time)
{
    self->col = col;
    self->col2 = col2;
    self->kind = kind;
    self->state = (unsigned char)state | 1;
    self->time = time;
    self->time <<= D_00747A04; // twice as many frames at 60 FPS
    self->count = 0;
    self->x = (0x800 - D_003C1180 / 2) << 4;
    self->y = D_00586B80 << 4;
    self->w = 0x2000;
    self->h = 0x1C00;
    switch (type) {
    case 0:
        self->tag = ALPHA(0x80, 0x44);
        break;
    case 1:
        self->tag = ALPHA(0x80, 0x29);
        break;
    case 2:
        self->tag = ALPHA(0x80, 0xA1);
        break;
    }
    classFADE_setOt(self, 7, 1);
}
