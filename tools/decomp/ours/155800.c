// Writes record idx's vertex packets in blocks of up to 38 vertices and closes them with an end tag; read from the disassembly. The decomp's C
// (src/cod/00155800.c), rewritten for the translator: the 128-bit zero store written as two 64-bit stores.
#include "godhand/mdlPkt.h"

#define GIF_TAG(n, hi)  ((n) | ((unsigned long)(hi) << 46))

#define MDL_REF(q, qwc, addr, code)                             \
    {                                                           \
        (q)->s.lo = ((qwc) | 0x30000000) | DMA_ADDR(addr);      \
        (q)->s.w8 = 0x01000103;                                 \
        (q)->s.wC = (code);                                     \
    }

PktQw *func_00155800(MdlObj *self, PktQw *q, int idx, int buf)
{
    PackRef r;
    char *vtx;
    char *nrm;
    char *uv;
    int cnt;
    unsigned int n;

    r.base = self->pack;

    r.rec = (MdlRec *)(r.base->ofs[idx] + (int)r.base);

    vtx = (char *)(r.rec->ofsVtx + (int)r.rec);
    nrm = (char *)(r.rec->ofsNrm + (int)r.rec);
    uv = (char *)(r.rec->ofsUv + (int)r.rec);
    cnt = r.rec->nVtx;
    do {
        n = cnt;
        if (cnt >= 38) {
            n = 38;
        }
        q->s.lo = 0x10000002;
        q->s.w8 = 0x01000404;
        q->s.wC = 0x6C028000;
        q++;

        q->s.lo = GIF_TAG(n | 0x8000, 0xC0F9);
        if (self->flags & MDLOBJ_F_NO_FOG) {
            q->s.lo = GIF_TAG(n | 0x8000, 0xC0B9);
        }
        q->s.w8 = 0x412;
        q->s.wC = 0;
        q++;
        q->s.lo = GIF_TAG(n | 0x8000, 0xC0FB);
        if (self->flags & MDLOBJ_F_NO_FOG) {
            q->s.lo = GIF_TAG(n | 0x8000, 0xC0BB);
        }
        q->s.w8 = 0x412;
        q->s.wC = 0;
        q++;

        n += 7;
        n >>= 3;

        if (!(self->flags & MDLOBJ_F_VTX16)) {
            MDL_REF(q, n * 8, vtx, (n * 8 << 16) | 0x6C008002);
        } else {
            MDL_REF(q, n * 4, vtx, (n * 8 << 16) | 0x6D008002);
        }
        q++;
        MDL_REF(q, n * 2, uv, (n * 8 << 16) | 0x6E00C003);
        q++;
        MDL_REF(q, n * 2, nrm, (n * 8 << 16) | 0x65008004);
        q++;
        q->s.lo = 0x30000000;
        q->s.w8 = 0x17000000;
        q->s.wC = 0x01000404;
        q++;
        cnt -= 36;
        if (!(self->flags & MDLOBJ_F_VTX16)) {
            vtx += 36 * 16;
        } else {
            vtx += 36 * 8;
        }
        nrm += 36 * 4;
        uv += 36 * 4;
    } while (cnt > 0);
    ((unsigned long *)q)[0] = 0;
    ((unsigned long *)q)[1] = 0;
    q->s.lo = 0x70000000;
    q->s.w8 = 0;
    q->s.wC = 0;
    return q + 1;
}
