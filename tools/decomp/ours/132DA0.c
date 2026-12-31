#include "godhand/cCollisionScroll.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cGameObj.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// The wall test of an object's step (posA to pos, both 0.8 up), radius wide: when the step's line, half a radius longer at both ends, hits
// something, the test with the radius, which decides, runs half a radius in front of that point, otherwise at pos. Read from the disassembly.
#define WALL_TEST_HEIGHT 0.8f

// The test with the radius (0x1321D8; no C yet): not 0 on a hit; flags to a5 are passed on as they come.
extern int func_001321D8(struct cCollisionScroll *self, cGameObj *obj, cVec *at, float radius, cVec *hit, int mask, unsigned int flags,
                         struct AK_HIT_INFO **info, unsigned int a4, unsigned int *a5);

int ChkCollScrWall(cGameObj *obj, float radius, cVec *hit, unsigned int flags, struct AK_HIT_INFO **info, unsigned int a4, unsigned int *a5)
{
    cVec from;
    cVec to;
    cVec step;
    cVec dir;
    cVec wall;
    cVec at;
    float half;

    if (((unsigned int)obj->scrFlags >> 2) & 1) /* GAMEOBJ_SCR_NOSCRCOLL */
        return 0;
    cVec_zero(&from);
    cVec_zero(&to);
    cVec_zero(&step);
    cVec_zero(&dir);
    cVec_zero(&wall);
    cVec_zero(&at);
    cVec_copy3(&from, &obj->posA);
    from.y += WALL_TEST_HEIGHT;
    cVec_copy3(&to, obj->pos);
    to.y += WALL_TEST_HEIGHT;
    {
        CVEC_TEMPS;

        CVEC_SET_SUB(step, &to, &from);
        CVEC_SET_UNIT(dir, &step);
        half = radius * 0.5f;
        CVEC_INIT_MUL_S(ret_, &dir, half);
        VU0_VSUB_XYZ_IP(&from, 0, &ret_);
        CVEC_INIT_MUL_S(ret_, &dir, half);
        VU0_VADD_XYZ_IP(&to, 0, &ret_);
    }
    if (ChkLine(&from, &to, &wall, 0, 1, flags, 0, 0, 0, 0, 0, 0, 1) != 0) {
        cVec back;
        CVEC_TEMPS;

        cVec_zero(&back);
        CVEC_SET_SUB(back, &from, &wall);
        CVEC_SET_UNIT(back, &back);
        sceVu0ScaleVector(&back, &back, half);
        CVEC_SET_ADD(at, &wall, &back);
    } else {
        cVec_copy3(&at, obj->pos);
        at.y += WALL_TEST_HEIGHT;
    }
    return func_001321D8(&D_005CAE50, obj, &at, radius, hit, 1, flags, info, a4, a5) != 0;
}
