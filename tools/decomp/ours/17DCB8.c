#include "godhand/cCollisionScroll.h"
#include "godhand/cGameObj.h"
#include "godhand/cOl21.h"

// Gives the object its nine collision boards, all following its matrix: four round it (a quarter turn apart, 3.95 wide), four more below them (5.4 wide) and one flat
// on top (3.7 x 3.7). Their handles go to shape[] and shapeExtra; cOl21_releaseShapes gives them back. Read from the disassembly (the decomp has no C for it yet).
extern const cCollFace D_00421F00[2]; // the boards' face attributes: of the eight round it, of the one on top

typedef struct {
    cCollFace face[2];
} BoardFaces;

#define HALF_PI 1.5707964f
#define PI 3.1415927f
#define SIZE 4.2f

static __inline__ void setPoint(cVec *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
}

void cOl21_createShapes(cOl21 *self)
{
    BoardFaces faces = *(const BoardFaces *)D_00421F00;
    cVec a, b; /* 0x20, 0x30: in the loops the board's place and its turn, for the last board the other way round */
    float *mtx = ((cGameObj *)self)->mtx;
    int i;

    for (i = 0; i < 4; i++) {
        setPoint(&a, 0.0f, 1.0f, -1.8499999f);
        setPoint(&b, 0.0f, HALF_PI * (float)i - PI, 0.0f);
        self->shape[i] = (cOl21Shape *)func_0012E990(&D_005CAE50, self, (int)mtx, &a.x, &b.x, (char *)&faces.face[0], SIZE - 0.25f, 2.0f);
    }
    for (i = 0; i < 4; i++) {
        setPoint(&a, 0.0f, 1.0f, -2.6999998f);
        setPoint(&b, 0.0f, HALF_PI * (float)i - PI, 0.0f);
        self->shape[4 + i] = (cOl21Shape *)func_0012E990(&D_005CAE50, self, (int)mtx, &a.x, &b.x, (char *)&faces.face[0], SIZE + 1.2f, 2.0f);
    }
    setPoint(&a, -HALF_PI, 0.0f, 0.0f);
    setPoint(&b, 0.0f, 0.0f, 0.0f);
    self->shapeExtra = (cOl21Shape *)func_0012E990(&D_005CAE50, self, (int)mtx, &b.x, &a.x, (char *)&faces.face[1], SIZE - 0.5f, SIZE - 0.5f);
}
