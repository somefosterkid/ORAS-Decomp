"""protovar (g6t296): best drafts that call untyped callees  extern "C" T f(...);  judged with the real prototypes.

g6t287: 3,290/4,163 orange drafts call (...) callees (stack layout 562/598, extra copies 386/420); tree-wide 20,436
of 27,982 best drafts call 30,474 distinct (...) callees. landlint_proto.transform gives them their typed prototype
only at landing; here it is a variant source for farfix.rescore (origin protovar), so the judge sees the typed calls
(narrowing of 8/16-bit arguments, the parameter count from paramcount.json with short calls argfilled from the
game's registers, float slots left alone) before bestof picks a draft.
  pvall  every (...) callee transform types: an existing include/ header is #included (the real shared prototype),
         a new prototype is written INLINE with the marker  // protovar: shared header include/<mod>/<name>.h
         (best drafts are single files; landlint_proto.lift_marked moves each marked line into that ONE shared
         header at landing, or #includes it when the header exists by then: never a local copy in the tree)
  pvhdr  only the callees an include/ header already prototypes
  python3 -I tools/g6/protovar.py WHERE...                         # print the variants of the best drafts
  python3 -I tools/g6/protovar.py --stats [--limit=N]              # drafts / callees typed, reasons left (no judge)
  python3 -I tools/g6/protovar.py --rescore [--jobs=N] [--limit=N] [--prefix=MOD] [WHERE...]
"""
import collections
import re
import sys
import time
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import farfix  # noqa: E402
import landlint_proto as P  # noqa: E402

ORIGIN = "protovar"
LABEL = "pv"
EDITS = [("all", None), ("hdr", None), ("real", None), ("real+all", None)]
REL = "src/protovar_draft.cpp"
MARK = "// protovar: shared header %s"
PROTO = re.compile(r'^extern "C" [^\n;{}]*?\b(sub_\w+)\([^;{}\n]*\);', re.M)


def _inline(new, heads):
    """the #include of each new header -> its prototype line, marked with the header path"""
    for hp, ht in heads.items():
        m = PROTO.search(ht)
        if not m:
            return None
        line = "%s %s" % (m.group(0), MARK % hp)
        inc = '#include "%s"\n' % hp[len("include/"):]
        if inc not in new:
            return None
        new = new.replace(inc, line + "\n", 1)
    return new


def typed(text, only_headers=False, stats=None):
    """text with its (...) callees typed (None when nothing changes)"""
    if not P.DECL.search(text):
        return None
    if only_headers:
        keep = {m.group(2) for m in P.DECL.finditer(text)
                if not P.header_for(m.group(2), REL, max(map(len, P.calls(text, m.group(2))), default=None))}
        if len(keep) == len(list(P.DECL.finditer(text))):
            return None
        hide = {}
        for m in P.DECL.finditer(text):         # the callees without a header keep their (...) line untouched
            if m.group(2) in keep:
                k = "/*pvkeep%d*/" % len(hide)
                hide[k] = m.group(0)
        t2 = text
        for k, v in hide.items():
            t2 = t2.replace(v, k, 1)
        new, heads, why = P.transform(t2, REL)
        if heads:
            return None
        for k, v in hide.items():
            new = new.replace(k, v, 1)
    else:
        new, heads, why = P.transform(text, REL)
        new = _inline(new, heads) if heads else new
    if stats is not None:
        for r in why.values():
            stats[r] += 1
    return new if new and new != text else None


_M = {}


def _matched():
    """{paramcount key: (symbol, source)} of matched.csv's extern "C" (C-named) functions"""
    if "k" not in _M:
        import csv
        import json
        import paramcount
        _M["pc"] = json.loads((P.ROOT / "config/g6/paramcount.json").read_text())
        with open(P.ROOT / "config/as-rev2/matched.csv", encoding="utf-8", newline="") as f:
            _M["k"] = {paramcount.key(r["where"]): (r["symbol"], r["source"]) for r in csv.DictReader(f)
                       if re.fullmatch(r"sub_\w+", r["symbol"])}
        _M["src"] = {}
    return _M["k"]


