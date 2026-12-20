"""scout_g6t160: FAR rewrites found on code.bin functions of >= 400 bytes (fartriage rows 0x..., size >= 400),
a variant source for quirkfix.variants (like farfix / loopfix). Probes: $G6_ROOT/g6t160/probe/{assoc,assoc2,idx}.py.
  idxlast  a three-term address sum with the scaled index in the middle, 'B + I * K + V' (Ghidra
           '(int)pv + u * 4 + iVar1'): armcc adds the scaled index to B first, 'add r0,rB,rI,lsl #2;
           ldr r0,[r0,rV]'; the game adds the two plain terms first (loop-invariant, hoisted out of the loop:
           'add r7,rB,rV' before the loop, 'ldr r0,[r7,rI,lsl #2]'). -> 'B + V + I * K'.
           A constant third term is already folded into the load offset ('ldr [r0,#0xc]'), so V must be a
           variable or a field read (identifier, ->/. chain, M2C_FIELD(...)).
variants(text) lists each rewrite alone and all together; the judge keeps only closer ones.
Result (g6t160, all FAR, 26 s): idxlast 16 drafts (4 in the slice), 0 better (4 worse, 4 equal), so NOT hooked
into quirkfix.variants; kept as the scout harness (rescore/--slice/--land) for the next rewrite of this slice.
  python3 -I tools/g6/scout_g6t160.py --rescore [--jobs=N] [--slice] [WHERE...]   # every FAR row (or the slice)
  python3 -I tools/g6/scout_g6t160.py WHERE...                                     # print the variants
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

_TERM = r"(?:\(\w+(?: \*)?\)\s*)?[A-Za-z_]\w*(?:(?:->|\.)\w+)*"           # (int)pv, p->m_c, iVar1
_IDX = r"\(?[A-Za-z_]\w*(?:(?:->|\.)\w+)* \* (?:0x[0-9A-Fa-f]+|\d+)\)?"      # u * 4, (i * 0x10)
IDXMID = re.compile(r"(?<![\w)\]])(" + _TERM + r") \+ (" + _IDX + r") \+ (?!0x|\d)(" + _TERM + r")(?![\w(\[]|->|\.)")


def _field_end(text, i):
    """end of a balanced M2C_FIELD(...) starting at i, or -1."""
    d = 0
    for j in range(i, min(len(text), i + 400)):
        c = text[j]
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
            if d == 0:
                return j + 1
    return -1


def idxlast(text):
    """'B + I * K + V' -> 'B + V + I * K' (V a variable/field read, not a constant)."""
    head = text.find("//!")
    head = 0 if head < 0 else head
    out, pos = [], 0
    body = text
    for m in IDXMID.finditer(body, head):
        if m.start() < pos:
            continue
        b, i, v = m.group(1), m.group(2), m.group(3)
        if v in ("M2C_FIELD",):
            continue
        # the sum must end here: the next non-space char closes the expression
        rest = body[m.end():m.end() + 3].lstrip()
        if rest[:1] not in (")", ";", ",", "]"):
            continue
        # and start here: no '*' / '-' / '+' operator right before B (it is the first addend)
        before = body[max(0, m.start() - 3):m.start()].rstrip()
        if before[-1:] in ("+", "-", "*", "/"):
            continue
        out.append(body[pos:m.start()])
        out.append("%s + %s + %s" % (b, v, i))
        pos = m.end()
    if not out:
        return text
    out.append(body[pos:])
    return "".join(out)


M2CIDX = re.compile(r"(?<![\w)\]])(\w+) \+ (\(\w+ \* (?:0x[0-9A-Fa-f]+|\d+)\)) \+ (?=M2C_FIELD\()")


def idxlast_m2c(text):
    """m2c 'P + (I * K) + M2C_FIELD(...)' -> 'P + M2C_FIELD(...) + (I * K)'."""
    out, pos = [], 0
    for m in M2CIDX.finditer(text):
        if m.start() < pos:
            continue
        e = _field_end(text, m.end())
        if e < 0:
            continue
        rest = text[e:e + 3].lstrip()
        if rest[:1] not in (")", ";", ",", "]"):
            continue
        out.append(text[pos:m.start()])
        out.append("%s + %s + %s" % (m.group(1), text[m.end():e], m.group(2)))
        pos = e
    if not out:
        return text
    out.append(text[pos:])
    return "".join(out)


EDITS = [("idxlast", idxlast), ("idxlastm", idxlast_m2c)]


def variants(text):
    """[(label, new text)]: each rewrite alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        new = ed(text)
        if new not in seen:
            seen.add(new)
            out.append(("sc" + lab, new))
        nc = ed(cur)
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append(("sc" + "+".join(labs), cur))
    return out


def in_slice(r):
    return r["where"].startswith("0x") and int(r["size"] or 0) >= 400


def rescore(workers, only=None, slice_only=False):
    """best differ/error drafts of the FAR rows (or only the slice): their variants judged, the better ones
    offered to bestof (origin scout160); rows in $G6_ROOT/farm/scout_g6t160.tsv."""
    import collections
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "scout_g6t160"
    work.mkdir(parents=True, exist_ok=True)
    with open(G6 / "farm" / "fartriage.tsv", encoding="utf-8", newline="") as f:
        far = {r["where"]: r for r in csv.DictReader(f, delimiter="\t")}
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error") and r["where"] in far
            and (not slice_only or in_slice(far[r["where"]])) and (not only or r["where"] in only)]
    jobs, meta, has = [], [], collections.Counter()
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        vs = variants(text) if m else []
        for lab in {x for lab, _ in vs for x in lab[2:].split("+")}:
            has[lab] += 1
            has[lab + ":slice"] += in_slice(far[r["where"]])
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), re.sub(r"\W", "_", lab)))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
    t1 = time.time()
    print("scout_g6t160: %d rows, %d variants (%.1f s)" % (len(rows), len(jobs), t1 - t0), flush=True)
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
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        old = old_of(r)
        if sc < old and "+" not in lab:
            c = per[lab[2:]]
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
    kept = bestof.offer(better, "scout160") if better else 0
    with open(G6 / "farm" / "scout_g6t160.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    cls = "; ".join("%s: %d drafts (%d slice), %d better, %d matches, %d closer by %d words" % (
        k, has[k], has[k + ":slice"], per[k]["better"], per[k]["match"], per[k]["closer"], per[k]["words"])
        for k, _ in EDITS)
    msg = "%d drafts, %d variants, %d better (%d matches, %d differ-drafts closer by %d words), %d kept" % (
        len(best), len(jobs), len(better), matched, closer, words, kept)
    timing.log("scout_g6t160", t2 - t1, 0, len(jobs), msg)
    print("scout_g6t160: %s; judge %.1f s, total %.1f s\n  %s" % (msg, t2 - t1, time.time() - t0, cls))


def main():
    import os
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else len(os.sched_getaffinity(0))
    if "--land" in sys.argv:
        import loopfix
        loopfix.land("scout160")
        return
    only = [a for a in sys.argv[1:] if not a.startswith("--")]
    if "--rescore" in sys.argv:
        rescore(workers, set(only) or None, "--slice" in sys.argv)
        return
    import bestof
    for w in only:
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                for a, b in zip(row and Path(row["path"]).read_text().splitlines(), new.splitlines()):
                    if a != b:
                        print("-", a.strip()[:150]); print("+", b.strip()[:150])


if __name__ == "__main__":
    main()
