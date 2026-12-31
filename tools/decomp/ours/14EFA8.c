#include "godhand/cObjBase.h"
#include "godhand/cOmBase.h"
#include "godhand/cCamManager.h"
#include "godhand/cCamera.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cWorldLight.h"
#include "godhand/capVu0.h"
#include "godhand/drawQueue.h"
#include "godhand/gameWork.h"
#include "godhand/kagePacket.h"
#include "godhand/sceVu0.h"

// Draw the object's shadow. Near the camera it is a trail of twelve quads: the parts shadowData lists are thrown onto the ground along the
// shadow light, and the quads between two of them that both hit are blended; from 10 units away on it is one quad straight below the
// object. Read from the disassembly (the decomp has no C for it yet).

// One stop of the trail (cObjBase.shadowData points at them)
typedef struct {
    float size;           /* 0x0 times the length of the object's scale */
    unsigned char part;   /* 0x4 the child it is under; 0xFF: the trail ends here */
    unsigned char steps;  /* 0x5 quads from the stop before to this one */
    unsigned char alpha;  /* 0x6 */
    unsigned char unk7;
} KageStop;

#define KAGE_QUADS     12
#define KAGE_NO_FAR    0x20000000 /* kageFlags: skip the distance test */
#define KAGE_FLAT      0x1000     /* D_00747A78: the ground is the plane through the object's position */

extern cVec D_003BD880; // (0, 0, 0, 1)
extern cVec D_003BD8B0; // (0, 1, 0, 1)
extern cVec D_0061A920; // in D_00604700, at 0x16220: the shadow light's direction
extern cVec D_0061A930; // and its colour; x is the shadow's strength

extern void Quaternion_SetVectorRotation(cVec *q, cVec *from, cVec *to);
extern void func_0015A6A0(cVec *out, cVec *a, cVec *b, float t);
extern void func_0015EC60(KageQuad *quad, cVec *pos, cVec *quat, float size, unsigned char alpha);
extern void func_0015EEE0(KageQuad *quad);

