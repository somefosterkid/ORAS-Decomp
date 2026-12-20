"""asserttx (g6t801): transplant the game's assert sites 'if (!c) F(0, 0, 0)' into KEPT drafts, statement-level.

The commonest source idiom of the game is if (!cond) F(0, 0, 0): mov r2,#0; mov r1,r2; mov r0,r2; bl F, or the
same three moves and E1A00000 when F is return-only and armlink removed the call (idiom 7; reports/g6t796_explore.md
section 1). Kept drafts lack ~660 such sites and carry ~620 two-zero ones; a fresh m2c draft rarely beats the kept
draft (days of search in it), a 3-way line merge applies to 11 percent (declaration-block conflicts). This tool:
  census       game vs our three-zero call/NOP sites of every game-scope differ row (objects from objcache)
  draft        m2c_draft over the rows with M2C_ALLVAR_DIR (every variant: ctx and ctx+r7) and M2C_OFFER_DIR
               (nothing offered by m2c itself)
  tx           per row: B = plain m2c variant, T = its +r7 variant (removed calls as calls); every B->T hunk is
               mapped into the kept draft K through the B~K line matching (statement level, one hunk at a time,
               declarations separately), candidates {all hunks, call hunks only} x {as is, zero3} + zero3(K);
               aligned (one game) first, the closer ones judged on both games and offered (guard on)
  python3 -I tools/g6/asserttx.py census [--sample N] --out FILE
  python3 -I tools/g6/asserttx.py draft FILE --dir DIR [--jobs 4]
  python3 -I tools/g6/asserttx.py tx FILE --dir DIR [--dry] [--jobs 4]
  python3 -I tools/g6/asserttx.py --test
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import difflib
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parents[1]
G6 = Path(f"{_G6_ROOT}")
BEST = G6 / "cache" / "sweep" / "best.tsv"
NOPW = "mov r0, r0"
MOV0 = re.compile(r"^mov (r[0-3]), #0$")
MOVR = re.compile(r"^mov (r[0-3]), (r[0-3])$")


def log(step, t0, n, note=""):
    print("[asserttx] %-8s %6.1fs n=%d %s" % (step, time.time() - t0, n, note), flush=True)


def zero_regs(ls, i):
    """registers r0-r3 the (up to) three instructions before ls[i] set to zero ({} if one is not a zero move)"""
    z = set()
    for t in ls[max(0, i - 3):i]:
        m = MOV0.match(t)
        if m:
            z.add(m.group(1))
            continue
        m = MOVR.match(t)
        if m and m.group(2) in z:
            z.add(m.group(1))
            continue
        z = set()
    return z


def sites(ls):
    """(three-zero sites, two-zero sites) of a disassembly line list: a bl or removed-call NOP right after moves
    that zero exactly r0-r2 (r0-r1)"""
    n3 = n2 = 0
    for i, t in enumerate(ls):
        if i < 2 or not (t == NOPW or t.startswith("bl ") or t.startswith("blx ")):
            continue
        z = zero_regs(ls, i)
        if z == {"r0", "r1", "r2"}:
            n3 += 1
        elif z == {"r0", "r1"}:
            n2 += 1
    return n3, n2


def _lines(job):
    w, path = job
    try:
        import aligned
        import functable
        import match
        import objcache
        sym = match.marker_symbol(path, w)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        o = match.Object(Path(obj))
        image, addr, main = match.locate(w)
        func = o.function(sym, f"{main:08X}")
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr
        gd = match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True)
        gp = aligned.pool_offsets(gd, addr, thumb)
        lcode, _n = aligned.linked(image, addr, code, relocs, thumb)
        md = match.disasm(lcode, addr, thumb, skipdata=True)
        mp = aligned.pool_offsets(md, addr, thumb)
        g = [gd[k] for k in sorted(gd) if k not in gp]
        m = [md[k] for k in sorted(md) if k not in mp]
        # a bl to a return-only function in ours is the game's NOP after linking: sites() counts both forms
        return w, sites(g), sites(m)
    except BaseException as e:      # noqa: BLE001 - a row the census cannot read is reported, not fatal
        return w, None, repr(e)[:120]


def scope_game():
    return {r["where"] for r in csv.DictReader(open(ROOT / "config" / "scope.tsv"), delimiter="\t") if r["class"] == "game"}


def best_rows():
    return {r["where"]: r for r in csv.DictReader(open(BEST), delimiter="\t")}


def census(a):
    import poolsize
    from concurrent.futures import ProcessPoolExecutor
    t0 = time.time()
    sc, best = scope_game(), best_rows()
    rows = [(w, r["path"]) for w, r in best.items() if w in sc and r["status"] == "differ"]
    nw = min(a.jobs, poolsize.workers(600, items=len(rows)))
    with ProcessPoolExecutor(nw) as ex:
        res = list(ex.map(_lines, rows, chunksize=16))
    log("census", t0, len(rows), "workers %d" % nw)
    out, bad, tg, tm = [], 0, 0, 0
    for w, g, m in res:
        if g is None:
            bad += 1
            continue
        tg += g[0]
        tm += m[0]
        if g[0] > m[0]:
            r = best[w]
            al = int(r["aligned"]) if r["aligned"].isdigit() else -1
            out.append((w, g[0], m[0], m[1], al, r["origin"]))
    print("rows read %d (fail %d); three-zero sites game %d ours %d; rows short %d holding aligned %d" % (
        len(res) - bad, bad, tg, tm, len(out), sum(max(0, o[4]) for o in out)))
    if a.sample and len(out) > a.sample:
        srt = sorted(out, key=lambda o: (o[4], o[0]))     # stratified by aligned: evenly spaced over the sorted rows
        out = [srt[k * len(srt) // a.sample] for k in range(a.sample)]
    with open(a.out, "w") as f:
        f.write("where\tgame3\tours3\tours2\taligned\torigin\n")
        f.writelines("%s\t%d\t%d\t%d\t%d\t%s\n" % o for o in out)
    print("wrote %d rows -> %s" % (len(out), a.out))


def draft(a):
    t0 = time.time()
    ws = [l.split("\t")[0] for l in open(a.list) if l.startswith(("0x", "Dll")) or ":" in l.split("\t")[0]]
    ws = [w for w in ws if w != "where"]
    d = Path(a.dir)
    d.mkdir(parents=True, exist_ok=True)
    (d / "where.txt").write_text("".join(w + "\n" for w in ws))
    env = dict(os.environ, M2C_ALLVAR_DIR=str(d), M2C_OFFER_DIR=str(d / "offer"))
    p = subprocess.run(["nice", "-n", "19", sys.executable, "-I", str(HERE / "m2c_draft.py"), "--where",
                        "@" + str(d / "where.txt"), "--jobs", str(a.jobs)], env=env, capture_output=True, text=True)
    (d / "m2c.log").write_text(p.stdout + p.stderr)
    log("draft", t0, len(ws), "m2c_draft rc %d (log %s)" % (p.returncode, d / "m2c.log"))


# ---------------------------------------------------------------- the transplant (pure text, tested below)
DECL = re.compile(r"^\s*extern\b[^{]*?\b(\w+)\s*\([^;{]*\)\s*;\s*$")
ZCALL = re.compile(r"\b(\w+)\(\s*0\s*,\s*0\s*(?:,\s*0\s*)?\)\s*;")


def _norm(l):
    return " ".join(l.split())


def _arity(K):
    """{name: parameter count} of the prototypes K's own text declares"""
    out = {}
    for m in re.finditer(r"\b(sub_\w+)\s*\(([^()]*)\)\s*;", K):
        a = m.group(2).strip()
        if a and not re.search(r"\b0\b", a):
            out.setdefault(m.group(1), 0 if a == "void" else a.count(",") + 1)
    return out


