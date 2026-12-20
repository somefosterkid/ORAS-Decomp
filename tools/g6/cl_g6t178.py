"""cl_g6t178: rewrites for diffcluster ranks 26 / 40 / 49 (an extra 'ldr r0,[r0]', 'ldr r1,=a', 'ldr r1,[r1]' in
the draft) and the vthis drafts of ranks 4 / 7, a variant source for quirkfix.variants.

  datamain  Ghidra drafts (autoport) name a global data_<its Rev 2 (as-rev2) address>, but the judge reads data_
            names as main-version addresses (match.untranslate; m2c drafts were fixed in g6t127): in a function that
            moved between the versions every global then names another word. A literal-pool word or an in-function
            string of a moved function pointed past the function: the draft read a pool word as a variable (the
            extra ldr of ranks 26 / 49), or loaded an address the game makes with 'add rN, pc, #k' (rank 40).
            data_<rev2> -> data_<main> (m2c_bake.main_addr), then farfix.pooladdr sees the function's own pool.
  vthis     farfix's virtual-call object (ranks 4 / 7) was judged only on the fartriage regsched rows; these
            variants run it (and the other farfix classes) on top of datamain, so every differing draft gets it.

  python3 -I tools/g6/cl_g6t178.py WHERE...                     # print the variants' labels and diffs
  python3 -I tools/g6/cl_g6t178.py --rescore [--limit N] [--only LIST]   # judge on every differ draft, offer
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")

MARK = re.compile(r"^//! (\S+)", re.M)
DATA = re.compile(r"\bdata_([0-9A-F]{8})\b")


def _where(text):
    m = MARK.search(text)
    if not m:
        return None, None
    mod, _, a = m.group(1).rpartition(":")
    try:
        return (mod or "code.bin"), int(a, 16)
    except ValueError:
        return None, None


def datamain(text):
    """data_<as-rev2 address> -> data_<main address> in a Ghidra (autoport) draft; m2c drafts name main already."""
    if "//m2c-draft" in text:
        return text
    mod, _ = _where(text)
    if mod is None:
        return text
    import m2c_bake
    names = set(DATA.findall(text))
    ren = {}
    try:
        img = _img(mod)
    except Exception:   # noqa
        return text
    for n in names:
        v = int(n, 16)
        try:
            if not img.in_code(v):
                continue                # .data / .bss names of the drafts are main already (measured, 0x0036C47C)
        except Exception:   # noqa
            continue
        mv = m2c_bake.main_addr(mod, v)
        if mv is not None and mv != v:
            ren[n] = "%08X" % mv
    if not ren:
        return text
    return DATA.sub(lambda m: "data_" + ren.get(m.group(1), m.group(1)), text)


_IMG = {}


def _img(mod):
    if mod not in _IMG:
        import config
        _IMG[mod] = config.Image(mod, "as-rev2")
    return _IMG[mod]


def _cstring(img, a, end):
    """the C literal of a NUL-terminated printable ASCII string at the Rev 2 address a (before end), else None"""
    try:
        raw = img.bytes(a, max(0, end - a))
    except Exception:   # noqa
        return None
    n = raw.find(b"\0")
    if n <= 0 or any(not (32 <= c < 127 or c in (9, 10)) for c in raw[:n]):
        return None
    s = raw[:n].decode("ascii").replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n").replace("\t", "\\t")
    return '"%s"' % s


def _pool_target(mod, img, a):
    """the judge's name of what the literal-pool word at Rev 2 address a holds: data_<main> / data_<Mod>_<main>"""
    import m2c_bake
    if mod == "code.bin":
        try:
            v = img.word(a)
        except Exception:   # noqa
            return None
        end = img.base + len(img.data)
        if not img.base <= v < max(end, img.rw + img.rw_size + img.bss_size) or v & 3:
            return None
        mv = m2c_bake.main_addr(mod, v)
        return None if mv is None else "data_%08X" % mv
    try:
        r = img.reloc(a)
    except Exception:   # noqa
        return None
    if r and r[0] == "here":
        return m2c_bake.static_word(mod, a, here=True)
    if r and r[0] == "far":
        return m2c_bake.static_word(mod, a)
    return None


