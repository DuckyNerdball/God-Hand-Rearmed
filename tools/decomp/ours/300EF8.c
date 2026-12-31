#include "godhand/capVu0.h"
#include "godhand/cNode.h"
#include "godhand/sceVu0.h"
#include "godhand/vu0.h"

// Sets up an effect node from the record it is spawned from and the emitter's request: parent, texture, flags, life, scale, rotation, place,
// velocity and colour, each with its random part drawn from the node's own seed; mirrored in x when the request says so. Read from the
// disassembly; the fields are named by what this function and the draws do with them.
typedef struct {
    float t; /* share of the node's life */
    float v;
} EspKey;
typedef struct {
    float r, g, b, a;
} EspColor;
typedef struct {
    float t, r, g, b;
} EspColorKey;

/* The record: espSpawn (espSys.h) with more of its fields. A "rand" is the most a random number in -1..1 adds. */
typedef struct EspRecord {
    unsigned int look;        /* 0x000 */
    unsigned int flags;       /* 0x004 espSpawn.flags */
    float aspect;             /* 0x008 */
    short life;               /* 0x00C frames */
    char unk00E[2];
    float pivotX, pivotY;     /* 0x010 */
    float scaleX, scaleY;     /* 0x018 */
    float scaleA, scaleB;     /* 0x020 scaleMode 0: the growth of x and y as a share of the scale; else rand of scaleX and scaleY */
    union {
        EspKey key[4];        /* scaleMode 1 */
        struct {
            float maxX, maxY; /* 0x028 where the growth ends, as a share of the scale */
            float minRandX, maxRandX, minRandY, maxRandY; /* 0x030 a random factor for each */
        } grow;               /* scaleMode 0 */
        struct {
            float vx, vy, dampX, dampY;                /* 0x028 */
            short ampX, ampY, speedX, speedY;          /* 0x038 */
        } wave;               /* scaleMode 2 */
    } scale;                  /* 0x028 */
    float rotX, rotY, rotZ;   /* 0x048 */
    float rotSpeedX, rotSpeedY, rotSpeedZ;             /* 0x054 */
    char unk060[4];
    float rotRandX, rotRandY, rotRandZ;                /* 0x064 rotMode 0: x and y are the least and the most of one number for all axes */
    float rotSpeedRandX, rotSpeedRandY, rotSpeedRandZ; /* 0x070 */
    float posX, posY, posZ;                            /* 0x07C */
    float posRandX, posRandY, posRandZ;                /* 0x088 posMode 0: x and y are the least and the most, drawn for each axis */
    float dirX, dirY, dirZ;   /* 0x094 moveMode 0: a direction; 1: the velocity itself */
    float speed;              /* 0x0A0 moveMode 1: rand of the velocity's x */
    float drag;               /* 0x0A4 */
    float moveA8;             /* 0x0A8 moveMode 0: acceleration in y; 1: rand of the velocity's y */
    float moveAC;             /* 0x0AC moveMode 0: rand of the direction; 1: rand of the velocity's z */
    float moveB0;             /* 0x0B0 moveMode 0: rand of the speed; 1: acceleration in x */
    float accelY, accelZ;     /* 0x0B4 moveMode 1 */
    char unk0BC[2];
    signed char lock;         /* 0x0BE LOCK_SCREEN: no parent, a place on the screen */
    signed char unk0BF;
    char unk0C0[4];
    union {
        struct {
            EspKey alpha[4];      /* 0x0C4 */
            EspColorKey color[4]; /* 0x0E4 */
        } key;                    /* colorMode 0 */
        float fade[12];           /* 0x0C4 colorMode 1: the colour, what it changes by each frame (func_002FC1A0), four more */
    } color;                  /* 0x0C4 */
    float colorRand;          /* 0x124 how much of the colour is random, 0 to 1 */
    char unk128;
    unsigned char blend;      /* 0x129 */
    unsigned char lod;        /* 0x12A */
    char unk12B;
    unsigned char cols, rows; /* 0x12C the texture sheet's cells */
    unsigned char texNo;      /* 0x12E espSpawn.modelNo */
    signed char cell;         /* 0x12F the first cell, below 0 for none */
    unsigned char cellTime;   /* 0x130 frames a cell */
    char unk131[3];
    unsigned char nearDist;   /* 0x134 */
    unsigned char fadeRange;  /* 0x135 */
    char unk136[2];
    float pull;               /* 0x138 */
    char unk13C[0x28C - 0x13C];
    short t32Kind;            /* 0x28C resource kind of the T32 table */
    char unk28E;
    unsigned char moveMode;   /* 0x28F */
    unsigned char scaleMode;  /* 0x290 ESP_SCALE_* */
    unsigned char posMode;    /* 0x291 */
    unsigned char rotMode;    /* 0x292 */
    unsigned char colorMode;  /* 0x293 */
    char unk294[3];
    unsigned char texNo2;     /* 0x297 the second texture's, with flags 0x8000000 */
    char unk298[0x2A4 - 0x298];
    float orbitX, orbitY, orbitZ;                        /* 0x2A4 the circle's radius on each axis */
    char unk2B0[3];
    signed char orbitAngle;                              /* 0x2B3 in hundredths of a half turn */
    char unk2B4[4];
    signed char orbitAngleRand;                          /* 0x2B8 as orbitAngle */
    signed char orbitSizeRand;                           /* 0x2B9 in hundredths */
    signed char orbitSpeedRand;                          /* 0x2BA in ten thousandths */
    char unk2BB;
    float orbitSpeed;                                    /* 0x2BC times 0.01 */
    char unk2C0[9];
    signed char cellNum;                                 /* 0x2C9 0 or below: all cells */
    unsigned short farDist;                              /* 0x2CA */
} EspRecord;

