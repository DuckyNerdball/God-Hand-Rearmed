#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/cNode.h"
#include "godhand/gsPacket.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// The four corners of a particle placed in the world, in GS coordinates (12.4): its unit square, stretched and moved by its pivot, through its own
// matrix or one turned to the camera; with NODE_SCREEN_SIZE only its place is projected and the square around it keeps its size on the screen. The
// result is its depth for the draw order, below 0 when a corner is behind the camera or outside the drawing area or all four lie past the same edge
// of the screen. Read from the disassembly; 0x2FE8A0 is the same for a particle on the screen, and the matrix is made as in 0x2F02B8.
typedef struct {
    cNode base;         /* 0x000 */
    char unk0F4[0x11C - 0xF4];
    unsigned int flags; /* 0x11C */
    char unk120[0x210 - 0x120];
    float aspect;       /* 0x210 width for a height of 1 */
    float pivotX;       /* 0x214 the node's place in the picture, 0 to 1 */
    float pivotY;       /* 0x218 */
    char unk21C[0x254 - 0x21C];
    float push;         /* 0x254 moves its depth along the line from the eye */
} FxBillboard;
typedef struct {
    int x, y, z, w;
} FxCorner;

#define NODE_FACING      0x40000000 /* turned to the camera */
#define NODE_NO_TILT     0x20000000 /* with FACING and bit 31: without the camera's pitch and roll */
#define NODE_FLIP_U      0x10000000
#define NODE_FLIP_V      0x08000000
#define NODE_SCREEN_SIZE 0x200

extern int func_002FDDA8(void *mtx, int *depth); // the depth of the matrix's origin; not 0: off the screen
extern int func_002FDE60(void *mtx, const cVec *pos, int *depth, float *zoff, float push); // the same, pushed
extern void *func_002B6328(void *node);                        // its local matrix, up to date
extern void *CallThenReturnPlusB0_002B6420_2B61B0(void *node); // its world matrix, up to date
extern void StoreVecFromFieldB0_2B6160(void *dst, void *node); // its place in the world
extern void sceVu0AddVector(void *out, void *a, void *b);

extern cVec D_0061B700;     // the projected place
extern cVec D_0061B710;     // the origin
extern cVec D_0061B720[4];  // the corners about it
extern float D_0061B7A8[4]; // the corners' Q

