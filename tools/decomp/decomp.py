#!/usr/bin/env python3
"""The decomp's C as the game's native code (src/kamite/decomp/decomp.h; the whole road: the tech deck's claude/decomp-compile.md).

    decomp.py prepare                    build the translator; read the pinned decomp and the originals (generated/): build/decomp
    decomp.py take <desk>...             what helpers hand in (their desks: DECOMP_DESK) goes into the repo's files
    decomp.py prove [<list> | all]       translate, learn, translate again, prove; adds to proven.txt and learned.txt. A list: a file or addresses
    decomp.py tries [<address>...]       those a plain prove doesn't cover, each with its own seed, calls and settings (tries.txt); after prove all
    decomp.py park [<case>... | all]     which of the packed functions keep save states out (hand.txt); needs a build with them in it
    decomp.py pack                       every proven function (not in hand.txt) as src/kamite/decomp/code_*.cpp
    FUZZ_GCC=1 decomp.py again           the proven ones once more, built by GCC (before a push), or with --seed n
    decomp.py unset [<address>...]       which originals read stack nothing has written (what they do hangs on what ran before them)
    decomp.py show <address>...          the C, the original's instructions, the translation, the fuzzer's last word
    decomp.py ways [<address>...]        the calls and branches the fuzzer didn't reach: a hint (hints.txt) or a reason (ways.txt) proves it
    decomp.py check <address>...         clang's errors in our own C
    decomp.py trace <address> <call>     one fuzz call's calls, original beside native (--fps60 1)
    decomp.py sources                    how many run from whose C (proven.txt's last column), and where that isn't so
    decomp.py compare [<address>...]     LP's version and no-thanks-bro's beside each other: widths, and both with the wider ones through the fuzzer
    decomp.py rules [<address>...]       edits.txt's lines for no-thanks-bro's text beside those for LP's: the same rules, the same arguments, the same time
    decomp.py stale                      the proven ones a changed translator writes otherwise now
    decomp.py left                       what isn't proven, by reason

Two decomps (PIN): LP, LucasPicoli's C, and ntb, no-thanks-bro's C++ (claude/ntb-plan.md). Each function runs from the one proven.txt names.
SOURCE=ntb decomp.py prove|tries|ways ...: his version of everything he has, whatever proven.txt says (SOURCE=LP: ours and LP's). What stays proven
without a desk is his from then on. The fuzzer feeds his version the memory LP's or ours was proven with (`decomp.py given` first; given.txt: kept from
ours that went); --own: the memory as his own C++ shows it. Hints, reasons and knobs for his version alone: `put`, `ntb` and `ntb.` in those files.
DECOMP_DESK=<directory> decomp.py prove|ways|show ...: try C, hints and reasons without touching the repo's files (several at once).
deskbuild.sh <desk>: a GHR of the desk's own, with its copies of our source files. CASE=<case>: the state (and its settings) the calls start from.

needs: a rate-lab build made with `build.py generate --lab` (build/port), clang 18 with its development files (libclang-18-dev, llvm-18-dev),
LucasPicoli's god-hand-decomp at the commit in PIN (DECOMP=<checkout>, default ../god-hand-decomp), no-thanks-bro's with its game built at the one there
(NTB=<checkout>; kit ghr-sandbox/ntb/ntb_build.sh), Python's z3-solver (ways.py).

How a function is proven: the fuzzer (src/kamite/decomp_fuzz.h) runs the recompiled original and the native on the same made-up memory, a
thousand calls, and compares every byte of RAM, every call with its arguments and return address, the result and the cycles. The memory
comes from the translator's reading of the C (heap.inc): what each pointer leads to, which values each field is compared with. A learning
run comes first: it finds out what C can't say (which back-edges gcc's loop has, which stack slot a local got, which of several merged calls
is which) and counts which branches went both ways. Proven: the same in every call, and every call and every branch reached both ways.
"""

import argparse
import collections
import csv
import fcntl
import hashlib
import itertools
import os
import re
import shutil
import subprocess
import sys
import tempfile
import time
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, '..', '..'))
WORK = os.path.join(ROOT, 'build', 'decomp')
TRANSLATE = os.environ.get('TRANSLATE', os.path.join(WORK, 'translate'))  # another one, to try a change while a long prove runs
OUT = os.path.join(ROOT, 'src', 'kamite', 'decomp')
DESK = os.environ.get('DECOMP_DESK')  # a directory: hints.txt and ways.txt of your own beside the repo's, and all that prove writes
CASE = os.environ.get('CASE', '/home/claude/play/cases/enemyfade60.case')
CASES = os.path.dirname(CASE)
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools', 'native'))
import decomp_watch  # noqa: E402
import fuzz  # noqa: E402
import ntb  # noqa: E402

NTB = os.environ.get('NTB', '/work')  # no-thanks-bro's checkout, rebuilt at the pin (the lab kit's ntb_build.sh)
SOURCE = os.environ.get('SOURCE', '')  # ntb: no-thanks-bro's version of everything he has, LP: LP's (and ours), whatever proven.txt says (compare)

PRELUDE = """#include "kamite/decomp/ours.h"
#include <vector>
namespace kamite::decomp
{
    namespace
    {
        std::vector<NativeFunction> &list() { static std::vector<NativeFunction> l; return l; }
#define KM_DECOMP(f, name, address, size, flags, returns) \\
        [[maybe_unused]] const bool f##_listed = (list().push_back(entry<&f<kamite::native::RealEnv>, nullptr>(name, address, size, flags, returns)), true);
"""
POSTLUDE = """    }
}
extern "C" __attribute__((visibility("default"))) std::vector<kamite::native::NativeFunction> *km_decomp_list() { return &kamite::decomp::list(); }
"""


# decomp.py rules: in a plugin every rule of ours (km_*) is only told, and gives back a number drawn from what it got: two versions of a function
# say the same then, or their rules don't
TOLD = """#include <cstdio>
#include <string>
#include <type_traits>
#include "runtime/ee_scheduler.h"
extern uint64_t g_ps2xEeDeferred;
namespace
{
    std::string g_rules;
    uint64_t g_draw = 0, g_since = 0;
    template <class R, class C, class... A>
    R tell(C &c, const char *name, A... a)
    {
        std::string t = name;
        [[maybe_unused]] float firstFloat = 1.0f;
        [[maybe_unused]] uint32_t first = 0u;
        bool anyFloat = false, any = false;
        const auto add = [&](auto v) {
            char text[32];
            if constexpr (std::is_floating_point_v<decltype(v)>)
            {
                std::snprintf(text, sizeof(text), " %a", static_cast<double>(v));
                firstFloat = anyFloat ? firstFloat : static_cast<float>(v), anyFloat = true;
            }
            else
            {
                const uint32_t x = static_cast<uint32_t>(v); // the two may keep a local in two places of their frame
                std::snprintf(text, sizeof(text), x >= 0x1C00000u && x < 0x2000000u ? " stack" : " %X", x);
                first = any ? first : x, any = true;
            }
            t += text;
        };
        (add(a), ...);
        uint64_t h = g_draw * 0x9E3779B97F4A7C15ull + 0xCBF29CE484222325ull;
        for (const char x : t)
            h = (h ^ static_cast<uint8_t>(x)) * 0x100000001B3ull;
        h ^= h >> 29;
        g_rules += t + " at " + std::to_string(c.env.runtime->eeScheduler().currentCycle() + g_ps2xEeDeferred - g_since) + "\\n";
        if constexpr (std::is_void_v<R>)
            return;
        else if constexpr (std::is_floating_point_v<R>)
            return h % 4u == 0u ? firstFloat : h % 4u == 1u ? firstFloat * 0.5f : static_cast<float>((h >> 8) % 64u) / 16.0f;
        else
            return static_cast<R>(h % 4u == 0u ? first : h % 4u == 1u ? 0u : h % 4u == 2u ? 1u : (h >> 8) % 32u);
    }
}
extern "C" __attribute__((visibility("default"))) const char *km_decomp_told(uint64_t draw, uint64_t from)
{
    if (from != ~0ull)
        g_rules.clear(), g_draw = draw, g_since = from;
    return g_rules.c_str();
}
"""
REAL = {'km_call', 'km_dispatch', 'km_alloca'}  # no rules: a guest call (compared as one), what the C can't say


def functions():
    with open(os.path.join(ROOT, 'recomp', 'kamite_functions.csv')) as f:
        return {int(r['Start'], 16): (r['Name'], int(r['End'], 16)) for r in csv.DictReader(f)}


# ---- prepare ------------------------------------------------------------------------------------------------------------------------------


def converted(text):
    text = re.sub(r'\b(0[xX][0-9A-Fa-f]+|\d+)([uU]?)[lL]\b', r'\1\2LL', text)  # long: 64 bits on the EE
    new = re.sub(r'\blong long\b(?=[^\n]*128-bit in SN)', 'km_q128', text)
    new = re.sub(r'\blong(\s+long)?\b', 'long long', new)
    new = re.sub(r'typedef unsigned int u_long128 __attribute__\(\(mode\(TI\)\)\);', 'typedef km_q128 u_long128;', new)
    return re.sub(r'typedef int TI __attribute__\(\(mode\(TI\)\)\);', 'typedef km_q128 TI;', new)


