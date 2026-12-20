"""cl_g6t179 (g6t179): diffcluster clusters 20 39 45 47 52 55 59 60 (register moves, compare and branch family).

  python3 -I tools/g6/cl_g6t179.py members RANK [N]     cluster members (from cache/diffcluster/hunks.pkl)
  python3 -I tools/g6/cl_g6t179.py show RANK [N] [SKIP] game/draft asm + C of N members
  python3 -I tools/g6/cl_g6t179.py --rescore [--all]    variants judged on the cluster members (--all: every differ)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import pickle
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")


def _clusters():
    with open(G6 / "farm/diffcluster/clusters.tsv", encoding="utf-8", newline="") as f:
        return {int(r["rank"]): r for r in csv.DictReader(f, delimiter="\t")}


def members(rank):
    """[(where, best row, fine signature)] of the functions in cluster RANK (as clusters.tsv last saw it)."""
    import diffcluster
    c = _clusters()[rank]
    with open(G6 / "cache/sweep/best.tsv", encoding="utf-8", newline="") as f:
        rows = [r for r in csv.DictReader(f, delimiter="\t") if r["status"] == "differ"]
    with open(G6 / "cache/diffcluster/hunks.pkl", "rb") as f:
        cache = pickle.load(f)
    out = []
    for r in rows:
        v = cache.get((r["where"], r.get("key") or r["path"], diffcluster.VERSION))
        if not v or v[2]:
            continue
        for h in v[0]:
            if h[0] == c["kind"] and h[1] == c["game"] and h[2] == c["draft"]:
                out.append((r["where"], r, (h[0], h[1], h[2])))
                break
    return out


def show(rank, n, skip=0):
    import diffcluster
    import objcache
    ms = members(rank)[skip:skip + n]
    res = objcache.build([r["path"] for _, r, _ in ms], log=False)
    for w, r, sig in ms:
        v = res.get(r["path"])
        if not v or v[0] is None:
            continue
        print(diffcluster.example(w, r["path"], str(v[0]), sig))


def ctx(rank, n, skip=0, before=5, after=3):
    """game and draft side by side around each member's hunk (alignment as diffcluster.hunks), with the draft C."""
    import difflib
    import diffcluster
    import objcache
    ms = members(rank)[skip:skip + n]
    res = objcache.build([r["path"] for _, r, _ in ms], log=False)
    for w, r, sig in ms:
        v = res.get(r["path"])
        if not v or v[0] is None:
            continue
        hs, tags, det = diffcluster.analyse(w, r["path"], str(v[0]), detail=True)
        if det is None:
            continue
        tl, ml, text = det
        h = [h for h in hs if (h[0], h[1], h[2]) == sig]
        if not h:
            continue
        h = h[0]
        ta, mb = [diffcluster.shape(t) for _, t, _ in tl], [diffcluster.shape(t) for _, t, _ in ml]
        g2m = {}
        for a, b, k in difflib.SequenceMatcher(None, ta, mb, autojunk=False).get_matching_blocks():
            for x in range(k):
                g2m[a + x] = b + x
        m2g = {b: a for a, b in g2m.items()}
        mi = h[6][0] if h[6] else None
        gi = h[5][0] if h[5] else None
        if gi is None:
            gi = next((m2g[x] + (mi - x) for x in range(mi, -1, -1) if x in m2g), 0)
        if mi is None:
            mi = next((g2m[x] + (gi - x) for x in range(gi, -1, -1) if x in g2m), 0)
        print("### %s  d=%s  %s  tags %s" % (w, r["diffs"], r["path"], ",".join(tags)))
        gl = ["%s%04x %s" % (">" if h[5] and h[5][0] <= k <= h[5][1] else " ", tl[k][0], tl[k][1])
              for k in range(max(0, gi - before), min(len(tl), gi + after))]
        dl = ["%s%04x %s %s" % (">" if h[6] and h[6][0] <= k <= h[6][1] else " ", ml[k][0], ml[k][1], ml[k][2] or "")
              for k in range(max(0, mi - before), min(len(ml), mi + after))]
        for k in range(max(len(gl), len(dl))):
            print("  %-40s | %s" % (gl[k] if k < len(gl) else "", dl[k] if k < len(dl) else ""))
        syms = [ml[k][2] for k in range(max(0, mi - before), min(len(ml), mi + after)) if ml[k][2]]
        for c in diffcluster.c_lines(text, syms)[:3]:
            print("    C:", c.strip()[:150])


