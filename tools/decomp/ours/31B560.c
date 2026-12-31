#include "godhand/PadRec.h"
#include "godhand/cCamManager.h"
#include "godhand/cCamera.h"
#include "godhand/capVu0.h"
#include "godhand/sceVu0.h"

// Turn what a pad sent into the game's pad state: buttons held, pressed, let go and repeating, the sticks around their middle and as
// buttons, and the left stick's angle, also as seen from the camera. Read from the disassembly (the decomp has no C for it yet).

// The bytes of a pad as func_0031A808 leaves them: the buttons and sticks with every bit turned round
typedef struct {
    unsigned char unk00[2];
    unsigned char buttons[2]; /* 0x02 high byte first */
    unsigned char stick[4];   /* 0x04 two for each stick */
    unsigned char force[12];  /* 0x08 */
    unsigned char unk14[0xC];
} PadBytes;

// The record PadRec.h calls PadSample, as this function fills it
typedef struct {
    unsigned int held;           /* 0x00 */
    unsigned int heldOld;        /* 0x04 */
    unsigned int pressed;        /* 0x08 */
    unsigned int released;       /* 0x0C */
    int stickAsButtons;          /* 0x10 the second stick also sets 0x1000 to 0x8000 */
    unsigned char active;        /* 0x14 what func_0031AF40 says */
    char unk15[3];
    unsigned int repeat;         /* 0x18 the held buttons, again and again */
    unsigned int repeatSoon;     /* 0x1C the same, starting sooner */
    signed char wait[32];        /* 0x20 updates until a button repeats */
    signed char waitSoon[32];    /* 0x40 */
    unsigned char stick[4];      /* 0x60 the stick bytes as they came */
    unsigned char force[12];     /* 0x64 the other analog bytes, in another order */
    signed char bX, bY;          /* 0x70 the second stick (bytes 6 and 7) around 0 */
    signed char aX, aY;          /* 0x72 the first (4 and 5) */
    float angle;                 /* 0x74 the second stick's */
    float cameraAngle;           /* 0x78 turned by the camera's */
} PadState;

typedef char PadState_size_check[sizeof(PadState) == 0x7C ? 1 : -1];

extern void *memset(void *p, int c, unsigned int n);
extern void func_0031BDC8(void *pads);
extern int func_0031AF70(int value);
extern int func_0031AF40(void *pads, int which);
extern float Adjust_theta(float a);
extern unsigned char D_00747A09; // D_007474A0's byte 0x569

