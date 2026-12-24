"""thisadj (g6t350): non-virtual thunks _ZThn<K>_ (secondary-base 'this' adjustment), a quirkfix variant source.

armcc -O3 -Otime emits the non-virtual thunk of an override D::f reached through a secondary base B (at +K in D)
as a FULL BODY COPY whose first instruction is 'sub rX, r0, #K' where the override has 'mov rX, r0'
(probe: $G6_ROOT/cache/g6t344/thisadj.txt; design: $G6_ROOT/reports/NEARSUB_1216.txt T1/T2).
  T1 detection: the game's entry has 'sub rX, r0, #K' and the address sits in a secondary vtable of D at -K
     (classgraph pickle: every vtable slot); the override is the slot of D's primary vtable whose body is the same
     after the first instruction.
  T2 source: 'D *x = &static_cast<D &>(*x_b);' with x_b a B* parameter, B the real base at K declared in D's shared
     header (a reference cast: no null check; static_cast<D *>(b) adds cmp/subne/moveq and is the wrong form).
     Variants: sc (body unchanged, draft offsets already D-relative) and scK (byte-pointer drafts: raw offsets +K,
     the OFFSET rows whose draft read B-relative offsets).
A class whose header declares no base at K is reported (scan: 'nobase') - hierbase.py's job first.
  python3 -I tools/g6/thisadj.py scan [--all]   # differ bests (or --all: every function) -> cache/g6t350/thisadj.tsv
  python3 -I tools/g6/thisadj.py probe WHERE...
  python3 -I tools/g6/thisadj.py --rescore [--jobs=N] [WHERE...]
  python3 -I tools/g6/thisadj.py --land
  python3 -I tools/g6/thisadj.py marks [--judge] [WHERE...]   # g6t774: destructor/method thunk markers, see marks()

g6t774: the classgraph pickle misses most secondary-vtable slots (19 of the 20 DllField PssSubProc destructor thunks);
reloc_owner() resolves a thunk's class from the CRO's internal relocations (match.locate address = reloc target).
A thunk lands as a //! marker next to the definition armcc emits it with (D::~D for slots 0/1 = D1/D0, or the
method of D whose src marker is the thunk's primary): marks() writes the candidate rows, --judge runs hand_judge
on a copy of the source with the marker added (nothing in src is edited; land the RESULT match rows by hand).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import json
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parent.parent
ORIGIN = "thisadj"
LABEL = "thisadj:"
CACHE = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache"))
SUB = re.compile(r"^sub (r\d+|ip|lr), r0, #(0x[0-9a-fA-F]+|\d+)$")
EDITS = [("sc", "static_cast<D&>(*b) from the secondary base B"), ("scK", "same, byte-pointer offsets +K")]
_ST = {}


def lap(s, t0=time.time()):
    print("[%6.2fs] %s" % (time.time() - t0, s), flush=True)


def _graph():
    """(slot index {(prog, addr): [(vtable, K, slot)]}, secondary owner {vtable: (D, K)}, classgraph)"""
    if "idx" not in _ST:
        found = pickle.load(open(CACHE / "classgraph_as-rev2.pkl", "rb"))["found"]
        g = json.load(open(ROOT / "config" / "g6" / "classgraph.json"))
        idx, prim = {}, {}
        for prog, (cl, vt, fl, slots) in found.items():
            for (a, top, ref, ns, nth), s in zip(vt, slots):
                v = "%s:%08X" % (prog, a)
                prim[v] = [x[1] & ~1 if x[0] == "here" else None for x in s]
                for i, x in enumerate(s):
                    if x[0] == "here" and top < 0:
                        idx.setdefault((prog, x[1] & ~1), []).append((v, -top, i))
        sec = {s["vtable"]: (c, s["off"]) for c, v in g.items() for s in v["secondary"]}
        _ST.update(idx=idx, sec=sec, g=g, slots=prim)
    return _ST["idx"], _ST["sec"], _ST["g"]


def _insns(where):
    import match
    image, addr, main = match.locate(where)
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    ent = match.functable.table().get(mod, {}).get(main)
    if ent is None or ent[2] != "arm" or not 0 < ent[1] < 1 << 16:
        return mod, addr, None
    return mod, addr, [str(x) for _, x in sorted(match.disasm(image.bytes(addr, ent[1]), addr).items())]


def entry_k(where):
    """K of the game's 'sub rX, r0, #K' before r0 is written or a call (None: no such entry)"""
    try:
        mod, addr, ins = _insns(where)
    except (Exception, SystemExit):       # noqa: BLE001 - unlocatable: not a candidate
        return None
    for t in (ins or [])[:4]:
        m = SUB.match(t)
        if m:
            return int(m.group(2), 0)
        op, _, rest = t.partition(" ")
        if op.startswith("b") or rest.split(",")[0].strip() == "r0":
            return None
    return None


