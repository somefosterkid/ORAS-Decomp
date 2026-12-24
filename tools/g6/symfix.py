"""symfix.py: symbol/mode causes of near misses, fixed by machine (g6t124).

  python3 -I tools/g6/symfix.py scan [--out farm/symfix.tsv]     # every differ best draft: judge's symbol diffs, by cause
  python3 -I tools/g6/symfix.py fix [--dir farm/symfix] [--offer] # rewrite the names of the drafts scan found, rejudge, offer to bestof
  python3 -I tools/g6/symfix.py thumb [--offer]                   # functions.csv Thumb functions' drafts as //@flags: thumb / thumbOs

Causes (column cause of the TSV, one row per differing pool word / call):
  rev2name   a data_/sub_ name spelled with the Rev 2 address (the drafts work on Rev 2 images) where the judge reads
             names as v1.4 addresses: the game's value untranslated is the right name (data_<mod_><v1.4>).
  othername  the name's address is neither: another symbol (dedup, wrong pick); renamed to the game's value too
             (data_ only since g6t306: a sub_ callee is renamed by calltax.py --fix from aligned call sequences).
  unmapped   the game's value has no v1.4 address (untranslate None): left alone.
  import     the game reaches it through a CRO import: not a naming problem.
Objects come from the shared object cache (objcache.build); judging is match.compare on them (no recompiles).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
os.environ.setdefault("MATCH_VERSION", "as-rev2")
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))

ADDR = re.compile(r"address of (\S+?)\+(0x[0-9a-f]+|0) = ([0-9A-F]{8}), the game's is (?:the executable's )?([0-9A-F]{8})$")
BRANCH = re.compile(r"branch to (\S+?) = ([0-9A-F]{8}), the game's goes to ([0-9A-F]{8})$")
NAMED = re.compile(r"^((?:sub|data|f|t)_(?:[A-Za-z]\w*?_)?)([0-9A-Fa-f]{8})$")


JOB_TAB = {}     # g6t841: batch job rows (where -> best.tsv-shaped row); empty = read cache/sweep/best.tsv


def best_rows(status=("differ",)):
    out = []
    if JOB_TAB:
        return [(w, r["path"], int(r["diffs"] or 0)) for w, r in sorted(JOB_TAB.items()) if r["status"] in status]
    for l in open(G6 / "cache/sweep/best.tsv", encoding="utf-8").read().splitlines()[1:]:
        f = l.split("\t")
        if f[2] in status:
            out.append((f[0], f[6], int(f[3] or 0)))
    return out


def judge(job):
    """(where, [(kind, offset, text)], thumb, error) of one cached object."""
    where, src, obj = job
    import match
    try:
        match.set_marks(src)
        sym = match.marker_symbol(src, where)
        image, addr, main = match.locate(where)
        o = match.Object(Path(obj))
        func = o.function(sym, f"{main:08X}")
        code, relocs, thumb = o.body(func)
        found = match.mode_check(image, main, thumb) + (match.compare_thumb if thumb else match.compare)(image, addr, code, relocs, o)
        return where, [(f[1], f[0], f[2]) for f in found if len(f) > 2 and isinstance(f[2], str)], thumb, None
    except BaseException as e:  # noqa
        return where, [], None, f"{type(e).__name__}: {e}"[:160]


def classify(where, kind, text):
    """(cause, name, new name or '') of one judge message, or None when it is no symbol problem."""
    import match
    m = ADDR.search(text)
    if m:
        name, off, game = m.group(1), int(m.group(2), 16), int(m.group(4), 16)
    else:
        m = BRANCH.search(text)
        if not m:
            if "import" in text and ("branch to" in text or "address of" in text):
                return "import", text.split()[2].rstrip(":,"), ""
            return None
        name, off, game = m.group(1), 0, int(m.group(3), 16)
    image, _, _ = match.locate(where)
    if " the executable's " in text:
        import config
        image = config.Image("code.bin", config.VERSION)
        # g6t790: a CRO function naming a code.bin symbol: the judge reads <kind>_main_<address> as the Rev 2 address
        # itself (no untranslate), and a bare sub_/data_ name is read as a CRO-local one: rename to the main_ form.
        bare = re.match(r"^(sub|data)_([0-9A-Fa-f]{8})$", name)
        if bare and ":" in where:
            return "exename", name, f"{bare.group(1)}_main_{game - off:08X}"
    if off == 0 and ":" not in where and (game < 0x100000 or game >= 0x10000000) and name.startswith("data_"):
        # g6t790: the game's pool word is a constant (1000000, a fourcc, 0x80010001 ...), the draft took it for the
        # address of a global: fix() rewrites '&name' call arguments to the literal.
        return "literal", name, f"0x{game:X}"
    main = match.untranslate(image, game - off)
    n = NAMED.match(name)
    if main is None:
        return "unmapped", name, ""
    if not n:
        return "othername", name, ""
    new = f"{n.group(1)}{main:08X}"
    if int(n.group(2), 16) == game - off:
        return "rev2name", name, new
    return "othername", name, new


def scan(a):
    import objcache
    t0 = time.time()
    rows = best_rows()[:a.limit or None]
    res = objcache.build([r[1] for r in rows], log=False)
    t1 = time.time()
    jobs = [(w, p, str(res[p][0])) for w, p, _ in rows if res.get(p) and res[p][0] is not None]
    print(f"symfix scan: {len(rows)} differ rows, {len(jobs)} objects ({t1 - t0:.1f} s)", file=sys.stderr)
    import multiprocessing
    ctx = multiprocessing.get_context("fork")
    causes, funcs, out = collections.Counter(), collections.defaultdict(set), []
    with ctx.Pool(a.jobs or len(os.sched_getaffinity(0))) as pool:
        for where, msgs, thumb, err in pool.imap_unordered(judge, jobs, chunksize=8):
            if err:
                out.append((where, "error", "", "", err))
                continue
            for kind, off, text in msgs:
                if kind not in ("diff", "open"):
                    continue
                c = classify(where, kind, text)
                if c:
                    out.append((where, c[0], c[1], c[2], text))
                    causes[c[0]] += 1
                    funcs[c[0]].add(where)
    out.sort()
    with open(a.out, "w", encoding="utf-8") as fo:
        fo.write("where\tcause\tname\tnew\ttext\n")
        for r in out:
            fo.write("\t".join(map(str, r)) + "\n")
    print(f"symfix scan: judged in {time.time() - t1:.1f} s -> {a.out}", file=sys.stderr)
    for c, n in causes.most_common():
        print(f"  {c}: {n} words, {len(funcs[c])} functions")


def plausible(where, cause, name, new):
    """a rename worth trying: the new name's address is a function start (sub_) or inside the program (data_)."""
    import functable
    if cause in ("exename", "literal"):
        return bool(new)
    if not new or cause not in ("rev2name", "othername"):
        return False
    module = where.split(":")[0] if ":" in where else "code.bin"
    main = int(new[-8:], 16)
    starts = functable.table().get(module, {})
    if new.startswith("sub_"):
        return main in starts
    lo = min(starts) if starts else 0
    return lo <= main < (0x00800000 if module == "code.bin" else 0x00400000)


