#include "godhand/drawPrim.h"
#include "km.h"

extern unsigned int convColor(unsigned int a0);

// Draw a line strip through n points given as short x, y pairs, at depth z: they become vectors in an array of n of them on the stack.
// The decomp's C, with the array's size taken as the original computes it.
void func_0031CA88(short *pts, short n, unsigned int col, unsigned int z)
{
    float (*v)[4] = km_alloca((unsigned int)(n << 7) >> 3);
    float (*p)[4] = v;
    int i = n;

    do {
        (*p)[0] = pts[0];
        (*p)[1] = pts[1];
        (*p)[2] = z;
        (*p)[3] = 1.0f;
        pts += 2;
        p++;
    } while (--i);
    Draw_Line_sc(v, n - 1, convColor(col), 1);
}
