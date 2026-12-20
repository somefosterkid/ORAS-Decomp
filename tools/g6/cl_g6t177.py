"""cl_g6t177: the zero / argument-family diff clusters (tools/g6/diffcluster.py ranks 21, 36, 37, 57), a variant
source for quirkfix.variants.

Cause (ranks 21, 37, 57: game 'mov r3,#0 ... mov r1,r3 ... bl', draft has no r3 and 'mov r1,#0'): the drafts call
a callee that takes 4 parameters with 3 arguments, the last 0 dropped. The callee is declared '(...)' (Ghidra / m2c
could not type it) and its parameter count was never applied: config/g6/paramcount.json keys matched heads by the
source address (v1.4 numbering of the names) but the call / use evidence by the as-rev2 address, and an import stub
(sub_DllX_00000194 -> code.bin sub_0044FC88, the sound call F(id, 0, -1, 0) that is most of the cluster) only has
the few call sites of its own module. Here: a name's count from (1) its matched head, (2) the call evidence of its
as-rev2 address (config/as-rev2/map.csv), (3) for an import stub, the target's matched head or the site-weighted
call evidence of every stub of that target in every module. Calls short of that count get trailing 0 arguments
(the game's r3 = 0; armcc then shares it: mov r1,r3); a non-variadic declaration is widened to match.
Rank 36 (game keeps a 0 in a callee-saved register): same edit where the zero is a padded argument of a call in a
loop / before several calls; the rest is a boolean result 'r = 0; if (f()) r = 1' (see report g6t177).
  python3 -I tools/g6/cl_g6t177.py --rescore [--jobs=N] [--limit=N] [--members=FILE] [WHERE...]
  python3 -I tools/g6/cl_g6t177.py WHERE...        # print the variants of the best drafts
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import csv
import json
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
_C = {}


def counts():
    """{(module, W address): parameter count} for the names of the drafts (sub_<mod>_<W>); cached once a process"""
    if "n" in _C:
        return _C["n"]
    pc = json.loads((ROOT / "config/g6/paramcount.json").read_text())
    cfg = ROOT / "config/as-rev2"

    def ent(mod, w):
        """(count, strength, sites) of the function at W, None when unknown / wide"""
        e = pc.get("%s:%X" % (mod, w))
        if e and e.get("src") == "matched":
            return None if e["wide"] else (e["count"], 2, 0)
        e = pc.get("%s:%X" % (mod, w))      # g6t185: paramcount.json is keyed by W throughout now (stubs pooled)
        if e and e.get("src") == "call" and not e["wide"]:
            return (e["count"], 1, e.get("sites", 1))
        return None

    stubs, bytgt = {}, collections.defaultdict(list)
    for r in csv.DictReader(open(cfg / "imports.csv")):
        try:
            k, t = (r["module"], int(r["stub"], 16)), (r["tmodule"], int(r["main"], 16))
        except ValueError:
            continue
        stubs[k] = t
        bytgt[t].append(k)
    n = {}

    def resolve(mod, w):
        if (mod, w) not in stubs:
            e = ent(mod, w)
            return e[0] if e else None
        t = stubs[(mod, w)]
        e = ent(*t)
        if e and e[1] == 2:
            return e[0]
        votes = collections.Counter()
        if e:
            votes[e[0]] += e[2]
        for s in bytgt[t]:
            es = ent(*s)
            if es:
                votes[es[0]] += es[2]
        return votes.most_common(1)[0][0] if votes else None
    _C["n"] = n
    _C["resolve"] = resolve
    return n


NAME = re.compile(r"\bsub_(\w+?)_([0-9A-Fa-f]{8})\s*\(")


def count_of(name_mod, addr):
    n = counts()
    k = ("code.bin" if name_mod == "main" else name_mod, addr)
    if k not in n:
        n[k] = _C["resolve"](*k)
    return n[k]


def _args(text, i):
    """(end index of the ')' closing the '(' at i, [top-level argument strings]) or None"""
    d, start, out = 0, i + 1, []
    for j in range(i, len(text)):
        c = text[j]
        if c in "([":
            d += 1
        elif c in ")]":
            d -= 1
            if d == 0:
                out.append(text[start:j])
                return j, out
        elif c == "," and d == 1:
            out.append(text[start:j])
            start = j + 1
        elif c in ";{}":
            return None
    return None


def _head(text, i):
    """True when the name at i is a declaration / definition head (its line starts with a type, not a statement)"""
    ls = text.rfind("\n", 0, i) + 1
    pre = text[ls:i]
    return bool(re.match(r"\s*(extern\b|static\b|typedef\b|[A-Za-z_][\w:<>]*[\s\*&]+(\w+[\s\*&]+)*$)", pre)) and \
        "=" not in pre and "return" not in pre and "(" not in pre


def pad(text, one_only=False):
    """calls short of their callee's parameter count padded with 0 (one_only: only calls one argument short);
    non-variadic declarations of those callees widened"""
    me = re.search(r"^//! \S+ (\S+)", text, re.M)
    me = me.group(1) if me else None
    edits, grow = [], {}
    for m in NAME.finditer(text):
        name = m.group(0)[:-1].rstrip()
        if name == me or _head(text, m.start()):
            continue
        n = count_of(m.group(1), int(m.group(2), 16))
        if not n or n > 4:
            continue
        r = _args(text, m.end() - 1)
        if r is None:
            continue
        end, args = r
        argc = 0 if len(args) == 1 and not args[0].strip() else len(args)
        if argc >= n or (one_only and argc != n - 1):
            continue
        edits.append((end, ", 0" * (n - argc) if argc else ", ".join(["0"] * n)))
        grow[name] = n
    if not edits:
        return text
    for end, ins in sorted(edits, reverse=True):
        text = text[:end] + ins + text[end:]
    for name, n in grow.items():        # a typed declaration: widen it with s32 parameters (no-op for '(...)')
        def wid(m):
            ps = m.group(2).strip()
            if "..." in ps:
                return m.group(0)
            have = [] if ps in ("", "void") else ps.split(",")
            if len(have) >= n:
                return m.group(0)
            return m.group(1) + ", ".join([p.strip() for p in have] + ["s32"] * (n - len(have))) + ")" + m.group(3)
        text = re.sub(r"^((?:extern[^\n;{]*?|[^\n;{=]*?)\b" + re.escape(name) + r"\s*\()([^()]*)\)(\s*;)", wid, text,
                      flags=re.M)
    return text


ZRET = re.compile(r"^(\s+)((?:sub|func)_\w+\((?:[^;{}]*)\));\n\s+return (-?(?:0x[0-9A-Fa-f]+|[1-9]\d*));\n\}", re.M)


def zret(text):
    """rank 36, m2c: 'r4 = 0; bl F; cmp r0,#0; ldrne r4,=K; mov r0,r4' drafted as 'F(); return K;' (the predicated
    literal load lost its condition) -> 'return F() != 0 ? K : 0;'"""
    return ZRET.sub(lambda m: "%sreturn %s != 0 ? %s : 0;\n}" % (m.group(1), m.group(2), m.group(3)), text)


EDITS = [("zpad1", lambda t: pad(t, True)), ("zpad", pad), ("zret", zret)]


def variants(text):
    """[(label, new text)] that change text"""
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:   # noqa: a malformed draft never stops the variants stage
            continue
        if new not in seen:
            seen.add(new)
            out.append(("cl177" + lab, new))
    return out


def rescore(workers, limit=0, only=None):
    """best differ/error drafts (only: these wheres): their variants judged, better ones offered to bestof (origin
    cl_g6t177); per variant: drafts, better, matches, differ drafts closer and by how many words"""
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "cl_g6t177"
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    if only:
        rows = [r for r in rows if r["where"] in only]
    jobs, meta, nfn, has = [], [], 0, collections.Counter()
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        vs = variants(text)
        if not vs:
            continue
        nfn += 1
        for lab, new in vs:
            has[lab] += 1
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
        if limit and nfn >= limit:
            break
    t1 = time.time()
    print("cl_g6t177: %d drafts, %d variants (%.1f s)" % (nfn, len(jobs), t1 - t0), flush=True)
    res = match.check_parallel(jobs, workers=workers)
    t2 = time.time()

    def old_of(r):
        return (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
                int(r["diffs"]) if r["status"] == "differ" else 0)

    best, per = {}, collections.defaultdict(collections.Counter)
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            per[lab]["fail"] += 1
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        old = old_of(r)
        if sc < old:
            c = per[lab]
            c["better"] += 1
            c["match"] += st == "match"
            if r["status"] == "differ":
                c["closer"] += 1
                c["words"] += old[1] - sc[1]
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r)
    better, closer, matched, words = [], 0, 0, 0
    for w, (sc, st, d, lab, new, r) in best.items():
        old = old_of(r)
        if sc < old:
            better.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            matched += st == "match"
            if r["status"] == "differ":
                closer += 1
                words += old[1] - sc[1]
    kept = bestof.offer(better, "cl_g6t177") if better else 0
    with open(G6 / "farm" / "cl_g6t177.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    cls = "; ".join("%s: %d drafts, %d better, %d matches, %d closer by %d words, %d fail" % (
        k, has[k], per[k]["better"], per[k]["match"], per[k]["closer"], per[k]["words"], per[k]["fail"]) for k in has)
    msg = "%d drafts, %d variants, %d better (%d matches, %d differ-drafts closer by %d words), %d kept" % (
        nfn, len(jobs), len(better), matched, closer, words, kept)
    timing.log("cl_g6t177", t2 - t1, 0, len(jobs), msg)
    print("cl_g6t177: %s; judge %.1f s, total %.1f s\n  %s" % (msg, t2 - t1, time.time() - t0, cls), flush=True)
    return best


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("where", nargs="*")
    ap.add_argument("--rescore", action="store_true")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--members", help="a file whose lines name the wheres (any tab column) to rescore")
    a = ap.parse_args()
    only = set(a.where)
    if a.members:
        for line in open(a.members):
            only.update(c for c in line.rstrip("\n").split("\t") if ":" in c or c.startswith("0x"))
    if a.rescore:
        jobs = a.jobs
        if not jobs:
            import os
            jobs = min(16, len(os.sched_getaffinity(0)) or 4)     # armcc under wibo ~100 MB each: well under 25% of MemAvailable
        rescore(jobs, a.limit, only or None)
        return
    import bestof
    tab = bestof.table()
    for w in a.where:
        r = tab.get(w)
        if not r:
            print("#", w, "not in bestof")
            continue
        for lab, new in variants(Path(r["path"]).read_text(encoding="utf-8", errors="replace")):
            print("//", w, lab)
            print(new)


if __name__ == "__main__":
    main()
