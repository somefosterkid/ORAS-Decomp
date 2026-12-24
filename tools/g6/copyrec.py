#!/usr/bin/env python3
"""copyrec (g6t1989): the field types of the records the game copies as one block (ldm/stm, vldm/vstm, ldrd/strd; 2 words and up).

membertypes.py (g6t747) types the runs of 3 and more words that sit in an argument with a class. Most open block copies have
another base: the result of a getter, a constant record, an argument without a class, a stack object. Here every word has a
game-wide name and the evidence is collected per name:
  C class      an argument or loaded pointer with a class (fieldinfer.load_bind, member types of include/)
  F fn k       argument k of a function without a class        R fn    what a callee returns (a getter is followed)
  G address    a global or constant (its words are read)       P k o   the pointer loaded from word o of k
  S fn         the frame of one function
A copied word has the type of both its sides (union-find); an address passed on takes the callee's evidence (3 levels), and a
parameter without any takes that of its callers. Tags per word:
  f used by float arithmetic, or a float constant   v only moved by vldr/vstr   p used as an address, a relocation
  i integer arithmetic, small constant, vcvt        w moved by ldr/str          c a call result or an argument (v alone is no proof then)
  A-D, H, I byte / halfword accesses
kinds(): one letter per word: f float, s integer, p pointer, h sub-word fields, ? not known, x contradiction.
  nice -n 19 python3 -I tools/g6/copyrec.py scan OUT.json [--jobs 8]     {WHERE: [[src base, src off, dst base, dst off, kinds, group]]}
  python3 -I tools/g6/copyrec.py show OUT.json WHERE...
"""
import collections
import csv
import json
import os
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import fieldinfer as fi
import membertypes as mt

FOP = re.compile(r"^v(add|sub|mul|div|neg|abs|sqrt|cmpe?|mla|mls|nmul|nmla|nmls)\S* ")
REGS = re.compile(r"\b(?:r\d+|lr|s\d+)\b")
IOP = re.compile(r"^(mul|mla|smull|umull|lsl|lsr|asr|ror|and|orr|eor|bic|rsb|cmp|cmn|tst|teq|sxt\w|uxt\w|ubfx|sbfx|bfi|smul\w\w|smla\w\w|clz|mvn)")
ELEM = re.compile(r"^add (\w+), (\w+), (r\d+|lr)(?:, lsl #\d+)?$")
FCLOB = ["s%d" % k for k in range(16)]


def floatish(v):
    e = v >> 23 & 255
    return 107 <= e <= 151


def tag_value(v):
    if v == 0:
        return ""
    if v in (0x7F7FFFFF, 0xFF7FFFFF) or floatish(v):
        return "f"
    return "i" if v < 0x10000 or v > 0xFFFF0000 else ""