def _pad(lines, ar):
    """zero-argument calls in LINES widened to the arity K declares for the callee (#165 otherwise: K's own
    prototype has more parameters than m2c's guess at the site)"""
    def f(m):
        n = ar.get(m.group(1))
        k = m.group(0)[len(m.group(1)):].count("0")
        return m.group(0) if not n or n <= k else "%s(%s);" % (m.group(1), ", ".join(["0"] * n))
    return [ZCALL.sub(f, x) for x in lines]


def transplant(K, B, T, calls_only=False, fuzzy=False):
    """K kept draft, B plain m2c variant, T its +r7 variant -> (new K or None, applied hunks, failed hunks).
    Each B->T hunk lands in K where the B lines around it map to K lines (difflib matching of normalised lines):
    an insertion after the K line of B[i-1] (or before that of B[i]), a replace/delete only where all of the B
    lines map to consecutive K lines. Declaration hunks (extern prototypes): a prototype whose name K does not
    mention is added before K's first extern (or the function); nothing else in K's declarations is changed.
    CALLS_ONLY: body hunks that contain no zero-argument call F(0, 0[, 0]) are skipped.
    FUZZY (call hunks only): a hunk whose B lines K lacks (a blank line, m2c's dead argument assignment that the kept
    draft's search dropped) replaces the K lines between the nearest B lines around it that K and T both keep
    (at most 3 unmapped B lines of context, K region at most 3 lines longer than B's)."""
    kl, bl, tl = K.split("\n"), B.split("\n"), T.split("\n")
    sm = difflib.SequenceMatcher(None, [_norm(x) for x in bl], [_norm(x) for x in kl], autojunk=False)
    bmap = {}
    for i, j, n in sm.get_matching_blocks():
        for d in range(n):
            bmap[i + d] = j + d
    ins = {}        # K index -> lines inserted before it
    rep = {}        # K index -> (count, replacement lines)
    decls = []
    ok = bad = 0
    ops = difflib.SequenceMatcher(None, bl, tl, autojunk=False).get_opcodes()
    bt = {i1 + d: j1 + d for tag, i1, i2, j1, j2 in ops if tag == "equal" for d in range(i2 - i1)}
    anchors = sorted(i for i in bmap if i in bt)
    used = []       # K ranges [a, b) a fuzzy hunk rewrote

    def fz(i1, i2, new):
        import bisect
        x = bisect.bisect_left(anchors, i1)
        y = bisect.bisect_left(anchors, i2)
        if x == 0 or y >= len(anchors):
            return False
        p, q = anchors[x - 1], anchors[y]
        kp, kq = bmap[p], bmap[q]
        if (i1 - p - 1) + (q - i2) > 3 or not kp < kq or (kq - kp - 1) > (q - p - 1) + 3:
            return False
        a, b = kp + 1, kq
        if any(a < u2 and u1 < b or a == u1 == b for u1, u2 in used) or any(a <= k < b for k in rep) or \
                any(a < k < b for k in ins):
            return False
        region = tl[bt[p] + 1:bt[q]]
        calls = {_norm(x) for x in new if ZCALL.search(x)}
        if calls & {_norm(x) for x in kl[a:b]}:
            return False        # K has the call there already
        used.append((a, b))
        if a == b:
            ins.setdefault(a, []).extend(region)
        else:
            rep[a] = (b - a, region)
        return True

    for tag, i1, i2, j1, j2 in ops:
        if tag == "equal":
            continue
        new = tl[j1:j2]
        body_new = [x for x in new if x.strip()]
        if tag == "insert" and body_new and all(DECL.match(x) for x in body_new):
            decls += body_new
            continue
        if not body_new and tag == "insert":
            continue        # blank lines only
        if calls_only and not any(ZCALL.search(x) for x in new):
            continue
        if tag == "insert":
            at = bmap[i1 - 1] + 1 if i1 - 1 in bmap else bmap.get(i1)
            if at is None:
                if fuzzy and any(ZCALL.search(x) for x in new) and fz(i1, i2, new):
                    ok += 1
                else:
                    bad += 1
                continue
            if [_norm(x) for x in kl[at:at + len(new)]] == [_norm(x) for x in new] or \
                    [_norm(x) for x in kl[max(0, at - len(new)):at]] == [_norm(x) for x in new]:
                continue        # K has these lines already (a kept draft with the site)
            ins.setdefault(at, []).extend(new)
            ok += 1
        else:       # replace / delete
            ks = [bmap.get(i) for i in range(i1, i2)]
            if None in ks or ks != list(range(ks[0], ks[0] + len(ks))) or ks[0] in rep:
                if fuzzy and any(ZCALL.search(x) for x in new) and fz(i1, i2, new):
                    ok += 1
                else:
                    bad += 1
                continue
            rep[ks[0]] = (len(ks), new)
            ok += 1
    if not ok:
        return None, 0, bad
    ar = _arity(K)
    ins = {k: _pad(v, ar) for k, v in ins.items()}
    rep = {k: (n, _pad(v, ar)) for k, (n, v) in rep.items()}
    out, i = [], 0
    while i < len(kl):
        out.extend(ins.get(i, []))
        if i in rep:
            n, new = rep[i]
            out.extend(new)
            i += n
            continue
        out.append(kl[i])
        i += 1
    out.extend(ins.get(len(kl), []))
    text = "\n".join(out)
    used = {m.group(1) for x in list(ins.values()) + [r[1] for r in rep.values()] for l in x for m in ZCALL.finditer(l)}
    for name in sorted(used):       # a callee T declares in a line no hunk carries (synthetic base: real calls)
        decls += [x for x in tl if DECL.match(x) and DECL.match(x).group(1) == name][:1]
    add = []
    for d in decls:
        name = DECL.match(d).group(1)
        if not re.search(r"\b%s\b" % re.escape(name), K) and d not in add:
            add.append(d)
    if add:
        lines = text.split("\n")
        at = next((k for k, x in enumerate(lines) if x.startswith("extern")), None)
        if at is None:
            return None, 0, bad + 1
        text = "\n".join(lines[:at] + add + lines[at:])
    return (text if text != K else None), ok, bad


