#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/cNode.h"
#include "godhand/gsPacket.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// A point of the grid that func_002EAF70 draws: from x and y, 0 to 1 across the effect's square, to GS coordinates and Q. 0 when it lies behind the
// camera or far off the picture (more than 0x400 pixels), else 1. It works the grid's matrix out anew for every point.
// Read from the disassembly.
typedef struct {
    int x, y, z, w; /* GS coordinates, x and y 12.4 */
} FxCorner;
typedef struct {
    float x, y, z, w;
} V4;

typedef struct EspGrid {
    cNode base;         /* 0x000 */
    char unk0F4[0x11C - 0xF4];
    unsigned int flags; /* 0x11C */
    char unk120[0x210 - 0x120];
    float aspect;       /* 0x210 width for a height of 1 */
    float pivotX;       /* 0x214 the node's place in the picture, 0 to 1 */
    float pivotY;       /* 0x218 */
    char unk21C[0x254 - 0x21C];
    float push;         /* 0x254 moves it along the line from the eye, for its depth */
} EspGrid;

#define GRID_IN_WORLD 0x01000000
#define GRID_FACING 0x40000000  /* turned to the camera */
#define GRID_NO_TILT 0x20000000 /* with FACING and bit 31: without the camera's pitch and roll */
#define GRID_FLIP_U 0x10000000
#define GRID_FLIP_V 0x08000000

extern int func_002FDDA8(void *mtx, int *depth); // the depth of the matrix's origin; not 0: off the screen
extern int func_002FDE60(void *mtx, void *pos, int *depth, float *zoff, float push); // the same, pushed
extern void *func_002B6328(void *node);                        // its local matrix, up to date
extern void *CallThenReturnPlusB0_002B6420_2B61B0(void *node); // its world matrix, up to date
extern void StoreVecFromFieldB0_2B6160(void *dst, void *node); // its place in the world

int func_002EAAA8(EspGrid *self, FxCorner *out, float *q, float x, float y)
{
    float mtx[16]; // 0x00
    union {        // 0x40, the blocks' locals: gcc gave them the same place
        struct {
            float local[16], view[16];
            V4 pos;
        } facing;
        struct {
            float turned[16], local[16];
            V4 pos;
            float view[16];
            V4 rot;
        } turning;
        struct {
            float world[16], camera[16];
        } plain;
        V4 pos;
        struct {
            V4 size, at, p;
        } point;
    } s;
    int depth;  // 0x120
    float zoff; // 0x124
    float px, py, scale;
    float x0, y0, x1, y1;

    depth = 0;
    zoff = 0.0f;
    if (!(self->flags & GRID_IN_WORLD)) {
        MtxCopy(mtx, CallThenReturnPlusB0_002B6420_2B61B0(self));
        mtx[0] *= -0.1f;
        mtx[5] *= -0.1f;
        mtx[12] += (float)(GS_WINDOW_CENTER - D_003C1180 / 2);
        mtx[13] += (float)D_00586B80;
        mtx[14] = 65535.0f;
    } else {
        int off;

        MtxCopy(mtx, D_005CAFF0->mtx[4]);
        if ((int)self->flags < 0 && (self->flags & GRID_FACING) && (self->flags & GRID_NO_TILT)) {
            MtxCopy(s.facing.view, D_005CAFF0->mtx[5]);
            StoreVecFromFieldB0_2B6160(&s.facing.pos, self);
            sceVu0ApplyMatrix(&s.facing.pos, s.facing.view, &s.facing.pos);
            MtxCopy(s.facing.local, func_002B6328(self));
            CopyVec3ToField30_147C40(s.facing.local, (cVec *)&s.facing.pos);
            MtxMultiply(mtx, mtx, s.facing.local);
        } else if (self->flags & GRID_FACING) {
            MtxCopy(s.turning.view, D_005CAFF0->mtx[5]);
            StoreVecFromFieldB0_2B6160(&s.turning.pos, self);
            sceVu0ApplyMatrix(&s.turning.pos, s.turning.view, &s.turning.pos);
            MtxCopy(s.turning.local, func_002B6328(self));
            VU0_LQC2_SQC2_MEM(4, &s.turning.rot, &D_005CAFF0->rot);
            s.turning.rot.y = 0.0f;
            MtxMulRotVec(s.turning.turned, s.turning.local, (cVec *)&s.turning.rot, 4);
            CopyVec3ToField30_147C40(s.turning.turned, (cVec *)&s.turning.pos);
            MtxMultiply(mtx, mtx, s.turning.turned);
        } else {
            MtxCopy(s.plain.world, CallThenReturnPlusB0_002B6420_2B61B0(self));
            MtxCopy(s.plain.camera, D_005CAFF0->mtx[0]);
            MtxMultiply(mtx, s.plain.camera, s.plain.world);
        }
        if (self->push != 0.0f) {
            StoreVecFromFieldB0_2B6160(&s.pos, self);
            off = func_002FDE60(mtx, &s.pos, &depth, &zoff, self->push);
        } else {
            off = func_002FDDA8(mtx, &depth);
        }
        if (off != 0) {
            return 0;
        }
    }

    px = self->pivotX;
    py = self->pivotY;
    if (self->flags & GRID_FLIP_U) {
        px = 1.0f - px;
    }
    if (self->flags & GRID_FLIP_V) {
        py = 1.0f - py;
    }
    s.point.size.x = self->aspect * 10.0f;
    s.point.size.y = 10.0f;
    s.point.size.z = 0.0f;
    s.point.size.w = 1.0f;
    x0 = s.point.size.x * px;
    y0 = s.point.size.y * py;
    x1 = -s.point.size.x * (1.0f - px);
    y1 = -s.point.size.y * (1.0f - py);
    s.point.at.x = x0 + (x1 - x0) * x;
    s.point.at.y = y0 + (y1 - y0) * y;
    s.point.at.z = 0.0f;
    s.point.at.w = 1.0f;
    sceVu0ApplyMatrix(&s.point.p, mtx, &s.point.at);
    scale = 1.0f / s.point.p.w;
    *q = scale;
    sceVu0ScaleVector(&s.point.p, &s.point.p, scale);
    sceVu0FTOI4Vector(out, &s.point.p);
    if (self->push != 0.0f) {
        out->z += (int)zoff;
    }
    if (out->z < 0) {
        return 0;
    }
    if ((out->x >> 4) < 0x400 - D_003C1180 / 2) {
        return 0;
    }
    if ((out->x >> 4) > D_003C1180 - D_003C1180 / 2 + 0xC00) {
        return 0;
    }
    if ((out->y >> 4) < D_00586B80 - 0x400) {
        return 0;
    }
    if ((out->y >> 4) > D_00586B80 + D_003C118C + 0x400) {
        return 0;
    }
    return 1;
}
