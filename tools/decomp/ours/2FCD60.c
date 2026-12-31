#include "godhand/cFxBurst.h"
#include "godhand/cNode.h"
#include "godhand/cOmBase.h"
#include "godhand/espSys.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"
#include "godhand/vu0.h"

// Takes an effect node over from the node it was spawned at into the axes of its owner, or of the owner's part its record names: turns its velocity
// (and its acceleration, when accelFlag says so) into the world, gives it its world rotation, and its world place seen from there. Read from the
// disassembly; the first half is that of cFxBurst_releaseFromParent, which lets the node go instead.
#define DATA(self)  (((EspAnim *)(self))->data)
#define OWNER(self) (*(cOmBase **)((char *)(self) + 0x114))
#define LOCK_OWNER  -2 /* espSpawn.lock: the owner itself, not a part */

extern float *CallThenReturnPlusB0_002B6420_2B61B0(void *node); // its world matrix, up to date
extern void StoreVecFromFieldB0_2B6160(void *dst, void *node);  // its place in the world

void func_002FCD60(cFxBurst *self)
{
    cVec v; // 0x00
    union { // 0x10, the blocks' locals: gcc gave them the same place
        struct {
            float m[16];
            cVec t;
        } world;
        struct {
            cVec at;
            union {
                float m[16];
                int partNum; /* cOmBase_childAtIdx leaves it behind */
            } seen;
        } place;
    } s;
    cOmBase *part;
    int lock;

    if (func_002B5E50(self) == 0) {
        return;
    }
    self->count = 0;
    if (!(self->flags & FXBURST_F_SKIP)) {
        if (self->flags & FXBURST_F_WORLD) {
            return;
        }
        cVec_set4(&v, self->vel[0], self->vel[1], self->vel[2], 1.0f);
        self->flags |= FXBURST_F_WORLD;
        MtxCopy(s.world.m, CallThenReturnPlusB0_002B6420_2B61B0((void *)func_002B5E50(self)));
        VU0_SQC2_VF0_MEM(&s.world.t, 0);
        CopyVec3ToField30_147C40(s.world.m, &s.world.t);
        sceVu0ApplyMatrix(&v, s.world.m, &v);
        self->vel[0] = v.x;
        self->vel[1] = v.y;
        self->vel[2] = v.z;
        if (self->accelFlag == FXBURST_ACCEL_ON) {
            cVec_set4(&s.world.t, self->accel[0], self->accel[1], self->accel[2], 1.0f);
            sceVu0ApplyMatrix(&s.world.t, s.world.m, &s.world.t);
            self->accel[0] = s.world.t.x;
            self->accel[1] = s.world.t.y;
            self->accel[2] = s.world.t.z;
        }
    }

    func_002B62F8(&v, (char *)self);
    if (func_002B5E50(self) != 0 && !(self->flags & FXBURST_F_FROZEN)) {
        func_002B60D0(&s.place.at, self);
        cVec_copy3(&v, &s.place.at);
    }
    func_002B6230((char *)self, &v.x);

    StoreVecFromFieldB0_2B6160(&s.place.at, self);
    lock = DATA(self)->lock;
    if (lock < OWNER(self)->partNum) {
        if (lock == LOCK_OWNER) {
            part = OWNER(self);
        } else {
part = cOmBase_childAtIdx(OWNER(self), &s.place.seen.partNum, lock); // none below 0: the matrix is read from address 0x80 then
        }
        sceVu0InversMatrix(s.place.seen.m, part->mtx);
        sceVu0ApplyMatrix(&s.place.at, s.place.seen.m, &s.place.at);
        cNode_setLocalTranslation(&self->base, &s.place.at);
    }
}
