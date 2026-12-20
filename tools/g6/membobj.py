"""membobj (g6t1015): member objects behind vtable-trick rows.

A kept draft that stores a vtable at this+N (N != 0) is constructing/destroying a member object of the vtable's
class at +N (armcc inlines its ctor/dtor). The honest form types that member in the owner's shared header.

  python3 -I tools/g6/membobj.py census LIST [--out TSV]     # LIST: where<TAB>...<TAB>draft.cpp (ctorgen gen list)
  python3 -I tools/g6/membobj.py game [--out TSV]           # the same stores read from the game's code (as-rev2)
  python3 -I tools/g6/membobj.py infer TSV [--write]         # per owner class: offset + member class, checked

census: the object is the draft's first parameter (after ctorgen.rebase); a store through a local that is
arg0 + K (or a ctor call on arg0 + K, minus K) counts at its resolved offset. The owner is the class whose
vtable the draft stores at +0 last (the most derived), else ctors.csv's owner/class (main = v1.4 addresses,
like the where and the data_ names).
infer: a member (off, cls) is accepted only when every user agrees and the owner header can hold it: the member
fits the owner's size, and every owner field it overlaps is a pad (unk_*), the vptr word at +off, or a field the
member class has at the same relative offset and width. Everything else is a conflict (reported, not guessed).
--write replaces the overlapped owner fields with 'Cls m_<off>;' and includes the member's header.
"""
import collections, csv, re, struct, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
import ctorgen as C  # noqa: E402

N = r"(0x[0-9A-Fa-f]+|\d+)"


def vt_classes():
    """data_ name / (module, address) -> class, main (v1.4) vtable addresses (top 0 only)."""
    vc = {}
    for r in csv.DictReader(open(C.ROOT / "config/as-v1.4/vtables.csv")):
        if r["top"] != "0":
            continue
        at = int(r["vtable"], 16)
        vc["data_%08X" % at if r["module"] == "code.bin" else "data_%s_%08X" % (r["module"], at)] = r["class"]
        vc[(r["module"], at)] = r["class"]
    return vc


def bases(body, a0):
    """{local: byte offset from arg0} for locals assigned once to arg0 +/- K or a ctor call on arg0 + K, minus K."""
    base = {a0: 0}
    for _ in range(4):
        for v, rhs in re.findall(r"^\s*(?:[\w ]+?\s*\*+\s*)?(\w+) = (.*);$", body, re.M):
            if v in base or len(re.findall(r"(?<![\w.>])%s\s*=(?!=)" % re.escape(v), body)) != 1:
                continue
            rhs = re.sub(r"^\([\w ]+\*+\)\s*", "", rhs.strip())
            mm = re.fullmatch(r"\(?(\w+)(?: ([+-]) %s)?\)?" % N, rhs)
            if mm and mm.group(1) in base:
                base[v] = base[mm.group(1)] + (int(mm.group(3), 0) * (1 if mm.group(2) == "+" else -1) if mm.group(2) else 0)
                continue
            mm = re.fullmatch(r"\(?sub_\w+\((\w+)(?: \+ %s)?(?: \+ %s)?\) - %s\)?" % (N, N, N), rhs)
            if mm and mm.group(1) in base:
                base[v] = base[mm.group(1)] + sum(int(x, 0) for x in mm.group(2, 3) if x) - int(mm.group(4), 0)
    return base


def stores(where, text, CT, VC):
    """(owner, [(off, data, cls)]) of the draft's vtable stores into its object; owner None if unknown."""
    import match
    mod, addr = match.split_where(where)
    m = C.FDEF.search(text)
    if not m:
        return None, []
    ps = [p.strip() for p in m.group(3).split(",") if p.strip() and p.strip() != "void"]
    if not ps:
        return None, []
    a0 = ps[0].split()[-1].lstrip("*")
    body = C.rebase(m.group(4), a0, mod, CT)
    base = bases(body, a0)
    out, owner = [], None
    for lhs, d in re.findall(r"^\s*(.*?)\s*=\s*(?:\([^()]*\)\s*)?&?(data_\w+|0x[0-9A-Fa-f]+);\n", body, re.M):
        cls = VC.get((mod, int(d, 16))) if d.startswith("0x") else VC.get(d)
        if not cls:
            continue
        fm = re.fullmatch(r"M2C_FIELD\((\w+), [\w ]+\*+, %s\)" % N, lhs) or re.fullmatch(r"\*(\w+)()", lhs)
        if not fm or fm.group(1) not in base:
            continue
        off = base[fm.group(1)] + (int(fm.group(2), 0) if fm.group(2) else 0)
        if off == 0:
            owner = cls
        elif off > 0:
            out.append((off, d, cls))
    if owner is None:
        row = CT.get((mod, addr))
        owner = (row.get("owner") or row["class"]) if row else None
    return owner, out