def renames(path):
    """{where: {old: (new, cause)}} from a scan TSV: names with one consistent plausible new name per function."""
    got = collections.defaultdict(lambda: collections.defaultdict(set))
    for l in open(path, encoding="utf-8").read().splitlines()[1:]:
        f = l.split("\t")
        if len(f) >= 4 and plausible(f[0], f[1], f[2], f[3]):
            got[f[0]][f[2]].add((f[3], f[1]))
    return {w: {o: next(iter(n)) for o, n in m.items() if len(n) == 1} for w, m in got.items()}


DECL = re.compile(r"^extern\b[^;{]*?\b((?:sub|data|f|t)_\w+?_?[0-9A-Fa-f]{8})\b\s*(?:\(|;|\[)")


def rewrite(text, ren, causes, merge=False):
    """the draft with its names renamed. an 'othername' rename onto a name the draft already uses is skipped (two
    callees merged: the calls were out of order, not misnamed); a name then declared twice keeps its first declaration."""
    for old, new in ren.items():
        if causes.get(old) == "othername" and old.startswith("sub_"):
            # g6t306: a callee's othername comes from a positional diff (a shifted call lines up with another
            # callee); renaming, and above all merging two callees into one, made 120+ red drafts call the wrong
            # function. calls are renamed by calltax.py --fix from the aligned call sequences instead.
            continue
        if causes.get(old) == "literal":
            # only a bare '&name' argument is a literal; any other use keeps the draft as it is
            text = re.sub(r"(?<=[(,])\s*&%s(?=\s*[,)])" % re.escape(old), " " + new, text)
            if not re.search(r"\b%s\b" % re.escape(old), re.sub(r"(?m)^extern[^\n]*\n", "", text)):
                text = re.sub(r"(?m)^extern[^\n]*\b%s\b[^\n]*\n" % re.escape(old), "", text)
            continue
        if merge is False and causes.get(old) == "othername" and re.search(r"\b%s\b" % re.escape(new), text):
            continue
        text = re.sub(r"\b%s\b" % re.escape(old), new, text)
    seen, out = set(), []
    for line in text.split("\n"):
        m = DECL.match(line)
        if m:
            if m.group(1) in seen:
                continue
            seen.add(m.group(1))
        out.append(line)
    return "\n".join(out)


