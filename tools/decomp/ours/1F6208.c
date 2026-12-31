/* Moves the cursor of a two-column song list by the pad and starts the chosen track's music on a confirm. The decomp's C with the two
   column branches sharing their code as the original does (a jump back), read from the disassembly. */
#include "godhand/cSnd.h"
#include "godhand/globals.h"
#include "godhand/gameWork.h"
extern void SlotList_selectPrev(void *a0);
extern void func_001F6AF8(void *a0);

void func_001F6208(void *a0)
{
    char *s0 = (char *)a0;
    GameWork *pad = &D_007474A0;
    long b;
    int v;

    if (pad->trg & 0x10000000) {
        if (*(int *)(s0 + 0x24) != D_003BF0C0[*(int *)(s0 + 0xC)][*(int *)(s0 + 0x20)]) {
            if (*(int *)(s0 + 0x24) == -2)
                cSnd_BattleBgmAllPause(&D_005FEE00, 20.0f);
            cSnd_BgmEventFade(&D_005FEE00, *(int *)(s0 + 0x24), 20.0f, 0.0f, -1.0f);
            *(char *)(s0 + 0x5) = 1;
            *(int *)(s0 + 0x8) = 10;
            *(int *)(s0 + 0x24) = D_003BF0C0[*(int *)(s0 + 0xC)][*(int *)(s0 + 0x20)];
        }
        return;
    }
    b = pad->rep;
    if (b & 0x8000000) {
        if (D_003BF0D0[*(int *)(s0 + 0xC)] >= 7) {
            v = *(int *)(s0 + 0x20);
            if (v >= 6) {
            column_left:
                *(int *)(s0 + 0x20) = v - 6;
            } else {
                *(int *)(s0 + 0x20) = v + 6;
            clamp:
                if (D_003BF0D0[*(int *)(s0 + 0xC)] - 1 < *(int *)(s0 + 0x20))
                    *(int *)(s0 + 0x20) = D_003BF0D0[*(int *)(s0 + 0xC)] - 1;
            }
        }
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, 0x15F, -1, -1, 0, 0);
    } else if (b & 0x4000000) {
        if (D_003BF0D0[*(int *)(s0 + 0xC)] >= 7) {
            v = *(int *)(s0 + 0x20);
            if (v >= 6) goto column_left;
            *(int *)(s0 + 0x20) = v + 6;
            goto clamp;
        }
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, 0x15F, -1, -1, 0, 0);
    } else if (b & 0x2000000) {
        int o = *(int *)(s0 + 0x20);
        int n = o + 1;

        *(int *)(s0 + 0x20) = n;
        if (n == 6 || n == D_003BF0D0[*(int *)(s0 + 0xC)]) {
            *(int *)(s0 + 0x20) = o;
            *(char *)(s0 + 0x1) = 2;
            *(char *)(s0 + 0x2) = 0;
            *(char *)(s0 + 0x3) = 0;
        }
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, 0x15F, -1, -1, 0, 0);
    } else if (b & 0x1000000) {
        int o = *(int *)(s0 + 0x20);
        int n = o - 1;

        *(int *)(s0 + 0x20) = n;
        if (n == -1 || n == 5) {
            *(int *)(s0 + 0x20) = o;
            *(char *)(s0 + 0x1) = 2;
            *(char *)(s0 + 0x2) = 0;
            *(char *)(s0 + 0x3) = 0;
        }
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, 0x15F, -1, -1, 0, 0);
    } else if (b & 0x1000000000) {
        SlotList_selectPrev(s0);
        if (D_003BF0D0[*(int *)(s0 + 0xC)] - 1 < *(int *)(s0 + 0x20))
            *(int *)(s0 + 0x20) = D_003BF0D0[*(int *)(s0 + 0xC)] - 1;
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, 0x15F, -1, -1, 0, 0);
    } else if (b & 0x10000000000) {
        func_001F6AF8(s0);
        if (D_003BF0D0[*(int *)(s0 + 0xC)] - 1 < *(int *)(s0 + 0x20))
            *(int *)(s0 + 0x20) = D_003BF0D0[*(int *)(s0 + 0xC)] - 1;
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, 0x15F, -1, -1, 0, 0);
    }
}