def sources():
    """address: its C, below build/decomp/c. Ours (ours/<address>.c, the desk's first) stands in for the decomp's: a function it has no C for, or
    one with a patch of ours inside."""
    his = dict(line.split() for line in open(f'{WORK}/ntb/files.txt')) if os.path.exists(f'{WORK}/ntb/files.txt') else {}
    if SOURCE == 'ntb':
        return edited(his, True)
    record = {} if SOURCE == 'LP' else {i: s for i, s in on_record().items() if s == 'ntb'}
    where = dict(line.split() for line in open(f'{WORK}/all.txt'))
    for d, name in ((HERE, 'ours'), (DESK, 'desk_' + os.path.basename(DESK or ''))):
        if not d or not os.path.isdir(f'{d}/ours'):
            continue
        os.makedirs(f'{WORK}/c/{name}', exist_ok=True)
        for n in os.listdir(f'{d}/ours'):
            text = converted(open(f'{d}/ours/{n}').read())
            to = f'{WORK}/c/{name}/{n}'
            if not os.path.exists(to) or open(to).read() != text:
                with open(to, 'w') as f:
                    f.write(text)
            if re.match(r'[0-9A-F]{6}\.(c|cc)$', n):
                where[n[:6]] = f'{name}/{n}'
    ours_ = edited(where)
    if lost := [i for i in record if ours_.get(i, '').startswith('edits')]:
        sys.exit(f"edits.txt has lines against LP's text for what runs from no-thanks-bro's (proven.txt): {' '.join(lost)}")
    return {**ours_, **edited({i: his[i] for i in record if i in his}, True)}


def on_record():
    """proven.txt's last column: whose C a function runs from (LP: LucasPicoli's god-hand-decomp, ntb: no-thanks-bro's decomp, ours)"""
    return {x.split()[0]: x.split()[3] for x in read_lines('proven.txt') if len(x.split()) > 3}


def whose(path):
    """A source file of sources(): whose it is"""
    return 'ntb' if path.startswith('ntb/') else 'LP' if path.startswith(('src/', 'edits')) or '/' not in path else 'ours'


def source_counts(args):
    """How many functions run from whose C, and what the record doesn't say right"""
    where, record = sources(), on_record()
    proven = [x.split()[0] for x in read_lines('proven.txt')]
    for s, n in collections.Counter(record.get(i, '?') for i in proven).most_common():
        print(f'{n:6d} {s}')
    his = dict(line.split() for line in open(f'{WORK}/ntb/files.txt'))
    print(f'{sum(i in his for i in proven):6d} of them no-thanks-bro has too ({sum(i in his and record.get(i) == "ours" for i in proven)} of ours)')
    for i in proven:
        if i not in where or whose(where[i]) != record.get(i):
            print(f'  {i}: on record {record.get(i)}, its file is {where.get(i)}')


def body_of(text, name):
    """Where a function's definition begins and ends in a C file"""
    for m in re.finditer(rf'\b{re.escape(name)}\s*\([^;{{}}]*\)\s*\{{', text):
        depth, end = 1, m.end()
        while depth:
            depth += {'{': 1, '}': -1}.get(text[end], 0)
            end += 1
        return m.start(), end
    raise SystemExit(f'edits.txt: no definition of {name}')


def his_functions():
    """address: a function of no-thanks-bro's as his compiler writes it, where it stands (file, begin, end), as he writes it"""
    path = f'{WORK}/ntb/called.txt'
    return {x[:6]: x.rstrip('\n')[7:].split(' ', 2) for x in open(path)} if os.path.exists(path) else {}


def edited(where, his=False):
    """edits.txt: our changes inside a function a decomp has. <address> [ntb] <text in its C> => <ours> (km_*: ours/km.h); every place it stands
    in the function changes, \\n is a line's end. `ntb`: the line is for no-thanks-bro's text, the others for LP's. The desk's own beside the repo's."""
    edits = collections.defaultdict(list)
    for x in read_lines('edits.txt'):
        a, rest = x.split(' ', 1)
        if rest.startswith('ntb ') == his and (not his or a in where):
            edits[a].append(rest[4 * his :].split(' => ', 1))
    name_of = functions() if edits else {}
    places = his_functions() if his else {}
    more = f'#include "{DESK}/ours/km_more_c.h"\n' if DESK and os.path.exists(f'{DESK}/ours/km_more_c.h') else ''  # the desk's own km_*
    for a, changes in edits.items():
        if his:  # its own file's name stays: what his compiler did in each file goes by it
            src, begin, end = places[a][1].split(':')
            text = open(f'{WORK}/c/{src}', errors='surrogateescape', newline='').read()
            begin, end = (len(text.encode(errors='surrogateescape')[: int(x)].decode(errors='surrogateescape')) for x in (begin, end))
            to = f'ntb/edits{"_" + os.path.basename(DESK) if DESK else ""}/{a}/{os.path.basename(where[a])}'
            if src != where[a]:
                raise SystemExit(f'edits.txt: {a} stands in {src}, not in its own file')
        else:
            src = where.get(a) or matched_file(a)
            text = open(f'{WORK}/c/{src}').read()
            begin, end = body_of(text, name_of[int(a, 16)][0] if name_of[int(a, 16)][0] in text else 'func_00' + a)
            to = f'edits{"_" + os.path.basename(DESK) if DESK else ""}/{a}{os.path.splitext(src)[1]}'
        body = text[begin:end]
        for old, new in changes:
            old, new = (x.replace('\\n', '\n') for x in (converted(old), new))
            if old not in body:
                raise SystemExit(f'edits.txt: {a} has no "{old}" in its C any more')
            body = body.replace(old, new)
        os.makedirs(os.path.dirname(f'{WORK}/c/{to}'), exist_ok=True)
        new = '#ifdef __cplusplus\nextern "C" {\n#endif\n#include "km.h"\n' + more + '#ifdef __cplusplus\n}\n#endif\n' + text[:begin] + body + text[end:]
        if not os.path.exists(f'{WORK}/c/{to}') or open(f'{WORK}/c/{to}', errors='surrogateescape').read() != new:
            with open(f'{WORK}/c/{to}', 'w', errors='surrogateescape') as f:
                f.write(new)
        where[a] = to
    return where


def matched_file(a):
    """The decomp's file of a function that all.txt leaves out (a patch of ours is inside)"""
    return dict(line.split() for line in open(f'{WORK}/patched.txt'))[a]


def readable(decomp, out):
    """The decomp's C as clang can read it: ee-gcc's long is 64 bits (long long here), and SN's long long 128 bits (km_q128: moved only)."""
    shutil.rmtree(out, ignore_errors=True)
    for part in ('src', 'include'):
        shutil.copytree(f'{decomp}/{part}', f'{out}/{part}')
        for d, _, names in os.walk(f'{out}/{part}'):
            for n in names:
                p = os.path.join(d, n)
                with open(p, errors='surrogateescape') as f:
                    text = f.read()
                new = converted(text)
                if new != text:
                    with open(p, 'w', errors='surrogateescape') as f:
                        f.write(new)
    with open(f'{out}/include/km_prelude.h', 'w') as f:
        f.write('typedef unsigned long long km_q128 __attribute__((vector_size(16)));\n')


def readable_cxx(ntb, out):
    """no-thanks-bro's C++ as clang can read it: 64-bit longs as above, and what GCC 2.95 takes that clang doesn't"""
    shutil.rmtree(out, ignore_errors=True)
    for part in ('src', 'include'):
        for d, _, names in os.walk(f'{ntb}/{part}'):
            to = out + d[len(ntb) :]
            os.makedirs(to, exist_ok=True)
            for n in names:
                with open(os.path.join(d, n), errors='surrogateescape') as f:
                    text = f.read()
                text = re.sub(r'typedef unsigned int (\w+) __attribute__\(\(mode\(TI\)\)\);', r'typedef km_q128 \1;', text)
                text = re.sub(r'typedef int (\w+) __attribute__\(\(mode\(TI\)\)\);', r'typedef km_s128 \1;', text)
                text = re.sub(r'\bstd::', '::', text).replace('<::', '< ::')  # its namespace std is the global one
                text = re.sub(r'\*\(u128 \*\)(.+) = 0;', r'km_zero16(\1);', text)
                text = re.sub(r'cSceAtUnit::\w+ \*(\w+) = &(pUnit->\w+);', r'__typeof__(\2) *\1 = &\2;', text)  # a type named in an anonymous union
                with open(os.path.join(to, n), 'w', errors='surrogateescape') as f:
                    f.write(converted(text))
    os.makedirs(f'{out}/shim', exist_ok=True)
    with open(f'{out}/shim/km_prelude.h', 'w') as f:
        f.write('typedef unsigned long long km_q128 __attribute__((vector_size(16)));\ntypedef long long km_s128 __attribute__((vector_size(16)));\n')
        f.write('extern "C" { float sqrtf(float); int memcmp(const void *, const void *, unsigned); int abs(int); void *memcpy(void *, const void *, unsigned); void km_zero16(void *); unsigned long long fptodp(float); }\n')
        f.write('inline int km_abs(int x) { return x < 0 ? -x : x; }\n#define __builtin_abs km_abs\ntemplate <unsigned n> struct km_bytes { char bytes[n]; };\n')
        f.write('template <class T, unsigned n> void km_assign(T (&)[n], const T (&)[n]); // cxx.inc, assignValue\n')


def arrays_assigned(out, errors):
    """a = b with arrays: GCC 2.95 copies them one element after the other, in a loop. clang says where they are"""
    lines = collections.defaultdict(set)
    for m in re.finditer(r'^(ntb/\S+?):(\d+):\d+: error: array type .* is not assignable$', errors, re.M):
        lines[m[1]].add(int(m[2]))
    for name, at in lines.items():
        with open(f'{out}/{name}', errors='surrogateescape') as f:
            text = f.read().split('\n')
        for n in at:
            text[n - 1] = re.sub(r'^(\s*)(.+?) = (.+);$', r'\1km_assign(\2, \3);', text[n - 1])
        with open(f'{out}/{name}', 'w', errors='surrogateescape') as f:
            f.write('\n'.join(text))
    return sum(map(len, lines.values()))


def his_names(out):
    """Every function's name in his files as his compiler writes it, and clang's errors"""
    os.makedirs(out, exist_ok=True)
    for n in ('facts', 'symbols'):
        open(f'{out}/{n}.txt', 'w').close()
    cmd = [TRANSLATE, f'{WORK}/c', f'{out}/facts.txt', f'{out}/symbols.txt', out, '--names', '--cxx', f'{WORK}/ntb', '--files', f'{WORK}/ntb/all.txt']
    return subprocess.run(cmd, capture_output=True, text=True).stderr


