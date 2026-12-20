"""retypekept.py (g6t781): the KEPT best draft of a differ row whose this-class nameorder/ghidra_types proved
(ghidra_types.this_classes) gets that class instead of its u8 * / blob this: the class's shared header
(include/<mod>/<Class>.h, bases followed) is included, the this parameter becomes Class *, and every this+K access of
the draft becomes the member at K: 'this->m_K' when the draft's access type is the member's type, else
'*(T *)&this->m_K' (same bytes, no raw offset). Rows whose every this access hits a member are retyped (--partial:
any hit); the rest are counted by reason. The text is judged on both games and offered: a closer one as origin
retypekept, an identical one as a port refresh of the old origin (portretype rule).
  python3 -I tools/g6/retypekept.py [--sample=N] [--jobs=N] [--dry] [--partial] [--show=WHERE]  -> stats on stdout"""
import collections, os, random, re, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
ROOT = HERE.parents[1]

NORM = {"int": "s32", "uint": "u32", "undefined4": "u32", "ulong": "u32", "short": "s16", "ushort": "u16",
        "undefined2": "u16", "char": "s8", "byte": "u8", "undefined": "u8", "undefined1": "u8", "uchar": "u8",
        "sbyte": "s8", "signed char": "s8", "unsigned int": "u32", "unsigned short": "u16", "unsigned char": "u8",
        "M2C_UNK": "s32", "M2C_UNK32": "s32", "M2C_UNK16": "s16", "M2C_UNK8": "s8", "float": "f32"}
FLD = re.compile(r"^\s+([\w:<> ]+?\s*\**)\s*(m_[0-9a-fA-F]+)(\[[^\]]*\])?;\s*// (?:typeinfer: )?\+0x([0-9a-fA-F]+)", re.M)   # g6t783: fields augment wrote into human headers too


WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4}
ERRDIR = None    # --errdir=DIR: the texts that did not compile, for hand_judge
FULL = False     # --full (g6t1056, with --all): only rows whose every class-bound access hits a member (g6t1033: partial retypes judged farther)
ALL = False      # --all (g6t1033): every work-scope differ row whose this/parameter class is known, exact hits only
DIRECT = False   # --direct: an integer member of the access's width is used as itself (its header signedness)


def norm(t):
    t = re.sub(r"\s+", " ", t.strip())
    return NORM.get(t, t)


def header(mod, c):
    for m in (mod, "code.bin"):
        p = ROOT / "include" / m / (c + ".h")
        if p.exists():
            return m, p
    return None, None


def layout_fields(p, c):
    """g6t1056: {offset: (type, name, is_array)} of c's direct members and those of its bases, from clang's record
    layout (hierbase.layout), or None when clang fails.  The FLD comment regex missed every member whose comment
    has no '+0xNN' (typeinfer's '// 2 fn', human-named members): 97 of 535 'no hit' rows had a member there."""
    import hierbase
    try:
        lay = hierbase.layout(p)
    except Exception:
        return None
    rec = lay.get(c) or next((v for k, v in lay.items() if k.split("::")[-1] == c), None)
    if not rec or "__error__" in lay:
        return None
    out, base = {}, {0: True}
    for o, d, txt in rec[2]:
        if d < 1:
            continue
        isbase = txt.endswith("(base)") or txt.endswith("(primary base)") or txt.endswith("(virtual base)")
        base[d] = isbase
        if not all(base.get(k, False) for k in range(1, d)) or isbase or txt.startswith("("):
            continue
        x = re.match(r"(?:(?:struct|class|union|enum) )?(.+?)\s*(\[\d+\])?\s*(\w+)$", txt)
        if not x or x.group(3).startswith("unk_"):
            continue
        ty = x.group(1).strip()
        out.setdefault(o, (re.sub(r"\s*\*", " *", ty).replace("  ", " "), x.group(3), bool(x.group(2))))
    # a name two bases both declare is ambiguous in C++ (DllStatus: 'm_4 found in multiple base classes')
    n = collections.Counter(v[1] for v in out.values())
    return {o: v for o, v in out.items() if n[v[1]] == 1}


