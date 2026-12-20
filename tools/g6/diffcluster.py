"""diffcluster (g6t163): the scout's hand-sampling of diffs, by machine: edit signatures clustered over every draft.

  python3 -I tools/g6/diffcluster.py [--far] [--best TSV] [--jobs N] [--limit N] [--top 40] [--out DIR]

For every non-matching best draft (cache/sweep/best.tsv status differ; --far: only farm/fartriage.tsv rows) the draft
object (objcache, a hit when judged) and the game's code are paired (difftax.pair), disassembled, pool words taken
out and aligned on register-free text (difflib). Each maximal run of differing instructions is a hunk; its edit
signature is the hunk with registers r4-r12 renamed by first use (game and draft jointly; r0-r3/sp/lr/pc kept: they
carry the ABI), VFP registers renamed, immediates bucketed (#0 #1 #s<16 #b<256 #L), branch targets dropped and pool
loads reduced to the kind of their word: =a an address (a draft relocation, or a game word that is an address or 0,
which in a CRO the loader fills), =k a small constant; the draft symbol name stays for the examples. ARM words under
0x00100000 are data (andeq r0, r0, ...) and skipped. Kind: REG (only registers differ), SCHED (same instructions,
other order), EDIT. A hunk with a draft call/symbol maps to the draft C lines naming that symbol.
Signatures are clustered exactly (fine) and by mnemonics only (coarse); clusters rank by score = the sum over
their functions of min(hunk words, CAP): functions x words, with one huge hunk capped. Coverage: per function the existing detectors run (farfix.EDITS classes
on the source, quirkscan.detect tags on the asm, REG -> regfix, SCHED -> permute, game =a/=func vs draft #0 ->
m2c_bake.static_word); a cluster is covered when one detector fires on >= 50% of its functions at >= 2x its base
rate; REG hunks belong to regfix/permute (IDIOMS g6t128), SCHED to permute, a lone game nop to idiom 7 (IDIOMS g6t31),
STUB (draft under half the game size) to a redraft. Outputs: OUT/clusters.tsv (fine), OUT/coarse.tsv, OUT/<rank>.md (3 examples: game and draft asm, C lines).
Cache: cache/diffcluster/hunks.pkl, per (where, draft key, VERSION); a rerun only pairs changed drafts.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import difflib
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
os.environ.setdefault("MATCH_VERSION", "as-rev2")
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
VERSION = 2
CAP = 16            # words a hunk adds to a cluster score (a whole-function rewrite is not a cause)
MAXSIG = 6          # instructions per side kept in a signature
MAXHUNKS = 60       # hunks kept per function
TICK = chr(96)
FENCE = TICK * 3

import difftax      # noqa: E402

RULE_KIND = {"REG": "regfix/permute (REG)", "SCHED": "permute (SCHED)", "STUB": "stub (redraft)"}
KEEP = {"r0", "r1", "r2", "r3", "sp", "lr", "pc"}
RX_REG = re.compile(r"\b(r1[0-5]|r[0-9]|sb|sl|fp|ip|sp|lr|pc)\b")
RX_VREG = re.compile(r"\b([sdq])([0-9]{1,2})\b")
RX_IMM = re.compile(r"#(-?)(0x[0-9a-fA-F]+|\d+)")
RX_POOL = re.compile(r"\[pc(?:, #(-?(?:0x[0-9a-f]+|\d+)))?\]")
RX_BR = re.compile(r"^(b|bl|blx)(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?(\.w)?$")


def bucket(m):
    v = int(m.group(2), 0)
    s = m.group(1)
    if v in (0, 1):
        return "#" + s + str(v)
    return "#" + s + ("s" if v < 16 else "b" if v < 256 else "L")


def pool_at(off, t, thumb):
    m = RX_POOL.search(t)
    if not m or not (t.startswith("ldr") or t.startswith("vldr")):
        return None
    imm = int(m.group(1), 0) if m.group(1) else 0
    return ((off + 8) if not thumb else ((off + 4) & ~3)) + imm


def word(code, o):
    return int.from_bytes(code[o:o + 4], "little") if 0 <= o and o + 4 <= len(code) else None


def sym_kind(name):
    if name.startswith("sub_Dll") or name.startswith("imp_") or "import" in name.lower():
        return "imp"
    if name.startswith("sub_") or name.startswith("_Z") or name.startswith("__"):
        return "func"
    return "data"


def value_kind(v):
    if v is None:
        return "?"
    return "k" if 0 < v < 0x10000 or v >= 0xFFFF0000 else "a"


def inst_list(code, dis, thumb, relocs):
    """[(off, text with branch targets/pool loads symbolic, symbol name or None)]"""
    pools = difftax.pool_offsets(code, dis, thumb)
    out = []
    for off, t in sorted(dis.items()):
        if off in pools or (not thumb and (word(code, off) or 0) < 0x00100000):
            continue
        mn, _, ops = t.partition(" ")
        sym = None
        if RX_BR.match(mn) and "#" in ops:
            t = mn + " F"
            if relocs is not None and off in relocs:
                sym = relocs[off][1].get("name")
        else:
            p = pool_at(off, t, thumb)
            if p is not None:
                if relocs is not None and p in relocs:
                    sym = relocs[p][1].get("name") or ""
                    k = "a"
                else:
                    k = value_kind(word(code, p))
                t = mn + " " + RX_POOL.sub("=" + k, ops)
        out.append((off, t, sym))
    return out


def shape(t):
    """the alignment key: registers and immediates dropped"""
    return RX_IMM.sub("#", difftax.regnorm(t))


class Namer:
    def __init__(self):
        self.r, self.v = {}, {}

    def __call__(self, t):
        def reg(m):
            x = m.group(1)
            if x in KEEP:
                return x
            return self.r.setdefault(x, "R" + "abcdefghij"[min(len(self.r), 9)])

        def vreg(m):
            return self.v.setdefault(m.group(0), m.group(1).upper() + str(len(self.v)))
        return RX_IMM.sub(bucket, RX_VREG.sub(vreg, RX_REG.sub(reg, t)))


def hunks(tl, ml):
    """[(kind, game sig, draft sig, coarse, words, game span, draft span)] of the differing runs"""
    ta, mb = [shape(t) for _, t, _ in tl], [shape(t) for _, t, _ in ml]
    sm = difflib.SequenceMatcher(None, ta, mb, autojunk=False)
    al = []     # (gi or None, mi or None, state)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == "equal":
            for k in range(i2 - i1):
                al.append((i1 + k, j1 + k, "E" if tl[i1 + k][1] == ml[j1 + k][1] else "R"))
        else:
            for k in range(max(i2 - i1, j2 - j1)):
                al.append((i1 + k if i1 + k < i2 else None, j1 + k if j1 + k < j2 else None, "S"))
    out, i = [], 0
    while i < len(al) and len(out) < MAXHUNKS:
        if al[i][2] == "E":
            i += 1
            continue
        j = i
        while j < len(al) and al[j][2] != "E":
            j += 1
        run = al[i:j]
        g = [x[0] for x in run if x[0] is not None]
        m = [x[1] for x in run if x[1] is not None]
        nm = Namer()
        gs = [nm(tl[x][1]) for x in g[:MAXSIG]]
        ms = [nm(ml[x][1]) for x in m[:MAXSIG]]
        if all(x[2] == "R" for x in run):
            kind = "REG"
        elif sorted(tl[x][1] for x in g) == sorted(ml[x][1] for x in m):
            kind = "SCHED"
        else:
            kind = "EDIT"
        if len(g) > MAXSIG:
            gs.append("+%d" % (len(g) - MAXSIG))
        if len(m) > MAXSIG:
            ms.append("+%d" % (len(m) - MAXSIG))
        coarse = (kind, " ".join(t.split(" ")[0] for t in gs), " ".join(t.split(" ")[0] for t in ms))
        out.append((kind, "; ".join(gs), "; ".join(ms), coarse, max(len(g), len(m)),
                    (g[0], g[-1]) if g else None, (m[0], m[-1]) if m else None))
        i = j
    return out


def detectors(text, game, ours, hs):
    """the existing rules that fire on this draft (function level)"""
    tags = set()
    try:
        import farfix
        for lab, ed in farfix.EDITS:
            if ed(text) != text:
                tags.add("farfix:" + lab)
    except Exception:   # noqa
        pass
    try:
        import quirkscan
        tags.update("quirk:" + t for t in quirkscan.detect(game, ours, ""))
    except Exception:   # noqa
        pass
    for kind, gs, ms, *_ in hs:
        if kind == "REG":
            tags.add("regfix")
        elif kind == "SCHED":
            tags.add("permute")
        if ("=a" in gs or "=func" in gs) and "#0" in ms and "=a" not in ms:
            tags.add("static_word")
    return sorted(tags)


def analyse(where, source, objpath, detail=False):
    import match
    image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, source, objpath)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = match.functable.table().get(module, {}).get(main)
    if entry is not None:
        tlen = image.translate_end(entry[0]) - addr
        if 0 < tlen < 1 << 16 and tlen != len(code):
            tcode = image.bytes(addr, tlen)
        if len(code) < entry[1] // 2 and entry[1] - len(code) >= 16:
            return [("STUB", "", "", ("STUB", "", ""), max(1, (entry[1] - len(code)) // 4), None, None)], ["stub"], None
    tdis, mdis = match.disasm(tcode, addr, thumb), match.disasm(code, addr, thumb)
    tl, ml = inst_list(tcode, tdis, thumb, None), inst_list(code, mdis, thumb, relocs)
    hs = hunks(tl, ml)
    text = Path(source).read_text(encoding="utf-8", errors="replace")
    tags = detectors(text, [t for _, t in sorted(tdis.items())], [t for _, t in sorted(mdis.items())], hs)
    if not detail:
        return hs, tags, None
    return hs, tags, (tl, ml, text)


def work(job):
    where, key, source, objpath = job
    try:
        hs, tags, _ = analyse(where, source, objpath)
        return where, key, [h[:5] for h in hs], tags, None
    except BaseException as e:  # noqa
        return where, key, [], [], f"{type(e).__name__}: {e}"[:120]


def c_lines(text, syms):
    out = []
    for s in syms:
        if not s:
            continue
        for ln in text.splitlines():
            if s in ln and not ln.lstrip().startswith(("//", "extern", "#")) and ln.strip() not in out:
                out.append(ln.strip())
                break
    return out[:4]


def example(where, source, objpath, sig):
    """markdown of one function's hunk with this fine signature"""
    hs, tags, det = analyse(where, source, objpath, detail=True)
    if det is None:
        return "### %s: stub\n" % where
    tl, ml, text = det
    for h in hs:
        if (h[0], h[1], h[2]) != sig:
            continue
        lines = ["### %s  (%s)" % (where, source), "", "tags: " + (", ".join(tags) or "-"), ""]
        for side, span, lst in (("game", h[5], tl), ("draft", h[6], ml)):
            lines.append("%s:" % side)
            lines.append(FENCE)
            if span:
                a, b = max(0, span[0] - 2), min(len(lst), span[1] + 3)
                for k in range(a, b):
                    mark = ">" if span[0] <= k <= span[1] else " "
                    lines.append("%s %04x  %s%s" % (mark, lst[k][0], lst[k][1], ("   <" + lst[k][2] + ">") if lst[k][2] else ""))
            else:
                lines.append("(nothing)")
            lines.append(FENCE)
        syms = [ml[k][2] for k in range(max(0, h[6][0] - 1), min(len(ml), h[6][1] + 2))] if h[6] else []
        cl = c_lines(text, syms)
        if cl:
            lines += ["draft C:", FENCE + "c"] + cl + [FENCE]
        return "\n".join(lines) + "\n"
    return "### %s: signature not found on rerun\n" % where


