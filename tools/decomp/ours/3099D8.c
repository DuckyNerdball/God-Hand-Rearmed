#include "godhand/sceDma.h"

// Upload a picture to the GS at once: DMA lists built in the scratchpad, each with the transfer registers and up to 0x80000 bytes of whole
// lines (one line less than would fit), sent on the GIF's channel after the one before is through. Read from the disassembly (the decomp has no C for it yet).
typedef struct {
    unsigned long tag;     /* 0x00 cnt, six quadwords */
    unsigned long f08;
    unsigned long gif[2];  /* 0x10 A+D, four registers */
    unsigned long reg[4][2]; /* 0x20 BITBLTBUF, TRXPOS, TRXREG, TRXDIR: value and register number */
    unsigned long image[2]; /* 0x60 IMAGE */
    unsigned long data[2]; /* 0x70 refe: the lines' address and size */
} UploadList;

#define SPR ((UploadList *)0x70000000)
#define SPR_FOR_DMA ((void *)0xF0000000)
#define GIF_NREG1 (1L << 60)
#define GIF_IMAGE (2L << 58)

void func_003099D8(int psm, int tbp, int tbw, int w, int h, char *data)
{
    unsigned int pitch, left, most, size, lines, qwc;
    unsigned long bitblt;
    int y;

    switch (psm) {
    case 0x00: // PSMCT32, PSMCT24 and the depth formats like them
    case 0x01:
    case 0x30:
    case 0x31:
        pitch = w << 2;
        break;
    case 0x02: // the 16-bit ones
    case 0x0A:
    case 0x32:
    case 0x3A:
        pitch = w << 1;
        break;
    case 0x13: // PSMT8, PSMT8H
    case 0x1B:
        pitch = w;
        break;
    case 0x14: // PSMT4, PSMT4HL, PSMT4HH
    case 0x24:
    case 0x2C:
        pitch = w / 2;
        break;
    default:
        return;
    }
    left = pitch * h;
    most = (0x80000 - pitch) / pitch * pitch;
    if (left == 0) {
        return;
    }
    bitblt = (unsigned long)tbp << 32 | (unsigned long)tbw << 48 | (unsigned long)psm << 56;
    y = 0;
    do {
        sceDmaSync(DMA_GIF_CHAN, 0, 0);
        if (left < most) {
            size = left;
            left = 0;
            lines = (size + pitch - 1) / pitch;
        } else {
            size = most;
            left -= size;
            lines = (most + pitch - 1) / pitch;
        }
        qwc = (size + 15) >> 4;
        SPR->tag = 0x10000006;
        SPR->f08 = 0;
        SPR->gif[0] = GIF_NREG1 | 4;
        SPR->gif[1] = 0xE;
        SPR->reg[0][0] = bitblt;
        SPR->reg[0][1] = 0x50;
        SPR->reg[1][0] = (unsigned long)y << 48;
        SPR->reg[1][1] = 0x51;
        SPR->reg[2][0] = (long)w | (unsigned long)lines << 32;
        SPR->reg[2][1] = 0x52;
        SPR->reg[3][0] = 0;
        SPR->reg[3][1] = 0x53;
        SPR->image[0] = GIF_IMAGE | (qwc | 0x8000);
        SPR->image[1] = 0;
        SPR->data[0] = (unsigned long)(unsigned int)data << 32 | qwc;
        SPR->data[1] = 0;
        y += lines;
        data += size;
        sceDmaSend(DMA_GIF_CHAN, SPR_FOR_DMA);
    } while (left != 0);
}