def census(a):
    t0 = time.time()
    CT, _, _ = C.ctors()
    VC = vt_classes()
    rows, n = [], collections.Counter()
    for l in open(a.list):
        f = l.rstrip("\n").split("\t")
        owner, st = stores(f[0], Path(f[-1]).read_text(encoding="utf-8", errors="replace"), CT, VC)
        n["rows"] += 1
        n["member rows"] += bool(st)
        for off, d, cls in st:
            rows.append("%s\t%s\t%d\t%s\t%s\n" % (f[0], owner or "?", off, d, cls))
    Path(a.out).write_text("".join(rows))
    print("membobj census: %d rows, %d store a vtable into a member, %d stores -> %s (%.1f s)" % (
        n["rows"], n["member rows"], len(rows), a.out, time.time() - t0))


def _stores(md, data, base, s, e, vts):
    """g6t1015: [(offset from this, vtable)] of the vtable stores through r0 (this) or a register holding this + K
    in one ARM function (ctorthis._verdict's alias walk, with offsets); calls end the walk's knowledge of r0-r3/ip."""
    alias = {"r0": 0}
    vreg = {}
    out = []
    for i in md.disasm(data[s - base:e - base], s):
        mn, op = i.mnemonic, i.op_str
        ops = [x.strip() for x in op.split(",")]
        m = re.match(r"(\w+), \[pc(?:, #(0x[0-9a-f]+|\d+))?\]$", op)
        if mn == "ldr" and m:
            a = i.address + 8 + int(m.group(2) or "0", 0) - base
            w = struct.unpack_from("<I", data, a)[0] if 0 <= a <= len(data) - 4 else None
            alias.pop(m.group(1), None); vreg.pop(m.group(1), None)
            if w in vts:
                vreg[m.group(1)] = w
            continue
        m = re.match(r"(\w+), \[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]$", op)
        if mn == "str" and m:
            if m.group(1) in vreg and m.group(2) in alias:
                out.append((alias[m.group(2)] + int(m.group(3) or "0", 0), vreg[m.group(1)]))
            continue
        if mn == "strd" and len(ops) >= 3:
            m = re.match(r"\[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]$", ", ".join(ops[2:]))
            if m and m.group(1) in alias:
                for k, r in enumerate(ops[:2]):
                    if r in vreg:
                        out.append((alias[m.group(1)] + int(m.group(2) or "0", 0) + 4 * k, vreg[r]))
            continue
        if mn == "mov" and len(ops) == 2:
            if ops[1] in alias:
                alias[ops[0]] = alias[ops[1]]
            else:
                alias.pop(ops[0], None)
            if ops[1] in vreg:
                vreg[ops[0]] = vreg[ops[1]]
            else:
                vreg.pop(ops[0], None)
            continue
        m = re.fullmatch(r"(add|sub) (\w+), (\w+), #(0x[0-9a-f]+|\d+)", "%s %s" % (mn, op))
        if m and m.group(3) in alias:
            alias[m.group(2)] = alias[m.group(3)] + int(m.group(4), 0) * (1 if m.group(1) == "add" else -1)
            vreg.pop(m.group(2), None)
            continue
        if mn in ("bl", "blx"):
            for r in ("r0", "r1", "r2", "r3", "ip"):
                alias.pop(r, None); vreg.pop(r, None)
            continue
        if mn.startswith(("b", "pop", "ldm")) and not mn.startswith(("bic", "bfi", "bfc")):
            if mn in ("b", "bx") or mn.startswith(("pop", "ldm")):
                alias.pop("r0", None) if mn.startswith(("pop", "ldm")) and "r0" in op else None
            continue
        if ops and re.match(r"r\d+|sb|sl|fp|ip|lr$", ops[0]) and not mn.startswith(("str", "cmp", "tst", "cmn", "teq", "push", "stm", "vst")):
            alias.pop(ops[0], None); vreg.pop(ops[0], None)
    return out


