"""g6t7620: what regequal's strict rule needs to know about the game around one function, from the game's code alone (decode only):
who reads a register after a function returns, and what a callee does with a register. Every answer is conservative: a caller that
cannot be seen (address in a table, no direct call, unknown code) is one that may read, unknown callee code may read and may not
write. build() scans all images once (call it before forking a pool)."""
import bisect
import collections

import regequal as q

_B = None


class Scan:
    def __init__(self):
        import behave
        import functable
        import match
        import numpy as np
        self.behave, self.match = behave, match
        self.tab = functable.table()
        self.progs, self.sides, self.lo = {}, {}, {}
        for prog, t in self.tab.items():
            if not t:
                continue
            k = min(t)
            w = ("0x%08X" % k) if prog in ("main", "code.bin", "") else "%s:0x%08X" % (prog, k)
            try:
                im = match.locate(w)[0]
            except (Exception, SystemExit):
                continue
            self.progs[im.name] = im
        self.sites = collections.defaultdict(list)          # (image, address) -> [(image, pc, is a call)]
        self.taken = set()                                  # functions whose address is stored somewhere
        own = behave.OWN

        def key(n, c):
            return (n, c - own) if c >= own and n != "code.bin" else ("code.bin", c)

        for n, im in self.progs.items():
            lo, hi = self._text(im)
            if hi <= lo:
                continue
            a = np.frombuffer(im.bytes(lo, hi - lo), dtype="<u4")
            gs = self.sides[n] = behave.game_side(im, lo, 4)
            self.lo[n] = lo
            memo = {}
            for i in np.nonzero(((a >> 25) & 7 == 5) & ((a >> 28) < 15))[0].tolist():
                w, pc = int(a[i]), lo + 4 * i
                t = match.branch_target(w, pc)
                if t not in memo:
                    try:
                        memo[t] = gs.canon(gs.base + (t - lo))[0]
                    except Exception:
                        memo[t] = None
                if isinstance(memo[t], int):
                    self.sites[key(n, memo[t])].append((n, pc, w >> 24 & 1))
            if n == "code.bin":
                data = getattr(im, "data", None)
                if data is None:
                    data = im.bytes(lo, hi - lo)
                for v in np.frombuffer(data[:len(data) & ~3], dtype="<u4").tolist():
                    self.taken.add(("code.bin", v & ~1))
            else:
                for off in range(0, len(im.data) & ~3, 4):
                    v = behave.reloc_value(im, off)
                    if v is not None:
                        v &= 0xFFFFFFFF
                        self.taken.add(key(n, v & ~1))
        self.fs, self.arity, self.ent_memo, self.wr_memo, self.un_memo = {}, {}, {}, {}, {}

    @staticmethod
    def _text(im):
        if im.name == "code.bin":
            lo = hi = 0x100000
            while im.in_text(hi + 0x1000):
                hi += 0x1000
            return lo, hi
        segs = [x for x in range(0, len(im.data) & ~0xFFF, 0x100) if im.in_code(x)]
        return (segs[0], segs[-1]) if segs else (0, 0)

    def word(self, n, pc):
        try:
            return q.decode(self.progs[n].word(pc))
        except Exception:
            return None

    def container(self, n, pc):
        if n not in self.fs:
            prog = self.behave.prog_of(self.progs[n])
            out = []
            for m in self.tab.get(prog, {}):
                try:
                    a = self.match.locate(("0x%08X" % m) if n == "code.bin" else "%s:0x%08X" % (prog, m))[1]
                except (Exception, SystemExit):
                    continue
                out.append(a & ~1)
            self.fs[n] = sorted(out)
        i = bisect.bisect_right(self.fs[n], pc) - 1
        return self.fs[n][i] if i >= 0 else None

    def place(self, n, t):
        """(image, address) of a canonical address seen from image n, or None"""
        if not isinstance(t, int):
            return None
        if t < self.behave.OWN:
            return ("code.bin", t)
        return (n, t - self.behave.OWN) if t < self.behave.SYN and n != "code.bin" else None

    def target(self, n, pc, w):
        """canonical address the direct branch word w at pc reaches, or None"""
        if w >> 25 == 0x7D or n not in self.sides:
            return None
        gs = self.sides[n]
        try:
            return gs.canon(gs.base + self.match.branch_target(w, pc) - self.lo[n])[0]
        except Exception:
            return None

    def needs(self, n, t):
        if n not in self.arity:
            self.arity[n] = q.Callees(self.progs[n])
        return self.arity[n](t)

    def after(self, n, pc, r):
        """outcomes of register r from pc on; the mask is the flag values for which r is still the old value"""
        out, seen, work = set(), set(), [(pc, q.FULL)]
        while work:
            pc, m = work.pop()
            while m and (pc, m) not in seen:
                seen.add((pc, m))
                if len(seen) > 6000:
                    return out | {("unknown", pc)}
                i = self.word(n, pc)
                if i is None:
                    out.add(("unknown", pc))
                    break
                c = q.CONDMASK[min(i.cond, 14)]
                on, off = m & c, m & ~c
                if not on:
                    pc += 4
                    continue
                if r in i.uses:
                    out.add(("read", pc))
                    break
                if i.kind in ("bl", "blxr"):
                    nd = self.needs(n, self.target(n, pc, i.w)) if i.kind == "bl" else None
                    if r in q.ARGREGS and nd is None:
                        out.add(("maybe arg", pc))
                    elif nd and r in nd:
                        out.add(("arg", pc))
                    m, pc = off, pc + 4
                    continue
                if i.kind == "b":
                    t = q.branch_to(pc, i.w)
                    if self.container(n, t) != self.container(n, pc):
                        nd = self.needs(n, self.target(n, pc, i.w))
                        if nd is None or r in nd:
                            out.add(("maybe arg" if nd is None else "arg", pc))
                        else:
                            out.add(("tail", pc))
                    else:
                        work.append((t, on))
                    m, pc = off, pc + 4
                    continue
                if i.kind == "bx" or q.PC in i.defs:
                    if i.kind == "bx" and i.uses[0] != q.LR:
                        out.add(("maybe arg", pc))
                    elif i.kind == "op":
                        out.add(("unknown", pc))
                    else:
                        out.add(("ret", pc))
                    m, pc = off, pc + 4
                    continue
                if r in i.defs:
                    m = off
                if (i.fw or i.fmaybe) and m:
                    m = q.FULL
                pc += 4
        return out

    def unread(self, key, r, depth=5):
        """is every caller of the function at key seen, and none reads r after the call?"""
        if (key, r) not in self.un_memo:
            self.un_memo[key, r] = self._unread(key, r, depth)
        return self.un_memo[key, r]

    def _unread(self, key, r, depth):
        seen, todo = {key}, [(key, 0)]
        while todo:
            key, d = todo.pop(0)
            if not self.sites.get(key) or key in self.taken:
                return False
            for n, pc, link in self.sites[key]:
                if link:
                    ends = self.after(n, pc + 4, r)
                else:
                    ends = {("ret", pc)}
                for kind, at in ends:
                    if kind == "arg":
                        c = self.target(n, at, self.progs[n].word(at))
                        p = self.place(n, c)
                        if p is None or self.may_read(p, r):
                            return False
                        if not self.writes(p, r):
                            return False
                    elif kind in ("ret", "tail"):
                        c = self.container(n, pc)
                        if d >= depth or c is None:
                            return False
                        if kind == "tail":
                            p = self.place(n, self.target(n, at, self.progs[n].word(at)))
                            if p is not None and self.writes(p, r):
                                continue
                        if (n, c) not in seen:
                            seen.add((n, c))
                            todo.append(((n, c), d + 1))
                    else:
                        return False
        return True

    def may_read(self, key, r, d=0):
        """may the code at key read r before writing it? (True also when that cannot be seen)"""
        k = (key, r)
        if k in self.ent_memo:
            return self.ent_memo[k]
        n, a = key
        if d > 12 or n not in self.progs:
            return True
        self.ent_memo[k] = True             # recursion
        seen, work, res = set(), [(a, q.FULL)], False
        while work and not res:
            pc, m = work.pop()
            while m and (pc, m) not in seen and not res:
                seen.add((pc, m))
                i = self.word(n, pc) if len(seen) <= 8000 else None
                if i is None:
                    res = True
                    break
                c = q.CONDMASK[min(i.cond, 14)]
                on, off = m & c, m & ~c
                if not on:
                    pc += 4
                    continue
                if r in i.uses:             # a push counts: the slot's address may be handed on
                    res = True
                    break
                if i.kind in ("bl", "blxr", "b") or i.kind == "bx" and i.uses[0] != q.LR:
                    if i.kind == "b" and self.container(n, q.branch_to(pc, i.w)) == self.container(n, pc):
                        work.append((q.branch_to(pc, i.w), on))
                    else:
                        p = self.place(n, self.target(n, pc, i.w)) if i.kind in ("bl", "b") else None
                        res = p is None or self.may_read(p, r, d + 1)
                    m, pc = off, pc + 4
                    continue
                if i.kind == "bx" or q.PC in i.defs:
                    res = i.kind == "op"
                    m, pc = off, pc + 4
                    continue
                if r in i.defs:
                    m = off
                if (i.fw or i.fmaybe) and m:
                    m = q.FULL
                pc += 4
        self.ent_memo[k] = res
        return res

    def writes(self, key, r, d=0):
        """does every way through the code at key write r?"""
        k = (key, r)
        if k in self.wr_memo:
            return self.wr_memo[k]
        n, a = key
        if d > 12 or n not in self.progs:
            return False
        self.wr_memo[k] = False             # recursion
        seen, work, res = set(), [a], True
        while work and res:
            pc = work.pop()
            while res and pc not in seen:
                seen.add(pc)
                i = self.word(n, pc) if len(seen) <= 3000 else None
                if i is None:
                    res = False
                    break
                always = i.cond >= q.AL
                if r in i.defs and always and i.kind not in ("bl", "blxr"):
                    break
                if i.kind == "b" and self.container(n, q.branch_to(pc, i.w)) == self.container(n, pc):
                    work.append(q.branch_to(pc, i.w))
                    if always:
                        break
                elif i.kind in ("bl", "b"):
                    p = self.place(n, self.target(n, pc, i.w))
                    w = p is not None and self.writes(p, r, d + 1)
                    if i.kind == "b":
                        res = w
                        if always:
                            break
                    elif w and always:
                        break
                elif i.kind == "bx" or q.PC in i.defs:
                    res = False
                pc += 4
        self.wr_memo[k] = res
        return res


def build():
    global _B
    if _B is None:
        _B = Scan()
    return _B


class World:
    """one row's view: image name, the function's address, and whether its own words name hardware memory"""

    def __init__(self, image, addr, gwords):
        self.n, self.addr = image, addr
        self.hardware = any(0x1E000000 <= w < 0x20000000 for w in gwords)

    def unread(self, r):
        return build().unread((self.n, self.addr), r)

    def ignores(self, callee, r):
        p = build().place(self.n, callee)
        return p is not None and not build().may_read(p, r)

    def read_after(self, go, r):
        return any(k in ("read", "arg") for k, _ in build().after(self.n, self.addr + go + 4, r))

    def writes(self, callee, r):
        p = build().place(self.n, callee)
        return p is not None and build().writes(p, r)