WORD = re.compile(r'^\s*// 0x([0-9a-f]+): 0x([0-9a-f]+)\s')


def facts_of(job):
    """One original function, from the recompiler's comments: F address end name frame patched | J pc target (0: jalr) | B pc target form (a
    loop's back branch; a: entered through its test, u: unconditional) | A / Q a stack address taken / a quadword there | T pc target: a jump
    out of the function | R: the room modules' linker writes into its code"""
    path, a, name, end = job
    words, patched, moved = {}, 0, False
    with open(path, errors='replace') as f:
        for line in f:
            m = WORD.match(line)
            if m:
                words[int(m[1], 16)] = int(m[2], 16)
            elif 'km_' in line or 'patchMask' in line:
                patched = 1
            if 'runtime-relocated' in line:
                moved = True
    out, frame, jumps, backs = [], 0, [], []
    for pc in sorted(words):
        w = words[pc]
        op, rs, rt, imm = w >> 26, w >> 21 & 31, w >> 16 & 31, (w & 0xFFFF) - (0x10000 if w & 0x8000 else 0)
        if op == 9 and rs == 29 and rt == 29 and imm < 0 and not frame:
            frame = -imm
        if op == 3:
            out.append('J %x %x' % (pc, (w & 0x3FFFFFF) << 2))
        elif op == 0 and w & 63 == 9:
            out.append('J %x 0' % pc)
        to, always = None, False
        if op in (4, 5, 6, 7, 20, 21, 22, 23) or (op == 1 and rt in (0, 1, 2, 3)) or (op == 17 and rs == 8):
            to, always = pc + 4 + 4 * imm, op == 4 and rs == 0 and rt == 0
        elif op == 2:
            to, always = (w & 0x3FFFFFF) << 2, True
        if to is not None:
            if a <= to <= pc:
                backs.append((pc, to, always))
            elif always:
                jumps.append((pc, to))
        if op == 9 and rs == 29 and rt != 29:
            out.append('A %x' % (imm & 0xFFFF))
        if op in (0x3E, 0x36) and rs == 29:
            out.append('Q %x' % (imm & 0xFFFF))
        if op == 2 and not a <= to < end:
            out.append('T %x %x' % (pc, to))
    for pc, to, always in backs:
        out.append('B %x %x %s' % (pc, to, 'a' if any(to - 12 <= p < to < x <= pc + 4 for p, x in jumps) else 'u' if always else 'b'))
    if moved:
        out.append('R')
    return '\n'.join(['F %x %x %s %x %d' % (a, end, name, frame, patched)] + out) + '\n'


def pins():
    """PIN: the commit of each decomp, LP's first"""
    return {(x.split() + ['LP'])[1]: x.split()[0] for x in open(os.path.join(HERE, 'PIN')) if x.strip()}


def prepare(args):
    os.makedirs(WORK, exist_ok=True)
    for name, at in (('LP', args.decomp), ('ntb', NTB)):
        have = subprocess.run(['git', '-C', at, 'rev-parse', 'HEAD'], capture_output=True, text=True).stdout.strip()
        if not have or not have.startswith(pins()[name]):
            print(f'{name}: the checkout is at {have[:10] or "no commit"}, the pin is {pins()[name][:10]}: a new pin goes into PIN, then prove what changed')
    subprocess.run(
        [
            'clang++',
            '-std=c++17',
            '-O1',
            '-fno-rtti',
            '-w',
            '-I/usr/lib/llvm-18/include',
            f'{HERE}/translate.cpp',
            '-o',
            f'{WORK}/translate',
            '-L/usr/lib/llvm-18/lib',
            '-l:libclang-cpp.so.18.1',
            '-lLLVM-18',
        ],
        check=True,
    )
    readable(args.decomp, f'{WORK}/c')
    subprocess.run([sys.executable, f'{HERE}/wide.py', f'{ROOT}/generated', f'{WORK}/wide.txt'], check=True)
    if os.path.isdir(f'{NTB}/build'):
        readable_cxx(NTB, f'{WORK}/c/ntb')
        ntb.read(NTB, f'{WORK}/ntb')
        with open(f'{WORK}/ntb/all.txt', 'w') as f:
            f.writelines(f'ntb/src/{n}\n' for n in sorted(os.listdir(f'{WORK}/c/ntb/src')) if n.endswith('.cpp'))
        for _ in range(2):  # the arrays he assigns; then what is left
            errors = his_names(f'{WORK}/ntb/names')
            arrays_assigned(f'{WORK}/c', errors)
        with open(f'{WORK}/ntb/names/log.txt') as f, open(f'{WORK}/ntb/called.txt', 'w') as to:  # address: as his compiler writes it, where it stands, as he does
            to.writelines(sorted({'%06X %s\n' % (int((x := line.rstrip('\n').split(' ', 2))[1], 16), x[2]) for line in f if line.startswith('NAME ')}))
        print('\n'.join(x for x in errors.split('\n') if ': error: ' in x))
    known = functions()
    jobs = []
    for f in sorted(os.listdir(f'{ROOT}/generated')):
        m = re.match(r'.*_0x([0-9a-f]+)\.cpp$', f)
        if m and int(m[1], 16) in known:
            a = int(m[1], 16)
            jobs.append((f'{ROOT}/generated/{f}', a, *known[a]))
    with ProcessPoolExecutor() as pool, open(f'{WORK}/facts.txt', 'w') as out:
        patched = set()
        for text in pool.map(facts_of, jobs, chunksize=200):
            out.write(text)
            head = text.split('\n', 1)[0].split()
            if head[5] == '1':
                patched.add(int(head[1], 16))
    names = {}
    for line in open(f'{args.decomp}/config/symbol_addrs.txt'):
        m = re.match(r'(\w+)\s*=\s*0x([0-9A-Fa-f]+)\s*;', line)
        if m:
            names.setdefault(m[1], int(m[2], 16))
    _, asm = decomp_watch.index_definitions(args.decomp)
    matched = decomp_watch.load_matched(args.decomp, asm)
    for a, (n, _) in matched.items():
        names[n] = a
    for a, (n, _) in known.items():
        if not n.startswith('func_'):
            names.setdefault(n, a)
    with open(f'{WORK}/symbols.txt', 'w') as f:
        f.writelines('%s %x\n' % x for x in names.items())
    todo = sorted(a for a in known if a in matched and a not in patched and matched[a][1].endswith(('.c', '.cc')))
    with open(f'{WORK}/all.txt', 'w') as f:
        f.writelines('%06X %s\n' % (a, matched[a][1]) for a in todo)
    with open(f'{WORK}/patched.txt', 'w') as f:
        f.writelines('%06X %s\n' % (a, matched[a][1]) for a in sorted(patched) if a in matched and matched[a][1].endswith(('.c', '.cc')))
    print(f'{len(jobs)} originals read, {len(todo)} with C and no patch of ours')


# ---- translate, build, run ----------------------------------------------------------------------------------------------------------------


def translate(out, learn, fixes, ids):
    """The translator over the functions' files, some hundred files a process. address: (translated, its line of the log)"""
    shutil.rmtree(out, ignore_errors=True)
    os.makedirs(out)
    where = sources()
    files = sorted({where[i] for i in ids if i in where})

    def one(k):
        part = set(files[k : k + 300])
        with open(f'{out}/only{k}.txt', 'w') as f:
            f.write('\n'.join(f'{i} {where[i]}' for i in ids if where.get(i) in part))
        with open(f'{out}/files{k}.txt', 'w') as f:
            f.write('\n'.join(sorted(part)))
        cmd = [
            TRANSLATE,
            f'{WORK}/c',
            f'{WORK}/facts.txt',
            f'{WORK}/symbols.txt',
            out,
            '--only',
            f'{out}/only{k}.txt',
            '--files',
            f'{out}/files{k}.txt',
            '--cxx',
            f'{WORK}/ntb',
        ]
        cmd += ['--log', f'log{k}.txt'] + (['--learn'] if learn else []) + (['--fixes', fixes] if os.path.exists(fixes) else [])
        r = subprocess.run(cmd, capture_output=True, text=True)
        if r.returncode:
            sys.exit(f'translate: exit {r.returncode}\n{r.stderr[-600:]}')
        return open(f'{out}/log{k}.txt').read()

    with ThreadPoolExecutor(2) as pool:
        text = ''.join(pool.map(one, range(0, len(files), 300)))
    return {m[1]: (m[2] == 'ok', m[3]) for m in re.finditer(r'^([0-9A-F]{6}) (ok|no) (.*)$', text, re.M)}


def compile_plugin(src, so, learn):
    cmd = (
        (fuzz.gcc(fuzz.flags()) if os.environ.get('FUZZ_GCC') else fuzz.flags())
        + ['-DKM_DECOMP_FUZZED']
        + (['-DKM_DECOMP_LEARN'] if learn else [])
        + ['-fPIC', '-shared', '-Wl,-Bsymbolic', '-fuse-ld=lld', '-w', src, '-o', so]
    )
    r = subprocess.run(cmd, capture_output=True, text=True, cwd=fuzz.BUILD)
    return '' if r.returncode == 0 else r.stderr


