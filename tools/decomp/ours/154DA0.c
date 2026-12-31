// Builds record idx's packet (TEX0 set-up, a call into the vertex body, a return tag) and notes it for buffer buf; read from the disassembly. The decomp's C
// (src/cod/00154da0.c), rewritten for the translator: the 128-bit zero store written as two 64-bit stores.
#include "godhand/mdlPkt.h"

PktQw *func_00154DA0(MdlObj *self, PktQw *q, int idx, int buf)
{
    PackRef r;
    PktQw *top;

    self->pkt[buf][idx] = q;
    q->s.lo = 0x10000002;
    q->s.w8 = 0x11000000;
    q->s.wC = 0x50000002;
    q[1].s.lo = 0x1000000000008001L;
    q[1].s.w8 = 0xE;
    q[1].s.wC = 0;
    r.base = self->pack;

    r.rec = (MdlRec *)(r.base->ofs[idx] + (int)r.base);
    q[2].ad.data = D_00747BB8[self->texBank + r.rec->texNo].q[0];
    q[2].ad.addr = 6;
    top = q;
    q += 4;
    top->s.lo = DMA_ADDR(q) | 0x50000002;
    q = func_00154E98(self, q, idx, buf);
    ((unsigned long *)&q[-1])[0] = 0;
    ((unsigned long *)&q[-1])[1] = 0;
    q[-1].s.lo = 0x60000000;
    q[-1].s.w8 = 0;
    q[-1].s.wC = 0;
    return q;
}
