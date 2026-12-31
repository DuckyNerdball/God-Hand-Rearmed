#include "godhand/cCamManager.h"
#include "godhand/cCamera.h"
#include "godhand/cCollisionScroll.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cGameObj.h"
#include "godhand/cModelFn.h"
#include "godhand/cVec.h"
#include "godhand/capVu0.h"
#include "godhand/gameWork.h"
#include "godhand/player.h"
#include "godhand/quat.h"
#include "godhand/sceVu0.h"
#include "km.h"

// The walls in the camera's way (the hide-model manager's update). What it hid last time is shown again; then lines go from Gene to the camera:
// with the player's camera five (straight, 18 degrees to either side at five sevenths of the way, and one beside him on each side), with any other
// three (its target and half a metre to either side). Every room model with a face that such a line hits is hidden, objects that the face
// names or that the line hits get their "hidden" bit, and so do objects whose box a line goes through. From the disassembly.
#define CAMCLASS_FOLLOW 1 /* the player's camera */
#define LINE_HITS     8
#define OBJ_HIDDEN    2 /* cGameObj.scrFlags */
#define OBJ_ID(obj)   (*(unsigned short *)((char *)(obj) + 0x2FE))
#define OBJ_FLAGS5B8(obj) (*(unsigned int *)((char *)(obj) + 0x5B8))
#define PART_POS(obj) (*(cVec **)((char *)(obj) + 0xF0))
#define TURN          0.314159274f /* 18 degrees */

typedef struct {
    int unk0;
    cGameObj **begin;
    cGameObj **end;
} ObjectList;

extern ObjectList *D_00754C58;          // the room's objects
extern cVec D_003BD8B0;                 // the y axis
extern void func_00308BC0(void *self);  // shows again what is hidden
extern void HideModelMgr_ClearHiddenModelList(void *self);
extern int func_003089F0(void *self, cModel *model); // into the list of hidden models: 1, 0 when it is full
extern int cCamManager_isCk_CamClass(void *mgr, int cls);
extern int func_001F92C0(cBox *box, float *mtx, cVec *line, int num);

/* the ids of what can stand in the way (0x100 to 0x1FE and 0x200 to 0x5FF; the original tests 0x200, 0x300 and 0x500 one by one) */
#define CAN_HIDE(obj) ((OBJ_ID(obj) >= 0x100 && OBJ_ID(obj) < 0x1FF) || (OBJ_ID(obj) >= 0x200 && OBJ_ID(obj) < 0x600))

/* to = from +- way * a * b, through the temporaries the original has it in */
#define STEP(tmp, half, step, way, a, b) \
    CVEC_COPY(tmp, &(way)); CVEC_MUL_SCALAR(tmp, a); CVEC_COPY(half, &(tmp)); \
    CVEC_COPY(tmp, &(half)); CVEC_MUL_SCALAR(tmp, b); CVEC_COPY(step, &(tmp))
#define TO(to, sum, tmp) CVEC_COPY(sum, &(tmp)); (to).x = (sum).x; (to).y = (sum).y; (to).z = (sum).z
#define PLUS(to, sum, tmp, from, step)  CVEC_COPY(tmp, &(from)); CVEC_ADD_TO(tmp, &(step)); TO(to, sum, tmp)
#define MINUS(to, sum, tmp, from, step) CVEC_ZERO(tmp); VU0_VSUB_XYZ_MEM(&(tmp), 0, &(from), &(step)); TO(to, sum, tmp)