/* What an emitter asks for: its own fields from 0x1A0 on. */
typedef struct EspRequest {
    char unk00[0x20];
    cVec trans;       /* 0x20 */
    float tint[4];    /* 0x30 */
    float scale;      /* 0x40 */
    union {
        int all;      /* 0 for the record's */
        short frames; /* its low half */
    } life;           /* 0x44 */
    unsigned int flags; /* 0x48 */
    signed char lock; /* 0x4C -3 and up but not -1: instead of the record's */
    char unk4D[0x78 - 0x4D];
    void *link;       /* 0x78 */
} EspRequest;

typedef struct {
    char unk000[0x2F4];
    unsigned char state[2]; /* 0x2F4 */
} EspOwner;

/* The node: EspAnim (espSys.h) with more of its fields. */
typedef struct EspNode {
    cNode base;                 /* 0x000 */
    char unk0F4[0x101 - 0xF4];
    unsigned char lod;          /* 0x101 */
    char unk102;
    signed char unk103;
    int effFlags;               /* 0x104 */
    int unk108;                 /* 0x108 */
    int unk10C;                 /* 0x10C */
    EspRecord *data;            /* 0x110 */
    EspOwner *owner;            /* 0x114 */
    void *tex;                  /* 0x118 */
    unsigned int flags;         /* 0x11C EspAnim.u.flags */
    void *link;                 /* 0x120 */
    float velX, velY, velZ;     /* 0x124 */
    float drag;                 /* 0x130 */
    float accelX, accelY, accelZ; /* 0x134 */
    unsigned char scaleMode;    /* 0x140 */
    unsigned char moveMode;     /* 0x141 */
    char unk142[2];
    union {
        struct {
            float vx, maxX, vy, maxY;
        } speed;
        struct {
            float x, y;
            EspKey key[4];
        } keys;
        struct {
            float x, y, vx, vy, dampX, dampY;
            short ampX, ampY, speedX, speedY, phaseX, phaseY;
        } wave;
    } scale;                    /* 0x144 espScale */
    char unk16C[0x178 - 0x16C];
    float rotSpeedX, rotSpeedY, rotSpeedZ; /* 0x178 */
    char unk184;
    unsigned char colorStart;   /* 0x185 frames added to its age for the colour keys (0x2FC480) */
    unsigned char colorFlags;   /* 0x186 bit 0: tinted */
    unsigned char colorMode;    /* 0x187 */
    EspColor color;             /* 0x188 */
    union {
        struct {
            EspKey alpha[4];
            EspColorKey color[4];
        } key;
        float fade[12];
    } colors;                   /* 0x198 as the record's */
    EspColor colorFirst;        /* 0x1F8 */
    float colorRand;            /* 0x208 */
    unsigned char tint[4];      /* 0x20C */
    float aspect;               /* 0x210 */
    float pivotX, pivotY;       /* 0x214 */
    char unk21C[4];
    unsigned int seed;          /* 0x220 */
    char unk224[8];
    unsigned short frameEnd;    /* 0x22C 0: no end */
    char unk22E[0x238 - 0x22E];
    short life;                 /* 0x238 frames, -1 when neither the request nor the record has any */
    short effKind;              /* 0x23A */
    short effNo;                /* 0x23C */
    unsigned char cellTime;     /* 0x23E frames a cell */
    unsigned char cellTime2;    /* 0x23F the same, the one the step compares with */
    float cellTimeF;            /* 0x240 */
    signed char cell;           /* 0x244 current cell of the texture sheet */
    unsigned char cols;         /* 0x245 */
    unsigned char rows;         /* 0x246 */
    unsigned char blend;        /* 0x247 */
    char unk248[2];
    unsigned char nearDist;     /* 0x24A */
    unsigned char fadeRange;    /* 0x24B */
    char unk24C[8];
    float push;                 /* 0x254 */
    char unk258[4];
    void *tex2;                 /* 0x25C */
    float orbitAngle[3];        /* 0x260 */
    float orbitSize;            /* 0x26C */
    float orbitSpeed;           /* 0x270 (0x2FD924) */
    unsigned char ownerState[2]; /* 0x274 its owner's when it was spawned */
    unsigned short farDist;     /* 0x276 */
    char unk278[0x2A0 - 0x278];
    signed char cellNum;        /* 0x2A0 */
} EspNode;
typedef char EspRecord_check[(int)&((EspRecord *)0)->farDist == 0x2CA ? 1 : -1];
typedef char EspRecord_color_check[(int)&((EspRecord *)0)->colorRand == 0x124 ? 1 : -1];
typedef char EspRequest_check[(int)&((EspRequest *)0)->link == 0x78 ? 1 : -1];
typedef char EspNode_check[(int)&((EspNode *)0)->cellNum == 0x2A0 ? 1 : -1];
typedef char EspNode_color_check[(int)&((EspNode *)0)->colorRand == 0x208 ? 1 : -1];