def judge(paths, workers=16, wheres=None):
    """[(path, status, diffs)] of standalone draft files (their //! header names the function; wheres: the
    function of each file when a draft holds several markers, g6t196)."""
    import match
    jobs = []
    for i, p in enumerate(paths):
        text = Path(p).read_text(encoding="utf-8", errors="replace")
        m = match.row_marker(text, wheres[i]) if wheres else re.search(r"^//! (\S+) (\S+)", text, re.M)
        jobs.append((str(Path(p).with_suffix(".j.cpp")), [(match.canon_where(m.group(1)), m.group(2))], text))
    res = match.check_parallel(jobs, workers=workers)
    return [(p, r[0][0][0], r[0][0][1], r[1]) for p, r in zip(paths, res)]

# ---- cluster 45 (game bne F; b F, draft beq F; b F): a switch of < 5 cases, drafted as an if chain --------------
# armcc compiles a small switch as a compare chain in source order: cmp #K1; beq C1; cmp #K2; bne DEFAULT; b C2
# (probe: 0x001EF26C as a switch gives the game's bne/b). Ghidra and m2c print it as if (V == K1) {..} else if
# (V == K2) {..} [else {..}] or with a last "else if (V != K) goto L;". Rewritten as switch (V), one case group
# per arm (V == A || V == B -> case A: case B:), arms in their order, each in braces with a break. Kept only when
# V is a plain variable or field (no call, no ++), the constants differ, there are >= 2 of them and no arm has a
# break (it would leave the switch, not the enclosing loop).
_V = r"[A-Za-z_]\w*(?:(?:->|\.)\w+|\[\w+\])*"
_K = r"(?:-?0x[0-9A-Fa-f]+U?|-?\d+U?|'(?:\\x[0-9a-fA-F]+|\\\d+|\\.|[^'\\])')"
_HEAD = re.compile(r"\bif \((?:\()?(" + _V + r") == (" + _K + r")(?:\))?((?: \|\| (?:\()?\1 == " + _K + r"(?:\))?)*)\) \{")
_ARM_EQ = re.compile(r"\s*else if \((?:\()?(" + _V + r") == (" + _K + r")(?:\))?((?: \|\| (?:\()?\1 == " + _K + r"(?:\))?)*)\) \{")
_ARM_NEGOTO = re.compile(r"\s*else if \((" + _V + r") != (" + _K + r")\) goto (\w+);")
_ARM_ELSE = re.compile(r"\s*else \{")
_ARM_AND = re.compile(r"\s*else if \(\((" + _V + r") == (" + _K + r")\) &&\s*")


def _paren_end(text, i):
    """index just past the ) closing the ( at text[i] (-1: none)"""
    d = 0
    for j in range(i, len(text)):
        if text[j] == "(":
            d += 1
        elif text[j] == ")":
            d -= 1
            if d == 0:
                return j + 1
    return -1


def _brace_end(text, i):
    """index just past the } closing the { at text[i]"""
    d, n = 0, len(text)
    while i < n:
        ch = text[i]
        if ch == "{":
            d += 1
        elif ch == "}":
            d -= 1
            if d == 0:
                return i + 1
        elif ch in "\"'":
            j = i + 1
            while j < n and text[j] != ch:
                j += 2 if text[j] == "\\" else 1
            i = j
        i += 1
    return -1


def _ks(first, rest):
    return [first] + re.findall(r"== (" + _K + r")", rest)


def _kval(k):
    k = k.rstrip("U")
    if k.startswith("'"):
        b = k[1:-1]
        if b.startswith("\\x"):
            return int(b[2:], 16)
        if b.startswith("\\") and b[1:].isdigit():
            return int(b[1:], 8)
        return {"\\n": 10, "\\t": 9, "\\0": 0, "\\\\": 92, "\\'": 39}.get(b, ord(b[-1]))
    return int(k, 0)


_JUMPS = re.compile(r"\b(?:return\b[^;]*|goto \w+);\s*$")
_SEQ = re.compile(r"\s*(?=if \()")


