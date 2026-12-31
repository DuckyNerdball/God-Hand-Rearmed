#include "godhand/cCamera.h"
#include "godhand/cModel.h"
#include "godhand/cMotCamera.h"
#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "godhand/motion.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// The motion camera's step each frame: evaluates the camera motion's eight curves (eye, target, roll, field of view) at the play position, puts
// the camera there (turned by the angles and moved by the offset it was started with, along with the part it follows), eased from where it was
// for the first frames, and moves the play position on; at the end it goes back to camera mode 0 or stands still. Read from the disassembly.
#define MOTCAM_FLAG_TO_MODE0 0x1 /* cMotCamera.flags; MOTCAM_FLAG_LOOP in the header, but here it hands over to mode 0 at the end */
#define MOTCAM_FLAG_ENDED    0x2
#define MOTCAM_FLAG_PART_POS 0x4 /* the part gives its position only, not its turn */
#define MOTCAM_FLAG_MOVED    0x8

typedef float (*CurveFn)(MotionData *mot, MotionParam *prm, float frame);

typedef struct {
    struct cCamera cam;
    char unk360[0x44];
    MotionData *motion; /* 0x3A4 */
    float frame;        /* 0x3A8 */
    cParts *parts;      /* 0x3AC the part it follows, or 0 */
    cVec offset;        /* 0x3B0 */
    cVec turn;          /* 0x3C0 */
    cVec fromUp;        /* 0x3D0 what up is eased from */
    char unk3E0[4];
    unsigned int flags; /* 0x3E4 MOTCAM_FLAG_* */
} MotCam; // cMotCamera with its base record

#define EASE_FRAMES(self)  (((cMotCamera *)(self))->unk27A)              /* how many frames of easing are left */
#define FRAME_STEP(self)   (((cMotCamera *)(self))->unk2B4)              /* 1.0 from setMotion */
#define MOTION_LENGTH(mot) (*(unsigned short *)&(mot)->pad00[4])         /* in frames */
#define CURVE(mot, prm)    (((CurveFn *)D_003BD910)[(prm)->func]((mot), (prm), self->frame))
#define STEP_NOW(self)     (FRAME_STEP(self) * (float)D_007474A0.unk569 * 0.5f)

extern void cCamera__calcRotation(cVec *out, struct cCamera *self, cVec *a, cVec *b);
extern void MtxInitRotZ(void *mtx, float angle);
extern void VecRotVec(cVec *out, cVec *in, cVec *rot, int order);
extern void cCamera_update(struct cCamera *self);
extern void cCamera_setMode(void *self, int mode);

void func_00139180(MotCam *self)
{
    MotionData *mot = self->motion;
    MotionParam *prm = mot->param;
    cVec eye;
    cVec target;
    float mtx[4][4] __attribute__((aligned(16)));
    cVec rot; // first the sum of the offset and the part's position
    cVec up;
    cVec tmp_;
    float rollMtx[4][4] __attribute__((aligned(16)));
    cVec ret_;
    float roll, fov;

    cVec_zero(&eye);
    cVec_zero(&target);
    eye.x = CURVE(mot, prm);
    prm++;
    eye.y = CURVE(mot, prm);
    prm++;
    eye.z = CURVE(mot, prm);
    prm++;
    target.x = CURVE(mot, prm);
    prm++;
    target.y = CURVE(mot, prm);
    prm++;
    target.z = CURVE(mot, prm);
    prm++;
    roll = CURVE(mot, prm);
    prm++;
    fov = CURVE(mot, prm);

    MtxInitRotVec(mtx[0], &self->turn, 0);
    if (self->parts != 0 && (self->flags & MOTCAM_FLAG_PART_POS)) {
        cVec_set4(&up, self->parts->mtx[12], self->parts->mtx[13], self->parts->mtx[14], 1.0f);
        CVEC_COPY(tmp_, &self->offset);
        VU0_VADD_XYZ_IP(&tmp_, 0, &up);
        CVEC_COPY(rot, &tmp_);
        CopyVec3ToField30_147C40(mtx[0], &rot);
    } else {
        CopyVec3ToField30_147C40(mtx[0], &self->offset);
    }
    if (self->parts != 0 && !(self->flags & MOTCAM_FLAG_PART_POS)) {
        sceVu0ApplyMatrix(&target, self->parts->mtx, &target);
        sceVu0ApplyMatrix(&eye, self->parts->mtx, &eye);
    }
    sceVu0ApplyMatrix(&target, mtx, &target);
    sceVu0ApplyMatrix(&eye, mtx, &eye);
    cCamera__calcRotation(&rot, &self->cam, &eye, &target);

    // up: rolled, then turned with the camera
    MtxInitRotZ(rollMtx, roll);
    cVec_set4(&tmp_, 0.0f, 1.0f, 0.0f, 1.0f);
    CVEC_COPY(ret_, &tmp_);
    sceVu0ApplyMatrix(&ret_, rollMtx, &ret_);
    CVEC_COPY(up, &ret_);
    VecRotVec(&up, &up, &rot, 0);
    CVEC_SET_UNIT(up, &up);

    if (EASE_FRAMES(self) != 0) {
        float part = 1.0f / (float)(EASE_FRAMES(self) + 1);
        float rest = 1.0f - part;

        eye.x = part * eye.x + rest * self->cam.eye.x;
        eye.y = part * eye.y + rest * self->cam.eye.y;
        eye.z = part * eye.z + rest * self->cam.eye.z;
        target.x = part * target.x + rest * self->cam.target.x;
        target.y = part * target.y + rest * self->cam.target.y;
        target.z = part * target.z + rest * self->cam.target.z;
        up.x = part * up.x + rest * self->fromUp.x;
        up.y = part * up.y + rest * self->fromUp.y;
        up.z = part * up.z + rest * self->fromUp.z;
        fov = part * fov + rest * self->cam.fov;
        CVEC_SET_UNIT(up, &up);
        EASE_FRAMES(self)--;
    }
    cVec_copy3(&self->cam.rot, &rot);
    cVec_copy3(&self->cam.eye, &eye);
    cVec_copy3(&self->cam.target, &target);
    self->cam.fov = fov;
    cVec_copy3(&self->cam.up, &up);
    cCamera_update(&self->cam);

    self->flags |= MOTCAM_FLAG_MOVED;
    self->frame += STEP_NOW(self);
    if ((float)MOTION_LENGTH(self->motion) <= self->frame) {
        self->flags |= MOTCAM_FLAG_ENDED;
        if (self->flags & MOTCAM_FLAG_TO_MODE0)
            cCamera_setMode(self, 0);
        else
            self->frame -= STEP_NOW(self);
    }
}
