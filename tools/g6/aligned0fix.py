#!/usr/bin/env python3
"""g6t1138: fix the symbol/constant causes of aligned-0 rows. With aligned 0 the game's and our instructions correspond
one to one, so every differing relocation or pool word names exactly what the draft should have said:
  wrong callee / data name        -> the name of the game's target (symfix naming, callees too: no shift possible here)
  number where the game has an address  -> extern data_* ('*X = 0xNNN;' and plain arguments)
  address where the game has a number   -> the literal
  wrong literal                   -> the game's value
Candidates (all fixes, then each kind alone, then literal sites one by one) are judged by the normal judge and offered
through bestof (all guards).
  python3 -I tools/g6/aligned0fix.py CENSUS.tsv [--jobs N] [--sample N] [--offer] [--dir D] [WHERE...]"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, re, struct, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import aligned, bestof, match, objcache, symfix  # noqa

PASS_VERSION = 1     # passrecord.py: raise only when this tool can find something new (not for speed/log/disk fixes)

FIX = ("calltarget", "poolconst", "poolkind", "data")
NUM = re.compile(r"(?<![\w.])-?(?:0[xX][0-9a-fA-F]+|\d+\.\d*(?:[eE][+-]?\d+)?f?|\d+\.?\d*[eE][+-]?\d+f?|\d+)[uUlL]*(?![\w.])")


def bits(tok):
    """the 32-bit word a numeric literal stands for (both readings for a float/int)"""
    t = tok.rstrip("uUlL")
    try:
        if t.lower().startswith(("0x", "-0x")):
            return int(t, 16) & 0xFFFFFFFF
        if any(c in t for c in ".eE"):
            return struct.unpack("<I", struct.pack("<f", float(t.rstrip("f"))))[0]
        return int(t) & 0xFFFFFFFF
    except Exception:
        return None


def literal(theirs, tok):
    t = tok.rstrip("uUlL")
    if not t.lower().startswith(("0x", "-0x")) and any(c in t for c in ".eE"):
        v = struct.unpack("<f", struct.pack("<I", theirs))[0]
        s = "%.9g" % v
        if v != v or s in ("inf", "-inf"):
            return None
        if "." not in s and "e" not in s:
            s += ".0"
        return s + ("f" if tok.endswith("f") else "")
    return "0x%x" % theirs


def body_start(text):
    """offset of the first function body brace: literals before it (defines, externs) are left alone"""
    m = re.search(r"(?m)^(?!extern|typedef|#|//|struct|class|namespace)[^\n;=]*\)[^\n;{]*\n?\{", text)
    return m.start() if m else 0


CALL = re.compile(r"^(?:branch|call) to (\S+?) = [0-9A-F]{8}, the game's goes to ([0-9A-F]{8})")
DATA = re.compile(r"^address of (\S+?)\+(?:0x[0-9a-f]+|0) = [0-9A-F]{8}, the game's is (?:the executable's )?([0-9A-F]{8})$")


def main_of(image, addr):
    """match.untranslate, plus the datamap's runs tried backwards (data whose delta jumps does not converge there)"""
    import config
    got = match.untranslate(image, addr)
    if got is not None or image.version == config.MAIN:
        return got
    name = image.name
    for _, delta in config.datamap(image.version, name):
        try:
            if image.translate(addr - delta) == addr:
                return addr - delta
        except Exception:
            pass
    return None


