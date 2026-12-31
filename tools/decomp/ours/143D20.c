/* func_00143D20 (cCockRader's step), read from the disassembly: collects the radar's marks. Every enemy (0x200 to 0x2FF) and every object from 0x300 to 0x4FF
 * that has a kind (+0x531, -1: none) gets one: its place from the player, turned against his facing, within the radar's range as a point (grey, fainter the
 * further it is above or below him), past the edge as an arrow (only the kinds 1, 4, 5 and 6, which have one from any distance). Then it steps the layouts. */
#include "godhand/cGameObj.h"
#include "godhand/cIDBase.h"
#include "godhand/cVec.h"
#include "godhand/capVu0.h"
#include "godhand/mtx.h"
#include "godhand/newlibString.h"
#include "godhand/player.h"
#include "godhand/sceVu0.h"
#include "km.h"

#define RADER_MARK_MAX      64
#define MARK_KIND_ARROW_A   8           /* its x turns the layout unk500 (func_00144368) */
#define MARK_KIND_ARROW_B   9           /* the same for unk550 */

typedef struct RaderMark {
    float x;                            /* 0x0 an arrow's angle */
    float y;                            /* 0x4 */
    unsigned int color;                 /* 0x8 */
    unsigned char kind;                 /* 0xC */
    char unkD[3];
} RaderMark;                            /* 0x10 */

typedef struct RaderStep {
    char unk000[0x98];                  /* 0x000 the radar's own layout (cIDBaseObj) */
    cGameObj *pl;                       /* 0x098 */
    RaderMark mark[RADER_MARK_MAX];     /* 0x09C */
    int markNum;                        /* 0x49C */
    char unk4A0[4];
    cIDBaseEnt *ent;                      /* 0x4A4 */
    char unk4A8[0x4B0 - 0x4A8];
    char unk4B0[0x50];                  /* 0x4B0 layouts */
    char unk500[0x50];                  /* 0x500 */
    char unk550[0x54];                  /* 0x550 */
    cIDBaseEnt *entA;                     /* 0x5A4 first entry of unk500 */
    cIDBaseEnt *entB;                     /* 0x5A8 first entry of unk550 */
    char unk5AC[0x5D0 - 0x5AC];
    float range;                        /* 0x5D0 metres */
} RaderStep;

/* The object list D_00754C58 (cMc.h) */
typedef struct RaderObjList {
    char unk0[4];
    cGameObj **begin;                   /* 0x4 */
    cGameObj **end;                     /* 0x8 */
} RaderObjList;
extern RaderObjList *D_00754C58;

/* 1 for the kinds that show from any distance */
static __inline__ int rader_far(cGameObj *obj)
{
    return *(signed char *)((char *)obj + 0x531) == 5 || *(signed char *)((char *)obj + 0x531) == 6
        || *(signed char *)((char *)obj + 0x531) == 1 || *(signed char *)((char *)obj + 0x531) == 4;
}