CALLST = re.compile(r"^\s*\w+\(\s*0\s*,\s*0\s*(?:,\s*0\s*)?\)\s*;\s*$")


def strip_calls(T):
    """T without its zero-argument call statements (and the if/else blocks they leave empty): the base a 3-way
    transplant needs when there is no plain/+r7 pair (real assert calls: m2c writes them in both variants)"""
    ls = [x for x in T.split("\n") if not CALLST.match(x)]
    changed = True
    while changed:
        changed = False
        for i in range(len(ls) - 1):
            a, b = ls[i].strip(), ls[i + 1].strip()
            if b == "}" and (re.match(r"^if \(.*\) \{$", a) or a == "} else {"):
                ls[i:i + 2] = ["}"] if a == "} else {" else []
                changed = True
                break
    return "\n".join(ls)


HUNKS = {"applied": 0, "unmapped": 0, "fuzzy": 0, "unmapped (fuzzy)": 0}


def candidates(K, pairs):
    """{tag: text} for the kept draft K and [(ctx, B, T)] plain/+r7 variant pairs (texts unequal to K, deduped);
    HUNKS counts the body hunks of the all-hunks transplants (applied / unmapped in K)"""
    import farfix
    out, seen = {}, {K}
    def put(tag, t):
        if t and t not in seen:
            seen.add(t)
            out[tag] = t
    put("z3", farfix.zero3(K))
    names = sorted(set(farfix.ZERO2.findall(K)))
    if len(names) > 1:      # one variant per two-zero callee (an F(0, 0) that is a real two-argument call stays)
        for n in names[:6]:
            put("z3%s" % n[-8:], farfix.zero3(K, {n}))
    for ctx, B, T in pairs:
        synth = B is None
        for co, fu in (((False, False), (True, False), (True, True)) if not synth else ((True, False), (True, True))):
            if B is None:
                B = strip_calls(T)
            t, ok, bad = transplant(K, B, T, calls_only=co, fuzzy=fu)
            if co and not synth:
                HUNKS["fuzzy" if fu else "applied"] += ok
                HUNKS["unmapped (fuzzy)" if fu else "unmapped"] += bad
            if t:
                tag = "%s_%s" % (ctx, "fz" if fu else "calls" if co else "all")
                put(tag, t)
                put(tag + "_z3", farfix.zero3(t))
    return out


