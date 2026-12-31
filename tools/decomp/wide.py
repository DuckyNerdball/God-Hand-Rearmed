#!/usr/bin/env python3
"""Where the original hands over true 64-bit values: wide.py <generated> <out> (decomp.py prepare runs it; needs the originals of `build.py generate --lab`).

The EE's registers hold 64 bits and gcc moves an int as it moves a long (daddu), so a matching C may say `int` for a value that has 64 (a GS register,
a double): the C++ made from it drops the upper half, and a fuzzer that draws what the C says never notices (0x14D700, 0x31E288: Dec 31). This reads the
machine code instead: a value is wide where it is loaded with ld / lwu, made by 64-bit arithmetic, or handed on from such a place, over the whole call graph,
the room modules' calls included. <out>: "<function> arg <n>" and "<function> result", addresses in hex; decomp.py gives them to the fuzzer ("wide" lines).
What it can't see: a call through a table (its arguments count as nobody's). It errs on the wide side: a value may be called wide that never is."""
import glob
import os
import re
import sys

WORD = re.compile(r'^\s*// 0x([0-9a-f]+): 0x([0-9a-f]+)\s')
ARGS = range(4, 12)
CALLER_SAVED = (1, 2, 3, *range(4, 16), 24, 25)
WIDE, NARROW = frozenset('W'), frozenset()  # a set of where a value may come from: 'W' made wide here, ('A', n) an argument, ('R', pc) a call's result
BRANCHES = (4, 5, 6, 7, 20, 21, 22, 23)


def fields(w):
    imm = w & 0xFFFF
    return w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31, w & 63, imm - (0x10000 if imm & 0x8000 else 0)


def in_slot(code, pc):
    """Is it a jump's delay slot (read together with it)?"""
    op, rs, _, _, fn, _ = fields(code.get(pc - 4, 0))
    return op in (1, 2, 3, *BRANCHES) or (op == 0 and fn in (8, 9)) or (op in (0x11, 0x12) and rs == 8)


