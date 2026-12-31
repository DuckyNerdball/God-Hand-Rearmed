#include "godhand/cWorldLight.h"

// The light record with this owner key and id, or 0. The first record is tested ahead of the loop, and both kinds of miss jump back to the one
// step, which the gotos follow (each jump back costs cycles). Read from the disassembly.
cWorldLightRec *cWorldLight_Get_LightData2(cWorldLight *self, unsigned short id, int key)
{
    int i = 0;
    int n = self->lightNum;
    cWorldLightRec *rec = 0;

    if (n <= 0) {
        goto out;
    }
    rec = &self->light[0];
    if (rec->key == key) {
        goto same_key;
    }
next:
    i++;
    if (!(i < n)) {
        goto out;
    }
    rec = &self->light[i];
    if (rec->key != key) {
        goto next;
    }
same_key:
    if (rec->id != id) {
        goto next;
    }
out:
    return (i != self->lightNum) ? rec : 0;
}
