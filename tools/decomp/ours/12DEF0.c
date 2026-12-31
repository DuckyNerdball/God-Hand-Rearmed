#include "godhand/cCollisionScroll.h"
#include "godhand/cVec.h"
#include "godhand/drawPrim.h"

// Debug picture of a box body: the outline of its six faces, with fill 1 the faces filled too. Mode 0 colours a face by its kind, mode 1 by its
// colour class, modes 2 to 31 by whether its attributes have bit mode - 2. Read from the disassembly; func_0012D3C8 does the same for a board.
#define BOX_FACES 6
#define WHITE_LINE 0x80FFFFFF

extern const int D_0041D640[BOX_FACES][4]; // each face's corners in order around

#define DRAW(lineOnly, filled)                    \
    if (fill == 0) {                              \
        Draw_Line2(line, 5, lineOnly, 1);         \
    } else if (fill == 1) {                       \
        Draw_Line2(line, 5, WHITE_LINE, 1);       \
        func_001334A8(strip, 1, filled);          \
    }
#define CORNER(k) (&self->u.box.corner[D_0041D640[i][k]])

void func_0012DEF0(cCollisionScrollSolid *self, int mode, int fill)
{
    unsigned int i;

    for (i = 0; i < BOX_FACES; i++) {
        cVec line[5];
        cVec strip[4];
        int k;

        for (k = 0; k < 5; k++)
            CVEC_ZERO(line[k]);
        CVEC_ASSIGN(line[0], CORNER(0));
        CVEC_ASSIGN(line[1], CORNER(1));
        CVEC_ASSIGN(line[2], CORNER(2));
        CVEC_ASSIGN(line[3], CORNER(3));
        CVEC_ASSIGN(line[4], CORNER(0));
        for (k = 0; k < 4; k++)
            CVEC_ZERO(strip[k]);
        CVEC_ASSIGN(strip[0], CORNER(0));
        CVEC_ASSIGN(strip[1], CORNER(3));
        CVEC_ASSIGN(strip[2], CORNER(1));
        CVEC_ASSIGN(strip[3], CORNER(2));

        switch (mode) {
        case 0: {
            unsigned short kind = self->u.box.face[i].kind;

            if (kind & 1) {
                DRAW(0x80FF0000, 0x20FF0000)
            } else if (kind & 2) {
                DRAW(WHITE_LINE, 0x20FFFFFF)
            } else if (kind & 4) {
                DRAW(0x8000FFFF, 0x2000FFFF)
            } else {
                DRAW(0x80808080, 0x80808080)
            }
            break;
        }
        case 1: {
            unsigned int color;

            switch (self->u.box.face[i].colorClass) {
            case 1: color = 0x00FFFF; break;
            case 2: color = 0xFF0000; break;
            case 3: color = 0x808080; break;
            case 4: color = 0x00FF00; break;
            case 5: color = 0xFFFFFF; break;
            default: color = 0x0000FF; break;
            }
            DRAW(0x80000000 | color, 0x20000000 | color)
            break;
        }
        case 2 ... 31: {
            int n = mode - 2;
            int bits[32];

            __builtin_memcpy(bits, D_0041D2E0, sizeof(bits));
            if (self->u.box.face[i].attr & bits[n]) {
                DRAW(WHITE_LINE, 0x20FFFFFF)
            } else {
                DRAW(0x800000FF, 0x200000FF)
            }
            break;
        }
        }
    }
}
