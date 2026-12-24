"""scout_g6t158 (FAR scout, CRO module slice: Dll* rows except DllBattle*): module-address rewrites, a variant
source for quirkfix.variants (as farfix). Found on 52 sampled rows (match.py check --asm), counted by scan:
  poolwide  farfix.pooladdr with the function's real extent. farfix._own_range falls back to start + 0x400 (no
            functable module), so a function over 1 KB keeps its pool slots as pointer variables; and a draft
            Ghidra made from the other game's image (the function moved between AS and OR) names its pool slot
            with that game's address, before the start (DllField:0x1B3A0: data_0001B390 = AS 0x1B350 + 0x40).
            Range: start - 0x1000 .. start + size + 0x1000 (the judge drops a real global turned into an array).
  rawdata   an m2c draft that kept a pointer into the module's own data as a number ('(s32 *)0x10048': the
            value namer names only ro words; an unpatched 'here' relocation): the address becomes the module's
            data symbol data_<Module>_<main addr> (extern u8 []), which the judge resolves; port-safe (no
            pointer from an int).
variants(text) lists each class alone and both together; the judge keeps only closer ones.
  python3 -I tools/g6/scout_g6t158.py --rescore [--all] [--limit=N] [WHERE...]   # the slice (or every FAR row)
  python3 -I tools/g6/scout_g6t158.py WHERE...                                    # print the variants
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
_SIZE, _IMG = {}, {}


def _size(where):
    if not _SIZE:
        try:
            with open(G6 / "farm" / "fartriage.tsv", encoding="utf-8", newline="") as f:
                _SIZE.update((r["where"], int(r["size"] or 0)) for r in csv.DictReader(f, delimiter="\t"))
        except OSError:
            _SIZE[""] = 0
    return _SIZE.get(where, 0)


def _wide_range(text):
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m:
        return None
    mod, _, a = m.group(1).rpartition(":")
    try:
        start = int(a, 16)
    except ValueError:
        return None
    size = _size(m.group(1)) or 0x400
    return max(0, start - 0x1000), start + size + 0x1000


def poolwide(text):
    import farfix
    old = farfix._own_range
    farfix._own_range = _wide_range
    try:
        return farfix.pooladdr(text)
    finally:
        farfix._own_range = old


RAW = re.compile(r"\(((?:const )?\w+(?: \*+)? \*)\)\s*0x([0-9A-Fa-f]{4,8})\b")


def _image(mod):
    if mod not in _IMG:
        try:
            import config
            _IMG[mod] = config.Image(mod, "as-rev2")
        except Exception:   # noqa
            _IMG[mod] = None
    return _IMG[mod]


def rawdata(text):
    """(T *)0xV with V past the module's code (its data) -> (T *)data_<Module>_<main V>; m2c drafts only."""
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m or "m2c" not in text[:text.find("//!") + 400] and "M2C_" not in text:
        return text
    mod = m.group(1).rpartition(":")[0]
    if not mod.startswith("Dll"):
        return text
    img = _image(mod)
    if img is None:
        return text
    import bisect
    import m2c_bake
    img.reloc(0)
    try:                                # the game's own literals: relocated words in and just past the function
        start = img.translate(int(m.group(1).rpartition(":")[2], 16))
    except Exception:   # noqa
        return text
    end = start + (_size(m.group(1)) or 0x400) + 0x100
    tg = sorted({t for a, t in img._internal.items() if start <= a < end and img.segment_kind(t) in (1, 2)})
    names = {}
    k = text.find("//!")
    base = {}
    for v in sorted({int(v, 16) for _, v in RAW.findall(text[k:])}):
        if img.segment_kind(v) not in (1, 2):           # .rodata / .data only (.bss offsets restart at 0)
            continue
        i = bisect.bisect_right(tg, v) - 1              # the relocated address the game's literal holds: the
        base[v] = tg[i] if i >= 0 and v - tg[i] < 0x1000 else v     # TU's constant block, then an offset

    def sub(mm):
        v = int(mm.group(2), 16)
        if v not in base:
            return mm.group(0)
        nm = "data_%s_%08X" % (mod, m2c_bake.main_addr(mod, base[v]))
        names[nm] = 1
        return "(%s)(%s + 0x%X)" % (mm.group(1), nm, v - base[v]) if v != base[v] else "(%s)%s" % (mm.group(1), nm)
    body = RAW.sub(sub, text[k:])
    if not names:
        return text
    new = text[:k] + body
    decl = "".join("extern u8 %s[];\n" % n for n in names if not re.search(r"\b%s\b" % n, text[:k]))
    sym = re.search(r"^//! \S+ (\S+)", text, re.M).group(1)
    d = re.search(r"^[^\n;{}]*\b%s\s*\([^;{]*\)\s*\{" % re.escape(sym), new, re.M)    # the definition
    if not d:
        return text
    return new[:d.start()] + decl + new[d.start():]


