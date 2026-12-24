"""g6t1167: class layout facts from the game's constructors, destructors, array helpers and allocations.

Every function's registers are followed (forward dataflow over its blocks) as (root, offset) / constant; at each call:
  __aeabi_vec_ctor/dtor(array, ctor|dtor, size, count) on object+off   -> fact 'array'
  a constructor / destructor on this+off inside a ctor/dtor            -> 'member' (off > 0) or 'base' (off 0)
  a vtable word stored at object+off                                    -> 'vptr' (off > 0)
  operator new(size) followed by a ctor / vtable store on the result    -> 'size'
  python3 -I tools/g6/ctormine.py mine [--only Mod] [--jobs 4]    -> cache/ctormine/facts.tsv
  python3 -I tools/g6/ctormine.py compare [--conflicts N]         -> facts vs include/ layouts (cache/ctormine/compare.tsv)
Objects: a class name (vtable store / functions.csv), else ctor@Mod:ADDR (a constructor of an unnamed class), else
fn@Mod:ADDR (that function's first argument).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import bisect, collections, csv, glob, os, re, struct, sys, time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [os.path.join(HERE, ".."), HERE]
import config, cro, functable, match          # noqa: E402

VERSION = "as-rev2"
OUT = os.environ.get("CTORMINE_OUT", f"{_G6_ROOT}/cache/ctormine")
# name -> v1.4 address in code.bin (config/as-v1.4/symbols.d), translated per image
HELPERS = {"__aeabi_vec_ctor_nocookie_nodtor": (0x10018C, "vctor"), "__aeabi_vec_dtor": (0x100294, "vdtor"),
           "__aeabi_vec_delete": (0x300BDC, "vdelete"), "_Znwj": (0x1235A8, "new"), "_Znaj": (0x123574, "newa"),
           "_ZnwjP13Unk_main_Heapj": (0x4F2D98, "new")}
REG = {"sb": 9, "sl": 10, "fp": 11, "ip": 12, "sp": 13, "lr": 14, "pc": 15}
REG.update({"r%d" % i: i for i in range(16)})
CC = ("eq", "ne", "hs", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le")

_IMG, _VT, _IMPORT = {}, {}, {}


def image(mod):
    if mod not in _IMG:
        _IMG[mod] = config.Image("code.bin" if mod in ("code.bin", "|static|") else mod, VERSION)
    return _IMG[mod]


def vtables():
    """{(module, address): (class, top)} from config/<version>/vtables.csv"""
    if not _VT:
        for r in csv.DictReader(open("config/%s/vtables.csv" % VERSION)):
            _VT[(r["module"], int(r["vtable"], 16))] = (r["class"], int(r["top"] or "0", 16))
    return _VT


def imports():
    if not _IMPORT:
        for r in csv.DictReader(open("config/%s/imports.csv" % VERSION)):
            _IMPORT[(r["module"], int(r["stub"], 16))] = (r["tmodule"], int(r["target"], 16) & ~1)
    return _IMPORT


_CRO = {}


def data_addr(mod, p):
    """the (module, address) a pool word at p points to, or None"""
    img = image(mod)
    if mod == "code.bin":
        v = img.word(p)
        return ("code.bin", v) if v >= 0x100000 else None
    r = img.reloc(p)
    if not r:
        return None
    if r[0] == "here":
        return (mod, r[1])
    if r[0] == "far":
        src, tag, addend = r[1]
        if src not in _CRO:
            _CRO[src] = cro.Cro(img.orig / "romfs" / ("static.crs" if src == "|static|" else src + ".cro"))
        at = _CRO[src].tag(tag)
        if at is not None:
            return ("code.bin" if src == "|static|" else src, at + addend)
    return None


def canon(mod, target):
    """(module, address) of a call target: CRO veneers go to their import"""
    target &= ~1
    return imports().get((mod, target), (mod, target))


_HELP = {}


def helpers():
    if not _HELP:
        img = image("code.bin")
        for n, (a, k) in HELPERS.items():
            _HELP[("code.bin", img.translate(a) & ~1)] = k
    return _HELP


class Fn:
    def __init__(self, mod, start, end, mode):
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
        self.mod, self.start, self.mode = mod, start, mode
        md = Cs(CS_ARCH_ARM, CS_MODE_THUMB if mode == "thumb" else CS_MODE_ARM)
        md.detail = True
        md.skipdata = True
        self.ins = list(md.disasm(image(mod).bytes(start, end - start), start))


def decode(f):
    """-> (instructions as tuples, block leader set). Tuple: addr, mnem, cond, ops, written regs"""
    from capstone.arm import ARM_OP_IMM, ARM_OP_REG, ARM_OP_MEM, ARM_CC_AL, ARM_CC_INVALID, ARM_SFT_INVALID
    out, lead = [], {f.start}
    end = f.ins[-1].address + f.ins[-1].size if f.ins else f.start
    for i in f.ins:
        if i.id == 0:
            out.append((i.address, "data", False, [], (), i.size, False))
            continue
        cond = i.cc not in (ARM_CC_AL, ARM_CC_INVALID)
        m = i.mnemonic.split(".")[0]
        if cond and m.endswith(CC[i.cc - 1] if i.cc - 1 < len(CC) else "??"):
            m = m[:-2]
        ops = []
        for o in i.operands:
            if o.type == ARM_OP_REG:
                ops.append(("r", REG.get(i.reg_name(o.reg), -1), o.shift.type != ARM_SFT_INVALID))
            elif o.type == ARM_OP_IMM:
                ops.append(("i", -o.imm if o.subtracted else o.imm))
            elif o.type == ARM_OP_MEM:
                ops.append(("m", REG.get(i.reg_name(o.mem.base), -1) if o.mem.base else -1,
                            -1 if not o.mem.index else REG.get(i.reg_name(o.mem.index), -1),
                            -o.mem.disp if o.subtracted and o.mem.disp > 0 else o.mem.disp))
            else:
                ops.append(("?",))
        try:
            w = tuple(REG[n] for n in (i.reg_name(x) for x in i.regs_access()[1]) if n in REG)
        except Exception:       # noqa
            w = tuple(range(16))
        out.append((i.address, m, cond, ops, w, i.size, i.writeback))
        if m in ("b", "cbz", "cbnz") and ops and ops[-1][0] == "i":
            t = ops[-1][1]
            if f.start <= t < end:
                lead.add(t)
            lead.add(i.address + i.size)
        elif m == "bx" or 15 in w and m not in ("bl", "blx"):
            lead.add(i.address + i.size)
    return out, lead


def meet(a, b):
    return {k: v for k, v in a.items() if b.get(k) == v}


def analyze(f, ctors, events):
    """run the dataflow to a fixed point, then one pass appending events:
    ('call', site, target, r0..r3) and ('store', site, value, base, off). ctors: targets known to return their r0"""
    code, lead = decode(f)
    if not code:
        return
    blocks, cur = [], []
    for t in code:
        if t[0] in lead and cur:
            blocks.append(cur)
            cur = []
        cur.append(t)
    blocks.append(cur)
    index = {b[0][0]: n for n, b in enumerate(blocks)}
    entry = {0: ("this", 0), 1: ("a1", 0), 2: ("a2", 0), 3: ("a3", 0), 13: ("sp", 0)}
    ins = {0: entry}
    todo, rounds = [0], 0
    while todo and rounds < 4 * len(blocks) + 20:
        n = todo.pop()
        rounds += 1
        st, succ = run(f, blocks[n], dict(ins[n]), ctors, None)
        for s in ([n + 1] if succ[0] and n + 1 < len(blocks) else []) + [index[a] for a in succ[1] if a in index]:
            new = st if s not in ins else meet(ins[s], st)
            if s not in ins or new != ins[s]:
                ins[s] = dict(new)
                todo.append(s)
    for n, b in enumerate(blocks):
        if n in ins:
            run(f, b, dict(ins[n]), ctors, events)


def add(v, k):
    if v is None:
        return None
    if v[0] == "c":
        return ("c", (v[1] + k) & 0xFFFFFFFF)
    if v[0] == "v":
        return None
    return (v[0], v[1] + k)


def run(f, block, st, ctors, events):
    fall, jumps = True, []
    for addr, m, cond, ops, written, size, wb in block:
        if m == "data":
            fall = False
            break
        rd = ops[0][1] if ops and ops[0][0] == "r" else None
        new = {}
        if m in ("bl", "blx") or (m == "b" and ops and ops[0][0] == "i" and ops[0][1] not in range(f.start, block[-1][0] + 4)
                                  and ops[0][1] < f.start):
            if ops and ops[0][0] == "i":
                tgt = canon(f.mod, ops[0][1])
                args = tuple(st.get(i) for i in range(4))
            else:
                tgt, args = None, tuple(st.get(i) for i in range(4))
            if events is not None and tgt:
                events.append(("call", addr, tgt, args))
            if m != "b":
                kind = helpers().get(tgt)
                ret = None
                if kind in ("new", "newa"):
                    ret = ("n%X" % addr, 0)
                elif tgt in ctors or kind in ("vctor", "vdtor"):
                    ret = args[0]
                for i in (0, 1, 2, 3, 12, 14):
                    if not cond:
                        st.pop(i, None)
                if ret is not None:
                    st[0] = ret
                continue
        if m == "b" or m in ("cbz", "cbnz"):
            if ops and ops[-1][0] == "i":
                jumps.append(ops[-1][1])
            if m == "b" and not cond:
                fall = False
            continue
        if m in ("mov", "movs", "cpy") and rd is not None and len(ops) == 2:
            if ops[1][0] == "i":
                new[rd] = ("c", ops[1][1] & 0xFFFFFFFF)
            elif ops[1][0] == "r" and not ops[1][2]:
                new[rd] = st.get(ops[1][1])
        elif m == "movw" and rd is not None:
            new[rd] = ("c", ops[1][1])
        elif m == "mvn" and rd is not None and ops[1][0] == "i":
            new[rd] = ("c", ~ops[1][1] & 0xFFFFFFFF)
        elif m in ("add", "adds", "sub", "subs") and rd is not None and ops[-1][0] == "i" and len(ops) in (2, 3):
            src = ops[1][1] if len(ops) == 3 else rd
            k = ops[-1][1] if m.startswith("add") else -ops[-1][1]
            if src == 15:
                new[rd] = None
            else:
                new[rd] = add(st.get(src), k)
        elif m in ("add",) and len(ops) == 3 and ops[1][0] == "r" and ops[2][0] == "r" and not ops[2][2]:
            a, b = st.get(ops[1][1]), st.get(ops[2][1])
            if b and b[0] == "c":
                new[rd] = add(a, b[1])
            elif a and a[0] == "c":
                new[rd] = add(b, a[1])
        elif m.startswith(("ldr", "str")) and len(ops) >= 2 and ops[1][0] == "m" or (m.startswith(("ldrd", "strd")) and len(ops) >= 3):
            mem = next(o for o in ops if o[0] == "m")
            base, idx, disp = mem[1], mem[2], mem[3]
            post = None
            if len(ops) > 2 and ops[-1][0] == "i" and ops[-2][0] == "m":
                post = ops[-1][1]
            bv = st.get(base)
            ea = add(bv, disp) if idx == -1 else None
            if m.startswith("ldr"):
                if m == "ldr" and base == 15 and idx == -1:
                    p = ((addr + (4 if f.mode == "thumb" else 8)) & ~3) + disp
                    d = data_addr(f.mod, p)
                    if d:
                        new[rd] = ("v", d)
                    else:
                        new[rd] = ("c", image(f.mod).word(p))
                elif m == "ldr" and ea and ea[0] == "sp":
                    new[rd] = st.get(("s", ea[1]))
            else:
                val = st.get(rd)
                if ea and ea[0] == "sp":
                    if m == "str":
                        st[("s", ea[1])] = val
                elif events is not None and m == "str" and val and val[0] == "v" and ea and ea[0] != "c":
                    events.append(("store", addr, val[1], ea))
            if (wb or post is not None) and bv is not None:
                new[base] = add(bv, post if post is not None else disp)
            elif wb or post is not None:
                new[base] = None
        elif m == "push":
            if 13 in st:
                st[13] = add(st[13], -4 * len(ops))
            continue
        elif m == "bx" or (15 in written and m in ("pop", "ldm", "ldmia", "ldr", "mov")):
            if not cond:
                fall = False
            continue
        for r in written:
            v = new.get(r)
            if cond:
                if st.get(r) != v:
                    st.pop(r, None)
            elif v is None:
                st.pop(r, None)
            else:
                st[r] = v
        for r, v in new.items():
            if r not in written and v is not None and not cond:
                st[r] = v
    return st, (fall, jumps)


def functions():
    rows = []
    for r in csv.DictReader(open("config/%s/functions.csv" % VERSION)):
        a, e = int(r["start"], 16), int(r["end"], 16)
        if e - a >= 8 and r["kind"] not in ("stub", "data"):
            rows.append((r["module"], a, e, r["mode"], r["class"], r["method"]))
    return rows


def scan(job):
    rows, ctors = job
    out = []
    for mod, a, e, mode, cls, meth in rows:
        ev = []
        try:
            analyze(Fn(mod, a, e, mode), ctors, ev)
        except Exception as x:      # noqa
            out.append((mod, a, "error", "%s: %s" % (type(x).__name__, x)))
            continue
        if ev:
            out.append((mod, a, "ok", ev))
    return out


def scan_all(rows, ctors, jobs):
    from multiprocessing import get_context
    by = collections.defaultdict(list)
    for r in rows:
        by[r[0]].append(r)
    chunks = []
    for m, rs in by.items():
        for i in range(0, len(rs), 1500):
            chunks.append((rs[i:i + 1500], ctors))
    if jobs <= 1:
        res = map(scan, chunks)
    else:
        p = get_context("fork").Pool(jobs)
        res = p.map(scan, chunks, 1)
        p.close()
        p.join()
    return {(m, a): ev for part in res for m, a, k, ev in part if k == "ok"}, \
        [(m, a, ev) for part in ([] if jobs <= 1 else res) for m, a, k, ev in part if k == "error"]


def vclass(mod, d):
    """(class, top) of a stored pointer when it is a vtable"""
    return vtables().get(d)


def thisclass(events):
    """the class a function constructs / destroys in its first argument: the last vtable stored at this+0"""
    c = None
    for e in events:
        if e[0] == "store" and e[3] == ("this", 0):
            v = vclass(None, e[2])
            if v and v[1] == 0:
                c = v[0]
    return c


def discover(res, ctors):
    """targets that are constructors / destructors: array helpers' function argument, the first call on a new result,
    functions that store a vtable at this+0"""
    found = set(ctors)
    for key, ev in res.items():
        if thisclass(ev):
            found.add(key)
        first = set()
        for e in ev:
            if e[0] != "call":
                continue
            kind = helpers().get(e[2])
            if kind in ("vctor", "vdtor", "vdelete") and e[3][1] and e[3][1][0] == "v":
                m, t = e[3][1][1]
                found.add((m, t & ~1))
            elif not kind and e[3][0] and e[3][0][0].startswith("n") and e[3][0][1] == 0 and e[3][0][0] not in first:
                first.add(e[3][0][0])
                found.add(e[2])
    return found


def facts(res, ctors, rows):
    meth = {(m, a): c for m, a, e, mode, c, mt in rows if c}
    cls_of = {}
    for key, ev in res.items():
        c = thisclass(ev)
        if c:
            cls_of[key] = c
    for key, c in meth.items():
        cls_of.setdefault(key, c)

    def name(key):
        return cls_of.get(key) or "%s@%s:%08X" % ("ctor" if key in ctors else "fn", key[0], key[1])

    out = []
    for key, ev in sorted(res.items()):
        mod = key[0]
        owner = name(key)
        isctor = key in ctors
        news, nsize = {}, {}
        for e in ev:
            if e[0] == "store":
                _, site, tgt, (root, off) = e
                v = vclass(None, tgt)
                if not v:
                    continue
                if root == "this" and off > 0:
                    if v[1] == 0:
                        out.append((owner, off, "vptr", v[0], "", "", mod, site))
                    else:       # secondary vtable of the same class: a base subobject at off
                        out.append((owner, off, "subvptr", v[0], "", "", mod, site))
                elif root.startswith("n") and off == 0 and v[1] == 0:
                    news.setdefault(root, {})["vt"] = (v[0], site)
                continue
            _, site, tgt, args = e
            kind = helpers().get(tgt)
            a0 = args[0]
            if kind in ("new", "newa"):
                if args[0] and args[0][0] == "c" and 0 < args[0][1] < 0x100000:
                    nsize["n%X" % site] = (args[0][1], kind)
                continue
            if not a0 or a0[0] in ("c", "v", "sp"):
                continue
            root, off = a0
            if kind in ("vctor", "vdtor"):
                size, cnt = args[2], args[3]
                fnp = args[1]
                if root in ("this",) and size and cnt and size[0] == cnt[0] == "c" and 0 < size[1] < 0x10000 and 0 < cnt[1] < 0x10000 and off >= 0:
                    el = ""
                    if fnp and fnp[0] == "v":
                        k = (fnp[1][0], fnp[1][1] & ~1)
                        el = name(k)
                    out.append((owner, off, "array", el, size[1], cnt[1], mod, site))
                continue
            if kind:
                continue
            if root.startswith("n") and off == 0:
                if tgt in ctors:
                    news.setdefault(root, {}).setdefault("ctor", (name(tgt), site))
            elif root == "this" and off >= 0 and isctor and tgt in ctors and tgt != key:
                c = name(tgt)
                if c != owner:
                    out.append((owner, off, "base" if off == 0 else "member", c, "", "", mod, site))
        for root, d in news.items():
            if root in nsize and nsize[root][1] == "new":
                c, site = d.get("vt") or d["ctor"]
                out.append((c, 0, "size", "", nsize[root][0], "", mod, site))
    return out


def mine(args):
    t = time.time()
    rows = functions()
    if "--only" in args:
        only = args[args.index("--only") + 1].split(",")
        rows = [r for r in rows if r[0] in only]
    jobs = int(args[args.index("--jobs") + 1]) if "--jobs" in args else 4
    seed = set()
    for r in csv.DictReader(open("config/%s/ctors.csv" % VERSION)):
        seed.add((r["module"], int(r["function"], 16)))
    res, errs = scan_all(rows, seed, jobs)
    ctors = discover(res, seed)
    t1 = time.time()
    print("pass 1: %d functions, %d with events, %d errors, ctors/dtors %d -> %d (%.0f s)"
          % (len(rows), len(res), len(errs), len(seed), len(ctors), t1 - t))
    res, errs = scan_all(rows, ctors, jobs)
    ctors = discover(res, ctors)
    h = collections.Counter()      # call targets that look like array helpers we do not know
    for ev in res.values():
        for e in ev:
            if e[0] == "call" and not helpers().get(e[2]):
                a = e[3]
                if a[1] and a[1][0] == "v" and a[1][1] in ctors and a[2] and a[2][0] == "c" and a[3] and a[3][0] == "c":
                    h["%s:%X" % e[2]] += 1
    print("unknown (array, ctor, const, const) callees:", h.most_common(6))
    out = facts(res, ctors, rows)
    agg = collections.OrderedDict()
    for o, off, fact, val, size, cnt, mod, site in out:
        agg.setdefault((o, off, fact, val, size, cnt), []).append("%s:%08X" % (mod, site))
    os.makedirs(OUT, exist_ok=True)
    with open(OUT + "/facts.tsv", "w") as fh:
        fh.write("object\toffset\tfact\tvalue_class\tsize\tcount\tnsites\tevidence\n")
        for (o, off, fact, val, size, cnt), ev in sorted(agg.items(), key=lambda x: (x[0][0], x[0][1], x[0][2])):
            fh.write("%s\t0x%x\t%s\t%s\t%s\t%s\t%d\t%s\n" % (o, off, fact, val, hex(size) if size != "" else "",
                                                            cnt, len(ev), ",".join(ev[:4])))
    for m, a, x in errs[:5]:
        print("error", m, hex(a), x)
    k = collections.Counter(x[2] for x in agg)
    print("facts %d: %s; named-class facts %d (pass 2 %.0f s)"
          % (len(agg), dict(k), sum(1 for x in agg if "@" not in x[0]), time.time() - t1))


FILL = re.compile(r"(unk|pad|_pad|filler|reserved|gap)\w*$", re.I)


class Headers:
    def __init__(self):
        import hdrlayout
        self.H, self.recs, self.lay = hdrlayout, hdrlayout._records(), hdrlayout.layout()

    def ancestors(self, c):
        out, todo = [], [c]
        while todo:
            r = self.recs.get(todo.pop())
            for b in (r[0] if r else ()):
                if b not in out:
                    out.append(b)
                    todo.append(b)
        return out

    def fields(self, c):
        """[(off, span, name, type, count)] of a trusted record, bases included"""
        lr = self.lay.get(c)
        if not lr:
            return []
        count = {}
        for k in [c] + self.ancestors(c):
            r = self.recs.get(k)
            for ty, fn, n in (self.H._members(r[1]) or ()) if r else ():
                count.setdefault(fn, n)
        fs = sorted((o, fn, ty) for fn, (o, ty) in lr["fields"].items())
        return [(o, (fs[i + 1][0] if i + 1 < len(fs) else lr["size"]) - o, fn, ty, count.get(fn, 1))
                for i, (o, fn, ty) in enumerate(fs)]

    def rec_of(self, ty):
        sc = self.H._scalar(ty)
        return sc[1] if sc and sc[0] == "rec" else None

    def isa(self, a, b):
        return a == b or b in self.ancestors(a) or a in self.ancestors(b)

    def judge(self, c, off, fact, val, size, cnt, depth=0):
        """-> (verdict, what the header says): agree / new / conflict / untyped / noheader / untrusted"""
        if c not in self.recs:
            return "noheader", ""
        if fact == "base" and val in self.ancestors(c):
            return "agree", "base"
        lr = self.lay.get(c)
        if not lr:
            return "untrusted", ""
        if fact == "size":
            h = lr["size"]
            return ("agree" if h == size else "new" if h < size else "conflict"), "sizeof 0x%x" % h
        v = val if val and "@" not in val else None
        if fact == "base":
            r = self.recs[c]
            if r[0]:
                if v is None:
                    return "agree", "base " + r[0][0]
                return ("agree" if self.isa(v, r[0][0]) else "conflict"), "base " + r[0][0]
        if off >= lr["size"]:
            return "new", "beyond sizeof 0x%x" % lr["size"]
        hit = [f for f in self.fields(c) if f[0] <= off < f[0] + max(f[1], 1)]
        if not hit:
            return "new", "no member"
        o, span, fn, ty, n = hit[-1]
        what = "%s %s%s @0x%x" % (ty, fn, "[%d]" % n if n > 1 else "", o)
        rec = None if ("*" in ty or "&" in ty) else self.rec_of(ty)
        if not rec and FILL.match(fn) and (n > 1 or fn.lower().startswith(("pad", "_pad"))):
            return "new", what
        if fact == "vptr" or fact == "subvptr":
            if rec:
                return self.judge(rec, (off - o) % max(span // max(n, 1), 1), fact, val, size, cnt, depth + 1) if off != o and depth < 4 else ("agree", what)
            return "untyped", what
        if fact == "array":
            end = size * cnt
            if off == o:
                each = span // n if n else 0
                if rec:
                    es = (self.lay.get(rec) or {}).get("size")
                    if n == cnt and es == size:
                        return "agree", what
                    if n == 1 and es and es >= end and depth < 4:
                        return self.judge(rec, 0, fact, val, size, cnt, depth + 1)
                    return ("conflict" if es else "untrusted"), what + " elem 0x%x" % (es or 0)
                return ("agree" if n == cnt and each == size else "untyped"), what
            if rec and depth < 4:
                es = (self.lay.get(rec) or {}).get("size") or span
                return self.judge(rec, (off - o) % es, fact, val, size, cnt, depth + 1)
            return "untyped", what
        # member (or a base the header does not list)
        if rec:
            if off == o:
                if v is None or self.isa(rec, v):
                    return "agree", what
                if depth < 4 and self.recs.get(rec) and self.lay.get(rec):
                    sub = self.judge(rec, 0, fact, val, size, cnt, depth + 1)
                    if sub[0] == "agree":
                        return sub
                return "conflict", what
            es = (self.lay.get(rec) or {}).get("size")
            if es and depth < 4:
                return self.judge(rec, (off - o) % es, fact, val, size, cnt, depth + 1)
            return "untrusted", what
        return "untyped", what


def compare(args):
    H = Headers()
    n = collections.Counter()
    rows = []
    for r in csv.DictReader(open(OUT + "/facts.tsv"), delimiter="\t"):
        c, off = r["object"], int(r["offset"], 16)
        size = int(r["size"], 16) if r["size"] else 0
        cnt = int(r["count"]) if r["count"] else 0
        if "@" in c:
            v, what = "unnamed", ""
        else:
            v, what = H.judge(c, off, r["fact"], r["value_class"], size, cnt)
        n[(r["fact"], v)] += 1
        rows.append([c, r["offset"], r["fact"], r["value_class"], r["size"], r["count"], r["nsites"], v, what, r["evidence"]])
    with open(OUT + "/compare.tsv", "w") as fh:
        fh.write("object\toffset\tfact\tvalue_class\tsize\tcount\tnsites\tverdict\theader\tevidence\n")
        for x in rows:
            fh.write("\t".join(x) + "\n")
    verdicts = ("agree", "new", "conflict", "untyped", "untrusted", "noheader", "unnamed")
    print("fact      " + " ".join("%9s" % v for v in verdicts))
    for f in ("size", "array", "member", "base", "vptr", "subvptr"):
        print("%-9s " % f + " ".join("%9d" % n[(f, v)] for v in verdicts))
    if "--conflicts" in args:
        import random
        bad = [x for x in rows if x[7] == "conflict"]
        random.seed(1)
        for x in random.sample(bad, min(len(bad), int(args[args.index("--conflicts") + 1]))):
            print(" | ".join(x[:6] + [x[8], x[9].split(",")[0]]))


if __name__ == "__main__":
    if sys.argv[1] == "mine":
        mine(sys.argv[2:])
    else:
        compare(sys.argv[2:])
