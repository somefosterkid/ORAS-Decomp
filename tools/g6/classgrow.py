"""classgrow.py (g6t866): class members from ALL game access sites of the object (bulk class recovery).

The shared class headers carry their unknown bytes as u8 pads; a draft that touches a pad byte has no member to name,
so m2c keeps M2C_FIELD and landlint cannot fold the draft's fields (classcensus: 4,131 raw work rows whose class IS
known).  layoutunify already follows every object through the game (all 145 modules): each cluster of parameters is
one object and records the width / signedness / float / pointer-ness of every [object, #off] access.  For a cluster
with exactly ONE class, each accessed offset becomes a member of that class through ownerclass.fold (a pad is split,
nothing moves; an existing member must be compatible; the ARM layout walk guards the names):
    u8/s8/u16/s16/u32/s32/f32 m_<off>;   pointer members: Class * when the pointee cluster has one class, else void *
  python3 -I tools/g6/classgrow.py census [--top=N]                 # what would be added / refused, nothing written
  python3 -I tools/g6/classgrow.py grow [--classes=A,B|--top=N]     # write, hdrjudge every user on both games, undo
                                                                    #   each header that loses a row
Needs $G6_ROOT/cache/layoutunify/clusters.pkl from layoutunify.py mint --staged --write (20 s).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, json, os, pickle, re, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
CACHE = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "layoutunify"
TAG = "classgrow: game access sites"
import ownerclass as O
import growcap


def class_fields(info, lu):
    """{class: {off: set of types}} over the one-class clusters; lu = layoutunify.json (names minted classes too)"""
    out = collections.defaultdict(lambda: collections.defaultdict(set)); n = collections.Counter()
    def one(cs):
        cs = [c for c in cs if O.header_of(c) is not None]
        return cs[0] if len(cs) == 1 else None
    for cid, x in info.items():
        if "cls" not in x:
            raise SystemExit("clusters.pkl has no class info: run layoutunify.py mint --staged --write first")
        cs = set(x["cls"])
        for k, i in x["keys"]:
            c = (lu.get(k) or {}).get(str(i))
            if c:
                cs.add(c)
        c = one(cs)
        if c is None:
            n["clusters without one class"] += 1; continue
        n["clusters with one class"] += 1
        for off, ty in x["fields"].items():
            if ty is None:
                continue
            if ty == "ptr":
                k = one(x["kidcls"].get(off, ()))
                ty = (k + " *") if k else "void *"
            out[c][off].add(ty)
    return out, n


def retype(cls, off, ty):
    """g6t875: a void * member every game cluster says points to ONE class becomes that class's pointer (the child
    class of the object at the member; the landlint owner fold refused such drafts: 'member is not a class pointer')"""
    try:
        kind, v, o = O.View(cls).lookup(off)
    except O.Refuse:
        return False
    if kind != "mem" or o != off or O.canon(v.mem[o][0]) not in ("void *", "void*") or v.mem[o][3]:
        return False
    s, e = v.span
    body = v.text[s:e]
    m = list(re.finditer(r"^([ \t]*)void\s*\*\s*m_%x\s*;" % off, body, re.M))
    if len(m) != 1:
        return False
    m = m[0]
    new = "%s%s *m_%x;  // %s: was void *" % (m.group(1), ty[:-2].strip(), off, TAG)
    end = body.find("\n", m.end()); end = len(body) if end < 0 else end
    O.TEXT[v.path] = v.text[:s + m.start()] + new + v.text[s + end:]
    return True


def plan(cls, fields, stat):
    """fold every single-typed offset of cls on its own (one refusal does not stop the others)"""
    done = 0
    for off in sorted(fields):
        tys = fields[off]
        if len(tys) > 1:
            if {t.endswith("*") for t in tys} == {True}:       # pointers the clusters name differently: the generic one
                tys = {"void *"}
            elif tys <= {"u32", "s32"} or tys <= {"u16", "s16"} or tys <= {"u8", "s8"}:
                tys = {sorted(tys)[0]}                          # a signed load anywhere: the signed type
            else:
                stat["clusters disagree"] += 1; continue
        ty = next(iter(tys))
        if not growcap.fits(cls, off + (4 if ty.endswith("*") else O.SCALAR.get(O.canon(ty), 4))):
            stat["refused: past the game's object size (growcap)"] += 1; continue
        before = dict(O.TEXT)
        try:
            hs = O.fold(cls, {off: ty}, TAG)
            if hs:
                stat["members added"] += 1; done += 1
            else:
                stat["member already there"] += 1
        except O.Refuse as e:
            O.TEXT.clear(); O.TEXT.update(before)
            if ty.endswith(" *") and ty != "void *" and retype(cls, off, ty):
                stat["void * member -> child class pointer"] += 1; done += 1
                continue
            m = re.sub(r"0x[0-9A-Fa-f]+", "N", str(e)); m = re.sub(r"Unk_\w+|\b[mu]n?k?_\w+", "C", m)
            stat["refused: " + m[:48]] += 1
    return done


# ---------------------------------------------------------------- g6t875: tail growth (offsets past the known members)
def _uses():
    """one pass over include/ + src/: classes something derives from, and classes held BY VALUE (a member, global,
    local or array element): growing either changes another layout or a game object's size"""
    based, byval = set(), set()
    BASE = re.compile(r"(?:class|struct)\s+\w+\s*:\s*([^{;]+)\{")
    VAL = re.compile(r"(?<![\w:*&])([A-Za-z_]\w*)\s+(?:const\s+)?[A-Za-z_]\w*\s*(?:\[[^\]]*\]\s*)*(?:;|=)")
    for d in ("include", "src"):
        for p in (ROOT / d).rglob("*"):
            if p.suffix not in (".h", ".hpp", ".cpp", ".c", ".inc"):
                continue
            t = re.sub(r"//[^\n]*|/\*.*?\*/", " ", p.read_text(encoding="utf-8", errors="replace"), flags=re.S)
            for m in BASE.finditer(t):
                for b in m.group(1).split(","):
                    based.add(re.sub(r"^(?:public|private|protected|virtual)\s+", "", b.strip()).split("<")[0].strip())
            for m in VAL.finditer(t):
                if m.group(1) not in ("return", "typedef", "struct", "class", "delete", "else", "case", "goto", "new", "using", "enum", "union", "namespace", "extern", "static", "const", "volatile"):
                    byval.add(m.group(1))
            for m in re.finditer(r"\b(?:sizeof\s*\(\s*|new\s*(?:\([^()]*\)\s*)?)([A-Za-z_]\w*)", t):
                byval.add(m.group(1))       # sizeof(C) / new C: the size is spelled in code, never guess it
    return based, byval