class Function:
    """calls: pc -> (target or 0, where each argument register's value comes from); result: where v0's comes from at the returns"""

    def __init__(self, code):
        self.code, self.calls, self.result = code, {}, set()
        self.start, self.end = min(code), max(code) + 4
        self.states, self.work, self.at_switch = {}, [], None
        regs = [NARROW] * 32
        for n, r in enumerate(ARGS):
            regs[r] = frozenset([('A', n)])
        self.reach(self.start, regs, {}, 0)
        while True:
            if not self.work:  # code only a switch's table leads to: from the state at the function's switches
                lost = next((a for a in code if a not in self.states and code[a] != 0 and not in_slot(code, a)), None)
                if lost is None or self.at_switch is None:
                    break
                self.reach(lost, *self.at_switch)
            self.run(self.work.pop())
        del self.states, self.work

    def reach(self, pc, regs, stack, sp):
        if pc not in self.code:
            return
        old = self.states.get(pc)
        new = (tuple(regs), dict(stack), sp)
        if old:
            new = (tuple(a | b for a, b in zip(old[0], regs)), {k: old[1].get(k, NARROW) | stack.get(k, NARROW) for k in {*old[1], *stack}}, old[2])
            if new == old:
                return
        self.states[pc] = new
        self.work.append(pc)

    def run(self, pc):
        regs, stack, sp = self.states[pc]
        regs, stack = list(regs), dict(stack)
        op, rs, rt, _, fn, imm = fields(self.code[pc])

        def slot(sp):
            return self.step(self.code[pc + 4], regs, stack, sp) if pc + 4 in self.code else sp

        def call(target):
            self.calls[pc] = (target, tuple(a | regs[r] for a, r in zip(self.calls.get(pc, (0, [NARROW] * 8))[1], ARGS)))

        if op == 3 or (op == 0 and fn == 9):
            sp = slot(sp)
            call((self.code[pc] & 0x3FFFFFF) << 2 if op == 3 else 0)
            for r in CALLER_SAVED:
                regs[r] = NARROW
            regs[2] = frozenset([('R', pc)])
            self.reach(pc + 8, regs, stack, sp)
        elif op == 2:
            target = (self.code[pc] & 0x3FFFFFF) << 2
            sp = slot(sp)
            if self.start <= target < self.end:
                self.reach(target, regs, stack, sp)
            else:  # its last call
                call(target)
                self.result.add(('R', pc))
        elif op == 0 and fn == 8:
            sp = slot(sp)
            if rs == 31:
                self.result |= regs[2]
            elif self.at_switch is None:
                self.at_switch = (regs, stack, sp)
            else:
                old = self.at_switch
                self.at_switch = ([a | b for a, b in zip(old[0], regs)], {k: old[1].get(k, NARROW) | stack.get(k, NARROW) for k in {*old[1], *stack}}, sp)
        elif op in BRANCHES or (op == 1 and rt in (0, 1, 2, 3, 16, 17, 18, 19)) or (op in (0x11, 0x12) and rs == 8):
            likely = op >= 20 or (op == 1 and rt in (2, 3, 18, 19)) or (op in (0x11, 0x12) and rt in (2, 3))
            before = (list(regs), dict(stack), sp)
            sp = slot(sp)
            self.reach(pc + 4 + 4 * imm, regs, stack, sp)
            if not (op == 4 and rs == rt):
                self.reach(pc + 8, *(before if likely else (regs, stack, sp)))
        else:
            sp = self.step(self.code[pc], regs, stack, sp)
            self.reach(pc + 4, regs, stack, sp)

    @staticmethod
    def step(w, regs, stack, sp):
        """One plain instruction: changes regs and stack (by the offset from the entry's sp), returns sp's offset"""
        op, rs, rt, rd, fn, imm = fields(w)
        to, value = rt, NARROW
        if w == 0:
            return sp
        if op == 0:
            to = rd
            if fn in (0x2D, 0x25) and 0 in (rs, rt):  # a move
                value = regs[rt] if rs == 0 else regs[rs]
            elif fn in (0x24, 0x25, 0x26, 0x27):  # and / or / xor / nor
                value = regs[rs] | regs[rt]
            elif fn in (0x0A, 0x0B):  # movz / movn
                value = regs[rd] | regs[rs]
            elif fn in (0x2C, 0x2D, 0x2E, 0x2F, 0x14, 0x16, 0x17, 0x38, 0x3A, 0x3B, 0x3C, 0x3E):  # 64-bit arithmetic; dsra32 leaves 32 bits
                value = WIDE
        elif op in (8, 9):
            if rs == 29 and rt == 29:
                return sp + imm
        elif op in (0x0D, 0x0E):  # ori / xori
            value = regs[rs]
        elif op in (0x18, 0x19, 0x1A, 0x1B, 0x27):  # daddi(u), ldl, ldr, lwu
            value = WIDE
        elif op in (0x37, 0x1E):  # ld, lq
            value = stack.get(sp + imm, WIDE) if rs == 29 else WIDE
        elif op in (0x3F, 0x1F):  # sd, sq
            if rs == 29:
                stack[sp + imm] = regs[rt]
            return sp
        elif op == 0x1C:  # the EE's own: only its 64-bit and 128-bit moves matter
            to, value = rd, WIDE if fn in (0x08, 0x09, 0x28, 0x29) else NARROW
        elif op == 0x12 and rs in (1, 2):
            value = WIDE
        elif op in (0x11, 0x12) and rs not in (0, 2) or op >= 0x28 or op in (1, 0x2F, 0x33):
            return sp
        if to:
            regs[to] = value
        return sp


def words(path):
    with open(path, errors='replace') as f:
        return {int(m[1], 16): int(m[2], 16) for m in map(WORD.match, f) if m}


def supply(generated, modules):
    functions = {}
    for path in glob.glob(f'{generated}/*_0x*.cpp'):
        code = words(path)
        if code:
            functions[int(path.rsplit('_0x', 1)[1][:-4], 16)] = Function(code)
    for path in glob.glob(f'{modules}/**/*.cpp', recursive=True):  # as callers only: every module loads at the same address
        code = words(path)
        pcs, first = sorted(code), 0
        for k, pc in enumerate(pcs):
            if code[pc] == 0x03E00008 or k == len(pcs) - 1:
                part = pcs[first:k + 2]
                first = k + 2
                if part:
                    functions[path, part[0]] = Function({a: code.get(a, 0) for a in range(part[0], part[-1] + 4, 4)})
    arguments, results, before = set(), set(), None
    while before != (len(arguments), len(results)):
        before = len(arguments), len(results)
        for a, f in functions.items():
            def wide(value):
                return any(s == 'W' or (s[0] == 'A' and (a, s[1]) in arguments) or (s[0] == 'R' and f.calls[s[1]][0] in results) for s in value)
            for target, handed in f.calls.values():
                if target:
                    arguments |= {(target, n) for n, value in enumerate(handed) if (target, n) not in arguments and wide(value)}
            if not isinstance(a, tuple) and wide(f.result):
                results.add(a)
    return arguments, results


if __name__ == '__main__':
    root = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
    given, handed_back = supply(sys.argv[1], os.path.join(root, 'generated_modules'))
    with open(sys.argv[2], 'w') as out:
        out.writelines(f'{a:06X} arg {n}\n' for a, n in sorted(given))
        out.writelines(f'{a:06X} result\n' for a in sorted(handed_back))
    print(f'64 bits: {len(given)} arguments, {len(handed_back)} results')
