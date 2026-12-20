"""cl_g6t193 (g6t193): diffcluster3 clusters 15 46 36 71 88 29 69 48 75 37 54 34 83 41 60 63
(extra / missing register moves, zero registers, loads).

  python3 -I tools/g6/cl_g6t193.py members RANK [N]        cluster members (cache/diffcluster/hunks.pkl, farm/diffcluster3)
  python3 -I tools/g6/cl_g6t193.py ctx RANK [N] [SKIP]     game | draft around each member's hunk, with the draft C
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
CLUSTERS = G6 / "farm/diffcluster3/clusters.tsv"


def _clusters():
    with open(CLUSTERS, encoding="utf-8", newline="") as f:
        return {int(r["rank"]): r for r in csv.DictReader(f, delimiter="\t")}


def _t179():
    import cl_g6t179
    cl_g6t179._clusters = _clusters
    if not getattr(cl_g6t179, "_g6t193", False):     # members closest to a match first
        m0 = cl_g6t179.members
        cl_g6t179.members = lambda rank: sorted(m0(rank), key=lambda x: int(x[1]["diffs"]))
        cl_g6t179._g6t193 = True
    return cl_g6t179


def members(rank):
    return _t179().members(rank)


def full(where_path):
    """whole game | draft listing of one best file, and its C body."""
    import diffcluster
    import objcache
    p = where_path
    w = Path(p).read_text(encoding="utf-8", errors="replace").split("\n", 1)[0].split()[1]
    v = objcache.build([p], log=False).get(p)
    hs, tags, det = diffcluster.analyse(w, p, str(v[0]), detail=True)
    tl, ml, text = det
    for k in range(max(len(tl), len(ml))):
        g = "%04x %s" % tl[k][:2] if k < len(tl) else ""
        d = "%04x %s %s" % (ml[k][0], ml[k][1], ml[k][2] or "") if k < len(ml) else ""
        print("  %-40s | %s" % (g, d))


# ---- clusters 15 46 71 88 75 (48): a call argument the game does not pass -------------------------------------
# Ghidra / m2c pick the wrong value for an argument when the register already holds it at the bl: the draft passes
# arg0 where the game passes the parameter in r5, a literal 0 where r0 still holds the previous call's result, the
# object instead of the loaded field, so the draft gets an extra mov r0,Ra / mov r1,#0 (and the game's own mov is
# "missing"). argfill (g6t185) proves what r0..r3 hold at the game's bl; it fills MISSING arguments and refuses a
# call whose present arguments contradict the game. Here the contradicting ones are corrected instead: a draft
# argument that is a literal or one of the function's own parameters is replaced by the proven value (const,
# own parameter, the result of an earlier call, with ld also a [param,#k] load). Other expressions are left alone
# (they may be equal values written another way).
_NUM = re.compile(r"\(?\s*(?:\([\w\s*]+\)\s*)?(-?(?:0x[0-9A-Fa-f]+|\d+))[uUlL]*\s*\)?")


def argfix(text, ld=False, stats=None):
    import argfill as af
    m = re.search(r"^//! (\S+)", text, re.M)
    own = af._own(text)
    if not m or not own:
        return text
    calls = af._calls(text, own[2])
    if not calls:
        return text
    g = af.game(m.group(1))
    if not g:
        return text
    st = af.sites(g)
    order = {}
    for c in calls:
        order.setdefault(c[1], []).append(c)

    def site_of(c):
        ks, ds = st.get(c[1], []), order[c[1]]
        return [ks[ds.index(c)]] if len(ks) == len(ds) else []

    def ret_var(d, at_call):
        same = [c for c in calls if site_of(c) == [d[1]]]
        if len(same) != 1 or same[0][2] > at_call[2]:
            return None
        c = same[0]
        at = c[2] - len(c[0])
        pre = text[text.rfind("\n", 0, at) + 1:at]
        a = re.search(r"(\w+)\s*=\s*(?:\([^()]*\)\s*)?$", pre)
        if not a:
            return None
        v = a.group(1)
        if re.search(r"(?<![\w.>])%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)" % v, text[c[3]:at_call[2]]) or \
                re.search(r"(?:\+\+|--)\s*%s\b" % v, text[c[3]:at_call[2]]):
            return None
        return v

    edits = []
    for c in calls:
        ks = site_of(c)
        if not ks:
            continue
        pos = c[2] + 1
        spans = []
        for a in af.farfix._top_split(text[c[2] + 1:c[3]]) if c[4] else []:
            i = text.find(a, pos, c[3])
            spans.append((i, i + len(a)))
            pos = i + len(a) if i >= 0 else pos
        for p, a in enumerate(c[4][:4]):
            if p >= len(spans) or spans[p][0] < 0:
                continue
            num = _NUM.fullmatch(a)
            if not (num or a in own[0]):
                continue
            d = af.value(g, ks[0], p)
            if d is af.UNK:
                continue
            s = ret_var(d, c) if d[0] == "ret" else af._synth(d, own, ld)
            if s is None or s == a:
                continue
            if num and d[0] == "const" and int(num.group(1), 0) & 0xFFFFFFFF == d[1]:
                continue
            if stats is not None:
                stats[d[0]] = stats.get(d[0], 0) + 1
            b, e = spans[p]
            e = b + len(text[b:e].rstrip())
            b = e - len(a)
            edits.append((b, e, s))
    if not edits:
        return text
    for b, e, s in sorted(edits, reverse=True):
        text = text[:b] + s + text[e:]
    return text


# ---- cluster 63 side case: a mangled member function called with no arguments (m2c lost the object) ----------
_ZCALL = re.compile(r"\b(_ZNK?\d+\w+?E\w*)\(\)")


def thisarg(text):
    import argfill as af
    own = af._own(text)
    if not own or not own[0]:
        return text
    head, body = text[:own[2]], text[own[2]:]
    return head + _ZCALL.sub(lambda mm: "%s(%s)" % (mm.group(1), own[0][0]), body)


# ---- clusters 37 54 (game mov r3,#0 / mov r1,r3 the draft lacks): trailing arguments by the game's registers ---
# The shared-zero leftovers of cl_g6t177: calls whose callee paramcount.json does not know (CRO import stubs the
# map misses, Ghidra-named callees) still drafted with fewer arguments than the game passes. Without a parameter
# count, the game's bl is the evidence: the next argument registers r(n)..r3 that hold a proven constant or one of
# the function's own parameters at the bl are appended (gpad: constants only, gpadp: also parameters), as long
# as each one is proven (stops at the first unknown). Non-variadic declarations of the callee are widened (s32).
def gpad(text, params=False):
    import argfill as af
    m = re.search(r"^//! (\S+)", text, re.M)
    own = af._own(text)
    if not m or not own:
        return text
    calls = af._calls(text, own[2])
    if not calls:
        return text
    g = af.game(m.group(1))
    if not g:
        return text
    st = af.sites(g)
    order = {}
    for c in calls:
        order.setdefault(c[1], []).append(c)
    edits, grow = [], {}
    for c in calls:
        ks, ds = st.get(c[1], []), order[c[1]]
        if len(ks) != len(ds) or len(c[4]) >= 4 or not (0 < len(c[4])):
            continue
        k = ks[ds.index(c)]
        if any(af.value(g, k, p) is af.UNK for p in range(len(c[4]))):
            continue    # the draft's own arguments must be traceable too (a real call site, not a stray match)
        add = []
        for p in range(len(c[4]), 4):
            d = af.value(g, k, p)
            if d is af.UNK or d[0] not in (("const", "param") if params else ("const",)):
                break
            s = af._synth(d, own, False)
            if s is None:
                break
            add.append(s)
        if not add:
            continue
        edits.append((c[3], ", " + ", ".join(add)))
        grow[c[0]] = max(grow.get(c[0], 0), len(c[4]) + len(add))
    if not edits:
        return text
    for at, ins in sorted(edits, reverse=True):
        text = text[:at] + ins + text[at:]
    for name, n in grow.items():
        def wid(mm):
            ps = mm.group(2).strip()
            if "..." in ps:
                return mm.group(0)
            have = [] if ps in ("", "void") else [x.strip() for x in ps.split(",")]
            if len(have) >= n:
                return mm.group(0)
            return mm.group(1) + ", ".join(have + ["s32"] * (n - len(have))) + ")" + mm.group(3)
        text = re.sub(r"^((?:extern[^\n;{]*?|[^\n;{=]*?)\b" + re.escape(name) + r"\s*\()([^()]*)\)(\s*;)", wid, text,
                      flags=re.M)
    return text


ORIGIN = "cl_g6t193"
LABEL = "cl93"
# thisarg (lost this of a _ZN member call) judged on all 81 drafts it fits: 0 better, so not a variant
EDITS = [("afix", argfix), ("afixld", lambda t: argfix(t, True)), ("gpad", gpad),
         ("gpadp", lambda t: gpad(t, True)), ("afixgpad", lambda t: gpad(argfix(t, True)))]


RANKS = (15, 46, 36, 71, 88, 29, 69, 48, 75, 37, 54, 34, 83, 41, 60, 63)


def stats(save=None, load=None):
    """per cluster: members before this module's offers (old bestof keys from best_history.tsv), how many of them it
    made better / matching and by how many words; save: the before sets to a json, load: report after vs it."""
    import json
    import pickle
    import diffcluster
    cl = _clusters()
    with open(G6 / "cache/sweep/best.tsv", encoding="utf-8", newline="") as f:
        best = {r["where"]: r for r in csv.DictReader(f, delimiter="\t")}
    first, last = {}, {}
    with open(G6 / "cache/sweep/best_history.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["new_origin"] == ORIGIN:
                first.setdefault(r["where"], r)
                last[r["where"]] = r
    with open(G6 / "cache/diffcluster/hunks.pkl", "rb") as f:
        cache = pickle.load(f)
    if load:
        before = json.load(open(load))
    out = {}
    for rk in RANKS:
        c = cl[rk]
        sig = (c["kind"], c["game"], c["draft"])
        mem = set()
        for w, r in best.items():
            if r["status"] not in ("differ", "error") and w not in first:
                continue
            key = first[w]["old_key"] if (w in first and not load) else (r.get("key") or r["path"])
            v = cache.get((w, key, diffcluster.VERSION))
            if v and not v[2] and any((h[0], h[1], h[2]) == sig for h in v[0]):
                mem.add(w)
        out[rk] = sorted(mem)
        if load:
            b = set(before[str(rk)])
            print("rank %d: %d -> %d" % (rk, len(b), len(mem)))
            continue
        bet = [w for w in mem if w in last]
        mat = sum(1 for w in bet if best[w]["status"] == "match")
        words = sum(int(first[w]["old_diffs"] or 0) - int(best[w]["diffs"] or 0) for w in bet)
        print("rank %d (%s | %s): %d fns, %d better, %d matches, %d words closer" % (
            rk, c["game"] or "-", c["draft"] or "-", len(mem), len(bet), mat, words))
    if save:
        json.dump(out, open(save, "w"))


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:   # noqa: a malformed draft never stops the variants stage
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def workers(mb=250):
    """all cores, but this run keeps to 25% of MemAvailable (brief) at mb per judge worker x 1.5"""
    import os
    import poolsize
    return max(1, min(len(os.sched_getaffinity(0)) or 1, int(poolsize.mem_available_mb() * 0.25 / (mb * 1.5))))


def main():
    a = sys.argv[1:]
    if a and a[0] == "members":
        for w, r, sig in members(int(a[1]))[:int(a[2]) if len(a) > 2 else None]:
            print(w, r["diffs"], r["path"])
    elif "--rescore" in a:      # every bestof differ/error draft (or the WHERE args), judged; closer ones to bestof
        import farfix
        only = {x for x in a if not x.startswith("--")} or None
        lim = [int(x[8:]) for x in a if x.startswith("--limit=")]
        n = workers()
        print("cl_g6t193 rescore: %d workers" % n, flush=True)
        farfix.rescore(n, lim[0] if lim else 0, only, every=True, why="*", src=sys.modules[__name__])
    elif a and a[0] == "stats":
        stats(*(a[1:3] if len(a) > 1 else []))
    elif a and a[0] == "full":
        full(a[1])
    elif a and a[0] == "ctx":
        _t179().ctx(int(a[1]), int(a[2]) if len(a) > 2 else 10, int(a[3]) if len(a) > 3 else 0)
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