def facts(where, path):
    """(renames {old: (new, cause)}, literals [(ours, new text or None, address target name or None)])"""
    sym = match.marker_symbol(path, where)
    obj_path = objcache.build([path], log=False)[path][0]
    match.set_marks(path)
    image, addr, main = match.locate(where)
    obj = match.Object(Path(obj_path))
    code, relocs, thumb = obj.body(obj.function(sym, "%08X" % main))
    found = (match.compare_thumb if thumb else match.compare)(image, addr, code, relocs, obj)
    ren, lit = collections.defaultdict(set), []
    mod = where.split(":")[0] if ":" in where else None
    step = dict(skipdata=True)
    gbytes = image.bytes(addr, len(code))
    pool = aligned.pool_offsets(match.disasm(code, addr, thumb, **step), addr, thumb) \
        | aligned.pool_offsets(match.disasm(gbytes, addr, thumb, **step), addr, thumb)
    pool = {o & ~3 for o in pool}
    for off, kind, text in found:
        if kind == "half words" or off + 4 > len(code):
            continue
        if off in relocs:
            if "has no relocation" in text:
                m = re.search(r"address of (\S+?): the game's word ([0-9A-F]{8})", text)
                if m:
                    lit.append(("sym", m.group(1), int(m.group(2), 16)))
                continue
            c = symfix.classify(where, kind, text) if kind in ("diff", "open") else None
            m = re.search(r"branch to (\S+?)(?:,| =).* goes to the import (sub_main_[0-9A-F]{8}|\w+?)(?: \(|$)", text)
            n = CALL.match(text) or DATA.match(text)
            if m:
                ren[m.group(1)].add((m.group(2), "import"))
            elif c and c[2] and c[0] in ("rev2name", "othername", "exename", "literal"):
                ren[c[1]].add((c[2], c[0]))
            elif n and re.fullmatch(r"\w+", n.group(1)):
                main_t = main_of(image, int(n.group(2), 16))
                if main_t is not None:
                    kindn = "data_" if text.startswith("address") else "sub_"
                    ren[n.group(1)].add((kindn + ("%s_" % mod if mod else "") + "%08X" % main_t, "callee"))
            continue
        if kind != "diff" or off & ~3 not in pool or off % 4:
            continue
        mine, = struct.unpack_from("<I", code, off)
        theirs = image.word(addr + off)
        loaded = image.reloc(addr + off) if mod else None
        if loaded and loaded[0] == "here":
            main_t = main_of(image, loaded[1])
            if main_t is not None:
                lit.append(("addr", mine, "data_%s_%08X" % (mod, main_t)))
        elif loaded is None:
            if not mod and 0x100000 <= theirs < 0x800000:
                main_t = main_of(image, theirs)
                if main_t is not None:
                    lit.append(("addr", mine, "data_%08X" % main_t))
            lit.append(("num", mine, theirs))
    return {o: next(iter(n)) for o, n in ren.items() if len(n) == 1}, lit


def rename(text, ren):
    r, c = {o: n[0] for o, n in ren.items()}, {o: n[1] for o, n in ren.items()}
    if set(r) & set(r.values()):                    # a swap or chain: rename at once, through placeholders
        tmp = {o: "A0TMP%d_%s" % (i, o[-8:]) for i, o in enumerate(r)}
        decls = dict.fromkeys(r)
        pat = re.compile(r"\b(%s)\b" % "|".join(map(re.escape, r)))
        return "\n".join(ln if ln.startswith("extern") else pat.sub(lambda m: r[m.group(1)], ln) for ln in text.split("\n"))
    for old, new in r.items():
        if c[old] == "literal":
            text = symfix.rewrite(text, {old: new}, {old: "literal"})
            continue
        lines = re.findall(r"(?m)^extern[^\n]*\b%s\b[^\n]*$" % re.escape(old), text)
        if not lines:          # a header's or a method's name: not ours to rename
            continue
        had = re.search(r"\b%s\b" % re.escape(new), text)
        head = text
        for ln in lines:       # keep the old declaration too only when other uses remain (there are none after this)
            head = head.replace(ln, ln if had else re.sub(r"\b%s\b" % re.escape(old), new, ln))
        if had:
            for ln in lines:
                head = head.replace(ln + "\n", "")
        text = re.sub(r"\b%s\b" % re.escape(old), new, head)
    return text


def declare(text, name):
    if re.search(r"(?m)^extern[^\n]*\b%s\b" % name, text):
        return text
    m = re.search(r"(?m)^(?=extern)", text)
    at = m.start() if m and m.start() < body_start(text) else body_start(text)
    return text[:at] + "extern char %s[];\n" % name + text[at:]


def literal_edits(text, fact):
    """candidate texts for one literal fact: all sites, then each site"""
    start = body_start(text)
    if fact[0] == "sym":
        _, name, value = fact
        sites = [m for m in re.finditer(r"&?\b%s\b" % re.escape(name), text) if not text[text.rfind("\n", 0, m.start()) + 1:].startswith("extern")]
        new = ["0x%x" % value] * len(sites)
    else:
        _, mine, target = fact
        sites = [m for m in NUM.finditer(text, start) if bits(m.group(0)) == mine]
        if fact[0] == "addr" and mine < 0x1000:
            sites = []
        new = []
        for m in sites:
            if fact[0] == "num":
                new.append(literal(target, m.group(0)))
            else:
                new.append(target)
    sites = [(m.start(), m.end(), n) for m, n in zip(sites, new) if n]

    def apply(chosen):
        t = text
        for s, e, n in sorted(chosen, reverse=True):
            if fact[0] == "addr":
                ls = t.rfind("\n", 0, s) + 1
                le = t.find("\n", e)
                line = t[ls:le]
                st = re.match(r"^(\s*)\*([^=;]+?)\s*=\s*0[xX][0-9a-fA-F]+;\s*$", line)
                fld = re.match(r"^(\s*M2C_FIELD\(.+?, )[su]32 \*(, [^=]+\)\s*=\s*)0[xX][0-9a-fA-F]+;\s*$", line)
                if fld:
                    t = t[:ls] + "%svoid **%s%s;" % (fld.group(1), fld.group(2), n) + t[le:]
                    continue
                if st:
                    t = t[:ls] + "%s*(void **)(%s) = %s;" % (st.group(1), st.group(2), n) + t[le:]
                    continue
            t = t[:s] + n + t[e:]
        return declare(t, fact[2]) if fact[0] == "addr" and t != text else t
    if not sites or len(sites) > 12:
        return []
    out = [apply(sites)]
    if 1 < len(sites) <= 6:
        out += [apply([s]) for s in sites]
    return out


