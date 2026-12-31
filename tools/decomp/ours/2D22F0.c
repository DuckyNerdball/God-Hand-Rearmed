#include "godhand/cSnd.h"
#include "godhand/cBgmData.h"
#include "godhand/HitNode.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/capVu0.h"
#include "godhand/cVec.h"
#include "godhand/fpu.h"
#include "godhand/gameWork.h"
#include "godhand/newlibString.h"
#include "godhand/player.h"

// The room's music areas, once a frame: puts the music attributes and the fade target back to their defaults, notes for every area of the room's
// hit table whether the player is in it, came in or left, then does what each area is for: music attributes, fades, starting music, music by the
// distance to a point or line, sound flags. Nothing during a cutscene. Read from the disassembly (jump table 0x44D130).
#define BGM_HIT_VERSION 1.3f
#define ANY_PARAM 0xFFFFFFFFu
#define FAR_AWAY 1000000.0f
#define WEIGHT_MIN 0.01f
#define NODE_SILENCED 0x4000 /* cSndBgmNode.flags: faded out because an area plays its own music */
#define NODE_HELD_BITS 0x1FF00
#define NODE_FLAG8 0x8

enum {
    AREA_ATTR = 0,       /* sets, adds or clears a music attribute while the player is in it */
    AREA_FADE = 1,       /* the target and step of the sound's first volume scale */
    AREA_LEVEL = 2,      /* the current music's bank, request and weight; none again when he leaves */
    AREA_START = 3,      /* starts a request when he comes in */
    AREA_DEF_ATTR = 4,   /* as AREA_ATTR for the default attributes */
    AREA_SWITCH = 5,     /* turns another area on or off when he comes in */
    AREA_MUSIC = 6,      /* a request of its own while he is in it, the louder the nearer */
    AREA_FLAG = 7,       /* one bit of the 64 from flagsAC on */
};
enum { ATTR_SET = 0, ATTR_ADD = 1, ATTR_CLEAR = 2 };
enum { FROM_CAMERA = 0, FROM_PLAYER = 1 };
enum { SOURCE_SHAPE = 0, SOURCE_POINT = 1, SOURCE_LINE = 2 };
#define AREA_IN 1        /* state: the player is in it */
#define AREA_ENTERED 2   /* since this frame */
#define AREA_LEFT 4      /* left in this frame */

typedef union AreaArg {
    int i;
    float f;
    unsigned char b;
    unsigned short h;
} AreaArg;

/* One area: the shape as in HitNode, then what it does. */
typedef struct BgmArea {
    HitNodeCorner corner[4];    /* 0x00 a circle: its middle, and its radius in corner[1].x */
    float yLo;                  /* 0x20 */
    float yHi;                  /* 0x24 */
    signed char id;             /* 0x28 */
    unsigned char flags;        /* 0x29 HITNODE_* */
    char unk2A[2];
    AreaArg arg;                /* 0x2C an attribute's or flag's number, a fade target, a bank */
    AreaArg arg2;               /* 0x30 ATTR_*, a fade step, a request */
    AreaArg arg3;               /* 0x34 a weight; AREA_MUSIC: the fade time */
    float arg4;                 /* 0x38 a fade time; AREA_MUSIC: added to the weight */
    unsigned char alone;        /* 0x3C AREA_MUSIC: all other music fades out meanwhile */
    unsigned char group;        /* 0x3D leaving it counts only when he isn't in another area of this number (0: none) */
    unsigned char from;         /* 0x3E FROM_*: what the distance is measured from */
    unsigned char source;       /* 0x3F SOURCE_*: what it is measured to; 0 takes the shape's middle line */
    float lineA[3];             /* 0x40 */
    float lineB[3];             /* 0x4C */
    char unk58[4];
    int state;                  /* 0x5C AREA_IN, _ENTERED, _LEFT */
    char unk60[8];
    unsigned int type;          /* 0x68 */
} BgmArea;                      /* 0x6C */
typedef char BgmArea_size_check[sizeof(BgmArea) == sizeof(cBgmHitEnt) ? 1 : -1];

#define AREAS(self) ((BgmArea *)(self)->hit->ent)
#define POINT(x_, y_, z_, v) ((v).x = (x_), (v).y = (y_), (v).z = (z_), (v).w = 1.0f)