def poolval(text):
    """a word of the function's own literal pool or in-function string that the draft names as a global (data_<its
    own main address>): '&data_P' of a string at P -> the string literal (armcc keeps a string used once in the
    function's pool: 'add rN, pc, #k'); a pool word holding the address of G -> farfix.pooladdr's array form named
    after G (data_G: the name is the address the game loads)."""
    import farfix
    mod, start = _where(text)
    rng = farfix._own_range(text)
    if mod is None or not rng:
        return text
    try:
        img = _img(mod)
        a0 = img.translate(rng[0])
    except Exception:   # noqa
        return text
    if a0 is None:
        return text
    end = a0 + rng[1] - rng[0]
    own = sorted({n for n in DATA.findall(text) if rng[0] <= int(n, 16) < rng[1]})
    if not own:
        return text
    for n in own:
        a = a0 + int(n, 16) - rng[0]
        lit = _cstring(img, a, end)
        if lit and re.search(r"&\s*data_%s\b" % n, text):
            text = re.sub(r"&\s*data_%s\b" % n, lambda m: lit, text)
            body = re.sub(r"^extern [^;\n]*\bdata_%s\b[^;\n]*;[ \t]*\n" % n, "", text, flags=re.M)
            if not re.search(r"\bdata_%s\b" % n, body):
                text = body
    for n in own:       # T *data_P read and written through (farfix.pooladdr takes '*data_P = v' for an assignment)
        m = re.search(r"^extern ((?:const )?(?!code\b)\w+) ?\* ?data_%s;[ \t]*$" % n, text, re.M)
        if not m:
            continue
        body = text[m.end():]
        if re.search(r"&\s*data_%s\b|(?<![*\w])\s*\bdata_%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)" % (n, n), body):
            continue
        text = text[:m.start()] + "extern %s data_%s[];" % (m.group(1), n) + text[m.end():]
    arr = farfix.pooladdr(text)
    for n in own:
        if not re.search(r"^extern [^;\n]*\bdata_%s\[\];" % n, arr, re.M):
            continue
        g = _pool_target(mod, img, a0 + int(n, 16) - rng[0])
        if g and not re.search(r"\b%s\b" % g, arr):
            arr = re.sub(r"\bdata_%s\b" % n, g, arr)
    return arr


def arrglob(text):
    """rank 49: a global table drafted as an int (or T *) read and then indexed ('ldr r1,=G; ldr r1,[r1]; ldrh
    r0,[r1,rX]'): farfix.pooladdr's array form for every global, not only the function's own pool words."""
    import farfix
    return farfix.pooladdr(text, own=False)


GDECL = re.compile(r"^extern ((?:const )?(?:unsigned |signed )?(?!code\b)\w+) ?(\*?) ?(data_\w+);[ \t]*$", re.M)


def derefone(text):
    """rank 26: 'extern T *G' read only as *G / G[k]: the game loads G once (G holds the value, a T); the draft loads
    G and then reads through it. -> 'extern T G', *G -> G, G[k] -> (&G)[k]."""
    for m in list(GDECL.finditer(text)):
        if not m.group(2) or m.group(1) in ("void",):
            continue
        g = m.group(3)
        body = text[m.end():]
        uses = len(re.findall(r"\b%s\b" % g, body))
        star = len(re.findall(r"\*\s*%s\b(?!\s*\[)" % g, body))
        idx = len(re.findall(r"(?<![*\w])\s*\b%s\s*\[" % g, body))
        if not uses or star + idx != uses or not star:
            continue
        body = re.sub(r"\*\s*%s\b" % g, g, body)
        body = re.sub(r"\b%s\s*\[" % g, "(&%s)[" % g, body)
        text = text[:m.start()] + "extern %s %s;" % (m.group(1), g) + body
    return text


def addrarg(text):
    """rank 26: a scalar global passed by value as a whole call argument where the game passes its address
    (ldr r0,=G; bl): f(.., G, ..) -> f(.., &G, ..)."""
    for m in list(GDECL.finditer(text)):
        if m.group(2):
            continue
        g = m.group(3)
        head, body = text[:m.end()], text[m.end():]
        new = re.sub(r"(?<=[(,])(\s*)%s(?=\s*[,)])" % g, r"\1&" + g, body)
        if new != body:
            text = head + new
    return text


EDITS = [("datamain", datamain), ("poolval", poolval), ("arrglob", arrglob), ("derefone", derefone),
         ("addrarg", addrarg)]


