// Puts every part of the model back in the script's base pose (position from the part table, zero rotation, unit scale) unless the part's
// flags keep them; read from the disassembly. The decomp's C (src/cod/00158198.cc), rewritten for the translator: ScrPartTable written out.
#include "godhand/cModelSetup.h"
#include "godhand/vecInline.h"

void func_00158198(cModel *self)
{
    cParts *part;
    int i;

    if (self->next != 0) {
        const cMeshInfo *mesh = (const cMeshInfo *)(((cModelScript *)self->script)->meshOfs[0] + (int)self->script);
        cScrHeader *hdr = (cScrHeader *)(mesh->dataOfs + (int)mesh);

        i = 0;
        for (part = self->next; part != 0; part = part->next, i++) {
            if ((part->partFlags & CPARTS_NO_MOTION) == 0) {
                const cPartEntry *ent = (const cPartEntry *)(hdr->partOfs + (int)hdr) + i;

                if ((part->partFlags & CPARTS_NO_MOTION_POS) == 0) {
                    vec3_set(&part->trans.x, ent->pos[0], ent->pos[1], ent->pos[2]);
                    cVec_copy3(part->anchor, &part->trans);
                }
                if ((((unsigned char *)&part->partFlags)[1] & (CPARTS_NO_MOTION_ROT >> 8)) == 0) {
                    part->rot.x = part->rot.y = part->rot.z = 0.0f;
                }
                if ((part->partFlags & CPARTS_NO_MOTION_SCALE) == 0) {
                    part->scale.x = part->scale.y = part->scale.z = 1.0f;
                }
            }
        }
    }
}
