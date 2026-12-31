#include "godhand/mdlPkt.h"

// Writes record idx's vertex packets at q and returns the quadword after them. Each pass sends up to 26 vertices and goes on by 24: a DMA cnt
// tag, two GIF tags (triangle strip, triangle fan), DMA ref tags that unpack the record's five streams, and a VIF MSCNT. A DMA end tag closes
// the chain. buf isn't read. func_00155800 is its twin with three streams. Read from the disassembly; what the streams at 0x04 and 0x10 hold
// isn't known.
#define VTX_MAX  26
#define VTX_STEP 24

#define QW(l, a, b) (q->s.lo = (l), q->s.w8 = (a), q->s.wC = (b), q++)
#define GIF_TAG(n, hi) ((unsigned int)(n) | (unsigned long)(hi) << 46) /* hi: PRE, PRIM, FLG and NREG */
/* DMA ref of qwc quadwords; VIF STCYCL cycle, UNPACK of n * 8 as kind */
#define REF(qwc, addr, cycle, n, kind) QW((unsigned int)((qwc) | 0x30000000) | DMA_ADDR(addr), cycle, (n) << 19 | (kind))

PktQw *func_00154E98(MdlObj *self, PktQw *q, int idx, int buf)
{
    MdlPack *pack = self->pack;
    MdlRec *rec = (MdlRec *)(pack->ofs[idx] + (int)pack);
    char *vtx = (char *)rec + rec->ofsVtx;
    char *s04 = (char *)rec + rec->unk04;
    char *nrm = (char *)rec + rec->ofsNrm;
    char *s10 = (char *)rec + rec->unk10;
    char *uv = (char *)rec + rec->ofsUv;
    int left = rec->nVtx;

    do {
        unsigned int n = left < VTX_MAX ? left : VTX_MAX;

        QW(0x10000002, 0x01000404, 0x6C028000);    /* DMA cnt, 2; STCYCL 4, 4; UNPACK V4-32: the two GIF tags to TOPS + 0 */
        QW(GIF_TAG(n | 0x8000, 0xC0F9), 0x412, 0); /* 3 registers (ST, RGBAQ, XYZF2), PRIM 0x7C: triangle strip */
        QW(GIF_TAG(n | 0x8000, 0xC0FB), 0x412, 0); /* PRIM 0x7D: triangle fan */
        n = (n + 7) >> 3;                          /* in eights */
        REF(n * 8, vtx, 0x01000106, n, 0x6C008002); /* V4-32 to TOPS + 2 */
        REF(n * 2, s04, 0x01000106, n, 0x6E008007); /* V4-8, signed, to TOPS + 7 */
        REF(n * 2, uv, 0x01000106, n, 0x6E00C003);  /* V4-8, unsigned, to TOPS + 3 */
        REF(n * 2, nrm, 0x01000106, n, 0x65008004); /* V2-16 to TOPS + 4 */
        REF(n * 4, s10, 0x01000206, n * 2, 0x6E00C005); /* V4-8, unsigned, two a vertex, to TOPS + 5 */
        QW(0x30000000, 0x17000000, 0x01000404);     /* VIF MSCNT; STCYCL 4, 4 */
        left -= VTX_STEP;
        vtx += VTX_STEP * 16;
        s04 += VTX_STEP * 4;
        nrm += VTX_STEP * 4;
        s10 += VTX_STEP * 8;
        uv += VTX_STEP * 4;
    } while (left > 0);
    QW(0x70000000, 0, 0); /* DMA end */
    return q;
}
