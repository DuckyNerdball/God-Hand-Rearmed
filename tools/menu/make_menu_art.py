#!/usr/bin/env python3
"""The main menu's own images (src/kamite/main_menu.cpp), written to resources/images/menu.

usage: make_menu_art.py <title_headers.psd> [out folder]

shade.png        the dark at the left and the foot of the scene, stretched over the whole window
bar.png          the selected row's fill, one row's height by up to 12.8 of them; its alpha is what lets the scene through
bar_end.png      its burnt right end, drawn after it wherever it stops
bar_ember.png    the ember along that end, over it: main_menu.cpp makes it flicker
lit_<row>.png    each row's letters burning: Wendyville (resources/fonts) filled with the cracks of the "Pattern" layer of K's title art.
                 The canvas is CANVAS_H high with the baseline at BASE and the first letter at LEFT, capitals CAP high.
A new row: add it to ROWS and run this again. Needs numpy, opencv-python-headless, pillow, psd-tools.
"""
import random
import sys
from pathlib import Path

import cv2
import numpy as np
from PIL import Image, ImageDraw, ImageFilter, ImageFont
from psd_tools import PSDImage

ROOT = Path(__file__).resolve().parents[2]
ROWS = ["CONTINUE", "NEW GAME", "LOAD GAME", "OPTIONS", "QUIT", "EASY", "NORMAL", "HARD", "NO", "YES"]
CAP, CANVAS_H, BASE, LEFT, TRACK = 96, 192, 144, 48, 6  # pixels; main_menu.cpp's kArt* say the same
BAR_W, BAR_H, END_W = 2048, 160, 320
FILL = (58, 13, 7)  # oxblood
FILL_ALPHA = 0.90   # the scene keeps a tenth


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


def bar(out):
    rng = np.random.default_rng(7)
    w = BAR_W + END_W
    x, y = np.arange(w, dtype=np.float32)[None, :], np.arange(BAR_H, dtype=np.float32)[:, None]
    grain = 0.6 * noise(w, BAR_H, 500, 9, 3, rng) + 0.4 * noise(w, BAR_H, 60, 30, 3, rng)
    top, foot = 6 + 7 * noise(w, 1, 90, 1, 3, rng), BAR_H - 6 - 7 * noise(w, 1, 90, 1, 3, rng)
    inside = np.clip(np.minimum(y - top, foot - y) / 1.6 + 0.5, 0, 1)
    # the burnt end: how far in from the ragged edge, in pixels
    ragged = BAR_W + 60 + 200 * (0.75 * noise(w, BAR_H, 120, 60, 4, rng) + 0.25 * noise(w, BAR_H, 26, 20, 2, rng))
    depth = ragged - x
    rgb = np.array(FILL, np.float32)[None, None] * (0.62 + 0.76 * grain)[..., None]
    rgb += np.array((34, 9, 3), np.float32) * np.exp(-np.minimum(y - top, foot - y) / 5.0)[..., None]  # its edges, a little warmer
    char = np.clip(depth / 70, 0, 1)[..., None]
    rgb = rgb * (0.30 + 0.70 * char)
    ember = np.exp(-(((depth - 5) / 5.0) ** 2)) + 0.35 * np.exp(-np.clip(depth, 0, None) / 16.0)
    ember *= 0.45 + 0.75 * noise(w, BAR_H, 40, 24, 3, rng)
    rgb += np.array((255, 112, 26), np.float32) * 0.45 * np.clip(ember, 0, 1.2)[..., None]
    alpha = inside * np.clip(depth / 2.5 + 0.5, 0, 1) * FILL_ALPHA
    rgb = np.where((depth < 0)[..., None], np.array((255, 96, 20), np.float32), rgb)
    whole = np.array(rgba(rgb, alpha))
    Image.fromarray(whole[:, :BAR_W]).save(out / "bar.png")
    Image.fromarray(whole[:, BAR_W:]).save(out / "bar_end.png")
    ends = np.clip(np.minimum(y - top, foot - y) / 10, 0, 1)
    glow = np.where(depth < 0, 0.42 * np.exp(np.clip(depth, None, 0) / 11.0), np.clip(ember, 0, 1)) * ends
    hot = np.array((255, 104, 22), np.float32) + np.array((0, 96, 90), np.float32) * np.exp(-(((depth - 5) / 3.0) ** 2))[..., None]
    Image.fromarray(np.array(rgba(hot, glow))[:, BAR_W:]).save(out / "bar_ember.png")


def lit(out, psd):
    pattern = next(l for l in PSDImage.open(psd).descendants() if l.name == "Pattern").topil().convert("RGBA")
    path = str(ROOT / "resources/fonts/Wendyville.ttf")
    probe = ImageFont.truetype(path, 1000).getbbox("H", anchor="ls")
    font = ImageFont.truetype(path, round(CAP * 1000 / -probe[1]))
    grow = lambda m, r: m.filter(ImageFilter.MaxFilter(2 * r + 1)).filter(ImageFilter.GaussianBlur(0.7))
    for row in ROWS:
        random.seed(row)
        width = sum(font.getlength(c) + TRACK for c in row)
        size = (int(width) - TRACK + 2 * LEFT, CANVAS_H)
        mask, x = Image.new("L", size), float(LEFT)
        for c in row:
            ImageDraw.Draw(mask).text((x, BASE), c, font=font, fill=255, anchor="ls")
            x += font.getlength(c) + TRACK
        scale = max(size[0] / pattern.width, size[1] / pattern.height * 1.2)
        p = pattern.resize((int(pattern.width * scale) + 1, int(pattern.height * scale) + 1), Image.LANCZOS)
        at = (-random.randint(0, p.width - size[0]), -random.randint(0, p.height - size[1]))
        face = Image.new("RGB", size, (14, 6, 4))
        face.paste(p, at, p)
        # layers from the back, premultiplied: a wide glow, a near one, the hot rim, a dark seam, the letters
        colour, alpha = np.zeros((*size[::-1], 3), np.float32), np.zeros(size[::-1], np.float32)
        def over(rgb, m, k=1.0):
            nonlocal colour, alpha
            a = np.clip(np.asarray(m, np.float32) / 255 * k, 0, 1)
            colour = np.asarray(rgb, np.float32) * a[..., None] + colour * (1 - a[..., None])
            alpha = a + alpha * (1 - a)
        over((214, 62, 8), grow(mask, 5).filter(ImageFilter.GaussianBlur(12)), 0.95)
        over((255, 128, 36), grow(mask, 3).filter(ImageFilter.GaussianBlur(4)), 0.80)
        over((255, 206, 126), grow(mask, 3))
        over((120, 20, 10), grow(mask, 1))
        over(face, mask)
        edge = np.minimum.reduce([np.minimum(np.arange(size[0]), np.arange(size[0])[::-1])[None, :].repeat(size[1], 0),
                                  np.minimum(np.arange(size[1]), np.arange(size[1])[::-1])[:, None].repeat(size[0], 1)])
        k = np.clip(edge / 12, 0, 1)  # the glow ends before the canvas does
        rgba(colour / np.maximum(alpha, 1e-4)[..., None], alpha * k).save(out / f"lit_{row.lower().replace(' ', '_').replace('-', '_')}.png")


if __name__ == "__main__":
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    folder = Path(sys.argv[2]) if len(sys.argv) > 2 else ROOT / "resources/images/menu"
    folder.mkdir(parents=True, exist_ok=True)
    shade(folder)
    bar(folder)
    lit(folder, sys.argv[1])
    print(sorted(p.name for p in folder.iterdir()))