void func_00307B28(void *self)
{
    cVec ray[10]; // 0x30 the lines, two points each
    union {
        struct {
            cVec eye, dir, side, turn, sum, step, half, tmp, tmp2;
        } a;
        struct {
            cVec dir, sum, step, half, tmp;
        } b;
        struct {
            cCollFace *face[LINE_HITS];
            cGameObj *obj[LINE_HITS];
        } hit;
    } u; // 0xD0
    struct {
        int face, obj;
    } num; // 0x160
    cGameObj *player, *obj, **p;
    cModelNode *node;
    cModel *model;
    ScrollKey *key;
    float len;
    int i, j, lines;
    unsigned int k;

    if (D_00747A78 & 0x200000) // the camera goes through walls (STP_CAMTHRU)
        return;
    func_00308BC0(self);
    HideModelMgr_ClearHiddenModelList(self);
    player = Getplayer();
    for (i = 0; i < 10; i++) {
        CVEC_ZERO(ray[i]);
    }
    if (cCamManager_isCk_CamClass(&D_00463050, CAMCLASS_FOLLOW) != 0) {
        CVEC_ASSIGN(ray[0], PART_POS(player));
        ray[0].y = ray[0].y + 1.2f;
        CVEC_COPY(u.a.eye, &((struct cCamera *)&D_00463050.player)->eye);
        u.a.eye.y = u.a.eye.y + 0.2f;
        CVEC_ZERO(u.a.side);
        VU0_VSUB_XYZ_MEM(&u.a.side, 0, &u.a.eye, &ray[0]);
        CVEC_COPY(u.a.dir, &u.a.side);
        len = __builtin_sqrtf(capVu0LengthSq(&u.a.dir));
        CVEC_MUL_SCALAR(u.a.dir, 1.0f / len);
        CVEC_COPY(u.a.sum, &D_003BD8B0);
        cVec_cross(&u.a.turn, &u.a.dir, &u.a.sum);
        cVec_unitOf(&u.a.step, &u.a.turn);
        CVEC_COPY(u.a.side, &u.a.step);
        ray[1].x = u.a.eye.x;
        ray[1].y = u.a.eye.y;
        ray[1].z = u.a.eye.z;

        CVEC_ASSIGN_VEC(ray[2], ray[0]);
        CVEC_COPY(u.a.sum, &D_003BD8B0);
        Quaternion_SetRotationAxis(&u.a.turn, &u.a.sum, -TURN);
        Quat_rotatePoint(&u.a.tmp, &u.a.turn, &u.a.dir);
        STEP(u.a.tmp2, u.a.half, u.a.step, u.a.tmp, len, 0.714285731f);
        PLUS(ray[3], u.a.sum, u.a.tmp2, ray[0], u.a.step);

        CVEC_ASSIGN_VEC(ray[4], ray[0]);
        CVEC_COPY(u.a.sum, &D_003BD8B0);
        Quaternion_SetRotationAxis(&u.a.turn, &u.a.sum, TURN);
        Quat_rotatePoint(&u.a.tmp, &u.a.turn, &u.a.dir);
        STEP(u.a.tmp2, u.a.half, u.a.step, u.a.tmp, len, 0.714285731f);
        PLUS(ray[5], u.a.sum, u.a.tmp2, ray[0], u.a.step);

        STEP(u.a.tmp, u.a.half, u.a.step, u.a.side, 0.35f, 1.0f);
        PLUS(ray[6], u.a.sum, u.a.tmp, ray[0], u.a.step);
        STEP(u.a.tmp, u.a.half, u.a.step, u.a.side, 0.45f, 1.0f);
        PLUS(ray[7], u.a.sum, u.a.tmp, ray[1], u.a.step);
        STEP(u.a.tmp, u.a.half, u.a.step, u.a.side, 0.35f, 1.0f);
        MINUS(ray[8], u.a.sum, u.a.tmp, ray[0], u.a.step);
        STEP(u.a.tmp, u.a.half, u.a.step, u.a.side, 0.45f, 1.0f);
        MINUS(ray[9], u.a.sum, u.a.tmp, ray[1], u.a.step);
        lines = 5;
    } else {
        CVEC_ASSIGN(ray[0], &D_005CAFF0->target);
        CVEC_ASSIGN(ray[1], &D_005CAFF0->eye);
        CVEC_ZERO(u.b.sum);
        VU0_VSUB_XYZ_MEM(&u.b.sum, 0, &D_005CAFF0->eye, &ray[0]);
        CVEC_COPY(u.b.dir, &u.b.sum);
        CVEC_MUL_SCALAR(u.b.dir, 1.0f / __builtin_sqrtf(capVu0LengthSq(&u.b.dir)));
        CVEC_COPY(u.b.half, &D_003BD8B0);
        cVec_cross(&u.b.step, &u.b.dir, &u.b.half);
        cVec_unitOf(&u.b.tmp, &u.b.step);
        CVEC_COPY(u.b.sum, &u.b.tmp);
        u.b.dir.x = u.b.sum.x;
        u.b.dir.y = u.b.sum.y;
        u.b.dir.z = u.b.sum.z;

        STEP(u.b.tmp, u.b.half, u.b.step, u.b.dir, 0.5f, 1.0f);
        PLUS(ray[2], u.b.sum, u.b.tmp, ray[0], u.b.step);
        STEP(u.b.tmp, u.b.half, u.b.step, u.b.dir, 0.5f, 1.0f);
        MINUS(ray[4], u.b.sum, u.b.tmp, ray[0], u.b.step);
        STEP(u.b.tmp, u.b.half, u.b.step, u.b.dir, 0.5f, 1.0f);
        PLUS(ray[3], u.b.sum, u.b.tmp, ray[1], u.b.step);
        STEP(u.b.tmp, u.b.half, u.b.step, u.b.dir, 0.5f, 1.0f);
        MINUS(ray[5], u.b.sum, u.b.tmp, ray[1], u.b.step);
        lines = 3;
    }

    for (i = 0; i < lines; i++) {
        if (ChkLine(&ray[2 * i], &ray[2 * i + 1], 0, 0, 7, 0, (struct AK_HIT_INFO **)u.hit.face, LINE_HITS, (int)&num.face, 0, 0, 0, 0) != 0) {
            for (k = 0; k < (unsigned int)num.face; k++) {
                key = Obj0000_Get_Field_20_Plus_A1_Shifted3_1333B8(&D_005CAE50, u.hit.face[k]->unk8);
                for (j = 0; j < u.hit.face[k]->unkA; j++) { /* the face's models */
                    if (key[j].used != 0)
                        continue;
                    model = (cModel *)key[j].key;
                    if (model != 0 && func_003089F0(self, model) != 0) {
                        for (node = cModel_getMeshPtr(model, 0); node != 0; node = node->next) {
                            if (!km_keep_walls()) /* the see-through oval is on: the walls dissolve round Gene instead */
                                node->dispFlags |= CMODEL_NODE_HIDE;
                        }
                    }
                }
                key += u.hit.face[k]->unkA;
                for (j = 0; j < u.hit.face[k]->unkB; j++) { /* ... and its objects, by name */
                    for (p = D_00754C58->begin; p < D_00754C58->end; p++) {
                        obj = *p;
                        if (CAN_HIDE(obj) && obj->name == *(long *)&key[j])
                            obj->scrFlags |= OBJ_HIDDEN;
                    }
                }
            }
        }
        if (ChkLine(&ray[2 * i], &ray[2 * i + 1], 0, 0, 7, 0, 0, 0, 0, (int)u.hit.obj, LINE_HITS, (int)&num.obj, 0) != 0) {
            for (k = 0; k < (unsigned int)num.obj; k++) {
                obj = u.hit.obj[k];
                if (obj != 0 && OBJ_ID(obj) >= 0x300 && OBJ_ID(obj) < 0x500 && (OBJ_FLAGS5B8(obj) >> 2 & 1))
                    obj->scrFlags |= OBJ_HIDDEN;
            }
        }
    }
    for (p = D_00754C58->begin; p < D_00754C58->end; p++) {
        obj = *p;
        if (CAN_HIDE(obj) && ((unsigned int)obj->scrFlags >> 4 & 1) && func_001F92C0(&obj->box, obj->mtx, ray, lines) != 0)
            obj->scrFlags |= OBJ_HIDDEN;
    }
}
