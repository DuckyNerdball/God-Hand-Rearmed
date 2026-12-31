#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"

// Fills the double buffer's GS settings anew (sceGsSetDefDBuffDc) and changes them to the game's: the display's place moved by the game work's two
// words at 0x57C, the overlay's pixel format shown, everything drawn at page 0x70, cleared to the background colour; on PAL the work buffer's
// size shown 50 further left. Read from the disassembly; the fields are the GS registers'.
typedef struct {
    unsigned long INT : 1;
    unsigned long FFMD : 1;
    unsigned long DPMS : 2;
    unsigned long : 60;
} GsSmode2;
typedef struct {
    unsigned long FBP : 9;
    unsigned long FBW : 6;
    unsigned long PSM : 5;
    unsigned long : 44;
} GsDispFb;
typedef struct {
    unsigned long DX : 12;
    unsigned long DY : 11;
    unsigned long MAGH : 4;
    unsigned long MAGV : 2;
    unsigned long : 3;
    unsigned long DW : 12;
    unsigned long DH : 11;
    unsigned long : 9;
} GsDisplay;
typedef struct {
    unsigned long FBP : 9;
    unsigned long : 7;
    unsigned long FBW : 6;
    unsigned long : 2;
    unsigned long PSM : 6;
    unsigned long : 2;
    unsigned long FBMSK : 32;
} GsFrame;
typedef struct {
    unsigned long ZBP : 9;
    unsigned long : 55;
} GsZbuf;

typedef struct {
    unsigned long pmode; /* 0x00 */
    GsSmode2 smode2;     /* 0x08 */
    GsDispFb dispfb;     /* 0x10 */
    GsDisplay display;   /* 0x18 */
    unsigned long bgcolor;
} GsDispEnv;             /* 0x28 */
typedef struct {
    GsFrame frame; /* 0x00 */
    unsigned long frameaddr;
    GsZbuf zbuf;   /* 0x10 */
    unsigned long zbufaddr;
    unsigned long rest[12];
} GsDrawEnv;       /* 0x80 */
typedef struct {
    unsigned long testa[2], prim[2];
    unsigned long rgbaq; /* 0x20 */
    unsigned long rest[7];
} GsClear;               /* 0x60 */
typedef struct {
    GsDispEnv disp[2]; /* 0x000 */
    struct {
        unsigned long giftag[2]; /* 0x050, 0x1C0 */
        GsDrawEnv draw1;         /* 0x060, 0x1D0 */
        GsDrawEnv draw2;         /* 0x0E0, 0x250 */
        GsClear clear;           /* 0x160, 0x2D0 */
    } half[2];
} GsDBuffDc;           /* 0x330 */

extern int sceGsSetDefDBuffDc(GsDBuffDc *db, short psm, short w, short h, short ztest, short zpsm, short clear);
extern GsDBuffDc D_007476C0;
extern unsigned char D_003C3CC9; // overlay texture pixel format, TEX0 psm

void func_0030CB30(void)
{
    GsDBuffDc *db = &D_007476C0;
    unsigned int color;

    sceGsSetDefDBuffDc(db, 0, D_003C1180, D_003C118C, 2, 0x3A, 1);

    db->disp[0].display.DX += D_007474A0.unk57C;
    db->disp[1].display.DX += D_007474A0.unk57C;
    db->disp[0].display.DY += D_007474A0.unk580;
    db->disp[1].display.DY += D_007474A0.unk580;
    db->disp[0].smode2.FFMD = 0;
    db->disp[1].smode2.FFMD = 0;
    db->disp[0].dispfb.FBP = 0;
    db->disp[1].dispfb.FBP = 0;
    db->disp[0].dispfb.PSM = D_003C3CC9;
    db->disp[1].dispfb.PSM = D_003C3CC9;
    db->half[0].draw1.frame.FBP = 0x70;
    db->half[0].draw2.frame.FBP = 0x70;
    db->half[1].draw1.frame.FBP = 0x70;
    db->half[1].draw2.frame.FBP = 0x70;
    db->half[0].draw1.frame.PSM = 0;
    db->half[0].draw2.frame.PSM = 0;
    db->half[1].draw1.frame.PSM = 0;
    db->half[1].draw2.frame.PSM = 0;
    db->half[0].draw1.zbuf.ZBP = 0xF8;
    db->half[0].draw2.zbuf.ZBP = 0xF8;
    db->half[1].draw1.zbuf.ZBP = 0xF8;
    db->half[1].draw2.zbuf.ZBP = 0xF8;
    color = D_007474A0.bgColor;
    db->half[0].clear.rgbaq = GS_SET_RGBAQ(color & 0xFF, (color & 0xFF00) >> 8, (color >> 16) & 0xFF, 0, 0x3F800000);
    db->half[1].clear.rgbaq = GS_SET_RGBAQ(color & 0xFF, (color & 0xFF00) >> 8, (color >> 16) & 0xFF, 0, 0x3F800000);

    if (D_007474A0.mode == 1) {
        db->disp[0].display.MAGH = 5;
        db->disp[1].display.MAGH = 5;
        db->disp[0].display.DW = D_003C11A4 * 6 - 1;
        db->disp[1].display.DW = D_003C11A4 * 6 - 1;
        db->disp[0].display.DH = D_003C11A8 - 1;
        db->disp[1].display.DH = D_003C11A8 - 1;
        db->disp[0].dispfb.FBW = D_003C11A4 / 64;
        db->disp[1].dispfb.FBW = D_003C11A4 / 64;
        db->disp[0].display.DX -= 50;
        db->disp[1].display.DX -= 50;
    }
}
