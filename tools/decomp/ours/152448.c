#include "godhand/capVu0.h"
#include "godhand/cGameObj.h"
#include "godhand/cVec.h"
#include "godhand/motion.h"
#include "godhand/quat.h"
#include "godhand/sceVu0.h"

// Gets obj's two-bone chains ready for a new motion: for each part whose entry in the motion's list names a direction, marks the part and the
// two after it, stores both bones' lengths and the turn of the line from the last part to the first (boneQuat; func_00153158 works with them).
// Read from the disassembly. What reads the vector at 0x1A0 (the x axis turned the same way) isn't known.
#define MOTION_PARAM_END 0x7F
#define MOTION_PARAM_UP(p) (*(unsigned char *)(p)->unk04) /* 0x04: 0 no chain, 1..6 which way is up for it: +z -z -x +x +y -y */
#define UP(X, Y, Z) (up.x = (X), up.y = (Y), up.z = (Z))
#define CPARTS_IK_FLAGS 0x004FE008
#define CPARTS_BONE_AXIS 0x000F0000 /* which axis the first bone lies on: 0x3.... x, 0x5.... y, 0x9.... z, 0 none */

extern char D_003BD8C0[]; // (0, 0, 1, 1), the z axis
extern void func_001507B8(cVec *out, const cVec *a, const cVec *b); // out = a * b in x, y and z
extern void Quaternion_SetCoordinateRotationZ(cVec *q, const cVec *dirZ, const cVec *up);

void func_00152448(float *ik, cObjBase *obj, MotionData *motion)
{
    cVec d;
    cVec up;
    cVec dir;
    cVec q;
    cVec r;
    cVec axis;
    MotionParam *param = motion->param;
    int i;

    *ik = 1.0f;
    obj->objFlags &= ~CMODEL_F_NEAR;
    for (i = 0; i < obj->partNum; i++) {
        cOmBase *part = obj->children[i]; /* the original checks i once more here and below: always in range */

        part->partFlags &= ~CPARTS_IK_FLAGS;
        part->boneLen = 0.0f;
    }

    for (i = 0; i < obj->partNum; i++) {
        cParts *part = (cParts *)obj->children[i];
        cParts *next = part != 0 ? part->next : 0;
        cParts *last = next != 0 ? next->next : 0;
        MotionParam *p;

        for (p = param; p->kind != MOTION_PARAM_END; p++) { /* no entry: the end mark's own byte counts */
            if (p->kind == i)
                break;
        }
        if (MOTION_PARAM_UP(p) == 0 || part == 0 || next == 0 || last == 0)
            continue;
        obj->objFlags |= CMODEL_F_NEAR;
        part->partFlags |= 0x6000;
        last->partFlags |= 0x8000;

        VU0_ZERO_VSUB_XYZ_MEM(&up, 0, &next->invPos, &part->invPos);
        CVEC_COPY(d, &up);
        func_001507B8(&d, &d, &obj->scale);
        part->boneLen = __builtin_sqrtf(capVu0LengthSq(&d));

        CVEC_COPY(up, (cVec *)D_003BD8C0);
        switch (MOTION_PARAM_UP(p)) {
        case 1:
            UP(0.0f, 0.0f, 1.0f);
            break;
        case 2:
            UP(0.0f, 0.0f, -1.0f);
            break;
        case 3:
            UP(-1.0f, 0.0f, 0.0f);
            break;
        case 4:
            UP(1.0f, 0.0f, 0.0f);
            break;
        case 5:
            UP(0.0f, 1.0f, 0.0f);
            break;
        case 6:
            UP(0.0f, -1.0f, 0.0f);
            break;
        }
        if (d.y == 0.0f && d.z == 0.0f)
            part->partFlags |= 0x30000;
        else if (d.x == 0.0f && d.z == 0.0f)
            part->partFlags |= 0x50000;
        else if (d.x == 0.0f && d.y == 0.0f)
            part->partFlags |= 0x90000;
        else
            part->partFlags &= ~CPARTS_BONE_AXIS;

        VU0_ZERO_VSUB_XYZ_MEM(&q, 0, &last->invPos, &next->invPos);
        CVEC_COPY(dir, &q);
        cVec_copy3(&d, &dir);
        func_001507B8(&d, &d, &obj->scale);
        next->boneLen = __builtin_sqrtf(capVu0LengthSq(&d));

        VU0_ZERO_VSUB_XYZ_MEM(&r, 0, &part->invPos, &last->invPos);
        CVEC_COPY(q, &r);
        cVec_unitOf(&r, &q);
        CVEC_COPY(dir, &r);
        Quaternion_SetCoordinateRotationZ(&q, &dir, &up);
        {
            float inv = 1.0f / (q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);

            cVec_set4(&q, -q.x * inv, -q.y * inv, -q.z * inv, q.w * inv); // the turn back
        }
        cVec_set4(&part->boneQuat, q.x, q.y, q.z, q.w);
        CVEC_COPY(axis, &D_003BD8A0);
        Quat_rotatePoint(&r, &q, &axis);
        cVec_copy3((cVec *)&part->unk170[0x30], &r); /* 0x1A0 */
    }
}
