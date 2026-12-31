#include "godhand/cModelFn.h"
#include "godhand/cModelSetup.h"
#include "godhand/cWorldLight.h"
#include "godhand/heapArena.h"
#include "godhand/mdlPkt.h"

// Allocates and fills the draw packets of a model whose first mesh data has num 2 and up, one set for each picture buffer: the head packet, the
// tail buffer it calls first and the buffer for the parts' matrices; also makes the list of the parts. 0 when the memory runs out, else 1.
// Read from the disassembly.
#define DMA_CNT(qwc)    (0x10000000 | (qwc))
#define DMA_REF(qwc)    (0x30000000 | (qwc))
#define DMA_END         0x70000000
#define VIF_STCYCL_4_4  0x01000404
#define VIF_FLUSH       0x11000000
#define VIF_DIRECT(qwc) (0x50000000 | (qwc))
#define VIF_UNPACK(qwc) (0x6C000000 | (qwc) << 16) /* V4-32, to VU1's address in the low bits */
#define GIF_AD_1        0x1000000000008001         /* GIF tag: one A+D quadword, the last */
#define GIF_REG_AD      0xE
#define GS_FOGCOL       0x3D
#define TAIL_QWC        0x15 /* quadwords of a tail buffer: its head, 0x14 of data */
#define FOG_COLOR(n)    ((unsigned long)D_00604700.head.b[4 + (n)] << (8 * (n)))
#define PART_QWC(parts) ((parts) * 4 + 1) /* quadwords of a matrix buffer: its head, four a part */
#define TAGS_ID         2

extern void func_00155BE8(cModel *self, int id, int buf); // puts the DMA tags of entry id of D_004A5D80 into the head packet
extern void func_00155AE8(cModelNode *node, int id, int buf); // the same in a mesh's packet

int func_0014BFE0(cModel *self)
{
    int parts = self->partNum;
    cParts *part;
    char *mem;
    int i, buf;

    mem = _MemoryAlloc(2 * (sizeof(cModelPktHead) + (TAIL_QWC + PART_QWC(parts)) * 0x10) + parts * 4, 0x40,
                       self->arena != 0 ? (cHeap *)self->arena : D_003C3CF0);
    if (mem == 0)
        return 0;
    self->alloc = mem;
    self->packet[0] = mem;
    mem += sizeof(cModelPktHead);
    self->packet[1] = mem;
    mem += sizeof(cModelPktHead);
    self->tailPacket[0] = mem;
    mem += TAIL_QWC * 0x10;
    self->tailPacket[1] = mem;
    mem += TAIL_QWC * 0x10;
    self->partPacket[0] = mem;
    mem += PART_QWC(parts) * 0x10;
    self->partPacket[1] = mem;
    mem += PART_QWC(parts) * 0x10;
    self->children = (struct cOmBase **)mem;

    part = self->next;
    for (i = 0; i < self->partNum; i++) {
        self->children[i] = (struct cOmBase *)part;
        part = part->next;
        if (part == 0)
            break;
    }

    for (buf = 0; buf < 2; buf++) {
        cModelPktHead *head = (cModelPktHead *)self->packet[buf];
        cModelPktTail *tail = (cModelPktTail *)self->tailPacket[buf];
        cModelPktTail *mtx;
        cModelNode *node;

        if (head == 0 || tail == 0)
            return 0;
        head->tag = DMA_ADDR(tail) | DMA_REF(TAIL_QWC);
        head->unk08 = 0;
        head->unk0C = 0;
        tail->unk00 = 0;
        tail->unk04 = 0;
        tail->vif = VIF_STCYCL_4_4;
        tail->unk0C = VIF_UNPACK(TAIL_QWC - 1) | 0xC0;
        head->call = DMA_CNT(2);
        head->vif = VIF_FLUSH;
        head->direct = VIF_DIRECT(2);
        head->gifTag = GIF_AD_1;
        head->gifReg = GIF_REG_AD;
        head->unk2C = 0;
        head->color = FOG_COLOR(0) | FOG_COLOR(1) | FOG_COLOR(2);
        head->arg = GS_FOGCOL;

        mtx = (cModelPktTail *)self->partPacket[buf];
        if (mtx == 0)
            return 0;
        mtx->unk00 = 0;
        mtx->unk04 = 0;
        mtx->vif = VIF_STCYCL_4_4;
        mtx->unk0C = VIF_UNPACK(PART_QWC(parts) - 1);
        head->chain = DMA_ADDR(mtx) | DMA_REF(PART_QWC(parts));
        head->unk48 = 0;
        head->unk4C = 0;
        head->clear1 = DMA_CNT(0);
        head->unk58 = 0;
        head->unk5C = 0;
        head->clear2 = DMA_CNT(0);
        head->unk68 = 0;
        head->unk6C = 0;
        func_00155BE8(self, TAGS_ID, buf);
        for (node = cModel_getMeshPtr(self, 0); node != 0; node = node->next)
            func_00155AE8(node, 0x80000000 | TAGS_ID, buf);
        head->end = DMA_END;
        head->unk78 = 0;
        head->unk7C = VIF_FLUSH;
    }
    return 1;
}