def fix(a):
    import bestof
    import match
    t0 = time.time()
    best = {r[0]: r for r in best_rows()}
    ren = renames(a.scan)
    d = Path(a.dir)
    d.mkdir(parents=True, exist_ok=True)
    jobs, meta = [], []
    for where, m in sorted(ren.items()):
        if where not in best or not m:
            continue
        src = Path(best[where][1])
        text = src.read_text(encoding="utf-8")
        sym = match.marker_symbol(str(src), where)
        r, c = {o: n[0] for o, n in m.items()}, {o: n[1] for o, n in m.items()}
        for tag, new in dict.fromkeys([("", rewrite(text, r, c)), ("m", rewrite(text, r, c, merge=True))]):
            if new == text or any(j[2] == new for j in jobs[-1:]):
                continue
            out = d / (where.replace(":", "_") + tag + ".cpp")
            jobs.append((str(out), [(where, sym)], new))
            meta.append((where, best[where][2], new))
    print(f"symfix fix: {len(jobs)} drafts rewritten ({time.time() - t0:.1f} s)", file=sys.stderr)
    t1 = time.time()
    res = match.check_parallel(jobs)
    print(f"symfix fix: judged in {time.time() - t1:.1f} s", file=sys.stderr)
    report(a, meta, res, "symfix", t0)


def report(a, meta, res, origin, t0):
    """the best variant per function by bestof's rank; the closer ones offered (--offer) as ORIGIN."""
    import bestof
    import bestof as _b
    pick, near = {}, {}
    for (where, old, text), got in zip(meta, res):
        status, diffs, _, size = got[0][0][:4]
        if status == "differ" and diffs >= old:     # g6t737: same/worse words can still be closer in aligned (rule C)
            near.setdefault(where, []).append((status, diffs, size, text))
        k = _b.rank(status, diffs)
        if where not in pick or k < pick[where][0]:
            pick[where] = (k, old, text, status, diffs, size)
    better, offers, matched, closer_words = 0, [], [], 0
    tally = collections.Counter()
    for where, (_, old, text, status, diffs, size) in sorted(pick.items()):
        tally[status if status != "differ" else "differ (closer)" if diffs < old else "differ (same/worse)"] += 1
        if status == "match" or (status == "differ" and diffs < old):
            better += 1
            closer_words += old - (0 if status == "match" else diffs)
            offers.append((where, status, diffs, size, text))
            if status == "match":
                matched.append(where)
    if a.offer and offers:
        kept = bestof.offer(offers, origin)
        print(f"symfix fix: bestof kept {kept}", file=sys.stderr)
    if a.offer and near:
        # g6t737: the words-equal/worse variants went unjudged for aligned (17-12: 614 of 1047 picks dropped per sweep);
        # offer_close judges the top ones within SLACK words with aligned and keeps them under the keep rule
        near = {w: cs for w, cs in near.items() if w not in {o[0] for o in offers}}
        k2, n2 = bestof.offer_close(near, origin)
        print(f"symfix fix: aligned-aware offer: {n2} judged, {k2} kept", file=sys.stderr)
    print("symfix fix: " + ", ".join(f"{k} {v}" for k, v in tally.most_common()), file=sys.stderr)
    print(f"{origin}: {better} closer ({closer_words} words), {len(matched)} matched in {time.time() - t0:.1f} s")
    Path(a.dir, origin + "_matched.txt").write_text("".join(w + "\n" for w in matched))


