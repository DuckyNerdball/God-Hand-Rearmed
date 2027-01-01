"""Ways no run of the fuzzer went, proved impossible: a branch of a learning translation (c.br(k, ...)), a switch's label (c.seen(k)), a call (site k).

    impossible(text, {('U', k, '+' or '-'), ('C', k), ('V', k)}) -> those that can't happen

The translation is run with symbols (z3) from a place a few statements before, where anything may hold (every variable, all of memory), along every way
through to the one asked about: if none can be gone, it is impossible from wherever the function came. More statements are taken until it is proved or
there are too many ways. Typical: getParts(3) tested against null, then called again, with its own test of the range inside.

What is assumed: the function's own objects (o0, o1, ...) aren't where a pointer leads that was never given their address, and an index into a
table among them is one of the table's. Floats are numbers nothing is
known of but that the same operation on the same ones gives the same."""

import re
import struct
import sys
import time

import z3

sys.setrecursionlimit(20000)
TOKEN = re.compile(
    r'\s*(?:(?P<num>0x[0-9A-Fa-f]+|\d+\.\d*(?:e[-+]?\d+)?f?|\d+e[-+]?\d+f?|\d+)(?P<suffix>[uUlLf]*)|(?P<word>[A-Za-z_][\w:]*)|(?P<op><<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^]=|[-+*/%&|^~!<>=?:(),.{}\[\];]))'
)
TYPES = {'uint8_t': (8, 0), 'int8_t': (8, 1), 'uint16_t': (16, 0), 'int16_t': (16, 1), 'uint32_t': (32, 0), 'int32_t': (32, 1), 'int': (32, 1), 'uint64_t': (64, 0), 'int64_t': (64, 1), 'size_t': (64, 0), 'float': (32, 'f'), 'bool': (1, 'b'), '__m128': (128, 'q'), '__m128i': (128, 'q')}
BINARY = [['||'], ['&&'], ['|'], ['^'], ['&'], ['==', '!='], ['<', '>', '<=', '>='], ['<<', '>>'], ['+', '-'], ['*', '/', '%']]


class TooMuch(Exception):
    pass


class Past(Exception):
    """Beyond what is asked about: a loop that comes back to it starts from anything anyway (havoc)"""


# ---- the text: statements and expressions ---------------------------------------------------------------------------------------------------


def tokens(s):
    out, at = [], 0
    s = re.sub(r'/\*.*?\*/', '', s).strip()
    while at < len(s):
        m = TOKEN.match(s, at)
        if not m:
            raise TooMuch('text: ' + s[at : at + 30])
        at = m.end()
        if m['num']:
            out.append(('num', m['num'] + (m['suffix'] or '')))
        elif m['word']:
            out.append(('word', m['word']))
        else:
            out.append(('op', m['op']))
    return out


class Parser:
    def __init__(self, text):
        self.t, self.i = tokens(text), 0

    def peek(self, *ops):
        return self.i < len(self.t) and self.t[self.i][0] == 'op' and self.t[self.i][1] in ops

    def take(self, op):
        if not self.peek(op):
            raise TooMuch(f'text: {op} expected')
        self.i += 1

    def whole(self):
        e = self.assign()
        if self.i != len(self.t):
            raise TooMuch('text: more than an expression')
        return e

    def assign(self):
        left = self.cond()
        if self.peek('=', '+=', '-=', '|=', '&=', '*=', '^='):
            op = self.t[self.i][1]
            self.i += 1
            return ('assign', op, left, self.assign())
        return left

    def cond(self):
        c = self.binary(0)
        if self.peek('?'):
            self.i += 1
            a = self.cond()
            self.take(':')
            return ('?', c, a, self.cond())
        return c

    def binary(self, level):
        if level == len(BINARY):
            return self.unary()
        a = self.binary(level + 1)
        while self.peek(*BINARY[level]):
            op = self.t[self.i][1]
            self.i += 1
            a = ('bin', op, a, self.binary(level + 1))
        return a

    def unary(self):
        if self.peek('-', '!', '~', '+', '++', '--'):
            op = self.t[self.i][1]
            self.i += 1
            return ('un', op, self.unary())
        return self.postfix()

    def args(self, end=')'):
        out = []
        while not self.peek(end):
            out.append(self.braces() if self.peek('{') else self.cond())
            if not self.peek(end):
                self.take(',')
        self.take(end)
        return out

    def braces(self):
        self.take('{')
        return ('list', self.args('}'))

    def postfix(self):
        kind, v = self.t[self.i] if self.i < len(self.t) else ('end', '')
        if kind == 'op' and v == '(':
            self.i += 1
            e = self.cond()
            self.take(')')
        elif kind == 'num':
            self.i += 1
            e = ('num', v)
        elif kind == 'word':
            self.i += 1
            name = v
            if name in ('static_cast', 'reinterpret_cast', 'blend', 'lane'):
                self.take('<')
                what = ''
                while not self.peek('>'):
                    what += self.t[self.i][1]
                    self.i += 1
                self.take('>')
                self.take('(')
                e = ('cast', what, self.args()) if name == 'static_cast' else ('call', name + what, self.args())
            elif name in TYPES and self.peek('{'):
                self.i += 1
                e = ('cast', name, self.args('}'))
            elif name == 'c' and self.peek('.') and self.t[self.i + 1 : self.i + 4] == [('word', 'frame'), ('op', '.'), ('word', 'entrySp')]:
                self.i += 4
                e = ('var', 'entrySp')
            elif name == 'c' and self.peek('.'):
                self.i += 1
                name = self.t[self.i][1]
                self.i += 1
                if self.peek('<'):
                    while not self.peek('>'):
                        self.i += 1
                    self.i += 1
                if self.peek('('):
                    self.i += 1
                    e = ('c', name, self.args())
                else:
                    e = ('c', name, [])
            elif self.peek('('):
                self.i += 1
                e = ('call', name, self.args())
            else:
                e = ('var', name)
        else:
            raise TooMuch(f'text: {v}')
        while self.peek('++', '--'):
            self.i += 1
            e = ('un', 'post' + self.t[self.i - 1][1], e)
        return e


