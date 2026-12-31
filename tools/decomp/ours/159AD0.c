// The value of a keyframe track at time t: moves the cursor to the keys around t and blends them with a cubic; read from the disassembly. The
// decomp's C (src/cod/00159ad0.c), rewritten for the translator: the rounding up in assembly written in C.
#include "godhand/RecTrack.h"

float func_00159AD0(RecTrack *self, char *blob, RecHdr *in, float t)
{
    unsigned int frame;
    int stepped;
    float s, s2, s3;
    float f;

    if (self->kind == 0) {
        return self->v0;
    }
    stepped = 0;
    frame = 0;

    if (!(t < 0.0f)) {
        int whole = (int)t;

        f = (float)whole;
        frame = whole;
        if (!(f == t))
            frame++;
    }
    if (t < self->t0) {
        RecDecode_readHeader(self, blob, in);
    }
    switch (self->kind) {
    case RECTRACK_KIND_BYTES:
        while (self->t1 < frame) {
            stepped = 1;
            self->t0 = self->t1;
            self->cur += 4;

            self->t1 += *(unsigned char *)self->cur;
        }
        break;
    case RECTRACK_KIND_SHORTS:
        while (self->t1 < frame) {
            stepped = 1;
            self->cur += 8;
            self->t0 = self->t1;

            self->t1 = *(unsigned short *)self->cur;
        }
        break;
    case RECTRACK_KIND_SHORTS2:
        while (self->t1 < frame) {
            stepped = 1;
            self->cur += 0x10;
            self->t0 = self->t1;

            self->t1 = *(unsigned short *)self->cur;
        }
        break;
    }
    if (stepped) {
        QuantBox_decodeBounds(self);
    }
    if (self->t0 == t) {
        return self->v0;
    }
    if (self->t1 == t) {
        return self->v1;
    }
    switch (self->kind) {
    case RECTRACK_KIND_BYTES:
    case RECTRACK_KIND_SHORTS:
    case RECTRACK_KIND_SHORTS2:
        s = (t - self->t0) / (self->t1 - self->t0);
        s2 = s * s;
        s3 = s2 * s;
        return self->v0 * (2.0f * s3 - 3.0f * s2 + 1.0f)
             + self->v1 * (-(2.0f * s3) + 3.0f * s2)
             + self->tanIn * (s3 - s2 - s2 + s)
             + self->tanOut * (s3 - s2);
    }
    return self->v0;
}
