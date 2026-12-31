#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/cIDBase.h"
#include "godhand/cIDManager.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/cSpline.h"
#include "godhand/capVu0.h"
#include "godhand/drawPrim.h"
#include "godhand/gpPoly.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"
#include "godhand/vu0.h"

// Draws a panel entry: a textured quad that stands in the world at the display's place (vecA) and faces the camera. Nothing when that place lies
// behind the camera; nearer to it than the point the camera looks at, the panel gets more see-through the nearer it is. Read from the
// disassembly.
extern void *cIDManager_getTexAddr(cIDManager *self, int slot, unsigned int idx);

void cIDBase_transPanel(cIDBaseObj *self, cIDBaseEnt *ent)
{
    cVec view, toPanel; // the way the camera looks, and from it to the panel
    cVec corner[2];     // the panel's upper left and lower right; before that two differences
    cVec v[4];
    cScrTexCfg cfg;
    float cam[4][4], inv[4][4];
    cVec size;
    void *tex, *pkt;
    float left, right, top, bottom, dist, depth, x, y;
    int i;

    tex = ent->tex;
    if (tex == 0)
        tex = cIDManager_getTexAddr(*D_003C2384, ent->b8A, ent->b8B + 1);
    VU0_LQC2_SQC2_MEM(4, &view, &D_003BD880);
    VU0_LQC2_SQC2_MEM(4, &toPanel, &D_003BD880);
    sceVu0ApplyMatrix(&view, D_005CAFF0->mtx[0], self->vecA);
    if (view.z / view.w < 0.0f)
        return;

    VU0_ZERO_VSUB_XYZ_MEM(&corner[1], 0, &D_005CAFF0->target, &D_005CAFF0->eye);
    VU0_LQC2_SQC2_MEM(4, &corner[0], &corner[1]);
    view.x = corner[0].x;
    view.y = corner[0].y;
    view.z = corner[0].z;
    view.w = 1.0f;
    VU0_ZERO_VSUB_XYZ_MEM(&corner[1], 0, self->vecA, &D_005CAFF0->eye);
    VU0_LQC2_SQC2_MEM(4, &corner[0], &corner[1]);
    toPanel.x = corner[0].x;
    toPanel.y = corner[0].y;
    toPanel.z = corner[0].z;
    toPanel.w = 1.0f;
    dist = __builtin_sqrtf(capVu0LengthSq(&view));
    depth = sceVu0InnerProduct(&view, &toPanel) / dist;
    if (depth < dist) {
        unsigned int color;

        if (depth < 0.0f)
            ent->color.word &= 0xFFFFFF;
        depth = depth / dist * 0.5f;
        color = ent->color.word;
        ent->color.word = (color & 0xFFFFFF) | (fptoui((float)(color >> 24) * depth) << 24);
    }

    for (i = 0; i < 4; i++)
        VU0_SQC2_VF0(&v[i], 0);
    cfg.mode = 1;
    left = top = -0.5f;
    right = bottom = 0.5f;
    switch (ent->b89) { // which corner stands at the entry's place, or its middle; 2 also swaps left and right
    case 1:
        left = top = -1.0f;
        right = bottom = 0.0f;
        break;
    case 2:
        left = 1.0f;
        right = 0.0f;
        top = -1.0f;
        bottom = 0.0f;
        break;
    case 3:
        left = -1.0f;
        right = 0.0f;
        top = 0.0f;
        bottom = 1.0f;
        break;
    case 4:
        left = top = 0.0f;
        right = bottom = 1.0f;
        break;
    }
    VU0_SQC2_VF0(&corner[0], 0);
    VU0_SQC2_VF0(&corner[1], 0);
    for (i = 0; i < 4; i++)
        (&corner[0].x)[i] = (&D_003BD880.x)[i];
    for (i = 0; i < 4; i++)
        (&corner[1].x)[i] = (&D_003BD880.x)[i];
    size.x = ent->f68 * ent->drawSclX;
    size.y = ent->f6C * ent->drawSclY;
    size.z = 0.0f;
    size.w = 1.0f;
    x = -(ent->drawX - 256.0f);
    y = -(ent->drawY - 224.0f);
    corner[0].x = (x + size.x * left) * self->f40 + self->vecB[0];
    corner[0].y = (y + size.y * top) * self->f40 + self->vecB[1];
    corner[1].x = (x + size.x * right) * self->f40 + self->vecB[0];
    corner[1].y = (y + size.y * bottom) * self->f40 + self->vecB[1];
    cVec_set4(&v[0], corner[0].x, corner[0].y, corner[0].z, 1.0f);
    cVec_set4(&v[1], corner[1].x, corner[0].y, corner[0].z, 1.0f);
    cVec_set4(&v[2], corner[0].x, corner[1].y, corner[0].z, 1.0f);
    cVec_set4(&v[3], corner[1].x, corner[1].y, corner[0].z, 1.0f);

    // turned to the camera, at vecA
    sceVu0CopyMatrix(cam, D_005CAFF0->mtx[5]);
    cam[3][0] = 0.0f;
    cam[3][1] = 0.0f;
    cam[3][2] = 0.0f;
    MtxInverse(inv[0], cam[0]);
    for (i = 0; i < 4; i++) {
        sceVu0ApplyMatrix(&v[i], inv, &v[i]);
        sceVu0AddVector(&v[i], &v[i], self->vecA);
        v[i].w = 1.0f;
    }
    cfg.u0 = ent->f70[2];
    cfg.v0 = ent->f70[3];
    cfg.u1 = ent->f70[0];
    cfg.v1 = ent->f70[1];
    pkt = Gp_draw_polyFT4(v, ent->color.word, 0, tex, D_003C11B0, 0x1CF0, &cfg, 6, self->h44);
    if (pkt != 0)
        ((GpPolyFT4Pkt *)pkt)->test.data = 0x5000D; // what is nearer hides it; where the texture is clear nothing is drawn
}
