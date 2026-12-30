#!/usr/bin/env python3
"""The burning bar's two sounds (src/kamite/menu_sfx.cpp), written to resources/sfx/menu: low, they lie under the game's own menu sounds.

usage: make_menu_sfx.py [out folder]

burn_in.ogg      a row's bar burns in (menu_look.cpp's kIn, 0.30 s): a short, soft whoosh, loudest while the front passes the letters
burn_chosen.ogg  a chosen row goes up in flames (kFire, 0.42 s): a deep whoomp, the roar climbs as the fire runs along the bar, then dies down

Both are made here from noise and a falling sine, nothing is sampled. IN and FIRE follow menu_look.cpp: change them together.
Needs numpy and ffmpeg (libvorbis).
"""
import subprocess
import sys
from pathlib import Path

import numpy as np

ROOT = Path(__file__).resolve().parents[2]
RATE, IN, FIRE = 48000, 0.30, 0.42


def curve(t, *points):
    """A level through (seconds, value) points, eased between them."""
    out = np.full_like(t, points[-1][1])
    out[t < points[0][0]] = points[0][1]
    for (t0, a), (t1, b) in zip(points, points[1:]):
        inside = (t >= t0) & (t < t1)
        k = (t[inside] - t0) / (t1 - t0)
        out[inside] = a + (b - a) * k * k * (3 - 2 * k)
    return out


def roar(t, cutoff, rng, low=48.0, slope=0.55):
    """Noise as a fire's: falling with the frequency, nothing over cutoff(t) (Hz), its strength fluttering."""
    size, hop = 1024, 256
    n = len(t) + 2 * size
    noise, window = rng.standard_normal(n), np.hanning(size + 1)[:-1]
    out, freq = np.zeros(n), np.maximum(np.fft.rfftfreq(size, 1 / RATE), 1.0)
    for at in range(0, n - size, hop):
        edge = np.interp((at + size / 2 - size) / RATE, t, cutoff)
        shape = (freq / 100.0) ** -slope / np.sqrt(1 + (freq / edge) ** 6) / np.sqrt(1 + (low / freq) ** 8)
        out[at : at + size] += np.fft.irfft(np.fft.rfft(noise[at : at + size] * window) * shape) * window
    out = out[size : size + len(t)]
    knots = np.arange(0.0, t[-1] + 0.1, 1 / 24.0)  # about 24 tongues a second
    return out / np.sqrt(np.mean(out**2)) * (1.0 + 0.45 * np.interp(t, knots, rng.uniform(-1, 1, len(knots))))


def thump(t, start, end, fall):
    """A sine that drops from start to end (Hz)."""
    return np.sin(2 * np.pi * np.cumsum(end + (start - end) * np.exp(-t / fall)) / RATE)


def stereo(t, cutoff, seed):
    """The same fire a little different in each ear."""
    middle, left, right = (roar(t, cutoff, np.random.default_rng(seed + i)) for i in range(3))
    return np.stack([middle + 0.5 * left, middle + 0.5 * right])


def finish(wave, t, peak):
    wave = np.tanh(1.4 * wave / np.max(np.abs(wave)))  # a little drive: the low end is heard on small speakers too
    wave *= curve(t, (0, 0), (0.004, 1), (t[-1] - 0.06, 1), (t[-1], 0))
    return wave * peak / np.max(np.abs(wave))


def burn_in():
    t = np.arange(int(0.62 * RATE)) / RATE
    fire = stereo(t, curve(t, (0, 260), (0.07, 720), (IN, 300), (0.62, 140)), 11)
    level = curve(t, (0, 0), (0.05, 1), (0.12, 0.85), (IN, 0.30), (0.60, 0))
    body = thump(t, 120, 62, 0.05) * curve(t, (0, 0), (0.012, 1), (0.20, 0))
    return finish(0.33 * fire * level + 0.55 * body, t, 0.30)


def burn_chosen():
    t = np.arange(int(1.25 * RATE)) / RATE
    fire = stereo(t, curve(t, (0, 200), (0.10, 520), (FIRE, 900), (0.70, 380), (1.25, 120)), 47)
    level = curve(t, (0, 0), (0.06, 0.62), (0.16, 0.60), (FIRE, 1), (0.62, 0.62), (1.22, 0))
    body = thump(t, 135, 46, 0.07) * curve(t, (0, 0), (0.010, 1), (0.10, 0.8), (0.50, 0))
    return finish(0.34 * fire * level + 0.80 * body, t, 0.50)


def main():
    out = Path(sys.argv[1]) if len(sys.argv) > 1 else ROOT / "resources" / "sfx" / "menu"
    out.mkdir(parents=True, exist_ok=True)
    for name, wave in (("burn_in", burn_in()), ("burn_chosen", burn_chosen())):
        pcm = (wave.T * 32767).astype("<i2").tobytes()
        subprocess.run(
            ["ffmpeg", "-v", "error", "-y", "-f", "s16le", "-ar", str(RATE), "-ac", "2", "-i", "-", "-map_metadata", "-1", "-fflags", "+bitexact",
             "-flags:a", "+bitexact", "-c:a", "libvorbis", "-q:a", "5", str(out / f"{name}.ogg")],
            input=pcm, check=True)  # fmt: skip


if __name__ == "__main__":
    main()
