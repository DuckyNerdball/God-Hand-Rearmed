#include "godhand/cModel.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// Does one of num lines go into a turned box? The box's eight corners go through its matrix; each of the six faces, with the normal its
// corners give, is tested against every line; 1 for the first line that goes through a face against its normal, else 0. Read from the disassembly.
#define BOX_FACES 6

typedef struct {
    cVec from; /* 0x00 */
    cVec to;   /* 0x10 */
} BoxTestLine;

extern int HitProbe_probeHitPoint(void *from, void *to, void *quad, void *normal, float *out);
extern int D_0042C380[BOX_FACES][4]; // the four corners of each face

int func_001F92C0(cBox *box, char *mtx, BoxTestLine *line, int num)
{
    cVec at;
    cVec ret_;  // later the point where the line goes through the face
    cVec tmp_;  // later the face's normal
    cVec m[4];
    cVec corner[8];
    cVec quad[4];
    cVec cross;
    cVec side0;
    cVec edge0;
    cVec side1;
    cVec edge1;
    cVec unit;
    unsigned int c;
    int face, i;

    at.x = box->center[0];
    at.y = box->center[1];
    at.z = box->center[2];
    at.w = 1.0f;
    CVEC_SET_APPLY(at, mtx, &at);
    sceVu0CopyVector(&m[0], mtx);
    sceVu0CopyVector(&m[1], mtx + 0x10);
    sceVu0CopyVector(&m[2], mtx + 0x20);
    sceVu0CopyVector(&m[3], &at);

    {
        float hx = box->half[0];
        float hy = box->half[1];
        float hz = box->half[2];

        cVec_set4(&corner[0], -hx, hy, -hz, 1.0f);
        cVec_set4(&corner[1], hx, hy, -hz, 1.0f);
        cVec_set4(&corner[2], -hx, hy, hz, 1.0f);
        cVec_set4(&corner[3], hx, hy, hz, 1.0f);
        cVec_set4(&corner[4], -hx, -hy, -hz, 1.0f);
        cVec_set4(&corner[5], hx, -hy, -hz, 1.0f);
        cVec_set4(&corner[6], -hx, -hy, hz, 1.0f);
        cVec_set4(&corner[7], hx, -hy, hz, 1.0f);
    }
    for (c = 0; c < 8; c++)
        CVEC_SET_APPLY(corner[c], m, &corner[c]);

    for (i = 0; i < 4; i++)
        cVec_zero(&quad[i]);
    cVec_zero(&ret_);
    for (face = 0; face < BOX_FACES; face++) {
        for (i = 0; i < 4; i++)
            cVec_copy3(&quad[i], &corner[D_0042C380[face][i]]);

        // the normal: across the two sides that meet at the face's second corner
        VU0_ZERO_VSUB_XYZ_MEM(&side1, 0, &quad[0], &quad[1]);
        CVEC_COPY(edge0, &side1);
        cVec_unitOf(&side1, &edge0);
        CVEC_COPY(side0, &side1);
        VU0_ZERO_VSUB_XYZ_MEM(&unit, 0, &quad[2], &quad[1]);
        CVEC_COPY(edge1, &unit);
        cVec_unitOf(&unit, &edge1);
        CVEC_COPY(side1, &unit);
        cVec_cross(&cross, &side0, &side1);
        cVec_unitOf(&unit, &cross);
        CVEC_COPY(tmp_, &unit);

        for (i = 0; i < num; i++) {
            if (HitProbe_probeHitPoint(&line[i].from, &line[i].to, quad, &tmp_, &ret_.x) != 0) {
                VU0_ZERO_VSUB_XYZ_MEM(&side0, 0, &line[i].to, &line[i].from);
                CVEC_COPY(cross, &side0);
                if (cross.x * tmp_.x + cross.y * tmp_.y + cross.z * tmp_.z < 0.0f)
                    return 1;
            }
        }
    }
    return 0;
}