NUMLIT = re.compile(r"(?<![\w.])(0[xX][0-9a-fA-F]+|[1-9][0-9]{3,})[uU]?[lL]{0,2}(?![\w.])")
MEMLV = r"(?:\*[^=;{}]+|[^=;{}]*\]|[^=;{}]*(?:->|\.)\w+)"      # a memory lvalue: its pointer cast converts no int


INTTY = r"(?:int|s32|u32|uint|long|unsigned int|undefined4)"


def _retype_locals(text, names):
    """a plain local that only holds a symbol's address (int k60 = data_X;) is a pointer: retype it, and make its stores
    into memory through pointer-typed lvalues."""
    lines = text.split("\n")
    held = set()
    sym = r"\(?(?:%s)(?: \+ 0x[0-9A-F]+\))?" % "|".join(names)
    for i, line in enumerate(lines):
        line = re.sub(r"\b%s (const ?&)?(?=(\w+) = %s;)" % (INTTY, sym),
                      lambda m: held.add(m.group(2)) or "u8 *" + ("const &" if m.group(1) else ""), line)
        m = re.match(r"\s*(\w+) = %s;" % sym, line)
        if m:
            for j in range(i - 1, -1, -1):
                d = re.match(r"(\s*)%s %s;\s*$" % (INTTY, m.group(1)), lines[j])
                if d:
                    lines[j] = "%su8 *%s;" % (d.group(1), m.group(1))
                    held.add(m.group(1))
                    break
        lines[i] = line
    for i, line in enumerate(lines):
        for v in held:
            m = re.match(r"(\s*)(%s) = %s;\s*$" % (MEMLV, v), line)
            if m:
                lv = m.group(2).strip()
                c = re.match(r"\*\s*\([\w ]+ \*\)\s*(.+)$", lv)
                lv = "*(const void **)(%s)" % c.group(1) if c else "*(const void **)&(%s)" % lv
                lines[i] = "%s%s = %s;" % (m.group(1), lv, v)
    return "\n".join(lines)


def _swap_field(line, names):
    """M2C_FIELD(INDEX, T, data_X) -> M2C_FIELD(data_X, T, INDEX): m2c's base and offset the wrong way round."""
    at = 0
    while True:
        at = line.find("M2C_FIELD(", at)
        if at < 0:
            return line
        args, depth, last, i = [], 0, at + 10, at + 10
        while i < len(line):
            c = line[i]
            if c in "([":
                depth += 1
            elif c in ")]":
                if depth == 0:
                    break
                depth -= 1
            elif c == "," and depth == 0:
                args.append(line[last:i])
                last = i + 1
            i += 1
        args.append(line[last:i])
        if len(args) == 3 and re.match(r"\s*\(?(?:%s)\b" % "|".join(names), args[2]) and "data_" not in args[0]:
            line = line[:at + 10] + "%s,%s, %s" % (args[2].strip(), args[1], args[0].strip()) + line[i:]
        at += 10


