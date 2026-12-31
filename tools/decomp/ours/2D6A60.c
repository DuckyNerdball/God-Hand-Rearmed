#include "godhand/cWorldLight.h"
#include "godhand/gameWork.h"
#include "godhand/heapArena.h"

// Reads the room's light file into the world light: the eight presets, a pointer to each one's fog table and a copy of each one's lights on
// the heap (made here when the preset has none yet). 1 when all of it was there. Read from the disassembly.
typedef struct {
    unsigned char b[0x70];
} Bytes70;
typedef struct {
    int n;
} __attribute__((packed)) PackedInt; /* the file's numbers may lie at any address */
typedef struct {
    Bytes70 settings; /* 0x000 cWorldLightPreset up to its light count */
    char fog[0x104];  /* 0x070 */
    PackedInt lightNum; /* 0x174 */
    Bytes70 lights[1]; /* 0x178 lightNum of them, then the next preset */
} FilePreset;
typedef struct {
    cWorldLightBlob4 id;                             /* 0x000 */
    char f04[0xC];                                   /* 0x004 */
    cWorldLightPreset preset[WORLDLIGHT_PRESET_NUM]; /* 0x010 */
    void *fog[WORLDLIGHT_PRESET_NUM];                /* 0x410 */
} LightData; /* cWorldLight from its lightDataHdr on */

extern void *SearchData(void *pack, char *name, int which);
extern int strcmp(const char *a, const char *b);
extern int memcmp(const void *a, const void *b, unsigned int n);
extern char D_0044D248[]; /* "LI3", the file's name in the room pack */
extern char D_0044D250[]; /* an empty string: an empty file is none */
extern char D_0044D258[]; /* "LI33", what a light file begins with */

int LightData_Load(LightData *self)
{
    char *file, *at;
    int i, k;

    file = SearchData(D_007474A0.pack, D_0044D248, 0);
    if (file != 0) {
        if (strcmp(file, D_0044D250) == 0) {
            return 0;
        }
    }
    self->id = *(cWorldLightBlob4 *)file;
    if (memcmp(self, D_0044D258, 4) != 0) {
        return 0;
    }
    at = file + 4;
    for (i = 0; i < WORLDLIGHT_PRESET_NUM; i++) {
        FilePreset *from = (FilePreset *)at;
        cWorldLightPreset *preset = &self->preset[i];

        *(Bytes70 *)preset = from->settings;
        self->fog[i] = from->fog;
        preset->lightNum = from->lightNum.n;
        if (preset->lights == 0 && preset->lightNum > 0) {
            preset->lights = _MemoryAlloc(preset->lightNum * 0x70, 0x10, &D_00754220);
            if (preset->lights == 0) {
                return 0;
            }
        }
        at = (char *)from->lights;
        for (k = 0; k < preset->lightNum; k++) {
            *(Bytes70 *)&preset->lights[k] = *(Bytes70 *)at;
            at += sizeof(Bytes70);
        }
    }
    return 1;
}