def known_size(cls, text):
    """(exact, bound) object size from the header's size check, typeinfer allocation sites, RTTI next-base bound"""
    m = re.search(r"%s_size_check\[\(sizeof\(%s\) == 0x([0-9a-fA-F]+)\)" % (re.escape(cls), re.escape(cls)), text)
    exact = int(m.group(1), 16) if m else None
    T, R = _cfg("typeinfer.json"), _cfg("rtti_sizes.json")
    if exact is None:
        exact = (T.get(cls) or {}).get("size")
    bound = (R.get(cls) or {}).get("bound")
    return exact, bound


_CFG = {}
def _cfg(name):
    if name not in _CFG:
        p = ROOT / "config" / "g6" / name
        _CFG[name] = json.loads(p.read_text()) if p.exists() else {}
    return _CFG[name]


def data_end(v):
    """ARM offset where cls's own data ends (members, pads, or base + vptr), None when unknown"""
    offs = sorted(set(v.mem) | set(v.pads))
    body = v.text[v.span[0]:v.span[1]]
    if offs:
        o = offs[-1]
        return v.ends.get(o) if o in v.ok else None
    if v.base0:
        try:
            return data_end(v.base())
        except O.Refuse:
            return None
    return 4 if re.search(r"\bvirtual\b", body) else None


