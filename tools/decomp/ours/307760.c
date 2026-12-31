#include "godhand/classFADE.h"

// Where in the ordering table the fade is drawn: the two numbers its draw call is given. Read from the disassembly (the decomp has no C for it yet).
void classFADE_setOt(classFADE *self, int ot, int pri)
{
    self->otMin = ot;
    self->otMax = pri;
}
