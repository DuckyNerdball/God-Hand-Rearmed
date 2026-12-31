#include "godhand/classFADE.h"

// The fade's state byte. Read from the disassembly (the decomp has no C for it yet).
int classFADE_status(classFADE *self)
{
    return self->state;
}
