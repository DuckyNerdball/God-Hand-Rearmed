#include "godhand/cCamManager.h"
#include "godhand/cCamera.h"
#include "godhand/kagePacket.h"
#include "godhand/mtx.h"
#include "godhand/vu0.h"

// Put one shadow quad into its place in the packet: a flat square of half size `size` at pos, turned by quat. A quad with a corner outside
// the view is emptied (func_0015EEE0) instead. Read from the disassembly (the decomp has no C for it yet).

extern void MtxBuildTransRotScale(float *mtx, const cVec *trans, const cVec *quat, const cVec *scale);
extern int katVu0ViewVolumeClip(cVec *out, float *mtx, cVec *p);
// out, 16 bytes, as a number: from a pointer to an element of an array the fuzzer takes it that the callee fills the whole array (hints.txt)
extern void sceVu0RotTransPers(int out, float *mtx, cVec *v, int mode);
extern void func_0015EEE0(KageQuad *quad);
extern cVec D_004A6DC0[4]; // the square's corners, set by the first call
extern int D_004A6E00;     // they are set

typedef struct {
    int x, y, z, w;
} ScreenPos;

#define XYZ(p) ((long)(p).x | ((long)(p).y << 16) | ((long)(p).z << 32))

void func_0015EC60(KageQuad *quad, cVec *pos, cVec *quat, float size, unsigned char alpha)
{
    float mtx[16];
    cVec scale;
    // one stack slot for both, as in the original: sceVu0RotTransPers is handed the slot with what is still in it
    union {
        float mtx[16];
        ScreenPos corner[4];
    } screen;
    cVec v;
    float one = 1.0f;
    int clip, i;

    scale.x = size;
    scale.y = one;
    scale.z = size;
    scale.w = one;
    MtxBuildTransRotScale(mtx, pos, quat, &scale);
    if (!D_004A6E00) {
        cVec_set4(&D_004A6DC0[0], 1.0f, 0.0f, 1.0f, 1.0f);
        cVec_set4(&D_004A6DC0[1], 1.0f, 0.0f, -1.0f, 1.0f);
        cVec_set4(&D_004A6DC0[2], -1.0f, 0.0f, 1.0f, 1.0f);
        cVec_set4(&D_004A6DC0[3], -1.0f, 0.0f, -1.0f, 1.0f);
        D_004A6E00 = 1;
    }

    // six flags a corner
    MtxMultiply(screen.mtx, D_005CAFF0->mtx[3], mtx);
    clip = katVu0ViewVolumeClip(&v, screen.mtx, &D_004A6DC0[0]) << 6;
    clip |= katVu0ViewVolumeClip(&v, screen.mtx, &D_004A6DC0[1]);
    clip <<= 6;
    clip |= katVu0ViewVolumeClip(&v, screen.mtx, &D_004A6DC0[2]);
    clip <<= 6;
    clip |= katVu0ViewVolumeClip(&v, screen.mtx, &D_004A6DC0[3]);
    if (clip & 0xFFFFFF) {
        func_0015EEE0(quad);
        return;
    }

    MtxMultiply(mtx, D_005CAFF0->mtx[0], mtx);
    for (i = 0; i < 4; i++) {
        VU0_LQC2_SQC2_MEM(4, &v, &D_004A6DC0[i]);
        sceVu0RotTransPers((int)&screen.corner[i], mtx, &v, 1);
    }
    quad->rgbaq = ((unsigned long)*(unsigned int *)&one << 32) | ((unsigned long)alpha << 24) | 0xFFFFFF;
    quad->f20 = XYZ(screen.corner[0]);
    quad->f40 = XYZ(screen.corner[1]);
    quad->f60 = XYZ(screen.corner[2]);
    quad->f80 = XYZ(screen.corner[3]);
}
