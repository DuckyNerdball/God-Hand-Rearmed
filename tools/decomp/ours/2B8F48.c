// The collision manager's pair test: every live kind-1 unit against every live kind-0 unit its group's mask has; hits go on both units' lists. The
// decomp's C (src/cod/002b8f48.cc), rewritten for the translator: the size getter's cVec by value is a pointer to a stack slot, arguments are read
// out in the original's order.
#include "godhand/capVu0.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cDamageUnit.h"
#include "godhand/cVec.h"

#define SHAPE_FN(s, slot, ret) ((ret (*)(void *))(s)->vt[slot].pfn)((char *)(s) + (s)->vt[slot].delta)
#define RADIUS(s) SHAPE_FN(s, CCOLLISION_SHAPE_GETRADIUS, float)
#define HEIGHT(s) SHAPE_FN(s, CCOLLISION_SHAPE_GETHEIGHT, float)
#define CENTER(s) SHAPE_FN(s, CCOLLISION_SHAPE_GETCENTER, cVec *)
// getSize returns a cVec: the result's address goes first, the object second.
#define SIZE(out, s) \
    ((void (*)(cVec *, void *))(s)->vt[CCOLLISION_SHAPE_GETSIZE].pfn)(out, (char *)(s) + (s)->vt[CCOLLISION_SHAPE_GETSIZE].delta)
#define SHAPE_VEC(s) (&((cCollisionShapeVec *)(s))->unk110)

#define d s[0]
#define ret_ s[1]
#define tmp_ s[2]

/* The shape's fields, read through accessors: retail evaluates each call's arguments from left to
 * right, which gcc 2.95 does when an argument is an inline call. With direct member reads instead:
 * colMtx 870 for 900 instructions, colPos 894, colRadius 898. */
static inline cVec *colPos(const cCollisionShape *s) { return s->pos; }
static inline struct cMatrix *colMtx(const cCollisionShape *s) { return s->unk70; }
static inline float colRadius(const cCollisionShape *s) { return s->unkE4; }

static inline unsigned char colUnitLive(const cCollisionUnit *self)
{
    return (self->flags & COLL_UNIT_FLAGS_MASK) == COLL_UNIT_FLAGS_LIVE;
}

/* Steering: tested in place, 890 for 900 instructions; returning int or bool, 892. */
static inline unsigned char colHitsHasRoom(const cCollisionHits *self)
{
    if (self->num >= CCOLLISION_HIT_MAX)
        return 0;
    return 1;
}

/* Append the hit; when the list is full, put it over the first entry that is farther away. */
static inline void colHitsAdd(cCollisionHits *self, cCollisionUnit *unit, float dist)
{
    /* Steering: without the == 1, 8 words differ (of 900). */
    if (colHitsHasRoom(self) == 1) {
        self->unit[self->num] = unit;
        self->dist[self->num] = dist;
        self->num++;
    } else {
        for (unsigned int i = 0; i < CCOLLISION_HIT_MAX; i++) {
            if (dist < self->dist[i]) {
                self->unit[i] = unit;
                self->dist[i] = dist;
                break;
            }
        }
    }
}

