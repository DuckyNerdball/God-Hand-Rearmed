#include "godhand/cCamManager.h"
#include "godhand/cCamera.h"
#include "godhand/sceVu0.h"

// Set the two clip matrices from the camera: a copy of its second matrix at 0x4A6900, and at 0x4A6940 one that scales x, y and z by the
// picture's size and the angle of view, with the middle of the GS's drawing space as its offset. Read from the disassembly (the decomp has
// no C for it yet); what the constants 51.2, 44.8 and 2031585 stand for isn't known.

#define GS_CENTER 2048.0f

extern float tanf(float x);
extern float D_004A6900[4][4];
extern float D_004A6940[4][4];
extern int D_003C1180;   // 512, the picture's width
extern float D_003C1190; // 448, its height
extern float D_00586B88; // the lines shown / 480 (func_002A48A8)

void Trans_Clipmatrix_set(void)
{
    float half, lines, width, distance, across, down, z;

    half = tanf(D_005CAFF0->fov * 3.1415927f / 360.0f); // of half the angle of view
    lines = D_00586B88;
    width = D_003C1180 / 640.0f;
    distance = D_003C1190 / lines * 0.5f / half;
    across = 51.2f / distance;
    down = 44.8f / distance;
    z = 2031585.0f / (D_005CAFF0->fov + D_005CAFF0->fov);
    z = z + z;

    func_0030A548(D_004A6900, D_005CAFF0->mtx[1]); // sceVu0CopyMatrix
    sceVu0InversMatrix(D_004A6940, D_004A6900);     // what it leaves is overwritten at once
    sceVu0UnitMatrix(D_004A6940);
    D_004A6940[0][0] = distance * width * across / 0.1f;
    D_004A6940[1][1] = distance * lines * down / 0.1f;
    D_004A6940[2][2] = (-z + 1.0f) * 0.5f;
    D_004A6940[3][0] = GS_CENTER;
    D_004A6940[3][1] = GS_CENTER;
    D_004A6940[3][2] = (z + 1.0f) * 0.5f;
    D_004A6940[3][3] = 1.0f;
}
