#include "godhand/cWorldLight.h"
#include "godhand/gameWork.h"
#include "godhand/vu0.h"

// Puts a preset's lights behind the live ones, which it packs to the front first; the settings and the lights' bones are left alone
// (cWorldLight_Light_curent_set does those too). Returns the preset, 0 when it has no lights or a cutscene is running. Read from the
// disassembly; packLights is the one of cWorldLight_loadPreset (002d8a10.c).
static __inline__ int packLights(cWorldLight *w)
{
    int n = 0;
    int i;
    cWorldLightRec tmp;

    VU0_SQC2_VF0_MEM(tmp.v10, 0);
    VU0_SQC2_VF0_MEM(tmp.v20, 0);
    VU0_SQC2_VF0_MEM(tmp.v30, 0);
    for (i = 0; i < w->lightNum; i++) {
        if (w->light[i].state != WORLDLIGHT_LIGHT_FREE && w->light[i].id != 0) {
            tmp = w->light[i];
            w->light[i].state = WORLDLIGHT_LIGHT_FREE;
            w->light[n] = tmp;
            n++;
        }
    }
    return n;
}

cWorldLightPreset *cWorldLight_Light_curent_set2(cWorldLight *self, int no)
{
    cWorldLight *w = &D_00604700;
    cWorldLightPreset *preset = &D_00604700.preset[no];
    int n, i;

    if (preset->lights == 0) {
        return 0;
    }
    n = packLights(w);
    if (GAMEWORK_AT(flags5E4) & SYSFLAG_EVENT_RUNNING) {
        return 0;
    }
    w->lightNum = n;
    for (i = 0; i < preset->lightNum; i++) {
        cWorldLightRec *from = &preset->lights[i];

        if (from->state != WORLDLIGHT_LIGHT_FREE) {
            // the original asks for owner[WORLDLIGHT_OWNER_USE] here and does the same either way
            w->light[w->lightNum] = *from;
            w->lightNum++;
        }
    }
    return preset;
}
