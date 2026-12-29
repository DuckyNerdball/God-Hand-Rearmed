#!/usr/bin/env python3
"""The main menu's own images (src/kamite/menu_look.cpp), written to resources/images/menu.

usage: make_menu_art.py [out folder]

shade.png                    the dark at the left and the foot of the scene, stretched over the whole window
panel.png                    the dark behind a settings page, 1.24 heights of the window wide
lit_<row>.png                each row's letters burning: Wendyville (resources/fonts) in fire, white-hot at the head. The canvas is
                             CANVAS_H high with the baseline at BASE and the first letter at LEFT, capitals CAP high.
A new row: add it to ROWS and run this again. Needs numpy, opencv-python-headless, pillow. (hand.png is K's.)
"""
import sys
import zlib
from pathlib import Path

import cv2
import numpy as np
from PIL import Image, ImageDraw, ImageFilter, ImageFont

ROOT = Path(__file__).resolve().parents[2]
ROWS = ["CONTINUE", "NEW GAME", "LOAD GAME", "OPTIONS", "QUIT", "EASY", "NORMAL", "HARD", "NO", "YES",
        "PRESETS", "CONTROLS", "DISPLAY", "GRAPHICS", "INTERFACE", "GAMEPLAY", "SOUND", "RESTORE DEFAULTS"]
CAP, CANVAS_H, BASE, LEFT, TRACK = 96, 192, 144, 48, 6  # pixels; menu_look.cpp's kArt* say the same
STOPS, FIRE = (0.0, 0.40, 0.72, 1.0), ((255, 252, 232), (255, 232, 150), (255, 170, 58), (246, 96, 22))  # the letters, head to foot
GLOW, SEAM, LICK = (255, 120, 24), (52, 5, 5), 1.1  # behind them; around them; how unevenly the fire climbs them


def noise(w, h, sx, sy, octaves, rng):
    out, amp, total = np.zeros((h, w), np.float32), 1.0, 0.0
    for i in range(octaves):
        gw, gh = max(2, int(w / sx * 2**i) + 2), max(2, int(h / sy * 2**i) + 2)
        out += amp * cv2.resize(rng.random((gh, gw)).astype(np.float32), (w, h), interpolation=cv2.INTER_CUBIC)
        total, amp = total + amp, amp * 0.5
    return np.clip(out / total, 0, 1)


def rgba(rgb, alpha):
    a = np.clip(alpha, 0, 1)[..., None] * 255
    return Image.fromarray(np.concatenate([np.clip(rgb, 0, 255), a], -1).round().astype(np.uint8), "RGBA")


def shade(out):
    w, h = 960, 540
    x, y = np.linspace(0, 1, w, dtype=np.float32)[None, :], np.linspace(0, 1, h, dtype=np.float32)[:, None]
    smooth = lambda t: np.clip(t, 0, 1) ** 2 * (3 - 2 * np.clip(t, 0, 1))
    side = 0.80 * smooth(1 - x / 0.58)
    foot = 0.70 * smooth((y - 0.70) / 0.30)
    corner = 0.30 * smooth((np.hypot((x - 0.5) / 0.72, (y - 0.5) / 0.72) - 0.45) / 0.55)
    a = 1 - (1 - side) * (1 - foot) * (1 - corner)
    a += (np.random.default_rng(1).random((h, w)) - 0.5) / 255  # no steps in the ramps
    rgba(np.full((h, w, 3), (13, 7, 5), np.float32), a).save(out / "shade.png")


def panel(out):
    """Behind a settings page: even, then gone over its last third (the values stand there: they need most of it)."""
    x = np.linspace(0, 1, 512, dtype=np.float32)
    fall = np.clip((x - 0.66) / 0.34, 0, 1)
    alpha = 0.80 * (1 - fall * fall * (3 - 2 * fall))
    Image.fromarray(np.array(rgba(np.broadcast_to(np.array((10, 7, 5), np.float32), (4, 512, 3)), np.broadcast_to(alpha, (4, 512))))).save(out / "panel.png")


def lit(out):
    path = str(ROOT / "resources/fonts/Wendyville.ttf")
    probe = ImageFont.truetype(path, 1000).getbbox("H", anchor="ls")
    font = ImageFont.truetype(path, round(CAP * 1000 / -probe[1]))
    grow = lambda m, r: m.filter(ImageFilter.MaxFilter(2 * r + 1)).filter(ImageFilter.GaussianBlur(0.7))
    for row in ROWS:
        width = sum(font.getlength(c) + TRACK for c in row)
        size = (int(width) - TRACK + 2 * LEFT, CANVAS_H)
        mask, x = Image.new("L", size), float(LEFT)
        for c in row:
            ImageDraw.Draw(mask).text((x, BASE), c, font=font, fill=255, anchor="ls")
            x += font.getlength(c) + TRACK
        t = np.clip((np.arange(CANVAS_H, dtype=np.float32) - (BASE - CAP)) / CAP, 0, 1)[:, None]
        rng = np.random.default_rng(zlib.crc32(row.encode()))
        lick = np.clip(t + LICK * (noise(*size, 26, 70, 3, rng) - 0.5), 0, 1)
        ramp = np.stack([np.interp(lick, STOPS, [c[i] for c in FIRE]) for i in range(3)], -1)
        # layers from the back, premultiplied: a wide glow, a dark seam that keeps them off the bar, the letters
        colour, alpha = np.zeros((*size[::-1], 3), np.float32), np.zeros(size[::-1], np.float32)
        def over(rgb, m, k=1.0):
            nonlocal colour, alpha
            a = np.clip(np.asarray(m, np.float32) / 255 * k, 0, 1)
            colour = np.asarray(rgb, np.float32) * a[..., None] + colour * (1 - a[..., None])
            alpha = a + alpha * (1 - a)
        over(GLOW, grow(mask, 5).filter(ImageFilter.GaussianBlur(11)), 0.55)
        over(SEAM, grow(mask, 4).filter(ImageFilter.GaussianBlur(1.5)), 0.9)
        over(ramp, mask)
        edge = np.minimum.reduce([np.minimum(np.arange(size[0]), np.arange(size[0])[::-1])[None, :].repeat(size[1], 0),
                                  np.minimum(np.arange(size[1]), np.arange(size[1])[::-1])[:, None].repeat(size[0], 1)])
        k = np.clip(edge / 12, 0, 1)  # the glow ends before the canvas does
        rgba(colour / np.maximum(alpha, 1e-4)[..., None], alpha * k).save(out / f"lit_{row.lower().replace(' ', '_').replace('-', '_')}.png")


if __name__ == "__main__":
    folder = Path(sys.argv[1]) if len(sys.argv) > 1 else ROOT / "resources/images/menu"
    folder.mkdir(parents=True, exist_ok=True)
    shade(folder)
    panel(folder)
    lit(folder)
    print(sorted(p.name for p in folder.iterdir()))
