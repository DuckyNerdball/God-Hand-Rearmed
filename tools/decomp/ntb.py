#!/usr/bin/env python3
"""What no-thanks-bro's source becomes under the game's own compiler: every symbol's address and every class's layout.

    ntb.py <his rebuilt game> <out>      (decomp.py prepare runs it)

<his rebuilt game>: the folder the lab kit's ntb_build.sh leaves (/work): his checkout at the pin in PIN, rebuilt and byte for byte the disc's. Writes
  symbols.txt          <name as the compiler writes it> <address> [<its file, for a name that only this file knows>]
  files.txt            <address> ntb/src/<file>.cpp: the game functions of the main program
  classes/<file>.txt   what the compiler's debug information (stabs) says of each class in that file: its size, its bases and fields with their
                       places, where its table pointer lies, its virtual functions' places in the table (bits; the translator's layout.inc reads it)"""

import csv
import os
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

CC = 'tools/compilers/ee-gcc2.95.3-136/lib/gcc-lib/ee/2.95.3'
TOOLS = os.environ.get('NTB_TOOLS', '/opt/tools/bin')


def symbols(work, out):
    text = subprocess.run(['readelf', '-sW', f'{work}/build/SLUS_215.03.elf'], capture_output=True, text=True, check=True).stdout
    here, rows = '', []
    for line in text.split('\n'):
        p = line.split(None, 7)
        if len(p) < 8 or not p[0].endswith(':') or p[1] == 'Value':
            continue
        value, kind, bind, name = int(p[1], 16), p[3], p[4], p[7]
        if kind == 'FILE':
            here = name[:-2] if name.endswith('.o') else name
        elif kind != 'SECTION' and 0x100000 <= value < 0x2000000:
            rows.append(f'{name} {value:x}' + (f' {here}' if bind == 'LOCAL' else ''))
    # names the linker had addresses for and no use: a template of his that the disc has under that name
    have = {r.split()[0] for r in rows}
    with open(f'{work}/build/SLUS_215.03.map') as f:
        for name, value in re.findall(r'\[!provide\]\s+PROVIDE \(([A-Za-z_]\w*) = 0x([0-9a-f]+)\)', f.read()):
            if name not in have and '__' in name[1:]:
                rows.append(f'{name} {value}')
    with open(f'{out}/symbols.txt', 'w') as f:
        f.write('\n'.join(rows) + '\n')
    return len(rows)


def files(work, out):
    """his functions of the main program, by the file they stand in"""
    with open(f'{work}/config/functions.csv') as f, open(f'{out}/files.txt', 'w') as to:
        n = 0
        for r in csv.DictReader(f):
            if r['image'] == 'main' and r['kind'] == 'game' and r['unit'] and os.path.exists(f'{work}/src/{r["unit"]}.cpp'):
                to.write(f'{int(r["addr"], 16):06X} ntb/src/{r["unit"]}.cpp\n')
                n += 1
    return n


def strings(work, out):
    """the strings in each file's constants: every eighth byte may start one"""
    with open(f'{work}/disc/SLUS_215.03', 'rb') as f:
        disc = f.read()
    os.makedirs(f'{out}/strings', exist_ok=True)
    with open(f'{work}/build/SLUS_215.03.map') as f:
        text = f.read()
    found = {}
    for m in re.finditer(r'^ \.rodata +0x([0-9a-f]+) +0x([0-9a-f]+) build/src/(\S+)\.o$', text, re.M):
        at, size = int(m[1], 16), int(m[2], 16)
        for p in range(at, at + size, 8):
            s = disc[p - 0x100000 + 0x1000 : at + size - 0x100000 + 0x1000].split(b'\0', 1)[0]
            found.setdefault(m[3], {}).setdefault(s, p)
    at, size = (int(x, 16) for x in re.search(r'^\.rodata +0x([0-9a-f]+) +0x([0-9a-f]+) load', text, re.M).groups())
    everywhere = {}
    for p in range(at, at + size, 8):
        s = disc[p - 0x100000 + 0x1000 : at + size - 0x100000 + 0x1000].split(b'\0', 1)[0][:0x400]
        everywhere.setdefault(s, []).append(p)
    with open(f'{out}/constants.bin', 'wb') as f:
        f.write(at.to_bytes(4, 'little') + disc[at - 0x100000 + 0x1000 : at + size - 0x100000 + 0x1000])
    found['all'] = {s: a[0] for s, a in everywhere.items() if len(a) == 1}
    for unit, all_of in found.items():
        with open(f'{out}/strings/{unit}.txt', 'w') as f:
            f.writelines(f'{p:x} {s.hex()}\n' for s, p in all_of.items())


