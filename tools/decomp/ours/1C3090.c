// Breaks part `no` off an object: detaches it and launches its debris record with jittered velocity and spin. The decomp's C (src/cod/001c3090.cc),
// rewritten for the translator: the range test without const int &, the launch's scale vector in the lock-on point's slot as in the original.
#include "godhand/cOmBase.h"
#include "godhand/cOmHitVolume.h"
#include "godhand/cModel.h"
#include "godhand/cVec.h"
#include "godhand/objField.h"
#include "godhand/rand.h"
#include "godhand/vecInline.h"

extern void func_00147C88(void *a0, void *a1, int a2);

#define VT_LOCKON_POS 16

// cOmBase_childAtRangeFrame with its range test written out (the decomp's takes const int &)
static __inline__ cOmBase *childAt(cOmBase *b, int *frame, int idx)
{
    int n = b->partNum;
    long in = 0;

    *frame = n;
    if (idx >= 0) {
        int below = idx < n;

        in = below;
    }
    if (in & 0xFF) {
        return b->children[idx];
    }
    return 0;
}

static __inline__ void piece_launch(cOmBreakDebris *rec, float *mtx, cVec *vel, cVec *spin, float gravity, cVec *one)
{
    Obj0000_Set_Byte_54(rec, 1);
    Obj0000_Set_Field_50_173998(rec, mtx);
    ForwardVec3At30_147C60(rec, mtx);
    func_00147C88(&rec->rot, mtx, 0);
    CopyVec3ToField20_173908((char *)rec, &vel->x);
    CopyVec3ToField30_173938((char *)rec, &spin->x);
    vec4_set_point(&one->x, 1.0f, 1.0f, 1.0f);
    CopyVec3ToField40_173968((char *)rec, &one->x);
    rec->gravity = gravity;
}

/* Detach child part no and launch its shatter debris record with jittered velocity and spin;
 * returns early when no is out of range or the child pointer is null. Actor 800 uses tighter
 * horizontal jitter, and actors 0x403..0x405 damp launch speed by height above the lock-on point. */
void func_001C3090(cOmHitVolume *self, unsigned int no, cVec *vel, cVec *spin)
{
    /* cOmBase_childAtRangeFrame's dead count store at sp+0 (sw at 0x1C30C8 and six more);
     * frame[1]: 164 words off. */
    int frame[3];
    cVec p;
    cVec v;
    union {
        cVec lock; // the lock-on point
        cVec one;  // later the debris record's scale
    } shared;
    cVec at;

    if (no >= self->base.partNum)
        return;
    if (childAt(&self->base, frame, no) == 0)
        return;
    childAt(&self->base, frame, no)->partFlags |= CPARTS_NO_LOCAL;
    childAt(&self->base, frame, no)->partFlags |= CPARTS_NO_PARENT;
    CVEC_COPY(p, vel);
    CVEC_COPY(v, spin);
    switch (self->base.actorId) {
    case 800:
        p.x += fRand1_1() * 0.05f;
        p.y += 0.0f;                    /* retail adds the 0.0 too; without it: 14 words off */
        p.z += fRand1_1() * 0.05f;
        break;
    case 0x403:
    case 0x404:
    case 0x405:
        if (childAt(&self->base, frame, no) != 0) {
            /* Block scope lets these share the frame as retail does; at
             * function scope: 19 words off. */
            cOmBase *part;
            float d;
            float s;

            CVEC_COPY(shared.lock, CVCALL_FN(&self->base, VT_LOCKON_POS, cVec *(*)(void *))(
                                CVCALL_THIS(&self->base, VT_LOCKON_POS)));
            part = childAt(&self->base, frame, no);
            vec4_set_point(&at.x, part->mtx[12], part->mtx[13], part->mtx[14]);
            d = at.y - shared.lock.y - 2.0f;
            if (d < 0.0f)
                s = 1.0f;
            /* d >= 0.0f is redundant but retail tests it: 15 words off without */
            else if (d >= 0.0f && d < 2.0f)
                s = (2.0f - d) * 0.5f;
            else
                s = 0.0f;
            p.x += fRand1_1() * 0.2f;
            p.y += fRand0_1() * 0.4f;
            p.z += fRand1_1() * 0.2f;
            CVEC_MUL_SCALAR(p, s);
        }
        break;
    default:
        p.x += fRand1_1() * 0.2f;
        p.y += fRand0_1() * 0.4f;
        p.z += fRand1_1() * 0.2f;
        break;
    }
    v.x += fRand1_1() * 0.1f;
    v.y += fRand1_1() * 0.1f;
    v.z += fRand1_1() * 0.1f;
    if (childAt(&self->base, frame, no) == 0)
        return;
    piece_launch(&((cOmBreakDebris *)self->table)[no],
                 childAt(&self->base, frame, no)->mtx, &p, &v, -0.02f, &shared.one);
}
