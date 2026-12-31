// Draws a texture entry of the id display. The decomp's C (src/cod/002aaef0.cc), rewritten for the translator: cIDBaseEnt_size's class by value is
// two four-float locals filled in place.
#include "godhand/cIDBase.h"
#include "godhand/cIDManager.h"
#include "godhand/cScrSpriteDraw.h"

#define ENT_SIZE(v) ((v)[0] = ent->f68 * ent->drawSclX, (v)[1] = ent->f6C * ent->drawSclY, (v)[2] = 0.0f, (v)[3] = 1.0f)

void cIDBase_transTex(cIDBaseObj *self, cIDBaseDraw *draw, cIDBaseEnt *ent)
{
    float sizeW[4];
    float sizeH[4];
    void *tex;

    if (ent->tex != 0)
        tex = ent->tex;
    else
        tex = cIDManager_getTexAddr(*D_003C2384, ent->b8A, ent->b8B + 1);

    if (self->mode == 6)
        draw->colorNo = ent->b8D;
    else
        draw->colorNo = self->mode;
    draw->fontNo = ent->h8E;
    ENT_SIZE(sizeW);
    ENT_SIZE(sizeH);
    func_002C5EA8((cScrSpriteDraw *)draw, tex, ent->drawX, ent->drawY, sizeW[0], sizeH[1], ent->drawRot, ent->f70[0], ent->f70[1], ent->f70[2],
                  ent->f70[3], ent->color.word, ent->b89, ent->f80);
}
