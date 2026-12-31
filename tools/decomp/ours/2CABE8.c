#include "godhand/cSnd.h"
#include "godhand/HitNode.h"
#include "godhand/cIDManager.h"
#include "godhand/gameWork.h"
#include "godhand/seqNode.h"

// Sets the sound up for a room: finds the room's hit tables in its data pack, loads its sound group, sizes the two sound heaps by it, loads the
// room's effect bank (bank 0x100 when the room has none) and waits for it, then puts the fade scales and the current music back to their start.
// Read from the disassembly.
#define SE_SLOT_ROOM 2
#define SE_BANK_COMMON 0x100
#define ROOM_HEAP_SIZE 0xC8000 /* of the second heap when the hit set doesn't give one */

/* A row of a table picked by cSnd 0x130, 0x18 bytes: two indices into D_003F2160 (func_00374AE0), whose word is taken off the first heap's size. */
typedef struct SoundHeapRow {
    short sizeA;                /* 0x00 used when sizeB is 0 */
    char unk02[0xA];
    short sizeB;                /* 0x0C */
    char unk0E[0xA];
} SoundHeapRow;

/* What a hit set's header holds in its bytes 0x0C and 0x10. */
typedef struct HitSetHead {
    char unk00[4];
    float version;              /* 0x04 HITSET_VERSION */
    char unk08[4];
    int heapSize;               /* 0x0C */
    int soundGroup;             /* 0x10 */
} HitSetHead;

extern void cSnd_loadSoundGroup(cSnd *self, int group);
extern void cSndMemHeap_OpenRoot(cSndMemHeap *heap, int start, int size);
extern void cSndMemHeap_OpenSub(cSndMemHeap *heap, cSndMemHeap *parent, int size);
extern int cSnd_SeIsLoaded(cSnd *self, int slot);
extern void cScenario_sleepFrames(int frames);
extern void func_002CB080(cSnd *self, void *table);
extern float cSnd_GetBgmHitScale(cSnd *self);
extern cSndMemHeap D_00603310, D_006036A0;
extern SoundHeapRow D_0044CCC0[];
extern char D_0044CCB0[]; /* SEH, the hit set's name in the room's data pack */
extern char D_0044CCB8[]; /* BMH, the music areas */
extern char D_0044CE38[]; /* TS, what func_002CB080 takes */

void func_002CABE8(cSnd *self)
{
    int heapSize = ROOM_HEAP_SIZE;
    int group = 0;
    int rootSize, i;
    HitSetHead *head;
    SoundHeapRow *row;
    void *table;

    self->hit = (struct cBgmHit *)SearchData(D_007474A0.pack, D_0044CCB8, 0);
    head = (HitSetHead *)SearchData(D_007474A0.pack, D_0044CCB0, 0);
    self->hitSet = (struct HitSet *)head;
    if (head != 0) {
        if (head->version == HITSET_VERSION) {
            group = head->soundGroup;
            heapSize = head->heapSize;
        } else {
            self->hitSet = 0;
        }
    }
    cSnd_loadSoundGroup(self, group);
    row = &D_0044CCC0[*(int *)(self->unk12C + 4)];
    if (row->sizeB != 0) {
        rootSize = 0xDFFC0 - func_00374AE0(row->sizeB);
    } else {
        rootSize = 0xFFFC0 - func_00374AE0(row->sizeA);
    }
    cSndMemHeap_OpenRoot(&D_00603310, 0x100000, rootSize);
    cSndMemHeap_OpenSub(&D_006036A0, &D_00603310, heapSize);
    if (cSnd_SeLoadNo(self, SE_SLOT_ROOM, D_007474A0.room) == 0) {
        cSnd_SeLoadNo(self, SE_SLOT_ROOM, SE_BANK_COMMON);
    }
    while (cSnd_SeIsLoaded(self, SE_SLOT_ROOM) == 0) {
        cScenario_sleepFrames(1);
    }
    table = SearchData(D_007474A0.pack, D_0044CE38, 0);
    self->unk28 = (int)table;
    func_002CB080(self, table);
    self->f9C = 1.0f;
    *(float *)self->unkA0 = cSnd_GetBgmHitScale(self);
    for (i = 0; i < 5; i++) {
        self->scaleTarget[i] = self->f9C;
        self->scale[i] = self->f9C;
        self->scaleStep[i] = *(float *)self->unkA0;
    }
    self->curWt = -1;
    self->curReq = -2;
    self->curBank = -1;
}
