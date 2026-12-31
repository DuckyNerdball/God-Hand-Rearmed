#include "godhand/capVu0.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/drawPrim.h"
#include "godhand/gpPoly.h"

// Draws texture tex on a w x h quad turned by angle, scaled by scale about the screen's vertical centre line: func_002C5EA8 without a draw state
// (no shift, no scales, no tint, the depth fixed). mode picks the anchor: 0 centres the quad on (x, y), 1 to 4 put v[0], v[1], v[2] or v[3]
// there, any other leaves the corners unset. Read from the disassembly (jump table 0x44C3D0).
#define SCR_FRONT 65535.0f /* the depth */
#define CORNER(i, X, Y) (v[i].x = (X), v[i].y = (Y), v[i].z = SCR_FRONT, v[i].w = 1.0f)

void func_002C78F0(void *tex, unsigned int color, unsigned int mode, int colorNo, int fontNo, float x, float y, float w, float h, float angle,
                   float u0, float v0, float u1, float v1, float scale)
{
    cScrVtx v[4];
    cScrTexCfg cfg;
    float c, s, wc, ws, hc, hs, middle;
    GpPolyFT4Pkt *pkt;
    int i;

    c = capVu0Cos(angle);
    s = capVu0Sin(angle);
    wc = w * c;
    ws = -w * s;
    hs = h * s;
    hc = h * c;
    switch (mode) {
    case 0:
        wc *= 0.5f;
        ws *= 0.5f;
        hs *= 0.5f;
        hc *= 0.5f;
        CORNER(0, x - wc + hs, y + ws - hc);
        CORNER(1, x + wc + hs, y - ws - hc);
        CORNER(2, x - wc - hs, y + ws + hc);
        CORNER(3, x + wc - hs, y - ws + hc);
        break;
    case 1:
        CORNER(0, x, y);
        CORNER(1, x + wc, y - ws);
        CORNER(2, x - hs, y + hc);
        CORNER(3, x + wc - hs, y - ws + hc);
        break;
    case 2:
        CORNER(0, x - wc, y + ws);
        CORNER(1, x, y);
        CORNER(2, x - wc - hs, y + ws + hc);
        CORNER(3, x - hs, y + hc);
        break;
    case 3:
        CORNER(0, x + hs, y - hc);
        CORNER(1, x + wc + hs, y - ws - hc);
        CORNER(2, x, y);
        CORNER(3, x + wc, y - ws);
        break;
    case 4:
        CORNER(0, x - wc + hs, y + ws - hc);
        CORNER(1, x + hs, y - hc);
        CORNER(2, x - wc, y + ws);
        CORNER(3, x, y);
        break;
    }
    middle = D_003C1184 * (1.0f - scale) * 0.5f;
    for (i = 0; i < 4; i++) {
        v[i].x = v[i].x * scale + middle;
    }
    cfg.mode = SCR_TEX_RECT;
    cfg.u0 = u0;
    cfg.v0 = v0;
    cfg.u1 = u1;
    cfg.v1 = v1;
    pkt = (GpPolyFT4Pkt *)Gp_draw_polyFT4(v, color, 1, tex, D_003C11B0, 0x1CF0, &cfg, colorNo, fontNo);
    if (pkt != 0) {
        pkt->test.data = SCR_PKT_TAG;
    }
}