def scan(md, code, start, pool, target):
    """one ARM function -> (copies, evidence, calls, returned bases); pool(at) -> ('g', address) | ('n', value) | None"""
    reg = {"r%d" % k: (("a", k), 0) for k in range(4)}
    reg["sp"] = (("s",), 0)
    val, made = {}, {}      # register -> the word it holds; -> tag of a computed value
    wc, calls, rets = [], [], []
    ev = collections.defaultdict(set)

    def held(r, tag):
        v = val.get(r)
        if v:
            ev[v[:2]].add(tag)

    def load(r, v, off, multi, fl=False):
        val[r] = (v[0], v[1] + off, multi) if v else None
        made[r] = None
        if r[0] != "s":
            reg[r] = (("f", v[0], v[1] + off), 0) if v and v[0] != ("s",) and depth(v[0]) < 4 else None
        if v and not multi:
            ev[(v[0], v[1] + off)].add("v" if fl else "w")

    def store(r, v, off, multi, fl=False):
        if not v:
            return
        k = (v[0], v[1] + off)
        s = val.get(r)
        if s:
            wc.append((s[0], s[1], v[0], v[1] + off, s[2] or multi))
        elif made.get(r):
            ev[k].add(made[r])
        elif r[0] != "s" and reg.get(r):
            ev[k].add("p" if reg[r][0][0] in ("s", "g") else "c")
        if not multi:
            ev[k].add("v" if fl else "w")

    def depth(b):
        return 1 + depth(b[1]) if b[0] in ("f", "e") else 0

    for i in md.disasm(code, start):
        t = i.mnemonic + (" " + i.op_str if i.op_str else "")
        for a, b in fi.ALIAS.items():
            if a in t:
                t = re.sub(r"\b%s\b" % a, b, t)
        for mb in fi.BASE.finditer(t):
            held(mb.group(1), "p")
        op = t.split(" ", 1)[0]
        if op in ("bx", "pop") and ("lr" in t or "pc" in t) or op == "ldm" and "pc" in t:
            rets.append(reg.get("r0"))
        m = mt.SUBW.match(t)
        if m:
            v = reg.get(m.group(3))
            if v:
                o = v[1] + int(m.group(4) or "0", 0)
                ev[(v[0], o - o % 4)].add(("HxIx" if m.group(1)[-1] == "h" else "ABCD")[o % 4])
            if m.group(1)[0] == "l":
                reg[m.group(2)] = val[m.group(2)] = None
                made[m.group(2)] = "i"
            continue
        m = mt.AGG.match(t)
        if m:
            o_, mode, rb, wb, lst = m.groups()
            rs = [x.strip() for x in lst.split(",")]
            v = reg.get(rb)
            if rb == "sp" and wb:
                continue
            if mode in ("da", "db"):
                v = None
            dbl = rs[0][0] == "d"
            for k, r in enumerate([] if dbl else rs):
                (load if o_ in ("ldm", "vldm") else store)(r, v, (4 if mode == "ib" else 0) + 4 * k, True)
                if v and o_[0] == "v":
                    ev[(v[0], v[1] + 4 * k)].add("v")
            if wb and rb not in rs:
                reg[rb] = (v[0], v[1] + (8 if dbl else 4) * len(rs)) if v else None
            continue
        m = mt.DBL.match(t)
        if m:
            v = reg.get(m.group(4))
            o = int(m.group(5) or "0", 0)
            f = load if m.group(1) == "ldrd" else store
            f(m.group(2), v, o, True)
            f(m.group(3), v, o + 4, True)
            continue
        m = mt.MEMX.match(t)
        if m:
            o_, rt, rb, o = m.group(1), m.group(2), m.group(3), int(m.group(4) or "0", 0)
            if rb == "pc":
                val[rt] = made[rt] = None
                if rt[0] == "s":
                    got = pool(i.address + 8 + o - start)
                    made[rt] = "f" if got and got[0] == "n" else None
                elif o_ == "ldr":
                    got = pool(i.address + 8 + o - start)
                    reg[rt] = (("g", got[1]), 0) if got and got[0] == "g" else None
                    made[rt] = tag_value(got[1]) if got and got[0] == "n" else None
                continue
            if rt[0] == "d":
                continue
            (load if o_ in ("ldr", "vldr") else store)(rt, reg.get(rb), o, False, o_[0] == "v")
            continue
        m = re.match(r"^(mov|vmov|vmov\.f32)(eq|ne|gt|lt|ge|le|hi|ls|hs|lo|mi|pl)? (\w+), (\w+|#\S+)$", t)
        if m and m.group(3) != "sp":
            d, s = m.group(3), m.group(4)
            if s[0] == "#":
                reg[d] = val[d] = None
                try:
                    made[d] = "f" if d[0] == "s" else tag_value(int(s[1:], 0) & 0xFFFFFFFF)
                except ValueError:
                    made[d] = "f"
            elif not m.group(2):
                val[d], made[d] = val.get(s), made.get(s)
                if d[0] != "s":
                    reg[d] = reg.get(s) if s == "sp" or s[0] != "s" else None
            else:
                reg[d] = val[d] = made[d] = None
            continue
        m = fi.ADD.match(t)
        if m:
            if m.group(2) == "sp":
                continue
            v = reg.get(m.group(3))
            k = int(m.group(4), 0) * (1 if m.group(1) == "add" else -1)
            reg[m.group(2)] = (v[0], v[1] + k) if v and t.startswith(("add ", "sub ")) else None
            val[m.group(2)] = made[m.group(2)] = None
            continue
        m = fi.CALL.match(t)
        if m:
            to = target(int(m.group(2)[1:], 16)) if m.group(2)[0] == "#" else None
            for k in range(4):
                v = reg.get("r%d" % k)
                held("r%d" % k, "c")
                if v and to and v[0][0] != "u":
                    calls.append((to, k, v[0], v[1]))
            if op.startswith("bl"):
                for r in ["r1", "r2", "r3", "r12", "lr"] + FCLOB:
                    reg[r] = val[r] = made[r] = None
                reg["r0"], val["r0"], made["r0"] = ((("r", to, i.address) if to else ("u", i.address)), 0), None, "c"
            continue
        if op.startswith(("push", "pop", "vpush", "vpop", "b")) and op not in ("bic", "bfi", "bfc"):
            continue
        rs = REGS.findall(t)
        m = ELEM.match(t)
        if m:       # address of an array element: an object of its own, named after the array
            d, a, b = m.groups()
            v = reg.get(a) or reg.get(b)
            reg[d] = (("e", v[0], v[1]), 0) if v and v[0][0] != "e" and v[0] != ("s",) and depth(v[0]) < 3 else (("u", i.address), 0)
            val[d] = made[d] = None
            continue
        if not rs:
            continue
        if op.startswith("vcvt"):
            src = ".f32.s32" in op or ".f32.u32" in op
            held(rs[-1], "i" if src else "f")
            val[rs[0]], made[rs[0]] = None, "f" if src else "i"
            continue
        if FOP.match(t):
            for r in rs if "cmp" in op else rs[1:]:
                held(r, "f")
            if "cmp" not in op:
                val[rs[0]], made[rs[0]] = None, "f"
            continue
        if IOP.match(op):
            cmp_ = op.startswith(("cmp", "cmn", "tst", "teq"))
            sign = "#0x80000000" in t
            if not (cmp_ and t.endswith((", #0", ", #1"))) and not (cmp_ and "#" not in t):
                for r in rs if cmp_ else rs[1:]:
                    held(r, "f" if sign else "i")
            if not cmp_ and rs:
                reg[rs[0]] = val[rs[0]] = None
                made[rs[0]] = "f" if sign else "i"
            continue
        m = fi.DEST.match(t)
        if m and not m.group(1).startswith(fi.NODEST) and m.group(2) != "sp":
            reg[m.group(2)] = val[m.group(2)] = made[m.group(2)] = None
    return runs(wc), {k: "".join(sorted(v)) for k, v in ev.items()}, calls, rets


