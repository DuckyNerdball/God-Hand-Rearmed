#include "godhand/tim2.h"

// Load a texture upload file: a texture channel for each of its textures (size, palette, GS registers), and, the first time, the file's blocks made
// into two DMA chains, the pictures' and the palettes', with the GS addresses they are to go to. The chains start and end in the first channel; the
// file's top bit says it is done. Read from the disassembly (the decomp has no C for it yet).
typedef struct {
    int chan;          /* 0x00 which channel, counted from the first */
    int clutBlocks;    /* 0x04 */
    unsigned long tex0; /* 0x08 */
    long mip1;         /* 0x10 */
} UploadTex;
typedef struct { /* TexUpFile as the file has it */
    int flags;              /* 0x00 how many textures; the sign bit: the chains are made */
    unsigned short w;       /* 0x04 the blocks its pictures take, as a product of two numbers in units of 64 */
    unsigned short h;       /* 0x06 */
    int images;             /* 0x08 offset of the pictures' blocks */
    int cluts;              /* 0x0C offset of the palettes' */
    unsigned short imageNum; /* 0x10 */
    unsigned short clutNum; /* 0x12 */
    char f14[4];
    UploadTex tex[1]; /* 0x18 */
} UploadFile;
typedef struct { /* a DMA tag with two VIF codes, in a chain or in the file */
    unsigned long dma;
    int vif0;
    int vif1;
} DmaTag;
typedef struct { /* a block of the file: once loaded, a DMA tag */
    int size;   /* 0x00 quadwords in the low half */
    char *data; /* 0x04 an offset from the first block until the file is loaded */
    int vif0;   /* 0x08 */
    int vif1;   /* 0x0C */
} UploadBlock;
typedef struct { /* TEXFLUSH, the end of a chain */
    DmaTag tag;
    unsigned long gif[2];
    unsigned long texflush[2];
} FlushList;
typedef struct { /* TexChan with the fields this function writes */
    unsigned char used;       /* 0x00 */
    unsigned char ready;      /* 0x01 */
    unsigned char clutBlocks; /* 0x02 */
    unsigned char clut;       /* 0x03 its palette's number */
    unsigned short w;         /* 0x04 */
    unsigned short h;         /* 0x06 */
    void *images;             /* 0x08 the pictures' chain */
    void *cluts;              /* 0x0C the palettes' */
    unsigned short num;       /* 0x10 */
    unsigned short len;       /* 0x12 */
    UploadFile *file;         /* 0x14 */
    unsigned long tex0;       /* 0x18 */
    long mip1;                /* 0x20 */
    char f28[8];
    DmaTag imageStart;   /* 0x30 */
    FlushList imageEnd;  /* 0x40 */
    DmaTag clutStart;    /* 0x70 */
    FlushList clutEnd;   /* 0x80 */
} UploadChan;

extern UploadChan D_00747BA0[];
extern int func_0030A298(int clut);
extern void FlushCache(int op);

#define TEX0_TBP(tex0) ((tex0) & 0x3FFF)
#define TEX0_PSM(tex0) ((tex0) >> 20 & 0x3F)
#define TEX0_TW(tex0) ((tex0) >> 26 & 0xF)
#define TEX0_TH(tex0) ((tex0) >> 30 & 0xF)
#define TEX0_CBP(tex0) ((tex0) >> 37 & 0x3FFF)
#define TEX0_TCC (1UL << 34)
#define PSMT8 0x13
#define PSMT4 0x14
#define DMA_NEXT(p) (0x20000000 | (unsigned long)((unsigned int)(p) & 0x0FFFFFFF) << 32)
#define VIF_FLUSH 0x11000000
#define VIF_DIRECT 0x50000000

static inline void flushList(FlushList *list)
{
    list->tag.dma = 0x70000002;
    list->tag.vif0 = 0;
    list->tag.vif1 = VIF_DIRECT | 2;
    list->gif[0] = 1UL << 60 | 0x8001;
    list->gif[1] = 0xE;
    list->texflush[0] = 0xFF;
    list->texflush[1] = 0x3F;
}

static inline void nextTag(DmaTag *tag, void *next)
{
    tag->dma = DMA_NEXT(next);
    tag->vif0 = 0;
    tag->vif1 = 0;
}

void func_00309D88(int ch, UploadFile *file, int tbp, int clut, int flag)
{
    UploadTex *tex = file->tex;
    UploadChan *first = &D_00747BA0[ch + tex->chan];
    UploadBlock *image = (UploadBlock *)((char *)file + file->images);
    UploadBlock *palette = (UploadBlock *)((char *)file + file->cluts);
    UploadChan *chan;
    unsigned int num = file->flags & 0x7FFFFFFF;
    unsigned int i;
    unsigned long tex0;
    char *base, *regs;

    for (i = 0; i < num; i++, tex++) {
        chan = &D_00747BA0[ch + tex->chan];
        chan->used = 1;
        chan->ready = 1;
        tex0 = tex->tex0;
        if (tex->clutBlocks != 0) {
            if (TEX0_PSM(tex0) == PSMT8 || TEX0_PSM(tex0) == PSMT4) {
                chan->clutBlocks = tex->clutBlocks;
            } else {
                chan->clutBlocks = 0;
            }
        }
        chan->len = file->w * file->h / 64;
        chan->w = 1 << TEX0_TW(tex0);
        chan->h = 1 << TEX0_TH(tex0);
        chan->clut = TEX0_CBP(tex0) + clut;
        chan->num = num;
        chan->images = image;
        chan->cluts = palette;
        chan->file = file;
        tex0 = (tex0 & ~0x3FFFUL) | TEX0_TBP(tex0 + (unsigned int)tbp);
        tex0 = (tex0 & ~(0x3FFFUL << 37)) | (unsigned long)(func_0030A298(clut + TEX0_CBP(tex0)) & 0x3FFF) << 37;
        if (flag == 1) { // load the palette when its address differs from the last (CLD 4); the original has a CLD 5 too, for a flag it never makes
            tex0 = (tex0 & ~(7UL << 61)) | 4UL << 61;
        }
        chan->tex0 = tex0 | TEX0_TCC;
        chan->mip1 = tex->mip1;
    }
    if (file->flags >= 0) {
        nextTag(&first->imageStart, image);
        base = (char *)image;
        for (i = 0; i < file->imageNum; i++, image++) {
            image->vif0 = VIF_FLUSH;
            image->data += (unsigned int)base;
            image->vif1 = (unsigned short)image->size | VIF_DIRECT;
            regs = image->data + 0x10;
            *(int *)(regs + 4) += tbp; // BITBLTBUF's destination
        }
        nextTag((DmaTag *)image, &first->imageEnd);
        flushList(&first->imageEnd);
        nextTag(&first->clutStart, palette);
        base = (char *)palette;
        for (i = 0; i < file->clutNum; i++, palette++) {
            palette->vif0 = VIF_FLUSH;
            palette->data += (unsigned int)base;
            palette->vif1 = (unsigned short)palette->size | VIF_DIRECT;
            regs = palette->data + 0x10;
            *(unsigned short *)(regs + 4) = func_0030A298(clut + *(unsigned short *)(regs + 4));
        }
        nextTag((DmaTag *)palette, &first->clutEnd);
        flushList(&first->clutEnd);
        file->flags |= 0x80000000;
    }
    FlushCache(0);
}