void cObjBase_KageDraw(cObjBase *self)
{
    cVec posOld, pos, quatOld, quat, dir;
    KagePacket *packet;
    KageQuad *quad;
    cOmBase *part;
    float scale, reach, alpha, alphaOld, size, sizeOld, t, a;
    int ended, left, hit, hitOld, stop, i, far, prio;

    if ((D_007474A0.flags5E0 & 0x400000) || self->kageFlags < 0 || (self->objFlags & CMODEL_F_SHOWN) || self->tint.w <= 0.3f ||
        self->shadowData == 0 || self->kageWork == 0) {
        return;
    }
    packet = (KagePacket *)(self->kageWork + (D_007476B0 & 1) * sizeof(KagePacket));
    ended = 0;
    left = 0;
    part = 0;
    VU0_SQC2_VF0(&posOld, 0);
    VU0_LQC2_SQC2_MEM(4, &pos, self->pos);
    alpha = 1.0f;
    size = 1.0f;
    hitOld = 1;
    hit = 1;
    quat.x = D_003BD880.x;
    quat.y = D_003BD880.y;
    quat.z = D_003BD880.z;
    quat.w = D_003BD880.w;
    {
        cVec unit;

        cVec_unitOf(&unit, &D_0061A920);
        VU0_LQC2_SQC2_MEM(4, &dir, &unit);
    }
    scale = __builtin_sqrtf(capVu0LengthSq(&self->scale));
    reach = scale * 1.3f;

    far = 0;
    if (!(self->kageFlags & KAGE_NO_FAR)) {
        cVec toCamera, d;

        VU0_ZERO_VSUB_XYZ_MEM(&d, 0, &D_005CAFF0->eye, self->pos);
        VU0_LQC2_SQC2_MEM(4, &toCamera, &d);
        if (capVu0LengthSq(&toCamera) >= 100.0f) {
            far = 1;
        }
    }

    if (!far) {
        stop = -1;
        quad = packet->v;
        for (i = KAGE_QUADS - 1; i >= 0; i--) {
            // one stack slot for both, as in the original: func_0015A6A0 is handed the slot with what is still in it
            union {
                cVec from, turn;
            } at0;

            if (left <= 0) {
                cVec normal, down, v;
                int frame[1];

                stop++;
                hitOld = hit;
                left = ((KageStop *)self->shadowData)[stop].steps;
                posOld.x = pos.x;
                posOld.y = pos.y;
                posOld.z = pos.z;
                quatOld.x = quat.x;
                quatOld.y = quat.y;
                quatOld.z = quat.z;
                quatOld.w = quat.w;
                alphaOld = alpha;
                sizeOld = size;
                if (((KageStop *)self->shadowData)[stop].part == 0xFF) {
                    ended = 1;
                } else {
                    part = cOmBase_childAtIdx((cOmBase *)self, frame, ((KageStop *)self->shadowData)[stop].part);
                }
                if (part == 0) {
                    ended = 1;
                }
                VU0_SQC2_VF0(&at0.from, 0);
                if (part != 0) {
                    at0.from.x = part->mtx[12];
                    at0.from.y = part->mtx[13];
                    at0.from.z = part->mtx[14];
                    VU0_LQC2_SQC2_MEM(4, &v, &dir);
                    VU0_VSCALE_XYZ_MEM(&v, 0, reach);
                    VU0_LQC2_SQC2_MEM(4, &down, &v);
                    VU0_LQC2_SQC2_MEM(4, &v, &at0.from);
                    VU0_VADD_XYZ_IP(&v, 0, &down);
                    pos.x = v.x;
                    pos.y = v.y;
                    pos.z = v.z;
                }
                VU0_SQC2_VF0(&normal, 0);
                if ((D_00747A78 & KAGE_FLAT) || (!ended && ChkLine(&at0.from, &pos, &pos, &normal, 2, 0, 0, 0, 0, 0, 0, 0, 1))) {
                    cVec up;

                    if (D_00747A78 & KAGE_FLAT) {
                        VU0_LQC2_SQC2_MEM(4, &up, &D_003BD8B0);
                        func_00135EC8(&at0.from, &pos, &up, self->pos, &pos);
                    }
                    hit = 1;
                    VU0_LQC2_SQC2_MEM(4, &up, &D_003BD8B0);
                    Quaternion_SetVectorRotation(&quat, &up, &normal);
                    // weaker and weaker with the height above the ground
                    t = 1.0f - (at0.from.y - pos.y) / reach;
                    if (t < 0.0f) {
                        t = 0.0f;
                    }
                    t = t < 1.0f ? t : 1.0f;
                    pos.y += 0.02f;
                    alpha = ((KageStop *)self->shadowData)[stop].alpha * t * D_0061A930.x * self->tint.w;
                    size = ((KageStop *)self->shadowData)[stop].size * scale;
                } else {
                    hit = 0;
                }
            }
            left--;
            if (!ended && hit == 1 && hitOld == 1) {
                cVec at, v, step;

                t = (float)left / (float)((KageStop *)self->shadowData)[stop].steps;
                func_0015A6A0(&at0.turn, &quat, &quatOld, t);
                a = alpha + (alphaOld - alpha) * t;
                if (a < 0.0f) {
                    a = 0.0f;
                }
                a = a < 128.0f ? a : 128.0f;
                VU0_ZERO_VSUB_XYZ_MEM(&v, 0, &posOld, &pos);
                VU0_VSCALE_XYZ_MEM(&v, 0, t);
                VU0_LQC2_SQC2_MEM(4, &step, &v);
                VU0_LQC2_SQC2_MEM(4, &v, &pos);
                VU0_VADD_XYZ_IP(&v, 0, &step);
                VU0_LQC2_SQC2_MEM(4, &at, &v);
                func_0015EC60(quad, &at, &at0.turn, (size + (sizeOld - size) * t) * 0.5f, (unsigned char)(int)a);
            } else {
                func_0015EEE0(quad);
            }
            quad++;
        }
    } else {
        cVec ground, below, down, v;

        VU0_SQC2_VF0(&ground, 0);
        down.x = 0.0f;
        down.y = -reach;
        down.z = 0.0f;
        down.w = 1.0f;
        i = 0;
        quad = ((KagePacket *)(self->kageWork + (D_007476B0 & 1) * sizeof(KagePacket)))->v;
        VU0_LQC2_SQC2_MEM(4, &v, self->pos);
        VU0_VADD_XYZ_IP(&v, 0, &down);
        VU0_LQC2_SQC2_MEM(4, &below, &v);
        if (ChkLine(self->pos, &below, &ground, &self->kageHit, 2, 0, 0, 0, 0, 0, 0, 0, 1)) {
            cVec up;

            self->kageHitY = ground.y;
            t = 1.0f - (ground.y - self->pos->y) / reach;
            if (t < 0.0f) {
                t = 0.0f;
            }
            t = t < 1.0f ? t : 1.0f;
            a = t * 128.0f * D_0061A930.x * self->tint.w;
            if (a < 0.0f) {
                a = 0.0f;
            }
            a = a < 128.0f ? a : 128.0f;
            VU0_LQC2_SQC2_MEM(4, &up, &D_003BD8B0);
            Quaternion_SetVectorRotation(&quat, &up, &self->kageHit);
            func_0015EC60(quad, &ground, &quat, scale * 0.55f, (unsigned char)(int)a);
            i = 1;
            quad++;
        }
        for (; i < KAGE_QUADS; i++) {
            func_0015EEE0(quad);
            quad++;
        }
    }

    prio = self->id + self->depthBias + 0x34;
    if (prio < 1) {
        prio = 1;
    }
    if (prio >= 0x3FE) {
        prio = 0x3FE;
    }
    func_0031A600(D_00754C80, 2, prio, packet);
}