def build(out, ids, learn, per, jobs, told=False):
    """Plugins of `per` functions; one that doesn't compile is named and left out. told: its rules of ours are only told (TOLD)"""
    parts, broken = [ids[i : i + per] for i in range(0, len(ids), per)], {}

    def one(k):
        todo, src, so = list(parts[k]), f'{out}/p{k}.cpp', f'{out}/p{k}.so'
        for _ in range(8):
            with open(src, 'w') as f:
                f.write(PRELUDE.replace('#include <vector>', f'#include "{DESK}/km_more.h"\n#include <vector>') if DESK and os.path.exists(f'{DESK}/km_more.h') else PRELUDE)
                if told:
                    names = sorted({n for i in todo for n in re.findall(r'\bkm_\w+(?=\(c\b)', open(f'{out}/{i}.inc').read())} - REAL)
                    f.write('}\n}\n' + TOLD + 'namespace kamite::decomp\n{\nnamespace\n{\n')
                    f.writelines(f'#define {n}(c, ...) tell<decltype({n}(c __VA_OPT__(, ) __VA_ARGS__))>(c, "{n}" __VA_OPT__(, ) __VA_ARGS__)\n' for n in names)
                for i in todo:
                    f.write(f'#line 1 "{i}.inc"\n' + open(f'{out}/{i}.inc').read())
                f.write(POSTLUDE)
            errors = compile_plugin(src, so, learn)
            if not errors:
                return so, todo
            bad = {}
            for m in re.finditer(r'([0-9A-F]{6})\.inc:(\d+):\d+: (?:fatal )?error: (.*)', errors):
                bad.setdefault(m[1], f'line {m[2]}: {m[3]}')
            if not bad:
                sys.exit(errors[:2000])
            broken.update(bad)
            todo = [x for x in todo if x not in bad]
        return None, []

    with ThreadPoolExecutor(jobs) as pool:
        return [(so, t) for so, t in pool.map(one, range(len(parts))) if so], broken


def feeder(out, args, own=False):
    """What the fuzzer is given for a function translated in `out`: its .spec, hints.txt, and where the original has 64 bits"""
    hints = collections.defaultdict(list)  # hints.txt: <address> <a line of the spec>: what the C doesn't show
    for x in read_lines('hints.txt'):
        hints[x.split(' ', 1)[0]].append(x.split(' ', 1)[1])
    wide = {tuple(x.split(' ', 1)) for x in open(f'{WORK}/wide.txt').read().split('\n') if x}  # wide.py: where the original has 64 bits

    def spec_of(i):
        text = open(f'{out}/{i}.spec').read()
        more = list(hints[i]) if i in hints else []
        his = '\nunset\n' in text  # (heap.inc: C++)
        known = his and not args.own and not own and os.path.exists(f'{WORK}/given/{i}.spec')
        if known:
            text, more = lent(text, open(f'{WORK}/given/{i}.spec').read(), more, open(f'{out}/{i}.inc').read())
        if his:  # a place on the stack by its address isn't one of his objects: `put` says what a call leaves there
            stack = {x.split()[1] for x in more if x.startswith('region ') and int(x.split()[4], 16) >= 0x1C50000}
            more = [x for x in more if not (x.startswith(('region ', 'field ')) and x.split()[1] in stack)]
            placed = {tuple(x.split()[1:3]) for x in more if x.startswith('put ')}  # instead of the first byte, LP's way to name only the fields
            more = [x for x in more if not (x.startswith('out ') and tuple(x.split()[1:3]) in placed)]
        else:
            more = [x for x in more if not x.startswith('put ')]
        if his and not known:  # they number the blocks of the version they were written for
            more = [x for x in more if x.startswith(('ret ', 'out ', 'arg ', 'put ')) and '@' not in x]
        # his C++ says what has 64 bits; the rest comes extended, nothing else can be above it (where the two of them differ: compare)
        long = set(re.findall(r'^long (arg|ret) (\S+)', text, re.M)) if his else None
        more += [f'wide arg {n}' for n in re.findall(r'^arg (\d) ', text, re.M) if (i, f'arg {n}') in wide and (long is None or ('arg', n) in long)]
        more += [f'wide ret {t}' for t in sorted(set(re.findall(r'^site \d+ \S+ (\S+)', text, re.M))) if (t, 'result') in wide and (long is None or ('ret', t) in long)]
        text = text.replace('\nend\n', '\n' + ''.join(h + '\n' for h in more) + 'end\n') if more else text
        return text

    return spec_of


def watched(cmd, env, cwd):
    """(exit code, its errors, whether it hung). The alarm that ends an original which goes on and on can come while that holds malloc's lock: nothing
    moves then, and no processor time is used."""
    with tempfile.TemporaryFile('w+', errors='replace') as said:
        p = subprocess.Popen(cmd, env=env, cwd=cwd, stdout=subprocess.DEVNULL, stderr=said)
        last, still = -1, 0
        while True:
            try:
                p.wait(10)
                break
            except subprocess.TimeoutExpired:
                with open(f'/proc/{p.pid}/stat') as f:
                    used = sum(map(int, f.read().rsplit(')', 1)[1].split()[11:13]))
                still = still + 1 if used - last < 20 else 0
                last = used
                if still == 6:
                    p.kill()
                    p.wait()
                    return p.returncode, '', True
        said.seek(0)
        return p.returncode, said.read(), False


def run(out, plugins, learn, args, calls=0, fps60='0', own=False, specs=None):
    """Each plugin in its own GHR; one that dies goes on after the function it died in. The report's text."""
    if subprocess.run(['pgrep', 'Xvfb'], capture_output=True).returncode:
        subprocess.Popen(['Xvfb', ':7', '-screen', '0', '1280x720x24'], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, start_new_session=True)
        time.sleep(2)

    made = feeder(out, args, own)

    def spec_of(i):
        text = made(i) if specs is None else specs[i]
        if DESK:  # for a look at one of them
            with open(f'{out}/{i}{".own" if own else ""}.fed', 'w') as f:
                f.write(text)
        return text

    def one(k):
        so, ids = plugins[k]
        left, report, spec, text, tries = list(ids), f'{out}/r{k}.txt', f'{out}/s{k}.txt', '', 0
        case = f'{out}/run{k}.case'  # its own name: GHR writes beside the case
        if not os.path.exists(case):
            os.symlink(os.path.realpath(CASE), case)
        with open(f'{out}/so{k}.txt', 'w') as f:
            f.write(so + '\n')
        env = dict(
            os.environ,
            DISPLAY=':7',
            KAMITE_LAB_NO_DRAW='1',
            KAMITE_NATIVE_OFF='all',
            KAMITE_DECOMP='0',
            KAMITE_NATIVE_SHADOW='none',
            KAMITE_DECOMP_FUZZ=spec,
            KAMITE_DECOMP_FUZZ_SO=f'{out}/so{k}.txt',
            KAMITE_DECOMP_FUZZ_OUT=report,
            KAMITE_DECOMP_FUZZ_CALLS=str(calls or (args.learn_calls if learn else args.calls)),
            KAMITE_DECOMP_FUZZ_SEED=str(args.seed),
            KAMITE_DECOMP_FUZZ_SHOW='2',
        )
        if learn:
            env['KAMITE_DECOMP_FUZZ_LEARN'] = '1'
        while left:
            with open(spec, 'w') as f:
                for i in left:
                    f.write(spec_of(i))
            open(report, 'w').close()
            code, said, stuck = watched([os.environ.get('GHR', f'{fuzz.BUILD}/bin/GHR'), '--headless', '--replay-case', case, '--fps60', fps60], env, out)
            t = open(report, errors='replace').read()
            seen = re.findall(r'^R ([0-9A-F]{6}) ', t, re.M)
            text += t
            if 'decomp fuzz: done' in t:
                break
            if not seen:
                tries += 1
                if tries == 4:
                    sys.exit(f'no report from GHR (exit {code}): {said[-800:]}')
                continue
            tries, at = 0, left.index(seen[-1])
            if not re.search(rf'^R {seen[-1]} \S+ (crash|endless)', t, re.M) and not stuck:  # (stuck: the same one once more)
                at = min(at + 1, len(left) - 1)
                text += f'R {left[at]} ? died: exit {code}\n'
            left = left[at + 1 :]
        return text

    with ThreadPoolExecutor(args.jobs) as pool:
        return ''.join(pool.map(one, range(len(plugins))))


def lent(mine, theirs, more, code):
    """The memory, arguments and callees of another version of the same function: what is known of them there (hints.txt too) holds for this one"""
    head = [x for x in mine.split('\n') if x.startswith(('fn ', 'site ', 'unset', 'long ', 'gaps ', 'quiet '))]
    body = [x for x in theirs.split('\n') if x.startswith(('region ', 'field ', 'const ', 'arg ', 'ret ', 'out '))]
    # an argument or a result of 8 or 16 bits comes extended: whichever of the two says so
    narrow = {m[1]: m[2] for m in re.finditer(r'^((?:arg|ret) \S+) ([su](?:8|16)) ', mine, re.M)}
    body = [re.sub(r'^((?:arg|ret) \S+) i ', lambda m: f'{m[1]} {narrow.get(m[1], "i")} ', x) for x in body]
    # tables that are const here stay as they are
    at = lambda text: {m[1]: m[2] for m in re.finditer(r'^region (\d+) \d+ \S+ ([0-9A-F]+)', text, re.M) if m[2] != '0'}
    fixed = {a for n, a in at(mine).items() if re.search(rf'^const {n} ', mine, re.M)}
    still = {n for n, a in at(theirs).items() if a in fixed}
    body = ['const' + x[5:] if x.startswith('field ') and x.split()[1] in still else x for x in body]
    # initialised data (.data to .rodata) this version never names: the picture of a table it has as constants (code: its translation)
    gone = {n for n, a in at('\n'.join([theirs, *more])).items() if 0x3BBF80 <= int(a, 16) < 0x460BA0 and a not in at(mine).values() and f'0x{a}u' not in code}
    body, more = ([x for x in l if not (x.startswith(('field ', 'const ')) and x.split()[1] in gone)] for l in (body, more))
    # what a call fills is as big as the local is here; arguments and callees the other one doesn't know
    key = re.compile(r'^(?:out \S+ \S+|arg \S+|ret \S+)')
    have = {m[0] for x in body if (m := key.match(x))}
    fills = {m[0]: x for x in mine.split('\n') if x.startswith('out ') and (m := key.match(x))}
    body = [fills.get(m[0], x) if (m := key.match(x)) else x for x in body]
    body += [re.sub(r' @.*', ' 0..FFFFFFFF', x) for x in mine.split('\n') if (m := key.match(x)) and m[0] not in have]
    return '\n'.join(head[:1] + body + head[1:] + ['end']) + '\n', more