def fields(mod, c, depth=0):
    """{offset: (type, name, is_array)} of c and its header bases"""
    m, p = header(mod, c)
    if not p or depth > 8:
        return {}
    if depth == 0:
        lf = layout_fields(p, c)
        if lf is not None:
            return lf
    t = p.read_text(errors="replace")
    h = re.search(r"^(?:class|struct) %s\b[^;{]*\{" % re.escape(c), t, re.M)
    if not h:
        return {}
    i, n = h.end(), 1
    while i < len(t) and n:        # the class's own body only (a header also holds helper structs)
        n += {"{": 1, "}": -1}.get(t[i], 0)
        i += 1
    f = {int(x.group(4), 16): (x.group(1).strip(), x.group(2), bool(x.group(3))) for x in FLD.finditer(t[h.end():i])}
    b = re.search(r":\s*public (\w+)", h.group(0))
    if b:
        for k, v in fields(mod, b.group(1), depth + 1).items():
            f.setdefault(k, v)
    return f


def retype(text, mod, cls, partial=False, idx=0, exact=False):
    """-> (new text or None, reason).  idx: the parameter to retype (0 = this; g6t1033: any typeinfer-bound
    parameter).  exact (g6t1033 --all): an access is a hit only at a member's exact offset with the member's
    width and kind (integer of the same size, f32, or the same pointer type); any other access is a miss (a u32
    read of a pointer member is not 64-bit-correct, a u8 read of a u32 member is a guess)."""
    sm = re.search(r"^//! \S+ (\w+)", text, re.M)
    d = sm and re.search(r"^(?P<pre>[^\n;{}]*?\b%s\s*\()(?P<args>[^()]*)(?P<rest>\)\s*\{)" % sm.group(1), text, re.M)
    if not d:
        return None, "no definition"
    args = d.group("args").split(",")
    if idx >= len(args):
        return None, "no this parameter" if idx == 0 else "no parameter %d" % idx
    pm = re.match(r"\s*(.+?)\s*\b(\w+)\s*\Z", args[idx])
    if not pm or pm.group(2) == "void":
        return None, "no this parameter" if idx == 0 else "no parameter %d" % idx
    pty, pn = pm.group(1), pm.group(2)
    isint = "*" not in pty
    if isint and norm(pty) not in ("s32", "u32"):
        return None, "this type " + pty
    if not isint and norm(pty.replace("*", "").strip()) not in ("u8", "s32", "u32", "s8") and not pty.startswith("Unk_"):
        return None, "this type " + pty
    hm, hp = header(mod, cls)
    if not hp:
        return None, "no class header"
    # g6t1033: a reassigned parameter cannot become a class pointer ((T)p = ... is no lvalue; 18 of 300 compile errors)
    if re.search(r"(?<![\w>.])%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)|(?:\+\+|--)\s*%s\b" % (pn, pn), text[d.end():]):
        return None, "parameter reassigned"
    F = fields(mod, cls)
    G = re.compile(r"\*\(\s*(?P<t>[\w ]+?)\s*\*\s*\)\(\s*(?:\(\s*u8\s*\*\s*\)\s*)?%s\s*\+\s*(?P<o>0x[0-9a-fA-F]+|\d+)\s*\)" % pn)
    M = re.compile(r"M2C_FIELD\(\s*%s\s*,\s*(?P<t>[\w ]+?)\s*\*\s*,\s*(?P<o>0x[0-9a-fA-F]+|\d+)\s*\)" % pn)
    body = text[d.end():]
    miss, hits = [0], [0]

    # g6t1056: an f32 access inside a Vec3/Vec4 member is that member's component (this->m_8.y)
    VF = {o + 4 * k: "%s.%s" % (f[1], "xyzw"[k]) for o, f in F.items() if not f[2] and f[0] in ("Vec3", "Vec4")
          for k in range(3 if f[0] == "Vec3" else 4)}

    def sub(x):
        o = int(x.group("o"), 0)
        f = F.get(o)
        if o in VF and norm(x.group("t")) == "f32":
            hits[0] += 1
            return "%s->%s" % (pn, VF[o])
        if f is None:
            miss[0] += 1
            return x.group(0)
        t = x.group("t")
        if exact and not same_width(f, t):
            miss[0] += 1
            return x.group(0)
        hits[0] += 1
        if not f[2] and (norm(f[0]) == norm(t) or (DIRECT and WIDTH.get(norm(f[0]), -1) == WIDTH.get(norm(t), -2))):
            return "%s->%s" % (pn, f[1])
        return "(*(%s *)&%s->%s)" % (t, pn, f[1])
    if not isint and norm(pty.replace("*", "").strip()) != "u8" and G.search(body):
        return None, "non-byte this pointer arithmetic"
    body = M.sub(sub, G.sub(sub, body))
    if not hits[0]:
        return None, "no this access hits a member" if miss[0] else "no this+K access"
    if miss[0] and not partial:
        return None, "some this accesses miss members"
    # every other use of this keeps the draft's old type (byte arithmetic, calls): (OLDTYPE)this
    # an int this (a pointer held in an int: not 64-bit) becomes a byte pointer; the compiler refuses the texts
    # that used it as a number (#167/#513), so only pointer uses pass
    body = re.sub(r"(?<![\w>.])%s\b(?!\s*->)" % pn, "((%s)%s)" % ("u8 *" if isint else pty, pn), body)
    inc = '#include "%s/%s.h"\n' % (hm, cls)
    head = text[:d.start()]
    m = re.search(r'^#include "types.h"\n', head, re.M)
    if not m:
        return None, "no types.h include"
    if inc not in head:
        head = head[:m.end()] + inc + head[m.end():]
    lead = re.match(r"\s*", args[idx]).group(0)
    args[idx] = lead + "%s *%s" % (cls, pn)
    return head + d.group("pre") + ",".join(args) + d.group("rest") + body, "retyped"