def statements(lines):
    """A list of ('block', list), ('if', cond, then, else or None), ('for', list), ('switch', expression, list), ('label', name), ('case', text),
    ('goto', name), ('break',), ('continue',), ('do', expression)"""

    def one(i):
        s = lines[i]
        if s == '{':
            body, i = many(i + 1)
            return ('block', body), i
        if m := re.match(r'^if \((.*)\)$', s):
            then, i = one(i + 1)
            other = None
            if i < len(lines) and lines[i] == 'else':
                other, i = one(i + 1)
            return ('if', Parser(m[1]).whole(), then, other), i
        if s.startswith('if ('):
            depth = 0
            for k in range(3, len(s)):
                depth += (s[k] == '(') - (s[k] == ')')
                if depth == 0:
                    break
            return ('if', Parser(s[4:k]).whole(), simple(s[k + 1 :].strip()), None), i + 1
        if s == 'for (;;)':
            body, i = one(i + 1)
            return ('for', [body]), i
        if m := re.match(r'^switch \((.*)\)$', s):
            body, i = one(i + 1)
            return ('switch', Parser(m[1]).whole(), body[1]), i
        if s == 'else':
            raise TooMuch('text: else')
        return simple(s), i + 1

    def simple(s):
        if m := re.match(r'^(\w+):;?$', s):
            return ('case', 'default') if m[1] == 'default' else ('label', m[1])
        if m := re.match(r'^case (.*):;$', s):
            return ('case', m[1])
        if m := re.match(r'^goto (\w+);$', s):
            return ('goto', m[1])
        if s in ('break;', 'continue;'):
            return (s[:-1],)
        if s == 'return c.leave();':
            return ('goto', '')
        parts, depth, last = [], 0, 0
        for k, x in enumerate(s):
            depth += (x in '({') - (x in ')}')
            if x == ';' and depth == 0:
                parts.append(s[last:k].strip())
                last = k + 1
        if last != len(s):
            raise TooMuch('text: ' + s[:60])
        parts = [x for x in parts if x]
        made = [('do', Parser(x).whole()) for x in parts]
        return made[0] if len(made) == 1 else ('block', made)

    def many(i):
        out = []
        while lines[i] != '}':
            x, i = one(i)
            out.append(x)
        return out, i + 1

    return many(0)[0]


# ---- values ------------------------------------------------------------------------------------------------------------------------------------


class V:
    __slots__ = ('e', 'k')  # z3's, (bits, signed | 'f' | 'b' | 'q')

    def __init__(self, e, k):
        self.e, self.k = e, k


def function(name, n, bits, to):
    return z3.Function(name, *[z3.BitVecSort(b) for b in bits], z3.BoolSort() if to == 1 else z3.BitVecSort(to))