def dtor_evidence(md, img, F, dslot, owner, off, vt, mcls):
    """g6t1015: does the owner's destructor (its slot 0/1 functions in the game) destroy a member at +off?
    'ok' (the member's vtable stored at this + off: an inline member dtor, or a bl to the member class's D1/D0),
    'none' (no owner destructor known), 'missing' (the owner's dtors do neither: not a plain member; typing it
    made the matched D0 0x0042D6B4 call the member's dtor)."""
    fs = [f for f in dslot.get(owner, ()) if f[0] == vt[0]]
    if not fs:
        return "none"
    mine = {a for m_, a in dslot.get(mcls, ()) if m_ == vt[0]}
    for mod, s in fs:
        e, mode = F.get((mod, s), (0, ""))
        if mode != "arm" or not e or mod not in img:
            continue
        data, base = img[mod]
        if (off, vt[1]) in _stores(md, data, base, s, e, {vt[1]}):
            return "ok"
        for i in md.disasm(data[s - base:e - base], s):
            if i.mnemonic in ("bl", "b") and re.fullmatch(r"#(0x[0-9a-f]+)", i.op_str) and int(i.op_str[1:], 16) in mine:
                return "ok"
    return "missing"


_EV = {}


def evidence_of(owner, off, d, mcls):
    """dtor_evidence for a census row (data_ name in main addresses); context loaded once."""
    if not _EV:
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        cfg = C.ROOT / "config" / "as-rev2"
        _EV["md"] = Cs(CS_ARCH_ARM, CS_MODE_ARM)
        _EV["F"] = {(r["module"], int(r["start"], 16)): (int(r["end"], 16), r["mode"]) for r in csv.DictReader(open(cfg / "functions.csv"))}
        _EV["dslot"], _EV["bymain"], _EV["img"] = collections.defaultdict(set), {}, {}
        for r in csv.DictReader(open(cfg / "vtables.csv")):
            if r["top"] == "0":
                _EV["bymain"][(r["module"], int(r.get("main") or r["vtable"], 16))] = int(r["vtable"], 16)
                m_, _, x = r["target"].rpartition(":")
                if r["slot"] in ("0", "1") and re.fullmatch("[0-9A-Fa-f]+", x):
                    _EV["dslot"][r["class"]].add((m_ or r["module"], int(x, 16)))
    m = re.fullmatch(r"data_(?:(\w+)_)?([0-9A-F]{8})", d)
    if not m:
        return "none"
    mod = m.group(1) or "code.bin"
    v = _EV["bymain"].get((mod, int(m.group(2), 16)))
    if v is None:
        return "none"
    if mod not in _EV["img"]:
        _EV["img"][mod] = (((C.ROOT / "orig/as-rev2/exefs/code.bin").read_bytes(), 0x100000) if mod == "code.bin"
                           else ((C.ROOT / "orig/as-rev2/romfs" / (mod + ".cro")).read_bytes(), 0))
    return dtor_evidence(_EV["md"], _EV["img"], _EV["F"], _EV["dslot"], owner, off, (mod, v), mcls)