def same_width(f, t):
    """g6t1033 exact rule: the draft's access type t reads exactly the member f (not an array, same size and kind)"""
    if f[2]:
        return False
    a, b = norm(f[0]), norm(t)
    if a == b:
        return True
    if "*" in a or "*" in b:
        return False
    wa, wb = WIDTH.get(a), WIDTH.get(b)
    return wa is not None and wa == wb


def parse_args(argv):
    import argparse
    ap = argparse.ArgumentParser(prog="retypekept.py", description=__doc__.split("\n")[0],
                                 formatter_class=argparse.RawDescriptionHelpFormatter, epilog=__doc__)
    ap.add_argument("--sample", type=int, metavar="N", help="judge a random sample of N candidate rows")
    ap.add_argument("--jobs", type=int, metavar="N", help="judge pool size (default: poolsize)")
    ap.add_argument("--show", action="append", metavar="WHERE", help="print the retyped text of WHERE (repeatable)")
    ap.add_argument("--dry", action="store_true", help="retype and count only: no judge, no offer")
    ap.add_argument("--partial", action="store_true", help="retype rows where any this access hits a member")
    ap.add_argument("--direct", action="store_true")
    ap.add_argument("--all", action="store_true", help="every differ row with a proved this class (main_all)")
    ap.add_argument("--full", action="store_true", help="with --all: only rows whose every this/param access hits a member")
    ap.add_argument("--errdir", metavar="DIR", help="write compile-error texts here")
    ap.add_argument("--nooffer", action="store_true", help="judge but do not offer")
    return ap.parse_args(argv)


