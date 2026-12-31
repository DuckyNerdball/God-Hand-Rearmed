#include "godhand/newlibStdlib.h"
#include "godhand/newlibString.h"

// Load GodHand.fst, the table of the files in _DATA.AFS: the root folder's other name ("Release") goes into the object in small letters, and the
// offsets in the table's nodes (their names, and a folder's first node) become addresses. func_001FFA68 looks files up in it. From the disassembly.
#define _U 01
#define isupper(c) (D_0045F039[(c)] & _U)

typedef struct PathNode {
    unsigned char type;     /* 0x00 1 = directory, 2 = file, 3 = end of list, 0 = none */
    char unk1[3];
    int name;               /* 0x04 */
    int child;              /* 0x08 a directory's first node */
} PathNode;

typedef struct PathTable {
    int root;               /* 0x00 the first node */
    char unk04[8];
    int num;                /* 0x0C nodes */
    int names;              /* 0x10 the file's address, then that of the names in it */
    char unk14[5];
    char alias[0x20];       /* 0x19 */
} PathTable;

typedef struct PathFile {
    char unk00[8];
    int names;              /* 0x08 */
    int nodes;              /* 0x0C */
} PathFile;

typedef struct Bytes8 {
    char c[8];
} Bytes8;

extern void LoadAndWaitReady_1FFBF0(PathTable *self, char *name);
extern int AllocSlotEntry_1FFC60(PathTable *self, char *name);
extern Bytes8 D_0042C6B0; // "Release"
extern char D_0042C6B8[]; // "_DATA.AFS"
extern char D_0042C6C8[]; // "GodHand.fst"

int func_001FF858(PathTable *self)
{
    PathFile head;
    PathNode *node;
    int i, c;

    memset(self->alias, 0, sizeof(self->alias));
    *(Bytes8 *)self->alias = D_0042C6B0;
    for (i = 0; self->alias[i]; i++) {
        c = self->alias[i];
        self->alias[i] = isupper(c) ? c + 0x20 : c;
    }
    LoadAndWaitReady_1FFBF0(self, D_0042C6B8);
    self->names = AllocSlotEntry_1FFC60(self, D_0042C6C8);
    memcpy(&head, (void *)self->names, sizeof(head));
    self->root = self->names + head.nodes;
    self->names += head.names;
    node = (PathNode *)self->root;
    for (i = 0; i < self->num; i++) {
        if (node->type == 1 && node->child) {
            node->child += self->root;
        }
        node->name += self->names;
        node++;
    }
    return 1;
}
