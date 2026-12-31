#include "godhand/classFADE.h"

// Stop the fade: its state goes back to 0, idle. Read from the disassembly (the decomp has no C for it yet).
void classFADE_kill(classFADE *self)
{
    self->state = 0;
}
