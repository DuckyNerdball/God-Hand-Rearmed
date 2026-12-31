#include "godhand/cArea.h"
#include "godhand/cVec.h"

// Is a point inside a four-cornered area grown or shrunk by scale around its middle? The height band grows around half its height, the corners
// around their average; then the same test as cArea_HitCheckQuad's. Read from the disassembly (the decomp has no C for it yet).
extern int func_001573C8(float *pt, cVec *a, cVec *b, cVec *c, cVec *d);

int func_001F85D0(cArea *self, float *pt, float scale)
{
    cVec q[4];
    cVec mid;
    cVec sum;
    float half, low, high;
    int i;

    VU0_SQC2_VF0(&q[0], 0);
    VU0_SQC2_VF0(&q[1], 0);
    VU0_SQC2_VF0(&q[2], 0);
    VU0_SQC2_VF0(&q[3], 0);
    half = self->height * 0.5f + self->y;
    low = (self->y - half) * scale + half;
    high = (self->height + self->y - half) * scale + half;
    if (pt[1] < low || high < pt[1]) {
        return 0;
    }

    for (i = 0; i < 4; i++) {
        q[i].x = self->corner[i].x;
        q[i].y = 0.0f;
        q[i].z = self->corner[i].z;
    }
    VU0_LQC2_SQC2_MEM(4, &sum, &q[0]);
    VU0_VADD_XYZ_IP(&sum, 0, &q[1]);
    VU0_VADD_XYZ_IP(&sum, 0, &q[2]);
    VU0_VADD_XYZ_IP(&sum, 0, &q[3]);
    VU0_VSCALE_XYZ_MEM(&sum, 0, 0.25f);
    mid.x = sum.x;
    mid.z = sum.z;
    for (i = 0; i < 4; i++) {
        q[i].x = (self->corner[i].x - mid.x) * scale + mid.x;
        q[i].z = (self->corner[i].z - mid.z) * scale + mid.z;
    }
    return func_001573C8(pt, &q[0], &q[1], &q[2], &q[3]) != 0;
}
