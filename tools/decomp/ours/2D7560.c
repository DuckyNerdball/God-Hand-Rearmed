#include "godhand/cArea.h"
#include "godhand/cGameObj.h"
#include "godhand/cSceAtManager.h"
#include "godhand/cVec.h"
#include "godhand/cWorldLight.h"
#include "godhand/gameWork.h"
#include "godhand/lineGeom.h"
#include "godhand/player.h"
#include "godhand/ptrVec.h"
#include "godhand/rand.h"
#include "km.h"

// The world light's update, once a game frame: which fog area the player stands in and the fog's way toward that area's (4 % a frame), which
// light group each of the room's objects takes by its place, the lights that go out after a time, the change to another set of lights, and
// the flicker and turn of the lights that have them. Read from the disassembly. At 60 the eased steps are an update's share, the counters
// count once a 30 FPS frame and the turn is split between the updates.
extern int func_002D74B8(int id);
extern void *func_002A2818(void *a0, int slot);
extern int cWorldLight_Get_LightNum(cWorldLight *self);
extern cWorldLightRec *cWorldLight_Get_LightData(cWorldLight *self, int i);
extern cWorldLightExtra *cWorldLight_getExtra(cWorldLight *self, int i);
extern void func_002D8C60(cWorldLight *self, int slot, float t); // a step of the way to a preset
extern char D_00586C00[];

typedef struct {
    float turnTo;    /* 0x00 degrees */
    float turn;      /* 0x04 */
    float levelTo;   /* 0x08 */
    float level;     /* 0x0C */
    unsigned char phase; /* 0x10 0x100 is a whole turn */
    unsigned char unk11;
    unsigned char left;  /* 0x12 frames until a new turnTo and levelTo */
    unsigned char unk13;
} LightFlicker; // cWorldLightExtra

#define LIGHT_FLICKERS 0x100000 /* cWorldLightRec.flags */
#define FLICKER_ROLLS  1        /* cWorldLightRec.f60 */

static inline void copyXyz(float *d, float *s)
{
    if (d != s) {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
    }
}

static inline void copyLight(cWorldLightRec *d, cWorldLightRec *s) // cWorldLight_CopyRec's (0x12E990)
{
    int n = 1;
    int *to, *from;

    d->state = s->state;
    d->id = s->id;
    d->unk04 = s->unk04;
    copyXyz(d->v10, s->v10);
    copyXyz(d->v20, s->v20);
    copyXyz(d->v30, s->v30);
    d->f40 = s->f40;
    d->f44 = s->f44;
    d->f48 = s->f48;
    to = d->owner;
    from = s->owner;
    do {
        *to = *from;
        from++;
        to++;
    } while (--n != -1);
    d->key = s->key;
    d->flags = s->flags;
    d->f5C = s->f5C;
    d->f5E = s->f5E;
    d->f60 = s->f60;
    d->f61 = s->f61;
    d->f62 = s->f62;
}