def runs(wc):
    g = collections.defaultdict(dict)
    for sb, so, db, do, multi in wc:
        if so % 4 == 0 and do % 4 == 0:
            g[(sb, db, so - do)][do] = g[(sb, db, so - do)].get(do, False) or multi
    out = []
    for (sb, db, delta), d in g.items():
        cur = []
        for o in sorted(d) + [None]:
            if o is not None and cur and o == cur[-1] + 4:
                cur.append(o)
                continue
            n = len(cur)
            if n >= 2 and any(d[x] for x in cur) and not (sb == db and abs(delta) < 4 * n):
                out.append((sb, cur[0] + delta, db, cur[0], n))
            cur = [o]
    return out


def work(job):
    mod, items = job
    from capstone import CS_ARCH_ARM, CS_MODE_ARM, Cs
    import match
    import atlas
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    image = match.locate(items[0][0])[0]
    main = mod == "code.bin"
    lo, hi = image.base, image.base + len(image.data)
    stub = {} if main else {a: w for (m, a), w in atlas.stubs().items() if m == mod}
    out, words = {}, {}

    def target(a):
        return stub.get(a & ~1) or fi.where_of(mod, a & ~1)

    def word(a):
        """tag of the constant word at a"""
        if a not in words:
            t = ""
            try:
                v = image.word(a)
                r = None if main else image.reloc(a)
                t = "p" if r or main and lo + 0x1000 <= v < hi + 0x800000 and v % 4 == 0 else tag_value(v)
            except Exception:       # noqa: bss
                pass
            words[a] = t
        return words[a]

    for w, s, e in items:
        code = image.bytes(s, e - s)

        def pool(at):
            if not 0 <= at <= len(code) - 4:
                return None
            v = struct.unpack_from("<I", code, at)[0]
            r = None if main else image.reloc(s + at)
            if r:
                return ("g", r[1]) if r[0] == "here" and isinstance(r[1], int) else ("g", str(r[1])) if r[0] == "name" else None
            return ("g", v) if main and lo <= v < hi + 0x800000 else ("n", v)
        try:
            cp, ev, calls, rets = scan(md, code, s, pool, target)
        except Exception as x:      # noqa: one function must not stop the module
            out[w] = repr(x)
            continue
        con = {}
        for sb, so, db, do, n in cp:
            if sb[0] == "g" and isinstance(sb[1], int):
                for k in range(n):
                    con[(sb, so + 4 * k)] = word(sb[1] + so + 4 * k)
        out[w] = (cp, ev, calls, rets, con)
    return mod, out


