#include "godhand/cCamera.h"
#include "godhand/libm.h"

// Builds a palette of 256 colours from a tone curve: up to eight colours and up to eight alphas, each with the entry it is reached at, and even
// steps between them. A palette by depth leaves every eighth entry out (it gets `every8th`; func_00299DE0 numbers the depths that way) and with
// byDepth 1 the colours' entries are bent by the camera's field of view. Read from the disassembly.
typedef struct {
    unsigned short colours;     /* 0x00 how many */
    unsigned short alphas;      /* 0x02 */
    unsigned int colour[8];     /* 0x04 */
    unsigned short colourAt[8]; /* 0x24 the palette entry each colour is reached at */
    unsigned int alpha[8];      /* 0x34 in the top byte */
    unsigned short alphaAt[8];  /* 0x54 */
} ToneCurve;

extern struct cCamera *D_005CAFF0; // the current camera
extern void SortPair_quicksort(unsigned short *keys, unsigned int *values, int from, int to);
extern unsigned int fptoui(float f);

#define RED(c) ((c) & 0xFF)
#define GREEN(c) (((c) & 0xFF00) >> 8)
#define BLUE(c) (((c) & 0xFF0000) >> 16)
#define ALPHA(c) (((c) & 0xFF000000) >> 24)
#define STEP(PART, from, to, n) ((float)(int)(PART(to) - PART(from)) / (float)(n))
#define ENTRY(at, bend) (func_003A1F38((float)(at) / 255.0f, bend))

void func_002A2ED0(ToneCurve *curve, unsigned int *pal, int byDepth, unsigned int every8th)
{
    ToneCurve c; // a copy, to be sorted
    int colours, alphas;
    int i, next, n;
    unsigned int *out;
    float bend;

    colours = curve->colours;
    alphas = curve->alphas;
    c = *curve;
    bend = 1.0f;
    if (byDepth == 1) {
        bend = 31.0f / (D_005CAFF0->fov + D_005CAFF0->fov);
        bend = bend + bend;
    }
    n = 255;
    do {
        pal[n] = 0x80FFFFFF;
        n--;
    } while (n >= 0);

    // As in the original, neither loop below is tested before its first round: a curve with only one colour (or alpha) would run on through memory.
    if (colours != 0) {
        colours--;
        SortPair_quicksort(c.colourAt, c.colour, 0, colours);
        i = 0;
        do {
            float to, from, red, green, blue;
            unsigned int left, entry, step, c0, c1;

            next = i + 1;
            to = ENTRY(c.colourAt[next], bend);
            from = ENTRY(c.colourAt[i], bend);
            left = fptoui(to * 255.0f);
            left -= fptoui(from * 255.0f);
            entry = fptoui(ENTRY(c.colourAt[i], bend) * 255.0f);
            left++;
            c0 = c.colour[i];
            c1 = c.colour[next];
            if (byDepth) {
                left -= left >> 3;
            }
            blue = STEP(BLUE, c0, c1, left);
            green = STEP(GREEN, c0, c1, left);
            red = STEP(RED, c0, c1, left);
            out = &pal[entry];
            step = 0;
            do {
                int r, g, b;

                if (byDepth && (entry & 7) == 0) {
                    *out = every8th;
                    entry++;
                    out++;
                }
                r = (int)((float)RED(c0) + red * (float)step);
                g = (int)((float)GREEN(c0) + green * (float)step);
                b = (int)((float)BLUE(c0) + blue * (float)step);
                *out = (r & 0xFF) | (g << 8 & 0xFF00) | (b << 16 & 0xFF0000) | 0x80000000;
                step++;
                entry++;
                left--;
                out++;
            } while (left != 0);
            i = next;
        } while (--colours != 0);
    }

    if (alphas != 0) {
        alphas--;
        SortPair_quicksort(c.alphaAt, c.alpha, 0, alphas);
        i = 0;
        do {
            float rise;
            unsigned int left, entry, step, c0, c1;

            next = i + 1;
            entry = c.alphaAt[i];
            left = c.alphaAt[next] - entry + 1;
            c0 = c.alpha[i];
            c1 = c.alpha[next];
            if (byDepth) {
                left -= left >> 3;
            }
            rise = STEP(ALPHA, c0, c1, left);
            out = &pal[entry];
            step = 0;
            do {
                if (byDepth && (entry & 7) == 0) {
                    *out = every8th;
                    entry++;
                    out++;
                }
                *out = (*out & 0xFFFFFF) | ((int)((float)ALPHA(c0) + rise * (float)step) << 24);
                step++;
                entry++;
                left--;
                out++;
            } while (left != 0);
            i = next;
        } while (--alphas != 0);
    }
}
