#include "godhand/cModel.h"
#include "godhand/mdlPkt.h"
#include "godhand/sceVu0.h"

extern PktQw *func_00155678(MdlObj *self, PktQw *q, int idx, int buf);

// Builds the draw packets of a mesh node, both buffers: the matrices' upload, the GS registers that hold for the whole mesh, and behind them
// each record's packet (func_00155678), chained one to the next. Returns the end of what it wrote at q, 0 for more than 16 records.
// cModelNode_setupAlloc calls it when the mesh data's num is under 2, its twin func_00154A90 otherwise. Read from the disassembly.
#define NODE_RECORDS_MAX 16
#define NODE_F_80        0x80    /* flags: these three pick the TEST_1 value */
#define NODE_F_200       0x200
#define NODE_F_80000     0x80000

typedef struct {
    PktQw tag;       /* 0x00 VIF: 12 quadwords to 8 */
    float mtx[16];   /* 0x10 */
    char unk50[0x40];
    float mtx2[16];  /* 0x90 */
} NodeMatrices;

typedef struct {
    PktQw head[2][11];      /* 0x000 */
    NodeMatrices vu[2];     /* 0x160 */
    PktQw *pkt[2][16];      /* 0x300 packet start per buffer and record */
    int flags;              /* 0x380 */
    unsigned char texBank;  /* 0x384 */
    unsigned char records;  /* 0x385 */
    char unk386[2];
    char *pack;             /* 0x388 its number of records at 0xA */
    float uvScroll[2];      /* 0x38C */
    char unk394[0xC];
    float color[4];         /* 0x3A0 */
} NodePackets;

#define QW(q, l, a, b) ((q).s.lo = (l), (q).s.w8 = (a), (q).s.wC = (b))
#define AD(q, reg, v)  ((q).ad.data = (v), (q).ad.addr = (reg))

int func_00155358(cModelNode *node, PktQw *q, int c)
{
    NodePackets *self = (NodePackets *)node;
    int buf, left, i, flags, ztst;

    self->uvScroll[0] = 0.0f;
    self->uvScroll[1] = 0.0f;
    self->color[0] = 1.0f;
    self->color[1] = 1.0f;
    self->color[2] = 1.0f;
    self->color[3] = 1.0f;
    for (buf = 0; buf < 2; buf++) {
        PktQw *head = self->head[buf];
        NodeMatrices *vu = &self->vu[buf];
        unsigned short num;

        sceVu0UnitMatrix(vu->mtx);
        sceVu0UnitMatrix(vu->mtx2);
        QW(head[0], DMA_ADDR(vu) | 0x3000000D, 0, 0); /* DMA ref, 13 */
        QW(vu->tag, 0, 0x01000404, 0x6C0C0008);       /* the upper two words are VIF STCYCL 4, 4 and UNPACK V4-32 */
        QW(head[1], 0x10000005, 0, 0x50000005);       /* DMA cnt, 5; VIF DIRECT, 5 */
        QW(head[2], 0x1000000000008004L, 0xE, 0);     /* GIFtag: four A+D registers */
        flags = self->flags;
        ztst = (flags & NODE_F_80000) ? 1 : 2;
        if (flags & NODE_F_80) {
            AD(head[3], 0x47, ztst << 17 | 0x1001D); /* TEST_1: the depth test, and the alpha test each case has */
        } else if (!(flags & NODE_F_200)) {
            AD(head[3], 0x47, ztst << 17 | 0x107FD);
        } else {
            AD(head[3], 0x47, ztst << 17 | 0x1001C);
        }
        AD(head[4], 0x14, 0xFFFFFF3800000360L); /* TEX1_1 */
        AD(head[5], 0x42, 0x8000000044L);       /* ALPHA_1 */
        AD(head[6], 0x08, 0);                   /* CLAMP_1 */
        QW(head[7], 0x10000000, 0, 0);                /* func_00155AE8 puts calls of prebuilt packets into these two */
        QW(head[8], 0x10000000, 0, 0);
        QW(head[9], DMA_ADDR(q) | 0x50000000, 0, 0);  /* DMA call of the first record's packet */

        num = *(unsigned short *)(self->pack + 0xA);
        self->records = num;
        left = (unsigned char)num;
        if (left > NODE_RECORDS_MAX) {
            return 0;
        }
        i = 0;
        do {
            q = func_00155678((MdlObj *)self, q, i, buf);
            QW(self->pkt[buf][i][3], DMA_ADDR(q) | 0x20000000, 0, 0); /* DMA next: the record behind it */
            i++;
            left--;
        } while (left != 0);
        QW(self->pkt[buf][i - 1][3], 0x60000000, 0, 0);  /* DMA ret */
        QW(head[10], 0x70000000, 0, 0x11000000);         /* DMA end; VIF FLUSH */
    }
    return (int)q;
}
