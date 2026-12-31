#include "godhand/cWorldLight.h"
#include "godhand/gameWork.h"
#include "godhand/vecInline.h"
#include "godhand/vu0.h"

// Makes a light preset the current one: loads its settings into the world light, packs the live lights to the front and puts the preset's own
// lights behind them; a light that hangs on the player gets its bone from the player's list. Read from the disassembly; the two helpers are
// the ones of cWorldLight_loadPreset (002d8a10.c).
#define LIGHT_ON_PLAYER 0x04000000 /* cWorldLightRec.flags */

extern cWorldLightOwner *Getplayer(void);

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

static __inline__ void applySettings(cWorldLight *w, cWorldLightPreset *p)
{
    vec3_copy(w->v30, p->v30);
    vec3_copy(w->ambient, p->ambient);
    w->head.w[0] = p->head.w[0];
    w->head.w[1] = p->head.w[1];
    w->head.w[2] = p->head.w[2];
    w->head.w[3] = p->head.w[3];
    w->f10[0] = p->f10[0];
    w->f10[1] = p->f10[1];
    w->f10[2] = p->f10[2];
    w->f10[3] = p->f10[3];
    w->f10[4] = p->f10[4];
    w->f10[5] = p->f10[5];
    w->b60 = p->b60;
    w->f64 = p->f64;
    w->f68 = p->f68;
    w->b6C = p->b6C;
    w->f70 = p->f70;
    w->f74 = p->f74;
}

cWorldLightPreset *cWorldLight_Light_curent_set(cWorldLight *self, int no)
{
    cWorldLight *w = &D_00604700;
    cWorldLightPreset *preset = &D_00604700.preset[no];
    int i;

    if (preset == 0) {
        return 0;
    }
    self->unk16288 = no;
    applySettings(w, preset);
    if (preset->lights == 0) {
        return preset;
    }
    w->lightNum = packLights(w);
    for (i = 0; i < preset->lightNum; i++) {
        cWorldLightRec *from = &preset->lights[i];

        if (from->state == WORLDLIGHT_LIGHT_FREE) {
            continue;
        }
        if (from->owner[WORLDLIGHT_OWNER_USE] != 0) {
            w->light[w->lightNum] = *from;
            if (w->light[w->lightNum].flags & LIGHT_ON_PLAYER) {
                cWorldLightRec *light;
                cWorldLightOwner *player;
                int key = 0;

                w->light[w->lightNum].v10[3] = 1.0f;
                light = &w->light[w->lightNum];
                // past the end of the list the first bone is taken
                if (Getplayer()->listNum < (unsigned int)light->owner[WORLDLIGHT_OWNER_IDX]) {
                    player = Getplayer();
                    if (player->listNum != 0) {
                        key = player->list[0];
                    }
                } else {
                    int bone;

                    player = Getplayer();
                    bone = w->light[w->lightNum].owner[WORLDLIGHT_OWNER_IDX];
                    if (bone >= 0 && bone < player->listNum) {
                        key = player->list[bone];
                    }
                }
                w->light[w->lightNum].key = key;
            }
        } else {
            w->light[w->lightNum] = *from;
        }
        w->lightNum++;
    }
    return preset;
}