def main():
    o = parse_args(sys.argv[1:])     # g6t1038: --help / an unknown flag used to run the whole judge pass (g6t1035, g6t1036)
    import bestof, ghidra_types as gt
    bestof.main_checkout_guard("retypekept")
    sample = [o.sample] if o.sample is not None else []
    jobs = [o.jobs] if o.jobs is not None else []
    show = list(o.show or [])
    dry, partial = o.dry, o.partial
    global DIRECT, ALL, FULL
    DIRECT = o.direct
    ALL = o.all
    FULL = o.full
    global ERRDIR
    ERRDIR = o.errdir
    t0 = time.time()
    on = dict(gt.this_classes())
    gt._this = None
    os.environ["G6_NAMEORDER"] = "0"
    off = dict(gt.this_classes())
    os.environ["G6_NAMEORDER"] = "1"
    tab = bestof.table()
    st, items = collections.Counter(), []
    if ALL:
        return main_all(tab, on, sample, jobs, show, dry, t0)
    for w, r in sorted(tab.items()):
        if r["status"] != "differ":
            continue
        m = re.match(r"(?:(\w+):)?0x([0-9A-Fa-f]+)$", w)
        k = (m.group(1) or "code.bin", int(m.group(2), 16)) if m else None
        if k not in on or off.get(k) == on[k]:
            continue
        st["rows"] += 1
        try:
            t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            st["unreadable"] += 1
            continue
        new, why = retype(t, k[0], on[k], partial)
        st[why] += 1
        if new:
            sm = re.search(r"^//! (\S+) (\S+)", new, re.M)
            items.append((w, sm.group(2) if sm else w, new))
    print("this-class changed differ rows: %s (%.1f s)" % (dict(st), time.time() - t0), flush=True)
    for w, s, new in items:
        if w in show:
            print(new)
    if sample:
        random.Random(1).shuffle(items)
        items = items[:sample[0]]
    if dry:
        return
    t1 = time.time()
    got = bestof.judge_pool(items, "retypekept", workers=jobs[0] if jobs else None)
    print("judged %d in %.1f s" % (len(items), time.time() - t1), flush=True)
    res = collections.Counter()
    offer = collections.defaultdict(list)
    for (w, sym, new), g in zip(items, got):
        old = tab[w]
        if g is None:
            res["skipped-or-unjudged"] += 1
            continue
        if g[1] not in ("differ", "match"):
            res["status " + str(g[1])] += 1
            if ERRDIR:
                Path(ERRDIR).mkdir(parents=True, exist_ok=True)
                (Path(ERRDIR) / (w.replace(":", "_") + ".cpp")).write_text(new)
            continue
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        ao = bestof._al(old.get("aligned"))
        wo, wn = int(old["diffs"]), int(g[2]) if str(g[2]).isdigit() else 0
        if g[1] == "differ" and wn == wo and (al is None or ao is None or al == ao):
            res["identical"] += 1
            offer[old["origin"]].append((w, g[1], g[2], g[3], g[4], al if al is not None else ao))
            continue
        closer = g[1] == "match" or (al is not None and ao is not None and ((al < ao and wn <= wo) or (wn < wo and al <= ao)))
        res["closer" if closer else "farther-or-mixed"] += 1
        print("  %s %s words %s->%s aligned %s->%s" % ("closer" if closer else "other", w, wo, g[2], ao, al), flush=True)
        if closer:
            offer["retypekept"].append((w, g[1], g[2], g[3], g[4], al))
    report(tab, items, offer, res, t0)


def report(tab, items, offer, res, t0):
    import bestof
    kept = {o: bestof.offer(rs, o) for o, rs in offer.items()}
    tab2 = bestof.table()
    gw = ga = 0
    for w, s, new in items:
        o, n = tab[w], tab2.get(w, tab[w])
        if o.get("key") != n.get("key") and str(n["diffs"]).isdigit():
            gw += int(o["diffs"]) - int(n["diffs"])
            ga += (bestof._al(o.get("aligned")) or 0) - (bestof._al(n.get("aligned")) or 0)
    print("results %s; kept %s; words closed %d, aligned closed %d (%.1f s)" % (dict(res), kept, gw, ga, time.time() - t0))