def _headers():
    if "hdr" not in _ST:
        h = {}
        for d, _, fs in os.walk(ROOT / "include"):
            for f in fs:
                if f.endswith(".h"):
                    h.setdefault(f[:-2], os.path.relpath(os.path.join(d, f), ROOT / "include"))
        _ST["hdr"] = h
    return _ST["hdr"]


def header_base(d, k):
    """the base class name D's shared header declares at +K (classgraph offsets, header order), else None"""
    rel = _headers().get(d)
    g = _graph()[2]
    if not rel or d not in g:
        return None
    m = re.search(r"^(?:class|struct) %s\s*:\s*([^{]+)\{" % re.escape(d),
                  (ROOT / "include" / rel).read_text(errors="replace"), re.M)
    if not m:
        return None
    names = [re.sub(r"^(public|private|protected)\s+", "", b.strip()) for b in m.group(1).split(",")]
    offs = [b["off"] for b in g[d]["bases"] if not b["virtual"]]
    for n, o in zip(names, offs):
        if o == k and re.match(r"^\w+$", n):
            return n
    return None


BR = re.compile(r"^(b\w*) #(0x[0-9a-fA-F]+|\d+)$")


def _norm(where):
    """the body with local branch targets made function-relative (calls keep their absolute target)"""
    try:
        mod, addr, ins = _insns(where)
    except (Exception, SystemExit):       # noqa: BLE001
        return None
    if not ins:
        return None
    out = []
    for t in ins:
        m = BR.match(t)
        if m and not m.group(1).startswith("bl"):
            t = "%s .%+d" % (m.group(1), int(m.group(2), 0) - addr)
        out.append(t)
    return out


def override(prog, d, k, thunk):
    """the override: a function of D's primary vtable or within 0x4000 bytes of the thunk whose body is the thunk's
    with 'mov rX, r0' for 'sub rX, r0, #K'"""
    import match
    import basethunk
    tb = _norm(thunk)
    if not tb:
        return None
    si = next(i for i, t in enumerate(tb) if SUB.match(t))
    want = SUB.sub(lambda m: "mov %s, r0" % m.group(1), tb[si])
    g = _graph()[2]
    pv = "%s:%s" % ("code.bin" if g.get(d, {}).get("module") in (None, "main", "code.bin") else g[d]["module"],
                    g.get(d, {}).get("vtable"))
    ta = int(thunk.rpartition(":")[2], 16)
    near = [a for a in match.functable.table().get(prog, {}) if abs(a - ta) <= 0x4000 and a != ta]
    for a in [a for a in _ST["slots"].get(pv) or [] if a is not None] + sorted(near, key=lambda a: abs(a - ta)):
        # g6t1293 (g6t1275): slot and table addresses are the dump's (Rev 2), a WHERE is v1.4 (moved code was missed)
        w = basethunk.where(prog, a)
        ob = _norm(w)
        if ob and len(ob) == len(tb) and ob[si] == want and ob[:si] == tb[:si] and ob[si + 1:] == tb[si + 1:]:
            return w
    return None