class State:
    def __init__(self):
        self.vars, self.log, self.epoch, self.path, self.escaped, self.v0, self.f0 = {}, [], 0, [], frozenset(), None, None
        self.unsure = {}  # a place a write may have changed: once read, the same until the next one

    def copy(self):
        s = State()
        s.vars, s.log, s.epoch, s.path, s.escaped, s.v0, s.f0 = dict(self.vars), list(self.log), self.epoch, list(self.path), self.escaped, self.v0, self.f0
        s.unsure = dict(self.unsure)
        return s


class Runner:
    def __init__(self, types, wanted, deadline, apart=False, where=()):
        self.last = {id(l): i for l, i in where}  # of each list that leads to what is asked about, the statement it is in: nothing after it matters
        self.holds = {}
        self.apart, self.used = apart, False  # apart: what a pointer in memory leads to isn't the object itself
        self.types, self.wanted, self.deadline = types, wanted, deadline
        self.solver = z3.Solver()
        self.solver.set('timeout', 2000)
        self.fresh, self.paths = 0, 0
        self.reached = False

    # -- helpers
    def new(self, k, name='x'):
        self.fresh += 1
        if k[1] == 'b':
            return V(z3.Bool(f'{name}!{self.fresh}'), k)
        return V(z3.BitVec(f'{name}!{self.fresh}', k[0]), k)

    def sat(self, state, *more):
        if time.time() > self.deadline:
            raise TooMuch('time')
        self.solver.push()
        self.solver.add(*state.path, *more)
        r = self.solver.check()
        self.solver.pop()
        return r != z3.unsat

    def truth(self, v):
        return v.e if v.k[1] == 'b' else v.e != 0

    def to(self, v, k):
        if k[1] == 'b':
            return V(self.truth(v), k)
        if v.k[1] == 'b':
            v = V(z3.If(v.e, z3.BitVecVal(1, 32), z3.BitVecVal(0, 32)), (32, 1))
        if 'f' in (v.k[1], k[1]) and v.k[1] != k[1]:
            return V(function(f'to{k}from{v.k}', 1, [v.k[0]], k[0])(v.e), k)
        if 'q' in (v.k[1], k[1]) and v.k[1] != k[1]:
            return self.new(k)
        n = v.k[0]
        if k[0] < n:
            return V(z3.Extract(k[0] - 1, 0, v.e), k)
        if k[0] > n:
            return V((z3.SignExt if v.k[1] == 1 else z3.ZeroExt)(k[0] - n, v.e), k)
        return V(v.e, k)

    def promoted(self, v):
        return self.to(v, (32, 1)) if v.k[1] == 'b' or (v.k[1] in (0, 1) and v.k[0] < 32) else v

    def usual(self, a, b):
        a, b = self.promoted(a), self.promoted(b)
        if a.k[1] not in (0, 1) or b.k[1] not in (0, 1):
            return a, b
        bits = max(a.k[0], b.k[0])
        signed = 1 if all(x.k[1] == 1 or x.k[0] < bits for x in (a, b)) else 0
        return self.to(a, (bits, signed)), self.to(b, (bits, signed))

    # -- memory: what was written, latest last; below it a memory nothing is known of but that it stays the same until a call
    @staticmethod
    def based(a):
        m = re.match(r'^(?:\d+ \+ )?(o\d+)$', str(a))
        return m[1] if m else None

    @staticmethod
    def leads(a):
        """'self': in the function's own object; 'loaded': a pointer that was read, or a number added to one"""
        names = set(re.findall(r'[A-Za-z_]\w*(?:!\d+)?', str(a))) - {'Extract'}
        if names in ({'self'}, {'arg0'}):
            return 'self'
        top = a
        while z3.is_app_of(top, z3.Z3_OP_BADD):
            top = top.arg(1) if z3.is_bv_value(top.arg(0)) else top.arg(0)
        if z3.is_bv(top) and re.fullmatch(r'of?!\d+', str(top)):
            return None
        return 'loaded' if z3.is_app(top) and top.num_args() == 1 and top.decl().name().startswith('mem4_') else None

    def write(self, s, a, size, v):
        s.log.append((z3.simplify(a), size, v, self.based(z3.simplify(a))))

    def read(self, s, a, size):
        a = z3.simplify(a)
        key = (len(s.log), a.sexpr(), size)
        if key not in s.unsure:
            s.unsure[key] = self.look(s, a, size)
        return s.unsure[key]

    def look(self, s, a, size):
        mine = self.based(a)
        if mine is None and (m := re.fullmatch(r'.*\b(o\d+)\b.*', str(a).replace('\n', ' '))):  # a table of the function's own, at a place worked out: one of those it has
            seen, one = [], self.new((size * 8, 0), 'of').e
            for b, n, v, whose in reversed(s.log):
                if b is None:
                    if m[1] in whose:
                        seen = None
                        break
                elif whose == m[1]:
                    if n != size or v is None:
                        if n < size or v is None or not z3.is_bv_value(z3.simplify(v)):
                            seen = None
                            break
                        seen += [(b + k, z3.Extract(8 * (k + size) - 1, 8 * k, v)) for k in range(0, n, size)]
                    else:
                        seen.append((b, v))
                elif whose is None and m[1] in s.escaped:
                    seen = None
                    break
            if seen:
                last = {str(z3.simplify(b)): (b, v) for b, v in reversed(seen)}
                s.path.append(z3.Or([z3.And(a == b, one == v) for b, v in last.values()]))
                return one
        for b, n, v, whose in reversed(s.log):
            if b is None:  # a call: what it can't reach stays
                if mine and mine not in whose:
                    continue
                return function(f'mem{size}_{n}', 1, [32], size * 8)(a)
            d = z3.simplify(a - b)
            if z3.is_bv_value(d):
                at = d.as_signed_long()
                if at == 0 and n == size and v is not None:
                    return v
                if at >= n or -at >= size:
                    continue
                if v is not None and z3.is_bv_value(z3.simplify(v)) and at >= 0 and at + size <= n and n <= 16:
                    return z3.simplify(z3.Extract(8 * (at + size) - 1, 8 * at, v))
                return self.new((size * 8, 0)).e
            if (mine and whose and mine != whose) or ((mine is None) != (whose is None) and (mine or whose) not in s.escaped):
                continue
            if self.apart and {self.leads(a), self.leads(b)} == {'self', 'loaded'}:
                self.used = True
                continue
            return self.new((size * 8, 0)).e
        return function(f'mem{size}_{s.epoch}', 1, [32], size * 8)(a)

    def called(self, s, args):
        text = ' '.join(str(z3.simplify(x.e)) for x in args if x.k[1] in (0, 1))
        s.escaped = s.escaped | set(re.findall(r'\bo\d+\b', text))
        self.fresh += 1
        s.log.append((None, self.fresh, None, s.escaped))
        s.v0, s.f0 = self.new((64, 0), 'v0').e, self.new((32, 'f'), 'f0').e

    # -- expressions. guard: what the conditions to the left say
    def ev(self, s, e, guard=()):
        what = e[0]
        if what == 'num':
            x = e[1]
            if re.search(r'[.]|f$|e[-+]?\d', x) and not x.startswith('0x'):
                return V(z3.BitVecVal(struct.unpack('<I', struct.pack('<f', float(x.rstrip('f'))))[0], 32), (32, 'f'))
            u = 'u' in x.lower().replace('0x', '')
            n = int(x.rstrip('uUlL'), 0)
            k = (32, 0) if u else (32, 1) if n < 1 << 31 else (64, 1)
            return V(z3.BitVecVal(n, k[0]), k)
        if what == 'var':
            return self.var(s, e[1])
        if what == 'cast':
            return self.to(self.ev(s, e[2][0], guard), TYPES[e[1]])
        if what == '?':
            c = self.truth(self.ev(s, e[1], guard))
            a, b = self.ev(s, e[2], (*guard, c)), self.ev(s, e[3], (*guard, z3.Not(c)))
            if a.k != b.k:
                a, b = self.usual(a, b)
            return V(z3.If(c, a.e, b.e), a.k)
        if what == 'un':
            return self.unary(s, e, guard)
        if what == 'bin':
            return self.binary(s, e, guard)
        if what == 'assign':
            return self.assign(s, e, guard)
        if what == 'list':
            for x in e[1]:
                self.ev(s, x, guard)
            return V(z3.BitVecVal(0, 32), (32, 1))
        return self.call(s, e, guard)

    def var(self, s, n):
        if n in ('true', 'false'):
            return V(z3.BoolVal(n == 'true'), (1, 'b'))
        if re.match(r'^o\d+$', n) or n in ('sp', 'entrySp'):
            return V(z3.BitVec(n, 32), (32, 0))
        if n not in s.vars:
            k = self.types.get(n)
            if not k:
                raise TooMuch('a name: ' + n)
            s.vars[n] = V(z3.Bool(n) if k[1] == 'b' else z3.BitVec(n, k[0]), k)
        return s.vars[n]

    def unary(self, s, e, guard):
        op, x = e[1], e[2]
        if op in ('++', '--', 'post++', 'post--'):
            old = self.ev(s, x, guard)
            new = V(old.e + (1 if '+' in op else -1), old.k)
            s.vars[x[1]] = new
            return old if op.startswith('post') else new
        v = self.ev(s, x, guard)
        if op == '!':
            return V(z3.Not(self.truth(v)), (1, 'b'))
        if v.k[1] == 'f':
            return V(v.e ^ 0x80000000, v.k) if op == '-' else v
        v = self.promoted(v)
        return V(-v.e if op == '-' else ~v.e if op == '~' else v.e, v.k)

    def binary(self, s, e, guard):
        op = e[1]
        if op in ('&&', '||'):
            a = self.truth(self.ev(s, e[2], guard))
            b = self.truth(self.ev(s, e[3], (*guard, a if op == '&&' else z3.Not(a))))
            return V(z3.And(a, b) if op == '&&' else z3.Or(a, b), (1, 'b'))
        a, b = self.ev(s, e[2], guard), self.ev(s, e[3], guard)
        if 'f' in (a.k[1], b.k[1]) or 'q' in (a.k[1], b.k[1]):
            if op in ('==', '!=', '<', '>', '<=', '>='):
                return self.new((1, 'b'))
            return V(function('f' + op, 2, [a.k[0], b.k[0]], a.k[0])(a.e, b.e), a.k)
        if op in ('<<', '>>'):
            a, b = self.promoted(a), self.to(self.promoted(b), (self.promoted(a).k[0], 0))
            return V(a.e << b.e if op == '<<' else a.e >> b.e if a.k[1] == 1 else z3.LShR(a.e, b.e), a.k)
        a, b = self.usual(a, b)
        x, y, signed = a.e, b.e, a.k[1] == 1
        if op in ('==', '!='):
            return V(x == y if op == '==' else x != y, (1, 'b'))
        if op in ('<', '>', '<=', '>='):
            r = {'<': (x < y, z3.ULT), '>': (x > y, z3.UGT), '<=': (x <= y, z3.ULE), '>=': (x >= y, z3.UGE)}[op]
            return V(r[0] if signed else r[1](x, y), (1, 'b'))
        if op == '/':
            return V(x / y if signed else z3.UDiv(x, y), a.k)
        if op == '%':
            return V(z3.SRem(x, y) if signed else z3.URem(x, y), a.k)
        return V({'+': x + y, '-': x - y, '*': x * y, '&': x & y, '|': x | y, '^': x ^ y}[op], a.k)

    def assign(self, s, e, guard):
        op, to = e[1], e[2]
        if to[0] != 'var':
            raise TooMuch('an assignment')
        v = self.ev(s, e[3], guard) if op == '=' else self.binary(s, ('bin', op[:-1], to, e[3]), guard)
        k = self.types.get(to[1])
        if not k:
            raise TooMuch('a name: ' + to[1])
        s.vars[to[1]] = self.to(v, k)
        return s.vars[to[1]]

    def hit(self, s, *more):
        if self.sat(s, *more):
            self.reached = True
            raise StopIteration
        raise Past

    def call(self, s, e, guard):
        n, a = e[1], e[2]
        if e[0] == 'c':
            if n == 'br':
                k = int(a[0][1])
                v = self.truth(self.ev(s, a[1], guard))
                if self.wanted[0] == 'U' and self.wanted[1] == k:
                    self.hit(s, *guard, v if self.wanted[2] == '+' else z3.Not(v))
                return V(v, (1, 'b'))
            if n in ('sw', 'gap'):
                return self.ev(s, a[1], guard)
            if n == 'seen':
                if self.wanted[0] == 'C' and self.wanted[1] == int(a[0][1]):
                    self.hit(s)
                return None
            if n in ('block', 'jump', 'loop', 'learn', 'learnEnd', 'learnInc', 'learnMid', 'noResult', 'setVf', 'returnI', 'returnF'):
                return None
            m = re.match(r'^([us])(8|16|32|64)$', n)
            if m:
                size = int(m[2]) // 8
                return V(self.read(s, self.ev(s, a[0], guard).e, size), (size * 8, int(m[1] == 's')))
            if n == 'bits':
                size, shift, width = (self.number(s, a[k]) for k in (3, 1, 2))
                x = z3.ZeroExt(64 - size * 8, self.read(s, self.ev(s, a[0], guard).e, size))
                return V(z3.LShR(x, shift) & ((1 << width) - 1), (64, 0))
            if n == 'f32':
                return V(self.read(s, self.ev(s, a[0], guard).e, 4), (32, 'f'))
            if m := re.match(r'^put(8|16|32|64|F)$', n):
                at, v = self.ev(s, a[0], guard), self.ev(s, a[1], guard)
                size = 4 if m[1] == 'F' else int(m[1]) // 8
                self.write(s, at.e, size, self.to(v, (size * 8, 'f' if m[1] == 'F' else 0)).e)
                return None
            if n in ('putQuad', 'putBits', 'copy', 'copyArray', 'zero', 'unset'):
                at = self.ev(s, a[0], guard).e
                size = 16 if n == 'putQuad' else 8 if n == 'putBits' else int(self.number(s, a[2] if n == 'copyArray' else a[-1]))
                if n.startswith('copy') and size <= 256:
                    of = self.ev(s, a[1], guard).e
                    for k, v in [(k, self.read(s, of + k, 4)) for k in range(0, size & ~3, 4)]:
                        self.write(s, at + k, 4, v)
                    return None
                self.write(s, at, size, z3.BitVecVal(0, size * 8) if n == 'zero' else None)
                return None
            if n in ('call', 'callAt', 'tail'):
                site = a[1]
                args = [x for l in a[2:] if l[0] == 'list' for x in l[1]]
                values = [self.ev(s, x[2][0] if x[0] == 'call' and x[1] in ('I', 'I8', 'I16') else x, guard) for x in args]
                if n == 'callAt':
                    self.ev(s, a[0], guard)
                if self.wanted[0] == 'V' and site == ('bin', '|', ('num', '0x80000000u'), ('num', str(self.wanted[1]))):
                    self.hit(s, *guard)
                self.called(s, values)
                return None
            if n == 'v0':
                return V(s.v0 if s.v0 is not None else self.new((64, 0)).e, (64, 0))
            if n == 'f0':
                return V(s.f0 if s.f0 is not None else self.new((32, 'f')).e, (32, 'f'))
            if n == 'arg':
                return V(z3.BitVec(f'arg{a[0][1]}', 64), (64, 0))
            if n == 'argF':
                return V(z3.BitVec(f'argF{a[0][1]}', 32), (32, 'f'))
            if n in ('quad', 'vf', 'acc'):
                return self.new((128, 'q'))
            if n == 'q':
                return self.new((32, 'f'))
            raise TooMuch('c.' + n)
        v = [self.ev(s, x, guard) for x in a if x != ('var', 'c')]
        if n in ('UINT64_C', 'INT64_C'):
            return self.to(v[0], (64, int(n == 'INT64_C')))
        if n in ('I', 'I8', 'I16'):
            return v[0]
        if n in ('add', 'sub', 'mul', 'shl'):
            x, y = self.usual(*v)
            return V({'add': x.e + y.e, 'sub': x.e - y.e, 'mul': x.e * y.e, 'shl': x.e << (y.e & 31)}[n], x.k)
        if n in ('quotient', 'remainder'):
            x, y = self.usual(*v)
            if not z3.is_bv_value(z3.simplify(y.e)) or z3.simplify(y.e).as_long() == 0:
                return V(function(n + str(x.k), 2, [x.k[0]] * 2, x.k[0])(x.e, y.e), x.k)
            signed = x.k[1] == 1
            return V((x.e / y.e if signed else z3.UDiv(x.e, y.e)) if n == 'quotient' else (z3.SRem if signed else z3.URem)(x.e, y.e), x.k)
        if n == 'signExtend':
            width = self.number(s, a[1])
            return self.to(V(z3.Extract(width - 1, 0, v[0].e), (width, 1)), (64, 1))
        if n in ('bitsOf', 'bitsF'):
            return V(v[0].e, (32, 0) if n == 'bitsOf' else (32, 'f'))
        if n in ('flt', 'fle', 'feq'):
            x = [z3.simplify(q.e) for q in v]
            if all(z3.is_bv_value(q) for q in x):
                p, q = (struct.unpack('<f', struct.pack('<I', w.as_long()))[0] for w in x)
                return V(z3.BoolVal(p < q if n == 'flt' else p <= q if n == 'fle' else p == q), (1, 'b'))
            return V(function(n, 2, [32, 32], 1)(x[0], x[1]), (1, 'b'))
        if n in ('fadd', 'fsub', 'fmul', 'fdiv', 'fneg', 'fabsF', 'fsqrt', 'fmin', 'fmax', 'fflush', 'toFloat', 'unsignedToFloat'):
            return V(function(n, len(v), [x.k[0] for x in v], 32)(*[x.e for x in v]), (32, 'f'))
        if n in ('toInt',):
            return V(function(n, 1, [32], 32)(v[0].e), (32, 1))
        if n.startswith(('_mm_', 'PS2_', 'blend', 'hold', '_MM_')):
            return self.new((128, 'q'))
        if n == 'km_dispatch':
            return None
        if n.startswith('km_') or re.match(r'^f[0-9A-F]{6}$', n):
            self.called(s, [x for x in v if x])
            return self.new((32, 1))
        raise TooMuch('a function: ' + n)

    def number(self, s, e):
        v = z3.simplify(self.ev(s, e).e)
        if not z3.is_bv_value(v):
            raise TooMuch('a size')
        return v.as_long()

    # -- statements: every way through; (how it goes on, the state)
    def run(self, body, at, end, s):
        """body[at:end] from s: 'next' at its end"""
        todo, out = [(at, s)], []
        end = min(end, self.last.get(id(body), end) + 1)
        while todo:
            i, s = todo.pop()
            if time.time() > self.deadline:
                raise TooMuch('time')
            if i >= end:
                out.append(('next', s))
                continue
            try:
                steps = self.step(body[i], s)
            except Past:
                continue
            for how, t in steps:
                if how == 'next':
                    todo.append((i + 1, t))
                    continue
                if isinstance(how, tuple) and ('label', how[1]) in body:
                    j = body.index(('label', how[1]))
                    if i < j < end:
                        todo.append((j, t))
                        continue
                    if j >= end:
                        continue  # past what is asked about
                out.append((how, t))
            self.paths += 1
            if len(todo) + len(out) > 600 or self.paths > 6000:
                raise TooMuch('ways')
        return out

    def step(self, x, s):
        what = x[0]
        if what == 'do':
            self.ev(s, x[1])
            return [('next', s)]
        if what in ('label', 'case'):
            return [('next', s)]
        if what == 'goto':
            return [(('goto', x[1]), s)]
        if what in ('break', 'continue'):
            return [(what, s)]
        if what == 'block':
            return self.run(x[1], 0, len(x[1]), s)
        if what == 'if':
            c = self.truth(self.ev(s, x[1]))
            out = []
            if id(x) not in self.holds:
                self.holds[id(x)] = next((y for y in x[2:] if y and find([y], self.wanted)), None)
            only = self.holds[id(x)]
            for way, then in ((c, x[2]), (z3.Not(c), x[3])):
                if (only is None or then is only) and self.sat(s, way):
                    t = s.copy()
                    t.path.append(way)
                    out += self.step(then, t) if then else [('next', t)]
            return out
        if what == 'for':
            self.havoc(x[1], s)
            out = []
            for how, t in self.run(x[1], 0, len(x[1]), s):
                if how == 'break':
                    out.append(('next', t))
                elif isinstance(how, tuple):
                    out.append((how, t))
            return out
        if what == 'switch':
            v = self.ev(s, x[1])
            out, numbers = [], []
            labels = [(i, y[1]) for i, y in enumerate(x[2]) if y[0] == 'case']
            for i, text in labels:
                if text != 'default':
                    a, b = self.usual(v, self.ev(s, Parser(text).whole()))
                    numbers.append((i, a.e == b.e))
            other = z3.And([z3.Not(c) for _, c in numbers]) if numbers else z3.BoolVal(True)
            ways = numbers + [(i, other) for i, text in labels if text == 'default']
            if not any(text == 'default' for _, text in labels):
                ways.append((len(x[2]), other))
            for i, c in ways:
                if self.sat(s, c):
                    t = s.copy()
                    t.path.append(c)
                    for how, u in self.run(x[2], i, len(x[2]), t):
                        out.append(('next' if how == 'break' else how, u))
            return out
        raise TooMuch(what)

    def havoc(self, body, s):
        """What a loop changes may be anything when it comes round"""
        text = repr(body)
        was = dict(s.vars)
        for n in set(re.findall(r"\('assign', '[^']*', \('var', '(\w+)'\)", text)) | set(re.findall(r"\('un', '(?:post)?(?:\+\+|--)', \('var', '(\w+)'\)", text)):
            if n in self.types:
                s.vars[n] = self.new(self.types[n], n)
                # a signed counter that only goes one way
                steps = re.findall(rf"\('assign', '=', \('var', '{n}'\), \('call', '(add|sub)', \[\('var', '{n}'\), \('num', '\d+'\)\]\)\)", text)
                if n in was and self.types[n] == (32, 1) and len(set(steps)) == 1 and len(re.findall(rf"\('assign', '[^']*', \('var', '{n}'\)", text)) == len(steps) and not re.search(rf"\('un', '(?:post)?(?:\+\+|--)', \('var', '{n}'\)", text):
                    s.path.append(s.vars[n].e >= was[n].e if steps[0] == 'add' else s.vars[n].e <= was[n].e)
        if re.search(r"\('c', '(?:put|copy|zero|call|unset|tail)", text) or "'km_" in text:
            self.fresh += 1
            s.escaped = s.escaped | set(re.findall(r'\bo\d+\b', ' '.join(given(body))))
            s.log.append((None, self.fresh, None, s.escaped | set(re.findall(r'\bo\d+\b', text))))
            s.v0 = s.f0 = None


