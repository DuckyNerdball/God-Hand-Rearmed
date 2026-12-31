/* cCamera_update, read from the disassembly: builds the camera's matrices for this update: the view screen (4), the view (5: cCamera_calcViewMatrix) with
 * what the two shakes add to its place on the screen, their product, world to screen (0), and three times the view times a projection of a given size
 * (1 and 2: 51.2 x 44.8, 3: 160 x 160; what each is for isn't known here). */
#include "godhand/cCamera.h"
#include "godhand/capVu0.h"
#include "godhand/globals.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"
#include "km.h"

#define CAMERA_PI 3.1415927f

extern int D_003C1180;                  /* screen width */

extern float tanf(float x);
extern void func_0030AA40(void *m, float scrz, float ax, float ay, float cx, float cy, float zmin, float zmax, float nearz, float farz); /* sceVu0ViewScreenMatrix */
extern void cCamera_calcViewMatrix(struct cCamera *self);
extern void MtxCopy(void *dst, const void *src);

/* out = a projection w x h * the view matrix (through a copy of it in the caller's `view`). D_003C1190: the screen's height, D_00586B88: that / 480 */
static __inline__ void camera_project(struct cCamera *self, float (*out)[4], float (*view)[4], float w, float h)
{
    float d;

    MtxCopy(view, self->mtx[5]);
    d = tanf(self->fov * CAMERA_PI / 360.0f);
    d = D_003C1190 / D_00586B88 * 0.5f / d;
    w = w / d;
    h = h / d;
    sceVu0UnitMatrix(out);
    out[2][2] = 1.0003333f;
    out[3][2] = -0.20003334f;
    out[2][3] = 1.0f;
    out[3][3] = 0.0f;
    out[1][1] = -(0.2f / (h + h));
    out[0][0] = -(0.2f / (w + w));
    sceVu0MulMatrix(out, out, view);
}

void cCamera_update(struct cCamera *self)
{
    float view[4][4] __attribute__((aligned(16)));
    float amp0 = 0.0f;
    float amp1 = 0.0f;
    float t;
    float zmax;
    int still = km_cam_still(self);

    if (still) {                        /* the steady idle camera: no shake in this update */
        amp0 = self->vib[0].amp;
        amp1 = self->vib[1].amp;
        self->vib[0].amp = 0.0f;
        self->vib[1].amp = 0.0f;
    }
    t = tanf(self->fov * CAMERA_PI / 360.0f);
    zmax = 2031585.0f / (self->fov + self->fov);
    func_0030AA40(self->mtx[4], D_003C1190 / D_00586B88 * 0.5f / t, (float)D_003C1180 / 640.0f, D_00586B88, 2048.0f, 2048.0f, 1.0f, zmax + zmax, 0.1f, 600.0f);
    self->mtx[4][0] = -self->mtx[4][0];
    self->mtx[4][5] = -self->mtx[4][5];
    cCamera_calcViewMatrix(self);
    if (self->vib[1].count != 0) {
        t = capVu0Sin(self->vib[1].phase);
        self->mtx[5][13] = self->mtx[5][13] + km_cam_shake_shown(0, self->vib[1].amp, t, self->vib[1].phase, km_frame_007476B0);
    }
    if (self->vib[0].count != 0) {
        t = capVu0Sin(self->vib[0].phase);
        self->mtx[5][12] = self->mtx[5][12] + km_cam_shake_shown(1, self->vib[0].amp, t, self->vib[0].phase, km_frame_007476B0);
    }
    MtxMultiply(self->mtx[0], self->mtx[4], self->mtx[5]);
    km_cam_matrix(self);
    camera_project(self, (float (*)[4])self->mtx[1], view, 51.2f, 44.8f);
    camera_project(self, (float (*)[4])self->mtx[2], view, 51.2f, 44.8f);
    camera_project(self, (float (*)[4])self->mtx[3], view, 160.0f, 160.0f);
    if (still) {
        self->vib[0].amp = amp0;
        self->vib[1].amp = amp1;
    }
}