class Types:
    """the evidence of the whole game, by word name"""

    def __init__(self, res, bind):
        import hdrlayout
        self.clash = []         # contradictions, for a look
        self.bind, self.lay = bind, hdrlayout.layout()
        self.mod = {w: m for m, d in res.items() for w in d}
        self.fn = {w: r for d in res.values() for w, r in d.items() if not isinstance(r, str)}
        self.ret, self.flat = {}, {}
        for w, r in self.fn.items():
            b = {x for x in r[3]}
            if len(b) == 1:
                x = b.pop()
                if x and x[0][0] in ("a", "g", "f"):
                    self.ret[w] = x
        # an allocator or a generic getter returns a different object at every call
        n = collections.Counter(to for r in self.fn.values() for to in {b[1] for b in ([x[0] for x in r[1]] + [c[2] for c in r[2]]) if b[0] == "r"})
        self.many = {to for to, k in n.items() if k > 40}
        own = collections.defaultdict(set)
        for w, r in self.fn.items():
            for (b, o), t in r[1].items():
                own[self.key(w, b, o)] |= set(t)
            for (b, o), t in r[4].items():
                own[self.key(w, b, o)] |= set(t)
        self.own = own
        by = collections.defaultdict(dict)      # evidence by object, for the callee step
        for (k, o), t in own.items():
            by[k][o] = set(t)
        into = collections.defaultdict(set)
        for w, r in self.fn.items():
            for to, k, b, o in r[2]:
                if to in self.fn and b != ("s",):
                    into[self.key(to, ("a", k), 0)].add(self.key(w, b, o))
        for w, r in self.fn.items():
            for to, k, b, o in r[2]:
                if to in self.fn and b == ("s",):
                    into[self.key(to, ("a", k), 0)].add(self.key(w, b, o))
        self.into = into
        for _ in range(3):
            add = []
            for (ck, c0), callers in into.items():
                src = by.get(ck)
                if not src or ck[0] == "S":
                    continue
                pairs = [(x - c0, t) for x, t in src.items() if 0 <= x - c0 < 0x100]
                for kk, ko in callers:
                    if kk != ck:
                        add.append((kk, ko, pairs))
            for kk, ko, pairs in add:
                d = by[kk]
                for x, t in pairs:
                    d.setdefault(ko + x, set()).update(t)
        self.by = by
        self.par = {}
        for w, r in self.fn.items():
            for sb, so, db, do, n in r[0]:
                for k in range(n):
                    if ("s",) in (sb, db):
                        continue        # a stack slot is used for more than one object
                    a, b = self.find(self.key(w, sb, so + 4 * k)), self.find(self.key(w, db, do + 4 * k))
                    if a != b:
                        self.par[b] = a
        self.grp = collections.defaultdict(set)
        for k in list(self.par):
            self.grp[self.find(k)].add(k)

    def find(self, k):
        self.par.setdefault(k, k)
        while self.par[k] != k:
            self.par[k] = self.par[self.par[k]]
            k = self.par[k]
        return k

    def key(self, w, b, o, deep=0):
        """(object name, offset)"""
        if b[0] == "a":
            c = self.bind.get(w, {}).get(b[1])
            return (("C", c), o) if c else (("F", w, b[1]), o)
        if b[0] == "s":
            return ("S", w), o
        if b[0] == "g":
            return ("G", self.mod[w], str(b[1])), o
        if b[0] == "u":
            return ("U", w, b[1]), o
        if b[0] == "e":
            k, ko = self.key(w, b[1], b[2], deep + 1)
            return ("E", k, ko), o
        if b[0] == "r":
            x = self.ret.get(b[1])
            if x and deep < 4:
                k, ko = self.key(b[1], x[0], x[1], deep + 1)
                return k, ko + o
            return (("U", w, b[2]) if b[1] in self.many else ("R", b[1])), o
        k, ko = self.key(w, b[1], b[2], deep + 1)
        if k[0] == "C":
            t = self.members(k[1]).get(ko)
            if t and t.endswith("*") and t[:-1].strip() in self.lay:
                return ("C", t[:-1].strip()), o
        return ("P", k, ko), o

    def members(self, c, deep=0):
        """{offset: scalar type text} of a class of include/"""
        if c in self.flat:
            return self.flat[c]
        out = self.flat[c] = {}
        for f, (o, t) in (self.lay.get(c) or {"fields": {}})["fields"].items():
            t = re.sub(r"\b(const|volatile|struct|class)\b ?", "", t).strip()
            if t in self.lay and deep < 5:
                for x, y in self.members(t, deep + 1).items():
                    out[o + x] = y
            elif not f.startswith("unk_"):
                out[o] = t
        return out

    def kind(self, w, r, s, d):
        """kind letter of one copied word (source (base, offset), destination): the nearest evidence that decides"""
        ks, kd = self.key(w, *s), self.key(w, *d)
        near = set(r[1].get(s, "")) | set(r[1].get(d, "")) | set(r[4].get(s, ""))
        own = near | self.word(ks) | self.word(kd)
        for t in (near, own, own | self.tags(ks) | self.tags(kd)):
            x = one(t)
            if x == "x":
                self.clash.append((w, s, d, ks, kd, "".join(sorted(near)), "".join(sorted(own)), "".join(sorted(t))))
            if x != "?":
                return x
        return "?"

    def tags(self, k):
        """all tags of the word k = (object, offset), over everything copied into or from it"""
        t = set()
        for q in self.grp.get(self.find(k), {k}):
            t |= self.word(q)
        return t

    def word(self, q):
        k, o = q
        t = set(self.by.get(k, {}).get(o, ()))
        if k[0] == "C":
            y = self.members(k[1]).get(o, "")
            t |= {"f"} if y in ("f32", "float") else {"p"} if y.endswith("*") else set()
        if k[0] == "F" and not t & set("fpiABCDHI"):
            up = [self.by.get(c, {}).get(co + o, set()) for c, co in list(self.into.get((k, 0), ()))[:40]]
            a = set().union(*up) if up else set()
            if one(a) not in "x":
                t |= a & set("fpi")
        return t


