#include "godhand/cSnd.h"

// Keeps a music node's weight up to date: a node that plays the current request takes the sound manager's and gets flag 8 (1); any other takes the
// one its link points to, if it has one, and loses the flag (1 when it had it). Read from the disassembly.
#define BGM_BANK_BIAS 0x80
#define NODE_IS_CURRENT 0x8

int func_002CCB58(cSndBgmNode *node)
{
    cSnd *snd = &D_005FEE00;
    unsigned int flags;

    node->prevWt = node->saveWt;
    if (node->bank - BGM_BANK_BIAS == snd->curBank && node->reqNo == snd->curReq) {
        node->flags |= NODE_IS_CURRENT;
        node->saveWt = snd->curWt;
        return 1;
    }
    flags = node->flags;
    node->flags = flags & ~NODE_IS_CURRENT;
    if (node->link != 0) {
        node->saveWt = node->link[1];
    }
    return (flags & NODE_IS_CURRENT) != 0;
}
