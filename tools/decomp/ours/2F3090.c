#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/espSys.h"
#include "godhand/sceVu0.h"

// Draws an effect many times over, scattered in a box in front of the camera (class esp22): each picture has a random place that stays where it is
// in the world, wrapped to the box as the camera moves. Read from the disassembly; the setup is 0x2F3020.
typedef struct EspScatter {
    EspAnim anim;       /* 0x000 */
    char unk254[0x2B0 - 0x254];
    unsigned int count; /* 0x2B0 pictures: the record's byte 0x18C plus 1 */
    unsigned int seed;  /* 0x2B4 the node's, the same each frame */
    float size;         /* 0x2B8 the record's ofsX plus 0.5: the box is 65.536 times that wide */
    float ahead;        /* 0x2BC 0.7 less the record's ofsY: how far in front of the eye the box's middle lies, in 100 times size */
} EspScatter;

extern float func_0031D108(unsigned int *seed); // -1 to 1
extern void func_002F34B0(EspScatter *self);    // draws it once, where it is

void func_002F3090(EspScatter *self)
{
    cVec place;  // 0x00 its own
    cVec at;     // 0x10
    cVec eye;    // 0x20 all of these in tenths
    cVec target; // 0x30
    cVec t40;    // 0x40 from here on gcc's temporaries, each used for several things
    cVec middle; // 0x50
    cVec t60;
    cVec t70;
    cVec dir;    // 0x80
    cVec t90;
    unsigned int seed[1]; // 0xA0
    float step, perStep;
    unsigned int i;

    func_002B6310(&place, &self->anim.base);
    CVEC_ZERO(at);
    step = self->size * 0.01f;
    perStep = 1.0f / step;
    seed[0] = self->seed;

    VU0_LQC2_SQC2_MEM(4, &target, &D_005CAFF0->eye);
    CVEC_MUL_SCALAR(target, 10.0f);
    VU0_LQC2_SQC2_MEM(4, &eye, &target);
    VU0_LQC2_SQC2_MEM(4, &t40, &D_005CAFF0->target);
    CVEC_MUL_SCALAR(t40, 10.0f);
    VU0_LQC2_SQC2_MEM(4, &target, &t40);

    // the middle of the box: ahead of the eye on the line to the target
    VU0_ZERO_VSUB_XYZ_MEM(&middle, 0, &target, &eye);
    VU0_LQC2_SQC2_MEM(4, &t40, &middle);
    cVec_unitOf(&t90, &t40);
    VU0_LQC2_SQC2_MEM(4, &dir, &t90);
    VU0_LQC2_SQC2_MEM(4, &t90, &dir);
    CVEC_MUL_SCALAR(t90, self->ahead);
    VU0_LQC2_SQC2_MEM(4, &t70, &t90);
    VU0_LQC2_SQC2_MEM(4, &t90, &t70);
    CVEC_MUL_SCALAR(t90, self->size * 0.01f);
    VU0_LQC2_SQC2_MEM(4, &t60, &t90);
    VU0_LQC2_SQC2_MEM(4, &t90, &t60);
    CVEC_MUL_SCALAR(t90, 100000.0f);
    VU0_LQC2_SQC2_MEM(4, &middle, &t90);
    t40.x = middle.x;
    t40.y = middle.y;
    t40.z = middle.z;
    VU0_LQC2_SQC2_MEM(4, &t60, &eye);
    VU0_VADD_XYZ_IP(&t60, 0, &t40);
    VU0_LQC2_SQC2_MEM(4, &middle, &t60);

    for (i = 0; i < self->count; i++) {
        at.x = func_0031D108(seed) * 65535.0f;
        at.y = func_0031D108(seed) * 65535.0f;
        at.z = func_0031D108(seed) * 65535.0f;
        VU0_LQC2_SQC2_MEM(4, &t70, &place);
        CVEC_MUL_SCALAR(t70, 10.0f);
        VU0_LQC2_SQC2_MEM(4, &t60, &t70);
        VU0_VADD_XYZ_IP(&at, 0, &t60);
        // seen from the middle in 65536 steps to a side, so that a short wraps it
        VU0_VSUB_XYZ_IP(&at, 0, &middle);
        CVEC_MUL_SCALAR(at, perStep);
        at.x = (float)(short)(int)at.x * step;
        at.y = (float)(short)(int)at.y * step;
        at.z = (float)(short)(int)at.z * step;
        VU0_VADD_XYZ_IP(&at, 0, &middle);
        CVEC_MUL_SCALAR(at, 0.1f);
        VU0_LQC2_SQC2_MEM(4, &t60, &at);
        cNode_setLocalTranslation(&self->anim.base, &t60);
        func_002F34B0(self);
    }
    VU0_LQC2_SQC2_MEM(4, &t60, &place);
    cNode_setLocalTranslation(&self->anim.base, &t60);
}