NARROW = re.compile(r"\((char|byte|undefined1|bool|sbyte|short|ushort|undefined2)\)\s*(\w+)\[([^\[\]]+)\]")
WIDE_DECL = r"^\s*(?:const )?(?:int|uint|undefined4|u32|s32|ulong|long) \*%s;|[(,]\s*(?:int|uint|undefined4|u32|s32) \*%s[,)]"
UNS = {"char": "u8", "byte": "u8", "undefined1": "u8", "bool": "u8", "sbyte": "u8",
       "short": "u16", "ushort": "u16", "undefined2": "u16"}


def _narrow(text, unsigned):
    """Ghidra's '(char)P[N]' / '(short)P[N]' on a word pointer P: the game reads the byte/halfword at P + N
    (ldrb/ldrh), the draft loads the word and truncates (ldr + and/tst/sxtb) -> '*(T *)(P + N)'."""
    k = text.find("//!")
    if k < 0:
        return text
    ok = {}

    def sub(m):
        t, p, n = m.groups()
        if p not in ok:
            ok[p] = bool(re.search(WIDE_DECL % (re.escape(p), re.escape(p)), text[k:], re.M))
        if not ok[p]:
            return m.group(0)
        return "*(%s *)(%s + %s)" % (UNS[t] if unsigned else t, p, n.strip())
    return text[:k] + NARROW.sub(sub, text[k:])


def narrow(text):
    return _narrow(text, False)


def narrowu(text):
    return _narrow(text, True)


EDITS = [("poolwide", poolwide), ("rawdata", rawdata), ("narrow", narrow), ("narrowu", narrowu)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        new = ed(text)
        if new not in seen:
            seen.add(new)
            out.append(("sc8" + lab, new))
        nc = ed(cur)
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append(("sc8" + "+".join(labs), cur))
    return out


def _workers():
    """memory-sized (project rule): half of MemAvailable / (measured compile RSS 120 MB x 1.5), at most nproc."""
    import os
    avail = 0
    try:
        for ln in open("/proc/meminfo"):
            if ln.startswith("MemAvailable:"):
                avail = int(ln.split()[1]) * 1024
    except OSError:
        pass
    return max(1, min(len(os.sched_getaffinity(0)) or 1, int(avail / 2 / (120e6 * 1.5))))


def in_slice(where):
    return where.startswith("Dll") and not where.startswith("DllBattle")


def rescore(workers, limit=0, only=None, every=False):
    import collections
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "scout_g6t158"
    work.mkdir(parents=True, exist_ok=True)
    with open(G6 / "farm" / "fartriage.tsv", encoding="utf-8", newline="") as f:
        far = {r["where"] for r in csv.DictReader(f, delimiter="\t") if every or in_slice(r["where"])}
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error") and r["where"] in far]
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
        for lab in {x for lab, _ in vs for x in lab[3:].split("+")}:
            has[lab] += 1
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), re.sub(r"\W", "_", lab)))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
        if limit and nfn >= limit:
            break
    t1 = time.time()
    print("scout_g6t158: %d drafts, %d variants, %d workers (%.1f s)" % (nfn, len(jobs), workers, t1 - t0), flush=True)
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
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        old = old_of(r)
        if sc < old and "+" not in lab:
            c = per[lab[3:]]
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
            per["best:" + lab[3:]]["better"] += 1
            if r["status"] == "differ":
                closer += 1
                words += old[1] - sc[1]
    kept = bestof.offer(better, "scout_g6t158") if better else 0
    with open(G6 / "farm" / "scout_g6t158.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    cls = "; ".join("%s: %d drafts, %d better, %d matches, %d closer by %d words" % (
        k, has[k], per[k]["better"], per[k]["match"], per[k]["closer"], per[k]["words"]) for k, _ in EDITS)
    msg = "%d drafts, %d variants, %d better (%d matches, %d differ-drafts closer by %d words), %d kept" % (
        nfn, len(jobs), len(better), matched, closer, words, kept)
    timing.log("scout_g6t158", t2 - t1, 0, len(jobs), msg)
    print("scout_g6t158: %s; judge %.1f s, total %.1f s\n  %s\n  winners %s" % (
        msg, t2 - t1, time.time() - t0, cls, {k: v["better"] for k, v in per.items() if k.startswith("best:")}))


def main():
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else _workers()
    if "--land" in sys.argv:
        import loopfix
        loopfix.land("scout_g6t158")
        return
    if "--rescore" in sys.argv:
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        rescore(workers, lim[0] if lim else 0, set(only) or None, "--all" in sys.argv)
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                print(new[new.find("//!"):][-2500:])


if __name__ == "__main__":
    main()
