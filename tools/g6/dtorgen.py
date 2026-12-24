"""dtorgen (g6t1287): real class destructors from the game's code.

A destructor row (vtable slots n, n+1 = D1, D0 of a class) is decoded from the game's instructions into statements:
vptr stores, calls on this, guarded deletes of pointer members, member destructors, base destructor, operator delete.
The class destructor body is what is left when the parts the compiler emits by itself are taken away.

  python3 tools/g6/dtorgen.py census [--where W ...] [-v]     decode the open destructor rows; counts per refusal
  python3 tools/g6/dtorgen.py gen --out DIR [--where W ...]   write the texts and the header edits they need; counts per refusal
  python3 tools/g6/dtorgen.py trial --out DIR [-v]            judge them with every edit in place, then undo the edits
  python3 tools/g6/dtorgen.py apply --out DIR                 keep the classes that match and make no other row worse
A judge without the edits says nothing: delete of a type without a destructor compiles to operator delete.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, json, os, re, struct, subprocess, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
os.environ.setdefault("MATCH_VERSION", "as-rev2")
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
import match, functable, importmap, reffix, workscope, hdrfresh      # noqa: E402

CC = "eq ne cs hs cc lo mi pl vs vc hi ls ge lt gt le".split()
NEG = {"eq": "ne", "ne": "eq", "cs": "cc", "cc": "cs", "hs": "lo", "lo": "hs", "mi": "pl", "pl": "mi", "hi": "ls", "ls": "hi",
       "ge": "lt", "lt": "ge", "gt": "le", "le": "gt"}
OPS = ["push", "pop", "ldrb", "ldrh", "ldrsb", "ldrsh", "ldrd", "ldr", "strb", "strh", "strd", "str", "mov", "mvn", "movw", "movt",
       "adds", "add", "subs", "sub", "cmp", "cmn", "tst", "blx", "bl", "bx", "b", "nop", "vldr", "vstr", "and", "ands", "orr", "eor", "bic", "bics",
       "lsl", "lsls", "lsr", "lsrs", "asr", "rsb", "rsbs", "mul", "uxtb", "uxth", "ldm", "stm", "stmib", "ldmib", "vpush", "vpop", "vmov"]
ALU = {"and": "&", "orr": "|", "eor": "^", "bic": "&~", "lsl": "<<", "lsr": ">>", "asr": ">>", "mul": "*"}
THIS = ("this", 0)
WIDTH = {"ldr": 4, "ldrb": 1, "ldrh": 2, "ldrsb": -1, "ldrsh": -2, "str": 4, "strb": 1, "strh": 2, "vldr": 4, "vstr": 4}


class No(Exception):
    pass


def mnem(m):
    for o in sorted(OPS, key=len, reverse=True):
        if m == o:
            return o, None
        if m.startswith(o) and m[len(o):] in CC:
            return o, m[len(o):]
    raise No("op " + m)


_img = {}


def image_of(prog, version="as-rev2"):
    if (prog, version) not in _img:
        import config
        _img[prog, version] = config.Image(prog if prog == "code.bin" else prog + ".cro", version)
    return _img[prog, version]


def split(where):
    m, _, a = where.rpartition(":")
    return m or "code.bin", int(a, 16)


def join(prog, a):
    return ("" if prog in ("code.bin", None) else prog + ":") + "0x%08X" % a


def main_addr(image, a):
    b = match.untranslate(image, a)
    return a if b is None else b


def goal(image, ref):
    """(prog, v1.4 address, name) of a call/pool reference"""
    tag, a = ref
    prog = image.name[:-4] if image.name.endswith(".cro") else image.name
    if tag == "M" and image.word(a) == 0xE51FF004 if image.in_code(a) else False:
        hit = importmap.resolve(image, a)
        if hit:
            tm, at, mn, nm = hit
            return (tm[:-4] if tm.endswith(".cro") else tm), (mn if mn is not None else at), nm
    if tag == "M":
        return prog, main_addr(image, a), None
    exe = image_of("code.bin", image.version)
    return "code.bin", main_addr(exe, a), None


class Fn:
    def __init__(self, where, version="as-rev2"):
        self.where = where
        prog, m = split(where)
        self.image = im = image_of(prog, version)
        self.addr = a = im.translate(m)
        size = functable.table()[prog][m][0]
        self.size = im.translate_end(size) - a
        self.code = im.bytes(a, self.size)
        d = match.disasm(self.code, a, False, skipdata=True)
        pool = set()
        for o, t in d.items():
            p = reffix.pool_at(o, t, a, False)
            if p is not None:
                pool.add(p)
        self.ins = [(o, t.split(";")[0].strip()) for o, t in sorted(d.items()) if o not in pool]
        self.idx = {o: i for i, (o, _) in enumerate(self.ins)}
        self.dis = d

    def decode(self):
        self.r = {"r0": THIS}
        for i in range(4, 12):
            self.r["r%d" % i] = ("save", i)
        self.r["lr"] = ("save", 14)
        self.sp = 0
        self.back = {}
        for i, (o, t) in enumerate(self.ins):
            m = re.match(r"b(?:%s)? #(0x[0-9a-f]+|\d+)$" % "|".join(CC), t)
            if m and 0 <= int(m[1], 0) - self.addr <= o and int(m[1], 0) - self.addr in self.idx:
                h = self.idx[int(m[1], 0) - self.addr]
                self.back[h] = max(i, self.back.get(h, 0))
        self.flags = None
        self.nret = 0
        self.fresh = {"r0"}
        self.sites = 0
        out = self.block(0, len(self.ins))
        return out

    # -- one straight region, forward branches become ifs
    def block(self, i, end):
        out = []
        while i < end:
            o, t = self.ins[i]
            m, _, rest = t.partition(" ")
            op, cc = mnem(m)
            if i in self.back and self.back[i] < end:       # do { } while
                e = self.back.pop(i)
                saved = dict(self.r)
                regs = set()
                for k in range(i, e):
                    w = re.match(r"(?!str|cmp|cmn|tst|push|stm|b)\w+ (r\d+)", self.ins[k][1])
                    if w:
                        regs.add(w[1])
                for k in regs:
                    if k in self.r and int(k[1:]) > 3 and int(k[1:]) != 12:
                        self.r[k] = ("var", k)
                init = [("set", k, saved[k]) for k in sorted(regs) if k in saved and self.r[k] == ("var", k)]
                body = self.block(i, e)
                upd = [("set", k, self.r[k]) for k in sorted(regs) if k in saved and self.r.get(k) != ("var", k) and int(k[1:]) > 3 and int(k[1:]) != 12]
                cc2 = mnem(self.ins[e][1].split(" ")[0])[1]
                out.append(("do", init, self.cond(cc2, self.flags) if cc2 else None, body + upd))
                i = e + 1
                continue
            if op == "b":
                ref = reffix.game_ref(self.image, self.addr, self.code, o, t, False)
                tgt = (ref[1][1] if ref else int(re.search(r"#(0x[0-9a-f]+|\d+)", rest)[1], 0)) - self.addr
                if 0 <= tgt < self.size:
                    if tgt <= o:
                        raise No("loop")
                    j = self.idx.get(tgt)
                    if j is None or j > end:
                        raise No("branch out of region")
                    if cc is None:
                        raise No("else")
                    saved = dict(self.r)
                    fl = self.flags
                    body = self.block(i + 1, j)
                    ended = body and body[-1][0] == "ret"
                    if ended:
                        self.r = saved
                    else:
                        for k in set(saved) | set(self.r):
                            if saved.get(k) != self.r.get(k):
                                self.r[k] = ("phi", k, o)
                    out.append(("if", self.cond(NEG[cc], fl), body))
                    i = j
                    continue
                if cc:
                    raise No("conditional tail call")
                self.call(out, goal(self.image, ref[1]))
                out.append(("ret",))
                return self.finish(out, i, end)
            if cc:
                grp = i
                while grp < end and self.cc_of(grp) == cc:
                    grp += 1
                fl = self.flags
                saved = dict(self.r)
                body = []
                for k in range(i, grp):
                    self.step(body, *self.ins[k], strip=True)
                for k in set(saved) | set(self.r):
                    if saved.get(k) != self.r.get(k):
                        self.r[k] = ("phi", k, o)
                if body:
                    out.append(("if", self.cond(cc, fl), body))
                i = grp
                continue
            if self.step(out, o, t):
                out.append(("ret",))
                return self.finish(out, i, end)
            i += 1
        return out

    def finish(self, out, i, end):
        if any(not self.ins[k][1].startswith(("nop", ".byte", "andeq")) for k in range(i + 1, end)):
            raise No("code after return")
        return out

    def cc_of(self, i):
        try:
            op, cc = mnem(self.ins[i][1].split(" ")[0])
        except No:
            return None
        return cc if op != "b" else None

    def cond(self, cc, fl):
        if fl is None:
            raise No("no flags")
        return (cc,) + fl

    def val(self, s):
        s = s.strip()
        if s.startswith("#"):
            return ("k", int(s[1:], 0))
        if s == "sp":
            return ("sp", self.sp)
        if s == "pc":
            raise No("pc")
        v = self.r.get(s)
        if v is None:
            raise No("undefined " + s)
        return v

    def plus(self, v, k):
        if v[0] == "this":
            return ("this", v[1] + k)
        if v[0] in ("k", "sp"):
            return (v[0], v[1] + k)
        if k == 0:
            return v
        if v[0] == "add":
            return ("add", v[1], v[2] + k)
        return ("add", v, k)

    def memop(self, s, o, t):
        m = re.fullmatch(r"\[(\w+)(?:, #(-?(?:0x)?[0-9a-f]+))?\](!)?", s.strip())
        if not m:
            m = re.fullmatch(r"\[(\w+), (\w+)(?:, lsl #(\d+))?\]", s.strip())
            if m:
                return self.total(self.val(m[1]), self.val(m[2]), int(m[3] or 0))
            raise No("address " + s)
        v = self.plus(self.val(m[1]), int(m[2] or "0", 0))
        if m[3]:
            if m[1] == "sp":
                self.sp = v[1]
            else:
                self.r[m[1]] = v
        return v

    def postindex(self, a, i):
        """g6t1364: str r1, [r0], #0x20 moves the base register on (this -> the member object at +0x20)"""
        if len(a) > i:
            m = re.fullmatch(r"\[(\w+)\]", a[i - 1].strip())
            k = re.fullmatch(r"#(-?(?:0x)?[0-9a-f]+)", a[i].strip())
            if not m or not k or m[1] == "sp":
                raise No("post-indexed " + ", ".join(a))
            self.r[m[1]] = self.plus(self.val(m[1]), int(k[1], 0))

    def total(self, a, b, sh=0):
        if b[0] == "k":
            return self.plus(a, b[1] << sh)
        if a[0] == "k":
            return self.plus(b, a[1]) if not sh else ("sum", a, b, sh)
        return ("sum", a, b, sh)

    def reglist(self, s):
        o = []
        for x in s.strip("{} ").split(","):
            x = x.strip()
            if "-" in x:
                q, w = x.split("-")
                o += ["r%d" % k for k in range(int(q[1:]), int(w[1:]) + 1)]
            else:
                o.append(x)
        return o

    def call(self, out, tgt, obj=None):
        args = []
        for k in range(4):
            v = self.r.get("r%d" % k)
            if v is None or "r%d" % k not in self.fresh:
                break
            args.append(v)
        out.append(("call", tgt, args, self.nret + 1))
        self.after()
        if args and dtorlike(tgt):       # a destructor returns this (ARM C++ ABI)
            self.r["r0"] = args[0]
            self.fresh = {"r0"}

    def after(self):
        self.nret += 1
        for k in ("r1", "r2", "r3", "r12"):
            self.r.pop(k, None)
        self.r["r0"] = ("ret", self.nret)
        self.fresh = set()

    def step(self, out, o, t, strip=False):
        m, _, rest = t.partition(" ")
        op, cc = mnem(m)
        a = [x.strip() for x in re.split(r",\s*(?![^\[{]*[\]}])", rest)]
        if op in ("push", "vpush"):
            n = len(self.reglist(rest)) if op == "push" else 2 * len(rest.split(","))
            self.sp -= 4 * n
            return
        if op == "vpop":
            return
        if op in ("ldm", "ldmib", "stm", "stmib"):
            b, l = rest.split(",", 1)
            v = self.val(b.strip(" !"))
            regs = self.reglist(l)
            for k, g in enumerate(regs):
                q = self.plus(v, 4 * k + (4 if op.endswith("ib") else 0))
                if op.startswith("ld"):
                    self.r[g] = ("ld", 4, q)
                    self.fresh.add(g)
                else:
                    out.append(("st", 4, q, self.val(g)))
            if "!" in b:
                self.r[b.strip(" !")] = self.plus(v, 4 * len(regs))
            return
        if op in ("ldrd", "strd"):
            v = self.memop(a[2], o, t)
            for k in (0, 1):
                if op == "ldrd":
                    self.r[a[k]] = ("ld", 4, self.plus(v, 4 * k))
                    self.fresh.add(a[k])
                else:
                    out.append(("st", 4, self.plus(v, 4 * k), self.val(a[k])))
            return
        if op == "vldr":
            p = reffix.pool_at(o, t, self.addr, False)
            m2 = re.search(r"\[pc, #(0x[0-9a-f]+|\d+)\]", t)
            if m2:
                self.r[a[0]] = ("f", struct.unpack_from("<f", self.code, o + 8 + int(m2[1], 0))[0])
            else:
                self.r[a[0]] = ("ld", 4, self.memop(a[1], o, t))
            return
        if op == "vstr":
            out.append(("st", 4, self.memop(a[1], o, t), self.val(a[0])))
            return
        if op == "nop":
            return
        if op == "pop":
            return "pc" in rest
        if op == "bx":
            if a[0] != "lr":
                raise No("bx")
            return True
        if op in ("ldr", "ldrb", "ldrh", "ldrsb", "ldrsh"):
            p = reffix.pool_at(o, t if not cc else t.replace(m, op, 1), self.addr, False)
            if p is not None:
                g = reffix.game_ref(self.image, self.addr, self.code, o, t if not cc else t.replace(m, op, 1), False)
                if not g:
                    raise No("pool")
                v = ("k", g[1]) if g[0] == "num" else ("pool",) + goal(self.image, g[1])[:2]
            else:
                v = ("ld", WIDTH[op], self.memop(a[1], o, t))
            self.r[a[0]] = v
            self.fresh.add(a[0])
            return
        if op in ("str", "strb", "strh"):
            ad = self.memop(a[1], o, t)
            v = self.val(a[0])
            out.append(("st", WIDTH[op], ad, v))
            self.postindex(a, 2)
            return
        if op in ("mov", "movw"):
            self.r[a[0]] = self.val(a[1]) if len(a) == 2 else self.bad(t)
            self.fresh.add(a[0])
            return
        if op == "mvn":
            v = self.val(a[1])
            self.r[a[0]] = ("k", ~v[1]) if v[0] == "k" else self.bad(t)
            self.fresh.add(a[0])
            return
        if op in ("add", "sub"):
            if len(a) == 4 or not a[2].startswith("#"):
                sh = re.fullmatch(r"lsl #(\d+)", a[3]) if len(a) == 4 else None
                if op == "sub" or len(a) == 4 and not sh:
                    self.r[a[0]] = ("op", "-", self.val(a[1]), self.val(a[2]))
                else:
                    self.r[a[0]] = self.total(self.val(a[1]), self.val(a[2]), int(sh[1]) if sh else 0)
                self.fresh.add(a[0])
                return
            k = int(a[2][1:], 0)
            v = self.plus(self.val(a[1]), k if op == "add" else -k)
            if a[0] == "sp":
                self.sp = v[1]
                return
            self.r[a[0]] = v
            self.fresh.add(a[0])
            return
        if op in ("adds", "subs") and len(a) == 3 and a[2].startswith("#"):
            k = int(a[2][1:], 0)
            self.r[a[0]] = self.plus(self.val(a[1]), k if op == "adds" else -k)
            self.fresh.add(a[0])
            self.flags = ("cmp", self.r[a[0]], ("k", 0))
            return
        if op.rstrip("s") in ALU and len(a) == 3:
            self.r[a[0]] = ("op", ALU[op.rstrip("s")], self.val(a[1]), self.val(a[2]))
            self.fresh.add(a[0])
            if op.endswith("s"):
                self.flags = ("cmp", self.r[a[0]], ("k", 0))
            return
        if op in ("uxtb", "uxth"):
            self.r[a[0]] = ("op", "&", self.val(a[1]), ("k", 0xFF if op == "uxtb" else 0xFFFF))
            self.fresh.add(a[0])
            return
        if op in ("cmp", "tst", "cmn"):
            self.flags = (op, self.val(a[0]), self.val(a[1]))
            return
        if op == "bl":
            ref = reffix.game_ref(self.image, self.addr, self.code, o, t if not cc else t.replace(m, op, 1), False)
            if not ref:
                raise No("bl")
            self.call(out, goal(self.image, ref[1]))
            return
        if op == "blx":
            f = self.val(a[0])
            if f[0] == "ld" and f[2][0] in ("add", "ld", "pool"):
                b, k = (f[2][1], f[2][2]) if f[2][0] == "add" else (f[2], 0)
                if b[0] == "pool" and self.r.get("r0") is not None:       # the constant vptr: a virtual call on this
                    self.r.pop(a[0]) if a[0] != "r0" else None
                    args = []
                    for q in range(4):
                        if "r%d" % q not in self.fresh and q or self.r.get("r%d" % q) is None:
                            break
                        args.append(self.r["r%d" % q])
                    out.append(("vcall", args[0], k // 4, args, self.nret + 1))
                    self.after()
                    return
                if b[0] == "ld" and self.r.get("r0") is not None:
                    args = []
                    self.r.pop(a[0]) if a[0] != "r0" else None
                    for q in range(4):
                        if "r%d" % q in self.fresh and self.r.get("r%d" % q) is not None:
                            args.append(self.r["r%d" % q])
                        else:
                            break
                    out.append(("vcall", b[2], k // 4, args, self.nret + 1))
                    self.after()
                    return
            raise No("blx")
        raise No("op " + op)

    def bad(self, t):
        raise No("form " + t.split(" ")[0])


# ---------------------------------------------------------------- tables
_t = {}
_dl = {}


def dtorlike(tgt):
    """the vtable (prog, v1.4 address) a called constructor/destructor stores first, or None (g6t1287)"""
    k = tgt[:2]
    if k not in _dl:
        _dl[k] = None
        try:
            f = Fn(join(*k))
            for n, (o, t) in enumerate(f.ins[:14]):
                if t.startswith("ldr") and reffix.pool_at(o, t, f.addr, False) is not None:
                    g = reffix.game_ref(f.image, f.addr, f.code, o, t, False)
                    if g and g[0] == "pool" and goal(f.image, g[1])[:2] in vtables():
                        _dl[k] = goal(f.image, g[1])[:2]
                        break
                if n and t.startswith(("b ", "bl")):
                    break
        except Exception:       # noqa: no such row
            pass
    return _dl[k]


def best():
    if "best" not in _t:
        _t["best"] = {r["where"]: r for r in csv.DictReader(open(BEST), delimiter="\t")}
    return _t["best"]


def vtables():
    """{(prog, vtable v1.4): (class, {slot: where}, top)}; {class: (prog, vtable)}"""
    if "vt" not in _t:
        vt = {}
        for r in csv.DictReader(open(ROOT / "config/as-v1.4/vtables.csv")):
            k = (r["module"].replace("main", "code.bin") if r["module"] == "main" else r["module"], int(r["vtable"], 16))
            m, _, a = r["target"].rpartition(":")
            try:
                w = join(m, int(a, 16))
            except ValueError:
                w = None
            vt.setdefault(k, (r["class"], {}, r["top"]))[1][int(r["slot"])] = w
        _t["vt"] = vt
    return _t["vt"]


def is_delete(tgt):
    return (tgt[2] or "").startswith("_ZdlPv") or tgt[:2] == ("code.bin", delete_main())


def delete_main():
    if "del" not in _t:
        _t["del"] = 0x002FFAAC
    return _t["del"]


def vstores(st):
    return [(s[2][1], s[3][1:]) for s in st if s[0] == "st" and s[1] == 4 and s[2][0] == "this" and s[3][0] == "pool"
            and s[3][1:] in vtables()]


def rebased(st):
    """g6t1364: a destructor returns its this, so (ret n) - k after a member destructor on this+k is this again"""
    at = {}

    def sub(x):
        if not isinstance(x, (tuple, list)):
            return x
        if len(x) == 3 and x[0] == "add" and x[1][:1] == ("ret",) and x[1][1] in at and isinstance(x[2], int):
            return ("this", at[x[1][1]] + x[2])
        return type(x)(sub(y) for y in x)
    out = []
    for s in st:
        s = sub(s)
        if s[0] == "call" and s[2] and s[2][0][0] == "this" and s[2][0][1] > 0:
            at[s[3]] = s[2][0][1]
        out.append(s)
    return out


def clean(st, own):
    """statement list without 'ret' and without a trailing operator delete(this); (list, had delete)"""
    st = rebased(st)
    st = [s for s in st if s[0] != "ret"]
    if st and st[-1][0] == "call" and is_delete(st[-1][1]) and st[-1][2] and (st[-1][2][0] == THIS or st[-1][2][0][0] == "ret"):
        return st[:-1], True
    return st, False


def rows(all_rows=False):
    """[(class, prog, vtable, slot of D1, D1 where, D0 where)] of the classes with an open destructor row in work scope"""
    B = best()
    out = []
    for (prog, v), (cls, sl, top) in sorted(vtables().items()):
        if top != "0":
            continue
        for a in (0, 5):
            d1, d0 = sl.get(a), sl.get(a + 1)
            op = [w for w in (d1, d0) if w and w in B and not B[w]["status"].startswith("match") and workscope.in_work_scope(w)]
            if op or all_rows and d1 and d0:
                out.append((cls, prog, v, a, d1, d0, op))
    return out


def sig(st, depth=0):
    o = []
    for s in st:
        if s[0] == "st":
            o.append("vp@%x" % s[2][1] if s[3][0] == "pool" and s[3][1:] in vtables() and s[2][0] == "this" else "st")
        elif s[0] == "call":
            a = s[2][0] if s[2] else None
            o.append("%s(%s)" % ("del" if is_delete(s[1]) else "f", "this" if a == THIS else "+m" if a and a[0] == "this" else "m" if a and a[0] == "ld" else "?"))
        elif s[0] == "vcall":
            o.append("v%d" % s[2])
        elif s[0] == "if":
            o.append("if{" + sig(s[2]) + "}")
    return " ".join(o)


def show(st, pad="   "):
    for s in st:
        if s[0] == "if":
            print(pad + "if", s[1])
            show(s[2], pad + "   ")
        else:
            print(pad + repr(s))


def exprs(e, L, C):
    """the C++ text of a value (for lists; None types are not judged here)"""
    k = e[0]
    if k == "this":
        return "this" if e[1] == 0 else "&" + (C.addr_of(L, e[1]) or "@%x" % e[1]).lstrip("&")
    if k == "ld":
        a = e[2]
        if a[0] == "this":
            return C.member_at(L, a[1], abs(e[1])) or "@%x:%d" % (a[1], e[1])
        if a[0] == "add":
            return "%s->@%x:%d" % (exprs(a[1], L, C), a[2], e[1])
        return "*(%s)" % exprs(a, L, C)
    if k == "k":
        return "%d" % e[1]
    if k == "pool":
        n = vtables().get(e[1:])
        return "vt:" + n[0] if n else "data_%s_%08X" % (e[1], e[2])
    if k == "ret":
        return "ret%d" % e[1]
    if k == "add":
        return "(%s + 0x%x)" % (exprs(e[1], L, C), e[2])
    if k == "sum":
        return "(%s + (%s << %d))" % (exprs(e[1], L, C), exprs(e[2], L, C), e[3])
    if k == "op":
        return "(%s %s %s)" % (exprs(e[2], L, C), e[1], exprs(e[3], L, C))
    return repr(e)


def fname(t):
    n = names().get(t[:2])
    return n and n[0] or t[2] or ("sub_" if t[0] == "code.bin" else "sub_%s_" % t[0]) + "%08X" % t[1]


def names():
    """{(prog, v1.4 address): mangled method name} of config symbols and of the ledger"""
    if "names" not in _t:
        o = {}
        for (m, n), a in match.read_symbols().items():
            if n.startswith("_ZN") and not re.search(r"D[012]Ev$|C[12]E", n):
                o.setdefault((m or "code.bin", a), []).append(n)
        _t["names"] = o
    return _t["names"]


def text(st, L, C, pad="  "):
    o = []
    for s in st:
        if s[0] == "st":
            a = s[2]
            d = exprs(("ld", s[1], a), L, C) if not (a[0] == "this" and s[3][0] == "pool" and s[3][1:] in vtables()) else "VP@%x" % a[1]
            o.append(pad + d + " = " + exprs(s[3], L, C))
        elif s[0] == "call":
            d = dtorlike(s[1])
            o.append(pad + fname(s[1]) + ("~" + vtables()[d][0] if d else "") + "(" + ", ".join(exprs(x, L, C) for x in s[2]) + ")")
        elif s[0] == "vcall":
            o.append(pad + exprs(("ld", 4, s[1]), L, C) .replace("*(this)", "this") + "->v%d(%s)" % (s[2], ", ".join(exprs(x, L, C) for x in s[3])))
        elif s[0] == "if":
            c = s[1]
            o.append(pad + "if %s %s %s" % (exprs(c[2], L, C), c[0] if c[1] == "cmp" else c[1] + c[0], exprs(c[3], L, C)))
            o += text(s[2], L, C, pad + "  ")
        elif s[0] == "set":
            o.append(pad + s[1] + " := " + exprs(s[2], L, C))
        elif s[0] == "do":
            o += text(s[1], L, C, pad) + [pad + "do"] + text(s[3], L, C, pad + "  ")
            c = s[2]
            o.append(pad + "while " + ("1" if not c else "%s %s %s" % (exprs(c[2], L, C), c[0], exprs(c[3], L, C))))
        else:
            o.append(pad + repr(s))
    return o


def listing(a):
    """every open class: its rows, header base / RTTI base, the decoded statements with the header's member names"""
    import ctorgen as C
    G = json.load(open(ROOT / "config/g6/classgraph.json"))
    n = collections.Counter()
    for cls, prog, v, slot, d1, d0, op in rows():
        if a.where and not {cls, d1, d0} & set(a.where):
            continue
        src = d1 if d1 in op else d0
        try:
            f = Fn(src)
            st, dl = clean(f.decode(), None)
            if not vstores(st):
                continue
        except No as e:
            print("== %s %s NO %s" % (cls, src, e))
            continue
        L = C.layout(cls)
        g = G.get(cls, {})
        gb = ",".join("%s+%x" % ((b["cls"] or b["rtti"] or "?").replace("Unk_", ""), b["off"]) for b in g.get("bases", []))
        print("== %s slot %d D1 %s %s D0 %s %s hdr:%s base:%s rtti:%s" % (cls, slot, d1, best().get(d1, {}).get("diffs", "done" if d1 not in op else "?"), d0,
              best().get(d0, {}).get("diffs", "?"), "none" if not L else "ok", L and L["base"], gb))
        print("\n".join(text(st, L or {"fields": {}}, C)))


# ---------------------------------------------------------------- the C++ destructor
PRIM = {"u8", "s8", "u16", "s16", "u32", "s32", "f32", "bool", "char", "int", "void", "float", "short", "s64", "u64"}
DECL = re.compile(r"^(?:class|struct) (\w+)\b[^;{]*\{", re.M)


def C():
    import ctorgen
    return ctorgen


def rel(p):
    return str(Path(p).relative_to(ROOT / "include"))


def vslots(cls):
    """the virtual functions of a class in slot order, bases first: ['vf0', ..., '~', '~', ...]"""
    p, m = C().class_text(cls)
    if not m:
        return []
    b = re.search(r":\s*public\s+(\w+)", m[1])
    out = list(vslots(b[1])) if b else []
    for l in m[2].split("\n"):
        v = re.match(r"\s*virtual\s+(.*?)(~?\w+)\s*\(", l)
        if v:
            n = "~" if v[2].startswith("~") else v[2]
            if n not in out:
                out += [n, n] if n == "~" else [n]
    return out


def owntilde(cls):
    """the class declares its destructor itself (not only a base)"""
    m = C().class_text(cls)[1]
    return bool(m and re.search(r"~%s\s*\(" % cls, m[2]))


def inlinetilde(cls):
    """the header defines the destructor: in the class or behind it"""
    p, m = C().class_text(cls)
    return bool(m and (re.search(r"~%s\s*\(\s*\)\s*\{" % cls, m[2]) or re.search(r"\b%s::~%s\s*\(" % (cls, cls), p.read_text())))


def supers(cls):
    o = []
    while cls and cls not in o:
        o.append(cls)
        L = C().layout(cls)
        cls = L and L["base"]
    return o


def rtti(cls):
    """the game's own name of a class (classgraph.json), None without one"""
    if "rtti" not in _t:
        _t["rtti"] = {c: v.get("rtti") for c, v in json.load(open(ROOT / "config/g6/classgraph.json")).items()}
    return _t["rtti"].get(cls)


def canon(c, cls):
    """vtable class C as CLS's header knows it: a base with an inline destructor has a copy of its vtable in each module
    (g6t1358: gfl::proc::BaseProcess 81 times); the copies carry the same RTTI name and are the same class"""
    S = supers(cls)
    if c not in S and rtti(c):
        return next((b for b in S if rtti(b) == rtti(c)), c)
    return c


def owners(tgt):
    """the classes whose vtable names this function as their D1"""
    if "own" not in _t:
        o = collections.defaultdict(set)
        for (prog, v), (c, sl, top) in vtables().items():
            for a in (0, 5):
                if sl.get(a):
                    o[sl[a]].add(c)
        _t["own"] = o
    return _t["own"].get(join(*tgt[:2]), set())


def plain(tgt):
    """the shared class without a vtable whose destructor this function is: its name holds the v1.4 address (g6t1365)"""
    if "plain" not in _t:
        _t["plain"] = {}
        for h in sorted((ROOT / "include").rglob("*.h")):
            for m in re.finditer(r"^(?:struct|class) (\w*sub_([0-9A-F]{8})) \{(.*?)^\};", h.read_text(errors="replace"), re.M | re.S):
                if re.search(r"^\s*~%s\(\);" % m[1], m[3], re.M):
                    _t["plain"].setdefault(m[2], m[1])
    return _t["plain"].get("%08X" % tgt[1]) if tgt[0] == "code.bin" else None


def ispad(nm):
    return re.fullmatch(r"unk_?[0-9A-Fa-f]*", nm) is not None


def protos():
    if "pro" not in _t:
        _t["pro"] = {}
        for r in csv.reader(open(ROOT / "config/g6/defprotos.tsv"), delimiter="\t"):
            if len(r) >= 3 and r[0] != "addr":
                _t["pro"][r[0]] = (r[1], [x.strip() for x in r[2].split(";") if x.strip()])
        _t["hpro"] = {}
        for h in sorted((ROOT / "include").rglob("*.h")):
            for m in re.finditer(r"^(?:extern \"C\" )?([\w ]+?[ *]+)(sub_\w+)\(([^)]*)\);", h.read_text(errors="replace"), re.M):
                _t["hpro"].setdefault(m[2], (h, m[1].strip(), [x.strip() for x in m[3].split(",") if x.strip() not in ("", "void")]))
    return _t["pro"], _t["hpro"]


def ptype(p):
    m = re.fullmatch(r"(.*?[\s*])(\w+)", p)
    t = (m[1] if m and m[2] not in PRIM else p).strip()
    return t.replace(" *", "*")


class Gen:
    """one class destructor as C++ text. wrap: the statements go into a static inline function called with this (g6t925
    dtorwrap): the game then loads the vtable before push and calls virtual functions through it"""
    def __init__(self, cls, where, slot, wrap=False, seed=()):
        self.cls, self.where, self.wrap = cls, where, wrap
        self.this, self.me = ("self", "self->") if wrap else ("this", "")
        self.L = C().layout(cls)
        if not self.L:
            raise No("no header or layout")
        self.L = {**self.L, "fields": dict(self.L["fields"])}      # with the types the planned edits give
        self.prog = split(where)[0]
        self.decl = {}
        self.inc = {rel(self.L["path"])}
        self.edits = []
        self.temps = {}
        if "~" not in vslots(cls):
            self.edits.append(("dtor", cls, slot))
        elif not owntilde(cls):
            self.edits.append(("decl", cls))
        elif inlinetilde(cls):
            self.edits.append(("outline", cls))
        if "~" in vslots(cls) and vslots(cls).index("~") != slot:
            raise No("destructor declared at slot %d" % vslots(cls).index("~"))

        for e in seed:              # what the first pass planned: a call before the delete sees the new type too
            if e[0] in ("object", "struct", "type", "mtype", "member", "num") and e[1] == cls:
                self.plan(e[0], *e[2:])

    def plan(self, kind, off, ty, *more):
        """a header edit of a member of this; the text that follows sees the member as it will be"""
        e = (kind, self.cls, off, ty) + more
        if e not in self.edits:
            self.edits.append(e)
        F = self.L["fields"]
        if kind == "object":
            n = C().layout(ty)["size"]
            for o in [o for o in F if off <= o < off + n]:
                del F[o]
            F[off] = ("m_%x" % off, ty, n, 1)
        elif kind == "struct":
            for o in [o for o in F if off <= o < off + 4]:
                del F[o]
            F[off] = ("m_%x" % off, "%s_Obj%X*" % (self.cls, off), 4, 1)
        elif off in F:
            f = F[off]
            F[off] = (f[0], ty if kind == "num" else ("Unk_main_vtable_005DCCE8" if ty == 5 else self.cls + "_Poly") + "*" if kind == "type" else ty + "*") + f[2:]

    # values
    def field(self, cls, off, w):
        L = self.L if cls == self.cls else C().layout(cls)
        if not L:
            raise No("no layout of the pointee " + cls)
        for o, (nm, ty, fw, n) in L["fields"].items():
            if o == off and n == 1 and fw == abs(w) and not nm.startswith("unk"):
                return nm, ty
            if n > 1 and o <= off < o + fw * n and fw == abs(w) and (off - o) % fw == 0 and not nm.startswith("unk"):
                return "%s[%d]" % (nm, (off - o) // fw), ty
            if o <= off < o + fw * n and not ty.endswith("*") and ty not in PRIM and C().layout(ty):
                i, r = divmod(off - o, fw)
                a, t = self.field(ty, r, w)
                return "%s%s.%s" % (nm, "[%d]" % i if n > 1 else "", a), t
        raise No("no field %s+0x%x:%d" % (cls, off, w))

    def val(self, e):
        k = e[0]
        if k == "this":
            if e[1] == 0:
                return self.this, self.cls + "*"
            for o, (nm, ty, w, n) in self.L["fields"].items():
                if o == e[1] and not nm.startswith("unk"):
                    return self.me + nm if n > 1 else "&" + self.me + nm, ty + "*"
            raise No("no member object %s+0x%x" % (self.cls, e[1]))
        if k == "k":
            return str(e[1] if e[1] < 0x80000000 else "0x%Xu" % e[1]), "int"
        if k == "f":
            return "%rf" % e[1], "f32"
        if k == "ld":
            a = e[2]
            if a[0] == "this":
                n, u = self.field(self.cls, a[1], e[1])
                return self.me + n, u
            b, off = (a[1], a[2]) if a[0] == "add" else (a, 0)
            if b[0] == "sum" and b[2][0] == "var" and b[2][1] in getattr(self, "names", {}) and 1 << b[3] == abs(e[1]):
                i = self.names[b[2][1]]
                if b[1] == THIS:
                    f = self.L["fields"].get(off)
                    if f and f[3] > 1 and f[2] == abs(e[1]) and not ispad(f[0]):
                        return "%s%s[%s]" % (self.me, f[0], i), f[1]
                    raise No("no array %s+0x%x" % (self.cls, off))
                if off == 0:
                    t, ty = self.val(b[1])
                    if not ty.endswith("*") or ty[:-1] in ("void", "u8"):
                        raise No("not an array of words: " + ty)
                    return "%s[%s]" % (t, i), ty[:-1]
            if b[0] in ("ld", "ret"):
                t, ty = self.val(b)
                if not ty.endswith("*") or ty.endswith("**"):
                    raise No("not a pointer: " + t)
                if ty[:-1] in PRIM:
                    if off == 0 and C().SZ.get(ty[:-1]) == abs(e[1]):
                        return "*" + t, ty[:-1]
                    raise No("untyped pointee %s" % ty)
                n, u = self.field(ty[:-1], off, e[1])
                return "%s->%s" % (t, n), u
            raise No("load of " + a[0])
        if k == "ret" and e[1] in self.temps:
            return self.temps.pop(e[1])
        if k == "op" and e[1] in ("&", "|"):
            return "(%s %s %s)" % (self.val(e[2])[0], e[1], self.val(e[3])[0]), "u32"
        if k == "pool":
            raise No("vtable value" if e[1:] in vtables() else "data address")
        raise No("value " + k)

    def args(self, a):
        return [x for x in a if not (x[0] == "pool" and x[1:] in vtables() or x[0] == "add" and x[1][0] == "pool" and x[1][1:] in vtables())]

    def callee(self, s):
        """(C++ call text, return type)"""
        tgt, args = s[1], self.args(s[2])
        for nm in names().get(tgt[:2], []) if args else []:
            m = re.match(r"_ZN(\d+)", nm)
            c = nm[m.end():m.end() + int(m[1])]
            r = nm[m.end() + int(m[1]):]
            q = re.match(r"(\d+)", r)
            if q and c in C().header_index():
                me = r[q.end():q.end() + int(q[1])]
                sg = r[q.end() + int(q[1]):]
                o, ty = self.val(args[0])
                if ty.endswith("*") and c in supers(ty[:-1]):
                    p, m2 = C().class_text(c)
                    d = m2 and re.search(r"^\s*(?:virtual )?([\w \*]*?)\b%s\(([^)]*)\)" % me, m2[2], re.M)
                    if d:
                        n = len([x for x in d[2].split(",") if x.strip() not in ("", "void")])
                        rest = [self.val(x)[0] for x in args[1:1 + n]]
                        if len(rest) == n:
                            self.inc.add(rel(p))
                            return (self.me if o == self.this else o.lstrip("&") + ("." if o.startswith("&") else "->")) + "%s(%s)" % (me, ", ".join(rest)), d[1].strip()
        if args and args[0][0] in ("this", "ld"):          # g6t1365: a method the header names by its address
            try:
                o, ty = self.val(args[0])
            except No:
                ty = ""
            for c in supers(ty[:-1]) if ty.endswith("*") and ty[:-1] not in PRIM and C().class_text(ty[:-1])[1] else []:
                d = re.search(r"^\s*([\w \*]*?)\b(sub_%08X)\(([^)]*)\)" % tgt[1], C().class_text(c)[1][2], re.M)
                if d and tgt[0] == "code.bin":
                    k = len([x for x in d[3].split(",") if x.strip() not in ("", "void")])
                    if len(args) <= k:
                        raise No("arity of " + d[2])
                    return (self.me if o == self.this else o[1:] + "." if o.startswith("&") else o + "->") + "%s(%s)" % (
                        d[2], ", ".join(self.val(x)[0] for x in args[1:1 + k])), d[1].strip()
        n = fname(tgt)
        if not n.startswith("sub_"):
            n = ("sub_" if tgt[0] == "code.bin" else "sub_%s_" % tgt[0]) + "%08X" % tgt[1]
        n = re.sub(r"^sub_main_", "sub_", n)
        pro, hp = protos()
        if n in hp:
            h, ret, ps = hp[n]
            self.inc.add(rel(h))
            if len(ps) > len(args):
                raise No("arity of " + n)
            for x, q in zip(args, ps):      # a member the header keeps as a number, passed as a pointer
                q = ptype(q)
                if q.endswith("*") and x[0] == "ld" and x[2][0] == "this" and self.val(x)[1] in ("u32", "s32"):
                    self.plan("mtype", x[2][1], q[:-1])
            return "%s(%s)" % (n, ", ".join(self.val(x)[0] for x in args[:len(ps)])), ret
        ret, ps = pro.get("%08X" % tgt[1], ("void", None)) if tgt[0] == "code.bin" else ("void", None)
        if ps is not None:
            if len(ps) > len(args):
                raise No("arity of " + n)
            args = args[:len(ps)]
        v = [self.val(x) for x in args]
        ts = []
        for i, (t, ty) in enumerate(v):
            if ty == "int":
                ty = ptype(ps[i]) if ps and "*" not in ps[i] else "s32"
            ts.append(ty)
        ret = ret.replace("void *", "void*")
        if ret not in PRIM:
            ret = "void*" if ret.endswith("*") else "void"
        d = 'extern "C" %s %s(%s);' % (ret, n, ", ".join("%s a%d" % (t, i) for i, t in enumerate(ts)))
        if self.decl.setdefault(n, d) != d:
            raise No("two shapes of " + n)
        return "%s(%s)" % (n, ", ".join(t for t, _ in v)), ret

    def poly(self, off_expr, slot):
        """the pointee type of a member that is deleted through vtable slot SLOT; plans the header edit it needs"""
        t, ty = self.val(off_expr)
        c = ty[:-1] if ty.endswith("*") else None
        want = slot - 1
        if c and c.endswith("_Poly") and want == 5 and off_expr[2][0] == "this":
            self.plan("type", off_expr[2][1], want)     # _Poly is the pointee of slot 1
            return t
        if c and c not in PRIM and C().class_text(c)[1]:
            v = vslots(c)
            if "~" in v:
                if v.index("~") == want:
                    return t
                raise No("pointee destructor at another slot")
            if want == 0 and v[:2] == ["vf0", "vf1"] or want == 0 and not v:
                self.edits.append(("dtor", c, 0))
                return t
            if v[want:want + 2] == ["vf%d" % want, "vf%d" % (want + 1)] and not C().layout(c)["base"]:
                self.edits.append(("dtor", c, want))        # g6t1358: the slot the delete goes through names the destructor
                return t
            raise No("pointee %s has no destructor slot" % c)
        a = self.slotof(off_expr)
        if a is None:
            raise No("untyped pointee deleted")
        self.plan("type", a, want)
        return t

    @staticmethod
    def slotof(x):
        """the offset of the member of this that holds the loaded pointer (of an array of them: of its first element)"""
        if x[0] != "ld":
            return None
        a = x[2]
        if a[0] == "this":
            return a[1]
        if a[0] == "add" and a[1][0] == "sum" and a[1][1] == THIS and a[1][2][0] == "var":
            return a[2]
        return None

    def loop(self, s, pad):
        """a counted loop from 0 in steps of 1; other variables that only run along with the counter are the compiler's"""
        sets, c, body = s[1], s[2], list(s[3])
        v = [x[1] for x in sets if x[2] == ("k", 0) and ("set", x[1], ("add", ("var", x[1]), 1)) in body]
        if len(v) != 1:
            raise No("loop counter")
        v = v[0]
        nxt = ("add", ("var", v), 1)
        if c[1] == "cmp" and c[2] == nxt and c[0] in ("lo", "cc", "lt", "ne"):
            lim, sg = c[3], c[0] == "lt"
        elif c[1] == "cmp" and c[3] == nxt and c[0] in ("hi", "gt", "ne"):
            lim, sg = c[2], c[0] == "gt"
        else:
            raise No("loop condition")
        rest = [x for x in body if x[0] != "set"]
        for x in body:
            if x[0] == "set" and x[1] != v and ("var", x[1]) in flat(rest):
                raise No("second loop variable")
        self.names = getattr(self, "names", {})
        i = "ijkl"[len(self.names)]
        self.names[v] = i
        try:
            o = ["%sfor (%s %s = 0; %s < %s; %s++) {" % (pad, "s32" if sg else "u32", i, i, self.val(lim)[0], i)]
            o += self.stmts(rest, pad + "    ")
        finally:
            del self.names[v]
        return o + [pad + "}"]

    def nparams(self, s):
        """the parameters the called function's declaration has, None = not declared"""
        n = re.sub(r"^sub_main_", "sub_", fname(s[1]))
        pro, hp = protos()
        if n in hp:
            return len(hp[n][2])
        q = pro.get("%08X" % s[1][1]) if s[1][0] == "code.bin" else None
        return len(q[1]) if q and q[1] is not None else None

    def objtype(self, tgt):
        """the header class whose destructor this is"""
        ow = {c for c in owners(tgt) | ({vtables()[dtorlike(tgt)][0]} if dtorlike(tgt) else set())
              if C().class_text(c)[1] and C().layout(c) and "~" in C().class_text(c)[1][2]}
        if len(ow) != 1:
            raise No("no header with a destructor for " + (",".join(sorted(owners(tgt))) or fname(tgt)))
        return min(ow)

    def pointee(self, x, ty, calls):
        obs = [(c[2][0][2], self.objtype(c[1])) for c in calls]
        if ty.endswith("*") and ty[:-1] not in PRIM and C().layout(ty[:-1]):
            for o, c in obs:
                f = C().layout(ty[:-1])["fields"].get(o)
                if not f or f[1] != c:
                    self.edits.append(("object", ty[:-1], o, c))
        elif x[0] == "ld" and x[2][0] == "this":
            self.plan("struct", x[2][1], tuple(sorted(obs)))
        else:
            raise No("untyped pointee deleted")

    def deleted(self, s):
        """(value, kind, rest) when an if is the null check of a delete"""
        c, body = s[1], s[2]
        if not (c[0] == "ne" and c[1] == "cmp" and c[3] == ("k", 0) and body):
            return None
        x, b = c[2], body[0]
        if b[0] == "vcall" and b[2] in (1, 6) and b[3][:1] == [x] and len(self.args(b[3])) == 1 and b[1] == x:
            return x, b[2], body[1:]
        n = 0                       # g6t1365: the pointee's inline destructor destroys its member objects, last one first
        while n < len(body) and body[n][0] == "call" and dtorlike(body[n][1]) and body[n][2] and body[n][2][0][:2] == ("add", x):
            n += 1
        if n and n < len(body) and body[n][0] == "call" and is_delete(body[n][1]) and body[n][2][:1] in ([x], [("add", x, 0)]):
            s[2][:] = body[:n + 1]
            return x, "obj", body[n + 1:]
        if b[0] == "call" and b[2][:1] == [x]:
            if is_delete(b[1]):
                return x, "raw", body[1:]
            if len(body) > 1 and body[1][0] == "call" and is_delete(body[1][1]) and (not body[1][2] or body[1][2][0] in (x, ("ret", b[3]))):
                return x, b[1], body[2:]
        return None

    def stmts(self, st, pad="    "):
        o = []
        st = list(st)
        for i, s in enumerate(st):      # g6t1365: a call that sets no r0 passes on the result of the call before it
            if i and s[0] == "call" and not s[2] and st[i - 1][0] in ("call", "vcall") and not is_delete(s[1]) and (self.nparams(s) or 0) == 1:
                st[i] = s[:2] + ([("ret", st[i - 1][-1])],) + s[3:]
        for i, s in enumerate(st):
            if s[0] == "do":
                o += self.loop(s, pad)
            elif s[0] == "st":
                if s[3][0] == "pool" and s[3][1:] in vtables():
                    raise No("vptr store inside the body")
                l, ty = self.val(("ld", s[1], s[2]))
                r, rt = self.val(s[3])
                if ty in ("bool",) and r in ("0", "1"):
                    r = ("false", "true")[int(r)]
                o.append("%s%s = %s;" % (pad, l, r))
            elif s[0] == "if" and len(s[2]) == 1 and s[2][0][0] == "do" and s[1][3] == ("k", 0) and s[1][0] in ("hi", "gt", "ne") and s[1][2] in s[2][0][2][2:]:
                o += self.loop(s[2][0], pad)        # the entry test of the loop
            elif s[0] == "if":
                d = self.deleted(s)
                if d:
                    x, k, rest = d
                    if isinstance(k, int):
                        t = self.poly(x, k)
                    else:
                        t, ty = self.val(x)
                        if k == "obj":
                            self.pointee(x, ty, s[2][:-1])
                        elif k == "raw":
                            if ty in ("void*", "u32") and self.slotof(x) is not None:
                                self.plan("mtype", self.slotof(x), "u8")        # no destructor: plain bytes
                            elif ty == "void*" or not ty.endswith("*"):
                                raise No("delete of " + ty)
                        else:
                            ow = owners(k) | ({vtables()[dtorlike(k)][0]} if dtorlike(k) else set())
                            m = re.match(r"_ZN(\d+)(\w+)D[12]Ev", fname(k))
                            if m:
                                ow.add(m[2][:int(m[1])])
                            if plain(k):
                                ow = {plain(k)}
                            weak = ty in ("void*", "u8*", "u32*", "s32*", "u32", "s32", "Unk_main_Twin*", "Unk_main_VObj*") or ty.endswith("_Poly*")
                            if weak and self.slotof(x) is not None and len(ow) == 1 and "~" in C().class_text(min(ow))[1][2] if C().class_text(min(ow or {""}))[1] else False:
                                self.plan("member", self.slotof(x), min(ow))
                                self.inc.add(rel(C().class_text(min(ow))[0]))
                            elif not ty.endswith("*") or ty[:-1] not in ow:
                                raise No("member type %s, deleted as %s" % (ty, ",".join(sorted(ow)) or fname(k)))
                            elif C().class_text(ty[:-1])[0]:
                                self.inc.add(rel(C().class_text(ty[:-1])[0]))       # delete needs the whole class
                    if rest:
                        o += ["%sif (%s) {" % (pad, t), "%s    delete %s;" % (pad, t)] + self.stmts(rest, pad + "    ") + [pad + "}"]
                    else:
                        o.append("%sdelete %s;" % (pad, t))
                    continue
                c = s[1]
                a, ty = self.val(c[2])
                b = self.val(c[3])[0]
                if ty == "void*" and c[3][0] == "k" and c[3][1] and self.slotof(c[2]) is not None:
                    self.plan("num", self.slotof(c[2]), "u32")          # a handle: compared with a number
                    ty = "u32"
                if c[1] == "cmn" and c[3][0] == "k":        # compared with -k
                    b = self.val(("k", -c[3][1] & 0xFFFFFFFF))[0]
                if c[1] == "tst":
                    a, b = "(%s & %s)" % (a, b), "0"
                op = {"eq": "==", "ne": "!=", "ge": ">=", "lt": "<", "gt": ">", "le": "<=", "hi": ">", "ls": "<=", "cs": ">=", "cc": "<", "hs": ">=", "lo": "<"}.get(c[0])
                if not op:
                    raise No("condition " + c[0])
                t = "%s %s %s" % (a, op, b) if ty not in ("bool",) and not (b == "0" and ty.endswith("*")) else {"!=": a, "==": "!" + a}.get(op, a)
                o += ["%sif (%s) {" % (pad, t)] + self.stmts(s[2], pad + "    ") + [pad + "}"]
            elif s[0] in ("call", "vcall"):
                if s[0] == "call":
                    if is_delete(s[1]):
                        raise No("bare operator delete")
                    if dtorlike(s[1]):
                        raise No("destructor call in the body: " + ",".join(sorted(owners(s[1])) or [fname(s[1])]))
                    t, ret = self.callee(s)
                else:
                    x, ty = (self.this, self.cls + "*") if s[1] == THIS else self.val(s[1])
                    if not ty.endswith("*") or ty[:-1] in PRIM:
                        raise No("virtual call on " + ty)
                    v = vslots(ty[:-1])
                    if len(v) <= s[2] or v[s[2]] == "~":
                        raise No("slot %d of %s" % (s[2], ty))
                    ret = "void"
                    for q in supers(ty[:-1]):
                        d = re.search(r"virtual\s+([\w \*]*?)\b%s\(([^)]*)\)" % v[s[2]], C().class_text(q)[1][2])
                        if d:
                            break
                    ret = d[1].strip()
                    n = len([1 for y in d[2].split(",") if y.strip() not in ("", "void")])
                    av = [self.val(y)[0] for y in self.args(s[3])[1:]]
                    if len(av) < n:
                        raise No("arity of slot")
                    t = (self.me if x == self.this else x + "->") + "%s(%s)" % (v[s[2]], ", ".join(av[:n]))
                idx = s[-1]
                nx = st[i + 1] if i + 1 < len(st) else None
                if nx and ("ret", idx) in flat(nx):
                    if ret == "void":
                        raise No("void result used")
                    self.temps[idx] = (t, ret)
                else:
                    o.append(pad + t + ";")
            else:
                raise No("statement " + s[0])
        return o

    def isbase(self, s):
        """the call of a base destructor that stores no vtable first: D1 of a base in the vtables, or its D1/D2 symbol"""
        if s[2] and s[2][0] != THIS and s[2][0][0] != "ret":
            return False
        b = supers(self.cls)[1:]
        ms = [re.match(r"_ZN(\d+)(\w+?)D[12]Ev$", x or "") for x in [s[1][2]] + list(names().get(s[1][:2], []))]
        return bool(owners(s[1]) & set(b)) or any(m and m[2] in b for m in ms)

    def body(self, st):
        """the statements between the vptr stores and the base/member destructors"""
        P = vtables()
        st = list(st)
        base = None
        self.own = False
        while st:                       # the vptr stores at the top (own and secondary) and stores before them
            s = st[0]
            if s[0] == "st" and s[2][0] == "this" and (s[3][0] == "pool" and s[3][1:] in P or s[3][0] == "add" and s[3][1][0] == "pool"):
                if s[2][1] and s[3][0] == "add":
                    if not re.search(r",\s*public", C().class_text(self.cls)[1][1]):
                        raise No("second base +0x%x missing in the header" % s[2][1])
                elif s[2][1] and not re.search(r",\s*public", C().class_text(self.cls)[1][1]) and s[2][1] not in self.L["fields"]:
                    raise No("vptr +0x%x without a base or member in the header" % s[2][1])
                if s[2] == THIS and s[3][0] == "pool":
                    c = canon(P[s[3][1:]][0], self.cls)
                    if c != self.cls and c in supers(self.cls):
                        base = c        # the class's own store is dead: the inlined base destructor stores next
                    elif c == self.cls:
                        self.own = True
                st.pop(0)
            else:
                break
        self.inline = (base, st) if base else None
        if base:
            st = []
        for i, s in enumerate(st):      # an inlined base destructor starts with the base's vptr store
            if s[0] == "st" and s[2] == THIS and s[3][0] == "pool" and s[3][1:] in P:
                self.inline = (canon(P[s[3][1:]][0], self.cls), st[i + 1:])
                st = st[:i]
                break
        while st and not base and st[-1][0] == "call" and (dtorlike(st[-1][1]) or self.isbase(st[-1])):
            s = st[-1]
            a = s[2][0] if s[2] else THIS
            if a[0] == "ret":
                a = THIS
            ow = owners(s[1]) | ({P[dtorlike(s[1])][0]} if dtorlike(s[1]) else set(supers(self.cls)[1:]))
            if a == THIS:
                ow = {canon(c, self.cls) for c in ow}
                if not set(supers(self.cls)[1:]) & ow:
                    raise No("base destructor of %s, header base %s" % (",".join(sorted(ow)), self.L["base"]))
            elif a[0] == "this":
                f = self.L["fields"].get(a[1])
                if not f or f[1] not in ow:
                    if a[1] < 4:
                        raise No("member object +0x%x is %s" % (a[1], ",".join(sorted(ow))))
                    self.plan("object", a[1], self.objtype(s[1]))
            else:
                break
            st.pop()
        if self.inline:
            b, rest = self.inline
            if b not in supers(self.cls)[1:]:
                raise No("inlined base destructor of %s, header base %s" % (b, self.L["base"]))
        return self.stmts(st)

    def source(self, st, marks):
        b = self.body(st)
        pre = []
        if self.inline:
            q, rest = self.inline
            g = Gen(q, self.where, vslots(q).index("~") if "~" in vslots(q) else 0, self.wrap)
            g.edits = [e for e in g.edits if e[0] == "dtor"]        # the base keeps an inline destructor its header has
            t = g.body([("st", 4, THIS, ("pool",) + next(k for k, v in vtables().items() if v[0] == q))] + rest)
            if g.inline:
                raise No("two inlined bases")
            self.decl.update(g.decl); self.inc |= g.inc; self.edits += g.edits
            if not inlinetilde(q):
                pre = g.function("inline %s::~%s()" % (q, q), t)
        inc = [rel(self.L["path"])] + sorted(self.inc - {rel(self.L["path"])})
        o = ['#include "%s"' % i for i in inc] + [""] + sorted(self.decl.values()) + ([""] if self.decl else []) + pre
        mk = ["//! %s _ZN%d%sD%dEv" % (w, len(self.cls), self.cls, k) for w, k in marks]
        if not self.own and not b:
            self.wrap = False
        return "\n".join(o + self.function("%s::~%s()" % (self.cls, self.cls), b, mk))

    def function(self, head, b, mk=()):
        """the definition with its markers; wrapped: the static inline function in front of it"""
        if not self.wrap:
            return [*mk, head, "{"] + b + ["}", ""]
        f = self.cls + "_Terminate"
        return ["static inline void %s(%s *self)" % (f, self.cls), "{"] + b + ["}", "", *mk, head, "{", "    %s(this);" % f, "}", ""]


def flat(x):
    o = []
    if isinstance(x, (tuple, list)):
        o.append(x)
        for y in x:
            o += flat(y)
    return o


def shared(t):
    """{s<n>.: text}: the first n calls of the first run with the same first argument share a local"""
    r = re.search(r"(?:^    \w+\((m_\w+), [^;\n]*\);\n)(?:^    \w+\(\1, [^;\n]*\);\n)+", t, re.M)
    ls = r[0].splitlines(True) if r else []
    return {"s%d." % n: t[:r.start()] + "    void *h = %s;\n" % r[1] + "".join(l.replace("(%s," % r[1], "(h,", 1) for l in ls[:n])
            + "".join(ls[n:]) + t[r.end():] for n in range(2, len(ls) + 1)}


def forms(t, ref=True):
    """{prefix: text} of the other source forms of one generated destructor (g6t1316, btl::app::AppBase):
    h<n>.  the first member is deleted through a second name of this (the vptr store then stays before its load) and the
           first n calls of a run with the same first argument share a local (n = 0: no local)"""
    if ref and "_Terminate(" not in t:      # r<...>.: g6t1346, members deleted through a reference (Unk_SafeDelete.h DeleteMember)
        u = re.sub(r"^    delete (m_\w+);$", r"    DeleteMember(\1);", t, flags=re.M)
        if u != t:
            u = u.replace("\n#include", '\n#include "Unk_SafeDelete.h"\n#include', 1)
            v = {"": u, **shared(u)}
            c = re.search(r"^(\w+)::~", u, re.M)
            i = u.rfind("(this);\n")
            if c and i > 0:                  # ts: the last call on this goes through a second name of this
                w = u[:i] + "(self);\n" + u[i + 8:]
                w = w.replace("\n{\n", "\n{\n    %s *self = this;\n" % c[1], 1)
                v.update({"t" + k: x for k, x in {"": w, **shared(w)}.items()})
            return {**{"r" + (k or "."): x for k, x in v.items()}, **forms(t, False)}
    m = re.search(r"^\{\n    delete (m_\w+);\n", t, re.M)
    c = re.search(r"^(\w+)::~", t, re.M)
    if not m or not c or "_Terminate(" in t:
        return {}
    t = t[:m.start()] + "{\n    %s *self = this;\n    delete self->%s;\n" % (c[1], m[1]) + t[m.end():]
    o = {"h0.": t}
    r = re.search(r"(?:^    \w+\((m_\w+), [^;\n]*\);\n)(?:^    \w+\(\1, [^;\n]*\);\n)+", t, re.M)
    if r:
        ls = r[0].splitlines(True)
        for n in range(2, len(ls) + 1):
            o["h%d." % n] = (t[:r.start()] + "    void *h = %s;\n" % r[1] + "".join(l.replace("(%s," % r[1], "(h,", 1) for l in ls[:n])
                             + "".join(ls[n:]) + t[r.end():])
    return o


def safedel(t):
    """if (m) { delete m; m = 0; } through a reference to the member (Unk_SafeDelete.h SafeDelete), innermost first"""
    u = re.sub(r"^( *)if \(((?:self->)?m_\w+)\) \{\n *delete \2;\n *\2 = 0;\n\1\}$", r"\1SafeDelete(\2);", t, flags=re.M)
    return u if u == t else u.replace("\n#include", '\n#include "Unk_SafeDelete.h"\n#include', 1) if u.count("#include") > 1 else '#include "Unk_SafeDelete.h"\n' + u


def helpers(t, cls):
    """a base's inline ReleaseHandle<off>() in place of its written-out body (the header of a base has it)"""
    for b in supers(cls):
        p = C().class_text(b)[0]
        for off in re.findall(r"void ReleaseHandle(\w+)\(\)", p.read_text()) if p else []:
            f = "m_" + off
            t = re.sub(r"    if \(%s != (65535|0x[Ff]{4})\) \{\n        sub_00372174\(m_1c, %s\);\n        %s = \1;\n    \}\n" % (f, f, f),
                       "    ReleaseHandle%s();\n" % off, t)
    return t


def gen(a):
    """write OUT/<class>.cpp per class whose destructor text is complete; OUT/gen.json: class -> rows, edits or the refusal"""
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    res, n, ex = {}, collections.Counter(), {}
    for cls, prog, v, slot, d1, d0, op in rows():
        if a.where and not {cls, d1, d0} & set(a.where):
            continue
        why = None
        C().pin(cls)
        for src in [w for w in (d1, d0) if w in op]:
            try:
                st, dl = clean(Fn(src).decode(), None)
                if not vstores(st) and not any(s[0] == "st" and s[3][0] == "add" for s in st):
                    raise No("not a destructor")
                marks = [(w, k) for w, k in ((d1, 1), (d0, 0)) if w]      # one definition emits both: judge both
                ed, var = [], []
                for v, wrap in (("", False), ("w.", True)):
                    g = Gen(cls, src, slot, wrap)
                    g.source(st, marks)
                    g = Gen(cls, src, slot, wrap, g.edits)
                    t = helpers(g.source(st, marks), cls)
                    if wrap and "_Terminate(" not in t:
                        continue
                    (out / ("%s.%scpp" % (cls, v))).write_text(t)
                    var.append(v)
                    more = forms(t)
                    s = safedel(t)
                    if s != t:
                        more.update({v + "s.": s, **{v + "s" + k: x for k, x in forms(s).items()}})
                    for v2, t2 in more.items():
                        (out / ("%s.%scpp" % (cls, v2))).write_text(t2)
                        var.append(v2)
                    [ed.append(e) for e in g.edits if e not in ed]
                res[cls] = {"rows": op, "marks": [w for w, k in marks], "edits": ed, "slot": slot, "variants": var}
                why = None
                break
            except No as e:
                why = why or str(e)
            except Exception as e:      # noqa
                if a.v:
                    raise
                why = why or "EXC %s %s" % (type(e).__name__, e)
        if why:
            res.setdefault(cls, {"rows": op, "no": why})
        w = "ok" + (" +edits" if res[cls].get("edits") else "") if "no" not in res[cls] else re.sub(r"Unk_\w+|0x[0-9a-f]+|sub_\w+|_Z\w+", "X", why or "")
        n[w] += len(op)
        ex.setdefault(w, []).append(cls)
    json.dump(res, open(out / "gen.json", "w"), indent=1)
    for k, c in n.most_common(a.top):
        print("%5d rows %4d  %s   %s" % (c, len(ex[k]), k[:110], ex[k][0]))


def objedit(e, t, a, b):
    """g6t1365. object: the fields that lie in a member object make room for it. struct: the pointee of a member gets a struct
    with the member objects its inline destructor destroys (its whole size is not known from the destructor)"""
    H = C()
    head = re.search(r"^(?:class|struct) %s\b[^;{]*\{" % e[1], t, re.M).start()
    if e[0] == "struct":
        L = H.layout(e[1])["fields"]
        hit = [L[o] for o in sorted(L) if e[2] <= o < e[2] + 4]
        if not hit or any(f[3] > 1 for f in hit):
            raise No("field line of +0x%x" % e[2])
        ty, o, ls = "%s_Obj%X" % (e[1], e[2]), 0, []
        for off, c in e[3]:
            if off > o:
                ls.append("    u8 unk_%x[0x%x];" % (o, off - o))
            ls.append("    %s m_%x;  // +0x%x" % (c, off, off))
            o = off + H.layout(c)["size"]
        new = "// Object held by %s +0x%x: its destructor destroys these member objects; the size is not known from it.\nstruct %s {\n%s\n};\n\n" % (
            e[1], e[2], ty, "\n".join(ls))
        body, done = t[a:b], False
        for f in hit:
            l = "" if done else r"    %s *m_%x;  // +0x%x" % (ty, e[2], e[2])
            body, k = re.subn(r"(?m)^[ \t]*[\w ]+?[ *]+%s;.*$" % f[0] + (r"\n" if done else ""), lambda q: l, body)
            if k != 1:
                raise No("field line of " + f[0])
            done = True
        t = t[:head] + new + t[head:a] + body + t[b:]
        cs = {c for o, c in e[3]}
    else:
        off, ty = e[2], e[3]
        end = off + H.layout(ty)["size"]
        L = H.layout(e[1])
        base = H.layout(L["base"])["fields"] if L["base"] else {}
        cut = [(o, f) for o, f in sorted(L["fields"].items()) if o < end and o + f[2] * f[3] > off]
        if any(o in base for o, f in cut):
            raise No("member object +0x%x inside the base" % off)
        obj = "    %s m_%x;  // +0x%x: member object, the destructor destroys it" % (ty, off, off)
        ls, at = t[a:b].split("\n"), None
        for o, f in cut:
            k = [i for i, l in enumerate(ls) if l is not None and re.match(r"\s*(?:const\s+)?[\w:]+[ *]+%s(?:\[\w+\])?;" % re.escape(f[0]), l)]
            if len(k) != 1:
                raise No("field line of " + f[0])
            i, z, new = k[0], o + f[2] * f[3], []
            if o < off:
                if not ispad(f[0]):
                    raise No("member object +0x%x starts inside %s" % (off, f[0]))
                new.append("    u8 unk_%x[0x%x];" % (o, off - o))
            if at is None:
                new.append(obj)
                at = i
            if z > end:
                if not ispad(f[0]):
                    raise No("member object +0x%x ends inside %s" % (off, f[0]))
                new.append("    u8 unk_%x[0x%x];" % (end, z - end))
            ls[i] = "\n".join(new) if new else None
        if at is None:              # past the last field
            if off < L["size"]:
                raise No("no field line at +0x%x" % off)
            k = max(i for i, l in enumerate(ls) if l.strip())
            ls[k + 1:k + 1] = (["    u8 unk_%x[0x%x];" % (L["size"], off - L["size"])] if off > L["size"] else []) + [obj]
        t = t[:a] + "\n".join(l for l in ls if l is not None) + t[b:]
        cs = {ty}
    for c in sorted(cs):
        i = rel(H.class_text(c)[0])
        if '#include "%s"' % i not in t:
            k = [m.end() for m in re.finditer(r'(?m)^#include "[^"]+"[^\n]*$', t)]
            if not k:
                raise No("no include line")
            t = t[:k[-1]] + '\n#include "%s"' % i + t[k[-1]:]
    return t


def edit(e):
    """apply one header edit; the changed path"""
    H = C()
    p, m = H.class_text(e[1])
    t = p.read_text()
    a, b = m.span(2)
    body = t[a:b]
    if e[0] == "dtor":
        ls = body.split("\n")
        i = [k for k, l in enumerate(ls) if re.match(r"\s*virtual\s.*\bvf(%d|%d)\s*\(" % (e[2], e[2] + 1), l)]
        if len(i) != 2 or i[1] != i[0] + 1 or H.layout(e[1])["base"] and not e[2]:
            raise No("vf%d/vf%d not declared in %s" % (e[2], e[2] + 1, e[1]))
        ls[i[0]:i[1] + 1] = ["    virtual ~%s();  // slots %d,%d (D1,D0)" % (e[1], e[2], e[2] + 1)]
        t = t[:a] + "\n".join(ls) + t[b:]
    elif e[0] == "decl":
        k = body.find("public:")
        k = body.index("\n", k) + 1 if k >= 0 else 1
        t = t[:a] + body[:k] + "    virtual ~%s();\n" % e[1] + body[k:] + t[b:]
    elif e[0] == "outline":
        k = re.search(r"~%s\s*\(\s*\)\s*\{" % e[1], body)
        if not k:
            raise No("inline destructor behind the class " + e[1])
        d, z = 1, k.end()
        while d:
            d += {"{": 1, "}": -1}.get(body[z], 0)
            z += 1
        t = t[:a] + body[:k.start()] + "~%s();" % e[1] + body[z:].lstrip(";") + t[b:]
    elif e[0] in ("object", "struct"):
        t = objedit(e, t, a, b)
    else:
        nm = H.layout(e[1])["fields"][e[2]][0]
        ty = e[3] if e[0] in ("member", "mtype", "num") else "Unk_main_vtable_005DCCE8" if e[3] == 5 else e[1] + "_Poly"
        nb, k = re.subn(r"(?m)^(\s*)[\w ]+?[ *]+%s(\[\w+\])?;" % nm, lambda q: "%s%s %s%s%s;" % (q[1], ty, "" if e[0] == "num" else "*", nm, q[2] or ""), body)
        if k != 1:
            raise No("field line of %s" % nm)
        t = t[:a] + nb + t[b:]
        at = re.search(r"^(?:class|struct) %s\b[^;{]*\{" % e[1], t, re.M).start()
        kd = "struct" if ty.endswith("_Poly") or ty.split()[-1] in PRIM else (re.search(r"^(class|struct) %s\b[^;{]*\{" % ty, H.class_text(ty)[0].read_text(), re.M)[1])
        if ty.endswith("_Poly") and not re.search(r"^struct %s \{" % ty, t, re.M):
            t = t[:at] + "// Object deleted through its vtable by ~%s.\nstruct %s {\n    virtual ~%s();  // slots 0,1 (D1,D0)\n};\n\n" % (e[1], ty, ty) + t[at:]
        elif not ty.endswith("_Poly") and ty.split()[-1] not in PRIM:
            t = t[:at] + "%s %s;\n" % (kd, ty) + t[at:]
    p.write_text(t)
    hdrfresh.forget()
    H._lay.clear()
    return p


INC = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)


def users(paths):
    """(kept drafts {where: path}, sources [path]) that include one of the headers directly or through another header"""
    if "inc" not in _t:
        R = ROOT / "include"
        up = collections.defaultdict(set)
        for h in R.rglob("*.h"):
            for q in INC.findall(h.read_text(errors="replace")):
                up[str((h.parent / q).relative_to(R)) if (h.parent / q).is_file() and ".." not in q else q].add(str(h.relative_to(R)))
        fl = []
        for w, r in best().items():
            try:
                fl.append((w, r["path"], set(INC.findall(Path(r["path"]).read_text(errors="replace")))))
            except OSError:
                pass
        for s in (ROOT / "src").rglob("*.cpp"):
            fl.append((None, str(s), set(INC.findall(s.read_text(errors="replace")))))
        _t["inc"] = up, fl
    up, fl = _t["inc"]
    hit, todo = set(), [rel(p) for p in paths]
    while todo:
        h = todo.pop()
        if h not in hit:
            hit.add(h)
            todo += up.get(h, ())
    return {w: p for w, p, i in fl if w and i & hit}, [p for w, p, i in fl if not w and i & hit]


def status(paths, workers=4):
    """{(file, where): (status, words)} of every kept draft and source row that reaches one of the headers"""
    hdrfresh.forget()     # g6t1323: the caller has just edited (or restored) a header
    D, S = users(paths)
    js = [(p, [(w, match.marker_symbol(p, w))]) for w, p in D.items()] + [(p, match.markers(p)) for p in S]
    out, fl = {}, collections.defaultdict(list)
    for p, m in js:
        if m:
            fl[match.config.source_flags(p)].append((p, m))
    for f, k in fl.items():
        for (p, m), (rs, _) in zip(k, match.check_parallel(k, flags=f, workers=workers)):
            for (w, y), r in zip(m, rs):
                out[p, w] = tuple(r[:2])
    return out


def worse(was, now, skip=()):
    """the rows that got worse: a match lost, a compile error, more words (rows in skip are replaced by the new source)"""
    return sorted((p, w) for (p, w), a in was.items() if w not in skip and a[0] != "error"
                  and (now[p, w][0] == "error" or a[0] == "match" != now[p, w][0] or a[0] != "match" and now[p, w][0] != "match" and now[p, w][1] > a[1]))


def place(edits):
    """apply the edits; {path: old text}, everything undone when one of them is not possible"""
    old = {}
    try:
        for e in edits:
            q = C().class_text(e[1])[0]
            old.setdefault(q, q.read_text())
            edit(e)
    except Exception:       # noqa: also a bug must not leave half of the edits
        undo(old)
        raise
    return old


def undo(old):
    for p, t in old.items():
        p.write_text(t)
    hdrfresh.forget()
    C()._lay.clear()


def ledger():
    if "led" not in _t:
        _t["led"] = {r["where"]: r["source"] for r in csv.DictReader(open(ROOT / "config/as-v1.4/matched.csv"))}
    return _t["led"]


def apply(a):
    """gen; judge with every header edit in place; then the classes with a match one by one: header edits, judge, re-judge of
    every kept draft and source that reaches the header; a class that makes one worse is undone. Writes src/<prog>/dtors/."""
    gen(a)
    out = Path(a.out)
    res = json.load(open(out / "gen.json"))
    todo = [c for c, r in res.items() if "no" not in r]
    done, old = set(), {}
    for c in todo:
        ed = [tuple(e) for e in res[c]["edits"]]
        try:
            for q, x in place([e for e in ed if e not in done]).items():
                old.setdefault(q, x)
            done |= set(ed)
        except No as x:
            print("NOEDIT", c, x)
            res[c]["no"] = str(x)
    a.where = [c for c in todo if "no" not in res[c]]
    if a.cmd == "place":            # look at a text with fm_show WHERE=FILE; the header edits stay in the worktree
        return print("placed", len(old), "headers")
    try:
        J = judge(a)
    finally:
        undo(old)
    good = [c for c in a.where if any(v[0] == "match" for w in res[c]["rows"] for v in J.get(w, {}).values())]
    print("good with every edit in place: %d of %d classes" % (len(good), len(a.where)))
    if a.cmd == "trial":
        return
    have, kept = set(), 0
    a.v = False
    for c in good:
        ed = [tuple(e) for e in res[c]["edits"] if tuple(e) not in have]
        ps = {C().class_text(e[1])[0] for e in ed}
        was = status(ps, a.workers) if ps else {}
        try:
            old = place(ed)
        except No as x:
            print("SKIP", c, x)
            continue
        a.where = [c]
        J = judge(a, quiet=True)
        ms = res[c]["marks"]
        ok = {k: [w for w in ms if J[w].get(k, "?")[0] == "match"] for w in ms for k in J[w]}
        k = max(ok, key=lambda k: (len(ok[k]), sum(w in res[c]["rows"] for w in ok[k]), k.endswith("default"), -len(k)))
        new = [w for w in ok[k] if w in res[c]["rows"]]
        lost = [w for w in ms if w not in ok[k] and w in ledger()]
        bad = worse(was, status(ps, a.workers), set(ok[k])) if new and ps else []
        if not new or bad or lost:
            undo(old)
            print("DROP", c, "no match alone" if not new else "%d worse, first %s" % (len(bad), " ".join(bad[0])) if bad
                  else "DUP: %s stays in %s" % (lost[0], ledger()[lost[0]]))
            continue
        have |= set(ed)
        kept += 1
        prog = split(new[0])[0].replace("code.bin", "main")
        q = ROOT / "src" / prog / "dtors" / (c + ".cpp")
        q.parent.mkdir(parents=True, exist_ok=True)
        q.write_text("\n".join(l for l in (out / J[new[0]][k][2]).read_text().split("\n") if not l.startswith("//! ") or l.split()[1] in ok[k]))
        print("SRC", q.relative_to(ROOT), k, " ".join(new), "rejudged %d" % len(was))
        for w in ok[k]:
            if w in ledger() and ledger()[w] != str(q.relative_to(ROOT)):
                print("CUT", w, ledger()[w])         # the older definition of the same destructor: remove it
    print("kept %d classes" % kept)


def judge(a, quiet=False):
    """compile OUT/<class>.[w.]cpp under every flag set; OUT/judge.json: where -> {[w.]flags: [status, words, file, log]}"""
    out = Path(a.out)
    res = json.load(open(out / "gen.json"))
    jobs = collections.defaultdict(list)
    for cls, r in res.items():
        if "no" in r or a.where and cls not in a.where:
            continue
        for v in r["variants"]:
            t = (out / ("%s.%scpp" % (cls, v))).read_text()
            for f in ("default", "fpreg", "O2", "fpregO2"):
                q = out / ("%s.%s%s.cpp" % (cls, v, f))
                q.write_text(t if f == "default" else "//@flags: %s\n%s" % (f, t))
                jobs[f].append((q, match.markers(str(q)), v + f))
    J = {}
    for f, js in jobs.items():
        for j, (rs, hacks) in zip(js, match.check_parallel([x[:2] for x in js], flags=match.config.source_flags(str(js[0][0])), workers=a.workers)):
            for (w, y), r in zip(j[1], rs):
                J.setdefault(w, {})[j[2]] = [r[0], r[1], j[0].name, hacks]
    if quiet:
        return J
    json.dump(J, open(out / "judge.json", "w"), indent=1)
    n = collections.Counter()
    for w, r in sorted(J.items()):
        b = best().get(w, {})
        if b.get("status", "match").startswith("match"):
            continue
        k = min(r, key=lambda f: (r[f][0] != "match", r[f][0] == "error", r[f][1] if isinstance(r[f][1], int) else 9999))
        s = r[k]
        n[s[0] if s[0] != "differ" else "differ better" if s[1] < int(b.get("diffs") or 9999) else "differ"] += 1
        if a.v or s[0] == "match":
            print(w, b.get("diffs"), "->", s[0], s[1], k, ("" if s[0] == "match" else " ".join(re.sub(r"^.*?line", "", h)[:120].replace("\n", " ") for h in s[3][:1] if "Error" in h)))
    print(dict(n))
    return J


def census(a):
    R = rows()
    if a.where:
        R = [r for r in R if r[4] in a.where or r[5] in a.where or r[0] in a.where]
    n = collections.Counter()
    pats = collections.Counter()
    ex = {}
    for cls, prog, v, slot, d1, d0, op in R:
        for w, kind in ((d1, "D1"), (d0, "D0")):
            if w not in op:
                continue
            try:
                st, dl = clean(Fn(w).decode(), None)
                vs = vstores(st)
                if kind == "D0" and not dl:
                    raise No("D0 without operator delete" if vs else "not a destructor")
                if not vs and kind == "D1":
                    raise No("not a destructor")
                own = not vs or vs[0][1] == (prog, v) or any(x[1] == (prog, v) for x in vs)
                n["ok" if own else "ok, other vptr"] += 1
                k = sig(st)
                pats[k] += 1
                ex.setdefault(k, w)
                if a.v:
                    print("==", w, kind, cls)
                    show(st)
            except No as e:
                k = "%s" % e
                n[k] += 1
                ex.setdefault(k, w)
                if a.v:
                    print("==", w, kind, cls, "NO", e)
            except Exception as e:      # noqa
                n["EXC %s %s" % (type(e).__name__, str(e)[:60])] += 1
                ex.setdefault("EXC", w)
    if not a.v:
        for k, c in n.most_common(40):
            print("%5d  %s   %s" % (c, k, ex.get(k, "")))
        print(len(pats), "patterns")
        for k, c in pats.most_common(a.top):
            print("%5d  %s   %s" % (c, k[:150], ex[k]))


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd")
    ap.add_argument("--where", nargs="*", default=[])
    ap.add_argument("-v", action="store_true")
    ap.add_argument("--top", type=int, default=45)
    ap.add_argument("--out", default=f"{_G6_ROOT}/tmp/dtorgen")
    ap.add_argument("--workers", type=int, default=4)
    a = ap.parse_args()
    if a.cmd == "census":
        census(a)
    elif a.cmd == "list":
        listing(a)
    elif a.cmd == "gen":
        gen(a)
    elif a.cmd in ("apply", "trial", "place"):
        apply(a)
    elif a.cmd == "judge":
        judge(a)


if __name__ == "__main__":
    main()