def game(a):
    """the vtable stores of every ctors.csv function (as-rev2 code) at this + N, named in main (v1.4) addresses."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    t0 = time.time()
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    cfg = C.ROOT / "config" / "as-rev2"
    F = {(r["module"], int(r["start"], 16)): (int(r["end"], 16), r["mode"]) for r in csv.DictReader(open(cfg / "functions.csv"))}
    vmain, vcls = {}, {}
    dslot = collections.defaultdict(set)   # class -> {(module, address)} of its slot 0/1 functions (D1/D0)
    for r in csv.DictReader(open(cfg / "vtables.csv")):
        if r["top"] == "0":
            vmain[(r["module"], int(r["vtable"], 16))] = int(r.get("main") or r["vtable"], 16)
            vcls[(r["module"], int(r["vtable"], 16))] = r["class"]
            m_, _, x = r["target"].rpartition(":")
            if r["slot"] in ("0", "1") and re.fullmatch("[0-9A-Fa-f]+", x):
                dslot[r["class"]].add((m_ or r["module"], int(x, 16)))
    fac = set()
    try:
        import ctorthis
        fac = ctorthis.factories()
    except Exception:
        pass
    fns = {}
    for r in csv.DictReader(open(cfg / "ctors.csv")):
        fns.setdefault((r["module"], int(r["function"], 16)), int(r.get("main") or r["function"], 16))
    img, rows, n = {}, [], collections.Counter()
    vts = {}
    for (mod, at) in vmain:
        vts.setdefault(mod, set()).add(at)
    for (mod, s), main in sorted(fns.items()):
        e, mode = F.get((mod, s), (0, ""))
        if mode != "arm" or not e or (mod, s) in fac:
            n["skipped"] += 1
            continue
        if mod not in img:
            img[mod] = (((C.ROOT / "orig/as-rev2/exefs/code.bin").read_bytes(), 0x100000) if mod == "code.bin"
                        else ((C.ROOT / "orig/as-rev2/romfs" / (mod + ".cro")).read_bytes(), 0))
        st = _stores(md, img[mod][0], img[mod][1], s, e, vts.get(mod, set()))
        n["functions"] += 1
        own = [v for o, v in st if o == 0]
        mem = [(o, v) for o, v in st if o > 0]
        if not mem:
            continue
        n["with members"] += 1
        owner = vcls[(mod, own[-1])] if own else "?"
        where = ("0x%08X" % main) if mod == "code.bin" else "%s:0x%08X" % (mod, main)
        for o, v in dict.fromkeys(mem):
            vm = vmain[(mod, v)]
            d = "data_%08X" % vm if mod == "code.bin" else "data_%s_%08X" % (mod, vm)
            rows.append("%s\t%s\t%d\t%s\t%s\t%s\n" % (where, owner, o, d, vcls[(mod, v)],
                                                   dtor_evidence(md, img, F, dslot, owner, o, (mod, v), vcls[(mod, v)])))
    Path(a.out).write_text("".join(rows))
    print("membobj game: %d functions read, %d store a vtable into this + N (%d stores) -> %s (%.1f s)" % (
        n["functions"], n["with members"], len(rows), a.out, time.time() - t0))


def check(owner, off, cls, nested=()):
    """None if the owner header can hold cls at off, else the conflict."""
    L, M = C.layout(owner), C.layout(cls)
    if L is None:
        return "owner has no parsable header"
    if M is None:
        return "member class has no parsable header"
    if not M["virt"]:
        return "member class header has no virtual"
    if off % 4:
        return "unaligned member"
    if L["base"] and off < (C.layout(L["base"]) or {"size": 0})["size"]:
        return "inside the owner's base (0x%x bytes)" % C.layout(L["base"])["size"]
    if re.search(r"//\s*base\b[^\n]*\bat \+0x%x\b" % off, L["path"].read_text(encoding="utf-8", errors="replace"), re.I):
        return "a secondary base at +0x%x (RTTI), not a member" % off
    if off + M["size"] > L["size"]:
        return "member (0x%x bytes) overflows owner (0x%x) at +0x%x" % (M["size"], L["size"], off)
    for o, (nm, ty, w, k) in sorted(L["fields"].items()):
        if not (o < off + M["size"] and off < o + w * k):
            continue
        if o < off or o + w * k > off + M["size"]:
            if re.fullmatch(r"unk_?[0-9A-Fa-f]+", nm):
                continue   # a pad straddling the member: split
            return "owner field %s at +0x%x straddles the member" % (nm, o)
        if o == off and ty == cls and k == 1:
            return "typed"   # already the member object
        if re.fullmatch(r"unk_?[0-9A-Fa-f]+", nm) or (o == off and k == 1 and (ty.endswith("*") or ty in ("u32", "s32"))):
            continue   # a pad, or the member's vptr word (an integer or pointer, never f32)
        r = o - off
        g = M["fields"].get(r)
        if g and g[2] * g[3] == w * k:
            continue
        if L["base"] and o < (C.layout(L["base"]) or {"size": 0})["size"]:
            return "member overlaps the owner's base"
        return "owner field %s %s at +0x%x has no counterpart in %s" % (ty, nm, o, cls)
    return None


def infer(a):
    t0 = time.time()
    by = collections.defaultdict(lambda: collections.defaultdict(set))
    users = collections.defaultdict(set)
    dmiss = set()
    for l in open(a.tsv):
        f = l.rstrip("\n").split("\t")
        where, owner, off, d, cls = f[:5]
        ev = f[5] if len(f) > 5 else evidence_of(owner, int(off), d, cls)   # census rows: read the game here
        if ev == "missing":   # game: the owner's dtor does not destroy it
            dmiss.add((owner, int(off)))
        by[owner][int(off)].add(cls)
        users[(owner, int(off))].add(where)
    ok, bad = [], []
    for owner, offs in sorted(by.items()):
        if owner == "?":
            bad.append((owner, 0, "", "owner unknown")); continue
        outer = sorted(offs)
        for off in outer:
            cs = offs[off]
            if len(cs) != 1:
                bad.append((owner, off, "|".join(sorted(cs)), "users disagree on the class")); continue
            cls = next(iter(cs))
            inside = [o for o in outer if o < off and C.layout(next(iter(offs[o]))) and off < o + C.layout(next(iter(offs[o])))["size"]]
            if inside:
                bad.append((owner, off, cls, "nested in the member at +0x%x" % inside[0])); continue
            r = check(owner, off, cls)
            if r is None and (owner, off) in dmiss:
                r = "the owner's game dtor never destroys it (no member vptr store, no call of its dtor)"
            if r == "typed":
                continue
            (bad if r else ok).append((owner, off, cls, r or "ok"))
    for owner, off, cls, r in ok + bad:
        print("%s\t+0x%x\t%s\t%s\t%d users" % (owner, off, cls, r, len(users.get((owner, off), ()))))
    print("membobj infer: %d members accepted, %d conflicts (%.1f s)" % (len(ok), len(bad), time.time() - t0))
    if a.write:
        n = write(ok)
        print("membobj infer --write: %d members typed in shared headers" % n)
    return ok, bad


def write(ok):
    n = 0
    for owner, off, cls, _ in ok:
        C._lay.clear()
        L, M = C.layout(owner), C.layout(cls)
        p = L["path"]
        t = p.read_text(encoding="utf-8")
        lines = t.split("\n")
        end = off + M["size"]
        kept, put = [], False
        cm = C.class_text(owner)[1]
        lo, hi = t[:cm.start(2)].count("\n"), t[:cm.end(2)].count("\n")
        for i, ln in enumerate(lines):
            if not (lo <= i <= hi):
                kept.append(ln); continue
            fm = re.match(r"(\s*)((?:const\s+)?[\w:]+(?:\s*\*+)?)\s*(\w+)(?:\[(0x[0-9A-Fa-f]+|\d+)\])?;\s*(?://\s*\+0x([0-9a-fA-F]+))?", ln)
            hit = None
            if fm and "(" not in ln.split("//")[0]:
                for o, (nm, ty, w, k) in L["fields"].items():
                    if nm == fm.group(3) and o < end and off < o + w * k:
                        hit = (o, nm, ty, w, k)
            if not hit:
                kept.append(ln); continue
            o, nm, ty, w, k = hit
            ind = fm.group(1)
            if o < off:   # a pad that starts before the member: keep its head
                kept.append("%su8 %s[%d];" % (ind, nm, off - o))
            if not put:
                kept.append("%s%s m_%x;  // +0x%x, member object (membobj g6t1015)" % (ind, cls, off, off)); put = True
            if o + w * k > end:   # a pad that runs past the member: keep its tail
                kept.append("%su8 unk_%X[%d];" % (ind, end, o + w * k - end))
        if not put:
            print("membobj write: %s +0x%x: no owner field line to replace, skipped" % (owner, off))
            continue
        t = "\n".join(kept)
        inc = '#include "%s"' % M["path"].relative_to(C.ROOT / "include").as_posix()
        if inc not in t:
            t = t.replace('#include "types.h"\n', '#include "types.h"\n%s\n' % inc, 1)
        p.write_text(t, encoding="utf-8")
        n += 1
    C._lay.clear()
    return n


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sp = ap.add_subparsers(dest="cmd", required=True)
    c = sp.add_parser("census"); c.add_argument("list"); c.add_argument("--out", default="membobj.tsv")
    g = sp.add_parser("game"); g.add_argument("--out", default="membobj_game.tsv")
    i = sp.add_parser("infer"); i.add_argument("tsv"); i.add_argument("--write", action="store_true")
    a = ap.parse_args()
    {"census": census, "game": game, "infer": infer}[a.cmd](a)


if __name__ == "__main__":
    main()