class Stabs:
    """The types of one file's stabs"""

    def __init__(self, text):
        self.classes, self.names = {}, {}  # type number: (size, bases, fields, virtuals); its name
        whole = ''
        for s, kind in re.findall(r'\.stabs "((?:[^"\\]|\\.)*)",(\d+),', text):
            s = re.sub(r'\\(.)', r'\1', s)
            if s.endswith('\\'):
                whole += s[:-1]
                continue
            whole, s = '', whole + s
            m = re.match(r'([^:]*):(Tt|T|t)(\d+)(=?)', s)
            if kind != '128' or not m:
                continue
            self.names.setdefault(int(m[3]), m[1])
            if m[4]:
                self.type(s, m.start(3))

    def number(self, s, i):
        m = re.compile(r'-?\d+').match(s, i)
        return int(m[0]), m.end()

    def type(self, s, i):
        """Reads a type from s[i]; its number (0: none) and where it ends"""
        n = 0
        if s[i].isdigit() or s[i] == '-':
            n, i = self.number(s, i)
            if i >= len(s) or s[i] != '=':
                return n, i
            i += 1
        while s[i] == '@':  # an attribute
            i = s.index(';', i) + 1
        c = s[i]
        if c.isdigit() or c == '-':
            return n, self.type(s, i)[1]
        if c in '*&fBk':
            return n, self.type(s, i + 1)[1]
        if c == 'r':  # a range
            i = self.type(s, i + 1)[1]
            return n, s.index(';', s.index(';', i + 1) + 1) + 1
        if c == 'a':  # an array: its index's range, its element
            return n, self.type(s, self.type(s, i + 1)[1])[1]
        if c == 'e':
            return n, s.index(';', re.compile(r'(?:[^:;]+:-?\d+,)*').match(s, i + 1).end()) + 1
        if c == 'x':
            return n, s.index(':', i) + 1
        if c == '#':
            if s[i + 1] == '#':
                i = self.type(s, i + 2)[1]
                return n, i + 1
            i = self.type(s, i + 1)[1]
            while s[i] == ',':
                i = self.type(s, i + 1)[1]
            return n, i + 1
        if c == '@':  # a pointer to a member
            i = self.type(s, i + 1)[1]
            return n, self.type(s, i + 1)[1]
        if c in 'su':
            return n, self.record(s, i, n)
        raise ValueError(f'type {s[i : i + 40]}')

    def record(self, s, i, n):
        size, i = self.number(s, i + 1)
        bases, fields, virtuals = [], [], []
        if s[i] == '!':
            count, i = self.number(s, i + 1)
            i += 1
            for _ in range(count):
                m = re.compile(r'(\d)(\d)(\d+),').match(s, i)  # virtual, access, offset
                t, i = self.type(s, m.end())
                bases.append((t, int(m[3]), m[1] == '1'))
                i += 1
        while s[i] != ';':
            if s.startswith('$vf', i):  # the table's pointer
                i = self.type(s, i + 3)[1]
                i = self.type(s, i + 1)[1]
                at, i = self.number(s, i + 1)
                fields.append(('$vf', at, 32))
                i += 1
                continue
            m = re.compile(r'((?:operator)?[^:;]*):').match(s, i)
            name, i = m[1], m.end()
            if s[i] == ':':  # functions of this name
                i += 1
                while s[i] != ';':
                    t, i = self.type(s, i)
                    end = s.index(';', i + 1)
                    params, i = s[i + 1 : end], end + 1
                    kind, i = s[i : i + 3], i + 3  # access, A / B (const) / ?, . normal * virtual ? static
                    if kind[2] == '*':
                        k, i = self.number(s, i)
                        i = self.type(s, i + 1)[1] + 1
                        virtuals.append((name, params, kind[1], k))
                i += 1
                continue
            if s[i] == '/':
                i += 2
            t, i = self.type(s, i)
            if s[i] == ':':  # a static member
                i = s.index(';', i) + 1
                continue
            at, i = self.number(s, i + 1)
            bits, i = self.number(s, i + 1)
            fields.append((name, at, bits))
            i += 1
        i += 1
        if i < len(s) and s[i] == '~':
            i = s.index(';', i) + 1
        self.classes[n] = (size, bases, fields, virtuals)
        return i

    def text(self):
        by_name = {}
        for n, c in self.classes.items():
            if name := self.names.get(n):
                by_name.setdefault(name, []).append((n, c))
        out = []
        for name, all_of in sorted(by_name.items()):
            if len(all_of) > 1 and any(c[1] != all_of[0][1] for c in all_of) or ' ' in name:
                continue  # two nested classes of one name
            size, bases, fields, virtuals = all_of[0][1]
            out.append(f'class {name} {size}')
            out += [f'b {self.names.get(t, "?")} {at}' for t, at, _ in bases]
            out += [f'f {f or "-"} {at} {bits}' for f, at, bits in fields]
            out += [f'v {k} {f} {c} {p or "-"}' for f, p, c, k in virtuals]
        return '\n'.join(out) + '\n'


