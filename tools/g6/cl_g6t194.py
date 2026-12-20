"""cl_g6t194 (g6t194): diffcluster3 ranks 43 86 49 72 91 94 55 65 73 45 51 90 70 53 (branches, frame size,
float moves, nops, vcall object, store order).

  python3 -I tools/g6/cl_g6t194.py members RANK [N]       cluster members (diffcluster3 clusters, hunks.pkl)
  python3 -I tools/g6/cl_g6t194.py ctx RANK [N] [SKIP]     game | draft asm around the hunk, with the draft C
  python3 -I tools/g6/cl_g6t194.py --rescore [--all]       variants judged on the members (--all: every differ)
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


def _helpers():
    import cl_g6t179
    cl_g6t179._clusters = _clusters
    return cl_g6t179


def _close(text, i, o="(", c=")"):
    """index past the bracket closing the one at text[i], or -1"""
    d = 0
    for k in range(i, len(text)):
        ch = text[k]
        if ch == o:
            d += 1
        elif ch == c:
            d -= 1
            if d == 0:
                return k + 1
    return -1


# ---- rank 86 (game bls F, draft beq F): the zero-trip guard of a counted loop --------------------------------------
# Drafts print 'for (i = 0; i < n; i++)' as 'if (n > 0U) { do { B } while (i < n); }' (m2c) or 'if (n != 0) {..}'
# (Ghidra). armcc folds the guard 'n > 0U' to 'n != 0' (cmp; beq) but tests a while loop's condition at entry as
# written with i = 0: cmp n, #0; bls (unsigned) / ble (signed). Rewrite: 'while (C) { B }' when the if holds only
# the do-while, the counter's last assignment before the if is '= 0' and the guard is the condition with the
# counter 0 (casts ignored; '!= 0' guards only for unsigned conditions).
_CAST = re.compile(r"\((?:const )?(?:unsigned |signed )?[A-Za-z_]\w*(?: ?\*+)?\) ?")
_CMP = re.compile(r"^(.+?) (<|>|<=|>=|!=) (.+)$")
_ZERO = {"0", "0U", "0u", "'\\0'", "0x0", "(u8)0", "NULL"}
_UNS = re.compile(r"\b(?:u8|u16|u32|uint|byte|ushort|uchar|size_t|unsigned)\b|\b0U\b")


def _core(e):
    e = e.strip()
    while e.startswith("(") and _close(e, 0) == len(e):
        e = e[1:-1].strip()
    e = _CAST.sub("", e)
    e = re.sub(r"\s+", " ", e)
    while e.startswith("(") and _close(e, 0) == len(e):
        e = e[1:-1].strip()
    return e


def _guard_ok(p, c, before):
    m = _CMP.match(_core(c))
    if not m:
        return False
    a, op, b = m.groups()
    if re.fullmatch(r"[A-Za-z_]\w*", a) and op in ("<", "!="):
        v, other = a, b
    elif re.fullmatch(r"[A-Za-z_]\w*", b) and op in (">", "!="):
        v, other = b, a
    else:
        return False
    if re.search(r"\b%s\b" % re.escape(v), other):
        return False
    inits = re.findall(r"\b%s = ([^;]+);" % re.escape(v), before)
    if not inits or inits[-1].strip() not in _ZERO:
        return False
    other = _core(other)
    pc = _core(p)
    if pc == other:
        return _UNS.search(c + " " + p) is not None
    m = _CMP.match(pc)
    if not m:
        return False
    x, pop, y = m.groups()
    if _core(x) == other and y.strip() in _ZERO:
        return pop == ">" or (pop == "!=" and _UNS.search(c + " " + p) is not None)
    if _core(y) == other and x.strip() in _ZERO:
        return pop == "<" or (pop == "!=" and _UNS.search(c + " " + p) is not None)
    return False


_IFDO = re.compile(r"\bif \(")


def guardloop(text):
    out, pos, changed = [], 0, False
    for m in _IFDO.finditer(text):
        if m.start() < pos:
            continue
        pe = _close(text, m.end() - 1)
        if pe < 0:
            continue
        mb = re.compile(r"\s*\{\s*do \{").match(text, pe)
        if not mb:
            continue
        ob = text.index("{", pe)
        ifend = _close(text, ob, "{", "}")
        db = mb.end() - 1
        dend = _close(text, db, "{", "}")
        if ifend < 0 or dend < 0:
            continue
        mw = re.compile(r"\s*while \(").match(text, dend)
        if not mw:
            continue
        ce = _close(text, mw.end() - 1)
        if ce < 0 or not re.compile(r"\s*;\s*\}").match(text, ce) or re.compile(r"\s*;\s*\}").match(text, ce).end() != ifend:
            continue
        p = text[m.end():pe - 1]
        c = text[mw.end():ce - 1]
        fstart = text.rfind("\n{", 0, m.start())
        if not _guard_ok(p, c, text[max(0, fstart):m.start()]):
            continue
        out.append(text[pos:m.start()])
        out.append("while (%s) %s" % (c, text[db:dend]))
        pos = ifend
        changed = True
    if not changed:
        return text
    out.append(text[pos:])
    return "".join(out)


# ---- rank 53 (store order): a run of constant stores to one object, printed in the game's (scheduled) order ------
# armcc's scheduler interleaves the stores of an initializer; the source wrote them in field order. A run of >= 4
# consecutive 'M2C_FIELD(B, T *, off) = K;' / '*(T *)(B + off) = K;' / 'B->f = K' statements with one base B,
# constant values and disjoint fields is sorted by offset (drafts with M2C_FIELD / raw casts only).
_SZ = {"s8": 1, "u8": 1, "char": 1, "byte": 1, "undefined1": 1, "bool": 1, "s16": 2, "u16": 2, "short": 2,
       "ushort": 2, "undefined2": 2, "s32": 4, "u32": 4, "int": 4, "uint": 4, "undefined4": 4, "f32": 4,
       "float": 4, "M2C_UNK": 4, "s64": 8, "u64": 8, "undefined8": 8, "f64": 8, "double": 8, "longlong": 8}
_KV = r"(?:-?0x[0-9A-Fa-f]+U?|-?\d+U?|-?\d+\.\d*f?|'\\?.'|\(\w+\) ?-?(?:0x[0-9A-Fa-f]+|\d+)U?)"
_ST = [re.compile(r"^(\s*)M2C_FIELD\((\w+), (\w+) \*, (0x[0-9A-Fa-f]+|\d+)\) = (" + _KV + r");\s*$"),
       re.compile(r"^(\s*)\*\((\w+) \*\)\((\w+) \+ (0x[0-9A-Fa-f]+|\d+)\) = (" + _KV + r");\s*$")]


def _store(line):
    m = _ST[0].match(line)
    if m:
        ind, base, t, off, k = m.groups()
    else:
        m = _ST[1].match(line)
        if not m:
            return None
        ind, t, base, off, k = m.groups()
    if t not in _SZ:
        return None
    return base, int(off, 0), _SZ[t]


def storesort(text, keep_tail=False):
    ls = text.split("\n")
    i, changed = 0, False
    while i < len(ls):
        s = _store(ls[i])
        if not s:
            i += 1
            continue
        j = i
        run = []
        while j < len(ls):
            t = _store(ls[j])
            if not t or t[0] != s[0]:
                break
            run.append((t[1], t[2], ls[j]))
            j += 1
        if len(run) >= 4:
            tail = []
            if keep_tail:
                k = len(run) - 1
                while k > 0 and run[k - 1][0] > run[k][0]:
                    k -= 1
                if k < len(run) - 1:
                    tail = run[k:]
            srt = sorted(run[:len(run) - len(tail)], key=lambda x: x[0]) + tail
            full = sorted(run, key=lambda x: x[0])
            ok = all(full[k][0] + full[k][1] <= full[k + 1][0] for k in range(len(full) - 1))
            if ok and srt != run:
                ls[i:j] = [x[2] for x in srt]
                changed = True
        i = max(j, i + 1)
    return "\n".join(ls) if changed else text


# ---- rank 43 (game bne F; b F, draft beq F; b F): the residue of cl_g6t179's small-switch rewrite ------------------
# cl_g6t179.ifchain_switch takes only a plain variable / field as the switch value; most residue members compare a
# memory expression: M2C_FIELD(p, T *, off), *(T *)(p + off), *(T *)p, optionally under a value cast. Those
# expressions are swapped for placeholder names, ifchain_switch runs, and the names are put back.
_MEMX = re.compile(r"(?:\((?:unsigned |signed )?\w+\) ?)?(?:M2C_FIELD\(|\*\((?:const )?(?:unsigned )?\w+ \*+\))")


def _memexprs(text):
    out = []
    for m in _MEMX.finditer(text):
        i = m.end()
        if text[m.end() - 1] == "(" and m.group(0).endswith("M2C_FIELD("):
            e = _close(text, m.end() - 1)
        elif i < len(text) and text[i] == "(":
            e = _close(text, i)
        else:
            mm = re.compile(r"\**\w+(?:->\w+|\.\w+)*").match(text, i)
            e = mm.end() if mm else -1
        if e > 0:
            out.append(text[m.start():e])
    return out


def memswitch(text):
    import cl_g6t179
    names = {}
    for e in _memexprs(text):
        if e not in names and re.search(re.escape(e) + r"\)? (?:==|!=) ", text):
            names[e] = "cl4v%d_" % len(names)
    if not names:
        return text
    t = text
    for e in sorted(names, key=len, reverse=True):
        t = t.replace("(" + e + ")", names[e]).replace(e, names[e])
    new = cl_g6t179.ifchain_switch(t)
    if new == t:
        return text
    for e, n in names.items():
        new = new.replace(n, "(" + e + ")" if not e.startswith("M2C") else e)
    return new


EDITS = [("guardloop", guardloop), ("storesort", storesort), ("storesort2", lambda t: storesort(t, True)),
         ("memswitch", memswitch)]


def variants(text):
    """[(label, new text)] for quirkfix.variants: each edit alone (labels cl4_<edit>)."""
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError):
            continue
        if new not in seen:
            seen.add(new)
            out.append(("cl4_" + lab, new))
    return out


RANKS = (43, 86, 49, 72, 91, 94, 55, 65, 73, 45, 51, 90, 70, 53)


def rescore(workers, every=False, ranks=RANKS):
    """the variants of the cluster members' best drafts (every differ/error best draft with every) judged; the
    better ones offered to bestof (origin cl_g6t194); rows in farm/cl_g6t194.tsv; per edit: drafts, better,
    matches, differ drafts closer and the words."""
    import collections
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "cl_g6t194" / "judge"
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    if not every:
        mem = {w for k in ranks for w, _, _ in _helpers().members(k)}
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
    print("cl_g6t194: %d rows, %d drafts, %d variants (%.1f s)" % (len(rows), nfn, len(jobs), t1 - t0), flush=True)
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
    kept = bestof.offer(better, "cl_g6t194") if better else 0
    with open(G6 / "farm" / "cl_g6t194.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    cls = "; ".join("%s: %d drafts, %d better, %d matches, %d closer by %d words" % (
        k, has[k], per[k]["better"], per[k]["match"], per[k]["closer"], per[k]["words"]) for k in sorted(has))
    msg = "%d drafts, %d variants, %d better, %d kept" % (nfn, len(jobs), len(better), kept)
    timing.log("cl_g6t194", t2 - t1, 0, len(jobs), msg)
    print("cl_g6t194: %s; judge %.1f s, total %.1f s\n  %s" % (msg, t2 - t1, time.time() - t0, cls))


def main():
    h = _helpers()
    if "--rescore" in sys.argv:
        import os
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        rescore(wk[0] if wk else len(os.sched_getaffinity(0)), "--all" in sys.argv)
        return
    if "--land" in sys.argv:
        import loopfix
        loopfix.land("cl_g6t194")
        return
    if sys.argv[1] == "members":
        ms = h.members(int(sys.argv[2]))
        print(len(ms), "members")
        for w, r, _ in ms[:int(sys.argv[3]) if len(sys.argv) > 3 else 20]:
            print(w, r["diffs"], r["path"])
    elif sys.argv[1] == "judge":
        for x in h.judge(sys.argv[2:]):
            print(*x)
    elif sys.argv[1] == "try":
        import bestof
        for w in sys.argv[2:]:
            row = bestof.get(w)
            for lab, new in variants(Path(row["path"]).read_text()):
                q = G6 / "cache/cl_g6t194" / ("%s_%s.cpp" % (re.sub(r"\W", "_", w), lab))
                q.write_text(new)
                print(q, *h.judge([str(q)])[0][1:3], "was", row["status"], row["diffs"])
    elif sys.argv[1] == "ctx":
        h.ctx(int(sys.argv[2]), int(sys.argv[3]) if len(sys.argv) > 3 else 10,
              int(sys.argv[4]) if len(sys.argv) > 4 else 0)


if __name__ == "__main__":
    main()
