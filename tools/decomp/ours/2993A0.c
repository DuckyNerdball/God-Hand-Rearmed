#include "godhand/gameWork.h"

// The picture filter's settings when a room starts: from the room's own data (a table of 33 sets, the second of them made current) or, when
// it has none, a built-in set that is then stored in all 33. The curves of pair 5 are put in here in both cases.
// Read from the disassembly; what each curve does isn't known here.
typedef struct {
    int value[8]; /* four bytes each */
    short at[8];  /* 0 to 255 */
} FilterCurve;
typedef struct {
    short numA, numB;
    FilterCurve a, b;
} FilterPair; /* 100 bytes */

typedef struct {
    long passes; /* 0x000 which passes run */
    float f08, f0C;
    unsigned char f10, f11, f12, pad13;
    FilterPair pair[6]; /* 0x014 */
    unsigned char f26C, f26D;
    short f26E, f270, f272;
    FilterPair last; /* 0x274 */
} FilterNow;         /* 0x2D8 */

typedef struct {
    char head[0x10];
    char set[33][0x278]; /* the same settings packed (func_002A2358 writes one, func_002A2818 reads one) */
} FilterSets;            /* 0x5188 */
typedef struct {
    long d[0x5188 / 8];
} FilterSetsCopy;

typedef struct {
    char unk00000[0x14098];
    long extra; /* 0x14098 extra passes */
    int unk140A0;
    int f140A4, f140A8, f140AC, f140B0;
    char unk140B4[0x140C8 - 0x140B4];
    FilterNow now;   /* 0x140C8 */
    FilterSets sets; /* 0x143A0 */
} FilterWork;
typedef char FilterWork_chk_sets[(int)&((FilterWork *)0)->sets == 0x143A0 ? 1 : -1];

extern char D_0044AC80[]; /* the data's name */
extern void *SearchData(void *pack, void *name, int which);
extern void func_002A2358(void *work, char *set, char *now); /* packs the current settings into a set */
extern void *func_002A2818(void *work, int no);              /* makes set no + 1 (5: set 0) the current one */

#define CURVE4(c, V0, V1, V2, V3, A0, A1, A2, A3)                                                                                 \
    ((c).value[0] = (V0), (c).value[1] = (V1), (c).value[2] = (V2), (c).value[3] = (V3), (c).at[0] = (A0), (c).at[1] = (A1),      \
     (c).at[2] = (A2), (c).at[3] = (A3))
#define CURVE3(c, V0, V1, V2, A0, A1, A2) \
    ((c).value[0] = (V0), (c).value[1] = (V1), (c).value[2] = (V2), (c).at[0] = (A0), (c).at[1] = (A1), (c).at[2] = (A2))

void func_002993A0(void *work)
{
    FilterWork *self = work;
    FilterNow *now = &self->now;
    FilterPair *p = now->pair;
    unsigned char i;
    void *data = SearchData(D_007474A0.pack, D_0044AC80, 0);

    self->f140A8 = 0;
    self->f140AC = 0;
    self->f140B0 = 0;
    self->f140A4 = 0;
    if (data != 0) {
        *(FilterSetsCopy *)&self->sets = *(FilterSetsCopy *)data;
        func_002A2818(self, 0);
        p[5].numA = 4;
        p[5].numB = 4;
        CURVE4(p[5].a, 0x10101010, 0x30303030, 0x40404040, 0xA0A0A0A0, 0, 0x50, 0x6E, 0xFF);
        CURVE4(p[5].b, 0x80808080, 0x80808080, 0x80808080, 0x80808080, 0, 0x14, 0xC8, 0xFF);
        return;
    }
    self->extra |= 8;
    now->f08 = -2100.0f;
    now->f0C = 3000.0f;
    now->f10 = 0x10;
    now->f11 = 0x20;
    now->f12 = 0x18;
    p[0].numA = 3;
    p[0].numB = 3;
    CURVE3(p[0].a, 0, 0, 0x90909090, 0, 0x78, 0xFF);
    CURVE3(p[0].b, 0, 0, 0x90909090, 0, 0x78, 0xFF);
    p[1].numA = 3;
    p[1].numB = 3;
    CURVE3(p[1].a, 0x80808080, 0x80808080, 0x80808080, 0, 0x64, 0xFF);
    CURVE3(p[1].b, 0, 0, 0x60606060, 0, 0x64, 0xFF);
    p[2].numA = 5;
    p[2].numB = 4;
    CURVE4(p[2].a, 0x80808080, 0x808080F0, 0x8080F080, 0x80808080, 0, 0xFF, 0x96, 0xC8);
    p[2].a.value[4] = 0x80808080;
    p[2].a.at[4] = 0x64;
    CURVE4(p[2].b, 0, 0xFFFFFFFF, 0x80808080, 0xC0C0C0C0, 0, 0x32, 0x96, 0xFF);
    p[3].numA = 5;
    p[3].numB = 4;
    CURVE4(p[3].a, 0x80808080, 0x80808080, 0x8080F080, 0x80808080, 0, 0x64, 0x96, 0xC8);
    p[3].a.value[4] = 0x80F08000;
    p[3].a.at[4] = 0xFF;
    CURVE4(p[3].b, 0, 0xFFFFFFFF, 0x80808080, 0xC0C0C0C0, 0, 0x32, 0x96, 0xFF);
    now->passes |= 0xC00;
    p[4].numA = 4;
    p[4].numB = 4;
    CURVE4(p[4].a, 0xFFFFFFFF, 0xFFFFFFFF, 0, 0, 0, 7, 0x19, 0xFF);
    CURVE4(p[4].b, 0xFFFFFFFF, 0xFFFFFFFF, 0, 0, 0, 7, 0x19, 0xFF);
    p[5].numA = 4;
    p[5].numB = 4;
    CURVE4(p[5].a, 0x20202B2B, 0x30203240, 0x806080A0, 0xFF608098, 0, 0x14, 0xC8, 0xFF);
    CURVE4(p[5].b, 0x80808080, 0x80808080, 0x80808080, 0x80808080, 0, 0x14, 0xC8, 0xFF);
    now->f26C = 0x40;
    now->f26D = 0;
    now->f26E = 0;
    now->f270 = 0;
    now->f272 = 8;
    now->last.numA = 0;
    now->last.numB = 3;
    CURVE3(now->last.b, 0x00FFFFFF, 0x70FFFFFF, 0xFF000000, 0, 0x78, 0xFF);

    i = 32;
    do {
        func_002A2358(self, self->sets.set[i], (char *)now);
        i--;
    } while (i != 0);
    func_002A2358(self, self->sets.set[0], (char *)now);
}