def _arms(text, m):
    """(end, arms) of the if chain at head match m: arms [(constants or None = default, body or None)]"""
    v = m.group(1)
    i = m.end() - 1
    e = _brace_end(text, i)
    if e < 0:
        return None
    arms = [(_ks(m.group(2), m.group(3)), text[i + 1:e - 1])]
    while True:
        a = _ARM_EQ.match(text, e)
        if a and a.group(1) == v:
            i = a.end() - 1
            e2 = _brace_end(text, i)
            if e2 < 0:
                return None
            arms.append((_ks(a.group(2), a.group(3)), text[i + 1:e2 - 1]))
            e = e2
            continue
        sq = _SEQ.match(text, e)                    # if (v == K) {..; return;} if (v == K2) ..: also a chain
        if sq and _JUMPS.search(arms[-1][1]):
            h = _HEAD.match(text, sq.end())
            if h and h.group(1) == v:
                i = h.end() - 1
                e2 = _brace_end(text, i)
                if e2 < 0:
                    return None
                arms.append((_ks(h.group(2), h.group(3)), text[i + 1:e2 - 1]))
                e = e2
                continue
        a = _ARM_AND.match(text, e)                 # g6t219: last arm 'else if ((v == K) && C) {B}' (Ghidra
        if a and a.group(1) == v:                   # folds the case's own test in) -> case K: if (C) {B}
            p = text.find("(", a.start() + a.group(0).find("if ("))
            q = _paren_end(text, p)
            b = re.compile(r"\s*\{").match(text, q) if q > 0 else None
            if b:
                e2 = _brace_end(text, b.end() - 1)
                if e2 > 0 and not re.match(r"\s*else\b", text[e2:]):
                    cond = text[a.end():q - 1].strip()
                    arms.append(([a.group(2)], "\n    if (%s) {%s}\n" % (cond, text[b.end():e2 - 1])))
                    e = e2
            break
        a = _ARM_NEGOTO.match(text, e)
        if a and a.group(1) == v:
            arms.append(([a.group(2)], None))
            arms.append((None, "goto %s;" % a.group(3)))
            e = a.end()
            break
        a = _ARM_ELSE.match(text, e)
        if a:
            i = a.end() - 1
            e2 = _brace_end(text, i)
            if e2 < 0:
                return None
            body = text[i + 1:e2 - 1]
            h = _HEAD.match(body, len(body) - len(body.lstrip()))
            if h and h.group(1) == v:                # else { if (v == K) .. } (m2c): the chain goes on inside
                inner = _arms(body, h)
                if inner and not body[inner[0]:].strip():
                    arms += inner[1]
                    e = e2
                    break
            arms.append((None, body))
            e = e2
        break
    return e, arms


_NEST = re.compile(r"\b(?:switch|while|for)\s*\(|\bdo\s*\{")


def _toplevel(body):
    """the arm body without its nested switch/loop blocks (their break/case/default bind to them)"""
    out, pos = [], 0
    while True:
        m = _NEST.search(body, pos)
        if not m:
            return "".join(out) + body[pos:]
        b = body.find("{", m.start())
        e = _brace_end(body, b) if b >= 0 else -1
        if e < 0:
            return body                 # unbalanced: keep it all (refused as before)
        out.append(body[pos:m.start()])
        pos = e


def _chain(text, m):
    """(start, end, switch text) of the if chain at head match m, or None"""
    r = _arms(text, m)
    if not r:
        return None
    e, arms = r
    v = m.group(1)
    if re.match(r"\s*else\b", text[e:]):
        return None                     # g6t219: the chain goes on in a form _arms does not read
    if sum(c is None for c, _ in arms) > 1:
        return None
    ks = [k for c, _ in arms if c for k in c]
    try:
        vals = [_kval(k) for k in ks]
    except ValueError:
        return None
    if len(vals) < 2 or len(set(vals)) != len(vals):
        return None
    if any(b and re.search(r"\bbreak;|\bcase\b|\bdefault:", _toplevel(b)) for _, b in arms):
        return None                     # g6t219: a break/case of a nested switch or loop is its own
    ind = re.search(r"[ \t]*$", text[:m.start()]).group(0)
    out = ["switch (%s) {" % v]
    for c, b in arms:
        out += ["%scase %s:" % (ind, k) for k in c] if c else [ind + "default:"]
        if b is None:
            out.append(ind + "    break;")
        elif b.startswith("goto "):
            out.append(ind + "    " + b)
        else:
            out.append(ind + "    {" + b.rstrip() + "\n" + ind + "    }")
            out.append(ind + "    break;")
    out.append(ind + "}")
    return m.start(), e, "\n".join(out)


def ifchain_switch(text):
    """every if chain on one variable against >= 2 constants -> a switch (cluster 45)"""
    out, pos = [], 0
    for m in _HEAD.finditer(text):
        if m.start() < pos or re.search(r"else\s*$", text[max(0, m.start() - 12):m.start()]):
            continue
        c = _chain(text, m)
        if not c:
            continue
        out.append(text[pos:c[0]])
        out.append(c[2])
        pos = c[1]
    if not out:
        return text
    return "".join(out) + text[pos:]


_NEG = re.compile(r"\bif \((" + _V + r") != (" + _K + r")\) \{")


def _block_end(text, i):
    """index of the } closing the block that contains text[i] (-1: none)"""
    d = 0
    for j in range(i, len(text)):
        if text[j] == "{":
            d += 1
        elif text[j] == "}":
            d -= 1
            if d < 0:
                return j
    return -1


