"""Two translations of one function (LP's C and no-thanks-bro's C++): what each says of the widths, from the written text (.inc). decomp.py compare uses it."""

import re

WIDE = {'uint8_t': 8, 'int8_t': 8, 'uint16_t': 16, 'int16_t': 16, 'uint32_t': 32, 'int32_t': 32, 'uint64_t': 64, 'int64_t': 64, 'float': 'f', 'bool': 8}
ACCESS = re.compile(r'c\.(put)?([us]?)(8|16|32|64|F|f32|Quad|quad)\(\(?(\w+)(?: \+ (0x[0-9A-Fa-f]+|\d+)u\))?[,)]')


def signature(text):
    """{'args': {n: type}, 'floats': n, 'returns': type or None, 'results': {callee: {types}}, 'gives': {callee: {(kinds)}}, 'fields': {(argument, offset): {(bits, how)}}}"""
    types = dict((m[2], m[1]) for m in re.finditer(r'^ +(?:\[\[maybe_unused\]\] )?(\w+) (\w+)\{\};$', text, re.M))
    s = {'args': {}, 'floats': 0, 'returns': None, 'results': {}, 'gives': {}, 'fields': {}}
    params = {}
    for m in re.finditer(r'^ *(\w+) = static_cast<(\w+)>\(c\.arg\((\d)\)\);$', text, re.M):
        s['args'][int(m[3])] = m[2]
        params[m[1]] = int(m[3])
    s['floats'] = len(set(re.findall(r'c\.argF\((\d)\)', text)))
    if m := re.search(r'^ *c\.return([IF])\((.*)\);$', text, re.M):
        s['returns'] = 'float' if m[1] == 'F' else types.get(m[2], 'uint32_t')
    at = None
    for line in text.split('\n'):
        if m := re.search(r'c\.call\(0x([0-9A-F]+)u, [^,]*, \{(.*)$', line):
            at = m[1].zfill(6)
            s['gives'].setdefault(at, set()).add(tuple(re.findall(r'(?:^|, )(I8|I16|I)\(', m[2].split('}')[0])))
        elif at and (m := re.search(r'static_cast<(\w+)>\(c\.v0\(\)\)', line)):
            s['results'].setdefault(at, set()).add(m[1])
            at = None
        elif at and 'c.f0()' in line:
            s['results'].setdefault(at, set()).add('float')
            at = None
    for p in [p for p in params if len(re.findall(rf'^ *{p} (?:[-+*/|&^]|<<|>>)?= |\+\+{p}\b|--{p}\b|\b{p}\+\+|\b{p}--', text, re.M)) > 1]:
        del params[p]  # it moves
    for m in ACCESS.finditer(text):
        if m[4] in params:
            bits = {'F': 32, 'f32': 32, 'Quad': 128, 'quad': 128}.get(m[3]) or int(m[3])
            s['fields'].setdefault((params[m[4]], int(m[5] or '0', 0)), set()).add((bits, 'f' if m[3] in ('F', 'f32') else m[2] or 'put'))
    return s


def bits(t):
    return WIDE.get(t, 32)


def differences(a, b):
    """What the two say differently: [(kind, where, a's, b's)]"""
    out = []
    for n in sorted(set(a['args']) | set(b['args'])):
        x, y = a['args'].get(n), b['args'].get(n)
        if x is None or y is None:
            out.append(('argument only in one', str(n), x, y))
        elif bits(x) != bits(y):
            out.append(('argument width', str(n), x, y))
        elif bits(x) < 32 and x != y:
            out.append(('argument sign', str(n), x, y))
    if a['floats'] != b['floats']:
        out.append(('float arguments', '', a['floats'], b['floats']))
    x, y = a['returns'], b['returns']
    if (x is None) != (y is None):
        out.append(('result only in one', '', x, y))
    elif x and bits(x) != bits(y):
        out.append(('result width', '', x, y))
    elif x and bits(x) != 'f' and bits(x) < 32 and x != y:
        out.append(('result sign', '', x, y))
    for t in sorted(set(a['results']) & set(b['results'])):
        x, y = a['results'][t], b['results'][t]
        if {bits(i) for i in x} != {bits(i) for i in y}:
            out.append(('callee width', t, '/'.join(sorted(x)), '/'.join(sorted(y))))
        elif {i for i in x if bits(i) != 'f' and bits(i) < 32} != {i for i in y if bits(i) != 'f' and bits(i) < 32}:
            out.append(('callee sign', t, '/'.join(sorted(x)), '/'.join(sorted(y))))
    for k in sorted(set(a['fields']) & set(b['fields'])):
        x, y = a['fields'][k], b['fields'][k]
        wx, wy = {w for w, _ in x}, {w for w, _ in y}
        if not wx & wy:
            out.append(('field width', f'{k[0]}+{k[1]:X}', '/'.join(map(str, sorted(wx))), '/'.join(map(str, sorted(wy)))))
        elif (signs := [{h for w, h in q if w < 32 and h in 'us'} for q in (x, y)]) and signs[0] and signs[1] and not signs[0] & signs[1]:
            out.append(('field sign', f'{k[0]}+{k[1]:X}', '/'.join(signs[0]), '/'.join(signs[1])))
    return out
