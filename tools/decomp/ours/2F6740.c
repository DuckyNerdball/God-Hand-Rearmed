#include "godhand/cVec.h"
#include "godhand/cFxTrail.h"
#include "godhand/cOmBase.h"

// Moves a ribbon effect by a frame (class esp32, set up by cFxPartTrail_setup): every point of its two edges goes to the place of the one before it,
// or part of the way there; the first two follow the node and either a point at a fixed offset from it or a part of its owner. Read from the
// disassembly.
typedef struct EspRibbon {
    cFxTrail trail;   /* 0x000 */
    char unk2E8[0x2F0 - 0x2E8];
    float offset[3];  /* 0x2F0 the second edge's place, seen from the node */
    char unk2FC[4];
    float follow;     /* 0x300 how much of the way to the next point a point goes, 1: all */
    int partMode;     /* 0x304 0: the second edge is at the offset, else at the owner's part */
    int part;         /* 0x308 below 0, or none the owner has: the owner itself */
} EspRibbon;
typedef char EspRibbon_check[(int)&((EspRibbon *)0)->part == 0x308 ? 1 : -1];

extern void func_002EC310(void *self);                            // the texture's scroll
extern void StoreVecFromFieldB0_2B6160(void *dst, void *node);    // its place in the world
extern void *func_002F6258(void *out, void *node, void *offset);  // the place of a point at an offset from it

// *point goes `follow` of the way to the one before it. The caller's temporaries: d the way, scaled, and a copy of it; t for the work.
static __inline__ void follow(cVec *point, float share, cVec *at, cVec *d, cVec *way, cVec *t)
{
    VU0_ZERO_VSUB_XYZ_MEM(t, 0, point - 1, point);
    VU0_LQC2_SQC2_MEM(4, way, t);
    VU0_LQC2_SQC2_MEM(4, t, way);
    VU0_VSCALE_XYZ_MEM(t, 0, share);
    VU0_LQC2_SQC2_MEM(4, d, t);
    VU0_LQC2_SQC2_MEM(4, t, point);
    VU0_VADD_XYZ_IP(t, 0, d);
    VU0_LQC2_SQC2_MEM(4, at, t);
    cVec_copy3(point, at);
}

void func_002F6740(EspRibbon *self)
{
    cVec at;  // 0x00
    cVec d;   // 0x10
    cVec way; // 0x20
    cVec t;   // 0x30
    cOmBase *part;
    int i;

    func_002EC310(self);
    if (self->follow == 1.0f) {
        for (i = self->trail.segNum - 1; i > 0; i--) {
            cVec_copy3(&self->trail.pts[i], &self->trail.pts[i - 1]);
            cVec_copy3(&self->trail.pts2[i], &self->trail.pts2[i - 1]);
        }
    } else {
        for (i = self->trail.segNum - 1; i > 0; i--) {
            follow(&self->trail.pts[i], self->follow, &at, &d, &way, &t);
            follow(&self->trail.pts2[i], self->follow, &at, &d, &way, &t);
        }
    }

    StoreVecFromFieldB0_2B6160(&at, self);
    cVec_copy3(&self->trail.pts[0], &at);
    if (self->partMode == 0) {
        func_002F6258(&at, self, self->offset);
    } else {
        // the original looks the part up twice, for the test and for its place
        part = (cOmBase *)self->trail.owner;
        if (self->part >= 0 && self->part < part->partNum && part->children[self->part] != 0) {
            part = part->children[self->part];
        }
        cVec_set4(&at, part->mtx[12], part->mtx[13], part->mtx[14], 1.0f);
    }
    cVec_copy3(&self->trail.pts2[0], &at);

    if (!(self->trail.flags & FXTRAIL_USE_CAMERA)) { // on the screen: all at one depth
        for (i = 0; i < self->trail.segNum - 1; i++) {
            self->trail.pts[i].z = 65520.0f;
            self->trail.pts2[i].z = 65520.0f;
        }
    }
}