def classes_of(k, on):
    """{param index: class} of row k: this from ghidra_types.this_classes, others from typeinfer/typelink params"""
    import ghidra_types as gt
    c = {0: on[k]} if k in on else {}
    for i, v in gt.typeinfer_params().get("%s:%08X" % k, {}).items():
        if str(i).isdigit():
            c.setdefault(int(i), v)
    return c


def retype_all(text, mod, cls):
    """retype every class-bound parameter of text with exact hits (partial: misses stay byte arithmetic);
    -> (new text or None, reasons)"""
    out, why = text, []
    for i in sorted(cls):
        new, w = retype(out, mod, cls[i], partial=not FULL, idx=i, exact=True)
        if FULL and w == "some this accesses miss members":
            return None, [w]
        why.append(w)
        if new:
            out = new
    return (out if out != text else None), why


def main_all(tab, on, sample, jobs, show, dry, t0):
    """g6t1033: the kept drafts of work-scope differ rows that ignore an existing class header"""
    import bestof, workscope
    st, mods, items = collections.Counter(), collections.defaultdict(lambda: [0, 0]), []
    for w, r in sorted(tab.items()):
        if r["status"] != "differ" or not workscope.in_work_scope(w):
            continue
        m = re.match(r"(?:(\w+):)?0x([0-9A-Fa-f]+)$", w)
        k = (m.group(1) or "code.bin", int(m.group(2), 16)) if m else None
        cls = k and classes_of(k, on)
        if not cls:
            st["no class"] += 1
            continue
        try:
            t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            st["unreadable"] += 1
            continue
        new, why = retype_all(t, k[0], cls)
        if not new:
            st["not retyped: " + why[0]] += 1
            continue
        st["retyped"] += 1
        mods[k[0]][0] += 1
        mods[k[0]][1] += bestof._al(r.get("aligned")) or 0
        sm = re.search(r"^//! (\S+) (\S+)", new, re.M)
        items.append((w, sm.group(2) if sm else w, new))
    print("work differ rows: %s (%.1f s)" % (dict(st), time.time() - t0), flush=True)
    print("retyped by module (rows, aligned): %s" % sorted(mods.items(), key=lambda x: -x[1][1])[:12], flush=True)
    for w, s, new in items:
        if w in show:
            print(new)
    if sample:
        random.Random(1).shuffle(items)
        items = items[:sample[0]]
    if dry:
        return
    t1 = time.time()
    got = bestof.judge_pool(items, "retypekept", workers=jobs[0] if jobs else None)
    print("judged %d in %.1f s" % (len(items), time.time() - t1), flush=True)
    res, offer = collections.Counter(), collections.defaultdict(list)
    for (w, sym, new), g in zip(items, got):
        old = tab[w]
        if g is None or g[1] not in ("differ", "match"):
            res["error-or-unjudged"] += 1
            if ERRDIR and g is not None:
                Path(ERRDIR).mkdir(parents=True, exist_ok=True)
                (Path(ERRDIR) / (w.replace(":", "_") + ".cpp")).write_text(new)
            continue
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        ao = bestof._al(old.get("aligned"))
        wo, wn = int(old["diffs"]), int(g[2]) if str(g[2]).isdigit() else 0
        if g[1] == "differ" and wn == wo and (al is None or ao is None or al == ao):
            res["identical"] += 1
            offer[old["origin"]].append((w, g[1], g[2], g[3], g[4], al if al is not None else ao))
            continue
        closer = g[1] == "match" or (al is not None and ao is not None and ((al < ao and wn <= wo) or (wn < wo and al <= ao)))
        res["closer" if closer else "farther-or-mixed"] += 1
        print("  %s %s words %s->%s aligned %s->%s" % ("closer" if closer else "other", w, wo, g[2], ao, al), flush=True)
        if closer:
            offer["retypekept"].append((w, g[1], g[2], g[3], g[4], al))
    if "--nooffer" in sys.argv:
        print("results %s (no offers)" % dict(res))
        return
    report(tab, items, offer, res, t0)


if __name__ == "__main__":
    main()