def plan(where):
    """(K, D, B or None, slot vtable, override or None) for a thunk address, None when it is not one"""
    if where in _ST.setdefault("plan", {}):
        return _ST["plan"][where]
    out = None
    k = entry_k(where)
    if k:
        idx, sec, g = _graph()
        mod, _, a = where.rpartition(":")
        prog = mod or "code.bin"
        for v, kk, i in idx.get((prog, int(a, 16)), []):
            if kk == k and v in sec:
                d = sec[v][0]
                out = (k, d, header_base(d, k), v, None)
                break
        if out is None:
            out = (k, None, None, None, None)
    _ST["plan"][where] = out
    return out


def _param(text, name):
    m = re.search(r'^extern "C"[^\n(]*\b%s\s*\(' % re.escape(name), text, re.M)
    if not m:
        return None
    i, depth = m.end(), 1
    j = i
    while depth and j < len(text):
        depth += {"(": 1, ")": -1}.get(text[j], 0)
        j += 1
    params = text[i:j - 1]
    b = text.find("{", j)
    if b < 0 or text[j:b].strip():
        return None
    first = params.split(",")[0].strip()
    pm = re.match(r"^(.*?\*)\s*(\w+)$", first, re.S)
    if not pm:
        return None
    return i, i + len(params.split(",")[0]), b, pm.group(1).strip(), pm.group(2)


BYTEP = re.compile(r"^(?:const\s+)?(?:u8|s8|char|unsigned char|signed char|undefined|undefined1)\s*\*$")


def variants(text):
    m = re.search(r"^//! (\S+)\s+(\w+)", text, re.M)
    if not m:
        return []
    p = plan(m.group(1))
    if not p or not p[2]:
        return []
    k, d, base = p[0], p[1], p[2]
    q = _param(text, m.group(2))
    if not q:
        return []
    ps, pe, body, typ, name = q
    tnorm = re.sub(r"\s+", "", typ)
    if tnorm == d + "*":
        init = "&static_cast<%s &>(*%s_b)" % (d, name)
    else:
        init = "reinterpret_cast<%s>(&static_cast<%s &>(*%s_b))" % (typ, d, name)
    head = text[:ps] + "%s *%s_b" % (base, name) + text[pe:body + 1]
    tail = text[body + 1:]
    inc = '#include "%s"\n' % _headers()[d]
    pre = "" if inc in text else inc
    if pre:
        ii = text.find('#include "types.h"\n')
        ii = ii + len('#include "types.h"\n') if ii >= 0 else 0
        head = head[:ii] + pre + head[ii:]
    decl = "\n    %s %s = %s;" % (typ, name, init)
    out = [(LABEL + "sc", head + decl + tail)]
    if BYTEP.match(typ):
        sh = re.sub(r"\b(M2C_FIELD\(%s,\s*[^,]+,\s*)(0x[0-9a-fA-F]+|\d+)\)" % re.escape(name),
                    lambda x: "%s0x%X)" % (x.group(1), int(x.group(2), 0) + k), tail)
        sh = re.sub(r"\(%s \+ (0x[0-9a-fA-F]+|\d+)\)" % re.escape(name),
                    lambda x: "(%s + 0x%X)" % (name, int(x.group(1), 0) + k), sh)
        if sh != tail:
            out.append((LABEL + "scK", head + decl + sh))
    return out


def guard(prev, text, where):
    """bestof's meaning guard for a thisadj offer: the scK variant of PREV is judged as its sc twin (each raw offset
    +K through the pointer moved back by K addresses the same byte); anything else as usual"""
    import meaning
    vs = dict(variants(prev))
    if text == vs.get(LABEL + "scK"):
        text = vs[LABEL + "sc"]
    v, why = meaning.compare(prev, text, where)
    return why if v == "differ" else None


