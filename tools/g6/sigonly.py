"""sigonly (g6t394): does a function's final SIGNATURE alone close words?

lessonmine.py (g6t391) found 'param-retype' in 174 hand matches (4,644 words), but those functions had several edits
at once. Here, for every such pre-match draft, only the landed signature is put on the draft's marker head (every
declaration with the same parameter text too), one variant per kind, and both games judge the draft and the
variants. Kinds (applied when the body can keep its code unchanged):
  width / sign / bool      integer parameter: other width, other sign at the same width, bool
  ptr-scalar               pointer to an integer type: other pointee width/sign (u8* -> u16*)
  ret-width / ret-sign / ret-bool   the integer return type likewise
  count                    old parameters the body never uses dropped down to the landed count
  all                      everything above at once
Recorded but not applicable without a body rewrite (struct/class types the draft lacks): ptr-struct, int<->ptr,
ptr-level, byvalue, ret-ptr, ret-struct, ret-void, member (this-ness; same ABI as a first pointer parameter).
  python3 -I tools/g6/sigonly.py [--rev REV] [--all-kinds] [--tsv OUT] [--jobs N] [--tool]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import os
import re
import sys
import time
from collections import Counter, defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
GAMES = ("as-rev2", "or-rev2")

# (bytes, signed): armcc char is unsigned; Ghidra's undefinedN are unsigned typedefs
INT = {"s8": (1, 1), "signed char": (1, 1), "u8": (1, 0), "char": (1, 0), "byte": (1, 0), "unsigned char": (1, 0),
       "undefined1": (1, 0), "uchar": (1, 0), "s16": (2, 1), "short": (2, 1), "u16": (2, 0), "ushort": (2, 0),
       "unsigned short": (2, 0), "undefined2": (2, 0), "s32": (4, 1), "int": (4, 1), "long": (4, 1),
       "u32": (4, 0), "uint": (4, 0), "unsigned int": (4, 0), "unsigned": (4, 0), "undefined4": (4, 0),
       "ulong": (4, 0), "BOOL": (4, 1), "size_t": (4, 0), "s64": (8, 1), "longlong": (8, 1), "u64": (8, 0),
       "ulonglong": (8, 0), "undefined8": (8, 0), "bool": (1, 2), "f32": (4, 9), "float": (4, 9),
       "f64": (8, 9), "double": (8, 9)}
APPLY = ("width", "sign", "bool", "float", "ptr-scalar", "ret-width", "ret-sign", "ret-bool", "ret-float", "count")


def parse_type(t):
    """(base, pointer level) of a declared type (const/volatile dropped)."""
    t = " ".join(t.replace("*", " * ").replace("&", " & ").split())
    lv = t.count("*") + t.count("&")
    base = " ".join(w for w in t.split() if w not in ("*", "&", "const", "volatile", "struct", "class"))
    return base, lv


def split_param(p):
    """(type, name) of a parameter text; name '' when it has none."""
    p = p.strip()
    m = re.match(r"^(.*?[\s\*&])(\w+)\s*$", p)
    if not m or m.group(1).strip() in ("", "const", "unsigned", "signed"):
        return p, ""
    return m.group(1).strip(), m.group(2)


def int_kind(old, new, ret=False):
    """the kind of one type change, or None when codegen cannot differ (same width and sign)."""
    pre = "ret-" if ret else ""
    (bo, lo), (bn, ln) = parse_type(old), parse_type(new)
    if bo == bn and lo == ln:
        return None
    if lo == 0 and ln == 0:
        if bo in INT and bn in INT:
            a, b = INT[bo], INT[bn]
            if a == b:
                return None
            if 9 in (a[1], b[1]):
                return pre + "float"
            if 2 in (a[1], b[1]):
                return pre + "bool"
            return pre + ("width" if a[0] != b[0] else "sign")
        if ret and (bo == "void" or bn == "void"):
            return "ret-void"
        return pre + ("byvalue" if not ret else "struct")
    if ret:
        return "ret-ptr"
    if lo != ln:
        return "int<->ptr" if 0 in (lo, ln) else "ptr-level"
    if bo in INT and bn in INT and INT[bo] != INT[bn]:
        return "ptr-scalar"
    if bo in INT and bn in INT or bo in ("void",) and bn in ("void",):
        return None
    return "ptr-struct"


def _used(body, name):
    return bool(name) and re.search(r"\b%s\b" % re.escape(name), body) is not None


def plan(old_text, new_sig):
    """(head, [(kind, edit)], [kinds not applicable]) for an old draft and the landed (ret, name, params)."""
    import scout_g6t391 as S
    h = S.head(old_text)
    if not h:
        return None
    s, e, ls, ns, name = h
    params = old_text[s:e]
    parts = params.split(",") if params.strip() not in ("", "void") else []
    body = old_text[e:]
    olds = [split_param(p) for p in parts]
    nret, nname, nps = new_sig
    news = [split_param(p) for p in nps]
    edits, other = [], []
    if "::" in nname:
        news = [("%s *" % nname.rsplit("::", 1)[0], "this")] + news
        other.append("member")
    keep = list(range(len(olds)))
    if len(olds) > len(news):
        unused = [i for i, (t, n) in enumerate(olds) if not _used(body, n)]
        need = len(olds) - len(news)
        if len(unused) >= need:
            drop = (unused[::-1][:need])          # trailing unused first
            drop = sorted(drop)
            edits.append(("count", ("drop", tuple(drop))))
            keep = [i for i in keep if i not in drop]
        else:
            other.append("count-used")
            keep = keep[len(olds) - len(news):]  # align from the end (lessonmine)
    elif len(olds) < len(news):
        other.append("count-add")
        news = news[len(news) - len(olds):] if not news or news[0][1] != "this" else news[:len(olds)]
    for i, (tn, nn) in zip(keep, news):
        to = olds[i][0]
        k = int_kind(to, tn)
        if k is None:
            continue
        if k in APPLY:
            if k == "ptr-scalar":
                bo, _ = parse_type(to)
                bn, _ = parse_type(tn)
                tn = to.replace(bo, bn, 1) if bo in to else tn
            edits.append((k, ("ptype", i, tn)))
        else:
            other.append(k)
    pre = old_text[ls:ns]
    m = re.search(r"((?:unsigned |signed )?\w+(?:\s*\*+)?)\s*$", pre)
    if m and nret:
        k = int_kind(m.group(1), nret, ret=True)
        if k in APPLY:
            edits.append((k, ("ret", m.start(1), m.end(1), nret)))
        elif k:
            other.append(k)
    return h, edits, other


CANON = {"uint": "u32", "int": "s32", "undefined4": "u32", "undefined2": "u16", "undefined1": "u8", "byte": "u8",
         "ushort": "u16", "short": "s16", "sbyte": "s8", "longlong": "s64", "ulonglong": "u64", "undefined8": "u64",
         "ulong": "u32", "uchar": "u8", "undefined": "u8"}


def canon(t):
    """a Ghidra type spelled with the project's typedefs (same width and sign: codegen unchanged)."""
    return re.sub(r"\b(%s)\b" % "|".join(CANON), lambda m: CANON[m.group(1)], t)


