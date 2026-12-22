#!/usr/bin/env python3
"""state_case.py <any.case> <slot.state> <out.case> [env.NAME=V ...]

A case out of a save state: the case's meta and pad tracks around the state, the pad let go (no buttons, sticks centred), so
rep.sh / par.sh replay K's save slot at 30 and 60. (PS2X_STATE_LOAD_AT at a field loses to the case's own load.) The run lasts as
long as the case it is made from; a 60-recorded donor for a state saved at 60."""
import sys


def sections(data):
    assert data.startswith(b"KAMITE-CASE 1\n")
    at, out = len(b"KAMITE-CASE 1\n"), []
    while at < len(data):
        eol = data.index(b"\n", at)
        line = data[at:eol].decode()
        at = eol + 1
        if line == "end":
            break
        kw, name, size = line.split(" ")
        out.append((kw, name, data[at:at + int(size)]))
        at += int(size) + 1
    return out


def neutral(raw):
    return raw[:2] + b"\xff\xff" + b"\x80" * 4 + bytes(12) + raw[20:]


def main():
    src, state, dst, extra = sys.argv[1], sys.argv[2], sys.argv[3], sys.argv[4:]
    with open(src, "rb") as f:
        secs = sections(f.read())
    with open(state, "rb") as f:
        new_state = f.read()
    out = []
    for kw, name, body in secs:
        if name == "state":
            body = new_state
        elif name == "reads":
            lines = [x.split(" ") for x in body.decode().split("\n")]
            for f in lines:
                if len(f) == 3 and f[0].isdigit():
                    raw = bytes.fromhex(f[2])
                    f[2] = (b"\xff\xff" + b"\x80" * 4 + bytes(12) + raw[18:]).hex().upper()
            body = "\n".join(" ".join(f) for f in lines).encode()
        elif name == "pad":
            lines = body.decode().split("\n")
            body = "\n".join(neutral(bytes.fromhex(x)).hex().upper() if len(x) == 64 else x for x in lines).encode()
        elif name in ("live", "rolls"):
            continue
        elif name == "meta" and extra:
            body = body.rstrip(b"\n") + b"\n" + "\n".join(extra).encode() + b"\n"
        out.append((kw, name, body))
    with open(dst, "wb") as f:
        f.write(b"KAMITE-CASE 1\n")
        for kw, name, body in out:
            f.write(f"{kw} {name} {len(body)}\n".encode() + body + b"\n")
        f.write(b"end\n")


main()