extern int cSnd_SetBgmAttr(cSnd *self, int attr, float unused);
extern int cSnd_AddBgmAttr(cSnd *self, int bits);
extern int cSnd_ClearBgmAttr(cSnd *self, int bits);
extern int cSnd_SetBgmDefAttr(cSnd *self, int attr, float unused);
extern int cSnd_AddBgmDefAttr(cSnd *self, int bits);
extern int cSnd_ClearBgmDefAttr(cSnd *self, int bits);
extern void cSnd_SetBgmLevel(cSnd *self, float time, int bank, int reqNo, int weight);
extern void cSnd_BgmHitBeSet(cSnd *self, int on, unsigned short id);
extern void SetSequenceBlendWeight_3739A0(cSndBgmNode *node, int atOnce, float weight);
extern float GetDistCalcPointSegment(cVec *a, cVec *b, cVec *p, float *out);
extern char D_0044D100[]; /* BMH, the hit table's name */

void func_002D22F0(cSnd *self)
{
    cVec a, b, at;
    CVEC_TEMPS;
    cGameObj *pl;
    BgmArea *area;
    cSndBgmNode *node, *other;
    unsigned int groups, bit, *word;
    int num, i, k, atOnce, source;
    float dist, weight, sumX, sumZ;

    *(int *)self->unk54 = self->bgmAttr;
    self->flagsAC = self->flagsB0;
    self->bgmAttr = self->bgmDefAttr;
    self->scaleTarget[0] = self->f9C;
    self->scaleStep[0] = *(float *)self->unkA0;
    if (self->hit == 0) {
        return;
    }
    if (strcmp((char *)self->hit, D_0044D100) != 0) {
        self->hit = 0;
        return;
    }
    if (self->hit->version != BGM_HIT_VERSION) {
        self->hit = 0;
        return;
    }
    if (D_007474A0.flags5E4 & SYSFLAG_EVENT_RUNNING) {
        return;
    }
    pl = Getplayer();
    if (pl == 0) {
        return;
    }
    num = self->hit->entNum;
    area = AREAS(self);
    if (num == 0) {
        return;
    }

    groups = 0;
    for (i = num; i != 0; i--, area++) {
        if (HitNode_dispatchByKind((HitNode *)area, pl->pos, HITNODE_MODE_LIVE) == 0) {
            area->state = (area->state & AREA_IN) ? AREA_LEFT : 0;
        } else {
            area->state = (area->state & AREA_IN) ? AREA_IN : AREA_IN | AREA_ENTERED;
            if (area->type == AREA_MUSIC && area->group != 0) {
                groups |= 1 << area->group;
            }
        }
    }

    area = AREAS(self);
    for (i = 0; i < num; i++, area++) {
        switch (area->type) {
        case AREA_ATTR:
            if (!(area->state & AREA_IN)) {
                break;
            }
            switch (area->arg2.i) {
            case ATTR_ADD:
                cSnd_AddBgmAttr(self, 1 << area->arg.i);
                break;
            case ATTR_CLEAR:
                cSnd_ClearBgmAttr(self, 1 << area->arg.i);
                break;
            case ATTR_SET:
                cSnd_SetBgmAttr(self, 1 << area->arg.i, 0.0f);
                break;
            }
            break;
        case AREA_DEF_ATTR:
            if (!(area->state & AREA_IN)) {
                break;
            }
            switch (area->arg2.i) {
            case ATTR_ADD:
                cSnd_AddBgmDefAttr(self, 1 << area->arg.i);
                break;
            case ATTR_CLEAR:
                cSnd_ClearBgmDefAttr(self, 1 << area->arg.i);
                break;
            case ATTR_SET:
                cSnd_SetBgmDefAttr(self, 1 << area->arg.i, 0.0f);
                break;
            }
            cSnd_SetBgmAttr(self, self->bgmDefAttr, 0.0f);
            break;
        case AREA_FADE:
            if (area->state & AREA_IN) {
                self->scaleStep[0] = area->arg2.f;
                self->scaleTarget[0] = area->arg.f;
            }
            break;
        case AREA_LEVEL:
            if (area->state & AREA_ENTERED) {
                cSnd_SetBgmLevel(self, area->arg4, area->arg.i, area->arg2.i, area->arg3.i);
            } else if (area->state & AREA_LEFT) {
                cSnd_SetBgmLevel(self, 0.0f, -1, -2, -1);
            }
            break;
        case AREA_START:
            if (area->state & AREA_ENTERED) {
                node = cSnd_AllocBgmNode(self);
                if (node != 0) {
                    cSnd_BgmNodeStart(node, area->arg.i, area->arg2.i, 1, ANY_PARAM, 0, 0);
                }
            }
            break;
        case AREA_SWITCH:
            if (area->state & AREA_ENTERED) {
                cSnd_BgmHitBeSet(self, area->arg2.b, area->arg.h);
            }
            break;
        case AREA_MUSIC:
            node = cSnd_FindBgmNode(self, area->arg.i, area->arg2.i);
            if (area->state & (AREA_IN | AREA_ENTERED)) {
                atOnce = 0;
                if (node == 0) {
                    node = cSnd_AllocBgmNode(self);
                    cSnd_BgmNodeStart(node, area->arg.i, area->arg2.i, 1, ANY_PARAM, 1, 0);
                    UpdateSequenceNodeWeighted_373560(node, -1, 0.0f);
                }
                if (area->state & AREA_ENTERED) {
                    if (area->alone) {
                        for (other = self->bgmHead; other != 0; other = other->next) {
                            if (other == node) {
                                continue;
                            }
                            other->flags |= NODE_SILENCED;
                            if (other->state2 != CSND_BGM_NODE_FINISHED) {
                                cSndBgmNode_FadeOut(other, area->arg3.f);
                            }
                        }
                    }
                    cSndBgmNode_FadeIn(node, area->arg3.f);
                    atOnce = 1;
                }

                dist = FAR_AWAY;
                CVEC_ZERO(a);
                CVEC_ZERO(b);
                CVEC_ZERO(at);
                source = area->source;
                if (source != SOURCE_SHAPE) {
                    POINT(area->lineA[0], area->lineA[1], area->lineA[2], a);
                    POINT(area->lineB[0], area->lineB[1], area->lineB[2], b);
                } else {
                    switch (area->flags & HITNODE_KIND_MASK) {
                    case HITNODE_KIND_QUAD:
                        source = SOURCE_LINE;
                        sumX = 0.0f; /* the sum, not the middle: the original doesn't divide by 4 */
                        sumZ = 0.0f;
                        for (k = 0; k < 4; k++) {
                            sumX += area->corner[k].x;
                            sumZ += area->corner[k].z;
                        }
                        POINT(sumX, area->yLo, sumZ, a);
                        POINT(sumX, area->yHi, sumZ, b);
                        break;
                    case 2:
                        source = SOURCE_LINE;
                        POINT(area->corner[0].x, area->yLo, area->corner[0].z, a);
                        POINT(area->corner[0].x, area->yHi, area->corner[0].z, b);
                        break;
                    case 4:
                        source = SOURCE_POINT;
                        POINT(area->corner[0].x, area->yLo, area->corner[0].z, a);
                        break;
                    }
                }
                switch (area->from) {
                case FROM_CAMERA:
                    cVec_copy3(&at, &D_005CAFF0->eye);
                    break;
                case FROM_PLAYER:
                    cVec_copy3(&at, (cVec *)pl->pos);
                    break;
                }
                switch (source) {
                case SOURCE_POINT:
                    CVEC_SET_SUB(a, &a, &at);
                    FPU_SQRT_S(dist, capVu0LengthSq(&a));
                    break;
                case SOURCE_LINE:
                    dist = GetDistCalcPointSegment(&a, &b, &at, 0);
                    break;
                }
                weight = 1.0f - dist / area->corner[1].x + area->arg4;
                if (weight <= 0.0f) {
                    weight = WEIGHT_MIN;
                }
                if (1.0f < weight) {
                    weight = 1.0f;
                }
                SetSequenceBlendWeight_3739A0(node, atOnce, weight);
            } else if (area->state & AREA_LEFT) {
                if (groups & (1 << area->group)) {
                    break;
                }
                if (area->alone) {
                    for (other = self->bgmHead; other != 0; other = other->next) {
                        if (other == node || !(other->flags & NODE_SILENCED)) {
                            continue;
                        }
                        other->flags &= ~NODE_SILENCED;
                        if (!(other->flags & NODE_HELD_BITS) && other->state2 != CSND_BGM_NODE_FINISHED) {
                            cSndBgmNode_FadeIn(other, area->arg3.f);
                        }
                    }
                }
                if (node != 0) {
                    ClearFlagBits_373858(node, NODE_FLAG8);
                    cSndBgmNode_FadeOut(node, area->arg3.f);
                }
            }
            break;
        case AREA_FLAG:
            if (!(area->state & AREA_IN)) {
                break;
            }
            word = &(&self->flagsAC)[(unsigned int)area->arg.i >> 5];
            bit = 0x80000000u >> (area->arg.i & 31);
            if (area->arg2.b == 1) {
                *word |= bit;
            } else {
                *word &= ~bit;
            }
            break;
        }
    }
}