#define OUTSIDE(c) ((c)->z < 0 || (c)->x < 0xA0 || (c)->x > 0xFF60 || (c)->y < 0xA0 || (c)->y > 0xFF60)
#define COUNT_EDGES(c)                                                                 \
    left += (c)->x < (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;                         \
    right += (c)->x > (D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4;           \
    top += (c)->y < D_00586B80 << 4;                                                   \
    bottom += (c)->y > (D_00586B80 + D_003C118C) << 4

int func_002FE0D8(FxBillboard *self, FxCorner *out)
{
    float mtx[16];  // 0x00
    union {         // 0x40, the blocks' locals: gcc gave them the same place
        struct {
            float local[16], view[16];
            cVec pos;
        } facing;
        struct {
            float turned[16], local[16];
            cVec pos;
            float view[16];
            cVec rot;
        } turning;
        struct {
            float world[16], camera[16];
        } plain;
        cVec pos;
        struct {
            cVec size;
            cVec scale;
            float turn[16];
            cVec rot;
        } flat;
        struct {
            cVec size;
            cVec corner[4];
            cVec at;
        } deep;
    } s;
    struct {
        int depth;
        float zoff; /* what the push adds to Z */
    } at;           // 0x120
    float px, py, q;
    int left = 0, right = 0, top = 0, bottom = 0;
    int i, off;

    MtxCopy(mtx, D_005CAFF0->mtx[4]);
    if ((int)self->flags < 0 && (self->flags & NODE_FACING) && (self->flags & NODE_NO_TILT)) {
        MtxCopy(s.facing.view, D_005CAFF0->mtx[5]);
        StoreVecFromFieldB0_2B6160(&s.facing.pos, self);
        sceVu0ApplyMatrix(&s.facing.pos, s.facing.view, &s.facing.pos);
        MtxCopy(s.facing.local, func_002B6328(self));
        CopyVec3ToField30_147C40(s.facing.local, &s.facing.pos);
        MtxMultiply(mtx, mtx, s.facing.local);
    } else if (self->flags & NODE_FACING) {
        MtxCopy(s.turning.view, D_005CAFF0->mtx[5]);
        StoreVecFromFieldB0_2B6160(&s.turning.pos, self);
        sceVu0ApplyMatrix(&s.turning.pos, s.turning.view, &s.turning.pos);
        MtxCopy(s.turning.local, func_002B6328(self));
        VU0_LQC2_SQC2_MEM(4, &s.turning.rot, &D_005CAFF0->rot);
        s.turning.rot.y = 0.0f;
        MtxMulRotVec(s.turning.turned, s.turning.local, &s.turning.rot, 4);
        CopyVec3ToField30_147C40(s.turning.turned, &s.turning.pos);
        MtxMultiply(mtx, mtx, s.turning.turned);
    } else {
        MtxCopy(s.plain.world, CallThenReturnPlusB0_002B6420_2B61B0(self));
        MtxCopy(s.plain.camera, D_005CAFF0->mtx[0]);
        MtxMultiply(mtx, s.plain.camera, s.plain.world);
    }

    at.zoff = 0.0f;
    if (self->push != 0.0f) {
        StoreVecFromFieldB0_2B6160(&s.pos, self);
        off = func_002FDE60(mtx, &s.pos, &at.depth, &at.zoff, self->push);
    } else {
        off = func_002FDDA8(mtx, &at.depth);
    }
    if (off != 0) {
        return off;
    }

    px = self->pivotX;
    py = self->pivotY;
    if (self->flags & NODE_FLIP_U) {
        px = 1.0f - px;
    }
    if (self->flags & NODE_FLIP_V) {
        py = 1.0f - py;
    }
    cVec_set4(&s.deep.size, self->aspect, 1.0f, 0.0f, 1.0f);
    if (self->flags & NODE_SCREEN_SIZE) {
        cVec_set4(&D_0061B710, 0.0f, 0.0f, 0.0f, 1.0f);
        sceVu0ApplyMatrix(&D_0061B700, mtx, &D_0061B710);
        q = 1.0f / D_0061B700.w;
        D_0061B7A8[0] = q;
        D_0061B7A8[1] = q;
        D_0061B7A8[2] = q;
        D_0061B7A8[3] = q;
        sceVu0DivVector(&D_0061B700, &D_0061B700, D_0061B700.w);
        CopyVec16From20_B62E0(&s.flat.scale, &self->base);
        cVec_set4(&D_0061B720[0], -(s.flat.scale.x * px), -(s.flat.scale.y * py), 0.0f, 1.0f);
        cVec_set4(&D_0061B720[1], -(-s.flat.scale.x * (1.0f - px)), -(s.flat.scale.y * py), 0.0f, 1.0f);
        cVec_set4(&D_0061B720[2], -(s.flat.scale.x * px), -(-s.flat.scale.y * (1.0f - py)), 0.0f, 1.0f);
        cVec_set4(&D_0061B720[3], -(-s.flat.scale.x * (1.0f - px)), -(-s.flat.scale.y * (1.0f - py)), 0.0f, 1.0f);
        func_002B62F8(&s.flat.rot, (char *)self);
        MtxInitRotVec(s.flat.turn, &s.flat.rot, 0);
        sceVu0ApplyMatrix(&D_0061B720[0], s.flat.turn, &D_0061B720[0]);
        sceVu0ApplyMatrix(&D_0061B720[1], s.flat.turn, &D_0061B720[1]);
        sceVu0ApplyMatrix(&D_0061B720[2], s.flat.turn, &D_0061B720[2]);
        sceVu0ApplyMatrix(&D_0061B720[3], s.flat.turn, &D_0061B720[3]);
        sceVu0AddVector(&D_0061B720[0], &D_0061B720[0], &D_0061B700);
        sceVu0AddVector(&D_0061B720[1], &D_0061B720[1], &D_0061B700);
        sceVu0AddVector(&D_0061B720[2], &D_0061B720[2], &D_0061B700);
        sceVu0AddVector(&D_0061B720[3], &D_0061B720[3], &D_0061B700);
        sceVu0FTOI4Vector(&out[0], &D_0061B720[0]);
        sceVu0FTOI4Vector(&out[1], &D_0061B720[1]);
        sceVu0FTOI4Vector(&out[2], &D_0061B720[2]);
        sceVu0FTOI4Vector(&out[3], &D_0061B720[3]);
        if (self->push != 0.0f) {
            out[0].z += (int)at.zoff;
            out[1].z += (int)at.zoff;
            out[2].z += (int)at.zoff;
            out[3].z += (int)at.zoff;
        }
        for (i = 0; i < 4; i++) {
            if (OUTSIDE(&out[i])) {
                return -1;
            }
            COUNT_EDGES(&out[i]);
        }
    } else {
        cVec_set4(&s.deep.corner[0], s.deep.size.x * px, s.deep.size.y * py, 0.0f, 1.0f);
        cVec_set4(&s.deep.corner[1], -s.deep.size.x * (1.0f - px), s.deep.size.y * py, 0.0f, 1.0f);
        cVec_set4(&s.deep.corner[2], s.deep.size.x * px, -s.deep.size.y * (1.0f - py), 0.0f, 1.0f);
        cVec_set4(&s.deep.corner[3], -s.deep.size.x * (1.0f - px), -s.deep.size.y * (1.0f - py), 0.0f, 1.0f);
        for (i = 0; i < 4; i++) {
            sceVu0ApplyMatrix(&s.deep.at, mtx, &s.deep.corner[i]);
            q = 1.0f / s.deep.at.w;
            D_0061B7A8[i] = q;
            sceVu0ScaleVector(&s.deep.at, &s.deep.at, q);
            sceVu0FTOI4Vector(&out[i], &s.deep.at);
            if (self->push != 0.0f) {
                out[i].z += (int)at.zoff;
            }
            if (OUTSIDE(&out[i])) {
                return -1;
            }
            COUNT_EDGES(&out[i]);
        }
    }
    if (left == 4 || right == 4 || top == 4 || bottom == 4) {
        return -1;
    }
    return at.depth;
}
