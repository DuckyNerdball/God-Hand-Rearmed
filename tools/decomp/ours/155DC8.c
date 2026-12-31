#include "godhand/mdlPkt.h"

// The static initialiser of the table of prebuilt VIF packets (D_004A5D80, 36 entries): where each starts and how many quadwords it has. They
// come in pairs, a VU1 microprogram (MPG) and the quadword that starts it (MSCAL, BASE, OFFSET); func_00155AE8 and func_00155C68 make the DMA
// tags for both. Read from the disassembly; the packets' contents are those in the game's file. Empty entries have none.
extern void *memset(void *p, int c, unsigned int n);

#define NONE()          (memset(e, 0, sizeof(*e)), e++)
#define PACKET(from, to) (memset(e, 0, sizeof(*e)), e->w0 = (from), e->w1 = ((to) - (from)) >> 4, e++)

void func_00155DC8(int init, int priority)
{
    GifTagEnt *e = D_004A5D80;

    if (priority != 0xFFFF || init == 0) {
        return;
    }
    NONE(); /* 0 */
    NONE();
    PACKET(0x3FD800, 0x3FDD40);
    PACKET(0x3FDD40, 0x3FDD50);
    PACKET(0x401580, 0x402760); /* 4 */
    PACKET(0x402760, 0x402770);
    NONE();
    NONE();
    NONE(); /* 8 */
    NONE();
    PACKET(0x406490, 0x407690);
    PACKET(0x407690, 0x4076A0);
    NONE(); /* 12 */
    NONE();
    PACKET(0x403BB0, 0x403F40);
    PACKET(0x403F40, 0x403F50);
    PACKET(0x402770, 0x403BA0); /* 16 */
    PACKET(0x403BA0, 0x403BB0);
    PACKET(0x40A0C0, 0x40A3D0);
    PACKET(0x40A3D0, 0x40A3E0);
    NONE(); /* 20 */
    NONE();
    NONE();
    NONE();
    PACKET(0x4076A0, 0x4088B0); /* 24 */
    PACKET(0x4088B0, 0x4088C0);
    PACKET(0x3FD280, 0x3FD280);
    PACKET(0x3FD280, 0x3FD440);
    PACKET(0x405220, 0x406480); /* 28 */
    PACKET(0x406480, 0x406490);
    PACKET(0x4000D0, 0x4007E0);
    PACKET(0x4007E0, 0x4007F0);
    PACKET(0x3FF910, 0x4000C0); /* 32 */
    PACKET(0x4000C0, 0x4000D0);
    PACKET(0x4088C0, 0x409D40);
    PACKET(0x409D40, 0x409D50);
}