void func_002B8F48(cCollisionManager *self)
{
    cVec s[3]; // the size getter's results, the offset between the shapes and its two temporaries share these slots
    cCollisionUnit *a;
    cCollisionUnit *b;

    /* Steering: the == 1 on colUnitLive keeps retail's sltiu; without it 794 words differ (of
     * 900). */
    for (a = self->head; a != 0; a = a->next) {
        if (!(colUnitLive(a) == 1 && a->kind == 1))
            continue;
        for (b = self->head; b != 0; b = b->next) {
            if (!(colUnitLive(b) == 1 && b->kind == 0))
                continue;
            if (!(self->mask[a->group] & (1 << b->group)))
                continue;
            if (Sphere_overlapTest(CENTER(a->shape), colRadius(a->shape),
                                   CENTER(b->shape), colRadius(b->shape)) != 1)
                continue;

            int type = 0;
            int swap = 0;
            cCollisionShape *first;
            cCollisionShape *second;
            int hit = 0;

            /* The test that fits the two shapes' kinds; swap is set when b goes first. */
            switch (a->shape->state) {
            case 0:
                switch (b->shape->state) {
                case 0:
                    type = 1;
                    break;
                case 1:
                    type = 2;
                    break;
                case 2:
                    type = 3;
                    break;
                case 3:
                    type = 4;
                    break;
                case 4:
                    type = 5;
                    break;
                case 5:
                    type = 6;
                    break;
                case 6:
                    type = 7;
                    break;
                }
                break;
            case 1:
                switch (b->shape->state) {
                case 0:
                    type = 2;
                    swap = 1;
                    break;
                case 1:
                    type = 8;
                    break;
                case 2:
                    type = 9;
                    break;
                case 3:
                    type = 10;
                    break;
                case 4:
                    type = 11;
                    break;
                case 5:
                    type = 12;
                    break;
                case 6:
                    type = 13;
                    break;
                }
                break;
            case 2:
                switch (b->shape->state) {
                case 0:
                    type = 3;
                    swap = 1;
                    break;
                case 1:
                    type = 9;
                    swap = 1;
                    break;
                case 2:
                    type = 14;
                    break;
                case 3:
                    type = 15;
                    break;
                case 4:
                    type = 16;
                    break;
                case 5:
                    type = 17;
                    break;
                case 6:
                    type = 18;
                    break;
                }
                break;
            case 3:
                switch (b->shape->state) {
                case 0:
                    type = 4;
                    swap = 1;
                    break;
                case 1:
                    type = 10;
                    swap = 1;
                    break;
                case 2:
                    type = 15;
                    swap = 1;
                    break;
                case 3:
                    type = 19;
                    break;
                case 4:
                    type = 20;
                    break;
                case 5:
                    type = 21;
                    break;
                case 6:
                    type = 22;
                    break;
                }
                break;
            case 4:
                switch (b->shape->state) {
                case 0:
                    type = 5;
                    swap = 1;
                    break;
                case 1:
                    type = 11;
                    swap = 1;
                    break;
                case 2:
                    type = 16;
                    swap = 1;
                    break;
                case 3:
                    type = 20;
                    swap = 1;
                    break;
                case 4:
                    type = 23;
                    break;
                case 5:
                    type = 24;
                    break;
                case 6:
                    type = 25;
                    break;
                }
                break;
            case 5:
                switch (b->shape->state) {
                case 0:
                    type = 6;
                    swap = 1;
                    break;
                case 1:
                    type = 12;
                    swap = 1;
                    break;
                case 2:
                    type = 17;
                    swap = 1;
                    break;
                case 3:
                    type = 21;
                    swap = 1;
                    break;
                case 4:
                    type = 24;
                    swap = 1;
                    break;
                case 5:
                case 6:
                    type = 0;
                    break;
                }
                break;
            case 6:
                switch (b->shape->state) {
                case 0:
                    type = 7;
                    swap = 1;
                    break;
                case 1:
                    type = 13;
                    swap = 1;
                    break;
                case 2:
                    type = 18;
                    swap = 1;
                    break;
                case 3:
                    type = 22;
                    swap = 1;
                    break;
                case 4:
                    type = 25;
                    swap = 1;
                    break;
                case 5:
                case 6:
                    type = 0;
                    break;
                }
                break;
            }

            if (swap == 1) {
                first = b->shape;
                second = a->shape;
            } else {
                first = a->shape;
                second = b->shape;
            }

            /* Retail clears hit on both paths, an out-of-range type and case 0; with either one
             * alone, 898 for 900 instructions. */
            hit = 0;
            switch (type) {
            case 2: {
                cVec *p = colPos(first);
                float r1 = RADIUS(first);
                struct cMatrix *m2 = colMtx(second);
                float r2 = RADIUS(second);
                float h2 = HEIGHT(second);
                hit = func_002BB488(p, r1, m2, r2, h2);
                break;
            }
            case 3: {
                cVec *p = colPos(first);
                float r1 = RADIUS(first);
                struct cMatrix *m2 = colMtx(second);
                float r2 = RADIUS(second);
                float h2 = HEIGHT(second);
                hit = Mtx_checkLineDistanceSum(p, r1, m2, r2, h2);
                break;
            }
            case 4: {
                cVec *p = colPos(first);
                float r1 = RADIUS(first);
                hit = func_002BB760(p, r1, colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 5: {
                cVec *p = colPos(first);
                float r1 = RADIUS(first);
                struct cMatrix *m2 = colMtx(second);
                SIZE(&s[0], second);
                hit = func_002BBBA0(p, r1, m2, &s[0]);
                break;
            }
            case 6: {
                cVec *p = colPos(first);
                float r1 = RADIUS(first);
                hit = LengthFromLineAtTurnedOffset(p, r1, colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 1:
            case 7:
                hit = 1;
                break;
            case 8: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                struct cMatrix *m2 = colMtx(second);
                float r2 = RADIUS(second);
                float h2 = HEIGHT(second);
                hit = HitCheck_capsulePairFromMtxInset(m1, r1, h1, m2, r2, h2);
                break;
            }
            case 9: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                struct cMatrix *m2 = colMtx(second);
                float r2 = RADIUS(second);
                float h2 = HEIGHT(second);
                hit = HitCheck_capsulePairFromMtx(m1, r1, h1, m2, r2, h2);
                break;
            }
            case 14: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                struct cMatrix *m2 = colMtx(second);
                float r2 = RADIUS(second);
                float h2 = HEIGHT(second);
                hit = func_002BCF28(m1, r1, h1, m2, r2, h2);
                break;
            }
            case 10: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                hit = func_002BC6C8(m1, r1, h1, colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 12: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                hit = func_002BCCC0(m1, r1, h1, colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 15: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                hit = func_002BD078(m1, r1, h1, colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 17: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                hit = func_002BD340(m1, r1, h1, colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 11: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                struct cMatrix *m2 = colMtx(second);
                SIZE(&s[0], second);
                hit = func_002BCB80(m1, r1, h1, m2, &s[0]);
                break;
            }
            case 16: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                struct cMatrix *m2 = colMtx(second);
                SIZE(&s[0], second);
                hit = func_002BD200(m1, r1, h1, m2, &s[0]);
                break;
            }
            case 13: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                hit = func_002BCD58(m1, r1, h1, colPos(second));
                break;
            }
            case 18: {
                struct cMatrix *m1 = colMtx(first);
                float r1 = RADIUS(first);
                float h1 = HEIGHT(first);
                hit = Mtx_checkLineDistance(m1, r1, h1, colPos(second));
                break;
            }
            case 19: {
                hit = func_002BD4B0(colMtx(first), SHAPE_VEC(first), colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 21: {
                hit = func_002BD7E8(colMtx(first), SHAPE_VEC(first), colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 20: {
                struct cMatrix *m1 = colMtx(first);
                struct cMatrix *m2 = colMtx(second);
                SIZE(&s[0], second);
                hit = func_002BD6A8(m1, SHAPE_VEC(first), m2, &s[0]);
                break;
            }
            case 22: {
                hit = func_002BD7F8(colMtx(first), SHAPE_VEC(first), colPos(second));
                break;
            }
            case 23: {
                struct cMatrix *m1 = colMtx(first);
                SIZE(&s[0], first);
                struct cMatrix *m2 = colMtx(second);
                SIZE(&s[1], second);
                hit = cCollisionSolid_boxesOverlap(m1, &s[0], m2, &s[1]);
                break;
            }
            case 24: {
                struct cMatrix *m1 = colMtx(first);
                SIZE(&s[0], first);
                hit = func_002BDA10(m1, &s[0], colMtx(second), SHAPE_VEC(second));
                break;
            }
            case 25: {
                struct cMatrix *m1 = colMtx(first);
                SIZE(&s[0], first);
                hit = cCollisionUtils_checkRectboxPoint(m1, &s[0], colPos(second));
                break;
            }
            case 0:
                hit = 0;
                break;
            }
            if (hit == 1) {
                float dist;

                CVEC_ZERO(d);
                CVEC_SET_SUB_SPLIT(d, a->shape->pos, b->shape->pos);
                dist = capVu0LengthSq(&d);
                if ((b->unk0D & 1) == 0)
                    colHitsAdd(&a->hits, b, dist);
                if ((a->unk0D & 1) == 0)
                    colHitsAdd(&b->hits, a, dist);
            }
        }
    }
}