def _variants(d):
    """{where: {mode: first variant text}} from DIR/all.tsv (generation order: the first is the base variant)"""
    first = {}
    p = Path(d) / "all.tsv"
    if not p.exists():
        return {}
    for l in open(p):
        w, mode, s, diffs, size, fn = l.rstrip("\n").split("\t")
        first.setdefault(w, {}).setdefault(mode, Path(d) / fn)
    return first


def tx(a):
    import aligned
    import bestof
    from concurrent.futures import ProcessPoolExecutor
    t0 = time.time()
    best = best_rows()
    ws = [l.split("\t")[0] for l in open(a.list)][1:]
    var = _variants(a.dir)
    cd = Path(a.dir) / "tx"
    cd.mkdir(parents=True, exist_ok=True)
    jobs, meta, st = [], [], {}
    for w in ws:
        b = best.get(w)
        if not b or b["status"] != "differ" or not b["aligned"].isdigit():
            st["not a differ row with aligned"] = st.get("not a differ row with aligned", 0) + 1
            continue
        K = open(b["path"], errors="replace").read()
        v = var.get(w, {})
        pairs = [(c, v[c].read_text(), v[c + "+r7"].read_text()) for c in ("none", "this") if c in v and c + "+r7" in v]
        if not pairs:
            st["no +r7 variant pair"] = st.get("no +r7 variant pair", 0) + 1
        # g6t801: every variant against itself without its zero-argument calls (real assert calls too)
        pairs += [(c.replace("+", "") + "s", None, v[c].read_text()) for c in ("none", "none+r7", "this", "this+r7") if c in v]
        cs = candidates(K, pairs)
        st["rows with candidates"] = st.get("rows with candidates", 0) + bool(cs)
        for tag, t in cs.items():
            fn = cd / ("%s_%s.cpp" % (w.replace(":", "_"), tag))
            fn.write_text(t)
            jobs.append((w, str(fn)))
            meta.append((w, tag, int(b["aligned"]), int(b["diffs"])))
    log("cands", t0, len(jobs), "%s hunks %s" % (st, HUNKS))
    t1 = time.time()
    with ProcessPoolExecutor(max(1, a.jobs)) as ex:
        als = list(ex.map(aligned._fill_one, jobs, chunksize=4))
    err = sum(1 for x in als if x is None or x < 0)
    with open(Path(a.dir) / "fails.tsv", "w") as f:
        f.writelines("%s\t%s\n" % j for j, x in zip(jobs, als) if x is None or x < 0)
    with open(Path(a.dir) / "cands.tsv", "w") as f:      # where tag kept-aligned candidate-aligned (one game)
        f.writelines("%s\t%s\t%d\t%s\n" % (m[0], m[1], m[2], x) for m, x in zip(meta, als))
    log("aligned", t1, len(jobs), "compile/symbol failures %d" % err)
    per = {}
    for (w, fn), (w_, tag, ka, kd), al in zip(jobs, meta, als):
        if al is not None and al >= 0 and al < ka and (w not in per or al < per[w][0]):
            per[w] = (al, fn, tag, ka)
    tags = {}
    for w, (al, fn, tag, ka) in per.items():
        k = tag.split("_", 1)[-1] if "_" in tag else tag
        tags[k] = tags.get(k, 0) + 1
    print("rows closer on aligned (one game): %d, aligned %d -> %d; by kind %s" % (
        len(per), sum(p[3] for p in per.values()), sum(p[0] for p in per.values()), tags), flush=True)
    with open(Path(a.dir) / "closer.tsv", "w") as f:
        f.writelines("%s\t%s\t%s\t%d\t%d\n" % (w, p[2], p[1], p[3], p[0]) for w, p in sorted(per.items()))
    if a.dry or not per:
        return
    t2 = time.time()
    items = []
    for w, (al, fn, tag, ka) in sorted(per.items()):
        text = open(fn).read()
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        items.append((w, m.group(2) if m else w, text))
    before = {w: (best[w]["diffs"], best[w]["aligned"]) for w in per}
    got = bestof.judge_pool(items, "asserttx")
    rs = []
    for g in got:
        if g and g[1] in ("differ", "match", "match?"):
            rs.append(g + (bestof.ALIGNED.get((g[0], bestof._key(g[4]))),))
    kept = bestof.offer(rs, "asserttx") if rs else 0
    after = best_rows()
    da = dw = nm = 0
    for w, (d0, a0) in before.items():
        r = after.get(w)
        if r and r["key"] != best[w]["key"]:
            nm += r["status"] == "match"
            dw += int(d0) - (0 if r["status"] == "match" else int(r["diffs"] or d0))
            da += int(a0) - (int(r["aligned"]) if r["aligned"].isdigit() else 0 if r["status"] == "match" else int(a0))
    log("offer", t2, len(items), "judged %d kept %d: aligned closer %d words closer %d matches %d" % (
        len(rs), kept, da, dw, nm))