def negnest_switch(text):
    """g6t219: Ghidra's negated nest 'if (v != K) {X; return..;} Y }' (X always leaves) is 'if (v == K) {Y} else {X}':
    rewritten while the variable is tested against another constant nearby, then ifchain_switch; the text is
    returned unchanged when no switch comes of it"""
    cur = text
    for _ in range(24):
        for m in _NEG.finditer(cur):
            v = m.group(1)
            xe = _brace_end(cur, m.end() - 1)
            if xe < 0 or not _JUMPS.search(_toplevel(cur[m.end():xe - 1]).rstrip()):
                continue
            be = _block_end(cur, xe)
            if be < 0 or re.match(r"\s*else\b", cur[xe:]):
                continue
            near = cur[max(0, m.start() - 400):be]
            if len(set(re.findall(r"\b%s [!=]= (%s)" % (re.escape(v), _K), near))) < 2:
                continue
            y = cur[xe:be].rstrip()
            cur = "%sif (%s == %s) {%s\n} else {%s}\n%s" % (cur[:m.start()], v, m.group(2), y,
                                                           cur[m.end():xe - 1], cur[be:])
            break
        else:
            break
    if cur == text:
        return text
    new = ifchain_switch(cur)
    return text if new == cur or new == ifchain_switch(text) else new


EDITS = [("sw45", ifchain_switch), ("sw45n", negnest_switch)]


def variants(text):
    """[(label, new text)] for quirkfix.variants: each edit alone (labels cl_<edit>)."""
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError):
            continue
        if new not in seen:
            seen.add(new)
            out.append(("cl_" + lab, new))
    return out



RANKS = (20, 39, 45, 47, 52, 55, 59, 60)


def rescore(workers, every=False, ranks=RANKS):
    """the variants of the cluster members' best drafts (every differ/error best draft with every) judged; the
    better ones offered to bestof (origin cl_g6t179); rows in farm/cl_g6t179.tsv; per edit: drafts, better,
    matches, differ drafts closer and the words."""
    import collections
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "cl_g6t179" / "judge"
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    if not every:
        mem = {w for k in ranks for w, _, _ in members(k)}
        rows = [r for r in rows if r["where"] in mem]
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
            q = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
            jobs.append((str(q), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
    t1 = time.time()
    print("cl_g6t179: %d rows, %d drafts, %d variants (%.1f s)" % (len(rows), nfn, len(jobs), t1 - t0), flush=True)
    res = match.check_parallel(jobs, workers=workers) if jobs else []
    t2 = time.time()

    def old_of(r):
        return (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
                int(r["diffs"]) if r["status"] == "differ" else 0)

    best, per = {}, collections.defaultdict(collections.Counter)
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        st = "differ" if st == "match" and tricks else st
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
    better = [(w, st, d if st == "differ" else 0, int(r["size"] or 0), new)
              for w, (sc, st, d, lab, new, r) in best.items()]
    kept = bestof.offer(better, "cl_g6t179") if better else 0
    with open(G6 / "farm" / "cl_g6t179.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    cls = "; ".join("%s: %d drafts, %d better, %d matches, %d closer by %d words" % (
        k, has[k], per[k]["better"], per[k]["match"], per[k]["closer"], per[k]["words"]) for k in sorted(has))
    msg = "%d drafts, %d variants, %d better, %d kept" % (nfn, len(jobs), len(better), kept)
    timing.log("cl_g6t179", t2 - t1, 0, len(jobs), msg)
    print("cl_g6t179: %s; judge %.1f s, total %.1f s\n  %s" % (msg, t2 - t1, time.time() - t0, cls))


def main():
    if "--rescore" in sys.argv:
        import os
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        rescore(wk[0] if wk else len(os.sched_getaffinity(0)), "--all" in sys.argv)
        return
    if "--land" in sys.argv:
        import loopfix
        loopfix.land("cl_g6t179")
        return
    if sys.argv[1] == "members":
        ms = members(int(sys.argv[2]))
        print(len(ms), "members")
        for w, r, _ in ms[:int(sys.argv[3]) if len(sys.argv) > 3 else 20]:
            print(w, r["diffs"], r["path"])
    elif sys.argv[1] == "ctx":
        ctx(int(sys.argv[2]), int(sys.argv[3]) if len(sys.argv) > 3 else 10, int(sys.argv[4]) if len(sys.argv) > 4 else 0)
    elif sys.argv[1] == "judge":
        for x in judge(sys.argv[2:]):
            print(*x)
    elif sys.argv[1] == "try":
        for w in sys.argv[2:]:
            import bestof
            row = bestof.get(w)
            for lab, new in variants(Path(row["path"]).read_text()):
                q = G6 / "cache/cl_g6t179" / ("%s_%s.cpp" % (re.sub(r"\W", "_", w), lab))
                q.write_text(new)
                print(q)
    elif sys.argv[1] == "show":
        show(int(sys.argv[2]), int(sys.argv[3]) if len(sys.argv) > 3 else 10, int(sys.argv[4]) if len(sys.argv) > 4 else 0)


if __name__ == "__main__":
    main()