def scan(every=False):
    import bestof
    import csv
    t = time.time()
    _graph(); lap("graph loaded")
    rows = []
    if every:
        import match
        for mod, fs in match.functable.table().items():
            for a in fs:
                rows.append(("%s:0x%08X" % (mod, a)) if mod != "code.bin" else "0x%08X" % a)
        st = {}
    else:
        tb = bestof.table()
        rows = sorted(w for w, r in tb.items() if r["status"] in ("differ", "error"))
        st = {w: tb[w] for w in rows}
    lap("%d rows" % len(rows))
    out = CACHE / "g6t350" / ("thisadj_all.tsv" if every else "thisadj.tsv")
    out.parent.mkdir(parents=True, exist_ok=True)
    import collections
    c = collections.Counter()
    with open(out, "w") as f:
        w8 = csv.writer(f, delimiter="\t")
        w8.writerow(["where", "K", "class", "base", "vtable", "override", "status", "diffs", "kind"])
        for w in rows:
            p = plan(w)
            if not p:
                continue
            k, d, b, v, _ = p
            ov = override(w.rpartition(":")[0] or "code.bin", d, k, w)
            kind = "nobase" if d and not b else ("thunk" if d else "noslot")
            c[kind] += 1
            c["override"] += bool(ov)
            r = st.get(w, {})
            w8.writerow([w, "0x%X" % k, d or "", b or "", v or "", ov or "", r.get("status", ""), r.get("diffs", ""), kind])
    lap("scan %s -> %s (%.1f s)" % (dict(c), out, time.time() - t))


def reloc_owner(where):
    """(D, K, slot) of the secondary vtable of D that holds WHERE, from the module's internal relocations
    (CRO modules only), else None"""
    import match
    import cro
    mod = where.rpartition(":")[0]
    if not mod:
        return None
    if "sec" not in _ST:
        _ST["sec"] = {}
        for c, v in _graph()[2].items():
            for s in v["secondary"]:
                m, _, a = s["vtable"].partition(":")
                _ST["sec"][(m, int(a, 16))] = (c, s["off"])
    if mod not in _ST.setdefault("rel", {}):
        inv = {}
        path = Path(os.environ.get("G6_DUMP", f"{_G6_ROOT}/dump/as_rev2")) / "cro" / (mod + ".cro")
        if path.exists():
            for site, tgt in cro.Cro(path).internal().items():
                inv.setdefault(tgt & ~1, []).append(site)
        _ST["rel"][mod] = inv
    try:
        a = match.locate(where)[1]
    except (Exception, SystemExit):       # noqa: BLE001
        return None
    for site in sorted(_ST["rel"][mod].get(a, [])):
        for back in range(0, 0x100, 4):
            o = _ST["sec"].get((mod, site - back))
            if o:
                return o[0], o[1], back // 4
    return None


def mangle_thunk(k, d, tail):
    """_ZThn<K>_N<len><D><tail> (tail: 'D1Ev', 'D0Ev' or a method's mangled tail after the class)"""
    return "_ZThn%d_N%d%s%s" % (k, len(d), d, tail)


def add_marker(text, d, where, sym, anchor=None):
    """TEXT with '//! WHERE SYM' before D's destructor definition (or before the line after the marker ANCHOR);
    None when the place is not unique"""
    if anchor is not None:
        i = text.find(anchor + "\n")
        if i < 0 or text.count(anchor + "\n") != 1:
            return None
        i += len(anchor) + 1
    else:
        key = "\n%s::~%s(" % (d, d)
        if text.count(key) != 1:
            return None
        i = text.find(key) + 1
    return text[:i] + "//! %s %s\n" % (where, sym) + text[i:]