def site_renames(text, ren):
    """one use at a time: the name also has sites that are already right (two callees or objects under one name)"""
    out = []
    for old, (new, _) in ren.items():
        sites = [m for m in re.finditer(r"\b%s\b" % re.escape(old), text)
                 if not text[text.rfind("\n", 0, m.start()) + 1:].startswith("extern")]
        lines = re.findall(r"(?m)^extern[^\n]*\b%s\b[^\n]*$" % re.escape(old), text)
        if not 1 < len(sites) <= 6 or len(lines) != 1:
            continue
        for m in sites:
            t = text[:m.start()] + new + text[m.end():]
            if not re.search(r"(?m)^extern[^\n]*\b%s\b" % re.escape(new), t):
                t = t.replace(lines[0], lines[0] + "\n" + re.sub(r"\b%s\b" % re.escape(old), new, lines[0]), 1)
            out.append(t)
    return out


def candidates(where, path):
    ren, lit = facts(where, path)
    text = Path(path).read_text(encoding="utf-8")
    out = []
    allf = rename(text, ren)
    seen = {f[1]: f for f in lit if f[0] == "addr"}
    pairs = {(f[1], f[2]) for f in lit if f[0] == "num"}   # two words swapped = pool order, not a wrong literal
    lit = [f for f in lit if not (f[0] == "num" and (f[1] == 0 or (f[2], f[1]) in pairs))]
    for f in lit:
        if f[0] == "num" and f[1] in seen:
            continue
        c = literal_edits(allf, f)
        if c:
            allf = c[0]
    out.append(allf)
    if ren:
        out.append(rename(text, ren))
    for f in lit[:6]:
        out += literal_edits(rename(text, ren), f)
    out += site_renames(text, ren)
    return [t for t in dict.fromkeys(out) if t != text][:16]


def one(job):
    try:
        return job[0], candidates(*job), None
    except (Exception, SystemExit) as e:
        return job[0], [], "%s: %s" % (type(e).__name__, str(e)[:120])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("census")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--dir", default=f"{_G6_ROOT}/tmp/g6t1138/fix")
    ap.add_argument("wheres", nargs="*")
    a = ap.parse_args()
    t0 = time.time()
    want = []
    for line in open(a.census).read().splitlines()[1:]:
        f = line.split("\t")
        if any(k in FIX for k in (x.split("=")[0] for x in f[4].split(" | ")[0].split())):
            want.append(f[0])
    tab = bestof.table()
    want = [w for w in want if w in tab and tab[w]["status"] != "match" and (not a.wheres or w in a.wheres)]
    if a.sample:
        want = want[::max(1, len(want) // a.sample)]
    d = Path(a.dir)
    d.mkdir(parents=True, exist_ok=True)
    from concurrent.futures import ProcessPoolExecutor
    import multiprocessing
    with ProcessPoolExecutor(a.jobs, mp_context=multiprocessing.get_context("fork")) as ex:
        res = list(ex.map(one, [(w, tab[w]["path"]) for w in want], chunksize=4))
    jobs, meta, errs, none = [], [], 0, []
    for where, cands, err in res:
        errs += bool(err)
        if not cands:
            none.append(where)
            continue
        sym = match.marker_symbol(tab[where]["path"], where)
        old = int(tab[where]["diffs"] or 0)
        for n, t in enumerate(cands):
            out = d / ("%s.%d.cpp" % (where.replace(":", "_"), n))
            out.write_text(t)
            jobs.append((str(out), [(where, sym)], t))
            meta.append((where, old, t))
    print("aligned0fix: %d rows, %d with candidates (%d drafts), %d errors (%.0f s)"
          % (len(want), len(want) - len(none), len(jobs), errs, time.time() - t0), file=sys.stderr)
    (d / "nocand.txt").write_text("".join(w + "\n" for w in none))
    got = match.check_parallel(jobs)
    symfix.report(a, meta, got, "aligned0fix", t0)


if __name__ == "__main__":
    main()
