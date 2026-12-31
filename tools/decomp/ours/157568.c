#include "godhand/cModel.h"
#include "godhand/cObjBase.h"
#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "km.h"

// Gives an object a motion: from which frame, how far it steps an update, over how many frames it blends in from the pose the parts have
// now. The root's place, turn and size are read from the motion's first tracks for the frame before. 0 when the data isn't a motion's
// ("MOT"). Read from the disassembly. With one vblank a game frame the original doubles the blend's length; at 60 ours doesn't, the
// blend steps by the update's share as the motion does.
#define MOTION_BACKWARD 0x4  /* flags */
#define MOTION_MIRRORED 0x2
#define MOTION_NO_LEAD  0x40 /* the root starts where the motion starts, no step from 0 */

typedef unsigned int Track; // its first word: bits 0 to 11 which track it is, 12 to 15 its format
#define TRACK_BYTES 12

extern int func_002C7F88(void *seqData); // it is one
extern void func_001501D0(struct cParts *part, int flags); // brings its matrix up to date
extern void func_00158198(cObjBase *self); // the parts' share of the blend
extern int MtxInverse(float *out, float *in);
extern void sceVu0MulMatrix(void *out, void *a, void *b);
extern int func_003A50B4(void *a, void *b, unsigned int n); // memcmp
extern void func_001595F8(cObjBase *self);
extern float func_00159AD0(void *key, char *motion, Track *track, float frame);
extern int func_00152448(void *ik, cObjBase *self, char *motion);
extern float (*D_003BD910[16])(char *motion, Track *track, float frame); // by format
extern char D_0041EE40[];

static inline int hasExtraYaw(struct cParts *part) // it or a part above it: its matrix is taken without the turn
{
    int is = 0;
    struct cParts *p = part;

    if (part != 0) {
        is = (part->partFlags & CPARTS_EXTRA_YAW) != 0;
        if (!is) {
            p = p->parent;
            while (p != 0) {
                is = (p->partFlags & CPARTS_EXTRA_YAW) != 0;
                if (is)
                    break;
                p = p->parent;
            }
        }
    }
    return is;
}

static inline Track *next(Track *track)
{
    return (Track *)((char *)track + TRACK_BYTES);
}

int setMotionInfo(cObjBase *self, char *motion, SEQ_DATA_HEADER_1 *seqData, unsigned int blendLen, float step, float start, unsigned short flags)
{
    cVec ret_;       // 0x00
    cVec tmp_;       // 0x10
    float mtx[4][4]; // 0x20
    int kept[1];     // 0x60
    float blend;
    float *last = (float *)self->unk350;
    float *scale = (float *)self->unk370;
    int mirrored, i, n;

    kept[0] = flags;
    self->motion = motion;
    if (flags & MOTION_BACKWARD)
        self->motionFrame = (float)(*(unsigned short *)(motion + 4) - 1) - start;
    else
        self->motionFrame = start;
    self->motionFlags = flags;
    self->motionRate = 1.0f;
    self->motionStep = step;
    if (flags & MOTION_BACKWARD)
        self->motionStep = -step;
    blend = (float)blendLen;
    if (*((unsigned char *)&D_007474A0 + 0x569) == 1 && km_updates() == 1)
        blend = blend + blend;
    self->seqSkip = 0;
    self->blendLeft = blend;
    self->blendLen = blend;
    i = func_002C7F88(seqData);
    self->seqData = 0;
    if (i != 0)
        self->seqData = seqData;

    self->unk310.x = 0.0f;
    self->unk310.y = 0.0f;
    self->unk310.z = 0.0f;
    CVEC_ASSIGN(self->unk320, &self->unk310);
    CVEC_SET_SUB(self->nullSpeed, &self->unk310, &self->unk320);
    self->quat[0] = 0.0f;
    self->quat[1] = 0.0f;
    self->quat[2] = 0.0f;
    last[0] = self->quat[0];
    last[1] = self->quat[1];
    last[2] = self->quat[2];
    last[3] = self->quat[3];
    self->nullRotSpeed.x = self->quat[0] - last[0];
    self->nullRotSpeed.y = self->quat[1] - last[1];
    self->nullRotSpeed.z = self->quat[2] - last[2];

    if (blendLen == 0) {
        self->blend = 0.0f;
        func_00158198(self);
    } else {
        n = self->partNum;
        for (i = 0; i < n; i++) {
            struct cParts *part = i < self->partNum ? (struct cParts *)self->children[i] : 0;

            if (hasExtraYaw(part)) {
                part->partFlags &= ~CPARTS_EXTRA_YAW;
                func_001501D0(part, self->objFlags);
                part->partFlags |= CPARTS_EXTRA_YAW;
            }
            MtxInverse(mtx[0], part->parent->mtx);
            sceVu0MulMatrix((char *)part + 0x40, mtx, part->mtx);
        }
        self->blend = 1.0f;
        func_00158198(self);
    }

    mirrored = (self->motionFlags >> 1) & 1;
    if (self->motion == 0 || func_003A50B4(self->motion, D_0041EE40, 4) != 0)
        return 0;
    func_001595F8(self);
    if (step <= start) {
        float frame = start - step;
        char *data = self->motion;
        Track *track = (Track *)(data + 8);

        if ((*track & 0xFFF) == 0xFF) {
            self->unk310.x = func_00159AD0((char *)self + 0x1B4, data, track, frame);
            track = next(track);
        } else {
            self->unk310.x = 0.0f;
        }
        if ((*track & 0xFFF) == 0x1FF) {
            self->unk310.y = func_00159AD0((char *)self + 0x1D4, data, track, frame);
            track = next(track);
        } else {
            self->unk310.y = 0.0f;
        }
        if ((*track & 0xFFF) == 0x2FF) {
            self->unk310.z = func_00159AD0((char *)self + 0x1F4, data, track, frame);
            track = next(track);
        } else {
            self->unk310.z = 0.0f;
        }
        if (mirrored)
            self->unk310.x = -self->unk310.x;
#define TRACK_OR(to, which, usual)                                          \
    if ((*track & 0xFFF) == (which)) {                                      \
        to = D_003BD910[(*track >> 12) & 0xF](data, track, frame);          \
        track = next(track);                                                \
    } else {                                                                \
        to = usual;                                                         \
    }
        TRACK_OR(self->quat[0], 0x3FF, 0.0f)
        TRACK_OR(self->quat[1], 0x4FF, 0.0f)
        TRACK_OR(self->quat[2], 0x5FF, 0.0f)
        TRACK_OR(scale[0], 0x6FF, 1.0f)
        TRACK_OR(scale[1], 0x7FF, 1.0f)
        TRACK_OR(scale[2], 0x8FF, 1.0f)
    }
    if (kept[0] & MOTION_NO_LEAD)
        CVEC_ASSIGN(self->unk320, &self->unk310);
    func_00152448(self->ik, self, self->motion);
    return 1;
}