def given(args):
    """build/decomp/given: what the fuzzer feeds each function LP or we have C for, lent to no-thanks-bro's version of it"""
    global SOURCE
    SOURCE = 'LP'
    log = translate(f'{WORK}/given', False, os.path.join(HERE, 'learned.txt'), sorted(sources()))
    kept = re.findall(r'^(fn ([0-9A-F]{6}) .*?^end)$', '\n'.join(read_lines('given.txt')), re.M | re.S)
    for spec, i in kept:  # ours went, his took its place: what ours said of the memory
        with open(f'{WORK}/given/{i}.spec', 'w') as f:
            f.write(spec + '\n')
    print(sum(ok for ok, _ in log.values()), 'of', len(log), f'and {len(kept)} kept (given.txt)')


def results(text):
    """address: (what the fuzzer said, its lines)"""
    return {m[1]: (m[3], m[4]) for m in re.finditer(r'^R ([0-9A-F]{6}) (\S+) (.*)$((?:\n  .*)*)', text, re.M)}


def both(first, text, kept=False):
    """The second run's report: what isn't reached is what neither run reached. kept: what the first one learned stays, and the second's is added"""
    out = []
    if kept:
        solved = {i for i, said in first.items() if ' cycles not explained ' not in said[1]}  # else the second's way
        learnt = {i: [x for x in said[1].split('\n') if x.startswith('  L ') and (i in solved or x.split()[2] in ('ra', 'slot'))] for i, said in first.items()}
        key = lambda x: tuple(x.split()[:4])
        have = {i: {key(x) for x in l} for i, l in learnt.items()}
        text = '\n'.join(x for x in text.split('\n') if not x.startswith('  L ') or key(x) not in have.get(x.split()[1].zfill(6), ()))
        text = re.sub(r'^R ([0-9A-F]{6}) .*$', lambda m: '\n'.join([m[0]] + learnt.get(m[1], [])), text, flags=re.M)
    for line in text.split('\n'):
        if m := re.match(r'^R ([0-9A-F]{6}) ', line):
            before, at = first[m[1]][1], m[1]
            if (x := re.search(r' calls (\d+) ', first[at][0])) and (y := re.search(r' calls (\d+) ', line)) and int(x[1]) > int(y[1]):  # (his own memory: a list of his can go round for ever)
                line = line.replace(y[0], x[0], 1)
        elif m := re.match(r'^  ([UCVS]) (.*)$', line):
            old = re.search(rf'^  {m[1]} (.*)$', before, re.M)
            ways = [{k[:-1] + w for k in x.split() for w in ('+-' if k[-1] == '?' else k[-1])} if m[1] == 'U' else set(x.split()) for x in (m[2], old[1] if old else '')]
            left = sorted(ways[0] & ways[1], key=lambda k: (int(k.rstrip('+-'), 16 if m[1] == 'S' else 10), k))
            if m[1] == 'S':  # the original's calls: what either run came to counts
                unmet = len(left)
                out = [re.sub(r' sites \d+/(\d+)', lambda x, n=unmet: f' sites {int(x[1]) - n}/{x[1]}', x) if x.startswith(f'R {at}') else x for x in out]
            if not left:
                continue
            line = f'  {m[1]} ' + ' '.join(left)
        out.append(line)
    return '\n'.join(out)


def unreached(where, i, lines):
    """The branches that never went one way: ('+' true / '-' false / '?' never came there, the condition's text); ('=', a switch's label), ('c', a call)
    that nothing came to"""
    text = open(f'{where}/{i}.inc').read() if re.search(r'^  [UCV] ', lines, re.M) else ''
    out = []
    if m := re.search(r'^  C(.*)$', lines, re.M):
        code = text.split('\n')
        for k in m[1].split():
            at = next(n for n, x in enumerate(code) if x.strip() == f'c.seen({k});')
            deep = len(code[at]) - len(code[at].lstrip())
            top = next(x for x in reversed(code[:at]) if x.lstrip().startswith('switch (') and len(x) - len(x.lstrip()) < deep)
            top = re.sub(r'^( *switch \()c\.gap\(\d+, (.*), \{[^}]*\}\)\)$', r'\1\2)', top)
            out.append(('=', (code[at - 1].strip(' :;') + ' of ' + re.sub(r'^switch \(c\.sw\(\d+, (.*)\)\)$', r'\1', top.strip())).replace(' | ', '|')))
    if m := re.search(r'^  V(.*)$', lines, re.M):
        for k in m[1].split():
            x = re.search(rf'c\.(?:call|callAt|tail)\((.*), 0x80000000u \| {k}, (.*)\);', text)
            out.append(('c', f'{x[1]} {x[2]}'.replace(' | ', '|') if x else f'call {k}'))
    m = re.search(r'^  U(.*)$', lines, re.M)
    for k in m[1].split() if m else []:
        at = re.search(rf'c\.(?:br|sw)\({k[:-1]}, ', text)
        if not at:
            continue
        depth, end = 1, at.end()
        while depth:
            depth += (text[end] == '(') - (text[end] == ')')
            end += 1
        out.append((k[-1], text[at.end() : end - 1]))
    return out


def impossible():
    """ways.txt: <address> [ntb] <+, -, = or c> <condition, label or call> | <why it can't>: read by someone, and true of every call the game can make.
    ntb: in no-thanks-bro's version"""
    where, out = sources(), collections.defaultdict(set)
    for x in read_lines('ways.txt'):
        a, way, rest = x.split(' ', 2)
        if (way == 'ntb') != where.get(a, '').startswith('ntb/'):
            continue
        if way == 'ntb':
            way, rest = rest.split(' ', 1)
        out[a].add((way, rest.split(' | ')[0]))
    return out


def ways_of(job):
    """One function for prove_ways: those of its unreached ways that are impossible, as unreached() names them"""
    where, i, lines = job
    import ways

    text = open(f'{where}/{i}.inc').read()
    wanted = []
    if m := re.search(r'^  C(.*)$', lines, re.M):
        wanted += [('C', int(k)) for k in m[1].split()]
    if m := re.search(r'^  V(.*)$', lines, re.M):
        wanted += [('V', int(k)) for k in m[1].split()]
    if m := re.search(r'^  U(.*)$', lines, re.M):
        wanted += [('U', int(k[:-1]), k[-1]) for k in m[1].split() if re.search(rf'c\.(?:br|sw)\({k[:-1]}, ', text)]
    names = unreached(where, i, lines)  # the same order
    if len(names) != len(wanted):
        return i, set()
    both_ = {(w[0], w[1], x) for w in wanted if w[0] == 'U' and w[2] == '?' for x in '+-'}  # never came there: neither way
    done, _ = ways.impossible(text, {w for w in wanted if w[-1] != '?'} | both_)
    return i, {n for w, n in zip(wanted, names, strict=True) if w in done or (w[-1] == '?' and all((w[0], w[1], x) in done for x in '+-'))}


def prove_ways(where, lines, jobs):
    with ProcessPoolExecutor(jobs) as pool:
        return {i: l for i, l in pool.map(ways_of, [(where, i, said) for i, said in lines.items()], chunksize=4) if l}


def covered(said):
    m = re.search(r'calls (\d+) unended (\d+) sites (\d+)/(\d+)', said[0])
    return bool(m) and m[3] == m[4] and int(m[1]) >= 100 and not re.search(r'^  [UCV] ', said[1], re.M)


# ---- what is known (in the repo) -------------------------------------------------------------------------------------------------------------


def read_lines(name):
    files = [os.path.join(d, name) for d in (HERE, DESK) if d]
    return [line.rstrip('\n') for p in files if os.path.exists(p) for line in open(p) if line.strip() and line[0] != '#']


def write_lines(name, head, lines):
    with open(os.path.join(DESK or HERE, name), 'w') as f:
        f.write(head + ''.join(line + '\n' for line in sorted(set(lines))))


def text_hash(text):
    return hashlib.sha1(text.encode()).hexdigest()[:12]


LEARNED = "# What C can't say about the originals, found out by the fuzzer (decomp.py prove): <address> loop <n> <form> | jump <n> | block <n> | turn <condition> <+|-> | ra <call> <address> |\n# slot <ours> <the original's> | knob <name>\n"
WAYS = '# Branches no call can take one way: <address> [ntb: in his version] <+ never true, - never false, ? never came there> <condition as decomp.py ways prints it> | <why>\n'
PROVEN = "# Proven by the fuzzer (decomp.py prove): address, the hash of its translation, calls compared, whose C it is (LP, ntb: no-thanks-bro's decomp, ours).\n"