def tail(cls, fields, uses, stat):
    """insert u8 unk_<end>[n] after the last member when the game touches cls past its known data: the object is
    at least that big (every access site of the cluster), or exactly the allocation size when one is known.  Refused
    for placeholder (_Poly) classes, classes another class derives from or holds by value, sizeof/new users"""
    if cls.endswith("_Poly"):
        return 0
    try:
        v = O.View(cls)
    except O.Refuse:
        return 0
    end = data_end(v)
    if end is None:
        return 0
    body0 = v.text[v.span[0]:v.span[1]]
    parsed = {m.group(0).strip() for r in (O.MEMB, O.PAD) for m in re.finditer(r.pattern, body0, re.M)}
    for l in re.sub(r"//[^\n]*", "", body0).split(";"):
        l = re.sub(r"^(?:(?:public|private|protected)\s*:\s*)+", "", l.strip())
        if l and "(" not in l and not re.match(r"^(?:(?:public|private|protected)\s*:\s*)*(?:typedef|using|static|friend|enum|\})", l) \
                and not any(l.replace(" ", "") in p.replace(" ", "") for p in parsed):
            stat["tail refused: a data member the view does not read"] += 1
            return 0
    if re.search(r"\bunk_%X\b" % end, body0):
        stat["tail refused: name taken"] += 1
        return 0
    need = 0
    for off, tys in fields.items():
        if off < end:
            continue
        w = max(4 if t.endswith("*") else O.SCALAR.get(O.canon(t), 4) for t in tys)
        need = max(need, off + w)
    if not need:
        return 0
    based, byval = uses
    why = None
    exact, bound = known_size(cls, v.text)
    body = v.text[v.span[0]:v.span[1]]
    acc = re.findall(r"\b(public|private|protected)\s*:", body)
    if cls in based:
        why = "a base class"
    elif exact is None and cls in byval:
        why = "held by value / sizeof"
    elif not growcap.fits(cls, need):
        why = "past the game's object size (growcap)"
    elif exact is not None and need > exact or bound is not None and need > bound:
        why = "accesses past the allocation size"
    elif acc and acc[-1] != "public" or end % 1:
        why = "not public at the end"
    if why:
        stat["tail refused: " + why] += 1
        return 0
    size = exact if exact is not None else (need + 3) // 4 * 4
    if size <= end:
        return 0
    ind = "    "
    line = "%su8 unk_%X[0x%x];  // classgrow: %s\n" % (ind, end, size - end,
        "object size from the allocation sites" if exact is not None else "game accesses reach +0x%x" % need)
    t = v.text; e = v.span[1]
    s = t.rfind("\n", 0, e) + 1
    t = t[:s] + line + t[s:]
    O.TEXT[v.path] = t
    stat["tail pads" + (" (exact size)" if exact is not None else "")] += 1
    return size - end


# ---------------------------------------------------------------- g6t875: sources that index through a split pad
CLS = re.compile(r"(?:^|\n)[ \t]*(?:class|struct)\s+([A-Za-z_]\w*)\b[^;{]*\{")
OBJ = r"([A-Za-z_]\w*(?:\s*(?:->|\.)\s*[A-Za-z_]\w*)*)\s*(->|\.)\s*"
K = r"(0[xX][0-9A-Fa-f]+|\d+)"


INT4 = {"u32", "s32"}
ACC = re.compile(r"\*\s*\(\s*((?:unsigned |signed )?[A-Za-z_]\w*)\s*\*\s*\)\s*\(\s*([A-Za-z_]\w*)\s*->\s*([A-Za-z_]\w*)\s*\+\s*" + K + r"\s*\)"
                 r"|(?<![\w>.])([A-Za-z_]\w*)\s*->\s*([A-Za-z_]\w*)\s*\[\s*" + K + r"\s*\]")


def pad_len(s):
    """a pad's length: a number, or END - START as the hand-written headers spell it (g6t1179)"""
    a, _, b = s.partition("-")
    return int(a.strip(), 0) - (int(b.strip(), 0) if b.strip() else 0)


def owner_pads(texts):
    """{pad name: [(class owning the pad, pad off, size)]} of every class defined in the given header texts"""
    out = collections.defaultdict(list)
    for t in texts:
        for m in CLS.finditer(t):
            b = O._body(t, m.group(1))
            if b:
                for pm in O.PAD.finditer(t[b[1]:b[2]]):
                    out[pm.group(2) + pm.group(3)].append((m.group(1), int(pm.group(3), 16), pad_len(pm.group(4))))
    return out


def accesses(src, pads):
    """[(match, owner class, absolute off, type, lvalue)] of *(T *)(v->PAD + K) / v->PAD[K] in src where v is declared
    as a pointer to the pad's class or a class deriving from it (the declaration in this source names the class)"""
    out = []; decl = {}
    for m in ACC.finditer(src):
        if m.group(1):
            ty, var, nm, k = m.group(1), m.group(2), m.group(3), int(m.group(4), 0)
        else:
            ty, var, nm, k = "u8", m.group(5), m.group(6), int(m.group(7), 0)
        if nm not in pads:
            continue
        if var not in decl:
            d = re.findall(r"\b([A-Za-z_]\w*)\s*\*\s*(?:const\s+)?%s\b(?!\s*\()" % re.escape(var), src)
            decl[var] = set(d)
        if len(decl[var]) != 1:
            continue
        d0 = next(iter(decl[var]))
        ch = O.chain(d0) or [d0]
        own = [(c, po, n) for c, po, n in pads[nm] if c in ch]
        if len(own) != 1:       # (an index past the pad's end still names an offset of the class: drafts do that)
            continue
        c, po, n = own[0]
        rest = src[m.end():m.end() + 4]
        lv = bool(re.match(r"\s*(?:[-+*/|&^%]|<<|>>)?=(?!=)|\s*(?:\+\+|--)", rest))
        out.append((m, c, po + k, O.canon(ty) if ty != "u8" or m.group(1) else "u8", lv))
    return out