void cWorldLight_Move(cWorldLight *self)
{
    cVec pos;
    cVec tmp;
    void **it;
    int i, n;

    if (D_00747A78 & 0x4000)
        return;
    if (GAME_FLAG_WORDS.flags5E0 & 0x80000)
        return;

    self->areaId = 0;
    if (self->areaTbl != 0) {
        cGameObj *player = Getplayer();

        CVEC_ZERO(pos);
        CVEC_INIT_XYZ(tmp, player->mtx[12], player->mtx[13], player->mtx[14]);
        CVEC_ASSIGN(pos, &tmp);
        pos.y = pos.y + 0.5f;
        for (i = 0; (unsigned int)i < self->areaTbl->num; i++) {
            if (cArea_HitCheck_1F83E8((cArea *)&self->areaTbl->ent[i].unk08[0x18], &pos.x) == 1) {
                self->areaId = self->areaTbl->ent[i].id;
                goto inArea;
            }
        }
    }
inArea:
    if (!(self->flags & WORLDLIGHT_FLAG_FADING)) {
        cWorldLightSlotEnt *fog = cWorldLight_getAreaFog(self);
        float share = km_pull(0.04f, 0.020204114f);
        float keep = km_keep(0.96f, 0.9797959f);

        if (fog != 0) {
            self->fogNear = self->fogNear * keep + fog->fogNear * share;
            self->fogFar = self->fogFar * keep + fog->fogFar * share;
            self->fogColor[0] = self->fogColor[0] * keep + (float)fog->color[0] * share;
            self->fogColor[1] = self->fogColor[1] * keep + (float)fog->color[1] * share;
            self->fogColor[2] = self->fogColor[2] * keep + (float)fog->color[2] * share;
        } else {
            self->fogNear = self->fogNear * keep + self->f10[0] * share;
            self->fogFar = self->fogFar * keep + self->f10[1] * share;
            self->fogColor[0] = self->fogColor[0] * keep + (float)self->head.b[4] * share;
            self->fogColor[1] = self->fogColor[1] * keep + (float)self->head.b[5] * share;
            self->fogColor[2] = self->fogColor[2] * keep + (float)self->head.b[6] * share;
        }
    }
    self->unk16138 = 0xFF;
    self->unk16134 = 0;
    self->unk16140 = 0xFF;
    self->unk1613C = 0xFF;

    CVEC_ZERO(pos);
    it = D_00754C58.v->begin;
    while (it != D_00754C58.v->end) {
        cGameObj **cur = (cGameObj **)it++;

        if (func_002D74B8((*cur)->actorId) == 0)
            continue;
        if ((*cur)->objFlags < 0 || ((*cur)->objFlags & 0x8000))
            continue;
        (*cur)->objFlags |= 0x200000;
        if ((*cur)->objFlags & 0x80000)
            continue;
        if (func_002C3190((char *)&D_005FEA60, *((unsigned char *)*cur + 0x2FD)) == 0)
            continue;
        CVEC_INIT_XYZ(tmp, (*cur)->mtx[12], (*cur)->mtx[13], (*cur)->mtx[14]);
        CVEC_ASSIGN(pos, &tmp);
        pos.y = pos.y + 0.5f;
        (*cur)->lightOwner = 0;
        if (self->tbl == 0) {
            (*cur)->lightOwner = 0;
            continue;
        }
        if ((*cur)->actorId >= 0x500 && (*cur)->actorId < 0x600)
            continue;
        if (*(int *)((char *)*cur + 0x4A8) & 0x10000000)
            continue;
        for (i = self->tbl->num - 1; i >= 0; i--) {
            if (cArea_HitCheck_1F83E8((cArea *)&self->tbl->ent[i].unk08[0x18], &pos.x) != 0)
                (*cur)->lightOwner = self->tbl->ent[i].id;
        }
    }
    Set_bg_mode(1, self->head.b[0], self->head.b[1], self->head.b[2]);

    for (i = 0; i < WORLDLIGHT_LIGHT_NUM; i++) { // unk04: the frames a light has left, 0 for good
        cWorldLightRec *light = &D_00604700.light[i];

        if (light->unk04 != 0) {
            light->unk04 = light->unk04 - km_tick(km_frame_007476B0);
            if (light->unk04 == 0) {
                copyLight(light, &D_00604700.light[D_00604700.lightNum - 1]);
                D_00604700.light[D_00604700.lightNum - 1].state = WORLDLIGHT_LIGHT_FREE;
                D_00604700.lightNum = D_00604700.lightNum - 1;
            }
        }
    }

    self->unk16144 = self->unk16138;
    self->unk16148 = self->unk1613C;
    self->unk1614C = self->unk16140;
    if (self->flags & WORLDLIGHT_FLAG_FADING) {
        if (self->fadeFrames != 0) {
            short done = self->fadeFrame;

            self->fadeFrame = done + km_tick(km_frame_007476B0);
            self->fadeT = (float)done / (float)self->fadeFrames;
        }
        func_002D8C60(self, self->fadeSlot, self->fadeT);
        if (1.0f <= self->fadeT) {
            self->fadeT = 1.0f;
            cWorldLight_Light_curent_set(self, self->fadeSlot);
            func_002A2818(D_00586C00, self->fadeSlot);
            self->flags &= ~WORLDLIGHT_FLAG_FADING;
        }
    }

    n = cWorldLight_Get_LightNum(self);
    if (n >= WORLDLIGHT_EXTRA_NUM)
        n = WORLDLIGHT_EXTRA_NUM;
    for (i = 0; i < n; i++) {
        cWorldLightRec *light = cWorldLight_Get_LightData(self, i);
        LightFlicker *f = (LightFlicker *)cWorldLight_getExtra(self, i);

        if (!(light->flags & LIGHT_FLICKERS))
            continue;
        if (light->f60 == FLICKER_ROLLS) {
            float share = km_pull(0.05f, 0.025320565f);
            unsigned char left = f->left;

            f->turn = f->turn + (f->turnTo - f->turn) * share;
            f->level = f->level + (f->levelTo - f->level) * share;
            left = left - (left != 0 ? km_tick(km_frame_007476B0) : 1);
            f->left = left;
            if (left == 0) {
                float turn = F16toF32(light->f5C);
                float roll = fRand1_1();

                roll = roll * F16toF32(light->f62);
                f->turnTo = turn + roll;
                roll = fRand1_1();
                f->left = 20;
                f->levelTo = ((float)light->f5E + roll * (float)light->f61) / 100.0f;
            }
        } else {
            f->turn = F16toF32(light->f5C);
            f->level = (float)light->f5E / 100.0f;
        }
        f->phase = f->phase + km_split((int)((f->turn * 0.017453292f - 3.1415927f + 3.1415927f) / 6.2831855f * 256.0f), km_frame_007476B0);
    }
}