def reloc_targets(where):
    """{address: draft name} of the DATA addresses the GAME's pool words of a CRO row are relocated to (g6t1613)."""
    import poolref
    out = {}
    for d in poolref.rows(where):
        m, n = re.match(r"0x([0-9A-F]+)", d["target"]), re.search(r"write (data_\w+)", d["target"])
        if d["kind"].startswith("here") and not d["kind"].endswith("code") and m and n:
            out[int(m.group(1), 16)] = n.group(1)
    return out


def relocate_text(text, targets, reach=0x200):
    """TEXT with every integer literal that is a relocated data address (a target, or less than REACH past one) written
    as that symbol; None when there is none. A store of it into memory is made through a pointer-typed lvalue: the
    address is never converted to an integer (a use that needs an integer then does not compile)."""
    used = set()

    def name_of(tok):
        v = int(tok, 0)
        best = max((a for a in targets if 0 <= v - a < reach), default=None)
        if v < 0x1000 or best is None:
            return None
        n, off = targets[best], v - best
        declared = re.search(r"(?m)^extern\b[^;(]*\b%s\b" % n, text)
        if declared and not re.search(r"(?m)^extern (?:const )?(?:u8|char) %s\[" % n, text):
            base = "((u8 *)&%s)" % n
        else:
            base = n
        used.add(n)
        return "(%s + 0x%X)" % (base, off) if off else base

    def sub(s):
        return NUMLIT.sub(lambda m: name_of(m.group(1)) or m.group(0), s)

    out = []
    for line in text.split("\n"):
        if re.match(r"\s*(//|#|extern\b|typedef\b|case\b|(?:u8|u16|s8|s16|char|short)\s+\w+\s*=)", line) or not NUMLIT.search(line):
            out.append(line)
            continue
        m = re.match(r"(\s*)M2C_FIELD\((.*), [\w ]+ \*+, ([^,()]+)\) = (%s);\s*$" % NUMLIT.pattern, line)
        if m and name_of(m.group(5)):
            out.append("%sM2C_FIELD(%s, const void **, %s) = %s;" % (m.group(1), m.group(2), m.group(3), name_of(m.group(5))))
            continue
        m = re.match(r"(\s*)(%s?) = (?:\([\w ]+\*?\))?(%s);\s*$" % (MEMLV, NUMLIT.pattern), line)
        if m and name_of(m.group(4)):
            lv = m.group(2).strip()
            c = re.match(r"\*\s*\([\w ]+ \*\)\s*(.+)$", lv)
            lv = "*(const void **)(%s)" % c.group(1) if c else "*(const void **)&(%s)" % lv
            out.append("%s%s = %s;" % (m.group(1), lv, name_of(m.group(3 + 1))))
            continue
        out.append(sub(line))
    if not used:
        return None
    names = sorted(used)
    out = [_swap_field(l, names) for l in out]
    decl = "".join("extern u8 %s[];\n" % n for n in sorted(used)
                   if not re.search(r"(?m)^extern\b[^;(]*\b%s\b" % n, text))
    new = _retype_locals("\n".join(out), names)
    if decl:
        at = [m.end() for m in re.finditer(r"(?m)^(?:#include[^\n]*|typedef [^\n]*;[^\n]*)\n", new)]
        at = at[-1] if at else new.index("extern")
        new = new[:at] + decl + new[at:]
    return new


def _reloc_job(row):
    where, path, diffs = row
    if ":" not in where:
        return None
    try:
        import match
        targets = reloc_targets(where)
        if not targets:
            return None
        text = relocate_text(Path(path).read_text(encoding="utf-8"), targets)
        return (where, diffs, text, match.marker_symbol(path, where)) if text else None
    except (Exception, SystemExit):     # noqa  an unreadable row is skipped
        return None