def harvest(heads, graph, stat):
    """members the landed users of HEADERS read/write through pads: each is game evidence (a matching source)"""
    pads = owner_pads(h.read_text(encoding="utf-8", errors="replace") for h in heads)   # the pads the users were written against
    rels = {str(h.relative_to(ROOT)) for h in heads}
    want = collections.defaultdict(lambda: collections.defaultdict(set))
    for s, inc in graph.items():
        if s.startswith("src/") and rels & set(inc):
            for m, c, off, ty, lv in accesses((ROOT / s).read_text(encoding="utf-8", errors="replace"), pads):
                if ty in O.SCALAR or ty in ("u32", "s32", "u16", "s16", "u8", "s8", "f32"):
                    want[c][off].add(ty)
    for c in want:
        stat["pad users' members"] += plan(c, want[c], stat)
    return pads


def rewrite(src, pads):
    """the pad accesses whose split member now exists: same type -> v->m_<off>; a 4-byte int read of the other
    signedness -> (T)v->m_<off> (same value and type); anything else stays"""
    edits = []
    views = {}
    for m, c, off, ty, lv in accesses(src, pads):
        try:
            v = views.get(c) or views.setdefault(c, O.View(c))
            kind, vv, o = v.lookup(off)
        except O.Refuse:
            continue
        if kind != "mem" or o != off or vv.mem[o][3]:
            continue
        mt = O.canon(vv.mem[o][0])
        var = m.group(2) or m.group(5)
        if re.match(r"\s*[-+]\s*(?:0[xX][0-9A-Fa-f]+|\d+)\s*\)", src[m.end():m.end() + 24]):
            continue        # the word is an address plus a constant: the rewrite would only expose a raw offset
        if mt == ty:
            edits.append((m.start(), m.end(), "%s->m_%x" % (var, off)))
        elif not lv and {mt, ty} <= INT4:
            edits.append((m.start(), m.end(), "(%s)%s->m_%x" % (m.group(1), var, off)))
    for s, e, r in sorted(edits, reverse=True):
        src = src[:s] + r + src[e:]
    return src, len(edits)


def fwd_decls(t):
    """a class pointer member names a class this header may not see: forward-declare it (its own class key)"""
    need = []
    for m in re.finditer(r"^[ \t]*([A-Za-z_]\w*)\s*\*\s*m_[0-9a-f]+;\s*//[^\n]*" + re.escape(TAG), t, re.M):
        nm = m.group(1)
        if nm in need or re.search(r"(?:class|struct)\s+%s\b" % re.escape(nm), t):
            continue
        h = O.header_of(nm)
        k = re.search(r"\b(class|struct)\s+%s\b" % re.escape(nm), h.read_text(encoding="utf-8", errors="replace")) if h else None
        if k:
            need.append((nm, k.group(1)))
    if not need:
        return t
    m = re.search(r"^[ \t]*(?:class|struct)\s+\w+[^;\n]*$", t, re.M)
    at = m.start() if m else len(t)
    return t[:at] + "".join("%s %s;  // classgrow: pointee of a member\n" % (k, n) for n, k in need) + t[at:]