def apply(text, h, edits):
    s, e, ls, ns, name = h
    params = text[s:e]
    parts = params.split(",") if params.strip() not in ("", "void") else []
    np, drop, ret = list(parts), set(), None
    for k, ed in edits:
        if ed[0] == "drop":
            drop |= set(ed[1])
        elif ed[0] == "ptype":
            t, n = split_param(np[ed[1]])
            np[ed[1]] = " %s %s" % (canon(ed[2]), n) if ed[1] else "%s %s" % (canon(ed[2]), n)
        elif ed[0] == "ret":
            ret = ed[1:3] + (canon(ed[3]),)
    np = [p for i, p in enumerate(np) if i not in drop]
    newp = ",".join(np) if np else "void"
    out = text
    if ret:
        pre = text[ls:ns]
        out = text[:ls] + pre[:ret[0]] + ret[2] + " " + pre[ret[1]:].lstrip() + text[ns:]
    return re.sub(r"\b%s\s*\(%s\)" % (re.escape(name), re.escape(params)), lambda _m: "%s(%s)" % (name, newp), out)


def variants(old_text, new_sig):
    p = plan(old_text, new_sig)
    if not p:
        return [], [], []
    h, edits, other = p
    kinds = sorted({k for k, _ in edits})
    out = [(k, apply(old_text, h, [x for x in edits if x[0] == k])) for k in kinds]
    if len(kinds) > 1:
        out.append(("all", apply(old_text, h, edits)))
    return [(k, t) for k, t in out if t != old_text], kinds, other