def variants(text):
    """[(label, new text)]: datamain alone, then each farfix class (and all of them) on top of it."""
    import farfix
    out, seen = [], {text}
    dm = datamain(text)
    pv = poolval(dm)
    base = [("cl_datamain", dm), ("cl_poolval" if dm == text else "cl_datamain+poolval", pv)]
    if dm == text and pv == text:
        base = [("cl_", text)]          # farfix alone (on every draft; its rescore judged only regsched rows)
    for lab, t in list(base):
        cur, labs = t, []
        for elab, ed in EDITS[2:]:
            new = ed(t)
            if new != t:
                base.append(((lab + "+" if lab != "cl_" else "cl_") + elab, new))
                nc = ed(cur)
                if nc != cur:
                    cur = nc
                    labs.append(elab)
        if len(labs) > 1:
            base.append(((lab + "+" if lab != "cl_" else "cl_") + "+".join(labs), cur))
    for lab, t in base:
        if t not in seen:
            seen.add(t)
            out.append((lab, t))
        for flab, new in farfix.variants(t):
            if new not in seen:
                seen.add(new)
                out.append((lab + "+" + flab if lab != "cl_" else "cl_" + flab, new))
    return out


def _part(x):
    return x[3:] if x.startswith("far") else x


def rescore(workers=None, limit=0, only=None, count=False):
    """every differ draft of bestof: its variants judged (match.check_parallel), the better ones offered to bestof
    (origin cl_g6t178); per edit (the first label part after cl_): drafts, better, matches, closer, words."""
    import collections
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "cl_g6t178"
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] == "differ"]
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
        for lab in {_part(x) for lab, _ in vs for x in lab[3:].split("+") if x}:
            has[lab] += 1
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), re.sub(r"\W", "_", lab)))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
        if limit and nfn >= limit:
            break
    t1 = time.time()
    print("cl_g6t178: %d drafts, %d variants (%.1f s) %s" % (nfn, len(jobs), t1 - t0, dict(has)), flush=True)
    if count:
        return
    res = match.check_parallel(jobs, workers=workers)
    t2 = time.time()
    best, per = {}, collections.defaultdict(collections.Counter)
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        sc = (0, 0) if st == "match" else (1, d)
        old = (1, int(r["diffs"]))
        if sc < old:
            for x in {_part(x) for x in lab[3:].split("+") if x}:
                c = per[x]
                c["better"] += 1
                c["match"] += st == "match"
                c["words"] += old[1] - sc[1]
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r)
    better, matched, words = [], 0, 0
    for w, (sc, st, d, lab, new, r) in best.items():
        if sc < (1, int(r["diffs"])):
            better.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            matched += st == "match"
            words += int(r["diffs"]) - (0 if st == "match" else d)
            per["best:" + lab]["better"] += 1
    kept = bestof.offer(better, "cl_g6t178") if better else 0
    with open(G6 / "farm" / "cl_g6t178.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["diffs"], r["size"]))
    msg = "%d drafts, %d variants, %d better (%d matches, %d words closer), %d kept" % (
        nfn, len(jobs), len(better), matched, words, kept)
    timing.log("cl_g6t178", t2 - t1, 0, len(jobs), msg)
    print("cl_g6t178: %s; judge %.1f s, total %.1f s" % (msg, t2 - t1, time.time() - t0))
    for k in sorted(has):
        print("  %-10s %5d drafts, %4d better, %3d matches, %6d words (any variant containing it)" % (
            k, has[k], per[k]["better"], per[k]["match"], per[k]["words"]))
    print("  winners", sorted(((v["better"], k[5:]) for k, v in per.items() if k.startswith("best:")), reverse=True)[:12])


def main():
    a = sys.argv[1:]
    if a and a[0] == "--rescore":
        import argparse
        ap = argparse.ArgumentParser()
        ap.add_argument("--rescore", action="store_true")
        ap.add_argument("--limit", type=int, default=0)
        ap.add_argument("--only", help="file of wheres")
        ap.add_argument("--workers", type=int, default=0)
        ap.add_argument("--count", action="store_true", help="count the variants, judge nothing")
        o = ap.parse_args(a)
        only = set(Path(o.only).read_text().split()) if o.only else None
        return rescore(o.workers or None, o.limit, only, o.count)
    import difflib
    for w in a:
        p = Path(f"{_G6_ROOT}/cache/sweep/best") / (w.replace(":", "_") + ".cpp")
        t = p.read_text(encoding="utf-8", errors="replace")
        for lab, new in variants(t):
            print("==", w, lab)
            for ln in difflib.unified_diff(t.split("\n"), new.split("\n"), n=0, lineterm=""):
                if ln[:1] in "+-" and not ln.startswith(("+++", "---")):
                    print("  " + ln[:150])


if __name__ == "__main__":
    main()