def _src_index():
    """({WHERE: (path, symbol)} of every src marker, {D: [path defining D::~D]})"""
    if "src" not in _ST:
        mk, dt = {}, {}
        for d, _, fs in os.walk(ROOT / "src"):
            for f in fs:
                if not f.endswith(".cpp"):
                    continue
                p = os.path.join(d, f)
                for line in open(p, errors="replace"):
                    if line.startswith("//! "):
                        q = line[4:].split()
                        if len(q) >= 2:
                            mk[q[0]] = (p, q[1])
                    m = re.match(r"^(\w+)::~(\w+)\(", line)
                    if m and m.group(1) == m.group(2):
                        dt.setdefault(m.group(1), []).append(p)
        _ST["src"] = (mk, dt)
    return _ST["src"]


def _virtual_dtor(base):
    """whether BASE's shared header declares a virtual destructor (a secondary base without one has no D1/D0
    slots: slot 0/1 of its vtable are methods, e.g. Unk_DllField_Interface74 = UIInputListener)"""
    rel = _headers().get(base) if base else None
    if not rel:
        return False
    return bool(re.search(r"virtual\s+~%s\s*\(" % re.escape(base), (ROOT / "include" / rel).read_text(errors="replace")))


def marks(rows, judge=False):
    """thunk rows -> candidate markers: (where, D, K, slot, path, symbol, how). A destructor thunk (slot 0/1 of the
    secondary vtable, D::~D defined once in src) gets _ZThnK_N..D1Ev/D0Ev; a method thunk whose primary (override())
    is a src marker _ZN<len><D><tail> gets _ZThnK_N<len><D><tail>."""
    mk, dt = _src_index()
    out = []
    for w in rows:
        if w in mk:
            continue
        k = entry_k(w)
        o = reloc_owner(w) if k else None
        if not o or o[1] != k:
            continue
        d, _, slot = o
        prog = w.rpartition(":")[0] or "code.bin"
        ov = override(prog, d, k, w)
        pre = "_ZN%d%s" % (len(d), d)
        if ov in mk and mk[ov][1].startswith(pre) and not mk[ov][1][len(pre):].startswith(("C1", "C2", "D0", "D1", "D2")):
            out.append((w, d, k, slot, mk[ov][0], mangle_thunk(k, d, mk[ov][1][len(pre):]), "method:" + ov))
        elif slot in (0, 1) and len(dt.get(d, [])) == 1 and _virtual_dtor(header_base(d, k)):
            out.append((w, d, k, slot, dt[d][0], mangle_thunk(k, d, "D1Ev" if slot == 0 else "D0Ev"), "dtor"))
    if judge:
        import subprocess
        res = []
        for i, (w, d, k, slot, path, sym, how) in enumerate(out):
            text = Path(path).read_text(errors="replace")
            anchor = None
            if how.startswith("method:"):
                ov = how[7:]
                anchor = "//! %s %s" % (ov, mk[ov][1])
            new = add_marker(text, d, w, sym, anchor)
            if new is None:
                res.append(None)
                continue
            tmp = CACHE / "g6t774" / ("mark_%d.cpp" % i)
            tmp.parent.mkdir(parents=True, exist_ok=True)
            tmp.write_text(new)
            r = subprocess.run([sys.executable, "-I", str(HERE / "hand_judge.py"), w, str(tmp)], capture_output=True,
                               text=True)
            got = [x for x in (r.stdout + r.stderr).splitlines() if x.startswith("RESULT")]
            res.append(got[-1] if got else "error")
        out = [o + (r,) for o, r in zip(out, res)]
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "scan":
        scan("--all" in a)
    elif a and a[0] == "marks":
        rows = [x for x in a[1:] if not x.startswith("--")]
        if not rows:
            import bestof
            rows = sorted(w for w, r in bestof.table().items() if r["status"] in ("differ", "error") and ":" in w)
        t0 = time.time()
        got = marks([w for w in rows if entry_k(w)], "--judge" in a)
        for g in got:
            print("\t".join(str(x) for x in g))
        lap("marks: %d candidates of %d rows (%.1f s)" % (len(got), len(rows), time.time() - t0))
    elif a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            print("#####", w, plan(w))
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("#####", w, lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])


if __name__ == "__main__":
    main()
