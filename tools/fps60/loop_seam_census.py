#!/usr/bin/env python3
"""The motions' loops at 60 FPS: what a half step between frame 0 and frame 1 shows.

    loop_seam_census.py <God Hand Extract>

A looping motion goes from its last frame L - 1 straight to frame 1 (moveMotion 0x157C18), so at 30 FPS frame 0 is seen only when
the motion starts; at 60 a pose at 0.5 comes after every loop. Reads every mtb3 block of the extract and prints:
1. the tracks whose first key is past frame 0: a sample before it takes the track's header for a key (0x158CD0, 0x158FC8);
2. for the looping motions, how far the way last frame -> 0.5 -> 1 is longer than last frame -> 1 (the twitch a player sees),
   per part: rotations in degrees, as the data alone gives them, with motionPoseSmooth's half-frame arc between frames 0 and 1
   (the port before the seam rule), and with its arc between the last frame and frame 1 (the seam rule); translations in
   metres and the scale tracks' distance from halfway, both as the data gives them.
The game's fix: frame_patches.cpp motionPoseSmooth, "the loop's seam"."""
import hashlib
import itertools
import math
import os
import struct
import sys

BYTES, SHORTS, FLOATS = 1, 3, 5  # the record's kind: 0x158CD0, 0x158FC8, 0x159300


def half(h):
    s = (h & 0xFFFF) << 14
    bits = ((s & 0x1F800000) + 0x28000000) | (s & 0x7FFF00) | ((s << 2) & 0x80000000)
    return struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]


def keys(b, track, n, kind):
    """(pos, dpos, tan in, dtan in, tan out, dtan out), [(frame, value, in, out)]; entry 0 is what the game reads as key -1."""
    if kind == BYTES:
        head = [half(x) for x in struct.unpack_from("<6H", b, track)]
        out, frame = [(0, *b[track + 9:track + 12])], 0
        for i in range(n):
            dt, *rest = b[track + 12 + 4 * i:track + 16 + 4 * i]
            frame += dt
            out.append((frame, *rest))
        return head, out
    if kind == SHORTS:
        return struct.unpack_from("<6f", b, track), [struct.unpack_from("<4H", b, track + 16 + 8 * i) for i in range(n + 1)]
    out = [(0, 0.0, 0.0, 0.0)]
    out += [struct.unpack_from("<H2x3f", b, track + 16 * i) for i in range(n)]
    return (0.0, 1.0, 0.0, 1.0, 0.0, 1.0), out


def sample(head, ks, t):
    pos, dpos, tan0, dtan0, tan1, dtan1 = head
    for a, c in itertools.pairwise(ks):
        if c[0] == t:
            return c[1] * dpos + pos
        if c[0] > t:
            s = (t - a[0]) / ((c[0] - a[0]) or 1)
            s2, s3 = s * s, s * s * s
            return ((2 * s3 - 3 * s2 + 1) * (a[1] * dpos + pos) + (3 * s2 - 2 * s3) * (c[1] * dpos + pos)
                    + (s3 - 2 * s2 + s) * (a[3] * dtan1 + tan1) + (s3 - s2) * (c[2] * dtan0 + tan0))
    return ks[-1][1] * dpos + pos


def quat(r):  # Rz Ry Rx
    (a, b, c), (d, e, f) = [math.cos(v / 2) for v in r], [math.sin(v / 2) for v in r]
    return (a * b * c + d * e * f, d * b * c - a * e * f, a * e * c + d * b * f, a * b * f - d * e * c)


def angle(p, q):
    return math.degrees(2 * math.acos(min(1.0, abs(sum(x * y for x, y in zip(p, q, strict=True))))))


def slerp(p, q, u):
    d = sum(x * y for x, y in zip(p, q, strict=True))
    q, d = ([-x for x in q], -d) if d < 0 else (q, d)
    th = math.acos(min(1.0, d))
    k = (1 - u, u) if th < 1e-4 else (math.sin((1 - u) * th) / math.sin(th), math.sin(u * th) / math.sin(th))
    return tuple(k[0] * x + k[1] * y for x, y in zip(p, q, strict=True))


def smooth(mid, a, b):
    """motionPoseSmooth: more than 2 degrees off the arc is eased onto it, fully past 6; steps over 120 degrees are left."""
    arc = slerp(a, b, 0.5)
    off = angle(mid, arc)
    return mid if angle(a, b) > 120 or off <= 2 else slerp(mid, arc, min(1.0, (off - 2) / 4))


def detour(dist, last, mid, first):
    return dist(last, mid) + dist(mid, first) - dist(last, first)