def one(t):
    sub = t & set("ABCDHIx")
    if "f" in t and t & set("pi") or sub and t & set("fp") or "p" in t and "i" in t:
        return "x"
    if sub:
        return "h"
    if "f" in t:
        return "f"
    if "p" in t:
        return "x" if "v" in t else "p"
    if "v" in t:
        return "?" if t & set("ic") else "f"
    return "s" if "i" in t else "?"


def main():
    a = sys.argv[1:]
    if a[:1] == ["show"]:
        d = json.load(open(a[1]))
        for w in a[2:]:
            for r in d["rows"].get(w, []):
                print(w, r)
        return
    if a[:1] != ["scan"]:
        sys.exit(__doc__)
    from multiprocessing import Pool
    jobs = int(a[a.index("--jobs") + 1]) if "--jobs" in a else 8
    t0 = time.time()
    funcs = fi.load_funcs()
    bind, _ = fi.load_bind(funcs)
    per = collections.defaultdict(list)
    for w, r in funcs.items():
        if r["mode"] == "arm" and r["e"] > r["s"]:
            per[r["module"]].append((w, r["s"], r["e"]))
    work_, main_ = [], per.get("code.bin", [])
    for m, v in per.items():
        work_ += [(m, v[i:i + 1500]) for i in range(0, len(v), 1500)]
    res = collections.defaultdict(dict)
    with Pool(jobs) as p:
        for m, out in p.imap_unordered(work, sorted(work_, key=lambda x: -len(x[1]))):
            res[m].update(out)
    bad = collections.Counter(r for d in res.values() for r in d.values() if isinstance(r, str))
    t1 = time.time()
    T = Types(res, bind)
    rows, cnt = {}, collections.Counter()
    for w, r in T.fn.items():
        for sb, so, db, do, n in r[0]:
            ks = [T.key(w, sb, so + 4 * k) for k in range(n)]
            kd = T.key(w, db, do)
            kinds = "".join(T.kind(w, r, (sb, so + 4 * k), (db, do + 4 * k)) for k in range(n))
            cnt[kinds if n < 5 else "%d %s" % (n, "typed" if not set(kinds) & set("?x") else "open")] += 1
            rows.setdefault(w, []).append([repr(ks[0][0]), so, repr(kd[0]), do, kinds, repr(T.find(ks[0]))])
    json.dump({"rows": rows, "clash": [repr(x) for x in T.clash]}, open(a[1], "w"))
    print("scan %.0f s, types %.0f s, %d functions (%d failed %s), %d with block copies" % (t1 - t0, time.time() - t1, len(T.fn), sum(bad.values()), bad.most_common(2), len(rows)))
    print(cnt.most_common(60))


if __name__ == "__main__":
    main()