void func_0031B560(char *pads, PadState *s, int which)
{
    PadBytes none;
    PadBytes *pad;
    cVec target, eye, view, d;
    unsigned int changed, bit;
    int i, rate;

    memset(&none, 0, sizeof(none));
    none.stick[3] = 0x80;
    none.stick[0] = 0x80;
    none.stick[1] = 0x80;
    none.stick[2] = 0x80;
    pad = (PadBytes *)(pads + 0x100);
    if (which == 1) {
        func_0031BDC8(pads);
    }
    if (which == 2) {
        pad = (PadBytes *)(pads + 0x480);
    }
    if (which == 0) {
        pad = &none;
    }

    s->heldOld = s->held;
    s->held = (pad->buttons[0] << 8) | pad->buttons[1];
    if (s->stickAsButtons) {
        if (!(s->held & 0xA000)) {
            if (s->stick[2] > 0xB0) {
                s->held |= 0x8000;
            }
            if (s->stick[2] < 0x50) {
                s->held |= 0x2000;
            }
        }
        if (!(s->held & 0x5000)) {
            if (s->stick[3] > 0xB0) {
                s->held |= 0x1000;
            }
            if (s->stick[3] < 0x50) {
                s->held |= 0x4000;
            }
        }
    }

    // when one half of a stick is far out and the other says 0, the other is taken as it is, without its dead zone
    s->aX = func_0031AF70((signed char)(0xFF - pad->stick[0]));
    s->aY = func_0031AF70((signed char)pad->stick[1]);
    if (s->aX > 0x40 || s->aX < -0x40) {
        if (s->aY == 0) {
            s->aY = pad->stick[1] + 0x80;
        }
    }
    if ((unsigned char)(s->aY + 0x30) > 0x70) {
        if (s->aX == 0) {
            s->aX = 0x7F - pad->stick[0];
        }
    }
    s->bX = func_0031AF70((signed char)(0xFF - pad->stick[2]));
    s->bY = func_0031AF70((signed char)pad->stick[3]);
    if (s->bX > 0x40 || s->bX < -0x40) {
        if (s->bY == 0) {
            s->bY = pad->stick[3] + 0x80;
        }
    }
    if (s->bY > 0x40 || s->bY < -0x40) {
        if (s->bX == 0) {
            s->bX = 0x7F - pad->stick[2];
        }
    }
    if (s->bX > 0x50) {
        s->held |= 0x800000;
    }
    if (s->bX < -0x50) {
        s->held |= 0x400000;
    }
    if (s->bY > 0x50) {
        s->held |= 0x100000;
    }
    if (s->bY < -0x50) {
        s->held |= 0x200000;
    }
    if (s->aX > 0x50) {
        s->held |= 0x80000;
    }
    if (s->aX < -0x50) {
        s->held |= 0x40000;
    }
    if (s->aY > 0x50) {
        s->held |= 0x10000;
    }
    if (s->aY < -0x50) {
        s->held |= 0x20000;
    }

    changed = s->held ^ s->heldOld;
    s->released = changed & s->heldOld;
    s->pressed = changed & s->held;
    s->stick[0] = pad->stick[0];
    s->stick[1] = pad->stick[1];
    s->stick[2] = pad->stick[2];
    s->stick[3] = pad->stick[3];
    s->force[3] = pad->force[0];
    s->force[2] = pad->force[1];
    s->force[0] = pad->force[2];
    s->force[1] = pad->force[3];
    s->force[4] = pad->force[4];
    s->force[7] = pad->force[5];
    s->force[5] = pad->force[6];
    s->force[6] = pad->force[7];
    s->force[8] = pad->force[8];
    s->force[9] = pad->force[9];
    s->force[10] = pad->force[10];
    s->force[11] = pad->force[11];
    s->active = func_0031AF40(pads, which);

    s->angle = capVu0Atan2(-s->bX, s->bY);
    VU0_LQC2_SQC2_MEM(4, &target, &D_005CAFF0->target);
    VU0_LQC2_SQC2_MEM(4, &eye, &D_005CAFF0->eye);
    VU0_ZERO_VSUB_XYZ_MEM(&d, 0, &target, &eye);
    VU0_LQC2_SQC2_MEM(4, &view, &d);
    s->cameraAngle = Adjust_theta(s->angle + capVu0Atan2(view.x, view.z));

    // a held button waits ten (the second kind: six) updates and then two between its repeats, twice as many while D_00747A09 is 1
    rate = D_00747A09 == 1 ? 2 : 1;
    for (i = 31; i >= 0; i--) {
        bit = 1 << i;
        if (s->held & s->pressed & bit) {
            s->wait[i] = rate * 10;
            s->repeat |= bit;
            s->waitSoon[i] = rate * 6;
            s->repeatSoon |= bit;
        } else if (s->held & bit) {
            if (s->wait[i] != 0) {
                s->wait[i]--;
                s->repeat &= ~bit;
            } else {
                s->wait[i] = rate * 2;
                s->repeat |= bit;
            }
            if (s->waitSoon[i] != 0) {
                s->waitSoon[i]--;
                s->repeatSoon &= ~bit;
            } else {
                s->waitSoon[i] = rate * 2;
                s->repeatSoon |= bit;
            }
        } else {
            s->repeat &= ~bit;
            s->wait[i] = 0;
            s->repeatSoon &= ~bit;
            s->waitSoon[i] = 0;
        }
    }
}
