#include "godhand/espSpawn.h"

// Take a free emitter slot (0x100 of them, 0x260 bytes each) for an emitter of that kind: mark it used, clear it, run its class's constructor and
// note the kind in it; 0 when none is free. Read from the disassembly (the decomp has no C for it yet).
extern unsigned int D_00741940[]; // a bit a slot, the highest first: in use
extern unsigned int D_00741960[]; // destroy the slot next frame
extern unsigned int D_00741980[]; // destroy the slot this frame
extern espEmitter D_0071B940[];

extern void *memset(void *dst, int c, unsigned int n);
extern espEmitter *func_00304D48(espEmitter *slot);
extern espEmitter *InitObjectSetVtable_4FCF8_304D70(espEmitter *slot);
extern espEmitter *InitObjectSetVtable_4FC98_304DB0(espEmitter *slot);
extern espEmitter *InitObjectSetVtable_4FC38_304DF0(espEmitter *slot);

espEmitter *func_00300458(int kind)
{
    espEmitter *slot = D_0071B940;
    espEmitter *made;
    unsigned int bit;
    int i;

    kind &= 0xFF;
    for (i = 0; i < 0x100; i++, slot++) {
        bit = 0x80000000u >> (i & 0x1F);
        if (D_00741940[i >> 5] & bit) {
            continue;
        }
        D_00741940[i >> 5] |= bit;
        D_00741960[i >> 5] &= ~bit;
        D_00741980[i >> 5] &= ~bit;
        memset(slot, 0, sizeof(espEmitter));
        switch (kind) {
        case 1:
            made = InitObjectSetVtable_4FCF8_304D70(slot);
            break;
        case 2:
            made = InitObjectSetVtable_4FC98_304DB0(slot);
            break;
        case 3:
            made = InitObjectSetVtable_4FC38_304DF0(slot);
            break;
        case 0:
            made = func_00304D48(slot);
            break;
        default:
            made = func_00304D48(slot);
            break;
        }
        made->unk190[0] = kind;
        return made;
    }
    return 0;
}