def blocks(root):
    seen = set()
    for folder, _, files in os.walk(root):
        for file in sorted(files):
            path = os.path.join(folder, file)
            if "movie" in folder or "bgm" in folder:
                continue
            with open(path, "rb") as f:
                b = f.read()
            at, n = b.find(b"mtb3"), 0
            while at >= 0:
                if at + 8 + 12 * b[at + 6] <= len(b):
                    recs = [struct.unpack_from("<III", b, at + 8 + 12 * i) for i in range(b[at + 6])]
                    end = max([at + 8] + [at + o for w, _, o in recs if (w >> 12) & 15 in (BYTES, SHORTS, FLOATS)])
                    digest = hashlib.md5(b[at:end + 64]).digest()
                    if recs and digest not in seen:
                        seen.add(digest)
                        yield f"{os.path.relpath(path, root)}#{n}@{at:x}", b, at, recs
                at, n = b.find(b"mtb3", at + 4), n + 1


def main(root):
    late, rots, before, after, trans, scales, count, loops = [], [], [], [], [], [], 0, 0
    for name, b, at, recs in blocks(root):
        frames, loop = struct.unpack_from("<H", b, at + 4)[0], b[at + 7] & 1
        count, loops, parts = count + 1, loops + loop, {}
        for word, _, value in recs:
            part, ch, kind, n = word & 0xFF, (word >> 8) & 15, (word >> 12) & 15, word >> 16
            if kind == 0 and loop:
                parts.setdefault(part, {})[ch] = struct.unpack("<f", struct.pack("<I", value)) * 4
            if kind not in (BYTES, SHORTS, FLOATS) or not n:
                continue
            try:
                head, ks = keys(b, at + value, n, kind)
            except (struct.error, IndexError, ValueError):
                continue
            decoded = ch < 3 if part == 0xFF else 3 <= ch < 6  # RecDecode_readHeader puts the first key at 0 (0x159AD0)
            if ks[1][0] > 0 and decoded:
                ks[1] = (0, *ks[1][1:])
            elif ks[1][0] > 0:
                late.append((name, frames, loop, part, ch, ks[1][0], *(sample(head, ks, t) for t in (0, 0.5, ks[1][0]))))
            if loop and frames > 2:
                parts.setdefault(part, {})[ch] = tuple(sample(head, ks, t) for t in (frames - 1, 0.5, 1, 0))
        for part, chans in parts.items():
            if part == 0xFF:
                continue
            if any(c in chans for c in range(3)):
                last, mid, one, _ = ([chans.get(c, (0.0,) * 4)[i] for c in range(3)] for i in range(4))
                trans.append((detour(math.dist, last, mid, one), math.dist(last, one), name, frames, part))
            if any(c in chans for c in range(3, 6)):
                last, mid, one, zero = (quat([chans.get(c, (0.0,) * 4)[i] for c in range(3, 6)]) for i in range(4))
                for out, pose in ((rots, mid), (before, smooth(mid, zero, one)), (after, smooth(mid, last, one))):
                    out.append((detour(angle, last, pose, one), angle(last, one), name, frames, part))
            for c in range(6, 9):
                if c in chans:
                    last, mid, one, _ = chans[c]
                    scales.append((abs(mid - (last + one) / 2), abs(one - last), name, frames, part))
    print(f"{count} motions, {loops} loop")
    print("first key late (motion, frames, loops, part, channel, first key's frame: value at 0, 0.5, the key):")
    for name, frames, loop, part, ch, key, at0, mid, value in late:
        print(f"  {name} len {frames} loop {loop} part {part} ch {ch} key at {key}: {at0:.4f} {mid:.4f} {value:.4f}")
    for title, rows, steps in (("rotation, degrees: the data", rots, (2, 5, 10, 20)),
                               ("rotation, degrees: the arc from frame 0", before, (2, 5, 10, 20)),
                               ("rotation, degrees: the arc from the last frame", after, (2, 5, 10, 20)),
                               ("translation, m", trans, (0.01, 0.02, 0.05, 0.1)),
                               ("scale", scales, (0.01, 0.02, 0.05, 0.1))):
        rows.sort(reverse=True)
        print(title, "parts", len(rows), ", ".join(
            f"> {s}: {sum(x[0] > s for x in rows)} in {len({x[2] for x in rows if x[0] > s})} motions" for s in steps))
        for off, step, name, frames, part in rows[:20]:
            print(f"  {off:.3f} (last frame to frame 1: {step:.3f}) {name} len {frames} part {part}")


if __name__ == "__main__":
    main(sys.argv[1])