def prove(args):
    if args.list == ['all'] or not args.list:
        ids = sorted(sources())
    elif os.path.exists(args.list[0]):
        ids = [x.split()[0].upper().zfill(6) for x in open(args.list[0]) if x.strip()]
    else:
        ids = [x.upper().replace('0X', '').zfill(6) for x in args.list]
    hand = {line.split()[0] for line in read_lines('hand.txt')}
    ids = [i for i in ids if i not in hand]
    base = DESK or WORK
    out, t0 = f'{base}/prove', time.time()
    global running  # one at a time in a directory: two would delete each other's files
    running = open(f'{base}/prove.lock', 'w')
    try:
        fcntl.flock(running, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        sys.exit(f'another prove runs in {base}: wait for it, or use a desk (DECOMP_DESK)')

    def tick(what):
        nonlocal t0
        print('%s (%.0f s)' % (what, time.time() - t0), flush=True)
        t0 = time.time()

    knobs = f'{base}/knobs.txt'  # only the knobs, for the learning run: the rest is what it finds out
    with open(knobs, 'w') as f:
        f.writelines(x + '\n' for x in read_lines('learned.txt') if ' knob ' in x)
    log = translate(f'{out}/learn', True, knobs, ids)
    ok = [i for i in ids if log.get(i, (False,))[0]]
    tick(f'translated {len(ok)} of {len(ids)}')
    plugins, broken = build(f'{out}/learn', ok, True, args.per, args.jobs)
    tick(f'compiled, {len(broken)} not')
    text = run(f'{out}/learn', plugins, True, args)
    tick('learning run')
    # what isn't covered yet: many more calls
    first = results(text)
    short = {i for i, said in first.items() if said[0].startswith('same') and not covered(said)}
    more = [(so, [i for i in t if i in short]) for so, t in plugins]
    text2 = run(f'{out}/learn', [x for x in more if x[1]], True, args, args.learn_calls * 8)
    second = results(text2)
    text = ''.join(m[0] + '\n' for m in re.finditer(r'^R ([0-9A-F]{6}) .*$(?:\n  .*)*', text, re.M) if m[1] not in second) + both(first, text2)
    where = sources()
    his = {i for i in ids if where.get(i, '').startswith('ntb/')}
    if his and not args.own:  # what the other version's memory doesn't reach, his own may
        first = results(text)
        short = {i for i, said in first.items() if said[0].startswith('same') and not covered(said) and i in his and os.path.exists(f'{WORK}/given/{i}.spec')}
        text3 = run(f'{out}/learn', [(so, x) for so, t in plugins if (x := [i for i in t if i in short])], True, args, args.learn_calls * 2, own=True)
        good = {i for i, said in results(text3).items() if said[0].startswith('same')}
        text3 = ''.join(m[0] + '\n' for m in re.finditer(r'^R ([0-9A-F]{6}) .*$(?:\n  .*)*', text3, re.M) if m[1] in good)
        text = ''.join(m[0] + '\n' for m in re.finditer(r'^R ([0-9A-F]{6}) .*$(?:\n  .*)*', text, re.M) if m[1] not in good) + both(first, text3, True)
    with open(f'{base}/learn.txt', 'w') as f:
        f.write(text)
    found = [line[4:] for line in text.split('\n') if line.startswith('  L ')]
    mine = {i.lstrip('0') for i in ids}
    learned = [x for x in read_lines('learned.txt') if x.split()[0].lstrip('0') not in mine or ' knob ' in x] + found
    write_lines('learned.txt', LEARNED, learned)
    tick(f'learned: {len(found)} things')
    log2 = translate(f'{out}/final', False, os.path.join(DESK or HERE, 'learned.txt'), ok)
    ok2 = [i for i in ok if log2.get(i, (False,))[0] and i not in broken]
    plugins, broken2 = build(f'{out}/final', ok2, False, args.per, args.jobs)
    tick('translated again and compiled')
    said = results(run(f'{out}/final', plugins, False, args))
    # different in the learning run, the same now: what it learned explains it, or these calls missed it. As many calls as it had, and more
    doubt = {i for i, (word, _) in results(text).items() if not word.startswith('same') and said.get(i, ('',))[0].startswith('same')}
    more = [(so, [i for i in t if i in doubt]) for so, t in plugins]
    said.update(results(run(f'{out}/final', [x for x in more if x[1]], False, args, args.learn_calls * 8)))
    tick(f'checked, {len(doubt)} of them twice')
    # our own C may read the frame rate: at 60 too
    ours = [(so, [i for i in t if '/' in where[i] and not where[i].startswith(('src/', 'ntb/'))]) for so, t in plugins]
    if any(t for _, t in ours):
        said60 = results(run(f'{out}/final', [x for x in ours if x[1]], False, args, fps60='1'))
        for i in (i for _, t in ours for i in t):
            if said.get(i, ('',))[0].startswith('same') and not said60.get(i, ('no word',))[0].startswith('same'):
                said[i] = tuple('at 60: ' + x for x in said60.get(i, ('no word', '')))
        tick('checked at 60')
    first = results(text)
    known_ways = impossible()

    def reasoned(i):
        m = re.search(r'calls (\d+) unended \d+ sites (\d+)/(\d+)', first.get(i, ('', ''))[0])
        if not m or int(m[1]) < 100:
            return False
        left = unreached(f'{out}/learn', i, first[i][1])
        never = sum(x[0] == 'c' for x in left)  # as many calls of the original have to be left as ours that can't be come to
        return int(m[3]) - int(m[2]) in (0, never) and all(x in known_ways[i] or ('?', x[1]) in known_ways[i] for x in left)

    # what no call went, proved impossible (ways.py)
    open_ = [i for i in ids if i in his and said.get(i, ('',))[0].startswith('same') and i in first and not covered(first[i]) and not reasoned(i)]
    if open_ and not args.no_ways:
        found = prove_ways(f'{out}/learn', {i: first[i][1] for i in open_}, args.jobs)
        for i, ways_ in found.items():
            known_ways[i] |= ways_
        mine_ = [x for p in ([DESK] if DESK else [HERE]) if os.path.exists(f'{p}/ways.txt') for x in open(f'{p}/ways.txt').read().split('\n') if x and x[0] != '#']
        write_lines('ways.txt', WAYS, mine_ + [f'{i} ntb {w} {t} | proved (ways.py)' for i, l in found.items() for w, t in l])
        tick(f'ways: {len(open_)} with some left, all impossible in {sum(reasoned(i) for i in open_)}')

    status, proven = {}, {x.split()[0]: x for x in read_lines('proven.txt') if x.split()[0] not in ids}
    for i in ids:
        if i in broken or i in broken2:
            status[i] = 'does not compile: ' + (broken.get(i) or broken2[i])
        elif not log.get(i, (False, 'its file does not parse'))[0]:
            status[i] = 'not translated: ' + log.get(i, (False, 'its file does not parse'))[1].split(' |')[0]
        elif i not in said:
            status[i] = 'no word from the fuzzer'
        elif not said[i][0].startswith('same'):
            m = re.search(r'D call \d+: (.*)', said[i][1])
            status[i] = said[i][0].split(' calls')[0] + (': ' + m[1] if m else '')
        elif not covered(first.get(i, ('', ''))) and not reasoned(i):
            m = re.search(r'sites .*', first.get(i, ('', ''))[0])
            status[i] = 'same, not covered: ' + (m[0] if m else '')
        else:
            status[i] = 'proven'
            n = re.search(r'calls (\d+)', said[i][0])[1]
            proven[i] = f'{i} {text_hash(open(f"{out}/final/{i}.inc").read())} {n} {whose(where[i])}'
    write_lines('proven.txt', PROVEN, proven.values())
    keep = dict(line.rstrip('\n').split(' ', 1) for line in open(f'{base}/status.txt')) if os.path.exists(f'{base}/status.txt') else {}
    keep.update(status)
    with open(f'{base}/status.txt', 'w') as f:
        f.writelines(f'{i} {s}\n' for i, s in sorted(keep.items()))
    kinds = collections.Counter(s.split(':')[0] for s in status.values())
    for k, n in kinds.most_common():
        print(f'{n:6d} {k}')
    # proven, but a loop's back-edge counts at another place in its pass than the original's (early.txt): an interrupt may come 32 cycles off
    early = [x for x in (open(f'{base}/early.txt') if os.path.exists(f'{base}/early.txt') else []) if x.split()[0] not in ids]
    early += [f'{i} {m[1]}\n' for i in ids if status[i] == 'proven' and (m := re.search(r'^  E \w+ (.*)', said[i][1], re.M))]
    with open(f'{base}/early.txt', 'w') as f:
        f.writelines(sorted(early))
    if n := sum(x.split()[0] in ids for x in early):
        print(f'{n:6d} of the proven with a back-edge at another place in its pass (early.txt)')


HAND = ''.join(x for x in open(os.path.join(HERE, 'hand.txt')) if x[0] == '#')


def park(args):
    """A save state asked for every 20 frames of each case, at 30 and at 60: the natives in its way go into hand.txt, until none is."""
    known = functions()
    hand = {x.split()[0]: x for x in read_lines('hand.txt')}
    cases = args.list if args.list and args.list != ['all'] else sorted(os.path.join(CASES, c) for c in os.listdir(CASES) if c.endswith('.case'))
    out = f'{WORK}/park'
    os.makedirs(out, exist_ok=True)

    def one(job):
        k, case, fps60 = job
        here, name = f'{out}/{k}.{fps60}', os.path.basename(case)
        shutil.rmtree(here, ignore_errors=True)
        os.makedirs(here)
        os.symlink(os.path.realpath(case), f'{here}/{name}')
        env = dict(
            os.environ,
            DISPLAY=':7',
            KAMITE_LAB_NO_DRAW='1',
            PS2X_GS_DISCARD_DRAWS='1',
            KAMITE_NATIVE_SHADOW='none',
            KAMITE_PARK_PROBE=f'{here}/park.txt',
            KAMITE_DECOMP=','.join('!' + a for a in sorted(hand)) or '1',
        )
        r = subprocess.run(
            [os.environ.get('GHR', f'{fuzz.BUILD}/bin/GHR'), '--headless', '--replay-case', f'{here}/{name}', '--fps60', fps60],
            env=env,
            cwd=here,
            capture_output=True,
            text=True,
            errors='replace',
            timeout=1800,
        )
        text = open(f'{here}/park.txt').read() if os.path.exists(f'{here}/park.txt') else f'no report: exit {r.returncode}'
        shutil.rmtree(here, ignore_errors=True)
        return job, text

    left = [(k, c, f) for k, c in enumerate(cases) for f in ('0', '1')]
    while left:
        again = []
        # one alone first: what it finds is in every case's way
        for part in ([left[:1]] if not hand else []) + [left[1:] if not hand else left]:
            with ThreadPoolExecutor(args.jobs) as pool:
                for job, text in pool.map(one, part):
                    # most waits end by themselves in a frame or two (a file is there, another thread had its turn)
                    waits = re.search(r'(\d+) at most', text)
                    seen, wanted = {a: int(n) for a, n in re.findall(r'^PARKED (\w+) (\d+)', text, re.M)}, re.search(r'^WANTED (\d+)', text, re.M)
                    # in the way: parked for a tenth of the time and more (the others only gave way to an interrupt)
                    new = [a for a, n in seen.items() if a not in hand and n * 10 > int(wanted[1])] if not waits or int(waits[1]) > 4 else []
                    print(f'{os.path.basename(job[1])} {60 if job[2] == "1" else 30}: {text.splitlines()[0]}; {len(new)} new', flush=True)
                    for a in new:
                        hand[a] = f'{a} parked {known[int(a, 16)][0]}'
                    if new:
                        again.append(job)
        write_lines('hand.txt', HAND, hand.values())
        left = again
    print(f'{len(hand)} stay recompiled')


def take(args):
    """What desks hand in: their own C, edits, hints and reasons go into the repo's (read them first; then prove them here). km_more.h and
    km_more_c.h, and changed files of src/, are put in by hand."""
    for desk in args.list:
        for n in sorted(os.listdir(f'{desk}/ours')) if os.path.isdir(f'{desk}/ours') else []:
            if re.fullmatch(r'[0-9A-F]{6}\.cc?', n):
                shutil.copy(f'{desk}/ours/{n}', f'{HERE}/ours/{n}')
                print(n[:6], end=' ')
        for name in ('edits.txt', 'hints.txt', 'ways.txt'):
            if not os.path.exists(f'{desk}/{name}'):
                continue
            with open(f'{desk}/{name}') as f:
                new = [x for x in f if x.strip() and x[0] != '#']
            mine = {x.split(' ', 1)[0] for x in new}  # a desk's lines for a function replace the ones it has (a line may stand there twice on purpose)
            with open(os.path.join(HERE, name)) as f:
                have = [x for x in f if x[0] == '#' or x.split(' ', 1)[0] not in mine]
            with open(os.path.join(HERE, name), 'w') as f:
                f.writelines(have + [x.rstrip('\n') + '\n' for x in new])
        print(desk, 'by hand:', *(x for x in ('km_more.h', 'ours/km_more_c.h', 'src') if os.path.exists(f'{desk}/{x}')))


def compare(args):
    """LP's (or our) version and no-thanks-bro's, of every function both have: what each says of the widths of arguments, results and fields, and where that
    differs both once more through the fuzzer, with the wider of the two. Needs `given`, and his version proven in a desk:
    DECOMP_DESK=<desk> SOURCE=ntb decomp.py prove all. Writes <desk>/compare.txt"""
    import compare as texts

    LP, ntb_ = f'{WORK}/given', f'{DESK}/prove/final'
    ids = sorted(x[:-4] for x in os.listdir(ntb_) if x.endswith('.inc') and os.path.exists(f'{LP}/{x}') and (not args.list or x[:-4] in args.list))
    found = {i: d for i in ids if (d := texts.differences(*(texts.signature(open(f'{w}/{i}.inc').read()) for w in (LP, ntb_))))}
    feeds, specs = {'LP': feeder(LP, args), 'ntb': feeder(ntb_, args)}, {'LP': {}, 'ntb': {}}
    for i, d in found.items():
        wider = {('arg ' if kind[0] == 'a' else 'ret ') + where: '64' in f'{a}{b}' for kind, where, a, b in d if kind in ('argument width', 'callee width', 'argument sign', 'callee sign')}
        for name, feed in feeds.items() if wider else ():  # each on what it was proven with, but the wide ones drawn wide
            lines = [re.sub(r'^(\S+ \S+) (?:[su]\d+|i) ', r'\1 i ', x) if ' '.join(x.split()[:2]) in wider else x for x in feed(i).split('\n') if x not in ('', 'end')]
            specs[name][i] = '\n'.join(lines + [f'wide {k}' for k, w in wider.items() if w]) + '\nend\n'
    said = {}
    for name, where in (('LP', LP), ('ntb', ntb_)):
        out = f'{DESK}/compare/{name}'
        shutil.rmtree(out, ignore_errors=True)
        os.makedirs(out)
        for i in specs[name]:
            shutil.copy(f'{where}/{i}.inc', out)
        plugins, broken = build(out, sorted(specs[name]), False, args.per, args.jobs)
        said[name] = {i: w.split(' calls')[0] + (': ' + m[1] if (m := re.search(r'D call \d+: (.*)', x)) else '') for i, (w, x) in results(run(out, plugins, False, args, specs=specs[name])).items()}
        said[name].update({i: 'does not compile' for i in broken})
    kinds = collections.Counter((k, str(a), str(b)) for d in found.values() for k, _, a, b in d)
    with open(f'{DESK}/compare.txt', 'w') as f:
        for i, d in found.items():
            f.write(f'{i} ' + '; '.join(f'{k} {w}: {a} / {b}' for k, w, a, b in d) + '\n')
            if i in specs['LP']:
                f.write(f'   with the wider: LP {said["LP"].get(i)} | ntb {said["ntb"].get(i)}\n')
    for (k, a, b), n in kinds.most_common():
        print(f'{n:5d} {k}: {a} / {b}')
    for a in ('same', 'differs'):
        for b in ('same', 'differs'):
            print(f'{sum(said["LP"].get(i, "").startswith(a) and said["ntb"].get(i, "").startswith(b) for i in specs["LP"]):5d} with the wider: LP {a}, ntb {b}')


def tries(args):
    """tries.txt: the functions a plain prove doesn't cover, each with its own options (after prove all; or only those named)"""
    named = {x.upper().zfill(6) for x in args.list}
    where, lines = sources(), [line.split() for line in read_lines('tries.txt')]
    own = {i for i, *how in lines if 'ntb' in how}  # no-thanks-bro's version needs something else
    for i, *how in lines:
        if (named and i not in named) or ('ntb' in how) != (i in own and where.get(i, '').startswith('ntb/')):
            continue
        how = [x for x in how if x != 'ntb']
        env = {k: v for k, v in (x.split('=', 1) for x in how if '=' in x)}
        if 'CASE' in env:
            env['CASE'] = os.path.join(CASES, '..', 'set', env['CASE'])
        subprocess.run([sys.executable, __file__, 'prove', i, *(x for x in how if '=' not in x), '--jobs', str(args.jobs)], env=dict(os.environ, **env), stdout=subprocess.DEVNULL)
        print(i, next((x.rstrip().split(' ', 1)[1] for x in open(f'{DESK or WORK}/status.txt') if x.startswith(i)), '?'), flush=True)


def again(args):
    """The proven ones once more, as they are packed: with another seed (--seed), or built by GCC (FUZZ_GCC=1). Says only what differs."""
    want = {x.split()[0]: x.split()[1] for x in read_lines('proven.txt') if not args.list or x.split()[0] in args.list}
    out = f'{WORK}/again'
    log = translate(out, False, os.path.join(HERE, 'learned.txt'), sorted(want))
    ids = [i for i in sorted(want) if log.get(i, (False,))[0]]
    plugins, broken = build(out, ids, False, args.per, args.jobs)
    said = results(run(out, plugins, False, args))
    bad = [f'{i} does not compile: {broken[i]}' for i in broken] + [f'{i} {w}{t}' for i, (w, t) in sorted(said.items()) if not w.startswith('same')]
    print('\n'.join(bad))
    print(f'{len(said) - len(bad)} of {len(want)} the same')


def rules(args):
    """edits.txt's lines against no-thanks-bro's text beside those against LP's, for functions that have both: every rule (km_*) is told with the same
    arguments at the same cycle, whatever each gives back. The original doesn't know them: this stands for them before a function changes its source."""
    global SOURCE
    his = {x.split()[0] for x in read_lines('edits.txt') if x.split()[1] == 'ntb'}
    ids, out, plugins = sorted(i for i in (args.list or his) if i in his), {}, {}
    for SOURCE in ('LP', 'ntb'):
        out[SOURCE] = f'{DESK or WORK}/rules_{SOURCE}'
        log = translate(out[SOURCE], False, os.path.join(DESK if DESK and SOURCE == 'ntb' else HERE, 'learned.txt'), ids)
        if lost := [f'{i} ({SOURCE}): {log.get(i, (0, "no text"))[1]}' for i in ids if not log.get(i, (False,))[0]]:
            print('\n'.join(lost))
        plugins[SOURCE], broken = build(out[SOURCE], [i for i in ids if log.get(i, (False,))[0]], False, args.per, args.jobs, told=True)
        for i, what in broken.items():
            print(f'{i} ({SOURCE}) does not compile: {what}')
    os.environ['KAMITE_DECOMP_FUZZ_BESIDE'] = f'{out["LP"]}/all.txt'
    with open(f'{out["LP"]}/all.txt', 'w') as f:
        f.writelines(so + '\n' for so, _ in plugins['LP'])
    said = results(run(out['ntb'], plugins['ntb'], False, args))
    for i, (w, t) in sorted(said.items()):
        names = {n for n in re.findall(r'\bkm_\w+(?=\(c\b)', open(f'{out["ntb"]}/{i}.inc').read())} - REAL
        never = names - set(re.findall(r'^  K (\w+) ', t, re.M))
        late = re.findall(r'^  K time:(\w+) (\d+)', t, re.M)
        if not w.startswith('same') or never or late:
            print(f'{i} {w}' + (f'; never told: {" ".join(sorted(never))}' if never else '') + ''.join(f'; {n} at another cycle in {k} calls' for n, k in late) + '\n'.join([''] + re.findall(r'^  D .*', t, re.M)[:2]))
    print(f'{sum(w.startswith("same") for w, _ in said.values())} of {len(ids)} say the same')


def unset(args):
    """The proven ones' originals against themselves with something else below their stack pointer: those that differ read stack nothing has written."""
    os.environ['KAMITE_DECOMP_FUZZ_STACK'] = '1'
    again(args)


def left(args):
    kinds = collections.defaultdict(list)
    for line in open(f'{WORK}/status.txt'):
        i, s = line.rstrip('\n').split(' ', 1)
        if s != 'proven':
            kinds[re.sub(r'\b[0-9A-F]{6,8}\b|\d+', 'N', s)[:70]].append(i)
    for k, l in sorted(kinds.items(), key=lambda x: -len(x[1])):
        print(f'{len(l):5d} {k}: {" ".join(l[:8])}')


def pack(args):
    """code_XX.cpp: the proven functions of 0xXX0000 to 0xXXFFFF, in address order, under their files' names"""
    hand = {line.split()[0] for line in read_lines('hand.txt')}
    want = {x.split()[0]: x.split()[1] for x in read_lines('proven.txt') if x.split()[0] not in hand}
    where = sources()
    out = f'{WORK}/pack'
    log = translate(out, False, os.path.join(HERE, 'learned.txt'), sorted(want))
    called = {i: x[2] for i, x in his_functions().items()}
    parts, stale = collections.defaultdict(list), []
    for i in sorted(want):
        if not log.get(i, (False,))[0] or text_hash(open(f'{out}/{i}.inc').read()) != want[i]:
            stale.append(i)
            continue
        parts[i[:2]].append(i)
    for f in os.listdir(OUT):
        if re.match(r'code_\w\w\.cpp$', f) and f[5:7] not in parts:
            os.remove(f'{OUT}/{f}')
    for p, ids in parts.items():
        his = any(where[i].startswith('ntb/') for i in ids)
        text = [
            f"// Written by tools/decomp (decomp.h): the decomp's C at 0x{p}0000 to 0x{p}FFFF, at {pins()['LP'][:10]}. Not edited by hand.\n",
            '// god-hand-decomp, its authors\' work, MIT: LICENSE beside this file.\n'
            + (f"// What stands under a file ntb/src/...: no-thanks-bro's decomp, at {pins()['ntb'][:10]} (NOTICE beside this file).\n" if his else '')
            + '#include "kamite/decomp/code.h"\n#include "kamite/decomp/functions.h"\n\n',
            'namespace kamite::decomp\n{\nnamespace\n{\n',
        ]
        rows, last = [], None
        for i in ids:
            t = open(f'{out}/{i}.inc').read()
            m = re.search(r'^KM_DECOMP\(f\w+, "([^"]*)", 0x\w+, 0x\w+u, (.*), [^,]+\)$', t, re.M)
            if where[i] != last:
                last = where[i]
                text.append(f'\n// ---- {last}\n')
            body = t[: m.start()].rstrip()
            if last.startswith('ntb/'):  # his names as he writes them, in the comments
                body = re.sub(r'(c\.call\(0x([0-9A-F]+)u, .*\); // )\S+$', lambda x: x[1] + called.get(x[2].zfill(6), x[0][len(x[1]) :]), body, flags=re.M)
                if i in called:
                    body = re.sub(r'^// (.*)$', rf'// {called[i]} (\1)', body, count=1, flags=re.M)
            text.append('\n' + body + '\n')
            loops = 'c.loop()' in t or any(int(x, 16) > 64 for x in re.findall(r'c\.copy\(.*, 0x(\w+)u\);', t))
            kind, f = 'callEntry' if 'kGuestCalls' in m[2] else 'loopEntry' if loops else 'leafEntry', f'f{i}<kamite::native::RealEnv>'
            rows.append(f'    {{"{m[1]}", 0x{i}u, &{kind}<&{f}>}},\n')
        text.append(f'}}\n\nextern const Function kCode{p}[{len(ids)}] = {{\n' + ''.join(rows) + '};\n}\n')
        if 'km_' in ''.join(text[3:]):
            text[1] = text[1].replace('decomp/functions.h"\n', 'decomp/functions.h"\n#include "kamite/decomp/ours.h"\n')
        write_if_new(f'{OUT}/code_{p}.cpp', ''.join(text))
    head = '#pragma once\n\n// Written by tools/decomp: the lists of code_*.cpp.\n#include "kamite/decomp/decomp.h"\n\nnamespace kamite::decomp\n{\n'
    write_if_new(
        f'{OUT}/functions.h',
        head
        + ''.join(f'    extern const Function kCode{p}[{len(l)}];\n' for p, l in parts.items())
        + '\n    inline const std::span<const Function> kLists[] = {\n'
        + ''.join(f'        kCode{p},\n' for p in parts)
        + '    };\n}\n',
    )
    print(f'{sum(map(len, parts.values()))} functions in {len(parts)} files; {len(stale)} changed since they were proven (prove them again): {" ".join(stale[:20])}')


def write_if_new(path, text):
    if not os.path.exists(path) or open(path).read() != text:
        with open(path, 'w') as f:
            f.write(text)


def ways(args):
    """What the fuzzer didn't reach in each of these (or in all that are the same but not covered)"""
    said = results(open(f'{DESK or WORK}/learn.txt').read())
    status = dict(line.rstrip('\n').split(' ', 1) for line in open(f'{DESK or WORK}/status.txt'))
    for i in [x.upper().zfill(6) for x in args.list] or [i for i, s in status.items() if s.startswith('same, not covered')]:
        word, lines = said.get(i, ('?', ''))
        print(i, word)
        for way, condition in unreached(f'{DESK or WORK}/prove/learn', i, lines):
            print('   ', way, condition)


def stale(args):
    """The proven ones whose translation isn't the one that was proven any more (a new translator, a new decomp commit): prove them again"""
    want = {x.split()[0]: x.split()[1] for x in read_lines('proven.txt')}
    out = f'{WORK}/stale'
    log = translate(out, False, os.path.join(HERE, 'learned.txt'), sorted(want))
    print('\n'.join(i for i in sorted(want) if not log.get(i, (False,))[0] or text_hash(open(f'{out}/{i}.inc').read()) != want[i]))


def trace(args):
    """The calls of one fuzz call (its number; the last prove's plugins), the original's beside the native's. --fps60 1: at 60"""
    i, call = args.list[0].upper(), args.list[1]
    out = f'{DESK or WORK}/prove/final'
    so = next(f'{out}/{n[:-4]}.so' for n in sorted(os.listdir(out)) if re.match(r'p\d+\.cpp$', n) and f'{i}.inc' in open(f'{out}/{n}').read())
    os.environ['KAMITE_DECOMP_FUZZ_TRACE'] = call
    text = run(out, [(so, [i])], False, args, fps60=args.fps60)
    calls = [[line.split(None, 2)[2] for line in text.splitlines() if line.startswith(f'T {who}')] for who in ('original', 'native')]
    print('\n'.join(line for line in text.splitlines() if not line.startswith('T ')))
    for a, b in itertools.zip_longest(*calls, fillvalue='-'):
        print(a if a == b else f'{a}   <> native {b}')


def check(args):
    """clang's word on our own C (ours/): 'value RecoveryExpr' from the translator is a type error here"""
    where = sources()
    for i in args.list:
        cmd = ['clang-18', '-fsyntax-only', '--target=mipsel-none-elf', '-w', '-Iinclude', '-Iours', '-include', 'km_prelude.h', '-fno-builtin']
        cmd += ['-Wno-error=int-conversion', '-Wno-error=implicit-function-declaration', '-Wno-error=incompatible-function-pointer-types', where[i.upper()]]
        r = subprocess.run(cmd + (['-std=gnu89'] if where[i.upper()].endswith('.c') else ['-std=gnu++98']), cwd=f'{WORK}/c', capture_output=True, text=True)
        print(i, r.stderr or 'fine')


def show(args):
    known, symbols = functions(), None
    _, asm = decomp_watch.index_definitions(args.decomp)
    defs, _ = decomp_watch.index_definitions(args.decomp)
    matched = decomp_watch.load_matched(args.decomp, asm)
    del symbols
    for a in args.list:
        a = int(a, 16)
        i = '%06X' % a
        print(f'==== {i} {known[a][0]}')
        if a in matched:
            print(decomp_watch.matched_text(args.decomp, defs, *matched[a])[0])
        for path in (f'{ROOT}/generated/{n}' for n in os.listdir(f'{ROOT}/generated') if n.endswith('_0x%x.cpp' % a)):
            for line in open(path, errors='replace'):
                m = re.match(r'^\s*// 0x([0-9a-f]+): 0x[0-9a-f]+\s+(.*)$', line)
                if m:
                    print('  ', m[1], re.sub(r'\s+', ' ', m[2]))
        for part in ('learn', 'final'):
            p = f'{DESK or WORK}/prove/{part}/{i}.inc'
            if os.path.exists(p) and part == 'final':
                print(open(p).read())
            if part == 'learn' and os.path.exists(p[:-3] + 'spec'):
                print(open(p[:-3] + 'spec').read())
        for name in ('learn.txt',):
            if os.path.exists(f'{DESK or WORK}/{name}'):
                r = results(open(f'{DESK or WORK}/{name}').read()).get(i)
                if r:
                    print(r[0] + r[1])


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('what', choices=['prepare', 'given', 'sources', 'compare', 'rules', 'take', 'prove', 'tries', 'park', 'pack', 'again', 'unset', 'show', 'ways', 'left', 'stale', 'trace', 'check'])
    p.add_argument('list', nargs='*')
    p.add_argument('--decomp', default=os.environ.get('DECOMP', os.path.join(ROOT, '..', 'god-hand-decomp')))
    p.add_argument('--calls', type=int, default=1000)
    p.add_argument('--learn-calls', type=int, default=400)
    p.add_argument('--fps60', default='0', help='trace: at 60')
    p.add_argument('--own', action='store_true', help="SOURCE=ntb: the memory as his own C++ shows it, not the other version's")
    p.add_argument('--no-ways', action='store_true', help="prove: leave out the search for ways that can't be gone (ways.py), up to a minute a function")
    p.add_argument('--seed', type=int, default=1)
    p.add_argument('--per', type=int, default=100, help='functions a plugin')
    p.add_argument('--jobs', type=int, default=os.cpu_count())
    args = p.parse_args()
    {'sources': source_counts}.get(args.what, globals().get(args.what))(args)


if __name__ == '__main__':
    main()