def given(e):
    """What the calls in a piece of the text are given"""
    if isinstance(e, (tuple, list)):
        if len(e) == 3 and ((e[0] == 'c' and e[1] in ('call', 'callAt', 'tail')) or (e[0] == 'call' and str(e[1]).startswith('km_'))):
            yield repr(e[2])
        else:
            for x in e:
                yield from given(x)


def find(body, wanted):
    """The lists from the function's own down to the statement that holds what is asked about: [(list, place)]"""
    kind = wanted[0]
    text = f"('c', 'br', [('num', '{wanted[1]}')" if kind == 'U' else f"('c', 'seen', [('num', '{wanted[1]}')" if kind == 'C' else f"('num', '0x80000000u'), ('num', '{wanted[1]}'))"

    def inside(l):
        for i, x in enumerate(l):
            if text in repr(x):
                for sub in lists(x):
                    if got := inside(sub):
                        return [(l, i), *got]
                return [(l, i)]
        return []

    def lists(x):
        if x[0] in ('block', 'for'):
            return [x[1]]
        if x[0] == 'switch':
            return [x[2]]
        if x[0] == 'if':
            return [y for y in ([x[2]] if x[2] else [], [x[3]] if x[3] else []) if y]
        return []

    return inside(body)


def impossible(text, wanted, seconds=6, whole=60):
    lines = [re.sub(r'\s*//.*$', '', x).strip() for x in text.split('\n')]
    types = {}
    for x in lines:
        if m := re.match(r'^(?:\[\[maybe_unused\]\] )?(\w+) (\w+)\{\};$', x):
            types[m[2]] = TYPES[m[1]]
        elif m := re.match(r'^(__m128|float) (\w+) = ', x):
            types[m[2]] = TYPES[m[1]]
    start = next(i for i, x in enumerate(lines) if x.startswith('Code<Env> c('))
    end = next(i for i, x in enumerate(lines) if x == 'done:')
    skip = re.compile(r'^(?:\[\[maybe_unused\]\] .*|\w+ \w+\{\};|alignas.*|c\.own = .*|(?:__m128|float) \w+ = .*|)$')
    try:
        body = statements([x for x in lines[start + 1 : end] if not skip.match(x)] + ['}'])
    except (TooMuch, IndexError) as e:
        return set(), {w: str(e) for w in wanted}
    done, why, until = set(), {}, time.time() + whole
    for w, apart in [(w, x) for x in (False, True) for w in sorted(wanted)]:
        if w in done:
            continue
        where = find(body, w)
        if not where:
            why[w] = 'not found'
            continue
        deadline = min(time.time() + seconds, until)
        tried = set()
        why[w] = 'it can, as far as this sees'
        for back in (1, 2, 4, 8, 16, 32, 10000):
            for l, i in reversed(where):
                # inside a switch the way in is its value: not past a label, unless the switch is run
                at = max(0, i - back)
                if (id(l), at) in tried or (back > 1 and at == i):
                    continue
                tried.add((id(l), at))
                r = Runner(types, w, deadline, apart, where)
                try:
                    if any(x[0] == 'case' for x in l):
                        continue
                    for _ in r.run(l, at, i + 1, State()):
                        pass
                    done.add(w)
                except StopIteration:
                    pass
                except TooMuch as e:
                    why[w] = str(e)
                if w in done or time.time() > deadline:
                    break
            if w in done or time.time() > deadline:
                break
        if w in done:
            why.pop(w)
    return done, why


if __name__ == '__main__':  # ways.py <file.inc> U3- C5 V7 ...
    got, left = impossible(open(sys.argv[1]).read(), {(x[0], int(re.sub(r'\D', '', x)), x[-1]) if x[0] == 'U' else (x[0], int(x[1:])) for x in sys.argv[2:]})
    print('impossible:', sorted(got))
    for k, v in left.items():
        print(k, v)
