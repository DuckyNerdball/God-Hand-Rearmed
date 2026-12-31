// Starts a camera motion following parts, offset by *pos (or by nothing), and switches the camera to motion mode; read from the disassembly. The
// decomp's C (src/cod/001390b8.cc), rewritten for the translator: the vector class's operator= written as cVec_copy3.
#include "godhand/cMotCamera.h"
#include "godhand/vu0.h"

extern void cCamera_setMode(void *self, int mode);

void cMotCamera_setMotion_001390B8(cMotCamera *self, unsigned int motion, void *parts, cVec *pos, float roll, int arg5, int loop)
{
    cVec v;
    float *roll3;

    self->motion = motion;
    self->parts = parts;
    self->frame = 0.0f;
    self->unk2B4 = 1.0f;
    if (pos != 0) {
        VU0_LQC2(4, pos, 0);
        VU0_SQC2(4, &v, 0);
    } else {
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        v.w = 1.0f;
    }
    cVec_copy3((cVec *)&self->offset, &v);
    self->unk27A = arg5;
    self->flags = 0;
    roll3 = self->unk3C0;
    roll3[0] = 0.0f;
    roll3[1] = roll;
    roll3[2] = 0.0f;
    cCamera_setMode(self, MOTCAM_MODE);
    if (loop != 0)
        self->flags |= MOTCAM_FLAG_LOOP;
}