def judge(jobs, workers):
    """{game: [(status, diffs)]} for jobs [(path, items, text)] judged under each game."""
    import json
    import subprocess
    import tempfile
    res = {}
    with tempfile.TemporaryDirectory(dir=str(G6 / "cache")) as tmp:
        jp = Path(tmp) / "jobs.json"
        jp.write_text(json.dumps(jobs))
        for g in GAMES:
            env = dict(os.environ, MATCH_VERSION=g)
            out = Path(tmp) / ("%s.json" % g)
            subprocess.run([sys.executable, "-I", __file__, "--judge-one", str(jp), str(out), str(workers)],
                           env=env, check=True)
            res[g] = json.loads(out.read_text())
    return res


def judge_one(jp, outp, workers):
    import json
    import match
    jobs = [(a, [tuple(x) for x in b], c) for a, b, c in json.loads(Path(jp).read_text())]
    r = match.check_parallel(jobs, workers=workers)
    out = []
    for results, tricks in r:
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        out.append((st, d if st in ("differ", "match") else None))
    Path(outp).write_text(json.dumps(out))


def main():
    if sys.argv[1:2] == ["--judge-one"]:
        return judge_one(sys.argv[2], sys.argv[3], int(sys.argv[4]))
    ap = argparse.ArgumentParser()
    ap.add_argument("--rev", default="4bcf8aacc^")
    ap.add_argument("--repo", default=str(HERE.parent.parent))
    ap.add_argument("--tsv", default=str(G6 / "farm" / "sigonly.tsv"))
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--tool", action="store_true", help="tool pairs too (default: hand matches only)")
    ap.add_argument("--any", action="store_true", help="every pair with a signature change, not only param-retype")
    ap.add_argument("--reverse", action="store_true",
                    help="necessity: put the DRAFT's types back on the landed source (words the match loses)")
    ap.add_argument("--flags", action="store_true",
                    help="every hand pair whose flag set changed: the draft under the landed flags only "
                         "('flags'), and with the applicable signature too ('flags+sig')")
    a = ap.parse_args()
    import beam
    beam.__file__ = __file__
    beam.reexec_in_slice()
    import lessonmine as L
    import match
    import poolsize
    t0 = time.time()
    _, _, rows = L.collect(a.repo, a.rev)
    work = G6 / "cache" / ("sigonly_rev" if a.reverse else "sigonly_fl" if a.flags else "sigonly")
    work.mkdir(parents=True, exist_ok=True)
    jobs, meta, nrow, notap, kinds_of = [], [], 0, Counter(), {}
    for w, kind, d, o, n in rows:
        if kind != "hand" and not a.tool:
            continue
        ro, rn = L.region(o, w), L.region(n, w)
        cls = L.classify(ro, rn, w, o, n)
        if a.flags:
            import nopflags
            fo, fn = nopflags.flagset(o), nopflags.flagset(n)
            if fo == fn:
                continue
        elif "param-retype" not in cls and not a.any:
            continue
        sn = L.sig(rn)
        m = match.row_marker(o, w)
        if a.reverse:               # the landed source is the base, the draft's signature the variant
            sn, m = L.sig(ro), match.row_marker(n, w)
            if m:
                st = m.start()
                en = n.find("\n//!", m.end())
                en = len(n) if en < 0 else en + 1
            o = n
        if not sn or not m:
            notap["no-head"] += 1
            continue
        if a.reverse:
            vs, kinds, other = variants(n[st:en], sn)
            vs = [(k, n[:st] + t + n[en:]) for k, t in vs]
        else:
            vs, kinds, other = variants(o, sn)
        if a.flags:
            allv = [t for k, t in vs if k == "all"] or [t for k, t in vs]
            vs = [("flags", nopflags.with_flags(o, fn))]
            if len(allv) == 1:
                vs.append(("flags+sig", nopflags.with_flags(allv[0], fn)))
        nrow += 1
        for k in set(other):
            notap[k] += 1
        kinds_of[w] = (kinds, other, d)
        items = [(match.canon_where(m.group(1)), m.group(2))]
        base = re.sub(r"\W", "_", w)
        jobs.append((str(work / ("%s_base.cpp" % base)), items, o))
        meta.append((w, "base", d))
        for k, t in vs:
            jobs.append((str(work / ("%s_%s.cpp" % (base, k.replace("-", "_")))), items, t))
            meta.append((w, k, d))
    t1 = time.time()
    print("sigonly: %d pairs, %d jobs (%d variants) (%.1f s)" % (nrow, len(jobs), len(jobs) - nrow, t1 - t0),
          flush=True)
    wk = a.jobs or poolsize.workers(400, items=len(jobs))
    res = judge(jobs, wk)
    t2 = time.time()
    basesc = {}
    for i, (w, k, d) in enumerate(meta):
        if k == "base":
            basesc[w] = {g: res[g][i] for g in GAMES}
    per = defaultdict(Counter)
    lines = []
    for i, (w, k, d) in enumerate(meta):
        if k == "base":
            continue
        b = basesc[w]
        vs = {g: res[g][i] for g in GAMES}
        deltas = []
        for g in GAMES:
            (bs, brow), (vs_, vd) = b[g], vs[g]
            if bs not in ("differ", "match") or vs_ not in ("differ", "match"):
                deltas.append(None)
            else:
                deltas.append(brow - vd)
        c = per[k]
        c["variants"] += 1
        if None in deltas:
            c["error"] += 1
        else:
            both = min(deltas)
            c["better"] += both > 0
            c["worse"] += max(deltas) < 0
            c["same"] += deltas == [0, 0]
            c["closed"] += max(both, 0)
            c["net"] += both
            c["match"] += all(vs[g][0] == "match" for g in GAMES)
        lines.append("%s\t%s\t%s\t%s\t%s\t%s\n" % (w, k, d, b[GAMES[0]], vs[GAMES[0]], deltas))
    with open(a.tsv, "w") as f:
        f.write("where\tkind\twords\tbase\tvariant\tdelta(as,or)\n")
        f.writelines(lines)
    import timing
    timing.log("sigonly", t2 - t1, 0, len(jobs), "%d pairs, %d variants, mode %s" % (
        nrow, len(jobs) - nrow, "reverse" if a.reverse else "flags" if a.flags else "forward"))
    print("sigonly: judge %.1f s (%d workers), total %.1f s" % (t2 - t1, wk, time.time() - t0))
    print("%-12s %5s %5s %5s %5s %5s %6s %6s %5s" % ("kind", "var", "err", "better", "same", "worse", "closed",
                                                       "net", "match"))
    for k, c in sorted(per.items(), key=lambda x: -x[1]["closed"]):
        print("%-12s %5d %5d %5d %5d %5d %6d %6d %5d" % (k, c["variants"], c["error"], c["better"], c["same"],
                                                           c["worse"], c["closed"], c["net"], c["match"]))
    print("not applicable (pairs): " + ", ".join("%s %d" % kv for kv in notap.most_common()))
    print("pairs with no applicable kind: %d (%d words)" % (
        sum(1 for v in kinds_of.values() if not v[0]), sum(v[2] for v in kinds_of.values() if not v[0])))


if __name__ == "__main__":
    main()