def reloc(a):
    """a literal in the draft where the game's pool word is a relocated data address (g6t1613): write the symbol."""
    import multiprocessing
    import match
    t0 = time.time()
    with multiprocessing.get_context("fork").Pool(10) as pool:
        got = [x for x in pool.map(_reloc_job, best_rows(), chunksize=16) if x]
    d = Path(a.dir) / "reloc"
    d.mkdir(parents=True, exist_ok=True)
    jobs = [(str(d / (w.replace(":", "_") + ".cpp")), [(w, sym)], text) for w, _, text, sym in got]
    print(f"symfix reloc: {len(jobs)} drafts rewritten ({time.time() - t0:.1f} s)", file=sys.stderr)
    res = match.check_parallel(jobs)
    report(a, [(w, old, text) for w, old, text, _ in got], res, "symfix-reloc", t0)


FLAGLINE = re.compile(r"(?m)^//@flags:[^\n]*\n?")


def thumb(a):
    """the best drafts of functions.csv's Thumb functions, compiled as Thumb: //@flags: thumb and thumbOs variants."""
    import bestof
    import functable
    import match
    t0 = time.time()
    tab = functable.table()
    jobs, meta = [], []
    d = Path(a.dir) / "thumb"
    d.mkdir(parents=True, exist_ok=True)
    for where, path, diffs in best_rows(("differ", "error")):
        module, at = (where.split(":")[0], int(where.split(":")[1], 16)) if ":" in where else ("code.bin", int(where, 16))
        e = tab.get(module, {}).get(at)
        if e is None or e[2] != "thumb":
            continue
        text = Path(path).read_text(encoding="utf-8")
        sym = match.marker_symbol(path, where)
        bare = FLAGLINE.sub("", text)
        for fs in ("thumb", "thumbOs", "thumb5", "thumb5Os"):     # g6t791: ARMv5TE sets (movs r0, r1)
            out = d / (where.replace(":", "_") + "_" + fs + ".cpp")
            jobs.append((str(out), [(where, sym)], "//@flags: %s\n" % fs + bare))
            meta.append((where, diffs, jobs[-1][2]))
    print(f"symfix thumb: {len(jobs)} variants of {len(jobs) // 4} Thumb drafts ({time.time() - t0:.1f} s)", file=sys.stderr)
    t1 = time.time()
    res = match.check_parallel(jobs)
    print(f"symfix thumb: judged in {time.time() - t1:.1f} s", file=sys.stderr)
    report(a, meta, res, "symfix-thumb", t0)


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sp = ap.add_subparsers(dest="cmd", required=True)
    s = sp.add_parser("scan")
    s.add_argument("--out", default=str(G6 / "farm/symfix.tsv"))
    s.add_argument("--jobs", type=int, default=0)
    s.add_argument("--limit", type=int, default=0)
    s = sp.add_parser("reloc")
    s.add_argument("--dir", default=str(G6 / "farm/symfix"))
    s.add_argument("--offer", action="store_true")
    s = sp.add_parser("fix")
    s.add_argument("--scan", default=str(G6 / "farm/symfix.tsv"))
    s.add_argument("--dir", default=str(G6 / "farm/symfix"))
    s.add_argument("--offer", action="store_true")
    s = sp.add_parser("thumb")
    s.add_argument("--dir", default=str(G6 / "farm/symfix"))
    s.add_argument("--offer", action="store_true")
    s = sp.add_parser("job")      # g6t841: batch job: scan + fix + thumb over the job's rows, offers to DIR/<origin>/offer.tsv
    s.add_argument("--job-rows", required=True)
    s.add_argument("--offer-dir", required=True)
    s.add_argument("--jobs", type=int, default=0)
    a = ap.parse_args()
    if a.cmd == "job":
        import jobrows
        work = Path(a.offer_dir).parent / "symfix_work"
        JOB_TAB.update(jobrows.load(a.job_rows, work, a.offer_dir))
        a.out, a.limit, a.scan, a.dir, a.offer = str(work / "symfix.tsv"), 0, str(work / "symfix.tsv"), str(work / "fix"), True
        for f in (scan, fix, thumb):
            f(a)
        return
    {"scan": scan, "fix": fix, "thumb": thumb, "reloc": reloc}[a.cmd](a)


if __name__ == "__main__":
    main()
