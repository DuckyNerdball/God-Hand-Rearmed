#include "godhand/JukeBox.h"

// The jukebox's list on the screen: up to twelve songs of the current list with their messages, the other lines hidden; the mark on the chosen
// one (only while unk01 is 1), and the bar behind it in the left (lines 0 to 5) or the right column. Read from the disassembly.
#define JUKEBOX_LINES 12
#define JUKEBOX_COLUMN 6

extern int *D_003BF0C0[]; // the BGM events of each list; their messages are 0x2000 further
extern int D_003BF0D0[];             // how many it has

void func_001F6758(JukeBoxObj *s)
{
    cIDBaseEnt *ent;
    int i;

    for (i = 0; i < JUKEBOX_LINES; i++) {
        if (i < D_003BF0D0[s->unk0C]) {
            ent = cIDBase_getIDWork(&s->idBase, i + 0x10);
            ent->flags &= ~IDENT_FLAG_HIDDEN;
            ent = cIDBase_getIDWork(&s->idBase, i + 0x30);
            ent->flags &= ~IDENT_FLAG_HIDDEN;
            ent = cIDBase_getIDWork(&s->idBase, i + 0x30);
            ent->msg = D_003BF0C0[s->unk0C][i] + 0x2000;
        } else {
            ent = cIDBase_getIDWork(&s->idBase, i + 0x10);
            ent->flags |= IDENT_FLAG_HIDDEN;
            ent = cIDBase_getIDWork(&s->idBase, i + 0x30);
            ent->flags |= IDENT_FLAG_HIDDEN;
        }
        if (i == s->unk20 && s->unk01 == 1) {
            ent = cIDBase_getIDWork(&s->idBase, i + 0x1C);
            ent->flags &= ~IDENT_FLAG_HIDDEN;
        } else {
            ent = cIDBase_getIDWork(&s->idBase, i + 0x1C);
            ent->flags |= IDENT_FLAG_HIDDEN;
        }
    }

    if (s->unk01 == 1) {
        if (s->unk20 < JUKEBOX_COLUMN) {
            ent = cIDBase_getIDWork(&s->idBase, 8);
            ent->flags &= ~IDENT_FLAG_HIDDEN;
            ent = cIDBase_getIDWork(&s->idBase, 9);
            ent->flags |= IDENT_FLAG_HIDDEN;
            ent = cIDBase_getIDWork(&s->idBase, 8);
            ent->posY = s->unk20 * 40.2f + 153.0f;
        } else {
            ent = cIDBase_getIDWork(&s->idBase, 8);
            ent->flags |= IDENT_FLAG_HIDDEN;
            ent = cIDBase_getIDWork(&s->idBase, 9);
            ent->flags &= ~IDENT_FLAG_HIDDEN;
            ent = cIDBase_getIDWork(&s->idBase, 9);
            ent->posY = (s->unk20 - JUKEBOX_COLUMN) * 40.2f + 153.0f;
        }
    } else {
        ent = cIDBase_getIDWork(&s->idBase, 8);
        ent->flags |= IDENT_FLAG_HIDDEN;
        ent = cIDBase_getIDWork(&s->idBase, 9);
        ent->flags |= IDENT_FLAG_HIDDEN;
    }
}
