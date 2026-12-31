#include "godhand/gsLoadImage.h"

// Builds the DMA chain that uploads a w x h image of pixel format psm to tbp, in the second of two packets (func_0015E0A0: the CLUT behind
// func_0015E510's image): at most as many whole rows as stay under 0x80000 bytes, and that many are transferred. An unknown format writes
// nothing. Read from the disassembly.
#define UPLOAD_MAX 0x80000

void func_0015E8B8(GsLoadImagePacket *work, int psm, int tbp, int tbw, int w, int h, char *data)
{
    GsLoadImagePacket *pkt = &work[1];
    unsigned int row; /* bytes */
    unsigned int max, size;
    unsigned int qwc, rows;

    switch (psm) {
    case 0x00: /* PSMCT32, CT24 and the Z formats of the same size */
    case 0x01:
    case 0x30:
    case 0x31:
        row = w * 4;
        break;
    case 0x02: /* CT16, CT16S */
    case 0x0A:
    case 0x32:
    case 0x3A:
        row = w * 2;
        break;
    case 0x13: /* T8, T8H */
    case 0x1B:
        row = w;
        break;
    case 0x14: /* T4, T4HL, T4HH */
    case 0x24:
    case 0x2C:
        row = w / 2;
        break;
    default:
        return;
    }
    size = row * h;
    max = (UPLOAD_MAX - row) / row * row;
    if (size >= max) {
        size = max;
    }
    rows = (size + row - 1) / row;
    qwc = (size + 15) >> 4;

    pkt->dmaTag = 0x10000006;
    pkt->vifFlush = 0x11000000;
    pkt->vifDirect = 0x50000006;
    pkt->u.s.gifTag[0] = 0x1000000000008004L;
    pkt->u.s.gifTag[1] = 0xE;
    pkt->u.s.bitbltbuf = (unsigned long)tbp << 32 | (unsigned long)tbw << 48 | (unsigned long)psm << 56;
    pkt->u.s.bitbltbufAddr = 0x50;
    pkt->u.s.trxpos = 0;
    pkt->u.s.trxposAddr = 0x51;
    pkt->u.s.trxreg = (unsigned long)w | (unsigned long)rows << 32;
    pkt->u.s.trxregAddr = 0x52;
    pkt->u.s.trxdir = 0;
    pkt->u.s.trxdirAddr = 0x53;
    pkt->u.s.imageTag[0] = (unsigned long)(qwc | 0x8000) | (unsigned long)0x8000 << 44;
    pkt->u.s.imageTag[1] = 0;
    pkt->refTag = (unsigned long)(qwc | 0x30000000) | (unsigned long)((int)data & 0x0FFFFFFF) << 32;
    pkt->vifNop = 0;
    pkt->vifDirectImage = qwc | 0x50000000;
    pkt->endTag = 0x10000002;
    pkt->endVifFlush = 0x11000000;
    pkt->endVifDirect = 0x50000002;
    pkt->endGifTag[0] = 0x1000000000008001L;
    pkt->endGifTag[1] = 0xE;
    pkt->texflush = 0xFF;
    pkt->texflushAddr = 0x3F;
}