void func_00143D20(RaderStep *self)
{
    cVec p;                             /* the object's place on the radar's plane */
    cVec q;                             /* from there to (0, 0, 6) */
    cVec turn;                          /* the player's rotation, backwards */
    float m[4][4] __attribute__((aligned(16)));
    cVec ret_;                          /* also the way ahead for the arrow's angle */
    cVec tmp_;                          /* also (0, 0, 6) */
    cVec tmp2;
    cGameObj **it;
    cGameObj *obj;
    RaderMark *mark;
    float len;
    float edge;                         /* the points' range, 3 m within the radar's */
    int num = 0;

    cVec_zero(&p);
    cVec_zero(&q);
    cVec_zero(&turn);
    self->pl = Getplayer();
    self->entA->flags |= IDENT_FLAG_NO_DRAW;
    self->entB->flags |= IDENT_FLAG_NO_DRAW;
    for (it = D_00754C58->begin; it != D_00754C58->end && num < RADER_MARK_MAX; it++) {
        obj = *it;
        if ((cGameObj_idInRange(obj, 0x200, 0x300) & 0xFF) == 0 && (cGameObj_idInRange(obj, 0x300, 0x500) & 0xFF) == 0)
            continue;
        if (*(signed char *)((char *)obj + 0x531) == -1)
            continue;
        CVEC_SET_SUB(p, obj->pos, self->pl->pos);
        p.y = 0.0f;
        if ((self->range < __builtin_fabsf(p.x) || self->range < __builtin_fabsf(p.z)) && !rader_far(obj))
            continue;
        len = capVu0Length(&p.x);
        if (self->range < len && !rader_far(obj))
            continue;
        CVEC_COPY(tmp_, &self->pl->rot);
        tmp_.y = km_cam_radar_yaw(tmp_.y);
        VU0_VSCALE_XYZ_MEM(&tmp_, 0, -1.0f);
        CVEC_COPY(ret_, &tmp_);
        turn.x = ret_.x;
        turn.y = ret_.y;
        turn.z = ret_.z;
        memset(m, 0, 0x40);
        m[0][0] = 1.0f;
        m[1][1] = 1.0f;
        m[2][2] = 1.0f;
        m[3][3] = 1.0f;
        sceVu0RotMatrix(m, m, &turn.x);
        sceVu0ApplyMatrix(&p, m, &p);
        cVec_set4(&tmp_, 0.0f, 0.0f, 6.0f, 1.0f);
        VU0_ZERO_VSUB_XYZ_MEM(&tmp2, 0, &p, &tmp_);
        CVEC_COPY(ret_, &tmp2);
        q.x = ret_.x;
        q.y = ret_.y;
        q.z = ret_.z;
        mark = &self->mark[num];
        len = capVu0Length(&q.x);
        edge = self->range - 3.0f;
        if (edge < len) {
            signed char kind;
            float angle;
            cIDBaseEnt *ent;

            if (!rader_far(obj))
                continue;
            kind = *(signed char *)((char *)obj + 0x531);
            ent = kind == 4 || kind == 1 ? self->entB : self->entA;
            ent->flags &= ~IDENT_FLAG_NO_DRAW;
            mark->kind = kind == 4 || kind == 1 ? MARK_KIND_ARROW_B : MARK_KIND_ARROW_A;
            sceVu0Normalize(&p, &p);
            cVec_set4(&ret_, 0.0f, 0.0f, 1.0f, 1.0f);
            angle = capVu0Acos(sceVu0InnerProduct(&p, &ret_));
            if (0.0f < p.x)
                angle = -angle;
            mark->x = angle;
        } else {
            float height;

            CVEC_COPY(tmp2, &p);
            VU0_VSCALE_XYZ_MEM(&tmp2, 0, 1.0f / edge);
            CVEC_COPY(tmp_, &tmp2);
            CVEC_COPY(tmp2, &tmp_);
            VU0_VSCALE_XYZ_MEM(&tmp2, 0, 38.0f);
            CVEC_COPY(ret_, &tmp2);
            CVEC_FROM_RET(p);
            mark->x = -p.x + 455.0f;
            mark->y = -p.z + 65.0f;
            height = __builtin_fabsf(obj->pos->y - self->pl->pos->y);
            if (0.5f < height && height < 3.0f)
                mark->color = ((((int)((1.0f - (height - 0.5f) / 2.5f) * 122.0f) & 0xFF) + 5) << 24) | 0x808080;
            else if (3.0f <= height)
                mark->color = 0x5808080;
            else
                mark->color = 0x80808080;
            mark->kind = *(unsigned char *)((char *)obj + 0x531);
            if (*(int *)((char *)obj + 0x564) == 0x26A)
                mark->color = 0x80808080;
        }
        num++;
    }
    self->markNum = num;
    self->ent->flags |= IDENT_FLAG_NO_DRAW;
    cIDBase_move((cIDBaseObj *)self);
    cIDBase_move((cIDBaseObj *)self->unk4B0);
    cIDBase_stepJitter(self->unk500);
    cIDBase_stepJitter(self->unk550);
}
