#include "godhand/cIDObj.h"
#include "godhand/cIDManager.h"
#include "godhand/cRecordIndex.h"
#include "godhand/cCamManager.h"
#include "godhand/cWorldLight.h"
#include "godhand/gameWork.h"
#include "godhand/player.h"
#include "godhand/cVec.h"

// Open the technique screen of the pause menu ("idsubscrwaza"): load its id set the first time and reset its three displays, look up their
// entries, load the skill table, take the sub-screen camera and put it at the player, keep and clear the player's rot, set the screen's bits
// in the game's flags and reset the world light and the inputs shown. Read from the disassembly (the decomp has no C for it yet).

#define TECH_ID_KIND  5   /* the screen's id set */
#define TECH_ENTS     59
#define TECH_SUB_ENTS 39
#define TECH_INPUTS   5

/* The screen; cComboEdit.h knows a part of it. */
typedef struct {
    cIDObj obj;                         /* 0x000 */
    char unk74[0x80 - sizeof(cIDObj)];
    cIDBaseEnt *ent[TECH_ENTS];         /* 0x080 */
    char unk16C[0x170 - 0x16C];
    cIDBaseObj subBase;                 /* 0x170 */
    char unk1B8[0x1C0 - 0x1B8];
    cIDBaseEnt *subEnt[TECH_SUB_ENTS];  /* 0x1C0 */
    signed char cursor;                 /* 0x25C combo slot */
    signed char slotNum;                /* 0x25D */
    char unk25E[4];
    signed char category;               /* 0x262 */
    char unk263;
    cGameObj *player;                   /* 0x264 */
    char unk268[8];
    cVec savedRot;                      /* 0x270 the player's rot when the screen opened */
    cCamera *camera;                    /* 0x280 the camera manager's subScr */
    char unk284[0x290 - 0x284];
    cIDBaseObj inputBase;               /* 0x290 */
    char unk2D8[0x2E0 - 0x2D8];
    short inputTimer[TECH_INPUTS];      /* 0x2E0 as in the skill shop's screen: frames each shown input stays up */
    char unk2EA[2];
    int input[TECH_INPUTS];             /* 0x2EC and the input */
    short skillShown;                   /* 0x300 the technique the player shows, -1 = none */
    char unk302[2];
    short inputNo;                      /* 0x304 which of its inputs comes next */
} TechScreen;

extern char D_0041FEA0[]; // "idsubscrwaza"
extern void cCamManager_setSubScrCamera(char *a0, unsigned char a1);

void func_0016C260(TechScreen *self)
{
    cVec tmp, res, ofs, sum; // tmp: two of the game's, on one slot
    unsigned short i;

    Obj0000_Set_Fields_68_6C_From_D_007474A0_1615D0(&self->obj);
    if (func_00161500(&self->obj, D_0041FEA0)) {
        cIDManager_setIDData(*D_003C2384, TECH_ID_KIND, self->obj.resHandle);
        cIDBase_initialize(&self->obj.base, TECH_ID_KIND, 0);
        cIDBase_resetAnim(&self->obj.base);
        cIDBase_initialize(&self->subBase, TECH_ID_KIND, 1);
        cIDBase_resetAnim(&self->subBase);
        cIDBase_initialize(&self->inputBase, TECH_ID_KIND, 2);
        cIDBase_resetAnim(&self->inputBase);
        self->obj.state = 0;
        self->obj.result = 1;
        self->obj.step = 0;
        self->obj.unk5C = 0;
        self->obj.unk5D = 0;
    }
    for (i = 0; i < TECH_ENTS; i++) {
        self->ent[i] = cIDBase_getIDWork(&self->obj.base, i);
    }
    for (i = 0; i < TECH_SUB_ENTS; i++) {
        self->subEnt[i] = cIDBase_getIDWork(&self->subBase, i);
    }
    cIDBase_restartAnim(&self->obj.base);
    cIDBase_restartAnim(&self->subBase);
    func_002C8EF8(&D_005FEC58);
    self->subEnt[21]->msg = 0x30F9;
    self->cursor = 0;
    self->slotNum = cCoreSave_getComboST(&D_00569B70);

    self->player = Getplayer();
    cCamManager_setSubScrCamera((char *)&D_00463050, 0);
    self->camera = &D_00463050.subScr;
    cVec_copy3(&self->savedRot, &self->player->rot);
    CVEC_INIT_XYZ(tmp, 0.0f, 0.0f, 0.0f);
    CVEC_ASSIGN_VEC(self->player->rot, tmp);

    CVEC_COPY(tmp, self->player->pos);
    CVEC_INIT_XYZ(ofs, -1.74894f, 0.75f, 0.100100003f);
    CVEC_COPY(sum, &tmp);
    CVEC_ADD_TO(sum, &ofs);
    CVEC_COPY(res, &sum);
    CVEC_ASSIGN_ARG(self->camera->target, res);
    CVEC_INIT_XYZ(ofs, 2.49258f, 0.35f, 6.215f);
    CVEC_COPY(sum, &self->camera->target);
    CVEC_ADD_TO(sum, &ofs);
    CVEC_COPY(res, &sum);
    CVEC_ASSIGN_ARG(self->camera->eye, res);

    func_002D9778(&D_00604700);
    GAME_FLAG_WORDS.flags5E0 |= 0x04000000;
    GAME_FLAG_WORDS.flags5E0 |= 0x02000000;
    GAME_FLAG_WORDS.flags5E0 |= FLAGS5E0_ENEMY_CLIP;
    GAME_FLAG_WORDS.flags5E0 |= 0x20000000;
    GAME_FLAG_WORDS.flags5E0 |= 0x10000000;
    GAME_FLAG_WORDS.flags5E0 |= 0x08000000;
    GAME_FLAG_WORDS.flags5E0 &= ~0x00200000;
    GAME_FLAG_WORDS.flags5E0 &= ~0x80000000;
    GAME_FLAG_WORDS.flags5D8 &= ~0x80000000;
    self->player->drawKind = 6;
    self->skillShown = -1;
    self->category = 0;
    for (i = 0; i < TECH_INPUTS; i++) {
        self->inputTimer[i] = 0;
        self->input[i] = 0;
    }
    self->inputNo = 0;
}
