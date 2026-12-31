/* Sets the quaternion q to the rotation of the frame with z axis dirZ, x = unit(up x z), y = unit(z x x). Read from the disassembly (the decomp's C,
 * with the locals on the original's stack slots: z, x, y, the shared temporaries t and u, the matrix). */
extern "C" {
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"
#include "godhand/mtx.h"

void Quaternion_SetCoordinateRotationZ(cVec *q, cVec *dirZ, cVec *up)
{
    cVec z;

    CVEC_COPY(z, dirZ);
    cVec x;
    cVec s2; /* the first cross product, then y */
    cVec s3; /* the first unit vector, then the second cross product */
    cVec s4; /* the second unit vector */

    cVec_cross(&s2, up, &z);
    cVec_unitOf(&s3, &s2);
    CVEC_COPY(x, &s3);
    cVec_cross(&s3, &z, &x);
    cVec_unitOf(&s4, &s3);
    CVEC_COPY(s2, &s4);
    cVec &y = s2;
    float m[4][4];

    sceVu0UnitMatrix(m);
    m[0][0] = x.x;
    m[0][1] = x.y;
    m[0][2] = x.z;
    m[1][0] = y.x;
    m[1][1] = y.y;
    m[1][2] = y.z;
    m[2][0] = z.x;
    m[2][1] = z.y;
    m[2][2] = z.z;
    func_0015A190(&q->x, m);
}
}