def test():
    K = "\n".join(['#include "types.h"', 'extern "C" s32 g(s32);', 'extern "C" s32 f(s32 *arg0) {', "    s32 v;",
                   "    v = g(*arg0);", "    if (v != 3) {", "        return 0;", "    }", "    *arg0 = 1;",
                   "    return v;", "}"])
    B = "\n".join(['#include "types.h"', 'extern "C" s32 g(s32, s32);', 'extern "C" s32 f(s32 *arg0) {', "    s32 v;",
                   "    v = g(*arg0, 1);", "    if (v != 3) {", "        return 0;", "    }", "    *arg0 = 1;",
                   "    return v;", "}"])
    T = B.replace("        return 0;", "        sub_00126174(0, 0);\n        return 0;").replace(
        'extern "C" s32 g(s32, s32);', 'extern "C" s32 sub_00126174(int, int);\nextern "C" s32 g(s32, s32);')
    t, ok, bad = transplant(K, B, T)
    assert ok == 1 and bad == 0, (ok, bad)
    assert "    if (v != 3) {\n        sub_00126174(0, 0);\n        return 0;" in t, t
    assert 'extern "C" s32 sub_00126174(int, int);\nextern "C" s32 g(s32);' in t, t       # K's own g kept
    cs = candidates(K, [("none", B, T)])
    assert "sub_00126174(0, 0, 0);" in cs["none_all_z3"] and "sub_00126174(int, int, int);" in cs["none_all_z3"], cs
    # an if-block T adds where B had nothing, anchored after a statement K shares
    T2 = B.replace("    *arg0 = 1;\n", "    *arg0 = 1;\n    if (v == 0) {\n        sub_00126174(0, 0);\n    }\n")
    t2, ok, bad = transplant(K, B, T2, calls_only=True)
    assert ok == 1 and "    *arg0 = 1;\n    if (v == 0) {\n        sub_00126174(0, 0);\n    }\n    return v;" in t2, t2
    # a hunk whose B lines K does not have is refused, and a non-call hunk is skipped with calls_only
    T3 = B.replace("    v = g(*arg0, 1);", "    v = g(*arg0, 2);")
    assert transplant(K, B, T3)[0] is None and transplant(K, B, T3, calls_only=True)[1] == 0
    # the synthetic base (real assert calls): T's call blocks go into K, K's own call is not doubled
    T4 = B.replace("    *arg0 = 1;\n", "    *arg0 = 1;\n    if (v == 0) {\n        g(0, 0);\n    }\n")
    assert strip_calls(T4) == B, strip_calls(T4)
    T4 = T4.replace('extern "C" s32 g(s32, s32);', 'extern "C" s32 sub_h(int, int);\nextern "C" s32 g(s32, s32);').replace("g(0, 0)", "sub_h(0, 0)")
    t4 = candidates(K, [("nones", None, T4)])["nones_calls"]
    assert 'extern "C" s32 sub_h(int, int);' in t4, t4
    t4 = t4.replace("sub_h(", "g(").replace('extern "C" s32 g(int, int);\n', "")
    assert "    *arg0 = 1;\n    if (v == 0) {\n        g(0, 0);\n    }\n    return v;" in t4, t4
    K5 = K.replace("        return 0;", "        sub_00126174(0, 0);\n        return 0;")
    assert transplant(K5, B, T)[0] is None, "a site K has is not inserted twice"
    K6 = 'extern "C" s32 sub_a(int, int);\nextern "C" s32 sub_b(int, int);\nvoid f() {\n    sub_a(0, 0);\n    sub_b(0, 0);\n}'
    c6 = candidates(K6, [])
    assert sorted(c6) == ["z3", "z3sub_a", "z3sub_b"] and "sub_a(0, 0, 0);\n    sub_b(0, 0);" in c6["z3sub_a"], c6
    assert "sub_a(int, int, int);" in c6["z3sub_a"] and "sub_b(int, int);" in c6["z3sub_a"], c6["z3sub_a"]
    # fuzzy: K dropped the dead assignment m2c wrote where the removed call was; the strict pass refuses, fuzzy lands
    B8 = B.replace("        return 0;", "        v = 0;\n        return 0;")
    T8 = T
    assert transplant(K, B8, T8, calls_only=True)[0] is None
    t9, ok9, bad9 = transplant(K, B8, T8, calls_only=True, fuzzy=True)
    assert "sub_00126174(0, 0);" in t9 and "v = 0;" not in t9, (t9, ok9, bad9)
    # arity: K declares the callee with four parameters
    K10 = K.replace('extern "C" s32 g(s32);', 'extern "C" s32 g(s32);\nextern "C" void sub_00126174(s32, s32, s32, s32);')
    t10 = transplant(K10, B, T)[0]
    assert "sub_00126174(0, 0, 0, 0);" in t10 and "(int, int)" not in t10, t10
    assert sites(["mov r2, #0", "mov r1, r2", "mov r0, r2", NOPW]) == (1, 0)
    assert sites(["cmp r0, #0", "mov r1, #0", "mov r0, r1", "bl 0x100"]) == (0, 1)
    assert sites(["mov r2, #0", "ldr r1, [r4]", "mov r0, r2", "bl 0x100"]) == (0, 0)
    print("asserttx: ok")


def main():
    if "--test" in sys.argv:
        return test()
    ap = argparse.ArgumentParser()
    sp = ap.add_subparsers(dest="cmd", required=True)
    c = sp.add_parser("census")
    c.add_argument("--out", required=True)
    c.add_argument("--sample", type=int, default=0)
    c.add_argument("--jobs", type=int, default=4)
    d = sp.add_parser("draft")
    d.add_argument("list")
    d.add_argument("--dir", required=True)
    d.add_argument("--jobs", type=int, default=4)
    x = sp.add_parser("tx")
    x.add_argument("list")
    x.add_argument("--dir", required=True)
    x.add_argument("--jobs", type=int, default=4)
    x.add_argument("--dry", action="store_true")
    a = ap.parse_args()
    {"census": census, "draft": draft, "tx": tx}[a.cmd](a)


if __name__ == "__main__":
    main()