#define NODE_FLIP_U 0x10000000
#define NODE_FLIP_V 0x08000000
#define NODE_IN_WORLD 0x01000000

#define REQ_MIRROR 0x80
#define REQ_NO_CLOCK 0x40

#define LOCK_SCREEN -4

extern char D_007419A0[]; // the effect system
extern void *espSys_getEffT32Addr(void *sys, int kind, int idx);
extern unsigned int func_0031D098(unsigned int *seed);                       // a random word
extern float func_0031D0C0(unsigned int *seed);                              // 0 to 1
extern float func_0031D108(unsigned int *seed);                              // -1 to 1
extern float func_0031D168(unsigned int *seed, float least, float most);

#define SET_FLAG(flag, on)          \
    if (on) {                       \
        node->flags |= (flag);      \
    } else {                        \
        node->flags &= ~(flag);     \
    }
#define SCALE_LINKED(rec) (((rec)->look >> 15) & 1) /* the y scale follows x */

void func_00300EF8(EspNode *node, void *parent, EspRecord *rec, EspRequest *req, int effNo, EspOwner *owner, int unk108, int unk10C, int effFlags,
                   int effKind, int emitterFlags, int seed, int frameEnd)
{
    cVec v;     // 0x00 the scale, then the rotation
    cVec at;    // 0x10 the rotation's speed, then the place
    cVec vel;   // 0x20
    cVec dir;   // 0x30
    cVec unit;  // 0x40
    cVec aim;   // 0x50
    cVec moved; // 0x60
    EspColor color;
    int mirror, lock, cell, life, on;
    void *tex;
    float r, r2;
    float back;

    node->seed = seed;
    node->effNo = effNo;
    mirror = (req->flags & REQ_MIRROR) != 0;
    node->unk108 = unk108;
    node->owner = owner;
    node->unk10C = unk10C;
    node->link = req->link;
    lock = rec->lock;
    if (req->lock >= -3 && req->lock != -1) {
        lock = req->lock;
    }
    if (lock != LOCK_SCREEN) {
        func_002B5D58(node, parent);
    }
    node->frameEnd = frameEnd;
    node->effFlags = effFlags;
    node->data = rec;
    node->lod = rec->lod;
    tex = espSys_getEffT32Addr(D_007419A0, rec->t32Kind, rec->texNo);
    if (tex == 0) {
        tex = espSys_getEffT32Addr(D_007419A0, 0, 0xFF);
    }
    node->tex = tex;
    if (rec->flags & 0x8000000) {
        tex = espSys_getEffT32Addr(D_007419A0, node->data->t32Kind, node->data->texNo2);
    }
    node->tex2 = tex;
    node->effKind = effKind;
    node->rows = rec->rows;
    node->cols = rec->cols;
    node->pivotX = rec->pivotX;
    node->pivotY = rec->pivotY;

    if ((rec->look & 0x200) || rec->lock == LOCK_SCREEN) {
        node->flags = node->flags & ~0x800000 & ~NODE_IN_WORLD;
        node->owner = 0;
    } else {
        node->aspect = rec->aspect;
        SET_FLAG(0x80000000, rec->look & 0x80000);
        SET_FLAG(0x40000000, rec->look & 0x40000);
        SET_FLAG(0x20000000, rec->look & 0x20000);
        node->flags |= NODE_IN_WORLD;
    }
    SET_FLAG(0x100000, rec->look & 0x100);
    SET_FLAG(0x80000, rec->look & 8);
    SET_FLAG(0x1000, rec->look & 1);
    SET_FLAG(0x800, rec->flags & 0x4000000);
    SET_FLAG(0x400, rec->flags & 0x2000000);
    SET_FLAG(0x200, rec->flags & 0x1000000);
    if (!(rec->flags & 0x2000)) { // ESP_DATA_PAUSE
        SET_FLAG(0x100, emitterFlags & 0x1000000);
    }
    if (req->flags & REQ_NO_CLOCK) {
        node->flags &= ~0x100;
    }
    SET_FLAG(0x80, rec->flags & 0x80000);
    if (rec->look & 0x800000) {
        on = func_0031D098(&node->seed) & 1;
    } else {
        on = (rec->look & 0x4000) != 0;
    }
    SET_FLAG(NODE_FLIP_U, on);
    if (rec->look & 0x400000) {
        on = func_0031D098(&node->seed) & 1;
    } else {
        on = (rec->look & 0x2000) != 0;
    }
    SET_FLAG(NODE_FLIP_V, on);
    node->unk103 = rec->unk0BF;
    SET_FLAG(0x4000000, rec->look & 0x200000);
    SET_FLAG(0x2000000, rec->look & 0x100000);

    node->cellTime2 = rec->cellTime;
    node->cellTime = rec->cellTime;
    node->cellTimeF = (float)rec->cellTime;
    cell = 0;
    if (rec->look & 0x1000) {
        cell = func_0031D098(&node->seed) % (unsigned int)(rec->cols * rec->rows);
    } else if (rec->cell >= 0) {
        cell = rec->cell;
        if (cell >= rec->cols * rec->rows) {
            cell = 0;
        }
    }
    node->cell = cell;
    if (rec->cellNum > 0) {
        node->cellNum = rec->cellNum;
    } else {
        node->cellNum = rec->cols * rec->rows;
    }
    if (req->life.all != 0) {
        life = req->life.frames;
    } else {
        life = rec->life;
    }
    node->life = life;
    if (life == 0) {
        node->life = -1;
    }

    // the scale
    node->scaleMode = rec->scaleMode;
    if (node->scaleMode == 2) {
        node->scale.wave.x = rec->scaleX + rec->scaleA * func_0031D108(&node->seed);
        node->scale.wave.y = rec->scaleY + rec->scaleB * func_0031D108(&node->seed);
        node->scale.wave.vx = rec->scale.wave.vx;
        node->scale.wave.vy = rec->scale.wave.vy;
        node->scale.wave.dampX = rec->scale.wave.dampX;
        node->scale.wave.dampY = rec->scale.wave.dampY;
        node->scale.wave.ampX = rec->scale.wave.ampX;
        node->scale.wave.ampY = rec->scale.wave.ampY;
        node->scale.wave.speedX = rec->scale.wave.speedX;
        node->scale.wave.speedY = rec->scale.wave.speedY;
        node->scale.wave.phaseX = 0;
        node->scale.wave.phaseY = 0;
        if (req->scale != 1.0f) {
            node->scale.wave.x *= req->scale;
            node->scale.wave.y *= req->scale;
            node->scale.wave.vx *= req->scale;
            node->scale.wave.vy *= req->scale;
            node->scale.wave.ampX = (int)((float)node->scale.wave.ampX * req->scale);
            node->scale.wave.ampY = (int)((float)node->scale.wave.ampY * req->scale);
        }
        if (SCALE_LINKED(rec)) {
            node->scale.wave.y = node->scale.wave.x;
        }
        v.x = node->scale.wave.x;
        v.y = node->scale.wave.y;
        v.z = 1.0f;
        v.w = 1.0f;
        if (v.x == 0.0f && v.y == 0.0f) {
            v.x = v.y = 1e-5f;
        }
        cNode_setLocalScale(&node->base, &v);
    } else {
        v.x = rec->scaleX;
        v.y = rec->scaleY;
        v.z = 1.0f;
        v.w = 1.0f;
        if (node->scaleMode == 1 || (rec->look & 0x800)) {
            v.x *= rec->scale.key[0].v;
            v.y *= rec->scale.key[0].v;
            if (SCALE_LINKED(rec)) {
                v.y = v.x;
            }
        } else {
            float vx, vy, maxX, maxY;

            VU0_VSCALE_XYZ_MEM(&v, 0, req->scale);
            maxX = rec->scale.grow.maxX * v.x;
            vx = rec->scaleA * v.x;
            v.x *= func_0031D168(&node->seed, rec->scale.grow.minRandX, rec->scale.grow.maxRandX);
            if (SCALE_LINKED(rec)) {
                v.y = v.x;
                vy = maxY = vx; // the original's: y ends where its speed is, not at maxX
            } else {
                maxY = rec->scale.grow.maxY * v.y;
                vy = rec->scaleB * v.y;
                v.y *= func_0031D168(&node->seed, rec->scale.grow.minRandY, rec->scale.grow.maxRandY);
            }
            node->scale.speed.vx = vx;
            node->scale.speed.vy = vy;
            node->scale.speed.maxX = maxX;
            node->scale.speed.maxY = maxY;
        }
        if (v.x == 0.0f && v.y == 0.0f) {
            v.x = v.y = 1e-5f;
        }
        v.z = 1.0f;
        cNode_setLocalScale(&node->base, &v);
        if (node->scaleMode == 1 || (rec->look & 0x800)) {
            node->flags |= 0x400000; // ESP_ANIM_KEYSCALE
            node->scale.keys.key[0] = rec->scale.key[0];
            node->scale.keys.key[1] = rec->scale.key[1];
            node->scale.keys.key[2] = rec->scale.key[2];
            node->scale.keys.key[3] = rec->scale.key[3];
            r = rec->scaleA * func_0031D108(&node->seed);
            r2 = func_0031D108(&node->seed);
            node->scale.keys.x = (rec->scaleX + r) * req->scale;
            node->scale.keys.y = (rec->scaleY + rec->scaleB * r2) * req->scale;
            if (SCALE_LINKED(rec)) {
                node->scale.keys.y = node->scale.keys.x;
            }
        }
    }

    // the rotation and its speed
    v.x = rec->rotX;
    v.y = rec->rotY;
    v.z = rec->rotZ;
    v.w = 1.0f;
    if (rec->rotMode == 0) {
        r = func_0031D168(&node->seed, rec->rotRandX, rec->rotRandY);
        if (rec->look & 0x40) {
            v.x += r;
        }
        if (rec->look & 0x20) {
            v.y += r;
        }
        if (rec->look & 0x10) {
            v.z += r;
        }
        if (!mirror) {
            at.x = rec->rotSpeedX;
            at.y = rec->rotSpeedY;
            at.z = rec->rotSpeedZ;
        } else {
            at.x = rec->rotSpeedX;
            at.y = -rec->rotSpeedY;
            at.z = -rec->rotSpeedZ;
        }
        at.w = 1.0f;
        node->rotSpeedX = at.x;
        node->rotSpeedY = at.y;
        node->rotSpeedZ = at.z;
    } else if (rec->rotMode == 1) {
        at.x = rec->rotSpeedX;
        at.y = rec->rotSpeedY;
        at.z = rec->rotSpeedZ;
        at.w = 1.0f;
        v.x += func_0031D108(&node->seed) * rec->rotRandX;
        v.y += func_0031D108(&node->seed) * rec->rotRandY;
        v.z += func_0031D108(&node->seed) * rec->rotRandZ;
        at.x += func_0031D108(&node->seed) * rec->rotSpeedRandX;
        at.y += func_0031D108(&node->seed) * rec->rotSpeedRandY;
        at.z += func_0031D108(&node->seed) * rec->rotSpeedRandZ;
        if (mirror) {
            at.y = -at.y;
            at.z = -at.z;
        }
        node->rotSpeedX = at.x;
        node->rotSpeedY = at.y;
        node->rotSpeedZ = at.z;
    }
    if (mirror) {
        v.y = -v.y;
        v.z = -v.z;
    }
    func_002B6230((char *)node, &v.x);

    // the place
    at.x = rec->posX;
    at.y = rec->posY;
    at.z = rec->posZ;
    at.w = 1.0f;
    if (rec->posMode == 0) {
        float least = rec->posRandX;
        float most = rec->posRandY;

        if ((int)rec->look < 0) {
            at.x += func_0031D168(&node->seed, least, most);
        }
        if (rec->look & 0x40000000) {
            at.y += func_0031D168(&node->seed, least, most);
        }
        if (rec->look & 0x20000000) {
            at.z += func_0031D168(&node->seed, least, most);
        }
    } else if (rec->posMode == 1) {
        at.x += func_0031D108(&node->seed) * rec->posRandX;
        at.y += func_0031D108(&node->seed) * rec->posRandY;
        at.z += func_0031D108(&node->seed) * rec->posRandZ;
    }
    if (lock == LOCK_SCREEN) {
        if (!(rec->flags & 0x800000)) { // from the screen's middle
            VU0_VADD_XYZ_IP(&at, 0, &req->trans);
            at.x -= 256.0f;
            at.y -= 224.0f;
        }
        VU0_VSCALE_XYZ_MEM(&at, 0, 1.0f / req->scale);
    }
    if (rec->flags & 0x200000) { // it circles about its place
        r = ((float)rec->orbitAngle + (float)rec->orbitAngleRand * func_0031D108(&node->seed)) * 0.0314159265f;
        node->orbitAngle[0] = r;
        node->orbitAngle[1] = r;
        node->orbitAngle[2] = r;
        node->orbitSize = (float)rec->orbitSizeRand * 0.01f * func_0031D108(&node->seed) + 1.0f;
        node->orbitSpeed = (float)rec->orbitSpeedRand * 0.0001f * func_0031D108(&node->seed) + 0.01f;
        node->orbitSpeed *= rec->orbitSpeed;
    }
    if (req->scale != 1.0f) {
        VU0_VSCALE_XYZ_MEM(&at, 0, req->scale);
        node->orbitSize *= req->scale;
    }
    if (mirror) {
        at.x = -at.x;
        node->orbitSize = -node->orbitSize;
    }
    if (rec->flags & 0x200000) {
        at.x += rec->orbitX * capVu0Sin(node->orbitAngle[0]) * node->orbitSize;
        at.y += rec->orbitY * capVu0Cos(node->orbitAngle[1]) * node->orbitSize;
        at.z += rec->orbitZ * capVu0Cos(node->orbitAngle[2]) * node->orbitSize;
    }
    cNode_setLocalTranslation(&node->base, &at);

    // the velocity
    VU0_SQC2_VF0_MEM(&vel, 0);
    node->moveMode = rec->moveMode;
    if (rec->moveMode >= 2) {
        node->moveMode = 0;
    }
    if (node->moveMode == 0) {
        float spread;

        dir.x = rec->dirX;
        dir.y = rec->dirY;
        dir.z = rec->dirZ;
        dir.w = 1.0f;
        vel.x = dir.x;
        vel.y = dir.y;
        vel.z = dir.z;
        cVec_unitOf(&unit, &vel);
        dir = unit;
        vel.x = dir.x;
        vel.y = dir.y;
        vel.z = dir.z;
        spread = rec->moveAC;
        if (rec->look & 0x10000000) {
            vel.x += func_0031D108(&node->seed) * spread;
        }
        if (rec->look & 0x8000000) {
            vel.y += func_0031D108(&node->seed) * spread;
        }
        if (rec->look & 0x4000000) {
            vel.z += func_0031D108(&node->seed) * spread;
        }
        cVec_unitOf(&moved, &vel);
        aim = moved;
        VU0_VSCALE_XYZ_MEM(&aim, 0, rec->speed + rec->moveB0 * func_0031D108(&node->seed));
        VU0_VSCALE_XYZ_MEM(&aim, 0, req->scale);
        vel.x = aim.x;
        vel.y = aim.y;
        vel.z = aim.z;
        if (mirror) {
            vel.x = -vel.x;
        }
        node->velX = vel.x;
        node->velY = vel.y;
        node->velZ = vel.z;
        node->drag = rec->drag;
        node->accelY = rec->moveA8 * req->scale;
    } else if (node->moveMode == 1) {
        float x = func_0031D108(&node->seed);
        float y = func_0031D108(&node->seed);
        float z = func_0031D108(&node->seed);

        vel.x = (rec->dirX + rec->speed * x) * req->scale;
        vel.y = (rec->dirY + rec->moveA8 * y) * req->scale;
        vel.z = (rec->dirZ + rec->moveAC * z) * req->scale;
        if (mirror) {
            vel.x = -vel.x;
        }
        node->velX = vel.x;
        node->velY = vel.y;
        node->velZ = vel.z;
        node->drag = rec->drag;
        if (!mirror) {
            node->accelX = rec->moveB0 * req->scale;
        } else {
            node->accelX = -(rec->moveB0 * req->scale);
        }
        node->accelY = rec->accelY * req->scale;
        node->accelZ = rec->accelZ * req->scale;
    }

    // the colour
    node->colorMode = rec->colorMode;
    color.r = 1.0f;
    color.g = 1.0f;
    color.b = 1.0f;
    color.a = 1.0f;
    switch (node->colorMode) {
    case 0:
        color.r = rec->color.key.color[0].r;
        color.g = rec->color.key.color[0].g;
        color.b = rec->color.key.color[0].b;
        color.a = rec->color.key.alpha[0].v;
        break;
    case 1:
        color.r = rec->color.fade[0];
        color.g = rec->color.fade[1];
        color.b = rec->color.fade[2];
        color.a = rec->color.fade[3];
        break;
    }
    if (req->tint[0] != 1.0f || req->tint[1] != 1.0f || req->tint[2] != 1.0f || req->tint[3] != 1.0f) {
        switch (node->colorMode) {
        case 0:
        case 1:
            node->colorFlags |= 1;
            node->tint[0] = (int)(req->tint[0] * 255.0f);
            node->tint[1] = (int)(req->tint[1] * 255.0f);
            node->tint[2] = (int)(req->tint[2] * 255.0f);
            node->tint[3] = (int)(req->tint[3] * 255.0f);
            break;
        }
    }
    if (rec->flags & 0x4000) {
        node->colorStart = (int)(func_0031D0C0(&node->seed) * 255.0f);
    }
    if (node->colorMode == 0) {
        float part = rec->colorRand;
        float red = func_0031D0C0(&node->seed);
        float green = func_0031D0C0(&node->seed);
        float blue = func_0031D0C0(&node->seed);

        color.r = red * part + color.r * (1.0f - part);
        color.g = green * part + color.g * (1.0f - part);
        color.b = blue * part + color.b * (1.0f - part);
        color.a = color.a * part + color.a * (1.0f - part);
        node->colorRand = part;
        node->colorFirst = color;
        node->color = color;
    } else {
        node->colorRand = 0.0f;
        node->color = color;
    }
    switch (node->colorMode) {
    case 0:
        node->colors.key.alpha[0] = rec->color.key.alpha[0];
        node->colors.key.alpha[1] = rec->color.key.alpha[1];
        node->colors.key.alpha[2] = rec->color.key.alpha[2];
        node->colors.key.alpha[3] = rec->color.key.alpha[3];
        node->colors.key.color[0] = rec->color.key.color[0];
        node->colors.key.color[0].r = color.r;
        node->colors.key.color[0].g = color.g;
        node->colors.key.color[0].b = color.b;
        node->colors.key.color[1] = rec->color.key.color[1];
        node->colors.key.color[2] = rec->color.key.color[2];
        node->colors.key.color[3] = rec->color.key.color[3];
        break;
    case 1:
        node->colors.fade[0] = rec->color.fade[0];
        node->colors.fade[1] = rec->color.fade[1];
        node->colors.fade[2] = rec->color.fade[2];
        node->colors.fade[3] = rec->color.fade[3];
        node->colors.fade[4] = rec->color.fade[4];
        node->colors.fade[5] = rec->color.fade[5];
        node->colors.fade[6] = rec->color.fade[6];
        node->colors.fade[7] = rec->color.fade[7];
        node->colors.fade[8] = rec->color.fade[8];
        node->colors.fade[9] = rec->color.fade[9];
        node->colors.fade[10] = rec->color.fade[10];
        node->colors.fade[11] = rec->color.fade[11];
        break;
    }

    node->blend = rec->blend;
    node->nearDist = rec->nearDist;
    node->fadeRange = rec->fadeRange;
    node->farDist = rec->farDist;
    node->push = -rec->pull;
    back = -1.0f;
    if ((rec->look & 0x1000000) && func_0031D108(&node->seed) > 0.0f) { // it may turn the other way
        dir.x = node->rotSpeedX;
        dir.y = node->rotSpeedY;
        dir.z = node->rotSpeedZ;
        dir.w = 1.0f;
        VU0_VSCALE_XYZ_MEM(&dir, 0, back);
        node->rotSpeedX = dir.x;
        node->rotSpeedY = dir.y;
        node->rotSpeedZ = dir.z;
    }
    if (((rec->flags & 0x40000) || (rec->flags & 0x8000)) && node->owner) {
        node->ownerState[0] = node->owner->state[0];
        node->ownerState[1] = node->owner->state[1];
    }
}