def main(argv):
    t0 = time.time()
    cmd = argv[0] if argv else "census"
    pm, info = pickle.loads((CACHE / "clusters.pkl").read_bytes())
    lu = O._json("layoutunify.json")
    cf, n = class_fields(info, lu)
    only = [a.split("=", 1)[1].split(",") for a in argv if a.startswith("--classes=")]
    top = [int(a.split("=", 1)[1]) for a in argv if a.startswith("--top=")]
    order = sorted(cf, key=lambda c: -len(cf[c]))
    if only:
        order = [c for c in order if c in only[0]]
    skip = {c for a in argv if a.startswith("--skip=") for c in a.split("=", 1)[1].split(",")}
    order = [c for c in order if c not in skip]     # classes another agent owns (claims.tsv)
    if top:
        order = order[:top[0]]
    stat = collections.Counter(); per = {}
    uses = _uses() if "--no-tail" not in argv else None
    import gate
    graph = gate.includes_graph()
    pads = {}
    t1 = time.time()
    if "--no-padfix" not in argv:     # g6t875: the landed users' pad accesses first (a matching source outranks a cluster)
        pads = harvest(sorted({h for h in map(O.header_of, order) if h is not None}), graph, stat)
    stat["harvest s"] = round(time.time() - t1, 1)
    for c in order:
        if uses is not None:
            tail(c, cf[c], uses, stat)
        per[c] = plan(c, cf[c], stat)
    stat["tail+plan s"] = round(time.time() - t1, 1)
    for p in list(O.TEXT):
        O.TEXT[p] = fwd_decls(O.TEXT[p])
    touched = {p: t for p, t in O.TEXT.items() if p.read_text(encoding="utf-8", errors="replace") != t}
    print("classgrow %s: %s; %d classes with fields, %d considered, %d headers change; %s; %.1f s" % (
        cmd, dict(n), len(cf), len(order), len(touched), dict(stat.most_common()), time.time() - t0))
    for c in sorted(per, key=lambda c: -per[c])[:15]:
        print("  %-46s +%d members (%d offsets seen)" % (c, per[c], len(cf[c])))
    if cmd != "grow" or not touched:
        return
    orig = {p: p.read_text(encoding="utf-8") for p in touched}
    live = dict(touched); t1 = time.time(); srcorig = {}
    # g6t875: round 1 headers + the users' pad-index rewrites; round 2 the losers without rewrites (g6t866 rule);
    # every header that still loses a row is put back with the sources it rewrote
    for rnd, fix in ((1, "--no-padfix" not in argv), (2, False)):
        if not live:
            break
        for p, t in live.items():
            p.write_text(t, encoding="utf-8", newline="\n")
        edits = collections.defaultdict(list)       # source -> headers whose pads it was rewritten for
        nfix = 0
        if fix:
            for p in live:
                rel = str(p.relative_to(ROOT))
                for s, inc in graph.items():
                    if rel not in inc or not s.startswith("src/"):
                        continue
                    sp = ROOT / s
                    cur = sp.read_text(encoding="utf-8")
                    if sp in srcorig:
                        continue
                    new, k = rewrite(cur, pads)
                    if k:
                        srcorig.setdefault(sp, cur); sp.write_text(new, encoding="utf-8", newline="\n")
                        edits[sp] = [q for q in live if str(q.relative_to(ROOT)) in inc]; nfix += k
        heads = sorted(str(p.relative_to(ROOT)) for p in live)
        r = subprocess.run([sys.executable, "-I", str(HERE / "landlint.py"), "hdrjudge"] + heads, cwd=ROOT, capture_output=True, text=True)
        print("  round %d: %d pad-index rewrites in %d sources; " % (rnd, nfix, len(edits)) +
              ([l for l in r.stderr.splitlines() if l.startswith("hdrjudge:")] or ["hdrjudge: no summary " + r.stderr[-300:]])[-1])
        lost = json.loads(r.stdout.strip().splitlines()[-1])["lost"]
        bad = {ROOT / h for h in heads if lost.get(h)}
        for sp, hs in edits.items():        # a source rewritten for a losing header goes back (its other folds retry)
            if bad & set(hs):
                sp.write_text(srcorig.pop(sp), encoding="utf-8", newline="\n")
                bad |= set(hs)
        for p in sorted(bad):
            p.write_text(orig[p], encoding="utf-8", newline="\n")
            if rnd == 2:
                print("  undo %s: %s" % (p.relative_to(ROOT), "; ".join(lost.get(str(p.relative_to(ROOT))) or ["shares a rewritten source"])[:160]))
        kept = {p: t for p, t in live.items() if p not in bad}
        print("  round %d: %d headers kept, %d out" % (rnd, len(kept), len(bad)))
        if rnd == 1:
            done = kept; live = {p: live[p] for p in bad}
        else:
            done.update(kept)
    print("classgrow grow: %d headers kept, %d undone, %d sources rewritten, judge %.1f s, total %.1f s" % (
        len(done), len(touched) - len(done), len(srcorig), time.time() - t1, time.time() - t0))


if __name__ == "__main__":
    main(sys.argv[1:])
