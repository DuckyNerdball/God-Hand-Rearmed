// Draws a number entry of the id display. The decomp's C (src/cod/002aaff0.cc), rewritten for the translator: cIDBaseEnt_size's class by value is
// two four-float locals filled in place.
#include "godhand/cIDBase.h"
#include "godhand/cIDManager.h"
#include "godhand/cScrSpriteDraw.h"

#define ENT_SIZE(v) ((v)[0] = ent->f68 * ent->drawSclX, (v)[1] = ent->f6C * ent->drawSclY, (v)[2] = 0.0f, (v)[3] = 1.0f)

static inline unsigned char isZeroFill(int flags)
{
    return (flags >> IDENT_FLAG_ZERO_FILL_BIT) & 1;
}

void cIDBase_transSprite(cIDBaseObj *self, cIDBaseDraw *draw, cIDBaseEnt *ent)
{
    float sizeW[4];
    float sizeH[4];

    if (self->mode == 6)
        draw->colorNo = ent->b8D;
    else
        draw->colorNo = self->mode;
    draw->fontNo = ent->h8E;
    ENT_SIZE(sizeW);
    ENT_SIZE(sizeH);
    func_002C70A8((cScrSpriteDraw *)draw, ent->b8C, ent->number, ent->drawX, ent->drawY, sizeW[0] / ent->b8C, sizeH[1], ent->color.word,
                  isZeroFill(ent->flags), ent->b89, ent->b8B, ent->b8A, ent->f70[0]);
}