def classes(work, out, unit):
    """one file through the game's compiler, for its debug information"""
    import json

    env = dict(os.environ, PATH=f'{TOOLS}:{os.environ["PATH"]}')
    settings = json.load(open(f'{work}/config/compiler.json'))
    p = settings['profiles'][settings['default']]
    there = f'{out}/stabs/{unit}'
    flags = settings['units'].get(f'src/{unit}.cpp', {}).get('cflags', p['cflags'])
    for cmd in (
        ['wibo', f'{CC}/cpp.exe', '-lang-c++', *p['cppflags'].split(), f'src/{unit}.cpp', f'{there}.ii'],
        ['wibo', f'{CC}/cc1plus.exe', '-quiet', *flags.split(), '-g', f'{there}.ii', '-o', f'{there}.s'],
    ):
        r = subprocess.run(cmd, cwd=work, env=env, capture_output=True, text=True)
        if r.returncode:
            return f'{unit}: {r.stderr[-300:]}'
    with open(f'{there}.s', errors='replace') as f, open(f'{out}/classes/{unit}.txt', 'w') as to:
        to.write(Stabs(f.read()).text())
    os.remove(f'{there}.ii')
    return ''


def read(work, out):
    for d in ('classes', 'stabs'):
        os.makedirs(f'{out}/{d}', exist_ok=True)
    strings(work, out)
    n, m = symbols(work, out), files(work, out)
    units = sorted(f[:-4] for f in os.listdir(f'{work}/src') if f.endswith('.cpp'))
    with ThreadPoolExecutor(os.cpu_count()) as pool:
        bad = [x for x in pool.map(lambda u: classes(work, out, u), units) if x]
    import json

    settings = json.load(open(f'{work}/config/compiler.json'))
    usual = settings['profiles'][settings['default']]['cflags']
    with open(f'{out}/wordbool', 'w') as f:  # the files whose bool has four bytes
        f.write(''.join(f'{u}\n' for u in units if '-fbyte-bool' not in settings['units'].get(f'src/{u}.cpp', {}).get('cflags', usual)))
    print('\n'.join(bad + [f'no-thanks-bro: {n} symbols, {m} functions of the main program, the classes of {len(units) - len(bad)} files']))


if __name__ == '__main__':
    read(os.path.abspath(sys.argv[1]), os.path.abspath(sys.argv[2]))