def real_head(name):
    """(symbol, 'RET', 'params') of the matched C head of callee NAME (sub_main_X / sub_X / an import stub of it),
    None when it has no C-named matched definition"""
    m = re.fullmatch(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})", name)
    if not m:
        return None
    k = "%s:%X" % ("code.bin" if m.group(1) in (None, "main") else m.group(1), int(m.group(2), 16))
    tab = _matched()
    e = _M["pc"].get(k)
    stub = bool(e and e.get("stub"))
    if stub:
        k = e["stub"]
    if k not in tab:
        return None
    sym, src = tab[k]
    if src not in _M["src"]:
        try:
            _M["src"][src] = (P.ROOT / src).read_text(encoding="utf-8", errors="replace")
        except OSError:
            _M["src"][src] = ""
    hm = re.search(r'^(?:extern "C" )?(?:static )?((?:const )?(?:unsigned |signed )?\w+(?:\s*\*+)?)\s*\b%s\s*\(([^(){};]*)\)\s*\{'
                   % re.escape(sym), _M["src"][src], re.M)
    if not hm or "..." in hm.group(2) or "static" in hm.group(0).split("(")[0]:
        return None
    # an import stub keeps its own name (the module calls the stub, not the target): the target's types, stub's header
    return (name if stub else sym), hm.group(1).strip(), hm.group(2).strip() or "void"


def real(text):
    """each (...) callee with a matched C head: called by its matched name, with the matched head's own types (the
    include/ header that prototypes it, else the head as a marked line for landlint_proto.lift_marked); calls short of
    its count argfilled from the game's registers first. None when nothing changes."""
    decls = list(P.DECL.finditer(text))
    plan = {}
    for m in decls:
        r = real_head(m.group(2))
        if not r:
            continue
        sym, ret, ps = r
        n = 0 if ps == "void" else len(P.split_args(ps))
        if any(len(c) > n for c in P.calls(text, m.group(2))):
            continue
        if re.search(r"\b%s\b" % re.escape(sym), text) and sym != m.group(2):
            continue
        plan[m.group(2)] = (sym, ret, ps, n)
    if not plan:
        return None
    short = {nm: v[3] for nm, v in plan.items() if any(len(c) < v[3] for c in P.calls(text, nm))}
    if short:
        text = P.fill_short(text, short)
        for nm in short:
            if any(len(c) < short[nm] for c in P.calls(text, nm)):
                del plan[nm]
        if not plan:
            return None
    incs = []
    for m in list(P.DECL.finditer(text)):
        if m.group(2) not in plan:
            continue
        sym, ret, ps, n = plan[m.group(2)]
        h = P.header_for(sym, REL, n)
        if h and P.header_count(h, sym) == n:
            line = ""
            incs.append(h[len("include/"):])
        else:
            mod = re.fullmatch(r"sub_(?:(\w+?)_)?[0-9A-Fa-f]{8}", sym).group(1)
            hp = "include/%s/%s.h" % ("main" if mod in (None, "main") else mod, sym)
            line = 'extern "C" %s %s(%s); %s' % (ret, sym, ps, MARK % hp)
        text = text.replace(m.group(0), line, 1)
        if sym != m.group(2):
            text = re.sub(r"\b%s\b" % re.escape(m.group(2)), sym, text)
    inc = "".join('#include "%s"\n' % i for i in dict.fromkeys(incs) if '#include "%s"' % i not in text)
    if inc:
        if '#include "types.h"\n' in text:
            text = text.replace('#include "types.h"\n', '#include "types.h"\n' + inc, 1)
        else:
            return None
    return text


def variants(text):
    out, seen = [], {text}
    for lab, fn in (("all", lambda t: typed(t)), ("hdr", lambda t: typed(t, True)), ("real", real),
                    ("real+all", lambda t: typed(real(t) or t))):
        try:
            new = fn(text)
        except Exception:       # noqa: one unreadable draft must not stop the pass
            new = None
        if new and new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def stats(limit=0):
    import bestof
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    c, why = collections.Counter(), collections.Counter()
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if not P.DECL.search(text):
            continue
        c["drafts"] += 1
        n0 = len(P.DECL.findall(text))
        new = typed(text, stats=why)
        rl = real(text)
        if rl:
            c["real changed"] += 1
            c["real typed"] += n0 - len(P.DECL.findall(rl))
        if new:
            c["changed"] += 1
            c["typed"] += n0 - len(P.DECL.findall(new))
            c["new headers"] += new.count("// protovar:")
        c["callees"] += n0
        if limit and c["drafts"] >= limit:
            break
    print("protovar stats: %s; left: %s (%.1f s)" % (dict(c), dict(why.most_common()), time.time() - t0))


def main():
    import os
    if "--stats" in sys.argv:
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        stats(lim[0] if lim else 0)
        return
    if "--rescore" in sys.argv:
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        pre = [a[9:] for a in sys.argv if a.startswith("--prefix=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0, set(only) or None, why="*",
                       src=sys.modules[__name__], prefix=pre[0] if pre else None)
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                print(new[:3000])


if __name__ == "__main__":
    main()