def mem_jobs():
    """min(nproc, half of MemAvailable / (per-worker RSS x 1.5)); RSS measured, DIFFCLUSTER_RSS_MB"""
    per = float(os.environ.get("DIFFCLUSTER_RSS_MB", "80"))
    avail = 0
    for ln in open("/proc/meminfo"):
        if ln.startswith("MemAvailable:"):
            avail = int(ln.split()[1]) / 1024
    return max(1, min(len(os.sched_getaffinity(0)), int(avail / 2 / (per * 1.5))))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--best", default=str(G6 / "cache/sweep/best.tsv"), help="where..key..path TSV (bestof columns)")
    ap.add_argument("--far", action="store_true", help="only the FAR rows of farm/fartriage.tsv")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--min-fns", type=int, default=3)
    ap.add_argument("--out", default=str(G6 / "farm/diffcluster"))
    ap.add_argument("--cache", default=str(G6 / "cache/diffcluster/hunks.pkl"))
    a = ap.parse_args()
    T = [time.time()]

    def step(name):
        T.append(time.time())
        print("%-10s %6.1f s" % (name, T[-1] - T[-2]), file=sys.stderr, flush=True)

    import csv
    with open(a.best, encoding="utf-8", newline="") as f:
        rows = [r for r in csv.DictReader(f, delimiter="\t") if r["status"] == "differ"]
    if a.far:
        with open(G6 / "farm/fartriage.tsv", encoding="utf-8", newline="") as f:
            far = {r["where"] for r in csv.DictReader(f, delimiter="\t")}
        rows = [r for r in rows if r["where"] in far]
    if a.limit:
        rows = rows[:a.limit]
    cp = Path(a.cache)
    cache = {}
    if cp.exists():
        with open(cp, "rb") as f:
            cache = pickle.load(f)
    ck = lambda r: (r["where"], r.get("key") or r["path"], VERSION)     # noqa: E731
    todo = [r for r in rows if ck(r) not in cache]
    step("read")
    print("%d rows, %d cached, %d to pair" % (len(rows), len(rows) - len(todo), len(todo)), file=sys.stderr)
    if todo:
        import objcache
        res = objcache.build([r["path"] for r in todo], log=False)
        objs = {p: str(v[0]) for p, v in res.items() if v and v[0] is not None}
        step("objects")
        jobs = [(r["where"], ck(r), r["path"], objs[r["path"]]) for r in todo if r["path"] in objs]
        n = a.jobs or mem_jobs()
        from multiprocessing import Pool
        errs = 0
        with Pool(n, initializer=os.nice, initargs=(19,)) as pool:
            for where, key, hs, tags, err in pool.imap_unordered(work, jobs, chunksize=16):
                cache[key] = (hs, tags, err)
                errs += bool(err)
        step("pair x%d" % n)
        print("paired %d (%d errors)" % (len(jobs), errs), file=sys.stderr)
        cp.parent.mkdir(parents=True, exist_ok=True)
        tmp = cp.with_suffix(".tmp%d" % os.getpid())     # two runs at once must not share the temp file
        with open(tmp, "wb") as f:
            pickle.dump(cache, f, protocol=pickle.HIGHEST_PROTOCOL)
        os.replace(tmp, cp)
        step("save")
    fine = collections.defaultdict(lambda: [set(), 0])
    coarse = collections.defaultdict(lambda: [set(), 0])
    tagof, base, byw = {}, collections.Counter(), {}
    for r in rows:
        v = cache.get(ck(r))
        if not v or v[2]:
            continue
        hs, tags, _ = v
        w = r["where"]
        byw[w] = r
        tagof[w] = tags
        base.update(set(tags))
        for kind, gs, ms, co, words in hs:
            fine[(kind, gs, ms)][0].add(w)
            fine[(kind, gs, ms)][1] += min(words, CAP)
            coarse[co][0].add(w)
            coarse[co][1] += min(words, CAP)
    nf = len(tagof) or 1
    step("cluster")

    def cover(fns, k=None):
        """a detector firing on >= 50% of the functions at >= 2x its base rate, else the rule of the hunk kind"""
        best = None
        for t, c in collections.Counter(t for w in fns for t in tagof[w]).items():
            frac = c / len(fns)
            lift = frac / (base[t] / nf)
            if frac >= 0.5 and lift >= 2 and (best is None or frac > best[1]):
                best = (t, frac)
        if best is None and k is not None and k[0] in RULE_KIND:
            return (RULE_KIND[k[0]], 1.0)
        if best is None and k is not None and k[0] == "EDIT" and k[1] == "nop " and not k[2]:
            return ("idiom7 nop (IDIOMS g6t31)", 1.0)
        return best

    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    ranked_of = {}
    for name, table in (("clusters.tsv", fine), ("coarse.tsv", coarse)):
        ranked = sorted(((k, v) for k, v in table.items() if len(v[0]) >= a.min_fns), key=lambda kv: -kv[1][1])
        ranked_of[name] = ranked
        with open(out / name, "w", encoding="utf-8") as fo:
            fo.write("rank\tfns\tscore\tfar_words\tcovered\tkind\tgame\tdraft\texamples\n")
            for i, (k, (fns, words)) in enumerate(ranked, 1):
                cv = cover(fns, (k[0], k[1], k[2]))
                fw = sum(int(byw[w]["diffs"]) for w in fns)
                ex = sorted(fns, key=lambda w: int(byw[w]["diffs"]))[:3]
                fo.write("%d\t%d\t%d\t%d\t%s\t%s\t%s\t%s\t%s\n" % (i, len(fns), words, fw,
                         "%s %.0f%%" % (cv[0], cv[1] * 100) if cv else "", k[0], k[1], k[2], " ".join(ex)))
    step("write")
    import objcache
    for i, (k, (fns, words)) in enumerate(ranked_of["clusters.tsv"][:a.top], 1):
        cv = cover(fns, k)
        ex = sorted(fns, key=lambda w: int(byw[w]["diffs"]))[:3]
        res = objcache.build([byw[w]["path"] for w in ex], log=False)
        parts = ["# cluster %d: %s, %d functions, score %d%s" % (i, k[0], len(fns), words,
                 ", covered by %s (%.0f%%)" % (cv[0], cv[1] * 100) if cv else ", UNCOVERED"),
                 "", "game:  " + TICK + k[1] + TICK, "", "draft: " + TICK + k[2] + TICK, ""]
        for w in ex:
            p = byw[w]["path"]
            try:
                parts.append(example(w, p, str(res[p][0]), k))
            except Exception as e:  # noqa
                parts.append("### %s: %s\n" % (w, e))
        (out / ("%d.md" % i)).write_text("\n".join(parts), encoding="utf-8")
    step("examples")
    print("total %.1f s, %d functions, %d fine / %d coarse clusters" % (T[-1] - T[0], nf, len(fine), len(coarse)),
          file=sys.stderr)


if __name__ == "__main__":
    main()
