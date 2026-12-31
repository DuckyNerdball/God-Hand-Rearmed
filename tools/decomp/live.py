#!/usr/bin/env python3
"""Which of the decomp's functions run (src/kamite/decomp), without the translator's tools.

live.py check                        no patch (recomp/*.toml) may be inside one: its recompiled code doesn't run. build.py generate asks this too
live.py drop <address> <why...>      take one out: it runs recompiled again. Into hand.txt too, so that decomp.py pack leaves it out
"""

import bisect
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, '..', '..'))
OUT = os.path.join(ROOT, 'src', 'kamite', 'decomp')
ROW = re.compile(r'^    \{"([^"]*)", 0x([0-9A-F]{6})u, .*\},\n', re.M)


def rows():
    """address: (name, file)"""
    out = {}
    for f in sorted(os.listdir(OUT)):
        if re.match(r'code_\w\w\.cpp$', f):
            with open(os.path.join(OUT, f), encoding='utf-8') as s:
                out.update({int(m[2], 16): (m[1], f) for m in ROW.finditer(s.read())})
    return out


def ends():
    with open(os.path.join(ROOT, 'recomp', 'kamite_functions.csv'), encoding='utf-8') as f:
        return {int(r['Start'], 16): int(r['End'], 16) for r in csv.DictReader(f)}


def own(address):
    """Our own C (ours/) carries the patch itself."""
    with open(os.path.join(HERE, 'edits.txt'), encoding='utf-8') as f:
        if re.search(r'^%06X ' % address, f.read(), re.M):
            return True
    return any(os.path.exists(os.path.join(HERE, 'ours', '%06X.%s' % (address, e))) for e in ('c', 'cc'))


def check():
    """The patches inside a function that runs from the decomp: 'patch 0x... (kamite.toml) is inside 0x... name'."""
    live, end = rows(), ends()
    starts, bad = sorted(live), []
    with open(os.path.join(ROOT, 'recomp', 'kamite.toml'), encoding='utf-8') as f:
        text = f.read()
    for m in re.finditer(r'^\s*address\s*=\s*"0x([0-9A-Fa-f]+)"', text, re.M):
        at = int(m[1], 16)
        i = bisect.bisect_right(starts, at) - 1
        if i >= 0 and at < end.get(starts[i], starts[i] + 4) and not own(starts[i]):
            bad.append(f'patch 0x{at:06X} (kamite.toml) is inside 0x{starts[i]:06X} {live[starts[i]][0]}')
    return bad


def drop(address, why):
    name, f = rows()[address]
    path = os.path.join(OUT, f)
    with open(path, encoding='utf-8') as s:
        text = s.read()
    text = re.sub(r'^    \{"[^"]*", 0x%06Xu, .*\},\n' % address, '', text, flags=re.M)
    text = re.sub(r'(extern const Function kCode\w\w\[)\d+(\])', lambda m: f'{m[1]}{len(ROW.findall(text))}{m[2]}', text)
    with open(path, 'w', encoding='utf-8', newline='\n') as s:
        s.write(text)
    lists = os.path.join(OUT, 'functions.h')
    with open(lists, encoding='utf-8') as s:
        head = s.read()
    with open(lists, 'w', encoding='utf-8', newline='\n') as s:
        s.write(re.sub(r'(kCode%s\[)\d+(\])' % f[5:7], lambda m: f'{m[1]}{len(ROW.findall(text))}{m[2]}', head))
    with open(os.path.join(HERE, 'hand.txt'), 'a', encoding='utf-8', newline='\n') as s:
        s.write(f'{address:06X} {why} {name}\n')
    print(f'0x{address:06X} {name} runs recompiled again')


def main():
    if len(sys.argv) > 3 and sys.argv[1] == 'drop':
        return drop(int(sys.argv[2], 16), ' '.join(sys.argv[3:]))
    if sys.argv[1:] != ['check']:
        sys.exit(__doc__)
    bad = check()
    print('\n'.join(bad) or f'{len(rows())} functions run from the decomp, no patch inside one')
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
